/*
  Generated from python/gga_exc/gga_c_op_pw91.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_op_pw91
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
}

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void pw91_num(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = exp(-0.100e3*_t1);

  const double f = _t1*(-0.0040000000000000001*_t1 - 0.15079999999999999*_t2 + 0.27429999999999999);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = s*(30.159999999999997*_t1*_t2 - 0.016*_t1 - 0.30159999999999998*_t2 + 0.54859999999999998);
  out[1] = df_ds;
#endif
}

static inline void pw91_den(const xc_func_type *p, double s, double *out) {

  const double _t1 = 0.19645000000000001*xc_asinh(7.7956000000000003*s);

  const double f = _t1*s + 0.0040000000000000001*(s * s * s * s) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t1 + 0.016*(s * s * s) + 1.5314456200000002*s/sqrt(60.771379360000005*(s * s) + 0.1e1);
  out[1] = df_ds;
#endif
}

static inline void pw91_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  pw91_den(p, _hc0[0], _hc1);
  double _hc2[2];
  pw91_num(p, _hc0[0], _hc2);
  const double _t1 = (0.1e1 / ((_hc1[0])));
  const double _t2 = _hc2[0]*_t1;

  const double f = _t2 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t1*(-_hc1[1]*_t2 + _hc2[1]);
  out[1] = df_dx;
#endif
}

static inline void op_enhancement(const xc_func_type *p, double xs, double *out) {

  double _hc0[2];
  pw91_f(p, xs, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = _hc0[1];
  out[1] = df_dxs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  op_enhancement(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t2 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc0[0]*POW_1_3(na));
  const double _t3 = 0.2e1*my_piecewise3(_t1, 0, _t2);
  const double _t4 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t3 >= 0, _t3, -_t3) < 0, XC_EPSILON, 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _t2));
  const double _t5 = (_t4 * _t4);
  const double _t6 = (0.1e1 / (_t4));

  const double zk = my_piecewise3(_t1 || 0.1e1 <= p->zeta_threshold, 0, -0.25*_t5*na*(3.6066308400000002*_t6 + 0.57640000000000002)/(15.032732091624377*_t6 + 1.7887646297880002 + 31.581526671751813/_t5));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t5 = _t4 || 0.1e1 <= p->zeta_threshold;
  const double _t7 = M_CBRTPI/M_CBRT3;
  const double _t12 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[2];
  op_enhancement(p, _t1*_t2*_t3, _hc0);
  const double _t6 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.2e1 / 0.3e1)*_t8/POW_1_3(na);
  const double _t10 = 0.2e1*my_piecewise3(_t4, 0, _t9);
  const double _t11 = -XC_EPSILON + my_piecewise3(_t10 >= 0, _t10, -_t10) < 0;
  const double _t13 = my_piecewise3(_t11, XC_EPSILON, 0.2e1*my_piecewise3(_t12, 0, _t9));
  const double _t14 = (_t13 * _t13);
  const double _t15 = (0.1e1 / (_t13));
  const double _t16 = 0.90165771000000006*_t15 + 0.14410000000000001;
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / (_t14));
  const double _t19 = (0.1e1 / ((15.032732091624377*_t15 + 31.581526671751813*_t18 + 1.7887646297880002)));
  const double _t20 = _t19*na;
  const double _t21 = my_piecewise3(_t5, 0, -_t17*_t20);
  const double _t22 = my_piecewise3(_t11, 0, 0.2e1*my_piecewise3(_t12, 0, (0.2e1 / 0.9e1)*_t3*_t8*(0.4e1*_hc0[1]*_t1*_t2*_t3*_t6 - 0.1e1)));
  const double _t23 = _t13*_t16*_t19*(45.098196274873132*_t15 + 126.32610668700725*_t18 + 3.5775292595760004);

  const double zk = _t21;
  const double dF_dna = _t21 + na*my_piecewise3(_t5, 0, _t19*(-_t17 - _t22*_t23*na + 0.90165771000000006*_t22*na));
  const double dF_dgaa = na*my_piecewise3(_t5, 0, _t20*(0.90165771000000006 - _t23)*my_piecewise3(_t11, 0, 0.2e1*my_piecewise3(_t12, 0, -0.1e1 / 0.3e1*_hc0[1]*_t1*_t7/(((_hc0[0]) * (_hc0[0]))*_t2*(na * POW_1_3(na) * POW_1_3(na))))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = na <= p->dens_threshold;
  const double _t5 = nb <= p->dens_threshold;
  const double _t6 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*POW_1_3(_t2));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  op_enhancement(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);
  double _hc5[2];
  z_thr(p, _t3, _hc5);
  double _hc6[2];
  z_thr(p, _hc5[0], _hc6);
  double _hc7[2];
  z_thr(p, -_hc5[0], _hc7);
  const double _t7 = _t6/_hc2[0];
  const double _t8 = _t6/_hc4[0];
  const double _t9 = my_piecewise3(_t4, 0, _t7/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(_t5, 0, _t8/POW_1_3(_hc3[0] + 0.1e1));
  const double _t10 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t9 >= 0, _t9, -_t9) < 0, XC_EPSILON, my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _t8/POW_1_3(_hc7[0] + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _t7/POW_1_3(_hc6[0] + 0.1e1)));
  const double _t11 = (_t10 * _t10);
  const double _t12 = (0.1e1 / (_t10));

  const double zk = my_piecewise3(_t4 && _t5 || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold, 0, 0.25*_t11*_t2*(_hc5[0] - 0.1e1)*(_hc5[0] + 0.1e1)*(3.6066308400000002*_t12 + 0.57640000000000002)/(15.032732091624377*_t12 + 1.7887646297880002 + 31.581526671751813/_t11));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = na <= p->dens_threshold;
  const double _t10 = nb <= p->dens_threshold;
  const double _t11 = _t10 && _t9 || 0.1e1 - my_piecewise3(_t4 >= 0, _t4, -_t4) <= p->zeta_threshold;
  const double _t13 = M_CBRTPI/M_CBRT3;
  const double _t15 = (0.1e1 / (POW_1_3(_t2)));
  const double _t16 = (0.2e1 / 0.3e1)*_t15;
  const double _t23 = -p->dens_threshold + na <= 0;
  const double _t26 = -_t1 - p->dens_threshold <= 0;
  const double _t41 = _t4 - 0.1e1;
  const double _t44 = (0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2));
  const double _t47 = (0.2e1 / 0.9e1)*_t15;
  const double _t58 = (0.1e1 / 0.3e1)*_t13*_t15;
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, _t5*_t6, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  op_enhancement(p, _t7*_t8, _hc4);
  double _hc5[2];
  z_thr(p, _t4, _hc5);
  double _hc6[2];
  z_thr(p, _hc5[0], _hc6);
  double _hc7[2];
  z_thr(p, -_hc5[0], _hc7);
  const double _t12 = (0.1e1 / ((_hc2[0])));
  const double _t14 = _t12*_t13;
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / ((_hc4[0])));
  const double _t19 = _t13*_t18;
  const double _t20 = _t16*_t19;
  const double _t21 = my_piecewise3(_t10, 0, _t20/POW_1_3(_hc3[0] + 0.1e1)) + my_piecewise3(_t9, 0, _t17/POW_1_3(_hc1[0] + 0.1e1));
  const double _t22 = -XC_EPSILON + my_piecewise3(_t21 >= 0, _t21, -_t21) < 0;
  const double _t24 = _hc6[0] + 0.1e1;
  const double _t25 = (0.1e1 / (POW_1_3(_t24)));
  const double _t27 = _hc7[0] + 0.1e1;
  const double _t28 = (0.1e1 / (POW_1_3(_t27)));
  const double _t29 = my_piecewise3(_t22, XC_EPSILON, my_piecewise3(_t23, 0, _t17*_t25) + my_piecewise3(_t26, 0, _t20*_t28));
  const double _t30 = (_t29 * _t29);
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = (0.1e1 / (_t29));
  const double _t33 = (0.1e1 / ((31.581526671751813*_t31 + 15.032732091624377*_t32 + 1.7887646297880002)));
  const double _t34 = _hc5[0] + 0.1e1;
  const double _t35 = _hc5[0] - 0.1e1;
  const double _t36 = _t34*_t35;
  const double _t37 = 3.6066308400000002*_t32 + 0.57640000000000002;
  const double _t38 = 0.25*_t37;
  const double _t39 = _t30*_t38;
  const double _t40 = my_piecewise3(_t11, 0, _t2*_t33*_t36*_t39);
  const double _t42 = _hc5[1]*_t41;
  const double _t43 = _hc7[1]/_t27;
  const double _t45 = _t19*_t28;
  const double _t46 = _hc6[1]/_t24;
  const double _t48 = _t14*_t25;
  const double _t49 = my_piecewise3(_t22, 0, my_piecewise3(_t23, 0, _t47*_t48*(0.4e1*_hc2[1]*_t12*_t5/(na * na * POW_1_3(na)) + _hc5[1]*_t3*_t41*_t46 - _t3)) + my_piecewise3(_t26, 0, -_t44*_t45*(_t42*_t43 + 0.1e1)));
  const double _t50 = _t2*_t36;
  const double _t51 = 0.90165771000000006*_t50;
  const double _t52 = -0.25*_t30*_t34*_t35*_t37;
  const double _t53 = _t39*_t42;
  const double _t54 = 126.32610668700725*_t31 + 45.098196274873132*_t32 + 3.5775292595760004;
  const double _t55 = _hc5[1]*(_t4 + 0.1e1);
  const double _t56 = my_piecewise3(_t22, 0, my_piecewise3(_t23, 0, _t44*_t48*(_t46*_t55 - 0.1e1)) + my_piecewise3(_t26, 0, _t45*_t47*(0.4e1*_hc4[1]*_t18*_t7/(nb * nb * POW_1_3(nb)) - _t3*_t43*_t55 - _t3)));
  const double _t57 = _t39*_t55;
  const double _t59 = _t33*_t50*(_t29*_t33*_t38*_t54 - 0.90165771000000006);

  const double zk = _t40;
  const double dF_dna = _t2*my_piecewise3(_t11, 0, _t33*(0.25*_t2*_t29*_t33*_t34*_t35*_t37*_t49*_t54 - _t34*_t53 - _t35*_t53 - _t49*_t51 - _t52)) + _t40;
  const double dF_dnb = _t2*my_piecewise3(_t11, 0, _t33*(0.25*_t2*_t29*_t33*_t34*_t35*_t37*_t54*_t56 - _t34*_t57 - _t35*_t57 - _t51*_t56 - _t52)) + _t40;
  const double dF_dgaa = _t2*my_piecewise3(_t11, 0, _t59*my_piecewise3(_t22, 0, my_piecewise3(_t23, 0, -_hc2[1]*_t25*_t58*_t6/(((_hc2[0]) * (_hc2[0]))*_t5))));
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t11, 0, _t59*my_piecewise3(_t22, 0, my_piecewise3(_t26, 0, -_hc4[1]*_t28*_t58*_t8/(((_hc4[0]) * (_hc4[0]))*_t7))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
}
#endif

/*
  Generated from python/gga_exc/gga_c_op_xalpha.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_op_xalpha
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

static inline void op_enhancement(const xc_func_type *p, double xs, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = 0;
  out[1] = df_dxs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  op_enhancement(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t2 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc0[0]*POW_1_3(na));
  const double _t3 = 0.2e1*my_piecewise3(_t1, 0, _t2);
  const double _t4 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t3 >= 0, _t3, -_t3) < 0, XC_EPSILON, 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _t2));
  const double _t5 = (_t4 * _t4);
  const double _t6 = (0.1e1 / (_t4));

  const double zk = my_piecewise3(_t1 || 0.1e1 <= p->zeta_threshold, 0, -0.25*_t5*na*(3.90299956*_t6 + 0.57640000000000002)/(19.051463748196294*_t6 + 2.0948205200279997 + 43.313209056737662/_t5));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  op_enhancement(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na <= p->dens_threshold;
  const double _t2 = _t1 || 0.1e1 <= p->zeta_threshold;
  const double _t3 = M_CBRTPI/(M_CBRT3*_hc0[0]);
  const double _t4 = (0.2e1 / 0.3e1)*_t3/POW_1_3(na);
  const double _t5 = 0.2e1*my_piecewise3(_t1, 0, _t4);
  const double _t6 = -XC_EPSILON + my_piecewise3(_t5 >= 0, _t5, -_t5) < 0;
  const double _t7 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t8 = my_piecewise3(_t6, XC_EPSILON, 0.2e1*my_piecewise3(_t7, 0, _t4));
  const double _t9 = (_t8 * _t8);
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = (0.1e1 / (_t8));
  const double _t12 = (0.1e1 / ((43.313209056737662*_t10 + 19.051463748196294*_t11 + 2.0948205200279997)));
  const double _t13 = 0.97574989000000001*_t11 + 0.14410000000000001;
  const double _t14 = _t13*_t9;
  const double _t15 = my_piecewise3(_t2, 0, -_t12*_t14*na);
  const double _t16 = my_piecewise3(_t6, 0, 0.2e1*my_piecewise3(_t7, 0, -0.2e1 / 0.9e1*_t3/(na * POW_1_3(na))));

  const double zk = _t15;
  const double dF_dna = _t15 + na*my_piecewise3(_t2, 0, _t12*(-_t12*_t13*_t16*_t8*na*(173.25283622695065*_t10 + 57.154391244588879*_t11 + 4.1896410400559994) - _t14 + 0.97574989000000001*_t16*na));
  const double dF_dgaa = 0;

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

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = na <= p->dens_threshold;
  const double _t5 = nb <= p->dens_threshold;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  z_thr(p, _t3, _hc4);
  double _hc5[2];
  z_thr(p, _hc4[0], _hc5);
  double _hc6[2];
  z_thr(p, -_hc4[0], _hc6);
  const double _t6 = (0.2e1 / 0.3e1)*M_CBRTPI/(M_CBRT3*_hc2[0]*POW_1_3(_t2));
  const double _t7 = my_piecewise3(_t4, 0, _t6/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(_t5, 0, _t6/POW_1_3(_hc3[0] + 0.1e1));
  const double _t8 = my_piecewise3(-XC_EPSILON + my_piecewise3(_t7 >= 0, _t7, -_t7) < 0, XC_EPSILON, my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _t6/POW_1_3(_hc6[0] + 0.1e1)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _t6/POW_1_3(_hc5[0] + 0.1e1)));
  const double _t9 = (_t8 * _t8);
  const double _t10 = (0.1e1 / (_t8));

  const double zk = my_piecewise3(_t4 && _t5 || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold, 0, 0.25*_t2*_t9*(_hc4[0] - 0.1e1)*(_hc4[0] + 0.1e1)*(3.90299956*_t10 + 0.57640000000000002)/(19.051463748196294*_t10 + 2.0948205200279997 + 43.313209056737662/_t9));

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

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = na <= p->dens_threshold;
  const double _t5 = nb <= p->dens_threshold;
  const double _t6 = _t4 && _t5 || 0.1e1 - my_piecewise3(_t3 >= 0, _t3, -_t3) <= p->zeta_threshold;
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t28 = _t3 - 0.1e1;
  const double _t40 = _t3 + 0.1e1;
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[2];
  z_thr(p, _hc0[0], _hc1);
  double _hc2[2];
  op_enhancement(p, 0, _hc2);
  double _hc3[2];
  z_thr(p, -_hc0[0], _hc3);
  double _hc4[2];
  z_thr(p, _t3, _hc4);
  double _hc5[2];
  z_thr(p, _hc4[0], _hc5);
  double _hc6[2];
  z_thr(p, -_hc4[0], _hc6);
  const double _t7 = M_CBRTPI/(M_CBRT3*_hc2[0]);
  const double _t8 = (0.2e1 / 0.3e1)*_t7/POW_1_3(_t2);
  const double _t9 = my_piecewise3(_t4, 0, _t8/POW_1_3(_hc1[0] + 0.1e1)) + my_piecewise3(_t5, 0, _t8/POW_1_3(_hc3[0] + 0.1e1));
  const double _t10 = -XC_EPSILON + my_piecewise3(_t9 >= 0, _t9, -_t9) < 0;
  const double _t12 = _hc5[0] + 0.1e1;
  const double _t13 = (0.1e1 / (POW_1_3(_t12)));
  const double _t15 = _hc6[0] + 0.1e1;
  const double _t16 = (0.1e1 / (POW_1_3(_t15)));
  const double _t17 = my_piecewise3(_t10, XC_EPSILON, my_piecewise3(_t11, 0, _t13*_t8) + my_piecewise3(_t14, 0, _t16*_t8));
  const double _t18 = (_t17 * _t17);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = (0.1e1 / (_t17));
  const double _t21 = (0.1e1 / ((43.313209056737662*_t19 + 19.051463748196294*_t20 + 2.0948205200279997)));
  const double _t22 = _hc4[0] + 0.1e1;
  const double _t23 = _hc4[0] - 0.1e1;
  const double _t24 = _t22*_t23;
  const double _t25 = 3.90299956*_t20 + 0.57640000000000002;
  const double _t26 = 0.25*_t18*_t25;
  const double _t27 = my_piecewise3(_t6, 0, _t2*_t21*_t24*_t26);
  const double _t29 = _hc4[1]*_t28;
  const double _t30 = _hc6[1]/_t15;
  const double _t31 = (0.2e1 / 0.9e1)*_t7/(_t2 * POW_1_3(_t2));
  const double _t32 = _t16*_t31;
  const double _t33 = _hc4[1]*_hc5[1]/_t12;
  const double _t34 = _t13*_t31;
  const double _t35 = my_piecewise3(_t10, 0, my_piecewise3(_t11, 0, -_t34*(-_t28*_t33 + 0.1e1)) + my_piecewise3(_t14, 0, -_t32*(_t29*_t30 + 0.1e1)));
  const double _t36 = 0.97574989000000001*_t2*_t24;
  const double _t37 = -0.25*_t18*_t22*_t23*_t25;
  const double _t38 = _t26*_t29;
  const double _t39 = 173.25283622695065*_t19 + 57.154391244588879*_t20 + 4.1896410400559994;
  const double _t41 = _hc4[1]*_t40;
  const double _t42 = my_piecewise3(_t10, 0, my_piecewise3(_t11, 0, _t34*(_t33*_t40 - 0.1e1)) + my_piecewise3(_t14, 0, -_t32*(_t30*_t41 + 0.1e1)));
  const double _t43 = _t26*_t41;

  const double zk = _t27;
  const double dF_dna = _t2*my_piecewise3(_t6, 0, _t21*(0.25*_t17*_t2*_t21*_t22*_t23*_t25*_t35*_t39 - _t22*_t38 - _t23*_t38 - _t35*_t36 - _t37)) + _t27;
  const double dF_dnb = _t2*my_piecewise3(_t6, 0, _t21*(0.25*_t17*_t2*_t21*_t22*_t23*_t25*_t39*_t42 - _t22*_t43 - _t23*_t43 - _t36*_t42 - _t37)) + _t27;
  const double dF_dgaa = 0;
  const double dF_dgab = 0;
  const double dF_dgbb = 0;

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

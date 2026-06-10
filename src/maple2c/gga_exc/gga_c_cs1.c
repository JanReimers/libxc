/*
  Generated from python/gga_exc/gga_c_cs1.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_cs1
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
}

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

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void cs1_ess(const xc_func_type *p, double rs, double z, double xs, double *out) {

  const double _t1 = (xs * xs);
  const double _t2 = 0.0060000000000000001*_t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = z + 0.1e1;
  const double _t5 = M_CBRT3*POW_1_3(_t4/(rs * rs * rs))/M_CBRTPI;
  const double _t6 = _t5/(_t5 + 0.69799999999999995);
  const double _t7 = _t6*(5.5886399999999996e-6*_t3*(xs * xs * xs * xs) - 0.018897000000000001);
  const double _t8 = _t4 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t8, p->zeta_threshold, _t4);
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = _t10*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t9/_t4;
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs = -_t10*_t3*_t6*(xs * xs * xs)*(1.3412736e-7*_t1/_t2 - 2.2354559999999998e-5);
  out[1] = df_dxs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.6e1)*_t7*(-_t12*_t6 + _t12 + 0.3e1*my_piecewise3(_t8, 0, 0.1e1));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t11*(_t6 - 0.1e1)/rs;
  out[3] = df_drs;
#endif
}

static inline void cs1_eab(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI/POW_1_3((0.1e1 / (rs * rs * rs)));
  const double _t2 = 0.11633333333333332*_t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (xt * xt);
  const double _t5 = 0.0060000000000000001*_t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = 2.8630800000000003e-7*_t6*(xt * xt * xt * xt) - 0.15906799999999999;
  const double _t8 = _t3*_t7;
  const double _t9 = (z - 0.1e1)*(z + 0.1e1);
  const double _t10 = (0.1e1 / 0.4e1)*_t9;

  const double f = -_t10*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t10*_t3*_t6*(xt * xt * xt)*(6.8713920000000008e-9*_t4/_t5 - 1.1452320000000001e-6);
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.2e1*_t8*z;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.029083333333333329*_t1*_t7*_t9/((_t2 * _t2)*rs);
  out[3] = df_drs;
#endif
}

static inline void f_cs1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  cs1_eab(p, rs, z, xt, _hc0);
  double _hc1[4];
  cs1_ess(p, rs, z, xs0, _hc1);
  double _hc2[4];
  cs1_ess(p, rs, -z, xs1, _hc2);

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = _hc2[1];
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = _hc1[1];
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1];
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2] + _hc1[2] - _hc2[2];
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3] + _hc1[3] + _hc2[3];
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = (gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t1*_t4;

  const double zk = _t5*(1.1177279999999999e-5*M_CBRT2*_t3/((_t2*_t4 + 0.1e1) * (_t2*_t4 + 0.1e1)) - 0.018897000000000001)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1)/(_t5 + 0.69799999999999995) + (7.1577000000000006e-8*_t3/((_t2 + 0.1e1) * (_t2 + 0.1e1)) - 0.039766999999999997)/(0.1e1 + 0.34899999999999998/_t1);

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

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.34899999999999998*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t6 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7));
  const double _t9 = (gaa * gaa);
  const double _t10 = _t5*_t8*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t1*_t11;
  const double _t13 = _t12 + 0.69799999999999995;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t5;
  const double _t17 = _t11*_t6 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17 * _t17));
  const double _t19 = _t18*_t9;
  const double _t20 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  const double _t21 = _t20*(1.1177279999999999e-5*_t16*_t19 - 0.018897000000000001);
  const double _t22 = _t14*_t21;
  const double _t23 = _t12*_t22 + _t4*(7.1577000000000006e-8*_t10 - 0.039766999999999997);
  const double _t24 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t25 = (0.1e1 / (_t7));
  const double _t26 = gaa/pow(na, 0.9e1);
  const double _t27 = _t4*_t8;
  const double _t28 = (0.1e1 / (_t17));
  const double _t29 = _t12*_t14*_t20;
  const double _t30 = gaa/pow(na, 0.8e1);

  const double zk = _t23;
  const double dF_dna = _t23 + (0.1e1 / 0.3e1)*na*(_t11*_t22/(POW_1_3(na) * POW_1_3(na)) + 0.3e1*_t19*_t29*(-5.9612159999999995e-5*_t15*_t24 + 7.1534591999999998e-7*_t26*_t28) + 0.3e1*_t27*_t9*(-3.8174400000000003e-7*_t24 + 2.2904640000000004e-9*_t25*_t26) + 0.3e1*(8.3267910000000003e-9*_t10 - 0.0046262276666666656)/((_t3 * _t3)*(na * POW_1_3(na))) - 0.2e1*_t15*_t2*_t21/(_t13 * _t13));
  const double dF_dgaa = -gaa*na*(_t18*_t29*(-2.2354559999999998e-5*_t16 + 2.6825472000000001e-7*_t28*_t30) + _t27*(8.589240000000001e-10*_t25*_t30 - 1.4315400000000001e-7*_t5));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = 0.0060000000000000001*gaa;
  const double _t3 = 0.0060000000000000001*gbb;
  const double _t4 = POW_1_3(na);
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = 0.2e1*na;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = POW_1_3(nb);
  const double _t9 = 0.2e1*nb;

  const double zk = (0.1e1 / 0.2e1)*_t4*(5.5886399999999996e-6*(gaa * gaa)/((na * na * na * na * na * POW_1_3(na))*((_t2/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1) * (_t2/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(-_t5*(-_t6 + _t7) <= 0, p->zeta_threshold, _t5*_t6)/(_t4 + 0.34899999999999998) + (0.1e1 / 0.2e1)*_t8*(5.5886399999999996e-6*(gbb * gbb)/((nb * nb * nb * nb * nb * POW_1_3(nb))*((_t3/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1) * (_t3/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(-_t5*(_t7 - _t9) <= 0, p->zeta_threshold, _t5*_t9)/(_t8 + 0.34899999999999998) - na*nb*(0.15906799999999999 - 2.8630800000000003e-7*((gaa + 0.2e1*gab + gbb) * (gaa + 0.2e1*gab + gbb))/((_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*((0.1e1 + (_t2 + _t3 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) * (0.1e1 + (_t2 + _t3 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))))))/((_t1 * _t1)*(0.1e1 + 0.34899999999999998/POW_1_3(_t1)));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3 = 0.0060000000000000001*gaa;
  const double _t4 = 0.0060000000000000001*gbb;
  const double _t5 = 0.1e1 + (_t3 + _t4 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = ((gaa + 0.2e1*gab + gbb) * (gaa + 0.2e1*gab + gbb));
  const double _t8 = _t6*_t7;
  const double _t9 = -2.8630800000000003e-7*_t2*_t8 + 0.15906799999999999;
  const double _t10 = _t9*na;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13*nb;
  const double _t15 = _t11*_t14;
  const double _t16 = POW_1_3(na);
  const double _t17 = _t16 + 0.34899999999999998;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t20 = _t3/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1;
  const double _t21 = (0.1e1 / (_t20 * _t20));
  const double _t22 = _t21*(gaa * gaa);
  const double _t23 = 5.5886399999999996e-6*_t19*_t22 - 0.018897000000000001;
  const double _t24 = (0.1e1 / (_t1));
  const double _t25 = 0.2e1*na;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = -_t24*(-_t25 + _t26) <= 0;
  const double _t28 = my_piecewise3(_t27, p->zeta_threshold, _t24*_t25);
  const double _t29 = _t23*_t28;
  const double _t30 = _t18*_t29;
  const double _t31 = (0.1e1 / 0.2e1)*_t16;
  const double _t32 = POW_1_3(nb);
  const double _t33 = _t32 + 0.34899999999999998;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t36 = _t4/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1;
  const double _t37 = (0.1e1 / (_t36 * _t36));
  const double _t38 = _t37*(gbb * gbb);
  const double _t39 = 5.5886399999999996e-6*_t35*_t38 - 0.018897000000000001;
  const double _t40 = 0.2e1*nb;
  const double _t41 = -_t24*(_t26 - _t40) <= 0;
  const double _t42 = my_piecewise3(_t41, p->zeta_threshold, _t24*_t40);
  const double _t43 = _t39*_t42;
  const double _t44 = _t34*_t43;
  const double _t45 = (0.1e1 / 0.2e1)*_t32;
  const double _t46 = -_t10*_t15 + _t30*_t31 + _t44*_t45;
  const double _t47 = 0.6e1*_t15;
  const double _t48 = _t24*na;
  const double _t49 = 0.2e1*_t24;
  const double _t50 = 0.3e1*_t16*_t18;
  const double _t51 = _t23*_t50;
  const double _t52 = 0.3e1*_t32*_t34;
  const double _t53 = _t39*_t52;
  const double _t54 = gaa/_t20;
  const double _t55 = (0.1e1 / (_t5));
  const double _t56 = -_t47*_t8*na*(-_t55*(9.1618560000000017e-9*gaa + 1.8323712000000003e-8*gab + 9.1618560000000017e-9*gbb)/pow(_t1, 0.9e1) + 1.5269760000000001e-6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) + 0.12e2*_t10*_t14/(_t1 * _t1 * _t1) - 0.69799999999999995*_t10*nb/((_t1 * _t1 * _t1 * POW_1_3(_t1))*(_t12 * _t12));
  const double _t57 = (0.1e1 / 0.6e1)*_t1;
  const double _t58 = gbb/_t36;
  const double _t59 = _t55*_t7/pow(_t1, 0.8e1);
  const double _t60 = -_t15*_t6*na*(_t2*(5.7261600000000005e-7*gaa + 1.1452320000000001e-6*gab + 5.7261600000000005e-7*gbb) - 3.4356960000000004e-9*_t59);

  const double zk = _t46;
  const double dF_dna = _t46 + _t57*(_t22*_t28*_t50*(1.7883647999999999e-7*_t54/pow(na, 0.9e1) - 2.9806079999999998e-5/(na * na * na * na * na * na * POW_1_3(na))) + _t30/(POW_1_3(na) * POW_1_3(na)) - _t47*_t9 + _t51*my_piecewise3(_t27, 0, _t49*(0.1e1 - _t48)) + _t53*my_piecewise3(_t41, 0, -_t11*_t40) + _t56 - _t29/(_t16*(_t17 * _t17)));
  const double dF_dnb = _t46 + _t57*(-0.6e1*_t10*_t11*_t13 + _t38*_t42*_t52*(1.7883647999999999e-7*_t58/pow(nb, 0.9e1) - 2.9806079999999998e-5/(nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t44/(POW_1_3(nb) * POW_1_3(nb)) + _t51*my_piecewise3(_t27, 0, -_t11*_t25) + _t53*my_piecewise3(_t41, 0, _t49*(-_t24*nb + 0.1e1)) + _t56 - _t43/(_t32*(_t33 * _t33)));
  const double dF_dgaa = -_t1*(_t18*_t21*_t28*_t31*gaa*(-1.1177279999999999e-5*_t19 + 6.7063680000000001e-8*_t54/pow(na, 0.8e1)) + _t60);
  const double dF_dgab = _t14*_t48*_t6*(_t2*(1.1452320000000001e-6*gaa + 2.2904640000000002e-6*gab + 1.1452320000000001e-6*gbb) - 6.8713920000000008e-9*_t59);
  const double dF_dgbb = _t1*(-_t34*_t37*_t42*_t45*gbb*(-1.1177279999999999e-5*_t35 + 6.7063680000000001e-8*_t58/pow(nb, 0.8e1)) - _t60);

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

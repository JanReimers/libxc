/*
  Generated from python/mgga_exc/mgga_xc_b97mv.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b97mv
*/

#ifndef _MGGA_XC_B97MV_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void z_thr(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);
#endif

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t4;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t4;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t4;
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2/(rs * rs);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);
#endif

  const double f = -_hc0[0]*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t3;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t3;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[3]*_t3;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = -_hc0[4]*_t3;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t4;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t4;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t5*_t6;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t5*_t8;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (mgamma * mgamma);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (x * x * x);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = 0.2e1*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (x * x * x * x);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t12 = (mgamma * mgamma * mgamma);
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.24e2*_t6;
  const double _t15 = _t14*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = pow(x, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t18 = (mgamma * mgamma * mgamma * mgamma);
  const double _t19 = _t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = pow(x, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.6e1*mgamma;
  const double _t24 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = 0.24e2*_t17;
  const double _t26 = pow(x, 0.7e1);
  const double _t27 = _t17*_t5;
  const double _t28 = pow(x, 0.8e1);
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*mgamma*x - 0.2e1*_t5*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.10e2*_t1*_t5*_t6 + 0.8e1*_t10*_t13 + _t9*mgamma;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.72e2*_t11*_t12*_t7 - _t15*x - 0.48e2*_t16*_t19;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 0.312e3*_t1*_t13 - 0.672e3*_t10*_t19 - _t15 + 0.384e3*_t20*_t21*pow(mgamma, 0.5e1);
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t4 - _t22*mgamma;
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = -_t23*_t8 + 0.4e1*_t24*_t5 + _t9*x;
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = 0.44e2*_t10*_t11*_t5 - _t12*_t20*_t25 - 0.22e2*_t2*_t6 + 0.2e1*_t4;
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = 0.264e3*_t11*_t5*_t7 - 0.408e3*_t12*_t16*_t17 + 0.192e3*_t18*_t21*_t26 - 0.48e2*_t6*mgamma*x;
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = 0.2e1*_t11*_t20*mgamma - 0.2e1*_t22;
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = 0.20e2*_t11*_t16*mgamma - 0.12e2*_t26*_t27 - 0.8e1*_t8;
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = -_t1*_t14 + 0.132e3*_t10*_t11*mgamma + 0.96e2*_t12*_t21*_t28 - 0.204e3*_t20*_t27;
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = 0.6e1*_t11*_t20 - _t17*_t23*_t28;
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = -0.84e2*_t17*_t26*mgamma + 0.48e2*_t21*_t5*pow(x, 0.9e1) + 0.36e2*_t24;
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = 0.24e2*_t21*mgamma*pow(x, 0.10e2) - _t25*_t28;
  out[14] = d4f_dmgamma4;
#endif
}

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = pow(p->zeta_threshold, n);
  const double _t3 = p->zeta_threshold - 0.1e1;
  const double _t4 = z > _t3;
  const double _t5 = my_piecewise3(_t4, z, _t3);
  const double _t6 = xc_log1p(_t5);
  const double _t7 = _t6*n;
  const double _t8 = xc_expm1(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = log(p->zeta_threshold);
  const double _t10 = _t8 + 0.1e1;
  const double _t11 = _t10*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t10*(_t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = _t10*(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t5 + 0.1e1;
  const double _t15 = my_piecewise3(_t4, 0.1e1, 0);
  const double _t16 = _t15/_t14;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = 0.2e1*_t11;
  const double _t19 = _t12*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (_t15 * _t15)/(_t14 * _t14);
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*n;
  const double _t23 = (n * n);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t21*_t7;
  const double _t25 = _t20*_t23;
  const double _t26 = (_t15 * _t15 * _t15)/(_t14 * _t14 * _t14);
  const double _t27 = _t10*_t26;
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (n * n * n);
  const double _t30 = _t10*_t29;
  const double _t31 = 0.3e1*_t23;
  const double _t32 = _t27*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = 0.6e1*n;
  const double _t34 = _t11*_t26;
  const double _t35 = (_t15 * _t15 * _t15 * _t15)/(_t14 * _t14 * _t14 * _t14);
  const double _t36 = _t10*_t35;
#endif

  const double f = my_piecewise3(_t1, _t2 - 0.1e1, _t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t1, _t2*_t9, _t11);
  out[1] = df_dn;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn2 = my_piecewise3(_t1, _t2*(_t9 * _t9), _t12);
  out[2] = d2f_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn3 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9), _t13);
  out[3] = d3f_dn3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn4 = my_piecewise3(_t1, _t2*(_t9 * _t9 * _t9 * _t9), _t10*(_t6 * _t6 * _t6 * _t6));
  out[4] = d4f_dn4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, 0, _t17*n);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dn = my_piecewise3(_t1, 0, _t17*_t7 + _t17);
  out[6] = d2f_dz_dn;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dn2 = my_piecewise3(_t1, 0, _t16*_t18 + _t19*n);
  out[7] = d3f_dz_dn2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dn3 = my_piecewise3(_t1, 0, _t13*_t16*n + 0.3e1*_t19);
  out[8] = d4f_dz_dn3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, 0, _t21*_t23 - _t22);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dn = my_piecewise3(_t1, 0, _t11*_t25 - _t21 + 0.2e1*_t22 - _t24);
  out[10] = d3f_dz2_dn;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dn2 = my_piecewise3(_t1, 0, -_t12*_t20*n + _t12*_t25 - _t18*_t20 + 0.2e1*_t21 + 0.4e1*_t24);
  out[11] = d4f_dz2_dn2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, 0, _t26*_t30 + _t28*n - _t32);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dn = my_piecewise3(_t1, 0, -_t27*_t33 + _t28*_t7 + _t28 + _t29*_t34 - _t31*_t34 + _t32);
  out[13] = d4f_dz3_dn;
  const double d4f_dz4 = my_piecewise3(_t1, 0, 0.11e2*_t23*_t36 - 0.6e1*_t30*_t35 - _t33*_t36 + _t36*(n * n * n * n));
  out[14] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t17 = _t16*(_hc0[0] + _hc1[0] - 0.2e1);
  const double _t18 = (zeta * zeta * zeta * zeta);
  const double _t19 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t20 = -_t19;
  const double _t21 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = xc_log1p(_t22);
  const double _t24 = _t15 + _t20*_t23 - _t9;
  const double _t25 = _t18*_t24;
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = 0.0021973736767207854*_t12;
  const double _t46 = sqrt(rs);
  const double _t47 = (0.1e1 / (_t4));
  const double _t48 = -0.15698627151*_t46 - 0.219483242115*_t47 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t49 = (0.1e1 / (_t21 * _t21));
  const double _t50 = _t22 + 0.1e1;
  const double _t51 = (0.1e1 / (_t50));
  const double _t52 = -0.044594587781999998*_t46 - 0.1748976233*_t47 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t53 = (0.1e1 / (_t10 * _t10));
  const double _t54 = _t11 + 0.1e1;
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = -0.15279835421999999*_t46 - 0.23615562998999998*_t47 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t57 = _t7 + 0.1e1;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t58/(_t6 * _t6);
  const double _t60 = _t56*_t59;
  const double _t61 = _t2*_t60 - 0.01328816518*_t8;
  const double _t62 = 0.58482236226346462*_t13*_t52*_t53*_t55 + _t20*_t48*_t49*_t51 - 0.0063885170359999997*_t23 - _t45 - _t61;
  const double _t63 = _t18*_t62;
  const double _t64 = _t53*_t55;
  const double _t65 = _t14*_t64;
  const double _t66 = _t52*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = (0.1e1 / (_t46));
  const double _t70 = pow(rs, -0.3e1 / 0.2e1);
  const double _t71 = -0.076399177109999994*_t69 + 0.11807781499499999*_t70 - 0.061303398631999996;
  const double _t72 = _t59*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t75 = (0.1e1 / (_t57 * _t57));
  const double _t76 = (_t56 * _t56);
  const double _t77 = _t75*_t76;
  const double _t78 = _t74*_t77;
  const double _t79 = _t17*_t64;
  const double _t80 = 0.0043947473534415708*_t52;
  const double _t81 = -0.022297293890999999*_t69 + 0.08744881165*_t70 - 0.033551568396000001;
  const double _t82 = _t65*_t81;
  const double _t83 = -0.30559670843999998*_t46 - 0.47231125997999995*_t47 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t84 = _t2*_t83;
  const double _t85 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t86 = _t56*_t58;
  const double _t87 = _t85*_t86;
  const double _t88 = _t84*_t87;
  const double _t89 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t90 = (0.1e1 / (_t54 * _t54));
  const double _t91 = (_t52 * _t52);
  const double _t92 = _t90*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = _t14*_t93;
  const double _t95 = _t55/(_t10 * _t10 * _t10);
  const double _t96 = -0.089189175563999995*_t46 - 0.3497952466*_t47 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t97 = _t52*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t14*_t98;
  const double _t100 = _t49*_t51;
  const double _t101 = -0.078493135754999999*_t69 + 0.1097416210575*_t70 - 0.038873945837999996;
  const double _t102 = _t100*_t20;
  const double _t103 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t104 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t105 = (0.1e1 / (_t50 * _t50));
  const double _t106 = (_t48 * _t48);
  const double _t107 = _t105*_t106;
  const double _t108 = _t104*_t107;
  const double _t109 = _t2*_t74;
  const double _t110 = -0.31397254301999999*_t46 - 0.43896648423000001*_t47 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t111 = _t110*_t20;
  const double _t112 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t113 = _t112*_t48*_t51;
  const double _t114 = _t100*(0.0020058189399195128*_t46 + 0.0028043448627363804*_t47 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t101*_t102 + _t103*_t93 + _t108*_t19 + _t109*_t77 + _t111*_t113 + _t59*(-0.0040608195402150197*_t46 - 0.0062761500389881628*_t47 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t64*(0.0001959819466327623*_t46 + 0.0007686308671208958*_t47 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t73 + _t82 - _t88 + _t99;
  const double _t115 = _t114*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _t64*_t80;
  const double _t117 = _t114*_t17;
  const double _t118 = (0.1e1 / (_t3));
  const double _t119 = pow(rs, -0.5e1 / 0.2e1);
  const double _t120 = 0.038199588554999997*_t118 - 0.17711672249249999*_t119;
  const double _t121 = _t120*_t59;
  const double _t122 = _t121*_t2;
  const double _t123 = 0.039864495540000003*_t78;
  const double _t124 = 0.026576330360000001*rs + 0.1243628;
  const double _t125 = (_t56 * _t56 * _t56);
  const double _t126 = (0.1e1 / (_t57 * _t57 * _t57));
  const double _t127 = pow(_t6, -0.6e1);
  const double _t128 = _t126*_t127;
  const double _t129 = _t125*_t128;
  const double _t130 = 0.0065921210301623562*_t81;
  const double _t131 = 0.039864495540000003*_t83*_t87;
  const double _t132 = -0.15279835421999999*_t69 + 0.23615562998999998*_t70 - 0.12260679726399999;
  const double _t133 = _t132*_t87;
  const double _t134 = _t133*_t2;
  const double _t135 = 0.011148646945499999*_t118 - 0.13117321747499999*_t119;
  const double _t136 = _t135*_t65;
  const double _t137 = _t56*_t75;
  const double _t138 = _t132*_t137;
  const double _t139 = _t109*_t138;
  const double _t140 = _t109*_t71;
  const double _t141 = _t137*_t140;
  const double _t142 = _t58*_t85;
  const double _t143 = _t142*_t71;
  const double _t144 = 0.2e1*_t84;
  const double _t145 = _t143*_t144;
  const double _t146 = _t16*_t93;
  const double _t147 = -0.61119341687999995*_t46 - 0.94462251995999991*_t47 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t148 = pow(_t6, -0.5e1);
  const double _t149 = _t148*_t77;
  const double _t150 = _t149*_t2;
  const double _t151 = _t147*_t150;
  const double _t152 = _t149*_t84;
  const double _t153 = (_t52 * _t52 * _t52);
  const double _t154 = (0.1e1 / (_t54 * _t54 * _t54));
  const double _t155 = pow(_t10, -0.6e1);
  const double _t156 = _t154*_t155;
  const double _t157 = _t153*_t156;
  const double _t158 = 1.1696447245269292*_t13;
  const double _t159 = _t157*_t158;
  const double _t160 = 0.0065921210301623562*_t98;
  const double _t161 = -0.044594587781999998*_t69 + 0.1748976233*_t70 - 0.067103136792000001;
  const double _t162 = _t89*_t90;
  const double _t163 = _t14*_t52;
  const double _t164 = _t162*_t163;
  const double _t165 = _t161*_t164;
  const double _t166 = _t162*_t81;
  const double _t167 = _t163*_t166;
  const double _t168 = _t161*_t95;
  const double _t169 = _t163*_t168;
  const double _t170 = _t95*_t96;
  const double _t171 = _t170*_t81;
  const double _t172 = _t158*_t171;
  const double _t173 = -0.45839506265999996*_t46 - 0.70846688996999996*_t47 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t174 = _t173*_t83;
  const double _t175 = _t174*_t86;
  const double _t176 = _t109*_t175;
  const double _t177 = -0.17837835112799999*_t46 - 0.6995904932*_t47 - 0.134206273584*rs - 0.48946341912000002;
  const double _t178 = pow(_t10, -0.5e1);
  const double _t179 = _t178*_t92;
  const double _t180 = _t14*_t179;
  const double _t181 = _t177*_t180;
  const double _t182 = _t180*_t96;
  const double _t183 = -0.13378376334600001*_t46 - 0.52469286989999997*_t47 - 0.100654705188*rs - 0.36709756434000002;
  const double _t184 = _t183*_t55*_t89;
  const double _t185 = _t184*_t97;
  const double _t186 = _t14*_t185;
  const double _t187 = 0.039246567877499999*_t118 - 0.16461243158625*_t119;
  const double _t188 = (_t48 * _t48 * _t48);
  const double _t189 = (0.1e1 / (_t50 * _t50 * _t50));
  const double _t190 = pow(_t21, -0.6e1);
  const double _t191 = _t189*_t190;
  const double _t192 = _t188*_t191;
  const double _t193 = -0.15698627151*_t69 + 0.219483242115*_t70 - 0.077747891675999992;
  const double _t194 = _t193*_t20;
  const double _t195 = _t104*_t105;
  const double _t196 = _t195*_t48;
  const double _t197 = _t101*_t20;
  const double _t198 = _t112*_t51;
  const double _t199 = _t101*_t198;
  const double _t200 = 0.2e1*_t111;
  const double _t201 = -0.62794508603999999*_t46 - 0.87793296846000002*_t47 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t202 = pow(_t21, -0.5e1);
  const double _t203 = _t107*_t202;
  const double _t204 = _t20*_t203;
  const double _t205 = -0.47095881452999999*_t46 - 0.65844972634499999*_t47 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t206 = _t111*_t205;
  const double _t207 = _t104*_t48*_t51;
  const double _t208 = _t100*(0.0015043642049396347*_t69 - 0.0021032586470522852*_t70 + 0.00074504059572781287) + _t102*_t187 + 0.019165551108000001*_t108 - 0.019165551108000001*_t110*_t113 - _t111*_t203 + _t113*_t194 - _t122 - _t123 + _t124*_t129 + _t131 - _t134 + _t136 + _t139 + _t141 - _t145 + _t151 + _t152 + _t157*(-0.0043947473534415708*rs - 0.039503346997227602) - _t160 - _t165 - _t167 + _t169 + _t172 - _t176 - _t181 - _t182 + _t186 + _t192*(-0.012777034071999999*rs - 0.062181399999999998) - _t194*_t196 - _t196*_t197 + _t199*_t200 - _t201*_t204 + _t206*_t207 + _t59*(-0.003045614655161265*_t69 + 0.0047071125292411226*_t70 - 0.0024438290613522061) + _t64*(0.00014698645997457172*_t69 - 0.00057647315034067185*_t70 + 0.00022117599961820228) + 0.0065921210301623562*_t93;
  const double _t209 = _t18*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = pow(rs, -2.5);
  const double _t211 = pow(rs, -0.7e1 / 0.2e1);
  const double _t212 = _t2*_t59*(-0.057299382832499995*_t210 + 0.44279180623124997*_t211);
  const double _t213 = 0.10630532144*_t129;
  const double _t214 = (_t71 * _t71)*_t75;
  const double _t215 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t216 = (_t56 * _t56 * _t56 * _t56)/((_t57 * _t57 * _t57 * _t57)*pow(_t6, 0.8e1));
  const double _t217 = 0.053152660720000001*_t74;
  const double _t218 = _t138*_t217;
  const double _t219 = _t137*_t71;
  const double _t220 = _t217*_t219;
  const double _t221 = 0.053152660720000001*_t133;
  const double _t222 = 0.10630532144*_t143*_t83;
  const double _t223 = _t132*_t140*_t75;
  const double _t224 = _t132*_t2;
  const double _t225 = 0.3e1*_t143*_t224;
  const double _t226 = 0.076399177109999994*_t118 - 0.35423344498499998*_t119;
  const double _t227 = _t2*_t226*_t87;
  const double _t228 = 0.032486556321720157*_t46 + 0.050209200311905303*_t47 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t229 = 0.016243278160860079*_t46 + 0.025104600155952651*_t47 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t230 = _t109*_t137;
  const double _t231 = 0.2e1*_t120*_t230;
  const double _t232 = _t226*_t230;
  const double _t233 = 0.3e1*_t120*_t142*_t84;
  const double _t234 = _t65*(-0.016722970418250001*_t210 + 0.32793304368749998*_t211);
  const double _t235 = -0.22919753132999998*_t69 + 0.35423344498499998*_t70 - 0.18391019589599999;
  const double _t236 = 0.2e1*_t2;
  const double _t237 = _t128*_t76;
  const double _t238 = _t236*_t237;
  const double _t239 = _t235*_t238;
  const double _t240 = 0.2e1*_t224*_t237;
  const double _t241 = _t238*_t71;
  const double _t242 = _t150*(-0.30559670843999998*_t69 + 0.47231125997999995*_t70 - 0.24521359452799998);
  const double _t243 = 0.2e1*_t132;
  const double _t244 = _t150*_t243;
  const double _t245 = _t162*(_t81 * _t81);
  const double _t246 = _t125*_t126/pow(_t6, 0.7e1);
  const double _t247 = _t236*_t246;
  const double _t248 = _t247*(-0.91679012531999993*_t46 - 1.4169337799399999*_t47 - 0.36782039179199999*rs - 1.33849194384);
  const double _t249 = _t147*_t247;
  const double _t250 = _t144*_t246;
  const double _t251 = (_t52 * _t52 * _t52 * _t52)/(pow(_t10, 0.8e1)*(_t54 * _t54 * _t54 * _t54));
  const double _t252 = 0.0087894947068831416*_t52;
  const double _t253 = _t161*_t252;
  const double _t254 = _t162*_t253;
  const double _t255 = _t166*_t252;
  const double _t256 = _t253*_t95;
  const double _t257 = 0.017578989413766283*_t171;
  const double _t258 = _t14*_t161;
  const double _t259 = _t166*_t258;
  const double _t260 = 1.7544670867903939*_t13;
  const double _t261 = _t260*_t81;
  const double _t262 = _t168*_t261;
  const double _t263 = _t175*_t217;
  const double _t264 = _t109*_t86;
  const double _t265 = _t235*_t264*_t83;
  const double _t266 = _t135*_t158*_t162*_t52;
  const double _t267 = 0.022297293890999999*_t118 - 0.26234643494999998*_t119;
  const double _t268 = _t164*_t267;
  const double _t269 = _t135*_t170*_t260;
  const double _t270 = _t163*_t267*_t95;
  const double _t271 = _t138*_t148;
  const double _t272 = _t147*_t236*_t271;
  const double _t273 = _t271*_t84;
  const double _t274 = _t147*_t2;
  const double _t275 = _t148*_t219;
  const double _t276 = _t274*_t275;
  const double _t277 = _t144*_t275;
  const double _t278 = _t173*_t243*_t264;
  const double _t279 = 0.3e1*_t140*_t174*_t58;
  const double _t280 = 0.0087894947068831416*_t17*_t179;
  const double _t281 = -0.066891881673000003*_t69 + 0.26234643494999998*_t70 - 0.100654705188;
  const double _t282 = _t156*_t91;
  const double _t283 = _t158*_t282;
  const double _t284 = _t281*_t283;
  const double _t285 = _t161*_t283;
  const double _t286 = _t158*_t81;
  const double _t287 = _t282*_t286;
  const double _t288 = _t180*(-0.089189175563999995*_t69 + 0.3497952466*_t70 - 0.134206273584);
  const double _t289 = _t158*_t161;
  const double _t290 = _t179*_t289;
  const double _t291 = -0.76399177109999994*_t46 - 1.1807781499499999*_t47 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t292 = _t127*_t274*_t291*_t77;
  const double _t293 = _t127*_t77*_t84;
  const double _t294 = _t291*_t293;
  const double _t295 = _t173*_t293;
  const double _t296 = _t153*_t154*_t158/pow(_t10, 0.7e1);
  const double _t297 = _t296*(-0.26756752669200001*_t46 - 1.0493857397999999*_t47 - 0.201309410376*rs - 0.73419512868000003);
  const double _t298 = _t177*_t296;
  const double _t299 = _t296*_t96;
  const double _t300 = 0.0087894947068831416*_t185;
  const double _t301 = _t289*_t52;
  const double _t302 = _t178*_t90;
  const double _t303 = _t177*_t302;
  const double _t304 = _t301*_t303;
  const double _t305 = _t302*_t97;
  const double _t306 = _t258*_t305;
  const double _t307 = _t163*_t303*_t81;
  const double _t308 = _t286*_t305;
  const double _t309 = _t14*_t55*_t97;
  const double _t310 = _t281*_t309*_t89;
  const double _t311 = _t184*_t301;
  const double _t312 = _t184*_t261*_t96;
  const double _t313 = _t147*_t148*_t173*_t84*_t86;
  const double _t314 = -0.22297293890999997*_t46 - 0.87448811650000002*_t47 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t315 = _t14*_t155*_t177*_t314*_t92;
  const double _t316 = _t14*_t155*_t92*_t96;
  const double _t317 = _t314*_t316;
  const double _t318 = _t183*_t316;
  const double _t319 = _t177*_t178*_t183*_t309;
  const double _t320 = 0.025554068143999999*_t196;
  const double _t321 = _t20*(0.078493135754999999*_t118 - 0.32922486317249999*_t119);
  const double _t322 = 0.2e1*_t20;
  const double _t323 = -0.235479407265*_t69 + 0.32922486317249999*_t70 - 0.11662183751399999;
  const double _t324 = _t106*_t191;
  const double _t325 = 0.2e1*_t194;
  const double _t326 = _t188*_t189/pow(_t21, 0.7e1);
  const double _t327 = _t322*_t326;
  const double _t328 = _t205*_t207;
  const double _t329 = _t105*_t202*_t48;
  const double _t330 = _t201*_t329;
  const double _t331 = _t206*_t51;
  const double _t332 = _t107*_t190;
  const double _t333 = _t332*(-0.78493135754999999*_t46 - 1.0974162105750001*_t47 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_ss(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[15];
  b97_u(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4];
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[5];
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = _hc0[6];
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = _hc0[7];
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = _hc0[8];
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = _hc0[9];
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = _hc0[10];
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = _hc0[11];
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = _hc0[12];
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = _hc0[13];
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = _hc0[14];
  out[14] = d4f_dmgamma4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_os(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[15];
  b97_u(p, mgamma, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4];
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[5];
  out[5] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = _hc0[6];
  out[6] = d2f_dmgamma_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma_dx2 = _hc0[7];
  out[7] = d3f_dmgamma_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma_dx3 = _hc0[8];
  out[8] = d4f_dmgamma_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma2 = _hc0[9];
  out[9] = d2f_dmgamma2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma2_dx = _hc0[10];
  out[10] = d3f_dmgamma2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma2_dx2 = _hc0[11];
  out[11] = d4f_dmgamma2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dmgamma3 = _hc0[12];
  out[12] = d3f_dmgamma3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dmgamma3_dx = _hc0[13];
  out[13] = d4f_dmgamma3_dx;
  const double d4f_dmgamma4 = _hc0[14];
  out[14] = d4f_dmgamma4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_p(const xc_func_type *p, double t, double *out) {

  const double _t1 = t + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
#endif

  const double f = _t2*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2 - _t3*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.2e1*_t3 + 0.2e1*_t4*t;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.6e1*_t4 - 0.6e1*_t5*t;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.24e2*_t5 + 0.24e2*t/pow(_t1, 0.5e1);
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ww(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.3e1 / 0.10e2)*_t1*_t2 - t;
  const double _t4 = (0.3e1 / 0.10e2)*_t1*_t2 + t;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t6 - _t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t3*_t7 + 0.2e1*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -0.6e1*_t3*_t8 - 0.6e1*_t7;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.24e2*_t3/pow(_t4, 0.5e1) + 0.24e2*_t8;
  out[4] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_ss(const xc_func_type *p, double t, double dummy, double *out) {

  double _hc0[5];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ddummy = 0;
  out[1] = df_ddummy;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ddummy2 = 0;
  out[2] = d2f_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ddummy3 = 0;
  out[3] = d3f_ddummy3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ddummy4 = 0;
  out[4] = d4f_ddummy4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[5] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_ddummy = 0;
  out[6] = d2f_dt_ddummy;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt_ddummy2 = 0;
  out[7] = d3f_dt_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt_ddummy3 = 0;
  out[8] = d4f_dt_ddummy3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[9] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt2_ddummy = 0;
  out[10] = d3f_dt2_ddummy;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt2_ddummy2 = 0;
  out[11] = d4f_dt2_ddummy2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[12] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt3_ddummy = 0;
  out[13] = d4f_dt3_ddummy;
  const double d4f_dt4 = _hc0[4];
  out[14] = d4f_dt4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_os(const xc_func_type *p, double ts0, double ts1, double *out) {

  double _hc0[5];
  b97mv_p(p, ts0, _hc0);
  double _hc1[5];
  b97mv_p(p, ts1, _hc1);
  double _hc2[5];
  b97mv_ww(p, ts1, _hc2);
  double _hc3[5];
  b97mv_ww(p, ts0, _hc3);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _hc0[0]*_hc2[0] + _hc1[0]*_hc3[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _hc0[0]*_hc2[1] + _hc1[1]*_hc3[0];
  const double _t5 = (0.1e1 / (_t1 * _t1));
  const double _t6 = _t3*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _hc0[0]*_hc2[2] + _hc1[2]*_hc3[0];
  const double _t8 = _t4*_t5;
  const double _t9 = 0.2e1*_hc1[1];
  const double _t10 = ((_hc1[1]) * (_hc1[1]));
  const double _t11 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t12 = _t10*_t11;
  const double _t13 = 0.2e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc0[0]*_hc2[3] + _hc1[3]*_hc3[0];
  const double _t15 = _hc1[1]*_t5;
  const double _t16 = 0.3e1*_t15;
  const double _t17 = 0.3e1*_hc1[2];
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t19 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t20 = _t18*_t19;
  const double _t21 = 0.6e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = 0.6e1*_t7;
  const double _t23 = 0.24e2*_t4;
  const double _t24 = _hc1[1]*_hc1[2];
  const double _t25 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t11*_t3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc1[3]*_t26;
  const double _t28 = 0.8e1*_hc1[1];
  const double _t29 = 0.24e2*_t3/pow(_t1, 0.5e1);
  const double _t30 = _t11*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = _t10*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _hc1[2]*_t3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[1]*_hc2[0] + _hc1[0]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc0[1]*_hc2[1] + _hc1[1]*_hc3[1];
  const double _t35 = _hc0[1]*_t5;
  const double _t36 = _t33*_t5;
  const double _t37 = _t26*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _hc0[1]*_hc2[2] + _hc1[2]*_hc3[1];
  const double _t39 = 0.2e1*_t34;
  const double _t40 = _hc0[1]*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[1]*_t11;
  const double _t42 = _hc1[1]*_t41;
  const double _t43 = 0.6e1*_t4;
  const double _t44 = _hc1[2]*_t41;
  const double _t45 = 0.6e1*_t33;
  const double _t46 = 0.18e2*_t19*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t47 = _hc0[2]*_hc2[0] + _hc1[0]*_hc3[2];
  const double _t48 = 0.2e1*_t35;
  const double _t49 = ((_hc0[1]) * (_hc0[1]));
  const double _t50 = _t11*_t49;
  const double _t51 = 0.2e1*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc0[2]*_hc2[1] + _hc1[1]*_hc3[2];
  const double _t53 = _hc0[2]*_t5;
  const double _t54 = _t47*_t5;
  const double _t55 = _t19*_t49;
  const double _t56 = _hc1[1]*_t55;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc0[2]*_t11;
  const double _t58 = _hc1[1]*_t57;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _hc0[3]*_hc2[0] + _hc1[0]*_hc3[3];
  const double _t60 = 0.3e1*_t35;
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _t19*_t61;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _hc0[2]*_t41;
  const double _t64 = 0.6e1*_t47;
  const double _t65 = 0.24e2*_t33;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc1[1]*_t6 + _t2*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = -_hc1[2]*_t6 + _t13*_t3 + _t2*_t7 - _t8*_t9;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0.6e1*_hc1[1]*_hc1[2]*_t11*_t3 - _hc1[3]*_t6 + 0.6e1*_t10*_t11*_t4 + _t14*_t2 - _t16*_t7 - _t17*_t8 - _t20*_t21;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t29 + ((_hc1[2]) * (_hc1[2]))*_t30 - _hc1[2]*_t22*_t5 - 0.4e1*_hc1[3]*_t8 - _hc1[4]*_t6 + 0.12e2*_t12*_t7 - 0.4e1*_t14*_t15 + _t2*(_hc0[0]*_hc2[4] + _hc1[4]*_hc3[0]) - _t20*_t23 + _t23*_t25 + _t27*_t28 - 0.36e2*_t31*_t32;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc0[1]*_t6 + _t2*_t33;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc0[1]*_t37 - _hc1[1]*_t36 + _t2*_t34 - _t35*_t4;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0.4e1*_hc0[1]*_hc1[1]*_t11*_t4 + 0.2e1*_hc0[1]*_hc1[2]*_t11*_t3 - _hc1[2]*_t36 + 0.2e1*_t10*_t11*_t33 - _t15*_t39 + _t2*_t38 - _t21*_t40 - _t35*_t7;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[1]*_t18*_t29 - _hc0[1]*_t24*_t46 + 0.2e1*_hc0[1]*_t27 - _hc1[3]*_t36 + 0.6e1*_t12*_t34 - _t14*_t35 - _t16*_t38 - _t17*_t34*_t5 + _t2*(_hc0[1]*_hc2[3] + _hc1[3]*_hc3[1]) - _t20*_t45 + _t22*_t42 + _t25*_t45 - 0.18e2*_t4*_t40 + _t43*_t44;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = -_hc0[2]*_t6 + _t2*_t47 + _t3*_t51 - _t33*_t48;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0.4e1*_hc0[1]*_hc1[1]*_t11*_t33 + 0.2e1*_hc0[2]*_hc1[1]*_t11*_t3 - _hc1[1]*_t54 + 0.2e1*_t11*_t4*_t49 + _t2*_t52 - _t21*_t56 - _t35*_t39 - _t4*_t53;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = -_hc0[2]*_t21*_t31 - _hc1[2]*_t21*_t55 - _hc1[2]*_t54 + _t10*_t29*_t49 + _t13*_t47 - 0.2e1*_t15*_t52 + _t2*(_hc0[2]*_hc2[2] + _hc1[2]*_hc3[2]) + _t28*_t34*_t41 + 0.2e1*_t32*_t57 - 0.12e2*_t33*_t40 + 0.4e1*_t33*_t44 - _t38*_t48 - 0.12e2*_t4*_t56 + 0.4e1*_t4*_t58 + _t51*_t7 - _t53*_t7;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0.6e1*_hc0[1]*_hc0[2]*_t11*_t3 - 0.3e1*_hc0[2]*_t36 - _hc0[3]*_t6 + 0.6e1*_t11*_t33*_t49 + _t2*_t59 - _t21*_t62 - _t47*_t60;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = -_hc0[1]*_hc0[2]*_hc1[1]*_t46 + _hc0[3]*_t37 - _hc0[3]*_t8 + _hc1[1]*_t29*_t61 - _t15*_t59 + _t2*(_hc0[3]*_hc2[1] + _hc1[1]*_hc3[3]) - 0.18e2*_t33*_t56 + 0.6e1*_t34*_t50 - 0.3e1*_t34*_t53 + _t42*_t64 - _t43*_t62 + _t43*_t63 + _t45*_t58 - _t52*_t60;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t29 + 0.8e1*_hc0[1]*_hc0[3]*_t26 + ((_hc0[2]) * (_hc0[2]))*_t30 - 0.36e2*_hc0[2]*_t3*_t55 - 0.4e1*_hc0[3]*_t36 - _hc0[4]*_t6 + _t2*(_hc0[4]*_hc2[0] + _hc1[0]*_hc3[4]) - 0.4e1*_t35*_t59 + 0.12e2*_t47*_t50 - _t53*_t64 - _t62*_t65 + _t63*_t65;
  out[14] = d4f_dts04;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_fx(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  double _hc0[15];
  b97mv_ux_ss(p, 0.0040000000000000001, x, _hc0);
  double _hc1[15];
  b97mv_wx_ss(p, t, 0, _hc1);
  const double _t1 = _hc0[0]*params->c_x[4];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*params->c_x[4];
  const double _t3 = 0.2e1*params->c_x[2];
  const double _t4 = _hc0[0]*_t3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*params->c_x[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[3]*params->c_x[4];
  const double _t7 = 0.6e1*params->c_x[2];
#endif

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c_x[2] + _hc0[0]*params->c_x[1] + _hc1[0]*_t1 + _hc1[0]*params->c_x[3] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[5]*_t1 + _hc1[5]*params->c_x[3];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[9]*_t1 + _hc1[9]*params->c_x[3];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[12]*_t1 + _hc1[12]*params->c_x[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[14]*_t1 + _hc1[14]*params->c_x[3];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[5] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[6] = d2f_du_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du_dt2 = 0;
  out[7] = d3f_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du_dt3 = 0;
  out[8] = d4f_du_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du2 = 0;
  out[9] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du2_dt = 0;
  out[10] = d3f_du2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du2_dt2 = 0;
  out[11] = d4f_du2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_du3 = 0;
  out[12] = d3f_du3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_du3_dt = 0;
  out[13] = d4f_du3_dt;
  const double d4f_du4 = 0;
  out[14] = d4f_du4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t4 + _hc0[1]*params->c_x[1] + _hc1[0]*_t2;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc1[5]*_t2;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _hc1[9]*_t2;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc1[12]*_t2;
  out[18] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_du = 0;
  out[19] = d2f_dx_du;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du_dt = 0;
  out[20] = d3f_dx_du_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du_dt2 = 0;
  out[21] = d4f_dx_du_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_du2 = 0;
  out[22] = d3f_dx_du2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_du2_dt = 0;
  out[23] = d4f_dx_du2_dt;
  const double d4f_dx_du3 = 0;
  out[24] = d4f_dx_du3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = ((_hc0[1]) * (_hc0[1]))*_t3 + _hc0[2]*_t4 + _hc0[2]*params->c_x[1] + _hc1[0]*_t5;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc1[5]*_t5;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _hc1[9]*_t5;
  out[27] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_du = 0;
  out[28] = d3f_dx2_du;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_du_dt = 0;
  out[29] = d4f_dx2_du_dt;
  const double d4f_dx2_du2 = 0;
  out[30] = d4f_dx2_du2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[1]*_hc0[2]*_t7 + _hc0[3]*_t4 + _hc0[3]*params->c_x[1] + _hc1[0]*_t6;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _hc1[5]*_t6;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = 0.8e1*_hc0[1]*_hc0[3]*params->c_x[2] + ((_hc0[2]) * (_hc0[2]))*_t7 + _hc0[4]*_hc1[0]*params->c_x[4] + _hc0[4]*_t4 + _hc0[4]*params->c_x[1];
  out[34] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = _t4*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = pow(n_s, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t15 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = pow(sigma_ss, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (0.1e1 / (sigma_ss));
  const double _t35 = (0.1e1 / (n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = pow(n_s, -0.6e1);
  const double _t38 = pow(sigma_ss, -0.5e1 / 0.2e1);
  const double _t42 = (0.1e1 / (sigma_ss * sigma_ss));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t47 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = (0.5e1 / 0.3e1)*_t31;
  const double _t53 = (0.4e1 / 0.3e1)*_t2;
  const double _t54 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = (0.5e1 / 0.3e1)*tau_s;
  const double _t59 = _t35*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = (0.10e2 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = (0.1e1 / 0.6e1)*_t27;
  const double _t70 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t74 = (0.2e1 / 0.3e1)*_t73;
  const double _t75 = (0.2e1 / 0.3e1)*_t16;
  const double _t76 = (0.5e1 / 0.6e1)*tau_s;
  const double _t77 = _t16*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = (0.2e1 / 0.3e1)*_t48;
  const double _t83 = (0.3e1 / 0.2e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t87 = _t16*_t37;
  const double _t88 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.3e1)*_t32;
  const double _t93 = (0.1e1 / 0.3e1)*_t16;
  const double _t94 = _t13*_t93;
  const double _t97 = (0.5e1 / 0.12e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = _t32*_t97;
  const double _t103 = _t29*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t107 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t111 = (0.1e1 / 0.3e1)*_t1;
  const double _t112 = (0.40e2 / 0.9e1)*_t73;
  const double _t114 = (0.28e2 / 0.9e1)*_t2;
  const double _t117 = _t53*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t128 = (0.40e2 / 0.9e1)*tau_s;
  const double _t130 = _t43*_t53;
  const double _t132 = _t51*tau_s;
  const double _t141 = (0.14e2 / 0.9e1)*_t24;
  const double _t142 = (0.14e2 / 0.9e1)*_t16;
  const double _t143 = (0.20e2 / 0.9e1)*tau_s;
  const double _t144 = _t54*_t75;
  const double _t145 = _t43*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t151 = (0.1e1 / 0.72e2)*_t16;
  const double _t152 = _t43*_t83;
  const double _t153 = _t47*tau_s;
  const double _t154 = (0.4e1 / 0.3e1)*_t54;
  const double _t155 = _t73*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = (0.440e3 / 0.27e2)*_t24;
  const double _t163 = (0.280e3 / 0.27e2)*_t2;
  const double _t166 = _t11*_t114;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t187 = _t11*_t142;
  const double _t188 = _t143*_t16;
  const double _t190 = _t112*tau_s;
#endif
  double _hc0[35];
  b97mv_fx(p, _t1*_t2, 0, _t3*tau_s, _hc0);
  double _hc1[15];
  lda_x_spin(p, _t7/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t8, 0, _hc0[1]*_hc1[0]*_t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t8, 0, _hc0[2]*_hc1[0]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t8, 0, _hc0[3]*_hc1[0]*_t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc0[15]*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t19 = my_piecewise3(_t8, 0, _t1*_t17*_t18);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t16*_t18;
  const double _t22 = _hc0[16]*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t20*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[17]*_t24;
  const double _t26 = my_piecewise3(_t8, 0, _t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t30 = _hc0[15]*_t29;
  const double _t33 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[25]*_hc1[0]*_t31*_t32 - _t1*_t28*_t30);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t28*_t29;
  const double _t36 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[26]*_hc1[0]*_t32*_t35 - _t22*_t34);
  const double _t39 = (0.3e1 / 0.8e1)*_hc1[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc0[15]*_t1;
  const double _t44 = _hc0[31]*_t43;
  const double _t45 = (0.1e1 / 0.8e1)*_hc1[0]*_t29;
  const double _t46 = my_piecewise3(_t8, 0, -_hc0[25]*_t31*_t39*_t42 + _t40*_t41 + _t44*_t45);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t49 = _hc1[5]*_t6;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t52 = _hc0[1]*_t51;
  const double _t55 = _hc0[15]*_t54;
  const double _t56 = -_t52*tau_s - _t53*_t55;
  const double _t57 = my_piecewise3(_t8, 0, -_hc0[0]*_t1*_t50 + _hc1[0]*_t56);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc0[16]*_t43;
  const double _t61 = -_hc0[2]*_t59 - _t52 - _t53*_t60;
  const double _t62 = my_piecewise3(_t8, 0, -_hc0[1]*_t21*_t50 + _hc1[0]*_t61);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc0[3]*_t37;
  const double _t65 = _hc0[17]*_t47;
  const double _t66 = -_hc0[2]*_t63 - _t53*_t65 - _t58*_t64;
  const double _t67 = my_piecewise3(_t8, 0, -_hc0[2]*_t24*_t50 + _hc1[0]*_t66);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _hc0[4]*_t58;
  const double _t71 = _hc0[18]*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t72 = (0.1e1 / 0.12e2)*_t49;
  const double _t78 = -_hc0[25]*_t74 - _t55*_t75 - _t60*_t77;
  const double _t79 = my_piecewise3(_t8, 0, _hc1[0]*_t78 - _t17*_t31*_t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _t35*_t49;
  const double _t81 = _hc0[16]*_t80;
  const double _t84 = _t16*_t65;
  const double _t85 = -_hc0[26]*_t82 - _t60*_t83 - _t76*_t84;
  const double _t86 = my_piecewise3(_t8, 0, _hc1[0]*_t85 - 0.1e1 / 0.12e2*_t16*_t81);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc0[27]*_t88;
  const double _t90 = _hc0[18]*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t91 = (0.1e1 / 0.24e2)*_t49;
  const double _t95 = _hc0[26]*_t32;
  const double _t96 = _t48*_t95;
  const double _t98 = (0.1e1 / 0.3e1)*_hc0[15]*_t29*_t54 + (0.5e1 / 0.12e2)*_hc0[16]*_t29*_t43*tau_s - _hc0[25]*_t73*_t92 - _hc0[31]*_t94 - _t96*_t97;
  const double _t99 = my_piecewise3(_t8, 0, -_hc0[25]*_t32*_t43*_t91 + _hc1[0]*_t98 + _t30*_t31*_t91);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _hc0[32]*_t15;
  const double _t102 = _t48*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t104 = (0.2e1 / 0.9e1)*_hc0[0];
  const double _t105 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t108 = _hc1[9]*_t106*_t107;
  const double _t109 = _t108*_t31;
  const double _t110 = _t49*_t56;
  const double _t113 = _hc0[1]*_t112;
  const double _t115 = _hc0[15]*_t11;
  const double _t116 = _hc0[2]*_t51;
  const double _t118 = -_hc0[16]*_t117 - _t116*tau_s;
  const double _t119 = _t118*_t51;
  const double _t120 = _hc0[16]*_t51;
  const double _t121 = -_hc0[25]*_t117 - _t120*tau_s;
  const double _t122 = _t113*tau_s + _t114*_t115 - _t117*_t121 - _t119*tau_s;
  const double _t123 = my_piecewise3(_t8, 0, _hc1[0]*_t122 + _t104*_t49*_t54 + _t105*_t109 - _t110*_t111);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = (0.2e1 / 0.9e1)*_t49;
  const double _t125 = (0.1e1 / 0.36e2)*_hc0[1];
  const double _t126 = _t111*_t49;
  const double _t127 = _hc0[2]*_t48;
  const double _t129 = _hc0[16]*_t13;
  const double _t131 = -_hc0[17]*_t130 - _hc0[3]*_t59 - _t116;
  const double _t133 = -_hc0[17]*_t59 - _hc0[26]*_t130 - _t120;
  const double _t134 = _t113 + _t114*_t129 - _t117*_t133 - _t119 + _t127*_t128 - _t131*_t132;
  const double _t135 = my_piecewise3(_t8, 0, _hc0[1]*_t124*_t43 + _hc1[0]*_t134 + _t108*_t125*_t35 - _t126*_t61);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t136 = _hc0[3]*_t128;
  const double _t137 = _hc0[17]*_t114;
  const double _t138 = _hc0[27]*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _t49*_t73;
  const double _t140 = _t108*_t43;
  const double _t146 = -_hc0[16]*_t144 - _hc0[17]*_t145 - _hc0[26]*_t74;
  const double _t147 = _t146*_t51;
  const double _t148 = -_hc0[25]*_t144 - _hc0[26]*_t145 - _hc0[31]*_t74;
  const double _t149 = _hc0[25]*_t141 + _t115*_t142 - _t117*_t148 - _t121*_t144 + _t129*_t143*_t16 - _t147*tau_s;
  const double _t150 = my_piecewise3(_t8, 0, _hc1[0]*_t149 - _t126*_t78 + (0.1e1 / 0.9e1)*_t139*_t17 + (0.1e1 / 0.72e2)*_t140*_t17);
  const double _t156 = _hc1[12]/M_PI;
  const double _t157 = _t156*_t43;
  const double _t158 = (0.14e2 / 0.27e2)*_t49;
  const double _t159 = (0.1e1 / 0.9e1)*_t108;
  const double _t160 = _hc1[5]*_t1*_t7;
  const double _t162 = _hc0[1]*_t161;
  const double _t164 = _hc0[15]*_t35;
  const double _t165 = _hc0[2]*_t112;
  const double _t167 = _hc0[3]*_t51;
  const double _t168 = -_hc0[17]*_t117 - _t167*tau_s;
  const double _t169 = _t168*_t51;
  const double _t170 = _hc0[17]*_t51;
  const double _t171 = -_hc0[26]*_t117 - _t170*tau_s;
  const double _t172 = _hc0[16]*_t166 - _t117*_t171 + _t165*tau_s - _t169*tau_s;
  const double _t173 = _t172*_t51;
  const double _t174 = _hc0[16]*_t112;
  const double _t175 = _t171*_t51;
  const double _t176 = _hc0[26]*_t51;
  const double _t177 = -_hc0[31]*_t117 - _t176*tau_s;
  const double _t178 = _hc0[25]*_t166 - _t117*_t177 + _t174*tau_s - _t175*tau_s;
  const double _t179 = (0.56e2 / 0.9e1)*_t11*_t121*_t2 - _t117*_t178 + (0.80e2 / 0.9e1)*_t118*_t73*tau_s - _t162*tau_s - _t163*_t164 - _t173*tau_s;
  const double _t180 = my_piecewise3(_t8, 0, -_hc0[0]*_t11*_t158 - _hc0[0]*_t159*_t73 + _hc1[0]*_t179 + (0.2e1 / 0.3e1)*_hc1[5]*_t4*_t5*_t54*_t56 + (0.1e1 / 0.12e2)*_hc1[9]*_t106*_t107*_t31*_t56 - _t105*_t157 - _t122*_t160);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t181 = _hc0[2]*tau_s;
  const double _t182 = _hc0[16]*_t163;
  const double _t183 = -_hc0[18]*_t59 - _hc0[27]*_t130 - _t170;
  const double _t184 = _hc0[26]*_t13;
  const double _t185 = _hc0[15]*_t48;
  const double _t186 = _hc0[16]*tau_s;
  const double _t189 = -_hc0[26]*_t144 - _hc0[27]*_t145 - _hc0[32]*_t74;
  const double _t191 = -_hc0[18]*_t132 - _hc0[27]*_t117;
  const double _t192 = -_hc0[27]*_t132 - _hc0[32]*_t117;
  const double _t193 = _hc0[17]*_t190 + _hc0[26]*_t166 - _t117*_t192 - _t132*_t191;
#endif

  const double f = my_piecewise3(_t8, 0, _t9*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t8, 0, _t10*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t8, 0, _t12*n_s);
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dtau_s3 = my_piecewise3(_t8, 0, _t14*n_s);
  out[3] = d3f_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[4]*_hc1[0]*_t15));
  out[4] = d4f_dtau_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[5] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[6] = d2f_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s_dtau_s2 = 0;
  out[7] = d3f_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s_dtau_s3 = 0;
  out[8] = d4f_dlapl_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s2 = 0;
  out[9] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s2_dtau_s = 0;
  out[10] = d3f_dlapl_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s2_dtau_s2 = 0;
  out[11] = d4f_dlapl_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dlapl_s3 = 0;
  out[12] = d3f_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dlapl_s3_dtau_s = 0;
  out[13] = d4f_dlapl_s3_dtau_s;
  const double d4f_dlapl_s4 = 0;
  out[14] = d4f_dlapl_s4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t8, 0, _t19*n_s);
  out[15] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23*n_s);
  out[16] = d2f_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26*n_s);
  out[17] = d3f_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[18]*_t20*_t27));
  out[18] = d4f_dsigma_ss_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[19] = d2f_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s_dtau_s = 0;
  out[20] = d3f_dsigma_ss_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s_dtau_s2 = 0;
  out[21] = d4f_dsigma_ss_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss_dlapl_s2 = 0;
  out[22] = d3f_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss_dlapl_s2_dtau_s = 0;
  out[23] = d4f_dsigma_ss_dlapl_s2_dtau_s;
  const double d4f_dsigma_ss_dlapl_s3 = 0;
  out[24] = d4f_dsigma_ss_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t8, 0, _t33*n_s);
  out[25] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36*n_s);
  out[26] = d3f_dsigma_ss2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[27]*_hc1[0]*_t32*_t37 - _t25*_t34));
  out[27] = d4f_dsigma_ss2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss2_dlapl_s = 0;
  out[28] = d3f_dsigma_ss2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss2_dlapl_s_dtau_s = 0;
  out[29] = d4f_dsigma_ss2_dlapl_s_dtau_s;
  const double d4f_dsigma_ss2_dlapl_s2 = 0;
  out[30] = d4f_dsigma_ss2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t46*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc0[26]*_t35*_t39*_t42 + _hc0[32]*_t45*_t47 + _t22*_t40));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[25]*_hc1[0]*_t31/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[34]*_hc1[0]*_t42*_t48 - 0.15e2 / 0.16e2*_hc1[0]*_t41/pow(sigma_ss, 0.7e1 / 0.2e1) - _t40*_t44));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t57*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t10 + _t62*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t12 + _t67*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t14 + n_s*my_piecewise3(_t8, 0, -_hc0[3]*_t49*_t68 + _hc1[0]*(-0.5e1*_t64 - _t69/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t70*_t71)));
  out[38] = d4f_dn_s_dtau_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dlapl_s = 0;
  out[39] = d2f_dn_s_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s_dtau_s = 0;
  out[40] = d3f_dn_s_dlapl_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s_dtau_s2 = 0;
  out[41] = d4f_dn_s_dlapl_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dlapl_s2 = 0;
  out[42] = d3f_dn_s_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dlapl_s2_dtau_s = 0;
  out[43] = d4f_dn_s_dlapl_s2_dtau_s;
  const double d4f_dn_s_dlapl_s3 = 0;
  out[44] = d4f_dn_s_dlapl_s3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t19 + _t79*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23 + _t86*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26 + n_s*my_piecewise3(_t8, 0, -_hc0[17]*_t72*_t87 + _hc1[0]*(-_t70*_t90 - 0.7e1 / 0.3e1*_t84 - 0.2e1 / 0.3e1*_t89)));
  out[47] = d4f_dn_s_dsigma_ss_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dlapl_s = 0;
  out[48] = d3f_dn_s_dsigma_ss_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dlapl_s_dtau_s = 0;
  out[49] = d4f_dn_s_dsigma_ss_dlapl_s_dtau_s;
  const double d4f_dn_s_dsigma_ss_dlapl_s2 = 0;
  out[50] = d4f_dn_s_dsigma_ss_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t33 + _t99*n_s);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36 + n_s*my_piecewise3(_t8, 0, _hc1[0]*((0.3e1 / 0.4e1)*_hc0[16]*_t29*_t43 + (0.5e1 / 0.12e2)*_hc0[17]*_t29*_t47*tau_s - _t100*_t93 - _t101*_t89 - 0.3e1 / 0.4e1*_t96) + (0.1e1 / 0.24e2)*_t29*_t81 - _t47*_t91*_t95));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t46 + n_s*my_piecewise3(_t8, 0, -0.1e1 / 0.16e2*_hc0[15]*_t31*_t38*_t49 + (0.1e1 / 0.16e2)*_hc0[25]*_hc1[5]*_t4*_t42*_t43*_t5 - 0.1e1 / 0.48e2*_hc0[31]*_t102*_t29 + _hc1[0]*((0.1e1 / 0.2e1)*_hc0[25]*_t42*_t73 + (0.5e1 / 0.8e1)*_hc0[26]*_t42*_t48*tau_s - _hc0[34]*_t32*_t68 - 0.5e1 / 0.24e2*_t100*_t103 - 0.1e1 / 0.2e1*_t38*_t55 - 0.5e1 / 0.8e1*_t38*_t60*tau_s)));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t123*n_s + 0.2e1*_t57);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t135*n_s + 0.2e1*_t62);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t67 + n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.36e2)*_hc0[2]*_t108*_t37 + _hc0[2]*_t124*_t47 + _hc1[0]*(-_t117*(-_hc0[17]*_t63 - _hc0[18]*_t37*_t58 - _t138*_t53) + (0.80e2 / 0.9e1)*_t127 - 0.10e2 / 0.3e1*_t131*_t31 - _t132*(-_hc0[3]*_t63 - _t37*_t69 - _t47*_t71) + _t136*_t88 + _t137*_t15) - _t126*_t66));
  out[57] = d4f_dn_s2_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dlapl_s = 0;
  out[58] = d3f_dn_s2_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dlapl_s_dtau_s = 0;
  out[59] = d4f_dn_s2_dlapl_s_dtau_s;
  const double d4f_dn_s2_dlapl_s2 = 0;
  out[60] = d4f_dn_s2_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, _t150*n_s + 0.2e1*_t79);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t86 + n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.9e1)*_hc0[16]*_t102*_t16 + _hc0[16]*_t108*_t151*_t47 + _hc1[0]*((0.34e2 / 0.9e1)*_hc0[16]*_t13*_t16 + (0.20e2 / 0.9e1)*_hc0[17]*_t15*_t16*tau_s + (0.14e2 / 0.9e1)*_hc0[26]*_t27 - _t117*(-_hc0[26]*_t152 - _hc0[32]*_t82 - _t138*_t77) - _t132*(-_hc0[17]*_t152 - 0.5e1 / 0.6e1*_hc0[18]*_t153*_t16 - _hc0[27]*_t82) - _t133*_t144 - _t147) - _t126*_t85));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t99 + n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_hc0[25]*_hc1[5]*_t13*_t32*_t4*_t5 + (0.1e1 / 0.144e3)*_hc0[25]*_hc1[9]*_t106*_t107*_t32*_t48 + _hc1[0]*((0.7e1 / 0.9e1)*_hc0[25]*_t24*_t32 + (0.10e2 / 0.9e1)*_hc0[26]*_t27*_t32*tau_s + (0.7e1 / 0.9e1)*_hc0[31]*_t16*_t37 - 0.10e2 / 0.9e1*_t103*_t129 - 0.7e1 / 0.9e1*_t115*_t29 - _t117*((0.1e1 / 0.3e1)*_hc0[25]*_t29*_t54 + (0.5e1 / 0.12e2)*_hc0[26]*_t29*_t43*tau_s - _hc0[31]*_t155 - _hc0[32]*_t101*_t48 - _hc0[34]*_t94) + (0.1e1 / 0.3e1)*_t121*_t29*_t54 - _t132*((0.1e1 / 0.3e1)*_hc0[16]*_t29*_t54 + (0.5e1 / 0.12e2)*_hc0[17]*_t29*_t43*tau_s - _hc0[26]*_t155 - _hc0[27]*_t32*_t48*_t97 - _hc0[32]*_t94) - _t148*_t154*_t16) - _t126*_t98 - 0.1e1 / 0.18e2*_t139*_t30 - 0.1e1 / 0.144e3*_t140*_t30));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t123 + _t180*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t135 + n_s*my_piecewise3(_t8, 0, -_hc0[1]*_t13*_t158 - _hc0[1]*_t159*_t48 + _hc1[0]*((0.56e2 / 0.9e1)*_t11*_t133*_t2 - _t117*(_hc0[17]*_t128*_t48 + _t114*_t184 - _t117*(-_hc0[27]*_t59 - _hc0[32]*_t130 - _t176) - _t132*_t183 + _t174 - _t175) + (0.80e2 / 0.9e1)*_t118*_t73 + (0.80e2 / 0.9e1)*_t131*_t73*tau_s - _t132*(-_t117*_t183 + _t13*_t137 - _t132*(-_hc0[4]*_t59 - _t167 - _t43*_t71) + _t136*_t48 + _t165 - _t169) - _t162 - _t173 - 0.440e3 / 0.27e2*_t181*_t27 - _t182*_t37) + (0.2e1 / 0.3e1)*_hc1[5]*_t4*_t5*_t54*_t61 + (0.1e1 / 0.12e2)*_hc1[9]*_t106*_t107*_t31*_t61 - _t125*_t156*_t47 - _t134*_t160));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t150 + n_s*my_piecewise3(_t8, 0, _hc1[0]*(-0.140e3 / 0.27e2*_hc0[25]*_t47 + (0.28e2 / 0.9e1)*_t11*_t121*_t16 + (0.56e2 / 0.9e1)*_t11*_t148*_t2 - _t117*(_hc0[25]*_t187 + _hc0[31]*_t141 - _t117*(-_hc0[31]*_t144 - _hc0[32]*_t145 - _hc0[34]*_t74) - _t132*_t189 - _t144*_t177 + _t184*_t188) - _t132*(_hc0[16]*_t187 + _hc0[17]*_t13*_t188 + _hc0[26]*_t141 - _t117*_t189 - _t132*(-_hc0[17]*_t144 - _hc0[27]*_t74 - _t43*_t90) - _t144*_t171) - _t144*_t178 + (0.80e2 / 0.9e1)*_t146*_t73*tau_s - 0.140e3 / 0.27e2*_t16*_t164 - 0.220e3 / 0.27e2*_t186*_t87) + (0.2e1 / 0.3e1)*_hc1[5]*_t4*_t5*_t54*_t78 + (0.1e1 / 0.12e2)*_hc1[9]*_t106*_t107*_t31*_t78 - 0.1e1 / 0.18e2*_t108*_t13*_t17 - _t149*_t160 - _t151*_t156*_t185 - 0.7e1 / 0.27e2*_t17*_t24*_t49));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t180 + n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[14]*_t4*_t48/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc0[0]*_t108*_t24 + (0.140e3 / 0.81e2)*_hc0[0]*_t80 + _hc1[0]*((0.6160e4 / 0.81e2)*_hc0[1]*_t153 + (0.28e2 / 0.3e1)*_t11*_t178*_t2 - _t117*(-_hc0[25]*_t163*_t35 + (0.56e2 / 0.9e1)*_t11*_t177*_t2 - _t117*(_hc0[26]*_t190 + _hc0[31]*_t166 - _t117*(-_hc0[32]*_t132 - _hc0[34]*_t117) - _t132*_t192) - _t132*_t193 - _t161*_t186 + (0.80e2 / 0.9e1)*_t171*_t73*tau_s) - 0.440e3 / 0.9e1*_t118*_t24*tau_s - 0.280e3 / 0.9e1*_t121*_t2*_t35 - _t132*((0.56e2 / 0.9e1)*_t11*_t171*_t2 - _t117*_t193 - _t132*(_hc0[3]*_t190 + _t11*_t137 - _t117*_t191 - _t132*(-_hc0[4]*_t132 - _t54*_t71)) - _t161*_t181 + (0.80e2 / 0.9e1)*_t168*_t73*tau_s - _t182*_t35) + (0.40e2 / 0.3e1)*_t172*_t73*tau_s + (0.3640e4 / 0.81e2)*_t185*_t2) - 0.2e1 / 0.3e1*_t1*_t179*_t49 + _t104*_t13*_t156 - 0.4e1 / 0.9e1*_t108*_t56*_t73 + (0.1e1 / 0.6e1)*_t109*_t122 - 0.56e2 / 0.27e2*_t11*_t110 + _t122*_t154*_t49 - 0.1e1 / 0.9e1*_t157*_t56));
  out[69] = d4f_dn_s4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = (rs * rs);
  const double _t6 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*_t5 + 0.22308199064000001*rs;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = xc_log1p(_t7);
  const double _t9 = _t2*_t8;
  const double _t10 = 0.029729725187999999*_t3 + 0.3497952466*_t4 + 0.016775784198*_t5 + 0.12236585478000001*rs;
  const double _t11 = (0.1e1 / (_t10));
  const double _t12 = xc_log1p(_t11);
  const double _t13 = -0.00375733525*rs - 0.0337738;
  const double _t14 = 0.58482236226346462*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / ((0.2e1*_t16 - 0.2e1)));
  const double _t18 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t19 = _t17*(0.2e1*_t16 + _t18 - 0.2e1);
  const double _t20 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t21 = -_t20;
  const double _t22 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t23 = (0.1e1 / (_t22));
  const double _t24 = xc_log1p(_t23);
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = 0.0021973736767207854*_t12;
  const double _t26 = sqrt(rs);
  const double _t27 = (0.1e1 / (_t4));
  const double _t28 = -0.15698627151*_t26 - 0.219483242115*_t27 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t29 = (0.1e1 / (_t22 * _t22));
  const double _t30 = _t23 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = -0.044594587781999998*_t26 - 0.1748976233*_t27 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t33 = (0.1e1 / (_t10 * _t10));
  const double _t34 = _t11 + 0.1e1;
  const double _t35 = (0.1e1 / (_t34));
  const double _t36 = -0.15279835421999999*_t26 - 0.23615562998999998*_t27 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t37 = _t7 + 0.1e1;
  const double _t38 = (0.1e1 / (_t37));
  const double _t39 = _t38/(_t6 * _t6);
  const double _t40 = _t2*_t39;
  const double _t41 = _t36*_t40 - 0.01328816518*_t8;
  const double _t42 = _t33*_t35;
  const double _t43 = _t14*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = (0.1e1 / (_t26));
  const double _t45 = pow(rs, -0.3e1 / 0.2e1);
  const double _t46 = -0.076399177109999994*_t44 + 0.11807781499499999*_t45 - 0.061303398631999996;
  const double _t47 = _t40*_t46;
  const double _t48 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t49 = (0.1e1 / (_t37 * _t37));
  const double _t50 = (_t36 * _t36);
  const double _t51 = _t49*_t50;
  const double _t52 = _t48*_t51;
  const double _t53 = -0.30559670843999998*_t26 - 0.47231125997999995*_t27 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t54 = _t2*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t56 = _t36*_t38;
  const double _t57 = _t55*_t56;
  const double _t58 = _t54*_t57;
  const double _t59 = _t19*_t42;
  const double _t60 = -0.022297293890999999*_t44 + 0.08744881165*_t45 - 0.033551568396000001;
  const double _t61 = _t43*_t60;
  const double _t62 = (0.1e1 / (_t10 * _t10 * _t10 * _t10));
  const double _t63 = (0.1e1 / (_t34 * _t34));
  const double _t64 = (_t32 * _t32);
  const double _t65 = _t63*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = _t14*_t19;
  const double _t68 = _t35/(_t10 * _t10 * _t10);
  const double _t69 = -0.089189175563999995*_t26 - 0.3497952466*_t27 - 0.067103136792000001*rs - 0.24473170956000001;
  const double _t70 = _t32*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t14*_t71;
  const double _t73 = _t29*_t31;
  const double _t74 = -0.078493135754999999*_t44 + 0.1097416210575*_t45 - 0.038873945837999996;
  const double _t75 = _t21*_t73;
  const double _t76 = 0.0021973736767207854*rs + 0.019751673498613801;
  const double _t77 = (0.1e1 / (_t22 * _t22 * _t22 * _t22));
  const double _t78 = (0.1e1 / (_t30 * _t30));
  const double _t79 = (_t28 * _t28);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t2*_t48;
  const double _t83 = -0.31397254301999999*_t26 - 0.43896648423000001*_t27 - 0.077747891675999992*rs - 0.38538166278000002;
  const double _t84 = _t21*_t83;
  const double _t85 = (0.1e1 / (_t22 * _t22 * _t22));
  const double _t86 = _t28*_t31*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = (0.1e1 / (_t3));
  const double _t88 = pow(rs, -0.5e1 / 0.2e1);
  const double _t89 = 0.038199588554999997*_t87 - 0.17711672249249999*_t88;
  const double _t90 = _t40*_t89;
  const double _t91 = 0.039864495540000003*_t52;
  const double _t92 = 0.026576330360000001*rs + 0.1243628;
  const double _t93 = (_t36 * _t36 * _t36);
  const double _t94 = (0.1e1 / (_t37 * _t37 * _t37));
  const double _t95 = pow(_t6, -0.6e1);
  const double _t96 = _t94*_t95;
  const double _t97 = _t93*_t96;
  const double _t98 = 0.039864495540000003*_t53*_t57;
  const double _t99 = -0.15279835421999999*_t44 + 0.23615562998999998*_t45 - 0.12260679726399999;
  const double _t100 = _t57*_t99;
  const double _t101 = _t100*_t2;
  const double _t102 = _t36*_t49;
  const double _t103 = _t102*_t99;
  const double _t104 = _t103*_t82;
  const double _t105 = _t46*_t82;
  const double _t106 = _t102*_t105;
  const double _t107 = _t38*_t55;
  const double _t108 = _t107*_t46;
  const double _t109 = 0.2e1*_t54;
  const double _t110 = _t108*_t109;
  const double _t111 = -0.61119341687999995*_t26 - 0.94462251995999991*_t27 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t112 = pow(_t6, -0.5e1);
  const double _t113 = _t112*_t51;
  const double _t114 = _t113*_t2;
  const double _t115 = _t111*_t114;
  const double _t116 = _t113*_t54;
  const double _t117 = 0.011148646945499999*_t87 - 0.13117321747499999*_t88;
  const double _t118 = _t117*_t43;
  const double _t119 = (_t32 * _t32 * _t32);
  const double _t120 = (0.1e1 / (_t34 * _t34 * _t34));
  const double _t121 = pow(_t10, -0.6e1);
  const double _t122 = _t120*_t121;
  const double _t123 = _t119*_t122;
  const double _t124 = 1.1696447245269292*_t13;
  const double _t125 = -0.45839506265999996*_t26 - 0.70846688996999996*_t27 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t126 = _t125*_t53;
  const double _t127 = _t126*_t56;
  const double _t128 = _t127*_t82;
  const double _t129 = 0.0065921210301623562*_t71;
  const double _t130 = -0.044594587781999998*_t44 + 0.1748976233*_t45 - 0.067103136792000001;
  const double _t131 = _t62*_t63;
  const double _t132 = _t14*_t32;
  const double _t133 = _t131*_t132;
  const double _t134 = _t130*_t133;
  const double _t135 = _t131*_t60;
  const double _t136 = _t132*_t135;
  const double _t137 = _t130*_t68;
  const double _t138 = _t132*_t137;
  const double _t139 = _t68*_t69;
  const double _t140 = _t139*_t60;
  const double _t141 = _t124*_t140;
  const double _t142 = -0.17837835112799999*_t26 - 0.6995904932*_t27 - 0.134206273584*rs - 0.48946341912000002;
  const double _t143 = pow(_t10, -0.5e1);
  const double _t144 = _t143*_t65;
  const double _t145 = _t14*_t144;
  const double _t146 = _t142*_t145;
  const double _t147 = _t145*_t69;
  const double _t148 = -0.13378376334600001*_t26 - 0.52469286989999997*_t27 - 0.100654705188*rs - 0.36709756434000002;
  const double _t149 = _t148*_t35*_t62;
  const double _t150 = _t149*_t70;
  const double _t151 = 0.039246567877499999*_t87 - 0.16461243158625*_t88;
  const double _t152 = (_t28 * _t28 * _t28);
  const double _t153 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t154 = pow(_t22, -0.6e1);
  const double _t155 = _t153*_t154;
  const double _t156 = _t152*_t155;
  const double _t157 = -0.15698627151*_t44 + 0.219483242115*_t45 - 0.077747891675999992;
  const double _t158 = _t157*_t21;
  const double _t159 = _t77*_t78;
  const double _t160 = _t159*_t28;
  const double _t161 = _t21*_t74;
  const double _t162 = _t31*_t85;
  const double _t163 = _t162*_t74;
  const double _t164 = 0.2e1*_t84;
  const double _t165 = -0.62794508603999999*_t26 - 0.87793296846000002*_t27 - 0.15549578335199998*rs - 0.77076332556000005;
  const double _t166 = pow(_t22, -0.5e1);
  const double _t167 = _t166*_t80;
  const double _t168 = _t167*_t21;
  const double _t169 = -0.47095881452999999*_t26 - 0.65844972634499999*_t27 - 0.11662183751399999*rs - 0.57807249417000006;
  const double _t170 = _t169*_t84;
  const double _t171 = _t28*_t31*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t172 = pow(rs, -2.5);
  const double _t173 = pow(rs, -0.7e1 / 0.2e1);
  const double _t174 = _t40*(-0.057299382832499995*_t172 + 0.44279180623124997*_t173);
  const double _t175 = 0.10630532144*_t97;
  const double _t176 = (_t46 * _t46)*_t49;
  const double _t177 = 0.079728991080000006*rs + 0.37308839999999999;
  const double _t178 = (_t36 * _t36 * _t36 * _t36)/((_t37 * _t37 * _t37 * _t37)*pow(_t6, 0.8e1));
  const double _t179 = 0.053152660720000001*_t48;
  const double _t180 = _t103*_t179;
  const double _t181 = _t102*_t46;
  const double _t182 = _t179*_t181;
  const double _t183 = 0.053152660720000001*_t100;
  const double _t184 = 0.10630532144*_t108*_t53;
  const double _t185 = _t105*_t49*_t99;
  const double _t186 = _t2*_t99;
  const double _t187 = 0.3e1*_t108*_t186;
  const double _t188 = 0.076399177109999994*_t87 - 0.35423344498499998*_t88;
  const double _t189 = _t188*_t2*_t57;
  const double _t190 = 0.032486556321720157*_t26 + 0.050209200311905303*_t27 + 0.013033754993878433*rs + 0.047429605444920545;
  const double _t191 = 0.016243278160860079*_t26 + 0.025104600155952651*_t27 + 0.0065168774969392163*rs + 0.023714802722460272;
  const double _t192 = _t102*_t82;
  const double _t193 = 0.2e1*_t192*_t89;
  const double _t194 = _t188*_t192;
  const double _t195 = 0.3e1*_t107*_t54*_t89;
  const double _t196 = -0.22919753132999998*_t44 + 0.35423344498499998*_t45 - 0.18391019589599999;
  const double _t197 = 0.2e1*_t2;
  const double _t198 = _t50*_t96;
  const double _t199 = _t197*_t198;
  const double _t200 = _t196*_t199;
  const double _t201 = 0.2e1*_t186*_t198;
  const double _t202 = _t199*_t46;
  const double _t203 = _t114*(-0.30559670843999998*_t44 + 0.47231125997999995*_t45 - 0.24521359452799998);
  const double _t204 = 0.2e1*_t99;
  const double _t205 = _t114*_t204;
  const double _t206 = _t93*_t94/pow(_t6, 0.7e1);
  const double _t207 = _t197*_t206;
  const double _t208 = _t207*(-0.91679012531999993*_t26 - 1.4169337799399999*_t27 - 0.36782039179199999*rs - 1.33849194384);
  const double _t209 = _t111*_t207;
  const double _t210 = _t109*_t206;
  const double _t211 = _t43*(-0.016722970418250001*_t172 + 0.32793304368749998*_t173);
  const double _t212 = _t131*(_t60 * _t60);
  const double _t213 = _t127*_t179;
  const double _t214 = (_t32 * _t32 * _t32 * _t32)/(pow(_t10, 0.8e1)*(_t34 * _t34 * _t34 * _t34));
  const double _t215 = _t56*_t82;
  const double _t216 = _t196*_t215*_t53;
  const double _t217 = _t103*_t112;
  const double _t218 = _t111*_t197*_t217;
  const double _t219 = _t217*_t54;
  const double _t220 = _t111*_t2;
  const double _t221 = _t112*_t181;
  const double _t222 = _t220*_t221;
  const double _t223 = _t109*_t221;
  const double _t224 = _t125*_t204*_t215;
  const double _t225 = 0.3e1*_t105*_t126*_t38;
  const double _t226 = 0.0087894947068831416*_t32;
  const double _t227 = _t130*_t226;
  const double _t228 = _t131*_t227;
  const double _t229 = _t135*_t226;
  const double _t230 = _t227*_t68;
  const double _t231 = 0.017578989413766283*_t140;
  const double _t232 = _t130*_t14;
  const double _t233 = _t135*_t232;
  const double _t234 = 1.7544670867903939*_t13;
  const double _t235 = _t234*_t60;
  const double _t236 = _t137*_t235;
  const double _t237 = -0.76399177109999994*_t26 - 1.1807781499499999*_t27 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t238 = _t220*_t237*_t51*_t95;
  const double _t239 = _t51*_t54*_t95;
  const double _t240 = _t237*_t239;
  const double _t241 = _t125*_t239;
  const double _t242 = _t117*_t124*_t131*_t32;
  const double _t243 = 0.022297293890999999*_t87 - 0.26234643494999998*_t88;
  const double _t244 = _t133*_t243;
  const double _t245 = _t117*_t139*_t234;
  const double _t246 = _t132*_t243*_t68;
  const double _t247 = 0.0087894947068831416*_t144*_t19;
  const double _t248 = -0.066891881673000003*_t44 + 0.26234643494999998*_t45 - 0.100654705188;
  const double _t249 = _t122*_t64;
  const double _t250 = _t124*_t249;
  const double _t251 = _t248*_t250;
  const double _t252 = _t130*_t250;
  const double _t253 = _t124*_t60;
  const double _t254 = _t249*_t253;
  const double _t255 = _t145*(-0.089189175563999995*_t44 + 0.3497952466*_t45 - 0.134206273584);
  const double _t256 = _t124*_t130;
  const double _t257 = _t144*_t256;
  const double _t258 = _t119*_t120*_t124/pow(_t10, 0.7e1);
  const double _t259 = _t258*(-0.26756752669200001*_t26 - 1.0493857397999999*_t27 - 0.201309410376*rs - 0.73419512868000003);
  const double _t260 = _t142*_t258;
  const double _t261 = _t258*_t69;
  const double _t262 = _t111*_t112*_t125*_t54*_t56;
  const double _t263 = 0.0087894947068831416*_t150;
  const double _t264 = _t256*_t32;
  const double _t265 = _t143*_t63;
  const double _t266 = _t142*_t265;
  const double _t267 = _t264*_t266;
  const double _t268 = _t265*_t70;
  const double _t269 = _t232*_t268;
  const double _t270 = _t132*_t266*_t60;
  const double _t271 = _t253*_t268;
  const double _t272 = _t248*_t62;
  const double _t273 = _t35*_t70;
  const double _t274 = _t273*_t67;
  const double _t275 = _t149*_t264;
  const double _t276 = _t149*_t235*_t69;
  const double _t277 = -0.22297293890999997*_t26 - 0.87448811650000002*_t27 - 0.16775784197999999*rs - 0.61182927389999997;
  const double _t278 = _t121*_t142*_t277*_t65;
  const double _t279 = _t121*_t65*_t69;
  const double _t280 = _t279*_t67;
  const double _t281 = _t142*_t143*_t148;
  const double _t282 = 0.025554068143999999*_t160;
  const double _t283 = _t21*(0.078493135754999999*_t87 - 0.32922486317249999*_t88);
  const double _t284 = 0.2e1*_t21;
  const double _t285 = -0.235479407265*_t44 + 0.32922486317249999*_t45 - 0.11662183751399999;
  const double _t286 = _t155*_t79;
  const double _t287 = 0.2e1*_t158;
  const double _t288 = _t152*_t153/pow(_t22, 0.7e1);
  const double _t289 = _t284*_t288;
  const double _t290 = _t169*_t171;
  const double _t291 = _t14*_t273;
  const double _t292 = _t166*_t28*_t78;
  const double _t293 = _t165*_t292;
  const double _t294 = _t170*_t31;
  const double _t295 = _t14*_t279;
  const double _t296 = _t154*_t80;
  const double _t297 = _t296*(-0.78493135754999999*_t26 - 1.0974162105750001*_t27 - 0.19436972918999998*rs - 0.96345415695000003);
#endif

  const double f = -_t15*_t19 + _t19*(_t15 + _t21*_t24 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t19*_t25 - _t19*_t32*_t43 + _t19*(0.58482236226346462*_t13*_t32*_t33*_t35 + _t21*_t28*_t29*_t31 - 0.0063885170359999997*_t24 - _t25 - _t41) + _t41;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t52 - _t19*_t61 - _t19*_t72 + _t19*(_t20*_t81 + _t39*(-0.0040608195402150197*_t26 - 0.0062761500389881628*_t27 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t42*(0.0001959819466327623*_t26 + 0.0007686308671208958*_t27 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t47 + _t51*_t82 - _t58 + _t61 + _t66*_t76 + _t72 + _t73*(0.0020058189399195128*_t26 + 0.0028043448627363804*_t27 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t74*_t75 + _t84*_t86) + 0.0043947473534415708*_t32*_t59 - 0.026576330360000001*_t36*_t39 + _t47 + _t58 + _t66*_t67;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t101 - _t104 - _t106 + _t110 - _t115 - _t116 - _t118*_t19 - _t123*_t124*_t19 + _t128 + _t129*_t19 + _t134*_t19 + _t136*_t19 - _t138*_t19 - _t141*_t19 + _t146*_t19 + _t147*_t19 - _t150*_t67 + _t17*_t66*(-0.013184242060324712*_t16 - 0.0065921210301623562*_t18 + 0.013184242060324712) + _t19*(-_t101 + _t104 + _t106 - _t110 + _t115 + _t116 + _t118 + _t123*(-0.0043947473534415708*rs - 0.039503346997227602) - _t128 - _t129 - _t134 - _t136 + _t138 + _t14*_t150 + _t141 - _t146 - _t147 + _t151*_t75 + _t156*(-0.012777034071999999*rs - 0.062181399999999998) - _t158*_t160 + _t158*_t86 - _t160*_t161 + _t163*_t164 - _t165*_t168 - _t167*_t84 + _t170*_t171 + _t39*(-0.003045614655161265*_t44 + 0.0047071125292411226*_t45 - 0.0024438290613522061) + _t42*(0.00014698645997457172*_t44 - 0.00057647315034067185*_t45 + 0.00022117599961820228) + 0.0065921210301623562*_t66 + _t73*(0.0015043642049396347*_t44 - 0.0021032586470522852*_t45 + 0.00074504059572781287) + 0.019165551108000001*_t81 - 0.019165551108000001*_t83*_t86 - _t90 - _t91 + _t92*_t97 + _t98) - 0.039864495540000003*_t39*_t46 + 0.0065921210301623562*_t59*_t60 + _t90 + _t91 - _t92*_t97 - _t98;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*_t176*_t48 - _t113*_t190 - _t113*_t191 + 0.0087894947068831416*_t117*_t59 + _t123*_t17*(0.035157978827532566*_t16 + 0.017578989413766283*_t18 - 0.035157978827532566) + 3.5089341735807877*_t13*_t19*_t214 - _t142*_t247 + _t148*_t280 + _t174 - _t175 + _t177*_t178 + _t180 + _t182 - _t183 - _t184 - _t185 + _t187 + _t189 - _t19*_t211 - _t19*_t228 - _t19*_t229 + _t19*_t230 + _t19*_t231 + _t19*_t233 - _t19*_t236 + _t19*_t242 + _t19*_t244 - _t19*_t245 - _t19*_t246 - _t19*_t251 - _t19*_t252 - _t19*_t254 + _t19*_t255 + _t19*_t257 - _t19*_t259 - _t19*_t260 - _t19*_t261 + _t19*_t263 + _t19*_t267 + _t19*_t269 + _t19*_t270 + _t19*_t271 - _t19*_t275 - _t19*_t276 + _t19*(_t113*_t190 + _t113*_t191 - 0.017578989413766283*_t123 - _t14*_t278 + _t144*(-0.0015678555730620984*_t26 - 0.0061490469369671664*_t27 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t144*(-0.00078392778653104919*_t26 - 0.0030745234684835832*_t27 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t148*_t295 - _t151*_t160*_t284 + 0.3e1*_t151*_t162*_t84 - 0.051108136287999997*_t156 + _t157*_t282 - _t157*_t292*_t84 - 0.025554068143999999*_t157*_t86 - _t158*_t159*_t74 + 0.3e1*_t158*_t163 + _t159*_t20*(_t74 * _t74) - _t160*_t283 + 0.2e1*_t161*_t286 - _t161*_t293 - 0.051108136287999997*_t163*_t83 + _t164*_t288 - _t164*_t292*_t74 + _t165*_t166*_t28*_t294 - _t165*_t21*_t297 + _t165*_t289 - _t167*_t287 + _t167*(-0.016046551519356102*_t26 - 0.022434758901891044*_t27 - 0.0039735498438816684*rs - 0.019696138544256298) + _t167*(-0.0080232757596780512*_t26 - 0.011217379450945522*_t27 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t168*(-0.31397254301999999*_t44 + 0.43896648423000001*_t45 - 0.15549578335199998) - _t170*_t296 + _t171*_t285*_t84 - _t174 + _t175 + _t176*_t82 - _t177*_t178 - _t180 - _t182 + _t183 + _t184 + _t185 - _t187 - _t189 + _t193 + _t194 - _t195 - _t200 - _t201 - _t202 + _t203 + _t205 - _t208 - _t209 - _t210 + _t211 + _t212*_t76 + _t213 + _t214*(0.013184242060324712*rs + 0.11851004099168281) - _t216 + _t218 + _t219 + _t222 + _t223 - _t224 - _t225 + _t228 + _t229 - _t230 - _t231 - _t233 + _t236 + _t238 + _t240 + _t241 - _t242 - _t244 + _t245 + _t246 + _t251 + _t252 + _t254 - _t255 - _t257 + _t259 + _t260 + _t261 - _t262 - _t263 - _t267 - _t269 - _t270 - _t271 + _t272*_t291 + _t275 + _t276 - _t277*_t295 + _t281*_t291 + _t282*_t74 + _t283*_t86 + _t284*_t285*_t286 + _t286*_t287 + _t287*_t290 - _t287*_t293 + _t289*(-0.94191762905999998*_t26 - 1.31689945269*_t27 - 0.23324367502799997*rs - 1.1561449883400001) - 0.025554068143999999*_t290*_t83 + 0.3e1*_t294*_t74*_t77 - _t297*_t84 + _t39*(0.0020304097701075098*_t87 - 0.0094142250584822451*_t88) + _t42*(-9.7990973316381148e-5*_t87 + 0.0011529463006813436*_t88) + _t73*(-0.0010029094699597564*_t87 + 0.0042065172941045705*_t88) + _t75*(-0.058869851816249999*_t172 + 0.41153107896562502*_t173) + (_t28 * _t28 * _t28 * _t28)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t22, 0.8e1)*(_t30 * _t30 * _t30 * _t30))) - _t193 - _t194 + _t195 + _t200 + _t201 + _t202 - _t203 - _t205 + _t208 + _t209 + _t210 + _t212*_t67 - _t213 + _t216 - _t218 - _t219 - _t222 - _t223 + _t224 + _t225 - _t238 - _t240 - _t241 - _t247*_t69 + _t262 - _t272*_t274 - _t274*_t281 + _t277*_t280 + _t278*_t67 - 0.053152660720000001*_t39*_t89;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = pow(rs, 1.5);
  const double _t4 = sqrt(rs);
  const double _t5 = 0.10186556948*_t3 + 0.47231125997999995*_t4 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = sqrt(rs);
  const double _t9 = (0.1e1 / (_t4));
  const double _t10 = -0.15279835421999999*_t8 - 0.23615562998999998*_t9 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t11 = (0.1e1 / (_t5 * _t5));
  const double _t12 = _t6 + 0.1e1;
  const double _t13 = (0.1e1 / (_t12));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (_t8));
  const double _t16 = pow(rs, -0.3e1 / 0.2e1);
  const double _t17 = -0.076399177109999994*_t15 + 0.11807781499499999*_t16 - 0.061303398631999996;
  const double _t18 = _t14*_t17;
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t20 = (0.1e1 / (_t12 * _t12));
  const double _t21 = (_t10 * _t10);
  const double _t22 = _t20*_t21;
  const double _t23 = _t19*_t22;
  const double _t24 = _t13/(_t5 * _t5 * _t5);
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t10*_t2;
  const double _t27 = _t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = (0.1e1 / (_t3));
  const double _t29 = pow(rs, -0.5e1 / 0.2e1);
  const double _t30 = 0.038199588554999997*_t28 - 0.17711672249249999*_t29;
  const double _t31 = _t14*_t30;
  const double _t32 = (_t10 * _t10 * _t10);
  const double _t33 = (0.1e1 / (_t12 * _t12 * _t12));
  const double _t34 = pow(_t5, -0.6e1);
  const double _t35 = _t33*_t34;
  const double _t36 = _t32*_t35;
  const double _t37 = _t10*_t24;
  const double _t38 = -0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999;
  const double _t39 = _t26*_t38;
  const double _t40 = _t19*_t20;
  const double _t41 = _t17*_t40;
  const double _t42 = _t24*_t25;
  const double _t43 = _t17*_t42;
  const double _t44 = 0.2e1*_t2;
  const double _t45 = -0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002;
  const double _t46 = pow(_t5, -0.5e1);
  const double _t47 = _t22*_t46;
  const double _t48 = _t2*_t47;
  const double _t49 = -0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002;
  const double _t50 = _t13*_t19*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.053152660720000001*_t10;
  const double _t52 = _t2*_t38;
  const double _t53 = _t26*(0.076399177109999994*_t28 - 0.35423344498499998*_t29);
  const double _t54 = 0.3e1*_t2;
  const double _t55 = -0.22919753132999998*_t15 + 0.35423344498499998*_t16 - 0.18391019589599999;
  const double _t56 = _t21*_t35;
  const double _t57 = _t44*_t56;
  const double _t58 = _t32*_t33*_t44/pow(_t5, 0.7e1);
  const double _t59 = _t25*_t50;
  const double _t60 = _t13*_t27;
  const double _t61 = _t20*_t46;
  const double _t62 = 0.2e1*_t39;
  const double _t63 = _t17*_t61;
  const double _t64 = -0.76399177109999994*_t8 - 1.1807781499499999*_t9 - 0.30651699315999997*rs - 1.1154099531999999;
  const double _t65 = _t2*_t22*_t25*_t34;
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t23 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t24*_t27;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -0.039864495540000003*_t18 + _t2*_t31 + 0.039864495540000003*_t23 + _t24*_t39 - 0.039864495540000003*_t25*_t37 - _t25*_t48 - _t26*_t41 + _t27*_t50 + _t36*(-0.026576330360000001*rs - 0.1243628) - _t39*_t40 + _t43*_t44 - _t45*_t48;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _t1*(_t17 * _t17)*_t40 + (_t10 * _t10 * _t10 * _t10)*(0.079728991080000006*rs + 0.37308839999999999)/((_t12 * _t12 * _t12 * _t12)*pow(_t5, 0.8e1)) + _t14*_t2*(-0.057299382832499995*pow(rs, -2.5) + 0.44279180623124997/pow(rs, 0.7e1 / 0.2e1)) + 0.3e1*_t17*_t24*_t52 + _t17*_t54*_t59 + _t17*_t57 + _t19*_t55*_t60 - _t2*_t22*_t34*_t45*_t64 + _t24*_t53 + _t25*_t58 - 0.2e1*_t26*_t30*_t40 - _t26*_t45*_t63 - _t27*_t38*_t61 - 0.2e1*_t27*_t63 + _t30*_t42*_t54 - 0.053152660720000001*_t31 - 0.10630532144*_t36 - 0.053152660720000001*_t37*_t38 + _t38*_t40*_t51 - 0.2e1*_t38*_t48 - _t40*_t53 + _t41*_t51 - _t41*_t52 - 0.10630532144*_t43 + _t45*_t46*_t49*_t60 + _t45*_t58 - _t45*_t61*_t62 + _t47*(-0.032486556321720157*_t8 - 0.050209200311905303*_t9 - 0.013033754993878433*rs - 0.047429605444920545) + _t47*(-0.016243278160860079*_t8 - 0.025104600155952651*_t9 - 0.0065168774969392163*rs - 0.023714802722460272) - _t48*(-0.30559670843999998*_t15 + 0.47231125997999995*_t16 - 0.24521359452799998) - _t49*_t65 + _t50*_t62 - _t51*_t59 + 0.2e1*_t52*_t56 + _t55*_t57 + _t58*(-0.91679012531999993*_t8 - 1.4169337799399999*_t9 - 0.36782039179199999*rs - 1.33849194384) - _t64*_t65;
  out[4] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.00086399999999999997*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.012*_t4*x - 7.2000000000000002e-5*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.00035999999999999997*_t1*_t6 + 0.012*_t4 + 1.728e-6*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -6.220800000000001e-8*_t10*pow(x, 0.5e1) + 1.5551999999999999e-5*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 6.7391999999999994e-5*_t1*_t8 - 8.7091200000000012e-7*_t10*_t7 - _t9 + 2.9859840000000005e-9*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_os_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  b97_u_mgamma0p00600000000000000(p, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4];
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (x * x * x * x);
  const double _t8 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 0.96000000000000019*_t6;
  const double _t10 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.40000000000000002*_t4*x - 0.080000000000000016*_t5*_t6;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.40000000000000008*_t1*_t6 + 0.40000000000000002*_t4 + 0.064000000000000015*_t7*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = -0.076800000000000035*_t10*pow(x, 0.5e1) + 0.57600000000000007*_t5*_t8 - _t9*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = 2.4960000000000004*_t1*_t8 - 1.0752000000000004*_t10*_t7 - _t9 + 0.12288000000000006*pow(x, 0.6e1)/pow(_t3, 0.5e1);
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_ux_ss_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  b97_u_mgamma0p200000000000000(p, x, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1];
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc0[2];
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc0[3];
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = _hc0[4];
  out[4] = d4f_dx4;
#endif
}

GPU_DEVICE_FUNCTION static inline void b97mv_wx_ss_dummy0(const xc_func_type *p, double t, double *out) {

  double _hc0[5];
  b97mv_ww(p, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc0[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc0[4];
  out[4] = d4f_dt4;
#endif
}

/* ---- top-level dispatch ---- */

#define _MGGA_XC_B97MV_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "mgga_xc_b97mv.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = xc_log1p(0);
  const double _t8 = xc_expm1(-0.1e1 / 0.3e1*_t7) + 0.1e1;
  const double _t9 = _t5*_t6*_t8;
  const double _t10 = POW_1_3(0.6e1);
  const double _t11 = _t10*_t5;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = M_CBRT2;
  const double _t14 = sqrt(gaa);
  const double _t15 = _t13*_t14;
  const double _t16 = _t12*_t15;
  const double _t17 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t18 = _t17/(na * POW_1_3(na) * POW_1_3(na));
  const double _t19 = _t18*ta;
  const double _t24 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t25 = (0.1e1 / 0.2e1)*xc_expm1(_t7) + 0.1e1 / 0.2e1;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[5];
  f_pw_zeta1(p, _t4*_t9, _hc1);
  double _hc2[5];
  f_pw_zeta0(p, _t11*_t4, _hc2);
  double _hc3[5];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t16, _hc3);
  double _hc4[15];
  b97mv_wx_os(p, _t19, _t19, _hc4);
  double _hc5[5];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t16, _hc5);
  double _hc6[5];
  b97mv_wx_ss_dummy0(p, _t19, _hc6);
  const double _t20 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]));
  const double _t22 = _t21*params->c_os[4];
  const double _t23 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t20*_t22 + params->c_os[0];
  const double _t26 = my_piecewise3(_t24, 0, _hc1[0]*_t25);
  const double _t27 = 0.2e1*_t26;
  const double _t28 = _hc2[0] - _t27;
  const double _t29 = ((_hc5[0]) * (_hc5[0]));
  const double _t30 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t31 = _t29*params->c_ss[3];
  const double _t32 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t33 = _t32*params->c_ss[4];
  const double _t34 = _hc6[0]*params->c_ss[2] + _t29*_t33 + _t29*params->c_ss[1] + _t30*_t31 + params->c_ss[0];
  const double _t35 = _t23*_t28 + _t27*_t34;
  const double zk = (0.2e1*_hc0[0] + _t35*na)/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t36 = (0.1e1 / 0.6e1)*_t12;
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t45 = _t17*_t44;
  const double _t46 = (0.5e1 / 0.3e1)*_t45;
  const double _t47 = _t46*ta;
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t51 = _t15*_t50;
  const double _t52 = (0.8e1 / 0.3e1)*_t51;
  const double _t57 = 0.5e1*_t45;
  const double _t58 = _t57*ta;
  const double _t62 = (0.20e2 / 0.3e1)*_t45;
  const double _t83 = (0.1e1 / (_t14));
  const double _t84 = _t12*_t13;
  const double _t85 = _t83*_t84;
  const double _t89 = (0.1e1 / 0.2e1)*_t84;
  const double _t37 = _hc1[1]*_t25*_t9;
  const double _t38 = my_piecewise3(_t24, 0, -_t36*_t37);
  const double _t39 = 0.2e1*_t38;
  const double _t40 = _hc2[1]*_t11;
  const double _t41 = -_t36*_t40 - _t39;
  const double _t42 = _t23*_t41;
  const double _t43 = _hc6[1]*params->c_ss[2];
  const double _t48 = _hc5[0]*params->c_ss[1];
  const double _t49 = _hc5[1]*_t48;
  const double _t53 = _t30*params->c_ss[3];
  const double _t54 = _hc5[0]*_t53;
  const double _t55 = _hc5[1]*_t52;
  const double _t56 = _hc5[0]*_t33;
  const double _t59 = ((_hc6[0]) * (_hc6[0]));
  const double _t60 = _t31*_t59;
  const double _t61 = _hc6[1]*_t60;
  const double _t63 = _t29*params->c_ss[4];
  const double _t64 = _t30*_t63;
  const double _t65 = _hc6[1]*_t64;
  const double _t66 = _t62*_t65;
  const double _t67 = -_t43*_t47 - _t49*_t52 - _t54*_t55 - _t55*_t56 - _t58*_t61 - _t66*ta;
  const double _t68 = _hc3[1]*params->c_os[1];
  const double _t69 = _t21*params->c_os[2];
  const double _t70 = _hc3[1]*_t69;
  const double _t71 = _t20*params->c_os[4];
  const double _t72 = _hc3[0]*_t71;
  const double _t73 = _hc3[1]*_t72;
  const double _t74 = _hc4[1]*_t46;
  const double _t75 = _hc4[5]*_t46;
  const double _t76 = -_t74*ta - _t75*ta;
  const double _t77 = ((_hc4[0]) * (_hc4[0]));
  const double _t78 = _hc4[1]*_t57;
  const double _t79 = _hc4[5]*_t57;
  const double _t80 = -_t78*ta - _t79*ta;
  const double _t81 = _t21*_t77*_t80*params->c_os[4] - 0.4e1 / 0.3e1*_t51*_t68 - 0.4e1*_t51*_t70 - _t52*_t73 + _t76*params->c_os[3];
  const double _t82 = _t28*_t81;
  const double _t86 = _hc5[1]*_t85;
  const double _t87 = _t49*_t85 + _t54*_t86 + _t56*_t86;
  const double _t88 = _t68*_t83;
  const double _t90 = (0.3e1 / 0.2e1)*_t70*_t85 + _t73*_t85 + _t88*_t89;
  const double _t91 = _t27*_t87 + _t28*_t90;
  const double _t92 = _hc6[1]*_t18;
  const double _t93 = _t18*_t43 + 0.3e1*_t60*_t92 + 0.4e1*_t64*_t92;
  const double _t94 = _hc4[1]*_t18;
  const double _t95 = _hc4[5]*_t18;
  const double _t96 = _t94 + _t95;
  const double _t97 = 0.3e1*_t94 + 0.3e1*_t95;
  const double _t98 = _t22*_t77;
  const double _t99 = _t96*params->c_os[3] + _t97*_t98;
  const double _t100 = _t27*_t93 + _t28*_t99;
  const double dF_dna = _hc0[35] + _t35 + na*(_t27*_t67 + _t34*_t39 + _t42 + _t82);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15] + _t91*na;
  const double dF_dta = _hc0[1] + _t100*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
#endif
#if _KMAX >= 2
  const double _t103 = (0.2e1 / 0.9e1)*_t50;
  const double _t104 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t105 = _t104*_t44;
  const double _t106 = (0.1e1 / 0.18e2)*_t25;
  const double _t114 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t115 = _t114*_t17;
  const double _t116 = (0.40e2 / 0.9e1)*_t115;
  const double _t117 = _t116*ta;
  const double _t119 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t120 = _t119*_t17;
  const double _t121 = (0.32e2 / 0.9e1)*gaa;
  const double _t122 = _t120*_t121;
  const double _t123 = (ta * ta);
  const double _t124 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t131 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t132 = _t131*_t15;
  const double _t133 = (0.56e2 / 0.9e1)*_t132;
  const double _t138 = pow(na, -0.5e1);
  const double _t143 = (0.160e3 / 0.3e1)*ta;
  const double _t147 = (0.640e3 / 0.9e1)*ta;
  const double _t149 = (0.40e2 / 0.3e1)*_t115;
  const double _t150 = _t149*ta;
  const double _t155 = _t124*_t13;
  const double _t157 = (0.100e3 / 0.3e1)*_t123;
  const double _t160 = (0.50e2 / 0.3e1)*_t123;
  const double _t163 = (0.200e3 / 0.9e1)*_t123;
  const double _t167 = (0.200e3 / 0.3e1)*_t123;
  const double _t172 = _t120*params->c_os[2];
  const double _t176 = (0.32e2 / 0.3e1)*gaa;
  const double _t187 = (0.10e2 / 0.3e1)*_t45;
  const double _t211 = (0.2e1 / 0.3e1)*_t115;
  const double _t212 = _t13*_t50;
  const double _t214 = _t115*params->c_os[2];
  const double _t217 = (0.4e1 / 0.3e1)*_t115;
  const double _t219 = (0.4e1 / 0.3e1)*_t83;
  const double _t220 = _t212*_t219;
  const double _t226 = 0.10e2*ta;
  const double _t227 = (0.1e1 / (na * na * na * na));
  const double _t231 = (0.40e2 / 0.3e1)*ta;
  const double _t236 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t238 = (0.10e2 / 0.3e1)*ta;
  const double _t240 = 0.20e2*ta;
  const double _t241 = _t13*_t236;
  const double _t245 = 0.40e2*ta;
  const double _t259 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t260 = (0.1e1 / (_t259));
  const double _t262 = (0.1e1 / (gaa));
  const double _t263 = _t262*_t45;
  const double _t265 = _t263*params->c_os[2];
  const double _t266 = _t260*_t89;
  const double _t267 = (0.1e1 / 0.2e1)*_t263;
  const double _t275 = (0.1e1 / (na * na * na));
  const double _t282 = _t13*_t131;
  double _hc7[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc7);
  const double _t101 = 0.4e1*_t38;
  const double _t102 = 0.4e1*_t26;
  const double _t107 = POW_1_3(0.18e2)*_hc1[2]*(_t8 * _t8);
  const double _t108 = my_piecewise3(_t24, 0, _t103*_t37 + _t105*_t106*_t107);
  const double _t109 = 0.2e1*_t108;
  const double _t110 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2];
  const double _t111 = _t103*_t40 + (0.1e1 / 0.36e2)*_t105*_t110 - _t109;
  const double _t112 = _t111*_t23;
  const double _t113 = _t41*_t81;
  const double _t118 = _hc5[2]*_t48;
  const double _t125 = _hc6[2]*params->c_ss[2];
  const double _t126 = _t125*_t13;
  const double _t127 = _t124*_t126;
  const double _t128 = ((_hc5[1]) * (_hc5[1]));
  const double _t129 = _t128*params->c_ss[1];
  const double _t130 = _t120*_t129;
  const double _t134 = _hc5[2]*_t122;
  const double _t135 = _t122*_t128;
  const double _t136 = _hc5[0]*params->c_ss[3];
  const double _t137 = _t136*_t59;
  const double _t139 = _hc5[1]*_hc6[1];
  const double _t140 = _t139*_t14;
  const double _t141 = _t138*_t140;
  const double _t142 = _t137*_t141;
  const double _t144 = _hc5[0]*params->c_ss[4];
  const double _t145 = _t144*_t30;
  const double _t146 = _t141*_t145;
  const double _t148 = _hc5[1]*_t133;
  const double _t151 = (0.160e3 / 0.9e1)*_t115*_t65;
  const double _t152 = ((_hc6[1]) * (_hc6[1]));
  const double _t153 = _hc6[0]*_t152;
  const double _t154 = _t153*_t31;
  const double _t156 = _t154*_t155;
  const double _t158 = _hc6[2]*_t60;
  const double _t159 = _t155*_t158;
  const double _t161 = _hc6[2]*_t64;
  const double _t162 = _t155*_t161;
  const double _t164 = _t152*_t59;
  const double _t165 = _t164*_t63;
  const double _t166 = _t155*_t165;
  const double _t168 = _t117*_t43 + _t118*_t122 + _t121*_t130 + (0.50e2 / 0.9e1)*_t123*_t127 + _t133*_t49 + _t134*_t54 + _t134*_t56 + _t135*_t33 + _t135*_t53 + _t142*_t143 + _t146*_t147 + _t148*_t54 + _t148*_t56 + _t150*_t61 + _t151*ta + _t156*_t157 + _t159*_t160 + _t162*_t163 + _t166*_t167;
  const double _t169 = _hc3[2]*params->c_os[1];
  const double _t170 = _t120*_t169;
  const double _t171 = _t15*_t68;
  const double _t173 = ((_hc3[1]) * (_hc3[1]));
  const double _t174 = _hc3[0]*_t173;
  const double _t175 = _t172*_t174;
  const double _t177 = _hc3[2]*_t21;
  const double _t178 = _t172*_t177;
  const double _t179 = _hc3[2]*_t72;
  const double _t180 = _t173*_t71;
  const double _t181 = _t77*params->c_os[4];
  const double _t182 = _hc3[0]*_t181;
  const double _t183 = _t182*_t80;
  const double _t184 = _hc3[1]*_t51;
  const double _t185 = (0.16e2 / 0.3e1)*_t184;
  const double _t186 = _hc4[0]*_t22;
  const double _t188 = _hc4[1]*_t187;
  const double _t189 = _hc4[5]*_t187;
  const double _t190 = -_t188*ta - _t189*ta;
  const double _t191 = _t190*_t80;
  const double _t192 = _hc4[1]*_t116;
  const double _t193 = _hc4[5]*_t116;
  const double _t194 = _hc4[2]*_t46;
  const double _t195 = _hc4[6]*_t46;
  const double _t196 = _t195*ta;
  const double _t197 = -_t194*ta - _t196;
  const double _t198 = _t197*_t46;
  const double _t199 = _hc4[9]*_t46;
  const double _t200 = -_t196 - _t199*ta;
  const double _t201 = _t200*_t46;
  const double _t202 = _t192*ta + _t193*ta - _t198*ta - _t201*ta;
  const double _t203 = _hc4[1]*_t149;
  const double _t204 = _hc4[5]*_t149;
  const double _t205 = _t197*_t57;
  const double _t206 = _t200*_t57;
  const double _t207 = _t203*ta + _t204*ta - _t205*ta - _t206*ta;
  const double _t208 = _t122*_t179 + _t122*_t180 + (0.28e2 / 0.9e1)*_t131*_t171 + (0.28e2 / 0.3e1)*_t132*_t70 + _t133*_t73 + (0.16e2 / 0.9e1)*_t170*gaa + _t175*_t176 + (0.16e2 / 0.3e1)*_t178*gaa - _t183*_t185 + _t186*_t191 + _t202*params->c_os[3] + _t207*_t98;
  const double _t209 = _t208*_t28;
  const double _t210 = _t41*_t90;
  const double _t213 = 0.4e1*_hc3[0];
  const double _t215 = _t173*_t214;
  const double _t216 = _t177*_t214;
  const double _t218 = _t212*_t70;
  const double _t221 = _hc3[0]*_hc3[1]*_t12*_t13*_t77*_t80*_t83*params->c_os[4] - _t169*_t211 - _t179*_t217 - _t180*_t217 - 0.2e1 / 0.3e1*_t212*_t88 - _t213*_t215 - 0.2e1*_t216 - 0.2e1*_t218*_t83 - _t220*_t73;
  const double _t222 = _t221*_t28;
  const double _t223 = _t212*_t49;
  const double _t224 = _hc5[2]*_t217;
  const double _t225 = _t128*_t217;
  const double _t228 = _t139*_t83;
  const double _t229 = _t227*_t228;
  const double _t230 = _t137*_t229;
  const double _t232 = _t145*_t229;
  const double _t233 = _hc5[1]*_t220;
  const double _t234 = -_t118*_t217 - _t129*_t217 - _t219*_t223 - _t224*_t54 - _t224*_t56 - _t225*_t33 - _t225*_t53 - _t226*_t230 - _t231*_t232 - _t233*_t54 - _t233*_t56;
  const double _t235 = _t41*_t99;
  const double _t237 = _t126*_t236;
  const double _t239 = _t140*_t227;
  const double _t242 = _t154*_t241;
  const double _t243 = _hc6[2]*_t241;
  const double _t244 = _t243*_t60;
  const double _t246 = _t165*_t241;
  const double _t247 = -0.16e2*_t137*_t239 - 0.64e2 / 0.3e1*_t145*_t239 - _t226*_t244 - _t231*_t243*_t64 - _t237*_t238 - _t240*_t242 - _t245*_t246 - _t43*_t46 - _t57*_t61 - _t66;
  const double _t248 = _t182*_t97;
  const double _t249 = _hc3[1]*_t248;
  const double _t250 = 0.2e1*_t94 + 0.2e1*_t95;
  const double _t251 = _t186*_t250;
  const double _t252 = _hc4[6]*_t18;
  const double _t253 = _hc4[2]*_t18 + _t252;
  const double _t254 = _hc4[9]*_t18 + _t252;
  const double _t255 = -_t253*_t47 - _t254*_t47 - _t74 - _t75;
  const double _t256 = -_t253*_t58 - _t254*_t58 - _t78 - _t79;
  const double _t257 = -_t249*_t52 + _t251*_t80 + _t255*params->c_os[3] + _t256*_t98;
  const double _t258 = _t257*_t28;
  const double _t261 = _t260*_t68;
  const double _t264 = _t70*_t84;
  const double _t268 = (0.1e1 / 0.4e1)*_t169*_t263 + (0.3e1 / 0.2e1)*_t174*_t265 + (0.3e1 / 0.4e1)*_t177*_t265 + _t179*_t267 + _t180*_t267 - 0.3e1 / 0.4e1*_t260*_t264 - 0.1e1 / 0.4e1*_t261*_t84 - _t266*_t73;
  const double _t269 = _t260*_t49;
  const double _t270 = _hc5[1]*_t266;
  const double _t271 = _hc5[2]*_t267;
  const double _t272 = _t128*_t267;
  const double _t273 = _t118*_t267 + _t129*_t267 - _t269*_t89 - _t270*_t54 - _t270*_t56 + _t271*_t54 + _t271*_t56 + _t272*_t33 + _t272*_t53;
  const double _t274 = _t268*_t28 + _t27*_t273;
  const double _t276 = _t228*_t275;
  const double _t277 = 0.6e1*_t137*_t276 + 0.8e1*_t145*_t276;
  const double _t278 = _hc3[1]*_t85;
  const double _t279 = _t182*_t278;
  const double _t280 = _t279*_t97;
  const double _t281 = _t27*_t277 + _t28*_t280;
  const double _t283 = _hc6[2]*_t282;
  const double _t284 = 0.2e1*_t125*_t282 + 0.12e2*_t154*_t282 + 0.24e2*_t165*_t282 + 0.6e1*_t283*_t60 + 0.8e1*_t283*_t64;
  const double _t285 = _t18*_t253;
  const double _t286 = _t18*_t254;
  const double _t287 = _t285 + _t286;
  const double _t288 = 0.3e1*_t285 + 0.3e1*_t286;
  const double _t289 = _t251*_t97 + _t287*params->c_os[3] + _t288*_t98;
  const double _t290 = _t27*_t284 + _t28*_t289;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc7[55] + _t101*_t34 + _t102*_t67 + 0.2e1*_t42 + 0.2e1*_t82 + na*(_t101*_t67 + _t109*_t34 + _t112 + 0.2e1*_t113 + _t168*_t27 + _t209);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45] + _t91 + na*(_t210 + _t222 + _t234*_t27 + _t39*_t87);
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36] + _t100 + na*(_t235 + _t247*_t27 + _t258 + _t39*_t93);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25] + _t274*na;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16] + _t281*na;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2] + _t290*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
#endif
#if _KMAX >= 3
  const double _t294 = (0.1e1 / (M_PI));
  const double _t296 = (0.14e2 / 0.27e2)*_t131;
  const double _t306 = pow(na, -0.8e1);
  const double _t307 = (ta * ta * ta);
  const double _t310 = (0.440e3 / 0.27e2)*_t120;
  const double _t311 = _t310*ta;
  const double _t313 = pow(na, -0.7e1);
  const double _t314 = _t259*_t313;
  const double _t315 = (0.256e3 / 0.27e2)*_t314;
  const double _t316 = (0.256e3 / 0.9e1)*_t314;
  const double _t319 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t320 = _t17*_t319;
  const double _t321 = (0.224e3 / 0.9e1)*gaa;
  const double _t322 = _t320*_t321;
  const double _t323 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t326 = _t15*_t236;
  const double _t327 = (0.560e3 / 0.27e2)*_t326;
  const double _t335 = _t306*_t307;
  const double _t345 = pow(na, -0.6e1);
  const double _t346 = _t14*_t345;
  const double _t352 = (0.440e3 / 0.9e1)*_t120;
  const double _t353 = _t352*ta;
  const double _t358 = (0.320e3 / 0.3e1)*gaa;
  const double _t359 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t360 = _t13*_t359;
  const double _t361 = _t360*ta;
  const double _t365 = (0.1280e4 / 0.9e1)*gaa;
  const double _t377 = _t13*_t323;
  const double _t378 = _t123*_t377;
  const double _t382 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t383 = _t17*_t382;
  const double _t384 = _t14*_t383;
  const double _t385 = _t123*_t384;
  const double _t391 = (0.1600e4 / 0.3e1)*_t123;
  const double _t401 = (0.280e3 / 0.27e2)*_t236;
  const double _t403 = _t320*params->c_os[2];
  const double _t414 = (0.80e2 / 0.9e1)*_t115;
  const double _t451 = (0.20e2 / 0.3e1)*_t120;
  const double _t452 = (0.32e2 / 0.9e1)*_t346;
  const double _t453 = (0.32e2 / 0.3e1)*_t346;
  const double _t454 = _t282*_t83;
  const double _t455 = (0.28e2 / 0.9e1)*_t454;
  const double _t460 = _t323*ta;
  const double _t467 = _t138*_t83;
  const double _t474 = _t17/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t475 = _t474*_t83;
  const double _t484 = (0.14e2 / 0.9e1)*_t282;
  const double _t500 = _t123*_t313;
  const double _t503 = (0.64e2 / 0.3e1)*gaa;
  const double _t506 = (0.256e3 / 0.9e1)*gaa;
  const double _t508 = 0.120e3*ta;
  const double _t513 = 0.240e3*ta;
  const double _t514 = _t14*_t474;
  const double _t516 = (0.320e3 / 0.3e1)*ta;
  const double _t521 = (0.640e3 / 0.3e1)*ta;
  const double _t548 = 0.4e1*_t138;
  const double _t551 = (0.1e1 / 0.3e1)*_t262;
  const double _t552 = (0.4e1 / 0.3e1)*_t467;
  const double _t553 = _t548*_t83;
  const double _t554 = _t211*_t262;
  const double _t563 = 0.5e1*ta;
  const double _t567 = (0.20e2 / 0.3e1)*ta;
  const double _t574 = _t320*_t83;
  const double _t588 = 0.160e3*ta;
  const double _t595 = _t14*_t320;
  const double _t614 = 0.10e2*_t45;
  const double _t620 = _t227*_t260;
  const double _t621 = (0.3e1 / 0.2e1)*_t620;
  const double _t622 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t625 = (gaa * gaa);
  const double _t626 = (0.1e1 / (_t625));
  const double _t627 = (0.3e1 / 0.8e1)*_t626;
  const double _t628 = (0.1e1 / 0.2e1)*_t620;
  const double _t630 = _t45*_t626;
  const double _t632 = (0.3e1 / 0.4e1)*_t622*_t84;
  const double _t633 = (0.3e1 / 0.4e1)*_t45;
  const double _t634 = _t626*_t633;
  const double _t643 = 0.3e1*_t260;
  const double _t645 = 0.4e1*_t260;
  const double _t647 = _t241*_t262;
  const double _t648 = 0.3e1*_t647;
  const double _t649 = 0.4e1*_t647;
  const double _t656 = _t120*_t83;
  const double _t291 = 0.6e1*_t108;
  const double _t292 = 0.12e2*_t38;
  const double _t293 = 0.6e1*_t168;
  const double _t295 = _hc1[3]*_t294*(_t8 * _t8 * _t8);
  const double _t297 = _t104*_t107*_t25;
  const double _t298 = my_piecewise3(_t24, 0, -_t106*_t227*_t295 - 0.2e1 / 0.9e1*_t114*_t297 - _t296*_t37);
  const double _t299 = 0.2e1*_t298;
  const double _t300 = _hc2[3]*_t294;
  const double _t301 = _t104*_t110;
  const double _t302 = -0.1e1 / 0.9e1*_t114*_t301 - 0.1e1 / 0.36e2*_t227*_t300 - _t296*_t40 - _t299;
  const double _t303 = _t23*_t302;
  const double _t304 = _t111*_t81;
  const double _t305 = _t208*_t41;
  const double _t308 = _hc6[3]*params->c_ss[2];
  const double _t309 = _t307*_t308;
  const double _t312 = _hc5[3]*_t48;
  const double _t317 = _hc5[1]*params->c_ss[1];
  const double _t318 = _hc5[2]*_t317;
  const double _t324 = _t123*_t126;
  const double _t325 = _t129*_t320;
  const double _t328 = _hc5[3]*_t315;
  const double _t329 = _hc5[1]*_hc5[2];
  const double _t330 = _t316*_t329;
  const double _t331 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t332 = _t31*_t331;
  const double _t333 = _t307*_t332;
  const double _t334 = _hc5[2]*_t322;
  const double _t336 = _hc6[1]*_hc6[2];
  const double _t337 = _hc6[0]*_t31;
  const double _t338 = _t336*_t337;
  const double _t339 = _t128*_t322;
  const double _t340 = _hc6[0]*_t331;
  const double _t341 = _t340*_t63;
  const double _t342 = _hc6[3]*_t335;
  const double _t343 = (0.500e3 / 0.9e1)*_t60;
  const double _t344 = (0.2000e4 / 0.27e2)*_t64;
  const double _t347 = _t137*_t139;
  const double _t348 = _t346*_t347;
  const double _t349 = _t139*_t145;
  const double _t350 = _t346*_t349;
  const double _t351 = _hc5[1]*_t327;
  const double _t354 = (0.1760e4 / 0.27e2)*_t120*_t65;
  const double _t355 = _hc6[2]*_t59;
  const double _t356 = _hc6[1]*_t355;
  const double _t357 = _t356*_t63;
  const double _t362 = _hc5[2]*_t137;
  const double _t363 = _hc6[1]*_t362;
  const double _t364 = _t361*_t363;
  const double _t366 = _hc5[2]*_t145;
  const double _t367 = _hc6[1]*_t366;
  const double _t368 = _t361*_t367;
  const double _t369 = _t128*params->c_ss[3];
  const double _t370 = _t369*_t59;
  const double _t371 = _hc6[1]*_t370;
  const double _t372 = _t361*_t371;
  const double _t373 = _t128*params->c_ss[4];
  const double _t374 = _t30*_t373;
  const double _t375 = _hc6[1]*_t374;
  const double _t376 = _t361*_t375;
  const double _t379 = _t123*_t165;
  const double _t380 = (0.800e3 / 0.3e1)*_t153;
  const double _t381 = _hc5[1]*_t136;
  const double _t386 = _t381*_t385;
  const double _t387 = (0.400e3 / 0.3e1)*_t355;
  const double _t388 = _hc6[2]*_t30;
  const double _t389 = _hc5[1]*_t144;
  const double _t390 = _t388*_t389;
  const double _t392 = _t164*_t389;
  const double _t393 = _t384*_t392;
  const double _t394 = -_t118*_t322 - 0.800e3 / 0.3e1*_t154*_t378 - 0.400e3 / 0.3e1*_t158*_t378 - 0.1600e4 / 0.9e1*_t161*_t378 - 0.500e3 / 0.27e2*_t306*_t309 - 0.1000e4 / 0.9e1*_t306*_t333 - _t311*_t43 - _t312*_t315 - _t316*_t318 - _t321*_t325 - 0.400e3 / 0.9e1*_t323*_t324 - _t327*_t49 - _t328*_t54 - _t328*_t56 - _t33*_t330 - _t33*_t339 - _t330*_t53 - _t334*_t54 - _t334*_t56 - 0.1000e4 / 0.3e1*_t335*_t338 - 0.4000e4 / 0.9e1*_t335*_t341 - 0.2000e4 / 0.3e1*_t335*_t357 - _t339*_t53 - _t342*_t343 - _t342*_t344 - 0.400e3*_t348*ta - 0.1600e4 / 0.3e1*_t350*ta - _t351*_t54 - _t351*_t56 - _t353*_t61 - _t354*ta - _t358*_t364 - _t358*_t372 - _t365*_t368 - _t365*_t376 - 0.1600e4 / 0.3e1*_t377*_t379 - _t380*_t386 - 0.1600e4 / 0.9e1*_t385*_t390 - _t386*_t387 - _t391*_t393;
  const double _t395 = _hc3[3]*params->c_os[1];
  const double _t396 = _t169*_t320;
  const double _t397 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]))*params->c_os[2];
  const double _t398 = _hc3[0]*params->c_os[2];
  const double _t399 = _hc3[1]*_hc3[2];
  const double _t400 = _t314*_t399;
  const double _t402 = _hc3[3]*_t314;
  const double _t404 = _t174*_t403;
  const double _t405 = _t177*_t403;
  const double _t406 = (0.256e3 / 0.27e2)*_t402;
  const double _t407 = _t399*_t71;
  const double _t408 = _hc4[0]*params->c_os[4];
  const double _t409 = _t191*_t408;
  const double _t410 = _hc3[0]*_t184;
  const double _t411 = 0.8e1*_t410;
  const double _t412 = _t182*_t184;
  const double _t413 = 0.8e1*_t412;
  const double _t415 = _hc4[1]*_t414;
  const double _t416 = _hc4[5]*_t414;
  const double _t417 = _t187*_t197;
  const double _t418 = _t187*_t200;
  const double _t419 = _t415*ta + _t416*ta - _t417*ta - _t418*ta;
  const double _t420 = _hc4[1]*_t310;
  const double _t421 = _hc4[5]*_t310;
  const double _t422 = _hc4[3]*_t46;
  const double _t423 = _hc4[7]*_t46;
  const double _t424 = _t423*ta;
  const double _t425 = -_t422*ta - _t424;
  const double _t426 = _t425*_t46;
  const double _t427 = _hc4[2]*_t116;
  const double _t428 = _hc4[10]*_t46;
  const double _t429 = _t428*ta;
  const double _t430 = -_t424 - _t429;
  const double _t431 = _t430*_t46;
  const double _t432 = _hc4[6]*_t116;
  const double _t433 = -_t431*ta + _t432*ta;
  const double _t434 = -_t426*ta + _t427*ta + _t433;
  const double _t435 = _t434*_t46;
  const double _t436 = _hc4[12]*_t46;
  const double _t437 = -_t429 - _t436*ta;
  const double _t438 = _t437*_t46;
  const double _t439 = _hc4[9]*_t116;
  const double _t440 = _t433 - _t438*ta + _t439*ta;
  const double _t441 = _t440*_t46;
  const double _t442 = _hc4[1]*_t352;
  const double _t443 = _hc4[5]*_t352;
  const double _t444 = _t434*_t57;
  const double _t445 = _t440*_t57;
  const double _t446 = (0.80e2 / 0.3e1)*_t114*_t17*_t197*ta + (0.80e2 / 0.3e1)*_t114*_t17*_t200*ta - _t442*ta - _t443*ta - _t444*ta - _t445*ta;
  const double _t447 = (0.56e2 / 0.3e1)*_hc3[0]*_hc3[1]*_t13*_t131*_t14*_t77*_t80*params->c_os[4] + (0.32e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t119*_t17*_t77*_t80*gaa*params->c_os[4] + 0.2e1*_hc4[0]*_t190*_t207*_t21*params->c_os[4] + _hc4[0]*_t21*_t419*_t80*params->c_os[4] + (0.32e2 / 0.3e1)*_t119*_t17*_t173*_t77*_t80*gaa*params->c_os[4] - _t171*_t401 - _t179*_t322 - _t180*_t322 + _t190*_t21*_t76*_t80*params->c_os[4] - _t207*_t413 + _t21*_t446*_t77*params->c_os[4] - 0.128e3 / 0.27e2*_t314*_t395 - _t316*_t397 - _t316*_t407 - 0.280e3 / 0.9e1*_t326*_t70 - _t327*_t73 - 0.112e3 / 0.9e1*_t396*gaa - 0.256e3 / 0.3e1*_t398*_t400 - 0.128e3 / 0.9e1*_t402*_t69 - 0.224e3 / 0.3e1*_t404*gaa - 0.112e3 / 0.3e1*_t405*gaa - _t406*_t72 - _t409*_t411 + params->c_os[3]*((0.80e2 / 0.9e1)*_t114*_t17*_t197*ta + (0.80e2 / 0.9e1)*_t114*_t17*_t200*ta - _t420*ta - _t421*ta - _t435*ta - _t441*ta);
  const double _t448 = _t28*_t447;
  const double _t449 = _t111*_t90;
  const double _t450 = 0.2e1*_t41;
  const double _t456 = _hc5[2]*_t451;
  const double _t457 = _hc5[3]*_t452;
  const double _t458 = _t329*_t453;
  const double _t459 = _t128*_t451;
  const double _t461 = _hc6[1]*_t13;
  const double _t462 = _t460*_t461;
  const double _t463 = (0.80e2 / 0.3e1)*_t462;
  const double _t464 = _t362*_t463;
  const double _t465 = (0.320e3 / 0.9e1)*_t462;
  const double _t466 = _t366*_t465;
  const double _t468 = _t347*_t467;
  const double _t469 = _t349*_t467;
  const double _t470 = _hc5[1]*_t455;
  const double _t471 = _t370*_t463;
  const double _t472 = _t374*_t465;
  const double _t473 = _t153*_t381;
  const double _t476 = _t473*_t475;
  const double _t477 = _t355*_t381;
  const double _t478 = _t475*_t477;
  const double _t479 = _t390*_t475;
  const double _t480 = _t392*_t475;
  const double _t481 = _t118*_t451 + (0.20e2 / 0.3e1)*_t130 + _t143*_t468 + _t147*_t469 + _t157*_t476 + _t160*_t478 + _t163*_t479 + _t167*_t480 + _t312*_t452 + _t318*_t453 + _t33*_t458 + _t33*_t459 + _t455*_t49 + _t456*_t54 + _t456*_t56 + _t457*_t54 + _t457*_t56 + _t458*_t53 + _t459*_t53 + _t464 + _t466 + _t470*_t54 + _t470*_t56 + _t471 + _t472;
  const double _t482 = _hc3[1]*_t398;
  const double _t483 = 0.32e2*_hc3[2];
  const double _t485 = _hc3[3]*_t69;
  const double _t486 = _hc3[3]*_t72;
  const double _t487 = _hc3[2]*_t182;
  const double _t488 = (0.8e1 / 0.3e1)*_t80;
  const double _t489 = _t115*_t488;
  const double _t490 = _t173*_t181;
  const double _t491 = _t115*_t490;
  const double _t492 = _t182*_t488;
  const double _t493 = _hc3[1]*_t212*_t83;
  const double _t494 = _hc3[0]*_t278;
  const double _t495 = (0.10e2 / 0.3e1)*_t170 + 0.20e2*_t175 + 0.10e2*_t178 + _t179*_t451 + _t180*_t451 + _t207*_t279 + (0.16e2 / 0.9e1)*_t346*_t395 + _t346*_t482*_t483 + (0.16e2 / 0.3e1)*_t346*_t485 + _t397*_t453 + _t407*_t453 + _t409*_t494 + _t452*_t486 + (0.14e2 / 0.3e1)*_t454*_t70 + _t455*_t73 + _t484*_t88 - _t487*_t489 - _t488*_t491 - _t492*_t493;
  const double _t496 = _t28*_t495;
  const double _t497 = _t111*_t99;
  const double _t498 = _t123*_t308;
  const double _t499 = _t123*_t332;
  const double _t501 = _hc6[3]*_t60;
  const double _t502 = _hc6[3]*_t64;
  const double _t504 = _t323*_t461;
  const double _t505 = _t362*_t504;
  const double _t507 = _t366*_t504;
  const double _t509 = 0.80e2*_t64;
  const double _t510 = _hc6[2]*ta;
  const double _t511 = _t370*_t504;
  const double _t512 = _t374*_t504;
  const double _t515 = _t473*_t514;
  const double _t517 = _t477*_t514;
  const double _t518 = _t389*_t514;
  const double _t519 = _t388*_t518;
  const double _t520 = _t164*_t518;
  const double _t522 = _t116*_t43 + _t127*_t240 + (0.272e3 / 0.3e1)*_t142 + _t143*_t517 + (0.1088e4 / 0.9e1)*_t146 + _t147*_t519 + _t149*_t61 + _t151 + _t155*_t509*_t510 + _t156*_t508 + 0.60e2*_t159*ta + _t166*_t513 + (0.100e3 / 0.9e1)*_t313*_t498 + (0.200e3 / 0.3e1)*_t313*_t499 + 0.200e3*_t338*_t500 + (0.800e3 / 0.3e1)*_t341*_t500 + 0.400e3*_t357*_t500 + (0.100e3 / 0.3e1)*_t500*_t501 + (0.400e3 / 0.9e1)*_t500*_t502 + _t503*_t505 + _t503*_t511 + _t506*_t507 + _t506*_t512 + _t515*_t516 + _t520*_t521;
  const double _t523 = _t487*_t97;
  const double _t524 = _t490*_t97;
  const double _t525 = _t250*_t408;
  const double _t526 = _hc3[0]*_t525;
  const double _t527 = _t526*_t80;
  const double _t528 = _t191*_t22;
  const double _t529 = _t182*_t256;
  const double _t530 = _t187*_t253;
  const double _t531 = _t187*_t254;
  const double _t532 = -_t188 - _t189 - _t530*ta - _t531*ta;
  const double _t533 = _t186*_t80;
  const double _t534 = _t186*_t256;
  const double _t535 = _hc4[7]*_t18;
  const double _t536 = _hc4[3]*_t18 + _t535;
  const double _t537 = _hc4[10]*_t18;
  const double _t538 = _t535 + _t537;
  const double _t539 = _t195 + _t47*_t538;
  const double _t540 = -_t194 - _t47*_t536 - _t539;
  const double _t541 = _hc4[12]*_t18 + _t537;
  const double _t542 = -_t199 - _t47*_t541 - _t539;
  const double _t543 = _t150*_t253 + _t150*_t254 + _t203 + _t204 - _t205 - _t206 - _t540*_t58 - _t542*_t58;
  const double _t544 = _t122*_t523 + _t122*_t524 + _t133*_t249 - _t185*_t527 - _t185*_t529 + _t190*_t534 + _t207*_t251 + _t528*_t96 + _t532*_t533 + _t543*_t98 + params->c_os[3]*(_t117*_t253 + _t117*_t254 + _t192 + _t193 - _t198 - _t201 - _t47*_t540 - _t47*_t542);
  const double _t545 = _t28*_t544;
  const double _t546 = _t268*_t41;
  const double _t547 = _t395*_t83;
  const double _t549 = _t397*_t83;
  const double _t550 = _t398*_t399;
  const double _t555 = _hc3[1]*_t183;
  const double _t556 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t13*_t20*_t260*_t50*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[2]*_t17*_t262*_t44*_t77*_t80*params->c_os[4] - 0.2e1*_hc3[0]*_t215*_t262 + _hc3[1]*_t13*_t21*_t260*_t50*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t13*_t260*_t50*params->c_os[1] - _t115*_t169*_t551 - 0.2e1 / 0.3e1*_t138*_t547 + (0.1e1 / 0.2e1)*_t17*_t173*_t262*_t44*_t77*_t80*params->c_os[4] - _t179*_t554 - _t180*_t554 - _t216*_t262 - _t266*_t555 - _t407*_t553 - 0.2e1*_t467*_t485 - 0.12e2*_t467*_t550 - _t486*_t552 - _t548*_t549;
  const double _t557 = _t28*_t556;
  const double _t558 = _t318*_t83;
  const double _t559 = _hc5[3]*_t552;
  const double _t560 = _t329*_t553;
  const double _t561 = _hc5[2]*_t554;
  const double _t562 = _t128*_t554;
  const double _t564 = _t124*_t461;
  const double _t565 = _t262*_t564;
  const double _t566 = _t362*_t565;
  const double _t568 = _t366*_t565;
  const double _t569 = _t370*_t565;
  const double _t570 = _t374*_t565;
  const double _t571 = (0.20e2 / 0.3e1)*_hc5[0]*_hc5[1]*_hc6[1]*_t227*_t260*_t30*params->c_ss[4]*ta + 0.5e1*_hc5[0]*_hc5[1]*_hc6[1]*_t227*_t260*_t59*params->c_ss[3]*ta + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t13*_t260*_t30*_t50*params->c_ss[3] + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t13*_t260*_t32*_t50*params->c_ss[4] + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t13*_t260*_t50*params->c_ss[1] - _t118*_t554 - _t129*_t554 - _t312*_t552 - _t33*_t560 - _t33*_t562 - _t53*_t560 - _t53*_t562 - _t54*_t559 - _t54*_t561 - _t548*_t558 - _t559*_t56 - _t56*_t561 - _t563*_t566 - _t563*_t569 - _t567*_t568 - _t567*_t570;
  const double _t572 = 0.8e1*_t564;
  const double _t573 = (0.32e2 / 0.3e1)*_t564;
  const double _t575 = _t473*_t574;
  const double _t576 = _t477*_t574;
  const double _t577 = _t390*_t574;
  const double _t578 = _t392*_t574;
  const double _t579 = -_t226*_t576 - 0.18e2*_t230 - _t231*_t577 - 0.24e2*_t232 - _t240*_t575 - _t245*_t578 - _t362*_t572 - _t366*_t573 - _t370*_t572 - _t374*_t573;
  const double _t580 = _hc3[0]*_hc3[1]*_hc4[0]*_t12*_t13*_t250*_t80*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_t12*_t13*_t256*_t77*_t83*params->c_os[4] - _t217*_t523 - _t217*_t524 - _t220*_t249;
  const double _t581 = _t28*_t580;
  const double _t582 = _t289*_t41;
  const double _t583 = _t308*_t345;
  const double _t584 = _t332*_t345;
  const double _t585 = _t338*_t345;
  const double _t586 = _t345*_t63;
  const double _t587 = _t340*_t586;
  const double _t589 = _hc6[3]*_t345;
  const double _t590 = _t589*_t60;
  const double _t591 = (0.80e2 / 0.3e1)*_t64;
  const double _t592 = _t591*ta;
  const double _t593 = _t356*_t586;
  const double _t594 = 0.32e2*_t153;
  const double _t596 = _t381*_t595;
  const double _t597 = 0.16e2*_t355;
  const double _t598 = (0.64e2 / 0.3e1)*_t388;
  const double _t599 = _t144*_t598;
  const double _t600 = _hc5[1]*_t595;
  const double _t601 = 0.64e2*_t164;
  const double _t602 = _t144*_t601;
  const double _t603 = -0.20e2 / 0.3e1*_t237 - _t240*_t590 - 0.40e2*_t242 - _t243*_t591 - 0.20e2*_t244 - _t245*_t584 - 0.80e2*_t246 - _t508*_t585 - _t513*_t593 - _t567*_t583 - _t587*_t588 - _t589*_t592 - _t594*_t596 - _t596*_t597 - _t599*_t600 - _t600*_t602;
  const double _t604 = _hc3[1]*_t526*_t97;
  const double _t605 = _t22*_t80;
  const double _t606 = _t250*_t96;
  const double _t607 = _hc3[1]*_t182;
  const double _t608 = _t288*_t607;
  const double _t609 = 0.2e1*_t285 + 0.2e1*_t286;
  const double _t610 = 0.2e1*_t251;
  const double _t611 = _t18*_t538;
  const double _t612 = _t18*_t541 + _t611;
  const double _t613 = _t18*_t536 + _t611;
  const double _t615 = _t57*_t612;
  const double _t616 = _t57*_t613;
  const double _t617 = -_t253*_t614 - _t254*_t614 - _t615*ta - _t616*ta;
  const double _t618 = _t256*_t610 - _t52*_t604 - _t52*_t608 + _t533*_t609 + _t605*_t606 + _t617*_t98 + params->c_os[3]*(-_t47*_t612 - _t47*_t613 - _t530 - _t531);
  const double _t619 = _t28*_t618;
  const double _t623 = _t622*_t68;
  const double _t624 = _t169*_t45;
  const double _t629 = _t174*params->c_os[2];
  const double _t631 = _t177*params->c_os[2];
  const double _t635 = -_t179*_t634 - _t180*_t634 + (0.9e1 / 0.8e1)*_t264*_t622 + (0.1e1 / 0.4e1)*_t395*_t620 + _t397*_t621 + _t407*_t621 + (0.3e1 / 0.4e1)*_t485*_t620 + _t486*_t628 + (0.9e1 / 0.2e1)*_t550*_t620 + (0.3e1 / 0.8e1)*_t623*_t84 - _t624*_t627 - 0.9e1 / 0.4e1*_t629*_t630 - 0.9e1 / 0.8e1*_t630*_t631 + _t632*_t73;
  const double _t636 = _hc5[3]*_t628;
  const double _t637 = _t329*_t621;
  const double _t638 = _hc5[1]*_t632;
  const double _t639 = _hc5[2]*_t634;
  const double _t640 = _t128*_t634;
  const double _t641 = -_t118*_t634 - _t129*_t626*_t633 + _t312*_t628 + _t318*_t621 + _t33*_t637 - _t33*_t640 + _t49*_t632 + _t53*_t637 - _t53*_t640 + _t54*_t636 + _t54*_t638 - _t54*_t639 + _t56*_t636 + _t56*_t638 - _t56*_t639;
  const double _t642 = _t27*_t641 + _t28*_t635;
  const double _t644 = _t275*_t347;
  const double _t646 = _t275*_t349;
  const double _t650 = _t363*_t648 + _t367*_t649 + _t371*_t648 + _t375*_t649 - _t643*_t644 - _t645*_t646;
  const double _t651 = -_t249*_t266 + _t267*_t523 + _t267*_t524;
  const double _t652 = _t27*_t650 + _t28*_t651;
  const double _t653 = _t494*_t525;
  const double _t654 = _t653*_t97;
  const double _t655 = _t279*_t288;
  const double _t657 = _t389*_t656;
  const double _t658 = 0.24e2*_t164*_t657 + 0.8e1*_t388*_t657 + 0.12e2*_t473*_t656 + 0.6e1*_t477*_t656;
  const double _t659 = _t27*_t658 + _t28*_t654 + _t28*_t655;
  const double _t660 = _hc6[0]*_t138;
  const double _t661 = 0.72e2*_t31;
  const double _t662 = 0.96e2*_t63;
  const double _t663 = _hc6[3]*_t138;
  const double _t664 = 0.12e2*_t60;
  const double _t665 = 0.16e2*_t64;
  const double _t666 = 0.144e3*_t63;
  const double _t667 = 0.24e2*_t138*_t332 + _t138*_t356*_t666 + _t308*_t548 + _t331*_t660*_t662 + _t336*_t660*_t661 + _t663*_t664 + _t663*_t665;
  const double _t668 = _t22*_t606;
  const double _t669 = _t186*_t609;
  const double _t670 = _t18*_t612;
  const double _t671 = _t18*_t613;
  const double _t672 = 0.3e1*_t670 + 0.3e1*_t671;
  const double _t673 = _t288*_t610 + _t668*_t97 + _t669*_t97 + _t672*_t98 + params->c_os[3]*(_t670 + _t671);
  const double _t674 = _t27*_t667 + _t28*_t673;
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc7[65] + 0.3e1*_t112 + 0.6e1*_t113 + 0.3e1*_t209 + _t26*_t293 + _t291*_t34 + _t292*_t67 + na*(_t27*_t394 + _t291*_t67 + _t293*_t38 + _t299*_t34 + _t303 + 0.3e1*_t304 + 0.3e1*_t305 + _t448);
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc7[61] + _t101*_t87 + _t102*_t234 + 0.2e1*_t210 + 0.2e1*_t222 + na*(_t101*_t234 + _t109*_t87 + _t221*_t450 + _t27*_t481 + _t449 + _t496);
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc7[56] + _t101*_t93 + _t102*_t247 + 0.2e1*_t235 + 0.2e1*_t258 + na*(_t101*_t247 + _t109*_t93 + _t257*_t450 + _t27*_t522 + _t497 + _t545);
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51] + _t274 + na*(_t27*_t571 + _t273*_t39 + _t546 + _t557);
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46] + _t281 + na*(_t27*_t579 + _t277*_t39 + _t280*_t41 + _t581);
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37] + _t290 + na*(_t27*_t603 + _t284*_t39 + _t582 + _t619);
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31] + _t642*na;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26] + _t652*na;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17] + _t659*na;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3] + _t674*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
#endif
#if _KMAX >= 4
  const double _t677 = (0.140e3 / 0.81e2)*_t236;
  const double _t678 = _t124/(M_PI * M_CBRTPI);
  const double _t680 = pow(na, -0.9e1);
  const double _t681 = (0.6160e4 / 0.81e2)*_t320;
  const double _t682 = _t259*_t306;
  const double _t683 = (0.3584e4 / 0.27e2)*_t682;
  const double _t684 = (0.3584e4 / 0.9e1)*_t682;
  const double _t685 = _t474*gaa;
  const double _t686 = (0.13664e5 / 0.81e2)*_t685;
  const double _t689 = (ta * ta * ta * ta)/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t690 = _t124*_t15;
  const double _t691 = (0.7280e4 / 0.81e2)*_t690;
  const double _t693 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t694 = _t625*_t693;
  const double _t695 = _t13*_t694;
  const double _t696 = (0.1024e4 / 0.81e2)*_t695;
  const double _t704 = (0.1024e4 / 0.27e2)*_t694;
  const double _t706 = _t307*_t680;
  const double _t708 = _t14*_t313;
  const double _t709 = _t708*ta;
  const double _t710 = _t123/pow(na, 0.10e2);
  const double _t711 = _t710*gaa;
  const double _t712 = (0.12800e5 / 0.9e1)*_t711;
  const double _t715 = (0.6400e4 / 0.9e1)*_t710;
  const double _t717 = (0.25600e5 / 0.27e2)*_t711;
  const double _t723 = (0.4096e4 / 0.81e2)*_t695;
  const double _t725 = (0.6160e4 / 0.27e2)*_t320;
  const double _t730 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t731 = _t730*gaa;
  const double _t735 = _t13*_t704;
  const double _t739 = _t17*_t689;
  const double _t740 = (0.20000e5 / 0.27e2)*_t739;
  const double _t743 = (0.25600e5 / 0.9e1)*_t711;
  const double _t745 = _t123*_t360;
  const double _t754 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t755 = _t17*_t259;
  const double _t756 = _t754*_t755*ta;
  const double _t763 = _t307/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t768 = _t15*_t763;
  const double _t775 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t776 = _t123*_t775;
  const double _t777 = _t17*_t776;
  const double _t778 = _t14*_t777;
  const double _t785 = _t695*params->c_os[2];
  const double _t794 = (0.896e3 / 0.9e1)*_t320*gaa;
  const double _t802 = (0.112e3 / 0.3e1)*_t132;
  const double _t818 = (0.880e3 / 0.27e2)*_t120;
  const double _t831 = (0.440e3 / 0.3e1)*_t120;
  const double _t832 = 0.40e2*_t115;
  const double _t837 = (0.952e3 / 0.27e2)*_t320;
  const double _t838 = (0.352e3 / 0.9e1)*_t708;
  const double _t839 = (0.352e3 / 0.3e1)*_t708;
  const double _t840 = _t13*_t731;
  const double _t841 = (0.128e3 / 0.27e2)*_t840;
  const double _t842 = (0.128e3 / 0.9e1)*_t731;
  const double _t843 = _t13*_t83;
  const double _t844 = _t401*_t843;
  const double _t850 = (0.512e3 / 0.27e2)*_t840;
  const double _t852 = _t123*_t680;
  const double _t854 = (0.1600e4 / 0.9e1)*_t852;
  const double _t855 = _t13*_t842;
  const double _t858 = _t345*_t83;
  const double _t859 = _t858*ta;
  const double _t861 = (0.1600e4 / 0.3e1)*_t852;
  const double _t862 = _t14*_t17*_t775;
  const double _t864 = _t307*_t693;
  const double _t868 = _t843*_t864;
  const double _t869 = _t383*_t83;
  const double _t870 = _t123*_t869;
  const double _t872 = _t840*params->c_os[2];
  const double _t876 = _t307*_t754;
  const double _t877 = _t680*ta;
  const double _t878 = _t877*gaa;
  const double _t879 = (0.1280e4 / 0.3e1)*_t878;
  const double _t880 = (0.2560e4 / 0.9e1)*_t878;
  const double _t881 = _t123*_t306;
  const double _t882 = _t360*gaa;
  const double _t883 = 0.256e3*_t882;
  const double _t884 = (0.1024e4 / 0.3e1)*_t882;
  const double _t885 = (0.2560e4 / 0.3e1)*_t878;
  const double _t886 = _t13*_t460;
  const double _t888 = (0.4000e4 / 0.9e1)*_t876;
  const double _t889 = _t755*_t775;
  const double _t892 = _t17*_t876;
  const double _t895 = (0.2000e4 / 0.3e1)*_t892;
  const double _t896 = _t384*ta;
  const double _t897 = _t15*_t693;
  const double _t898 = _t123*_t897;
  const double _t902 = _t120*_t176;
  const double _t905 = (0.56e2 / 0.3e1)*_t132;
  const double _t926 = (0.16e2 / 0.9e1)*_t360;
  const double _t927 = (0.64e2 / 0.9e1)*_t360;
  const double _t928 = (0.76e2 / 0.9e1)*_t858;
  const double _t929 = (0.76e2 / 0.3e1)*_t345;
  const double _t930 = (0.16e2 / 0.3e1)*_t360;
  const double _t933 = (0.14e2 / 0.9e1)*_t262;
  const double _t934 = _t120*_t933;
  const double _t936 = _t83*_t929;
  const double _t939 = _t260*ta;
  const double _t940 = _t138*_t939;
  const double _t941 = _t260*_t484;
  const double _t945 = _t262*_t881;
  const double _t946 = (0.100e3 / 0.3e1)*_t945;
  const double _t947 = (0.50e2 / 0.3e1)*_t945;
  const double _t948 = (0.200e3 / 0.9e1)*_t945;
  const double _t950 = _t383*ta;
  const double _t951 = _t245*_t83;
  const double _t952 = (0.200e3 / 0.3e1)*_t945;
  const double _t953 = _t260*_t474;
  const double _t954 = _t123*_t953;
  const double _t955 = _t360*params->c_os[2];
  const double _t956 = _t217*_t262;
  const double _t957 = _t306*ta;
  const double _t958 = (0.320e3 / 0.3e1)*_t957;
  const double _t959 = (0.160e3 / 0.3e1)*_t957;
  const double _t960 = (0.640e3 / 0.9e1)*_t957;
  const double _t961 = (0.640e3 / 0.3e1)*_t957;
  const double _t964 = _t730*_t843;
  const double _t967 = _t313*ta;
  const double _t968 = _t306*gaa;
  const double _t969 = (0.256e3 / 0.3e1)*_t968;
  const double _t970 = (0.128e3 / 0.3e1)*_t968;
  const double _t971 = (0.512e3 / 0.9e1)*_t968;
  const double _t972 = (0.512e3 / 0.3e1)*_t968;
  const double _t973 = (0.800e3 / 0.3e1)*_t776;
  const double _t974 = _t15*_t730;
  const double _t975 = _t974*ta;
  const double _t977 = 0.400e3*_t777;
  const double _t985 = _t187*ta;
  const double _t994 = _t262*_t323;
  const double _t995 = _t13*_t994;
  const double _t996 = _t995*params->c_os[2];
  const double _t997 = _t212*_t622;
  const double _t998 = (0.2e1 / 0.3e1)*_t995;
  const double _t999 = (0.8e1 / 0.3e1)*_t995;
  const double _t1000 = 0.2e1*_t994;
  const double _t1001 = _t1000*_t13;
  const double _t1003 = _t227*_t622;
  const double _t1007 = _t474*_t939;
  const double _t1008 = _t262*_t967;
  const double _t1009 = 0.20e2*_t1008;
  const double _t1010 = 0.10e2*_t1008;
  const double _t1011 = (0.40e2 / 0.3e1)*_t1008;
  const double _t1012 = 0.4e1*_t474;
  const double _t1013 = 0.40e2*_t1008;
  const double _t1018 = _t360*_t83;
  const double _t1019 = _t382*_t588;
  const double _t1020 = _t15*_t359;
  const double _t1034 = 0.15e2*_t45;
  const double _t1035 = (0.9e1 / 0.2e1)*_t1003;
  const double _t1036 = _t84/pow(gaa, 0.7e1 / 0.2e1);
  const double _t1037 = _t124*_t626;
  const double _t1038 = (0.1e1 / (gaa * gaa * gaa));
  const double _t1039 = (0.3e1 / 0.2e1)*_t1003;
  const double _t1040 = _t1037*_t13;
  const double _t1041 = _t1040*params->c_os[2];
  const double _t1042 = _t1038*_t45;
  const double _t1043 = (0.15e2 / 0.8e1)*_t1036;
  const double _t1044 = (0.1e1 / 0.4e1)*_t1040;
  const double _t1045 = (0.15e2 / 0.8e1)*_t1042;
  const double _t1046 = (0.3e1 / 0.4e1)*_t1037;
  const double _t1047 = _t1046*_t13;
  const double _t1056 = _t241*_t626;
  const double _t1057 = (0.9e1 / 0.2e1)*_t1056;
  const double _t1058 = 0.6e1*_t1056;
  const double _t1059 = _t260*_t320;
  const double _t1060 = _t262*_t345;
  const double _t1061 = 0.12e2*_t1060;
  const double _t1062 = 0.6e1*_t1060;
  const double _t1063 = 0.8e1*_t1060;
  const double _t1064 = 0.24e2*_t1060;
  const double _t1065 = _t120*_t260;
  const double _t1068 = _t323*_t843;
  const double _t675 = 0.8e1*_t298;
  const double _t676 = 0.8e1*_t394;
  const double _t679 = 0.2e1*my_piecewise3(_t24, 0, (0.1e1 / 0.108e3)*_hc1[4]*_t25*_t6*_t678*(_t8 * _t8 * _t8 * _t8) + (0.80e2 / 0.81e2)*_t119*_t297 + (0.4e1 / 0.9e1)*_t138*_t25*_t295 + _t37*_t677);
  const double _t687 = _hc6[4]*params->c_ss[2];
  const double _t688 = _t17*_t687;
  const double _t692 = _hc5[4]*_t48;
  const double _t697 = _hc5[3]*_t317;
  const double _t698 = _t13*_t697;
  const double _t699 = _hc5[3]*_t683;
  const double _t700 = _t329*_t684;
  const double _t701 = ((_hc5[2]) * (_hc5[2]));
  const double _t702 = _t701*params->c_ss[1];
  const double _t703 = _t13*_t702;
  const double _t705 = _hc5[2]*_t686;
  const double _t707 = _t128*_t686;
  const double _t713 = _hc5[2]*_t136;
  const double _t714 = _t153*_t713;
  const double _t716 = _t355*_t713;
  const double _t718 = _hc5[2]*_t144;
  const double _t719 = _t388*_t718;
  const double _t720 = _hc5[1]*_t691;
  const double _t721 = _hc5[4]*_t696;
  const double _t722 = _hc5[1]*_hc5[3];
  const double _t724 = _t722*_t723;
  const double _t726 = _t153*_t369;
  const double _t727 = _t355*_t369;
  const double _t728 = _t727*gaa;
  const double _t729 = _t373*_t388;
  const double _t732 = _t461*_t731*ta;
  const double _t733 = (0.14080e5 / 0.9e1)*_t732;
  const double _t734 = (0.56320e5 / 0.27e2)*_t732;
  const double _t736 = _t701*_t735;
  const double _t737 = ((_hc6[1]) * (_hc6[1]) * (_hc6[1]) * (_hc6[1]));
  const double _t738 = _t63*_t737;
  const double _t741 = _hc6[1]*_hc6[3];
  const double _t742 = _t337*_t741;
  const double _t744 = _t164*_t718;
  const double _t746 = ((_hc6[2]) * (_hc6[2]));
  const double _t747 = _t739*_t746;
  const double _t748 = _hc6[4]*_t739;
  const double _t749 = _t152*_t31;
  const double _t750 = _hc6[2]*_t749;
  const double _t751 = _t164*_t373;
  const double _t752 = _hc5[3]*_hc6[1];
  const double _t753 = _t137*_t752;
  const double _t757 = _t145*_t752;
  const double _t758 = _hc6[1]*_t329;
  const double _t759 = _t59*_t758*params->c_ss[3];
  const double _t760 = _t30*_t758*params->c_ss[4];
  const double _t761 = _t331*_t381;
  const double _t762 = _t15*_t761;
  const double _t764 = _t153*_t63;
  const double _t765 = _hc6[2]*_t764;
  const double _t766 = _t59*_t63;
  const double _t767 = _t741*_t766;
  const double _t769 = _hc6[0]*_t381;
  const double _t770 = _t336*_t769;
  const double _t771 = _t340*_t389;
  const double _t772 = _hc5[1]*_hc6[3];
  const double _t773 = _t137*_t772;
  const double _t774 = _t145*_t772;
  const double _t779 = _t356*_t389;
  const double _t780 = _hc3[4]*params->c_os[1];
  const double _t781 = _t13*_t780;
  const double _t782 = _hc3[3]*_t482;
  const double _t783 = ((_hc3[2]) * (_hc3[2]));
  const double _t784 = _hc3[0]*_t783;
  const double _t786 = _hc3[4]*_t69;
  const double _t787 = _t13*_t786;
  const double _t788 = _hc3[2]*_t173;
  const double _t789 = _hc3[4]*_t72;
  const double _t790 = _hc3[1]*_hc3[3];
  const double _t791 = _t71*_t790;
  const double _t792 = _t71*_t783;
  const double _t793 = _t181*_t80;
  const double _t795 = _hc3[2]*_t183;
  const double _t796 = _t490*_t80;
  const double _t797 = (0.64e2 / 0.3e1)*_hc3[0];
  const double _t798 = _t120*_t797*gaa;
  const double _t799 = _hc3[2]*_t409;
  const double _t800 = _t173*_t408;
  const double _t801 = _t191*_t800;
  const double _t803 = _hc3[0]*_hc3[1];
  const double _t804 = _t409*_t803;
  const double _t805 = _t191*params->c_os[4];
  const double _t806 = (0.32e2 / 0.3e1)*_t410;
  const double _t807 = _hc3[2]*_t181*_t207;
  const double _t808 = _t120*_t490;
  const double _t809 = _t207*_t607;
  const double _t810 = _t408*_t80;
  const double _t811 = _t190*_t408;
  const double _t812 = _t184*_t207;
  const double _t813 = _t419*_t605;
  const double _t814 = _t190*_t22;
  const double _t815 = _t76*_t814;
  const double _t816 = 0.3e1*_t207;
  const double _t817 = _hc4[1]*ta;
  const double _t819 = _hc4[5]*ta;
  const double _t820 = _t434*ta;
  const double _t821 = _t440*ta;
  const double _t822 = _t186*_t190;
  const double _t823 = _hc4[8]*_t47;
  const double _t824 = _hc4[11]*_t47;
  const double _t825 = _hc4[7]*_t117 - _t47*(-_t823 - _t824);
  const double _t826 = _hc4[13]*_t47;
  const double _t827 = _hc4[10]*_t117 - _t47*(-_t824 - _t826);
  const double _t828 = _hc4[6]*_t311 - 0.80e2 / 0.9e1*_t114*_t17*_t430*ta + _t47*(_t825 + _t827);
  const double _t829 = -_hc4[2]*_t311 + (0.80e2 / 0.9e1)*_t114*_t17*_t425*ta - _t47*(_hc4[3]*_t117 - _t47*(-_hc4[4]*_t47 - _t823) + _t825) - _t828;
  const double _t830 = -_hc4[9]*_t311 + (0.80e2 / 0.9e1)*_t114*_t17*_t437*ta - _t47*(_hc4[12]*_t117 - _t47*(-_hc4[14]*_t47 - _t826) + _t827) - _t828;
  const double _t833 = 0.6e1*_t41;
  const double _t834 = 0.6e1*_t481;
  const double _t835 = 0.3e1*_t111;
  const double _t836 = 0.3e1*_t41;
  const double _t845 = _hc5[2]*_t837;
  const double _t846 = _hc5[3]*_t838;
  const double _t847 = _t329*_t839;
  const double _t848 = _t128*_t837;
  const double _t849 = _hc5[4]*_t841;
  const double _t851 = _t722*_t850;
  const double _t853 = _t713*_t852;
  const double _t856 = _t701*_t855;
  const double _t857 = _t369*_t852;
  const double _t860 = _hc5[1]*_t844;
  const double _t863 = _t761*_t843;
  const double _t865 = _hc6[2]*_t769;
  const double _t866 = _t461*_t83;
  const double _t867 = _t864*_t866;
  const double _t871 = _t355*_t389;
  const double _t873 = _t115*_t213;
  const double _t874 = _t213*_t493;
  const double _t875 = 0.6e1*_t522;
  const double _t887 = _t17*_t738;
  const double _t890 = _t752*_t889;
  const double _t891 = _t17*_t742;
  const double _t893 = _t337*_t746;
  const double _t894 = _hc6[4]*_t892;
  const double _t899 = _t746*_t766;
  const double _t900 = _t123*_t771;
  const double _t901 = _t181*_t399*_t97;
  const double _t903 = _hc3[2]*_t526;
  const double _t904 = _t250*_t800;
  const double _t906 = _hc3[1]*_t527;
  const double _t907 = _t176*_t256;
  const double _t908 = _hc3[1]*_t529;
  const double _t909 = _t532*_t605;
  const double _t910 = 0.2e1*_t207;
  const double _t911 = _t814*_t96;
  const double _t912 = _t187*_t540;
  const double _t913 = _t187*_t542;
  const double _t914 = _hc4[8]*_t18;
  const double _t915 = _hc4[4]*_t18 + _t914;
  const double _t916 = _hc4[11]*_t18;
  const double _t917 = _t914 + _t916;
  const double _t918 = _t423 + _t47*_t917;
  const double _t919 = _hc4[13]*_t18;
  const double _t920 = _t916 + _t919;
  const double _t921 = _t428 + _t47*_t920;
  const double _t922 = _t117*_t538 - _t431 + _t432 - _t47*(-_t918 - _t921);
  const double _t923 = _t117*_t536 - _t426 + _t427 - _t47*(-_t422 - _t47*_t915 - _t918) + _t922;
  const double _t924 = _hc4[14]*_t18 + _t919;
  const double _t925 = _t117*_t541 - _t438 + _t439 - _t47*(-_t436 - _t47*_t924 - _t921) + _t922;
  const double _t931 = _hc5[4]*_t926;
  const double _t932 = _t722*_t927;
  const double _t935 = _hc5[3]*_t928;
  const double _t937 = _t329*_t936;
  const double _t938 = _t701*_t930;
  const double _t942 = _hc5[1]*_t941;
  const double _t943 = _hc5[2]*_t934;
  const double _t944 = _t128*_t934;
  const double _t949 = _t753*_t83;
  const double _t962 = _t384*_t752;
  const double _t963 = _t123*_t730*_t866;
  const double _t965 = _hc3[3]*_t248;
  const double _t966 = (0.8e1 / 0.3e1)*_t256;
  const double _t976 = _hc6[4]*_t777;
  const double _t978 = _t903*_t97;
  const double _t979 = _t904*_t97;
  const double _t980 = _t288*_t487;
  const double _t981 = _t288*_t490;
  const double _t982 = _t606*params->c_os[4];
  const double _t983 = _hc3[0]*_t185;
  const double _t984 = 0.2e1*_t96;
  const double _t986 = _t18*_t920;
  const double _t987 = _t18*_t924 + _t986;
  const double _t988 = _t18*_t917;
  const double _t989 = _t986 + _t988;
  const double _t990 = _t187*_t538 + _t47*_t989;
  const double _t991 = -_t187*_t541 - _t47*_t987 - _t990;
  const double _t992 = _t18*_t915 + _t988;
  const double _t993 = -_t187*_t536 - _t47*_t992 - _t990;
  const double _t1002 = _hc5[1]*_t997;
  const double _t1004 = _hc5[4]*_t998;
  const double _t1005 = _t722*_t999;
  const double _t1006 = _t1001*_t701;
  const double _t1014 = _hc5[2]*_t313;
  const double _t1015 = _t1014*_t136;
  const double _t1016 = _t313*_t369;
  const double _t1017 = _t313*_t373;
  const double _t1021 = _hc6[4]*_t383;
  const double _t1022 = _t383*_t510;
  const double _t1023 = _t1020*_t772;
  const double _t1024 = _t52*_t803*_t97;
  const double _t1025 = _t408*_t609;
  const double _t1026 = _t250*_t287;
  const double _t1027 = _t609*_t984;
  const double _t1028 = 0.3e1*_t668;
  const double _t1029 = 0.2e1*_t670 + 0.2e1*_t671;
  const double _t1030 = 0.3e1*_t251;
  const double _t1031 = _t18*_t989;
  const double _t1032 = _t1031 + _t18*_t987;
  const double _t1033 = _t1031 + _t18*_t992;
  const double _t1048 = _hc5[3]*_t1039;
  const double _t1049 = _t1035*_t329;
  const double _t1050 = _t1040*_t722;
  const double _t1051 = _hc5[1]*_t1043;
  const double _t1052 = _hc5[4]*_t1044;
  const double _t1053 = _hc5[2]*_t1045;
  const double _t1054 = _t1047*_t701;
  const double _t1055 = _t1045*_t128;
  const double _t1066 = _t28*_t494*_t97;
  const double _t1067 = _t504*_t83;
  const double _t1069 = _t474*_t741;
  const double _t1070 = _t474*_t746;
  const double _t1071 = _hc6[4]*_t474;
  const double _t1072 = _hc6[2]*_t474;
  const double _t1073 = _t22*_t97;
  const double _t1074 = _t1032*_t18;
  const double _t1075 = _t1033*_t18;
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc7[69] + 0.24e2*_t108*_t67 + 0.24e2*_t168*_t38 + _t26*_t676 + 0.4e1*_t303 + 0.12e2*_t304 + 0.12e2*_t305 + _t34*_t675 + 0.4e1*_t448 + na*(0.12e2*_t108*_t168 + 0.6e1*_t111*_t208 + _t23*((0.1e1 / 0.216e3)*_hc2[4]*_t10*_t678 + (0.40e2 / 0.81e2)*_t119*_t301 + (0.2e1 / 0.9e1)*_t138*_t300 + _t40*_t677 - _t679) + _t27*(_t118*_t686 + _t129*_t686 + (0.54400e5 / 0.27e2)*_t154*_t745 + (0.27200e5 / 0.27e2)*_t158*_t745 + (0.108800e6 / 0.81e2)*_t161*_t745 + (0.8000e4 / 0.27e2)*_t309*_t680 + _t312*_t683 + _t318*_t684 + (0.24640e5 / 0.81e2)*_t320*_t65*ta + (0.27200e5 / 0.81e2)*_t324*_t359 + _t33*_t700 + _t33*_t707 + _t33*_t724 + _t33*_t736 + (0.16000e5 / 0.9e1)*_t333*_t680 + (0.5000e4 / 0.9e1)*_t337*_t747 + (0.16000e5 / 0.3e1)*_t338*_t706 + (0.64000e5 / 0.9e1)*_t341*_t706 + (0.77440e5 / 0.27e2)*_t347*_t709 + (0.309760e6 / 0.81e2)*_t349*_t709 + (0.32000e5 / 0.3e1)*_t357*_t706 + (0.108800e6 / 0.27e2)*_t360*_t379 + _t362*_t733 + _t366*_t734 + _t370*_t733 + _t374*_t734 + (0.73600e5 / 0.27e2)*_t390*_t778 + (0.73600e5 / 0.9e1)*_t392*_t778 + _t43*_t681*ta + (0.36800e5 / 0.9e1)*_t473*_t778 + (0.18400e5 / 0.9e1)*_t477*_t778 + _t49*_t691 + (0.8000e4 / 0.9e1)*_t501*_t706 + (0.32000e5 / 0.27e2)*_t502*_t706 + _t53*_t700 + _t53*_t707 + _t53*_t724 + _t53*_t736 + _t54*_t699 + _t54*_t705 + _t54*_t720 + _t54*_t721 + _t56*_t699 + _t56*_t705 + _t56*_t720 + _t56*_t721 + (0.2500e4 / 0.27e2)*_t60*_t748 + _t61*_t725*ta + (0.10000e5 / 0.81e2)*_t64*_t748 + (0.2500e4 / 0.81e2)*_t688*_t689 + _t692*_t696 + (0.4096e4 / 0.81e2)*_t694*_t698 + _t703*_t704 + _t712*_t714 + _t712*_t726 + _t715*_t716*gaa + _t715*_t728 + _t717*_t719 + _t717*_t729 + _t738*_t740 + (0.10000e5 / 0.9e1)*_t739*_t750 + (0.40000e5 / 0.9e1)*_t739*_t765 + (0.40000e5 / 0.27e2)*_t739*_t767 + _t740*_t742 + _t743*_t744 + _t743*_t751 + (0.10000e5 / 0.9e1)*_t747*_t766 + (0.5120e4 / 0.27e2)*_t753*_t756 + (0.20480e5 / 0.81e2)*_t756*_t757 + (0.5120e4 / 0.9e1)*_t756*_t759 + (0.20480e5 / 0.27e2)*_t756*_t760 + (0.32000e5 / 0.27e2)*_t762*_t763 + (0.32000e5 / 0.9e1)*_t768*_t770 + (0.128000e6 / 0.27e2)*_t768*_t771 + (0.16000e5 / 0.27e2)*_t768*_t773 + (0.64000e5 / 0.81e2)*_t768*_t774 + (0.64000e5 / 0.9e1)*_t768*_t779) + _t28*(_t120*_t503*_t801 + (0.3640e4 / 0.81e2)*_t124*_t171 + (0.6832e4 / 0.81e2)*_t169*_t685 + _t179*_t686 + _t180*_t686 - 0.1024e4 / 0.27e2*_t183*_t402 + _t186*_t419*_t816 + _t202*_t528 + _t207*_t503*_t808 - 0.2240e4 / 0.27e2*_t326*_t555 + (0.1792e4 / 0.27e2)*_t395*_t682 + _t397*_t684 - 0.1024e4 / 0.9e1*_t400*_t793 + _t407*_t684 - 0.32e2 / 0.3e1*_t412*_t446 - _t419*_t806*_t810 + 0.3e1*_t446*_t822 + (0.1792e4 / 0.9e1)*_t485*_t682 + _t486*_t683 + _t533*((0.160e3 / 0.9e1)*_t114*_t17*_t197*ta + (0.160e3 / 0.9e1)*_t114*_t17*_t200*ta - _t187*_t820 - _t187*_t821 - _t817*_t818 - _t818*_t819) + (0.3584e4 / 0.3e1)*_t550*_t682 + (0.13664e5 / 0.27e2)*_t629*_t685 + (0.6832e4 / 0.27e2)*_t631*_t685 + (0.3640e4 / 0.27e2)*_t690*_t70 + _t691*_t73 + (0.512e3 / 0.81e2)*_t694*_t781 + (0.512e3 / 0.27e2)*_t694*_t787 + (0.4096e4 / 0.27e2)*_t695*_t782 + _t696*_t789 + _t723*_t791 + _t735*_t792 - _t76*_t805*_t806 + 0.2e1*_t76*_t813 + (0.1024e4 / 0.9e1)*_t784*_t785 + (0.2048e4 / 0.9e1)*_t785*_t788 - _t794*_t795 - _t794*_t796 - _t797*_t811*_t812 + _t798*_t799 + _t798*_t807 + _t802*_t804 + _t802*_t809 + _t815*_t816 + _t98*(-_t197*_t831*ta - _t200*_t831*ta - _t58*_t829 - _t58*_t830 + _t725*_t817 + _t725*_t819 + _t820*_t832 + _t821*_t832) + params->c_os[3]*(_t150*_t434 + _t150*_t440 - _t197*_t353 - _t200*_t353 - _t47*_t829 - _t47*_t830 + _t681*_t817 + _t681*_t819)) + 0.4e1*_t302*_t81 + _t34*_t679 + _t38*_t676 + 0.4e1*_t41*_t447 + _t67*_t675);
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc7[68] + _t221*_t833 + _t234*_t292 + _t26*_t834 + _t291*_t87 + 0.3e1*_t449 + 0.3e1*_t496 + na*(_t221*_t835 + _t234*_t291 + _t27*(-_t118*_t837 - _t143*_t753*_t862 - _t147*_t757*_t862 - _t312*_t838 - _t318*_t839 - 0.952e3 / 0.27e2*_t325 - _t33*_t847 - _t33*_t848 - _t33*_t851 - _t33*_t856 - 0.2680e4 / 0.9e1*_t347*_t859 - 0.10720e5 / 0.27e2*_t349*_t859 - 0.920e3 / 0.3e1*_t364 - 0.3680e4 / 0.9e1*_t368 - 0.920e3 / 0.3e1*_t372 - 0.3680e4 / 0.9e1*_t376 - _t380*_t853 - _t380*_t857 - _t387*_t853 - _t387*_t857 - 0.800e3 / 0.3e1*_t390*_t870 - 0.800e3*_t392*_t870 - 0.400e3*_t473*_t870 - 0.200e3*_t477*_t870 - _t49*_t844 - _t521*_t760*_t862 - _t53*_t847 - _t53*_t848 - _t53*_t851 - _t53*_t856 - _t54*_t845 - _t54*_t846 - _t54*_t849 - _t54*_t860 - _t56*_t845 - _t56*_t846 - _t56*_t849 - _t56*_t860 - _t588*_t759*_t862 - _t692*_t841 - 0.512e3 / 0.27e2*_t698*_t731 - _t703*_t842 - _t719*_t854 - _t729*_t854 - _t744*_t861 - _t751*_t861 - 0.4000e4 / 0.9e1*_t771*_t868 - 0.500e3 / 0.9e1*_t773*_t868 - 0.2000e4 / 0.27e2*_t774*_t868 - 0.1000e4 / 0.9e1*_t863*_t864 - 0.1000e4 / 0.3e1*_t865*_t867 - 0.2000e4 / 0.3e1*_t867*_t871) + _t28*(0.2e1*_hc3[0]*_hc3[1]*_hc4[0]*_t12*_t13*_t190*_t207*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_hc4[0]*_t12*_t13*_t419*_t80*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_t12*_t13*_t190*_t76*_t80*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_t12*_t13*_t446*_t77*_t83*params->c_os[4] + (0.28e2 / 0.3e1)*_hc3[0]*_hc3[1]*_t13*_t131*_t77*_t80*_t83*params->c_os[4] + 0.20e2*_hc3[0]*_hc3[2]*_t119*_t17*_t77*_t80*params->c_os[4] + (0.32e2 / 0.3e1)*_hc3[0]*_hc3[3]*_t14*_t345*_t77*_t80*params->c_os[4] + 0.32e2*_hc3[1]*_hc3[2]*_t14*_t345*_t77*_t80*params->c_os[4] - 0.4e1*_t115*_t801 + 0.20e2*_t119*_t17*_t173*_t77*_t80*params->c_os[4] - _t179*_t837 - _t180*_t837 - _t181*_t207*_t874 - 0.4e1*_t207*_t491 - 0.140e3 / 0.9e1*_t241*_t70*_t83 - 0.140e3 / 0.27e2*_t241*_t88 - 0.176e3 / 0.9e1*_t395*_t708 - 0.476e3 / 0.27e2*_t396 - _t397*_t839 - 0.952e3 / 0.9e1*_t404 - 0.476e3 / 0.9e1*_t405 - _t407*_t839 - _t409*_t874 - 0.176e3 / 0.3e1*_t485*_t708 - _t486*_t838 - 0.352e3*_t550*_t708 - _t73*_t844 - 0.64e2 / 0.27e2*_t731*_t781 - 0.64e2 / 0.9e1*_t731*_t787 - 0.512e3 / 0.9e1*_t782*_t840 - 0.128e3 / 0.3e1*_t784*_t872 - 0.256e3 / 0.3e1*_t788*_t872 - _t789*_t841 - _t791*_t850 - _t792*_t855 - _t799*_t873 - _t807*_t873) + _t299*_t87 + _t302*_t90 + _t38*_t834 + _t495*_t836);
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc7[66] + _t247*_t292 + _t257*_t833 + _t26*_t875 + _t291*_t93 + 0.3e1*_t497 + 0.3e1*_t545 + na*(_t247*_t291 + _t257*_t835 + _t27*(-0.3280e4 / 0.27e2*_t126*_t460 - 0.256e3 / 0.9e1*_t137*_t890 - 0.1024e4 / 0.27e2*_t145*_t890 - 0.6560e4 / 0.9e1*_t154*_t886 - 0.3280e4 / 0.9e1*_t158*_t886 - 0.13120e5 / 0.27e2*_t161*_t886 - 0.13120e5 / 0.9e1*_t165*_t886 - 0.1300e4 / 0.9e1*_t306*_t498 - 0.2600e4 / 0.3e1*_t306*_t499 - _t310*_t43 - 0.2600e4*_t338*_t881 - 0.10400e5 / 0.3e1*_t341*_t881 - _t343*_t894 - _t344*_t894 - 0.4720e4 / 0.9e1*_t348 - 0.18880e5 / 0.27e2*_t350 - _t352*_t61 - _t354 - 0.5200e4*_t357*_t881 - _t363*_t883 - _t367*_t884 - _t371*_t883 - _t375*_t884 - 0.8000e4 / 0.9e1*_t390*_t896 - _t391*_t693*_t762 - 0.8000e4 / 0.3e1*_t393*ta - 0.4000e4 / 0.3e1*_t473*_t896 - 0.2000e4 / 0.3e1*_t477*_t896 - 0.1300e4 / 0.3e1*_t501*_t881 - 0.5200e4 / 0.9e1*_t502*_t881 - 0.500e3 / 0.27e2*_t688*_t876 - _t714*_t879 - 0.640e3 / 0.3e1*_t716*_t878 - _t719*_t880 - _t726*_t879 - 0.640e3 / 0.3e1*_t728*_t877 - _t729*_t880 - _t744*_t885 - _t750*_t895 - _t751*_t885 - 0.256e3 / 0.3e1*_t759*_t889 - 0.1024e4 / 0.9e1*_t760*_t889 - 0.8000e4 / 0.3e1*_t765*_t892 - 0.8000e4 / 0.9e1*_t767*_t892 - 0.1600e4*_t770*_t898 - 0.800e3 / 0.3e1*_t773*_t898 - 0.3200e4 / 0.9e1*_t774*_t898 - 0.3200e4*_t779*_t898 - _t887*_t888 - _t888*_t891 - 0.1000e4 / 0.3e1*_t892*_t893 - _t895*_t899 - 0.6400e4 / 0.3e1*_t897*_t900) + _t28*(_t120*_t487*_t907 + _t186*_t532*_t910 - _t248*_t406 - _t249*_t327 + _t251*_t446 + _t255*_t528 - _t256*_t411*_t811 + _t256*_t815 - _t316*_t901 - _t322*_t523 - _t322*_t524 - _t411*_t532*_t810 - _t411*_t805*_t96 - _t413*_t543 + _t419*_t534 - 0.8e1*_t526*_t812 + _t533*(_t253*_t414*ta + _t254*_t414*ta + _t415 + _t416 - _t417 - _t418 - _t912*ta - _t913*ta) + 0.2e1*_t543*_t822 + _t76*_t909 + _t80*_t902*_t903 + _t80*_t902*_t904 + _t808*_t907 + _t813*_t96 + _t905*_t906 + _t905*_t908 + _t910*_t911 + _t98*((0.80e2 / 0.3e1)*_t114*_t17*_t197 + (0.80e2 / 0.3e1)*_t114*_t17*_t200 + (0.80e2 / 0.3e1)*_t114*_t17*_t540*ta + (0.80e2 / 0.3e1)*_t114*_t17*_t542*ta - _t253*_t353 - _t254*_t353 - _t442 - _t443 - _t444 - _t445 - _t58*_t923 - _t58*_t925) + params->c_os[3]*((0.80e2 / 0.9e1)*_t114*_t17*_t197 + (0.80e2 / 0.9e1)*_t114*_t17*_t200 + (0.80e2 / 0.9e1)*_t114*_t17*_t540*ta + (0.80e2 / 0.9e1)*_t114*_t17*_t542*ta - _t253*_t311 - _t254*_t311 - _t420 - _t421 - _t435 - _t441 - _t47*_t923 - _t47*_t925)) + _t299*_t93 + _t302*_t99 + _t38*_t875 + _t544*_t836);
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc7[64] + _t101*_t273 + _t102*_t571 + 0.2e1*_t546 + 0.2e1*_t557 + na*(_t101*_t571 + _t109*_t273 + _t111*_t268 + _t27*(_t118*_t934 + _t130*_t933 + _t143*_t760*_t869 - _t157*_t392*_t953 - _t160*_t473*_t953 + _t231*_t383*_t949 + _t262*_t464 + _t262*_t466 + _t262*_t471 + _t262*_t472 - _t269*_t484 + _t312*_t928 + _t33*_t932 + _t33*_t937 + _t33*_t938 + _t33*_t944 - 0.80e2 / 0.3e1*_t347*_t940 - 0.320e3 / 0.9e1*_t349*_t940 + _t383*_t759*_t951 - 0.100e3 / 0.9e1*_t390*_t954 - 0.25e2 / 0.3e1*_t477*_t954 + _t53*_t932 + _t53*_t937 + _t53*_t938 + _t53*_t944 + _t54*_t931 + _t54*_t935 - _t54*_t942 + _t54*_t943 + _t558*_t929 + _t56*_t931 + _t56*_t935 - _t56*_t942 + _t56*_t943 + _t692*_t926 + _t697*_t927 + _t702*_t930 + _t714*_t946 + _t716*_t947 + _t719*_t948 + _t726*_t946 + _t727*_t947 + _t729*_t948 + _t744*_t952 + _t751*_t952 + (0.160e3 / 0.9e1)*_t757*_t83*_t950) + _t28*(_hc3[0]*_t267*_t799 - _hc3[3]*_t467*_t492 + (0.7e1 / 0.9e1)*_t170*_t262 + _t173*_t483*_t955 + (0.14e2 / 0.3e1)*_t175*_t262 + (0.7e1 / 0.3e1)*_t178*_t262 + _t179*_t934 + _t180*_t934 + _t207*_t267*_t487 + _t207*_t267*_t490 + (0.4e1 / 0.3e1)*_t212*_t260*_t555 - 0.7e1 / 0.3e1*_t260*_t282*_t70 - 0.7e1 / 0.9e1*_t261*_t282 - _t266*_t804 - _t266*_t809 + _t267*_t801 + (0.38e2 / 0.9e1)*_t345*_t547 + (0.8e1 / 0.9e1)*_t360*_t780 + (0.8e1 / 0.3e1)*_t360*_t786 - 0.8e1*_t399*_t467*_t793 + _t407*_t936 + (0.38e2 / 0.3e1)*_t485*_t858 + _t486*_t928 + _t549*_t929 + 0.76e2*_t550*_t858 - _t73*_t941 + 0.16e2*_t784*_t955 + _t789*_t926 + _t790*_t797*_t955 + _t791*_t927 + _t792*_t930 - _t795*_t956 - _t796*_t956) + _t450*_t556);
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc7[62] + _t101*_t277 + _t102*_t579 + _t280*_t450 + 0.2e1*_t581 + na*(_t101*_t579 + _t109*_t277 + _t111*_t280 + _t27*((0.400e3 / 0.9e1)*_t123*_t774*_t964 + (0.32e2 / 0.3e1)*_t137*_t962 + (0.128e3 / 0.9e1)*_t145*_t962 + _t157*_t773*_t964 + _t167*_t730*_t863 + 0.32e2*_t384*_t759 + (0.128e3 / 0.3e1)*_t384*_t760 + 0.72e2*_t468 + 0.96e2*_t469 + (0.520e3 / 0.3e1)*_t476*ta + (0.260e3 / 0.3e1)*_t478*ta + (0.1040e4 / 0.9e1)*_t479*ta + (0.1040e4 / 0.3e1)*_t480*ta + (0.200e3 / 0.3e1)*_t505 + (0.800e3 / 0.9e1)*_t507 + (0.200e3 / 0.3e1)*_t511 + (0.800e3 / 0.9e1)*_t512 + _t714*_t958 + _t716*_t959 + _t719*_t960 + _t726*_t958 + _t727*_t959 + _t729*_t960 + _t744*_t961 + _t751*_t961 + 0.200e3*_t865*_t963 + 0.400e3*_t871*_t963 + (0.800e3 / 0.3e1)*_t900*_t964) + _t28*(-_t115*_t487*_t966 - _t182*_t493*_t966 + _t207*_t653 + _t249*_t455 + _t256*_t494*_t811 + _t279*_t543 + _t408*_t494*_t532*_t80 + _t451*_t523 + _t451*_t524 + _t452*_t965 + _t453*_t901 - _t488*_t493*_t526 - _t489*_t903 - _t489*_t904 - _t491*_t966 + _t494*_t805*_t96) + _t450*_t580);
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc7[57] + _t101*_t284 + _t102*_t603 + 0.2e1*_t582 + 0.2e1*_t619 + na*(_t101*_t603 + _t109*_t284 + _t111*_t289 + _t27*((0.260e3 / 0.9e1)*_t127 + (0.520e3 / 0.3e1)*_t156 + (0.260e3 / 0.3e1)*_t159 + (0.1040e4 / 0.9e1)*_t162 + (0.1040e4 / 0.3e1)*_t166 + (0.560e3 / 0.9e1)*_t308*_t967 + (0.1120e4 / 0.3e1)*_t332*_t967 + 0.1120e4*_t338*_t967 + (0.4480e4 / 0.3e1)*_t341*_t967 + 0.2240e4*_t357*_t967 + (0.560e3 / 0.3e1)*_t501*_t967 + (0.2240e4 / 0.9e1)*_t502*_t967 + 0.288e3*_t515 + _t516*_t773*_t974 + 0.144e3*_t517 + 0.192e3*_t519 + 0.576e3*_t520 + _t521*_t730*_t762 + (0.100e3 / 0.3e1)*_t60*_t976 + (0.400e3 / 0.9e1)*_t64*_t976 + (0.100e3 / 0.9e1)*_t688*_t776 + _t714*_t969 + _t716*_t970 + _t719*_t971 + _t726*_t969 + _t727*_t970 + _t729*_t971 + _t744*_t972 + _t750*_t977 + _t751*_t972 + 0.1600e4*_t765*_t777 + (0.1600e4 / 0.3e1)*_t767*_t777 + 0.640e3*_t770*_t975 + (0.2560e4 / 0.3e1)*_t771*_t975 + (0.1280e4 / 0.9e1)*_t774*_t975 + 0.200e3*_t777*_t893 + 0.1280e4*_t779*_t975 + _t887*_t973 + _t891*_t973 + _t899*_t977) + _t28*(_t122*_t978 + _t122*_t979 + _t122*_t980 + _t122*_t981 + _t133*_t604 + _t133*_t608 - _t182*_t185*_t617 - 0.32e2 / 0.3e1*_t184*_t256*_t526 + _t207*_t668 + _t207*_t669 + 0.2e1*_t256*_t911 + _t287*_t528 + 0.2e1*_t532*_t534 + _t533*(-_t253*_t62 - _t254*_t62 - _t612*_t985 - _t613*_t985) + _t543*_t610 - _t609*_t810*_t983 + _t617*_t822 - _t80*_t982*_t983 + _t909*_t984 + _t98*((0.80e2 / 0.3e1)*_t114*_t17*_t253 + (0.80e2 / 0.3e1)*_t114*_t17*_t254 + (0.40e2 / 0.3e1)*_t114*_t17*_t612*ta + (0.40e2 / 0.3e1)*_t114*_t17*_t613*ta - _t540*_t614 - _t542*_t614 - _t58*_t991 - _t58*_t993) + params->c_os[3]*((0.80e2 / 0.9e1)*_t114*_t17*_t253 + (0.80e2 / 0.9e1)*_t114*_t17*_t254 + (0.40e2 / 0.9e1)*_t114*_t17*_t612*ta + (0.40e2 / 0.9e1)*_t114*_t17*_t613*ta - _t47*_t991 - _t47*_t993 - _t912 - _t913)) + _t450*_t618);
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54] + _t642 + na*(_t27*(0.10e2*_hc5[0]*_hc5[2]*_hc6[1]*_t124*_t13*_t30*_t626*params->c_ss[4]*ta + (0.15e2 / 0.2e1)*_hc5[0]*_hc5[2]*_hc6[1]*_t124*_t13*_t59*_t626*params->c_ss[3]*ta + _hc5[0]*_hc5[2]*_t114*_t17*_t30*_t626*params->c_ss[3] + _hc5[0]*_hc5[2]*_t114*_t17*_t32*_t626*params->c_ss[4] + _hc5[0]*_hc5[2]*_t114*_t17*_t626*params->c_ss[1] + 0.10e2*_hc6[1]*_t124*_t128*_t13*_t30*_t626*params->c_ss[4]*ta + (0.15e2 / 0.2e1)*_hc6[1]*_t124*_t128*_t13*_t59*_t626*params->c_ss[3]*ta - _t1000*_t703 - _t1002*_t54 - _t1002*_t56 - _t1003*_t226*_t349 - 0.15e2 / 0.2e1*_t1003*_t347*ta - _t1004*_t54 - _t1004*_t56 - _t1005*_t33 - _t1005*_t53 - _t1006*_t33 - _t1006*_t53 - 0.5e1 / 0.2e1*_t1007*_t753 - 0.15e2 / 0.2e1*_t1007*_t759 + _t114*_t128*_t17*_t30*_t626*params->c_ss[3] + _t114*_t128*_t17*_t32*_t626*params->c_ss[4] + _t114*_t128*_t17*_t626*params->c_ss[1] - _t223*_t622 - _t226*_t760*_t953 - _t238*_t757*_t953 - _t692*_t998 - 0.8e1 / 0.3e1*_t698*_t994) + _t28*((0.3e1 / 0.4e1)*_hc3[0]*_hc3[1]*_t12*_t13*_t622*_t77*_t80*params->c_os[4] + _hc3[0]*_hc3[2]*_t114*_t17*_t20*_t626*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t227*_t260*_t77*_t80*params->c_os[4] + 0.3e1*_hc3[0]*_t114*_t17*_t173*_t626*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t227*_t260*_t77*_t80*params->c_os[4] + (0.3e1 / 0.2e1)*_hc3[2]*_t114*_t17*_t21*_t626*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t114*_t17*_t626*params->c_os[1] - _t1001*_t792 + _t114*_t17*_t173*_t20*_t626*params->c_os[4] - 0.1e1 / 0.2e1*_t212*_t623 - 0.3e1 / 0.2e1*_t218*_t622 - _t323*_t551*_t781 - _t634*_t795 - _t634*_t796 - _t73*_t997 - 0.8e1*_t782*_t995 - 0.6e1*_t784*_t996 - _t787*_t994 - 0.12e2*_t788*_t996 - _t789*_t998 - _t791*_t999) + _t39*_t641 + _t41*_t635);
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52] + _t652 + na*(_t27*(0.10e2*_hc5[0]*_hc5[1]*_hc6[0]*_t152*_t17*_t260*_t319*params->c_ss[3]*ta + 0.12e2*_hc5[0]*_hc5[1]*_hc6[1]*_t227*_t260*_t30*params->c_ss[4] + 0.9e1*_hc5[0]*_hc5[1]*_hc6[1]*_t227*_t260*_t59*params->c_ss[3] + (0.20e2 / 0.3e1)*_hc5[0]*_hc5[1]*_hc6[2]*_t17*_t260*_t30*_t319*params->c_ss[4]*ta + 0.5e1*_hc5[0]*_hc5[1]*_hc6[2]*_t17*_t260*_t319*_t59*params->c_ss[3]*ta + 0.20e2*_hc5[0]*_hc5[1]*_t152*_t17*_t260*_t319*_t59*params->c_ss[4]*ta - _t1009*_t714 - _t1009*_t726 - _t1010*_t716 - _t1010*_t727 - _t1011*_t719 - _t1011*_t729 - _t1012*_t949 - _t1013*_t744 - _t1013*_t751 - 0.16e2 / 0.3e1*_t475*_t757 - 0.12e2*_t475*_t759 - 0.16e2*_t475*_t760 - 0.9e1*_t566 - 0.12e2*_t568 - 0.9e1*_t569 - 0.12e2*_t570) + _t28*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t13*_t260*_t50*_t77*_t97*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[2]*_hc4[0]*_t17*_t250*_t262*_t44*_t80*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[2]*_t17*_t256*_t262*_t44*_t77*params->c_os[4] + (0.1e1 / 0.2e1)*_hc4[0]*_t17*_t173*_t250*_t262*_t44*_t80*params->c_os[4] + (0.1e1 / 0.2e1)*_t17*_t173*_t256*_t262*_t44*_t77*params->c_os[4] - _t266*_t906 - _t266*_t908 - _t523*_t554 - _t524*_t554 - _t552*_t965 - _t553*_t901) + _t39*_t650 + _t41*_t651);
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47] + _t659 + na*(_t27*(-_t1014*_t599 - _t1014*_t602 - _t1015*_t594 - _t1015*_t597 - _t1016*_t594 - _t1016*_t597 - _t1017*_t598 - _t1017*_t601 - _t1018*_t240*_t773 - _t1018*_t508*_t770 - _t1018*_t513*_t779 - _t1018*_t588*_t771 - _t360*_t761*_t951 - 0.80e2 / 0.3e1*_t361*_t774*_t83 - 0.56e2*_t575 - 0.28e2*_t576 - 0.112e3 / 0.3e1*_t577 - 0.112e3*_t578) + _t28*(0.2e1*_hc3[0]*_hc3[1]*_hc4[0]*_t12*_t13*_t250*_t256*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_hc4[0]*_t12*_t13*_t609*_t80*_t83*params->c_os[4] + _hc3[0]*_hc3[1]*_t12*_t13*_t250*_t80*_t83*_t96*params->c_os[4] + _hc3[0]*_hc3[1]*_t12*_t13*_t617*_t77*_t83*params->c_os[4] - _t217*_t978 - _t217*_t979 - _t217*_t980 - _t217*_t981 - _t220*_t604 - _t220*_t608) + _t39*_t658 + _t41*_t654 + _t41*_t655);
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38] + _t674 + na*(_t27*(-_t1019*_t887 - _t1019*_t891 - 0.64e2*_t1020*_t761 - 0.192e3*_t1020*_t770 - 0.256e3*_t1020*_t771 - 0.384e3*_t1020*_t779 - _t1021*_t240*_t60 - _t1021*_t592 - 0.240e3*_t1022*_t749 - 0.960e3*_t1022*_t764 - 0.32e2*_t1023*_t137 - 0.128e3 / 0.3e1*_t1023*_t145 - _t382*_t567*_t688 - _t383*_t508*_t893 - _t383*_t513*_t899 - _t509*_t589 - 0.20e2*_t583 - 0.120e3*_t584 - 0.360e3*_t585 - 0.480e3*_t587 - 0.60e2*_t590 - 0.720e3*_t593 - 0.320e3*_t767*_t950) + _t28*(-_t1024*_t1025 - _t1024*_t982 + _t1026*_t605 + _t1027*_t605 + _t1028*_t256 + _t1029*_t533 + _t1030*_t617 - _t185*_t288*_t526 - _t52*_t607*_t672 + 0.3e1*_t534*_t609 + _t98*(-_t1032*_t58 - _t1033*_t58 - _t1034*_t612 - _t1034*_t613) + params->c_os[3]*(-_t1032*_t47 - _t1033*_t47 - _t615 - _t616)) + _t39*_t667 + _t41*_t673);
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34] + na*(_t27*(-_t1035*_t318 + _t1037*_t698 - _t1039*_t312 - _t1043*_t49 + _t1044*_t692 + _t1045*_t118 + _t1045*_t129 + _t1046*_t703 - _t1048*_t54 - _t1048*_t56 - _t1049*_t33 - _t1049*_t53 + _t1050*_t33 + _t1050*_t53 - _t1051*_t54 - _t1051*_t56 + _t1052*_t54 + _t1052*_t56 + _t1053*_t54 + _t1053*_t56 + _t1054*_t33 + _t1054*_t53 + _t1055*_t33 + _t1055*_t53) + _t28*(-0.3e1 / 0.4e1*_t1003*_t395 - 0.9e1 / 0.4e1*_t1003*_t485 - 0.27e2 / 0.2e1*_t1003*_t550 - _t1035*_t397 - _t1035*_t407 - 0.15e2 / 0.16e2*_t1036*_t68 - 0.45e2 / 0.16e2*_t1036*_t70 + (0.1e1 / 0.8e1)*_t1037*_t781 + (0.15e2 / 0.16e2)*_t1038*_t624 - _t1039*_t486 + 0.3e1*_t1040*_t782 + _t1040*_t791 + (0.9e1 / 0.4e1)*_t1041*_t784 + (0.9e1 / 0.2e1)*_t1041*_t788 + (0.45e2 / 0.8e1)*_t1042*_t629 + (0.45e2 / 0.16e2)*_t1042*_t631 - _t1043*_t73 + _t1044*_t789 + _t1045*_t179 + _t1045*_t180 + _t1047*_t792 + _t124*_t627*_t787));
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32] + na*(_t27*(-_t1057*_t363 - _t1057*_t371 - _t1058*_t367 - _t1058*_t375 + (0.3e1 / 0.2e1)*_t1059*_t753 + 0.2e1*_t1059*_t757 + (0.9e1 / 0.2e1)*_t1059*_t759 + 0.6e1*_t1059*_t760 + (0.9e1 / 0.2e1)*_t622*_t644 + 0.6e1*_t622*_t646) + _t28*(_t249*_t632 - _t523*_t634 - _t524*_t634 + _t621*_t901 + _t628*_t965));
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27] + na*(_t27*(_t1061*_t714 + _t1061*_t726 + _t1062*_t716 + _t1062*_t727 + _t1063*_t719 + _t1063*_t729 + _t1064*_t744 + _t1064*_t751 - 0.12e2*_t1065*_t392 - 0.6e1*_t1065*_t473 - _t120*_t390*_t645 - _t120*_t477*_t643) + _t28*(-_t266*_t604 - _t266*_t608 + _t267*_t978 + _t267*_t979 + _t267*_t980 + _t267*_t981));
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18] + na*(_t1025*_t1066 + _t1066*_t982 + _t27*(0.72e2*_t1067*_t865 + 0.144e3*_t1067*_t871 + 0.96e2*_t1068*_t771 + 0.12e2*_t1068*_t773 + 0.16e2*_t1068*_t774 + 0.24e2*_t323*_t863) + _t279*_t28*_t672 + 0.2e1*_t28*_t288*_t653);
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4] + na*(_t27*(_hc6[0]*_t1070*_t661 + _t1012*_t687 + 0.96e2*_t1069*_t337 + 0.192e3*_t1069*_t766 + _t1070*_t59*_t666 + _t1071*_t664 + _t1071*_t665 + 0.144e3*_t1072*_t749 + 0.576e3*_t1072*_t764 + _t474*_t662*_t737) + _t28*(_t1026*_t1073 + _t1027*_t1073 + _t1028*_t288 + _t1029*_t186*_t97 + _t1030*_t672 + 0.3e1*_t288*_t669 + _t98*(0.3e1*_t1074 + 0.3e1*_t1075) + params->c_os[3]*(_t1074 + _t1075)));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na);
  const double _t5 = _t4 <= 0;
  const double _t6 = -0.1e1 + (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t7 = _t4 > 0;
  const double _t8 = na - nb;
  const double _t9 = _t2*_t8;
  const double _t10 = p->zeta_threshold - 0.1e1;
  const double _t11 = my_piecewise3(_t7, _t9, _t10);
  const double _t12 = xc_log1p(_t11);
  const double _t13 = xc_expm1(-0.1e1 / 0.3e1*_t12);
  const double _t14 = my_piecewise3(_t5, _t6, _t13) + 0.1e1;
  const double _t15 = POW_1_3(0.12e2);
  const double _t16 = (0.1e1 / (M_CBRTPI));
  const double _t17 = _t16/POW_1_3(_t1);
  const double _t18 = (0.1e1 / 0.2e1)*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = _t2*(-_t3 + 0.2e1*nb);
  const double _t21 = _t20 <= 0;
  const double _t22 = _t20 > 0;
  const double _t23 = my_piecewise3(_t22, -_t9, _t10);
  const double _t24 = xc_log1p(_t23);
  const double _t25 = xc_expm1(-0.1e1 / 0.3e1*_t24);
  const double _t26 = my_piecewise3(_t21, _t6, _t25) + 0.1e1;
  const double _t27 = POW_1_3(0.6e1);
  const double _t28 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = _t28*gaa + _t29*gbb;
  const double _t31 = sqrt(_t30);
  const double _t32 = M_SQRT2;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = _t34*ta;
  const double _t36 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t37 = _t36*tb;
  const double _t38 = sqrt(gaa);
  const double _t39 = (0.1e1 / (na * POW_1_3(na)));
  const double _t40 = sqrt(gbb);
  const double _t41 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t48 = na <= p->dens_threshold || 0.2e1*_t2*na <= p->zeta_threshold;
  const double _t49 = xc_expm1(_t12);
  const double _t50 = (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t10, _t49) + 0.1e1 / 0.2e1;
  const double _t58 = nb <= p->dens_threshold || 0.2e1*_t2*nb <= p->zeta_threshold;
  const double _t59 = xc_expm1(_t24);
  const double _t60 = (0.1e1 / 0.2e1)*my_piecewise3(_t21, _t10, _t59) + 0.1e1 / 0.2e1;
  double _hc0[15];
  f_pw(p, _t14*_t19, 0.1e1, _hc0);
  double _hc1[15];
  f_pw(p, _t19*_t26, 0.1e1, _hc1);
  double _hc2[15];
  f_pw(p, _t18*_t27, _t9, _hc2);
  double _hc3[15];
  b97mv_ux_os(p, 0.0060000000000000001, _t31*_t33, _hc3);
  double _hc4[15];
  b97mv_wx_os(p, _t35, _t37, _hc4);
  double _hc5[15];
  b97mv_ux_ss(p, 0.20000000000000001, _t38*_t39, _hc5);
  double _hc6[15];
  b97mv_wx_ss(p, _t35, 0, _hc6);
  double _hc7[15];
  b97mv_ux_ss(p, 0.20000000000000001, _t40*_t41, _hc7);
  double _hc8[15];
  b97mv_wx_ss(p, _t37, 0, _hc8);
  double _hc9[70];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[70];
  xchan(p, nb, gbb, 0, tb, _hc10);
  const double _t42 = ((_hc5[0]) * (_hc5[0]));
  const double _t43 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t44 = _t43*params->c_ss[3];
  const double _t45 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t46 = _t45*params->c_ss[4];
  const double _t47 = _hc6[0]*params->c_ss[2] + _t42*_t44 + _t42*_t46 + _t42*params->c_ss[1] + params->c_ss[0];
  const double _t51 = my_piecewise3(_t48, 0, _hc0[0]*_t50);
  const double _t52 = ((_hc7[0]) * (_hc7[0]));
  const double _t53 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t54 = _t53*params->c_ss[3];
  const double _t55 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t56 = _t55*params->c_ss[4];
  const double _t57 = _hc8[0]*params->c_ss[2] + _t52*_t54 + _t52*_t56 + _t52*params->c_ss[1] + params->c_ss[0];
  const double _t61 = my_piecewise3(_t58, 0, _hc1[0]*_t60);
  const double _t62 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t63 = ((_hc3[0]) * (_hc3[0]));
  const double _t64 = _t63*params->c_os[4];
  const double _t65 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t62*_t64 + params->c_os[0];
  const double _t66 = _hc2[0] - _t51 - _t61;
  const double _t67 = _t47*_t51 + _t57*_t61 + _t65*_t66;
  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*_t67);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t69 = (0.5e1 / 0.3e1)*_t28;
  const double _t71 = (0.8e1 / 0.3e1)*params->c_ss[1];
  const double _t72 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t81 = 0.5e1*_t28;
  const double _t85 = (0.20e2 / 0.3e1)*params->c_ss[4];
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = _t32*params->c_os[1];
  const double _t106 = _t95*gaa;
  const double _t114 = (0.1e1 / (_t1 * _t1));
  const double _t115 = _t114*_t8;
  const double _t116 = _t115 - _t2;
  const double _t117 = -_t116;
  const double _t118 = my_piecewise3(_t7, _t117, 0);
  const double _t119 = _t11 + 0.1e1;
  const double _t120 = (0.1e1 / (_t119));
  const double _t121 = _t120*(_t49 + 0.1e1);
  const double _t122 = my_piecewise3(_t5, 0, _t118*_t121);
  const double _t124 = _t16/(_t1 * POW_1_3(_t1));
  const double _t125 = _t124*_t15;
  const double _t126 = (0.1e1 / 0.6e1)*_t125;
  const double _t127 = -_t126*_t14;
  const double _t128 = _t13 + 0.1e1;
  const double _t129 = _t118*_t128;
  const double _t130 = (0.1e1 / 0.3e1)*_t120;
  const double _t131 = _t15*my_piecewise3(_t5, 0, -_t129*_t130);
  const double _t132 = _t127 + _t131*_t18;
  const double _t136 = my_piecewise3(_t22, _t116, 0);
  const double _t137 = _t23 + 0.1e1;
  const double _t138 = (0.1e1 / (_t137));
  const double _t139 = _t138*(_t59 + 0.1e1);
  const double _t140 = my_piecewise3(_t21, 0, _t136*_t139);
  const double _t142 = -_t126*_t26;
  const double _t143 = _t25 + 0.1e1;
  const double _t144 = _t136*_t143;
  const double _t145 = (0.1e1 / 0.3e1)*_t138;
  const double _t146 = my_piecewise3(_t21, 0, -_t144*_t145);
  const double _t147 = _t142 + _t146*_t19;
  const double _t152 = (0.1e1 / 0.6e1)*_t124;
  const double _t158 = (0.5e1 / 0.3e1)*_t29;
  const double _t160 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t169 = 0.5e1*_t29;
  const double _t180 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t183 = _t180*gbb;
  const double _t186 = _t115 + _t2;
  const double _t187 = -_t186;
  const double _t188 = my_piecewise3(_t7, _t187, 0);
  const double _t189 = my_piecewise3(_t5, 0, _t121*_t188);
  const double _t190 = _t128*_t130;
  const double _t191 = my_piecewise3(_t5, 0, -_t188*_t190);
  const double _t192 = _t127 + _t19*_t191;
  const double _t195 = my_piecewise3(_t22, _t186, 0);
  const double _t196 = my_piecewise3(_t21, 0, _t139*_t195);
  const double _t197 = _t143*_t145;
  const double _t198 = my_piecewise3(_t21, 0, -_t195*_t197);
  const double _t199 = _t142 + _t19*_t198;
  const double _t206 = (0.1e1 / (_t38));
  const double _t211 = (0.1e1 / 0.4e1)*_t28;
  const double _t212 = (0.3e1 / 0.4e1)*_t28;
  const double _t217 = (0.1e1 / (_t40));
  const double _t222 = (0.1e1 / 0.4e1)*_t29;
  const double _t223 = (0.3e1 / 0.4e1)*_t29;
  const double _t226 = 0.3e1*_t34;
  const double _t227 = 0.4e1*params->c_ss[4];
  const double _t231 = 0.3e1*_t36;
  const double _t68 = _hc6[5]*params->c_ss[2];
  const double _t70 = _t68*_t69;
  const double _t73 = _hc5[1]*_t72;
  const double _t74 = _hc5[0]*_t73;
  const double _t75 = _t38*_t74;
  const double _t76 = (0.8e1 / 0.3e1)*_t75;
  const double _t77 = ((_hc6[0]) * (_hc6[0]));
  const double _t78 = _t42*params->c_ss[3];
  const double _t79 = _t77*_t78;
  const double _t80 = _hc6[5]*_t79;
  const double _t82 = _t80*_t81;
  const double _t83 = _hc6[5]*_t43;
  const double _t84 = _t42*_t83;
  const double _t86 = _t28*_t84*_t85;
  const double _t87 = -_t44*_t76 - _t46*_t76 - _t70*ta - _t71*_t75 - _t82*ta - _t86*ta;
  const double _t88 = _t51*_t87;
  const double _t89 = _hc4[5]*params->c_os[3];
  const double _t90 = _t69*_t89;
  const double _t91 = ((_hc4[0]) * (_hc4[0]));
  const double _t92 = _t64*_t91;
  const double _t93 = _hc4[5]*_t92;
  const double _t94 = _t81*_t93;
  const double _t97 = _hc3[1]/_t31;
  const double _t98 = _t96*_t97;
  const double _t99 = (0.2e1 / 0.3e1)*_t98;
  const double _t100 = _t95*_t99;
  const double _t101 = _t63*params->c_os[2];
  const double _t102 = _t101*_t32;
  const double _t103 = _t102*_t97;
  const double _t104 = 0.2e1*_t103;
  const double _t105 = _t104*_t95;
  const double _t107 = _t62*params->c_os[4];
  const double _t108 = _hc3[0]*_t107;
  const double _t109 = _t108*_t97;
  const double _t110 = _t109*_t32;
  const double _t111 = (0.4e1 / 0.3e1)*_t110;
  const double _t112 = -_t100*gaa - _t105*gaa - _t106*_t111 - _t90*ta - _t94*ta;
  const double _t113 = _t112*_t66;
  const double _t123 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t133 = _hc0[5]*_t50;
  const double _t134 = my_piecewise3(_t48, 0, _t122*_t123 + _t132*_t133);
  const double _t135 = _t134*_t47;
  const double _t141 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t148 = _hc1[5]*_t60;
  const double _t149 = my_piecewise3(_t58, 0, _t140*_t141 + _t147*_t148);
  const double _t150 = _t149*_t57;
  const double _t151 = _hc2[5]*_t27;
  const double _t153 = _t151*_t152;
  const double _t154 = _hc2[1]*_t117 - _t134 - _t149 - _t153;
  const double _t155 = _t154*_t65;
  const double _t156 = _t113 + _t135 + _t150 + _t155 + _t88;
  const double _t157 = _hc8[5]*params->c_ss[2];
  const double _t159 = _t157*_t158;
  const double _t161 = _hc7[1]*_t160;
  const double _t162 = _hc7[0]*_t161;
  const double _t163 = _t162*_t40;
  const double _t164 = (0.8e1 / 0.3e1)*_t163;
  const double _t165 = ((_hc8[0]) * (_hc8[0]));
  const double _t166 = _t52*params->c_ss[3];
  const double _t167 = _t165*_t166;
  const double _t168 = _hc8[5]*_t167;
  const double _t170 = _t168*_t169;
  const double _t171 = _hc8[5]*_t53;
  const double _t172 = _t171*_t52;
  const double _t173 = _t172*_t29*_t85;
  const double _t174 = -_t159*tb - _t163*_t71 - _t164*_t54 - _t164*_t56 - _t170*tb - _t173*tb;
  const double _t175 = _t174*_t61;
  const double _t176 = _hc4[1]*params->c_os[3];
  const double _t177 = _t158*_t176;
  const double _t178 = _hc4[1]*_t92;
  const double _t179 = _t169*_t178;
  const double _t181 = _t180*_t99;
  const double _t182 = _t104*_t180;
  const double _t184 = -_t111*_t183 - _t177*tb - _t179*tb - _t181*gbb - _t182*gbb;
  const double _t185 = _t184*_t66;
  const double _t193 = my_piecewise3(_t48, 0, _t123*_t189 + _t133*_t192);
  const double _t194 = _t193*_t47;
  const double _t200 = my_piecewise3(_t58, 0, _t141*_t196 + _t148*_t199);
  const double _t201 = _t200*_t57;
  const double _t202 = _hc2[1]*_t187 - _t153 - _t193 - _t200;
  const double _t203 = _t202*_t65;
  const double _t204 = _t175 + _t185 + _t194 + _t201 + _t203;
  const double _t205 = _hc5[0]*params->c_ss[1];
  const double _t207 = _hc5[1]*_t206;
  const double _t208 = _t207*_t39;
  const double _t209 = _hc5[0]*_t208;
  const double _t210 = _t205*_t208 + _t209*_t44 + _t209*_t46;
  const double _t213 = _t109*_t33;
  const double _t214 = _t103*_t212 + _t211*_t98 + _t213*_t28;
  const double _t215 = _t210*_t51 + _t214*_t66;
  const double _t216 = _hc7[0]*params->c_ss[1];
  const double _t218 = _hc7[1]*_t217;
  const double _t219 = _t218*_t41;
  const double _t220 = _hc7[0]*_t219;
  const double _t221 = _t216*_t219 + _t220*_t54 + _t220*_t56;
  const double _t224 = _t103*_t223 + _t213*_t29 + _t222*_t98;
  const double _t225 = _t221*_t61 + _t224*_t66;
  const double _t228 = _t226*_t80 + _t227*_t34*_t84 + _t34*_t68;
  const double _t229 = _t226*_t93 + _t34*_t89;
  const double _t230 = _t228*_t51 + _t229*_t66;
  const double _t232 = _t157*_t36 + _t168*_t231 + _t172*_t227*_t36;
  const double _t233 = _t176*_t36 + _t178*_t231;
  const double _t234 = _t232*_t61 + _t233*_t66;
  const double dF_dna = _hc9[35] + _t1*_t156 + _t67;
  const double dF_dnb = _hc10[35] + _t1*_t204 + _t67;
  const double dF_dgaa = _hc9[15] + _t1*_t215;
  const double dF_dgbb = _hc10[15] + _t1*_t225;
  const double dF_dta = _hc9[1] + _t1*_t230;
  const double dF_dtb = _hc10[1] + _t1*_t234;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL) out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
#endif
#if _KMAX >= 2
  const double _t235 = (0.40e2 / 0.9e1)*_t95;
  const double _t237 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t240 = (0.32e2 / 0.9e1)*params->c_ss[1];
  const double _t244 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t245 = (0.25e2 / 0.9e1)*_t244;
  const double _t246 = (ta * ta);
  const double _t251 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t252 = (0.56e2 / 0.9e1)*_t251;
  const double _t261 = _t252*_t38;
  const double _t263 = (0.40e2 / 0.3e1)*_t95;
  const double _t265 = (0.160e3 / 0.9e1)*params->c_ss[4];
  const double _t270 = _t244*_t246;
  const double _t271 = (0.50e2 / 0.3e1)*_t270;
  const double _t273 = (0.25e2 / 0.3e1)*_t270;
  const double _t277 = _t246*params->c_ss[4];
  const double _t278 = (0.100e3 / 0.9e1)*_t277;
  const double _t279 = pow(na, -0.5e1);
  const double _t282 = (0.80e2 / 0.3e1)*params->c_ss[3];
  const double _t288 = (0.320e3 / 0.9e1)*ta;
  const double _t291 = (0.100e3 / 0.3e1)*_t277;
  const double _t303 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t304 = (0.8e1 / 0.9e1)*_t303;
  const double _t305 = (gaa * gaa);
  const double _t306 = (0.1e1 / (_t30));
  const double _t312 = pow(_t30, -0.3e1 / 0.2e1);
  const double _t313 = _t312*_t96;
  const double _t318 = _t306*params->c_os[2];
  const double _t324 = _t303*_t305;
  const double _t333 = _t312*_t32;
  const double _t345 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t346 = _t345*gaa;
  const double _t347 = (0.40e2 / 0.3e1)*_t346;
  const double _t351 = 0.2e1*_t114;
  const double _t352 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t353 = 0.2e1*_t352;
  const double _t354 = _t353*_t8;
  const double _t355 = -_t351 + _t354;
  const double _t356 = my_piecewise3(_t7, _t355, 0);
  const double _t357 = my_piecewise3(_t5, 0, _t121*_t356);
  const double _t358 = (_t132 * _t132);
  const double _t361 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t362 = _t16*_t361;
  const double _t363 = (0.2e1 / 0.9e1)*_t362;
  const double _t364 = _t14*_t15;
  const double _t365 = _t363*_t364;
  const double _t366 = _t124*_t131;
  const double _t367 = -0.1e1 / 0.3e1*_t366;
  const double _t368 = (0.1e1 / (_t119 * _t119));
  const double _t369 = (_t118 * _t118);
  const double _t370 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t128*_t368*_t369 - _t190*_t356);
  const double _t371 = _t19*_t370 + _t365 + _t367;
  const double _t374 = my_piecewise3(_t22, -_t355, 0);
  const double _t375 = my_piecewise3(_t21, 0, _t139*_t374);
  const double _t376 = (_t147 * _t147);
  const double _t379 = _t15*_t26;
  const double _t380 = _t363*_t379;
  const double _t381 = _t125*_t146;
  const double _t382 = -0.1e1 / 0.3e1*_t381;
  const double _t383 = (0.1e1 / (_t137 * _t137));
  const double _t384 = (_t136 * _t136);
  const double _t385 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t143*_t383*_t384 - _t197*_t374);
  const double _t386 = _t19*_t385 + _t380 + _t382;
  const double _t390 = _t152*_t27;
  const double _t398 = _t28*_t29;
  const double _t402 = ta*tb;
  const double _t403 = (0.50e2 / 0.3e1)*_t402;
  const double _t409 = _t180*_t95;
  const double _t410 = (0.8e1 / 0.9e1)*_t409;
  const double _t426 = gaa*gbb;
  const double _t428 = _t29*_t95;
  const double _t429 = _t428*tb;
  const double _t430 = (0.20e2 / 0.3e1)*gaa;
  const double _t434 = _t180*_t28;
  const double _t435 = (0.20e2 / 0.3e1)*_t434;
  const double _t443 = my_piecewise3(_t7, _t354, 0);
  const double _t444 = my_piecewise3(_t5, 0, _t121*_t443);
  const double _t447 = (0.1e1 / 0.2e1)*_t189;
  const double _t449 = _t125*_t191;
  const double _t450 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t118*_t128*_t188*_t368 - _t190*_t443);
  const double _t451 = _t19*_t450 + _t365 - 0.1e1 / 0.6e1*_t366 - 0.1e1 / 0.6e1*_t449;
  const double _t454 = my_piecewise3(_t22, -_t354, 0);
  const double _t455 = my_piecewise3(_t21, 0, _t139*_t454);
  const double _t456 = (0.1e1 / 0.2e1)*_t196;
  const double _t460 = _t125*_t198;
  const double _t461 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t136*_t143*_t195*_t383 - _t197*_t454);
  const double _t462 = _t19*_t461 + _t380 - 0.1e1 / 0.6e1*_t381 - 0.1e1 / 0.6e1*_t460;
  const double _t470 = (0.40e2 / 0.9e1)*_t180;
  const double _t472 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t478 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t479 = (0.25e2 / 0.9e1)*_t478;
  const double _t480 = (tb * tb);
  const double _t485 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t486 = (0.56e2 / 0.9e1)*_t485;
  const double _t495 = _t40*_t486;
  const double _t497 = (0.40e2 / 0.3e1)*_t180;
  const double _t503 = _t478*_t480;
  const double _t504 = (0.50e2 / 0.3e1)*_t503;
  const double _t506 = (0.25e2 / 0.3e1)*_t503;
  const double _t510 = _t480*params->c_ss[4];
  const double _t511 = (0.100e3 / 0.9e1)*_t510;
  const double _t513 = pow(nb, -0.5e1);
  const double _t517 = _t282*tb;
  const double _t520 = (0.320e3 / 0.9e1)*tb;
  const double _t523 = (0.100e3 / 0.3e1)*_t510;
  const double _t534 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t535 = (0.8e1 / 0.9e1)*_t534;
  const double _t536 = (gbb * gbb);
  const double _t541 = _t534*_t536;
  const double _t546 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t547 = _t546*gbb;
  const double _t552 = _t351 + _t354;
  const double _t553 = my_piecewise3(_t7, _t552, 0);
  const double _t554 = my_piecewise3(_t5, 0, _t121*_t553);
  const double _t555 = (_t192 * _t192);
  const double _t556 = -0.1e1 / 0.3e1*_t449;
  const double _t557 = (_t188 * _t188);
  const double _t558 = my_piecewise3(_t5, 0, (0.4e1 / 0.9e1)*_t128*_t368*_t557 - _t190*_t553);
  const double _t559 = _t19*_t558 + _t365 + _t556;
  const double _t562 = my_piecewise3(_t22, -_t552, 0);
  const double _t563 = my_piecewise3(_t21, 0, _t139*_t562);
  const double _t564 = (_t199 * _t199);
  const double _t565 = -0.1e1 / 0.3e1*_t460;
  const double _t566 = (_t195 * _t195);
  const double _t567 = my_piecewise3(_t21, 0, (0.4e1 / 0.9e1)*_t143*_t383*_t566 - _t197*_t562);
  const double _t568 = _t19*_t567 + _t380 + _t565;
  const double _t574 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t582 = (0.1e1 / (na * na * na * na));
  const double _t584 = 0.5e1*params->c_ss[3];
  const double _t585 = _t85*ta;
  const double _t592 = 0.2e1*_t346;
  const double _t593 = (0.2e1 / 0.3e1)*_t345;
  const double _t594 = _t593*gaa;
  const double _t636 = (0.1e1 / (nb * nb * nb * nb));
  const double _t639 = _t85*tb;
  const double _t644 = (0.1e1 / 0.3e1)*gbb;
  const double _t645 = _t478*tb;
  const double _t652 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t653 = (0.5e1 / 0.3e1)*_t652;
  const double _t655 = 0.10e2*_t652;
  const double _t656 = _t655*ta;
  const double _t657 = 0.5e1*_t652;
  const double _t661 = 0.8e1*params->c_ss[3];
  const double _t665 = 0.20e2*_t652;
  const double _t666 = _t665*ta;
  const double _t679 = _t36*params->c_os[3];
  const double _t682 = 0.10e2*_t28;
  const double _t699 = _t29*tb;
  const double _t700 = 0.10e2*_t699;
  const double _t712 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t713 = (0.5e1 / 0.3e1)*_t712;
  const double _t715 = 0.10e2*_t712;
  const double _t716 = _t715*tb;
  const double _t717 = _t712*tb;
  const double _t718 = 0.5e1*_t717;
  const double _t724 = 0.20e2*_t712;
  const double _t725 = _t724*tb;
  const double _t736 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t737 = (0.1e1 / (_t736));
  const double _t739 = (0.1e1 / 0.2e1)*_t39;
  const double _t740 = (0.1e1 / (gaa));
  const double _t741 = _t740*params->c_ss[1];
  const double _t742 = (0.1e1 / 0.2e1)*_t741;
  const double _t745 = _t737*_t739;
  const double _t751 = _t244*_t306;
  const double _t775 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t776 = (0.1e1 / (_t775));
  const double _t778 = (0.1e1 / 0.2e1)*_t41;
  const double _t779 = (0.1e1 / (gbb));
  const double _t780 = _t779*params->c_ss[1];
  const double _t781 = (0.1e1 / 0.2e1)*_t780;
  const double _t784 = _t776*_t778;
  const double _t790 = (0.1e1 / 0.8e1)*_t478;
  const double _t794 = 0.3e1*params->c_ss[3];
  const double _t795 = (0.1e1 / (na * na * na));
  const double _t806 = (0.1e1 / (nb * nb * nb));
  const double _t811 = 0.6e1*_t251;
  const double _t812 = 0.3e1*_t251;
  const double _t815 = 0.12e2*params->c_ss[4];
  const double _t822 = 0.6e1*_t485;
  const double _t823 = 0.3e1*_t485;
  double _hc11[70];
  xchan(p, na, gaa, la, ta, _hc11);
  double _hc12[70];
  xchan(p, nb, gbb, lb, tb, _hc12);
  const double _t236 = _t235*_t68;
  const double _t238 = _hc5[2]*_t205;
  const double _t239 = _t238*gaa;
  const double _t241 = ((_hc5[1]) * (_hc5[1]));
  const double _t242 = _t237*_t241;
  const double _t243 = _t242*gaa;
  const double _t247 = _hc6[9]*params->c_ss[2];
  const double _t248 = _t246*_t247;
  const double _t249 = _hc5[1]*_t205;
  const double _t250 = _t249*_t38;
  const double _t253 = _t44*gaa;
  const double _t254 = _hc5[0]*_hc5[2];
  const double _t255 = _t237*_t254;
  const double _t256 = (0.32e2 / 0.9e1)*_t255;
  const double _t257 = _t46*gaa;
  const double _t258 = (0.32e2 / 0.9e1)*_t243;
  const double _t259 = _hc5[0]*_hc5[1];
  const double _t260 = _t259*_t44;
  const double _t262 = _t259*_t46;
  const double _t264 = _t263*_t80;
  const double _t266 = _t265*_t84*_t95;
  const double _t267 = ((_hc6[5]) * (_hc6[5]));
  const double _t268 = _hc6[0]*_t267;
  const double _t269 = _t268*_t78;
  const double _t272 = _hc6[9]*_t79;
  const double _t274 = _hc6[9]*_t43;
  const double _t275 = _t244*_t42;
  const double _t276 = _t274*_t275;
  const double _t280 = _t259*_t38;
  const double _t281 = _t279*_t280;
  const double _t283 = _hc6[5]*_t77;
  const double _t284 = _t283*ta;
  const double _t285 = _t282*_t284;
  const double _t286 = _t83*params->c_ss[4];
  const double _t287 = _t281*_t286;
  const double _t289 = _t267*_t77;
  const double _t290 = _t275*_t289;
  const double _t292 = _t236*ta + (0.32e2 / 0.9e1)*_t237*_t239 + _t240*_t243 + _t245*_t248 + _t250*_t252 + _t253*_t256 + _t256*_t257 + _t258*_t44 + _t258*_t46 + _t260*_t261 + _t261*_t262 + _t264*ta + _t266*ta + _t269*_t271 + _t272*_t273 + _t276*_t278 + _t281*_t285 + _t287*_t288 + _t290*_t291;
  const double _t293 = _t292*_t51;
  const double _t294 = _t134*_t87;
  const double _t295 = _t235*_t89;
  const double _t296 = _hc4[9]*params->c_os[3];
  const double _t297 = _t246*_t296;
  const double _t298 = _t263*_t93;
  const double _t299 = ((_hc4[5]) * (_hc4[5]));
  const double _t300 = _hc4[0]*_t64;
  const double _t301 = _t299*_t300;
  const double _t302 = _hc4[9]*_t92;
  const double _t307 = _hc3[2]*params->c_os[1];
  const double _t308 = _t306*_t307;
  const double _t309 = _t305*_t308;
  const double _t310 = (0.22e2 / 0.9e1)*_t98;
  const double _t311 = _t237*_t310;
  const double _t314 = _hc3[1]*_t313;
  const double _t315 = ((_hc3[1]) * (_hc3[1]));
  const double _t316 = _t303*_t315;
  const double _t317 = _t305*_t316;
  const double _t319 = _hc3[0]*_t318;
  const double _t320 = (0.16e2 / 0.3e1)*_t319;
  const double _t321 = _t318*_t63;
  const double _t322 = _hc3[2]*_t321;
  const double _t323 = (0.8e1 / 0.3e1)*_t322;
  const double _t325 = (0.22e2 / 0.3e1)*_t103;
  const double _t326 = _t237*_t325;
  const double _t327 = _t107*_t306;
  const double _t328 = (0.16e2 / 0.9e1)*_t327;
  const double _t329 = _hc3[0]*_hc3[2];
  const double _t330 = _t328*_t329;
  const double _t331 = (0.44e2 / 0.9e1)*_t110;
  const double _t332 = _t237*_t331;
  const double _t334 = _hc3[1]*_t333;
  const double _t335 = _t101*_t334;
  const double _t336 = (0.8e1 / 0.3e1)*_t335;
  const double _t337 = _t108*_t334;
  const double _t338 = (0.16e2 / 0.9e1)*_t337;
  const double _t339 = _t91*params->c_os[4];
  const double _t340 = _hc4[5]*_t339;
  const double _t341 = _t340*ta;
  const double _t342 = _t32*_t97;
  const double _t343 = _hc3[0]*_t342;
  const double _t344 = _t341*_t343;
  const double _t348 = _t245*_t297 + _t271*_t301 + _t273*_t302 + _t295*ta + _t298*ta - _t304*_t305*_t314 + _t304*_t309 + _t311*gaa + _t317*_t320 + _t317*_t328 + _t323*_t324 + _t324*_t330 - _t324*_t336 - _t324*_t338 + _t326*gaa + _t332*gaa + _t344*_t347;
  const double _t349 = _t348*_t66;
  const double _t350 = _t112*_t154;
  const double _t359 = _hc0[9]*_t50;
  const double _t360 = _hc0[5]*_t132;
  const double _t372 = my_piecewise3(_t48, 0, _t122*_t360 + _t123*_t357 + _t133*_t371 + _t358*_t359);
  const double _t373 = _t372*_t47;
  const double _t377 = _hc1[9]*_t60;
  const double _t378 = _hc1[5]*_t147;
  const double _t387 = my_piecewise3(_t58, 0, _t140*_t378 + _t141*_t375 + _t148*_t386 + _t376*_t377);
  const double _t388 = _t387*_t57;
  const double _t389 = _t151*_t363;
  const double _t391 = -_hc2[9]*_t390;
  const double _t392 = _hc2[6]*_t117 + _t391;
  const double _t393 = -_hc2[6]*_t390;
  const double _t394 = _hc2[2]*_t117 + _t393;
  const double _t395 = _hc2[1]*_t355 + _t117*_t394 - _t372 - _t387 + _t389 - _t390*_t392;
  const double _t396 = _t395*_t65;
  const double _t397 = _t293 + 0.2e1*_t294 + _t349 + 0.2e1*_t350 + _t373 + _t388 + _t396;
  const double _t399 = _hc4[6]*params->c_os[3];
  const double _t400 = (0.25e2 / 0.9e1)*_t398*_t399;
  const double _t401 = _t400*tb;
  const double _t404 = _hc4[5]*_t300;
  const double _t405 = _hc4[1]*_t404;
  const double _t406 = _t398*_t405;
  const double _t407 = _hc4[6]*_t92;
  const double _t408 = (0.25e2 / 0.3e1)*_t398*_t407;
  const double _t411 = _t308*_t410;
  const double _t412 = _t411*gbb;
  const double _t413 = _t314*_t410;
  const double _t414 = _t413*gbb;
  const double _t415 = _t315*_t409;
  const double _t416 = _t320*_t415;
  const double _t417 = _t416*gbb;
  const double _t418 = _t323*_t409;
  const double _t419 = _t418*gbb;
  const double _t420 = _t330*_t409;
  const double _t421 = _t420*gbb;
  const double _t422 = _t328*_t415;
  const double _t423 = _t422*gbb;
  const double _t424 = _t336*_t409;
  const double _t425 = _t424*gbb;
  const double _t427 = _t338*_t409;
  const double _t431 = _hc4[1]*_t339;
  const double _t432 = _t343*_t431;
  const double _t433 = _t430*_t432;
  const double _t436 = _t344*_t435;
  const double _t437 = _t401*ta + _t402*_t408 + _t403*_t406 + _t412*gaa - _t414*gaa + _t417*gaa + _t419*gaa + _t421*gaa + _t423*gaa - _t425*gaa - _t426*_t427 + _t429*_t433 + _t436*gbb;
  const double _t438 = _t437*_t66;
  const double _t439 = _t193*_t87;
  const double _t440 = _t149*_t174;
  const double _t441 = _t154*_t184;
  const double _t442 = _t112*_t202;
  const double _t445 = _hc0[5]*_t192;
  const double _t446 = (0.1e1 / 0.2e1)*_t445;
  const double _t448 = _t132*_t359;
  const double _t452 = my_piecewise3(_t48, 0, _t122*_t446 + _t123*_t444 + _t133*_t451 + _t192*_t448 + _t360*_t447);
  const double _t453 = _t452*_t47;
  const double _t457 = _hc1[5]*_t199;
  const double _t458 = (0.1e1 / 0.2e1)*_t457;
  const double _t459 = _t147*_t377;
  const double _t463 = my_piecewise3(_t58, 0, _t140*_t458 + _t141*_t455 + _t148*_t462 + _t199*_t459 + _t378*_t456);
  const double _t464 = _t463*_t57;
  const double _t465 = _hc2[2]*_t187 + _t393;
  const double _t466 = _hc2[6]*_t187 + _t391;
  const double _t467 = _t389 - _t390*_t466;
  const double _t468 = _hc2[1]*_t354 + _t117*_t465 - _t452 - _t463 + _t467;
  const double _t469 = _t468*_t65;
  const double _t471 = _t157*_t470;
  const double _t473 = _hc7[2]*_t216;
  const double _t474 = _t473*gbb;
  const double _t475 = ((_hc7[1]) * (_hc7[1]));
  const double _t476 = _t472*_t475;
  const double _t477 = _t476*gbb;
  const double _t481 = _hc8[9]*params->c_ss[2];
  const double _t482 = _t480*_t481;
  const double _t483 = _hc7[1]*_t216;
  const double _t484 = _t40*_t483;
  const double _t487 = _t54*gbb;
  const double _t488 = _hc7[0]*_hc7[2];
  const double _t489 = _t472*_t488;
  const double _t490 = (0.32e2 / 0.9e1)*_t489;
  const double _t491 = _t56*gbb;
  const double _t492 = (0.32e2 / 0.9e1)*_t477;
  const double _t493 = _hc7[0]*_hc7[1];
  const double _t494 = _t493*_t54;
  const double _t496 = _t493*_t56;
  const double _t498 = _t168*_t497;
  const double _t499 = _t172*_t180*_t265;
  const double _t500 = ((_hc8[5]) * (_hc8[5]));
  const double _t501 = _hc8[0]*_t500;
  const double _t502 = _t166*_t501;
  const double _t505 = _hc8[9]*_t167;
  const double _t507 = _hc8[9]*_t53;
  const double _t508 = _t478*_t52;
  const double _t509 = _t507*_t508;
  const double _t512 = _hc8[5]*_t165;
  const double _t514 = _t40*_t493;
  const double _t515 = _t513*_t514;
  const double _t516 = _t512*_t515;
  const double _t518 = _t171*params->c_ss[4];
  const double _t519 = _t515*_t518;
  const double _t521 = _t165*_t500;
  const double _t522 = _t508*_t521;
  const double _t524 = _t240*_t477 + _t471*tb + (0.32e2 / 0.9e1)*_t472*_t474 + _t479*_t482 + _t484*_t486 + _t487*_t490 + _t490*_t491 + _t492*_t54 + _t492*_t56 + _t494*_t495 + _t495*_t496 + _t498*tb + _t499*tb + _t502*_t504 + _t505*_t506 + _t509*_t511 + _t516*_t517 + _t519*_t520 + _t522*_t523;
  const double _t525 = _t524*_t61;
  const double _t526 = 0.2e1*_t174;
  const double _t527 = _t176*_t470;
  const double _t528 = _hc4[2]*params->c_os[3];
  const double _t529 = _t480*_t528;
  const double _t530 = _t178*_t497;
  const double _t531 = ((_hc4[1]) * (_hc4[1]));
  const double _t532 = _t300*_t531;
  const double _t533 = _hc4[2]*_t92;
  const double _t537 = _t308*_t536;
  const double _t538 = _t310*_t472;
  const double _t539 = _t315*_t534;
  const double _t540 = _t536*_t539;
  const double _t542 = _t325*_t472;
  const double _t543 = _t331*_t472;
  const double _t544 = _t431*tb;
  const double _t545 = (0.40e2 / 0.3e1)*_t544;
  const double _t548 = _t343*_t547;
  const double _t549 = -_t314*_t535*_t536 + _t320*_t540 + _t323*_t541 + _t328*_t540 + _t330*_t541 - _t336*_t541 - _t338*_t541 + _t479*_t529 + _t504*_t532 + _t506*_t533 + _t527*tb + _t530*tb + _t535*_t537 + _t538*gbb + _t542*gbb + _t543*gbb + _t545*_t548;
  const double _t550 = _t549*_t66;
  const double _t551 = 0.2e1*_t202;
  const double _t560 = my_piecewise3(_t48, 0, _t123*_t554 + _t133*_t559 + _t189*_t445 + _t359*_t555);
  const double _t561 = _t47*_t560;
  const double _t569 = my_piecewise3(_t58, 0, _t141*_t563 + _t148*_t568 + _t196*_t457 + _t377*_t564);
  const double _t570 = _t569*_t57;
  const double _t571 = _hc2[1]*_t552 + _t187*_t465 + _t467 - _t560 - _t569;
  const double _t572 = _t571*_t65;
  const double _t573 = _t184*_t551 + _t200*_t526 + _t525 + _t550 + _t561 + _t570 + _t572;
  const double _t575 = _t254*_t95;
  const double _t576 = _t241*_t95;
  const double _t577 = _hc5[0]*_t207;
  const double _t578 = _t577*_t72;
  const double _t579 = (0.4e1 / 0.3e1)*_t575;
  const double _t580 = (0.4e1 / 0.3e1)*_t576;
  const double _t581 = (0.4e1 / 0.3e1)*_t578;
  const double _t583 = _t577*_t582;
  const double _t586 = _t583*_t83;
  const double _t587 = -_t284*_t583*_t584 - _t44*_t579 - _t44*_t580 - _t44*_t581 - _t46*_t579 - _t46*_t580 - _t46*_t581 - _t574*_t575 - _t574*_t576 - _t574*_t578 - _t585*_t586;
  const double _t588 = _t51*_t587;
  const double _t589 = (0.1e1 / 0.3e1)*_t308;
  const double _t590 = _hc3[2]*_t346;
  const double _t591 = _t315*_t319;
  const double _t595 = _t327*_t329;
  const double _t596 = _t315*_t327;
  const double _t597 = (0.5e1 / 0.2e1)*_t341;
  const double _t598 = _t244*_t342;
  const double _t599 = _hc3[0]*_t598;
  const double _t600 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t312*_t32*_t345*_t62*gaa*params->c_os[4] + _hc3[1]*_t312*_t32*_t345*_t63*gaa*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t312*_t32*_t345*gaa*params->c_os[1] - _t100 - _t105 - _t111*_t95 - _t321*_t590 - _t346*_t589 - _t591*_t592 - _t594*_t595 - _t594*_t596 - _t597*_t599;
  const double _t601 = _t600*_t66;
  const double _t602 = _t134*_t210;
  const double _t603 = _t154*_t214;
  const double _t604 = _t588 + _t601 + _t602 + _t603;
  const double _t605 = _t428*_t589;
  const double _t606 = _t322*_t428;
  const double _t607 = 0.2e1*_t591;
  const double _t608 = _t428*_t607;
  const double _t609 = (0.2e1 / 0.3e1)*_t595;
  const double _t610 = _t428*_t609;
  const double _t611 = (0.2e1 / 0.3e1)*_t596;
  const double _t612 = _t428*_t611;
  const double _t613 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t29*_t312*_t32*_t62*_t95*gaa*params->c_os[4] + _hc3[1]*_t29*_t312*_t32*_t63*_t95*gaa*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t29*_t312*_t32*_t95*gaa*params->c_os[1] - _t343*_t398*_t597 - _t605*gaa - _t606*gaa - _t608*gaa - _t610*gaa - _t612*gaa;
  const double _t614 = _t613*_t66;
  const double _t615 = _t149*_t221;
  const double _t616 = _t154*_t224;
  const double _t617 = _t614 + _t615 + _t616;
  const double _t618 = _t434*_t589;
  const double _t619 = _t322*_t434;
  const double _t620 = _t434*_t607;
  const double _t621 = _t434*_t609;
  const double _t622 = _t434*_t611;
  const double _t623 = (0.5e1 / 0.2e1)*_t343;
  const double _t624 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t180*_t28*_t312*_t32*_t62*gbb*params->c_os[4] + _hc3[1]*_t180*_t28*_t312*_t32*_t63*gbb*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t180*_t28*_t312*_t32*gbb*params->c_os[1] - _t398*_t544*_t623 - _t618*gbb - _t619*gbb - _t620*gbb - _t621*gbb - _t622*gbb;
  const double _t625 = _t624*_t66;
  const double _t626 = _t193*_t210;
  const double _t627 = _t202*_t214;
  const double _t628 = _t625 + _t626 + _t627;
  const double _t629 = _t180*_t488;
  const double _t630 = _t180*_t475;
  const double _t631 = _hc7[0]*_t218;
  const double _t632 = _t160*_t631;
  const double _t633 = (0.4e1 / 0.3e1)*_t629;
  const double _t634 = (0.4e1 / 0.3e1)*_t630;
  const double _t635 = (0.4e1 / 0.3e1)*_t632;
  const double _t637 = _t631*_t636;
  const double _t638 = _t512*_t637;
  const double _t640 = _t171*_t637;
  const double _t641 = -_t54*_t633 - _t54*_t634 - _t54*_t635 - _t56*_t633 - _t56*_t634 - _t56*_t635 - _t574*_t629 - _t574*_t630 - _t574*_t632 - _t584*_t638*tb - _t639*_t640;
  const double _t642 = _t61*_t641;
  const double _t643 = _t308*_t546;
  const double _t646 = (0.5e1 / 0.2e1)*_t432;
  const double _t647 = (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t312*_t32*_t546*_t62*gbb*params->c_os[4] + _hc3[1]*_t312*_t32*_t546*_t63*gbb*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t312*_t32*_t546*gbb*params->c_os[1] - _t111*_t180 - _t181 - _t182 - _t322*_t547 - _t547*_t607 - _t547*_t609 - _t547*_t611 - _t643*_t644 - _t645*_t646;
  const double _t648 = _t647*_t66;
  const double _t649 = _t200*_t221;
  const double _t650 = _t202*_t224;
  const double _t651 = _t642 + _t648 + _t649 + _t650;
  const double _t654 = _t247*ta;
  const double _t658 = _t272*ta;
  const double _t659 = _t42*_t652;
  const double _t660 = _t274*_t659;
  const double _t662 = _t280*_t582;
  const double _t663 = _t42*params->c_ss[4];
  const double _t664 = _t289*_t663;
  const double _t667 = -_t269*_t656 - _t283*_t661*_t662 - 0.32e2 / 0.3e1*_t286*_t662 - _t585*_t660 - _t653*_t654 - _t657*_t658 - _t664*_t666 - _t70 - _t82 - _t86;
  const double _t668 = _t51*_t667;
  const double _t669 = _t296*ta;
  const double _t670 = _t302*ta;
  const double _t671 = _t340*gaa;
  const double _t672 = 0.4e1*_hc3[0];
  const double _t673 = _t598*_t672;
  const double _t674 = -_t301*_t656 - _t653*_t669 - _t657*_t670 - _t671*_t673 - _t90 - _t94;
  const double _t675 = _t66*_t674;
  const double _t676 = _t134*_t228;
  const double _t677 = _t154*_t229;
  const double _t678 = _t668 + _t675 + _t676 + _t677;
  const double _t680 = _hc4[6]*_t679;
  const double _t681 = _t680*_t69;
  const double _t683 = _hc4[1]*_t36;
  const double _t684 = _t404*_t683;
  const double _t685 = _t682*_t684;
  const double _t686 = _t36*_t407;
  const double _t687 = _t686*_t81;
  const double _t688 = _t36*_t431;
  const double _t689 = _t342*_t672;
  const double _t690 = _t106*_t689;
  const double _t691 = -_t681*ta - _t685*ta - _t687*ta - _t688*_t690;
  const double _t692 = _t66*_t691;
  const double _t693 = _t149*_t232;
  const double _t694 = _t154*_t233;
  const double _t695 = _t692 + _t693 + _t694;
  const double _t696 = _hc4[6]*_t34;
  const double _t697 = _t696*params->c_os[3];
  const double _t698 = _t158*_t697;
  const double _t701 = _t34*_t404;
  const double _t702 = _hc4[1]*_t701;
  const double _t703 = _t696*_t92;
  const double _t704 = _t169*_t703;
  const double _t705 = _t34*_t340;
  const double _t706 = _t183*_t689;
  const double _t707 = -_t698*tb - _t700*_t702 - _t704*tb - _t705*_t706;
  const double _t708 = _t66*_t707;
  const double _t709 = _t193*_t228;
  const double _t710 = _t202*_t229;
  const double _t711 = _t708 + _t709 + _t710;
  const double _t714 = _t481*tb;
  const double _t719 = _t52*_t712;
  const double _t720 = _t507*_t719;
  const double _t721 = _t514*_t636;
  const double _t722 = _t52*params->c_ss[4];
  const double _t723 = _t521*_t722;
  const double _t726 = -_t159 - _t170 - _t173 - _t502*_t716 - _t505*_t718 - _t512*_t661*_t721 - 0.32e2 / 0.3e1*_t518*_t721 - _t639*_t720 - _t713*_t714 - _t723*_t725;
  const double _t727 = _t61*_t726;
  const double _t728 = _t528*tb;
  const double _t729 = _t431*_t478;
  const double _t730 = _t729*gbb;
  const double _t731 = -_t177 - _t179 - _t532*_t716 - _t533*_t718 - _t689*_t730 - _t713*_t728;
  const double _t732 = _t66*_t731;
  const double _t733 = _t200*_t232;
  const double _t734 = _t202*_t233;
  const double _t735 = _t727 + _t732 + _t733 + _t734;
  const double _t738 = _t249*_t737;
  const double _t743 = _t254*_t28;
  const double _t744 = _t241*_t28;
  const double _t746 = _t44*_t740;
  const double _t747 = (0.1e1 / 0.2e1)*_t743;
  const double _t748 = _t46*_t740;
  const double _t749 = (0.1e1 / 0.2e1)*_t744;
  const double _t750 = -_t260*_t745 - _t262*_t745 - _t738*_t739 + _t742*_t743 + _t742*_t744 + _t746*_t747 + _t746*_t749 + _t747*_t748 + _t748*_t749;
  const double _t752 = (0.1e1 / 0.8e1)*_t307;
  const double _t753 = _hc3[1]*_t244;
  const double _t754 = (0.1e1 / 0.8e1)*_t753;
  const double _t755 = _t315*_t751;
  const double _t756 = (0.3e1 / 0.4e1)*_hc3[0];
  const double _t757 = _t756*params->c_os[2];
  const double _t758 = _hc3[2]*_t751;
  const double _t759 = (0.3e1 / 0.8e1)*_t101;
  const double _t760 = (0.1e1 / 0.4e1)*_t107;
  const double _t761 = _hc3[0]*_t760;
  const double _t762 = _t333*_t753;
  const double _t763 = -_t313*_t754 + _t751*_t752 + _t755*_t757 + _t755*_t760 + _t758*_t759 + _t758*_t761 - _t759*_t762 - _t761*_t762;
  const double _t764 = _t51*_t750 + _t66*_t763;
  const double _t765 = _t306*_t752;
  const double _t766 = _t318*_t756;
  const double _t767 = _t315*_t398;
  const double _t768 = (0.3e1 / 0.8e1)*_t322;
  const double _t769 = _t306*_t760;
  const double _t770 = _t329*_t769;
  const double _t771 = _t334*_t759;
  const double _t772 = _t334*_t761;
  const double _t773 = -0.1e1 / 0.8e1*_t314*_t398 + _t398*_t765 + _t398*_t768 + _t398*_t770 - _t398*_t771 - _t398*_t772 + _t766*_t767 + _t767*_t769;
  const double _t774 = _t66*_t773;
  const double _t777 = _t483*_t776;
  const double _t782 = _t29*_t488;
  const double _t783 = _t29*_t475;
  const double _t785 = _t54*_t779;
  const double _t786 = (0.1e1 / 0.2e1)*_t782;
  const double _t787 = _t56*_t779;
  const double _t788 = (0.1e1 / 0.2e1)*_t783;
  const double _t789 = -_t494*_t784 - _t496*_t784 - _t777*_t778 + _t781*_t782 + _t781*_t783 + _t785*_t786 + _t785*_t788 + _t786*_t787 + _t787*_t788;
  const double _t791 = _t315*_t478;
  const double _t792 = -_t314*_t790 + _t478*_t765 + _t478*_t768 + _t478*_t770 - _t478*_t771 - _t478*_t772 + _t766*_t791 + _t769*_t791;
  const double _t793 = _t61*_t789 + _t66*_t792;
  const double _t796 = _t577*_t795;
  const double _t797 = _t227*_t796*_t83 + _t283*_t794*_t796;
  const double _t798 = _t340*_t652;
  const double _t799 = (0.3e1 / 0.2e1)*_t343;
  const double _t800 = _t66*_t799;
  const double _t801 = _t51*_t797 + _t798*_t800;
  const double _t802 = _t28*_t688;
  const double _t803 = _t1*_t66;
  const double _t804 = _t799*_t803;
  const double _t805 = _t29*_t705;
  const double _t807 = _t631*_t806;
  const double _t808 = _t171*_t227*_t807 + _t512*_t794*_t807;
  const double _t809 = _t431*_t712;
  const double _t810 = _t61*_t808 + _t800*_t809;
  const double _t813 = _t251*_t42;
  const double _t814 = _t227*_t274;
  const double _t816 = _t289*_t815;
  const double _t817 = _t247*_t251 + _t269*_t811 + _t272*_t812 + _t813*_t814 + _t813*_t816;
  const double _t818 = _t251*_t296 + _t301*_t811 + _t302*_t812;
  const double _t819 = _t51*_t817 + _t66*_t818;
  const double _t820 = _t231*_t703 + _t679*_t696 + 0.6e1*_t683*_t701;
  const double _t821 = _t66*_t820;
  const double _t824 = _t485*_t52;
  const double _t825 = _t227*_t507;
  const double _t826 = _t521*_t815;
  const double _t827 = _t481*_t485 + _t502*_t822 + _t505*_t823 + _t824*_t825 + _t824*_t826;
  const double _t828 = _t485*_t528 + _t532*_t822 + _t533*_t823;
  const double _t829 = _t61*_t827 + _t66*_t828;
  const double d2F_dna2 = _hc11[55] + _t1*_t397 + 0.2e1*_t113 + 0.2e1*_t135 + 0.2e1*_t150 + 0.2e1*_t155 + 0.2e1*_t88;
  const double d2F_dna_dnb = _t1*(_t438 + _t439 + _t440 + _t441 + _t442 + _t453 + _t464 + _t469) + _t156 + _t204;
  const double d2F_dnb2 = _hc12[55] + _t1*_t573 + 0.2e1*_t175 + 0.2e1*_t185 + 0.2e1*_t194 + 0.2e1*_t201 + 0.2e1*_t203;
  const double d2F_dna_dgaa = _hc9[45] + _t1*_t604 + _t215;
  const double d2F_dna_dgbb = _t1*_t617 + _t225;
  const double d2F_dnb_dgaa = _t1*_t628 + _t215;
  const double d2F_dnb_dgbb = _hc10[45] + _t1*_t651 + _t225;
  const double d2F_dna_dta = _hc9[36] + _t1*_t678 + _t230;
  const double d2F_dna_dtb = _t1*_t695 + _t234;
  const double d2F_dnb_dta = _t1*_t711 + _t230;
  const double d2F_dnb_dtb = _hc10[36] + _t1*_t735 + _t234;
  const double d2F_dgaa2 = _hc9[25] + _t1*_t764;
  const double d2F_dgaa_dgbb = _t1*_t774;
  const double d2F_dgbb2 = _hc10[25] + _t1*_t793;
  const double d2F_dgaa_dta = _hc9[16] + _t1*_t801;
  const double d2F_dgaa_dtb = _t802*_t804;
  const double d2F_dgbb_dta = _t804*_t805;
  const double d2F_dgbb_dtb = _hc10[16] + _t1*_t810;
  const double d2F_dta2 = _hc9[2] + _t1*_t819;
  const double d2F_dta_dtb = _t1*_t821;
  const double d2F_dtb2 = _hc10[2] + _t1*_t829;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL) out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL) out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL) out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
#endif
#if _KMAX >= 3
  const double _t830 = (0.440e3 / 0.27e2)*_t237;
  const double _t832 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t833 = (0.224e3 / 0.9e1)*params->c_ss[1];
  const double _t836 = pow(na, -0.8e1);
  const double _t837 = (0.125e3 / 0.27e2)*_t836;
  const double _t838 = (ta * ta * ta);
  const double _t841 = (0.200e3 / 0.9e1)*_t345;
  const double _t842 = (0.560e3 / 0.27e2)*_t652;
  const double _t844 = pow(na, -0.7e1);
  const double _t845 = _t736*_t844;
  const double _t846 = (0.128e3 / 0.27e2)*_t845;
  const double _t847 = (0.128e3 / 0.9e1)*params->c_ss[1];
  const double _t853 = _t38*_t842;
  const double _t856 = (0.440e3 / 0.9e1)*_t237;
  const double _t858 = (0.1760e4 / 0.27e2)*params->c_ss[4];
  const double _t861 = (0.160e3 / 0.3e1)*params->c_ss[3];
  const double _t863 = _t303*gaa;
  const double _t866 = (0.250e3 / 0.9e1)*_t836;
  const double _t873 = _t836*_t838;
  const double _t874 = (0.250e3 / 0.3e1)*_t873;
  const double _t878 = (0.640e3 / 0.9e1)*params->c_ss[4];
  const double _t879 = _t878*ta;
  const double _t880 = _t246*_t345;
  const double _t881 = (0.400e3 / 0.3e1)*_t880;
  const double _t882 = (0.1000e4 / 0.9e1)*params->c_ss[4];
  const double _t886 = (0.125e3 / 0.9e1)*_t873;
  const double _t887 = (0.200e3 / 0.3e1)*_t880;
  const double _t892 = (0.800e3 / 0.9e1)*_t880;
  const double _t893 = pow(na, -0.6e1);
  const double _t894 = _t38*_t893;
  const double _t896 = 0.200e3*params->c_ss[3];
  const double _t899 = (0.800e3 / 0.3e1)*_t880;
  const double _t901 = (0.400e3 / 0.3e1)*params->c_ss[3];
  const double _t902 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t904 = (0.200e3 / 0.3e1)*params->c_ss[3];
  const double _t921 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t922 = (gaa * gaa * gaa);
  const double _t923 = pow(na, -0.11e2);
  const double _t924 = (0.1e1 / (_t30 * _t30));
  const double _t927 = pow(_t30, -0.5e1 / 0.2e1);
  const double _t930 = _t922*_t923;
  const double _t931 = (0.32e2 / 0.9e1)*_t930;
  const double _t934 = _t305*_t921;
  const double _t950 = _t32*_t927;
  const double _t957 = pow(na, -0.10e2);
  const double _t958 = _t305*_t957;
  const double _t971 = (0.80e2 / 0.3e1)*ta;
  const double _t972 = (0.380e3 / 0.3e1)*_t863;
  const double _t973 = pow(na, -0.9e1);
  const double _t974 = _t973*gaa;
  const double _t988 = 0.6e1*_t352;
  const double _t989 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t990 = _t8*_t989;
  const double _t991 = 0.6e1*_t990;
  const double _t992 = -_t988 + _t991;
  const double _t993 = -_t992;
  const double _t994 = my_piecewise3(_t7, _t993, 0);
  const double _t995 = my_piecewise3(_t5, 0, _t121*_t994);
  const double _t996 = (_t132 * _t132 * _t132);
  const double _t1002 = (0.3e1 / 0.2e1)*_t371;
  const double _t1003 = (0.4e1 / 0.9e1)*_t362;
  const double _t1004 = _t1003*_t364;
  const double _t1005 = _t15*_t17;
  const double _t1006 = _t1005*_t370;
  const double _t1007 = _t1004 + _t1006 - 0.2e1 / 0.3e1*_t366;
  const double _t1008 = _t16/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1009 = (0.14e2 / 0.27e2)*_t1008;
  const double _t1010 = -_t1009*_t364;
  const double _t1011 = (0.2e1 / 0.3e1)*_t362;
  const double _t1012 = _t125*_t370;
  const double _t1013 = (0.1e1 / (_t119 * _t119 * _t119));
  const double _t1014 = (0.28e2 / 0.27e2)*_t1013;
  const double _t1015 = (_t118 * _t118 * _t118)*_t128;
  const double _t1016 = my_piecewise3(_t5, 0, -_t1014*_t1015 + (0.4e1 / 0.3e1)*_t118*_t128*_t356*_t368 - _t190*_t994);
  const double _t1017 = _t1010 + _t1011*_t131 - 0.1e1 / 0.2e1*_t1012 + _t1016*_t19;
  const double _t1020 = my_piecewise3(_t22, _t992, 0);
  const double _t1021 = my_piecewise3(_t21, 0, _t1020*_t139);
  const double _t1022 = (_t147 * _t147 * _t147);
  const double _t1028 = (0.3e1 / 0.2e1)*_t386;
  const double _t1029 = _t1003*_t379;
  const double _t1030 = _t1005*_t385;
  const double _t1031 = _t1029 + _t1030 - 0.2e1 / 0.3e1*_t381;
  const double _t1032 = -_t1009*_t379;
  const double _t1033 = _t146*_t15;
  const double _t1034 = _t125*_t385;
  const double _t1035 = (0.1e1 / (_t137 * _t137 * _t137));
  const double _t1036 = (0.28e2 / 0.27e2)*_t1035;
  const double _t1037 = (_t136 * _t136 * _t136)*_t143;
  const double _t1038 = my_piecewise3(_t21, 0, -_t1020*_t197 - _t1036*_t1037 + (0.4e1 / 0.3e1)*_t136*_t143*_t374*_t383);
  const double _t1039 = _t1011*_t1033 + _t1032 - 0.1e1 / 0.2e1*_t1034 + _t1038*_t19;
  const double _t1044 = _t1003*_t27;
  const double _t1045 = 0.2e1*_t355;
  const double _t1046 = _t27*_t363;
  const double _t1065 = _t244*_t29;
  const double _t1075 = _t1065*_t246;
  const double _t1076 = (0.250e3 / 0.9e1)*_t1075;
  const double _t1086 = _t180*_t237;
  const double _t1087 = (0.88e2 / 0.27e2)*_t1086;
  const double _t1089 = _t1086*gbb;
  const double _t1096 = _t180*_t324;
  const double _t1097 = (0.32e2 / 0.9e1)*_t1096;
  const double _t1112 = _t180*_t346;
  const double _t1117 = _t237*_t29;
  const double _t1118 = (0.220e3 / 0.9e1)*_t1117;
  const double _t1121 = (0.160e3 / 0.9e1)*_t409;
  const double _t1123 = _t29*_t345;
  const double _t1124 = _t1123*gaa;
  const double _t1133 = _t841*gaa;
  const double _t1138 = _t180*_t244;
  const double _t1149 = -_t353 + _t991;
  const double _t1150 = -_t1149;
  const double _t1151 = my_piecewise3(_t7, _t1150, 0);
  const double _t1152 = my_piecewise3(_t5, 0, _t1151*_t121);
  const double _t1155 = _t132*_t192;
  const double _t1160 = _t1005*_t450;
  const double _t1161 = _t1004 + _t1160 + _t367 + _t556;
  const double _t1162 = _t1014*_t128;
  const double _t1163 = _t1162*_t369;
  const double _t1164 = my_piecewise3(_t5, 0, -_t1151*_t190 - _t1163*_t188 + (0.8e1 / 0.9e1)*_t118*_t128*_t368*_t443 + (0.4e1 / 0.9e1)*_t128*_t188*_t356*_t368);
  const double _t1165 = _t15*_t363;
  const double _t1166 = _t1003*_t131;
  const double _t1167 = (0.1e1 / 0.3e1)*_t125;
  const double _t1168 = _t1010 - _t1167*_t450;
  const double _t1169 = -0.1e1 / 0.6e1*_t1012 + _t1164*_t19 + _t1165*_t191 + _t1166 + _t1168;
  const double _t1172 = my_piecewise3(_t22, _t1149, 0);
  const double _t1173 = my_piecewise3(_t21, 0, _t1172*_t139);
  const double _t1176 = _t147*_t199;
  const double _t1181 = _t1005*_t461;
  const double _t1182 = _t1029 + _t1181 + _t382 + _t565;
  const double _t1183 = _t1036*_t143;
  const double _t1184 = _t1183*_t384;
  const double _t1185 = my_piecewise3(_t21, 0, -_t1172*_t197 - _t1184*_t195 + (0.8e1 / 0.9e1)*_t136*_t143*_t383*_t454 + (0.4e1 / 0.9e1)*_t143*_t195*_t374*_t383);
  const double _t1186 = _t1003*_t1033;
  const double _t1187 = _t1032 - _t1167*_t461;
  const double _t1188 = -0.1e1 / 0.6e1*_t1034 + _t1165*_t198 + _t1185*_t19 + _t1186 + _t1187;
  const double _t1204 = _t434*tb;
  const double _t1205 = (0.125e3 / 0.27e2)*_t480;
  const double _t1206 = _t28*_t478;
  const double _t1212 = _t1206*_t480;
  const double _t1215 = (0.250e3 / 0.9e1)*_t1212;
  const double _t1222 = _t472*_t95;
  const double _t1223 = (0.88e2 / 0.27e2)*_t1222;
  const double _t1225 = _t1222*gbb;
  const double _t1229 = _t541*_t95;
  const double _t1230 = (0.32e2 / 0.9e1)*_t1229;
  const double _t1236 = _t547*_t95;
  const double _t1237 = (0.160e3 / 0.9e1)*_t1236;
  const double _t1241 = _t28*_t541;
  const double _t1249 = _t28*_t472;
  const double _t1250 = (0.220e3 / 0.9e1)*_t1249;
  const double _t1252 = _t28*_t546;
  const double _t1253 = _t1252*gbb;
  const double _t1260 = (0.200e3 / 0.9e1)*_t546;
  const double _t1261 = _t1260*gbb;
  const double _t1263 = _t478*_t95;
  const double _t1264 = _t1263*_t480;
  const double _t1275 = _t353 + _t991;
  const double _t1276 = my_piecewise3(_t7, -_t1275, 0);
  const double _t1277 = my_piecewise3(_t5, 0, _t121*_t1276);
  const double _t1278 = (0.1e1 / 0.2e1)*_t554;
  const double _t1279 = (0.1e1 / 0.2e1)*_t555;
  const double _t1282 = (0.1e1 / 0.2e1)*_t559;
  const double _t1284 = my_piecewise3(_t5, 0, -_t1014*_t129*_t557 + (0.4e1 / 0.9e1)*_t118*_t128*_t368*_t553 - _t1276*_t190 + (0.8e1 / 0.9e1)*_t128*_t188*_t368*_t443);
  const double _t1285 = _t125*_t558;
  const double _t1286 = _t1003*_t15;
  const double _t1287 = _t1286*_t191;
  const double _t1288 = _t1168 + _t1284*_t19 - 0.1e1 / 0.6e1*_t1285 + _t1287 + _t131*_t363;
  const double _t1291 = my_piecewise3(_t22, _t1275, 0);
  const double _t1292 = my_piecewise3(_t21, 0, _t1291*_t139);
  const double _t1293 = (0.1e1 / 0.2e1)*_t564;
  const double _t1294 = (0.1e1 / 0.2e1)*_t563;
  const double _t1297 = (0.1e1 / 0.2e1)*_t568;
  const double _t1299 = my_piecewise3(_t21, 0, -_t1036*_t144*_t566 - _t1291*_t197 + (0.4e1 / 0.9e1)*_t136*_t143*_t383*_t562 + (0.8e1 / 0.9e1)*_t143*_t195*_t383*_t454);
  const double _t1300 = _t125*_t567;
  const double _t1301 = _t1286*_t198;
  const double _t1302 = _t1033*_t363 + _t1187 + _t1299*_t19 - 0.1e1 / 0.6e1*_t1300 + _t1301;
  const double _t1312 = (0.440e3 / 0.27e2)*_t472;
  const double _t1314 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1317 = pow(nb, -0.8e1);
  const double _t1318 = (0.125e3 / 0.27e2)*_t1317;
  const double _t1319 = (tb * tb * tb);
  const double _t1322 = (0.560e3 / 0.27e2)*_t712;
  const double _t1324 = pow(nb, -0.7e1);
  const double _t1325 = _t1324*_t775;
  const double _t1326 = (0.128e3 / 0.27e2)*_t1325;
  const double _t1332 = _t1322*_t40;
  const double _t1335 = (0.440e3 / 0.9e1)*_t472;
  const double _t1339 = _t861*tb;
  const double _t1340 = _t534*gbb;
  const double _t1344 = _t1340*tb;
  const double _t1345 = (0.250e3 / 0.9e1)*_t1317;
  const double _t1352 = _t1317*_t1319;
  const double _t1353 = (0.250e3 / 0.3e1)*_t1352;
  const double _t1358 = _t878*tb;
  const double _t1359 = _t480*_t546;
  const double _t1360 = (0.400e3 / 0.3e1)*_t1359;
  const double _t1364 = (0.125e3 / 0.9e1)*_t1352;
  const double _t1365 = (0.200e3 / 0.3e1)*_t1359;
  const double _t1368 = (0.500e3 / 0.27e2)*_t1352;
  const double _t1370 = (0.800e3 / 0.9e1)*_t1359;
  const double _t1371 = pow(nb, -0.6e1);
  const double _t1372 = _t1371*_t40;
  const double _t1378 = (0.800e3 / 0.3e1)*_t1359;
  const double _t1380 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1400 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t1401 = (gbb * gbb * gbb);
  const double _t1402 = pow(nb, -0.11e2);
  const double _t1404 = _t1401*_t1402;
  const double _t1405 = (0.32e2 / 0.9e1)*_t1404;
  const double _t1406 = _t1400*_t536;
  const double _t1409 = (0.80e2 / 0.3e1)*tb;
  const double _t1410 = pow(nb, -0.10e2);
  const double _t1411 = _t1410*_t536;
  const double _t1414 = (0.380e3 / 0.3e1)*_t1344;
  const double _t1415 = pow(nb, -0.9e1);
  const double _t1416 = _t1415*gbb;
  const double _t1417 = _t1416*_t480;
  const double _t1425 = _t988 + _t991;
  const double _t1426 = -_t1425;
  const double _t1427 = my_piecewise3(_t7, _t1426, 0);
  const double _t1428 = my_piecewise3(_t5, 0, _t121*_t1427);
  const double _t1429 = (_t192 * _t192 * _t192);
  const double _t1431 = (0.3e1 / 0.2e1)*_t555;
  const double _t1432 = (0.3e1 / 0.2e1)*_t559;
  const double _t1433 = _t1005*_t558;
  const double _t1434 = _t1004 + _t1433 - 0.2e1 / 0.3e1*_t449;
  const double _t1435 = _t1011*_t15;
  const double _t1436 = (_t188 * _t188 * _t188);
  const double _t1437 = my_piecewise3(_t5, 0, -_t1162*_t1436 + (0.4e1 / 0.3e1)*_t128*_t188*_t368*_t553 - _t1427*_t190);
  const double _t1438 = _t1010 - 0.1e1 / 0.2e1*_t1285 + _t1435*_t191 + _t1437*_t19;
  const double _t1441 = my_piecewise3(_t22, _t1425, 0);
  const double _t1442 = my_piecewise3(_t21, 0, _t139*_t1441);
  const double _t1443 = (_t199 * _t199 * _t199);
  const double _t1444 = (0.3e1 / 0.2e1)*_t564;
  const double _t1446 = (0.3e1 / 0.2e1)*_t568;
  const double _t1447 = _t1005*_t567;
  const double _t1448 = _t1029 + _t1447 - 0.2e1 / 0.3e1*_t460;
  const double _t1449 = (_t195 * _t195 * _t195);
  const double _t1450 = my_piecewise3(_t21, 0, -_t1183*_t1449 + (0.4e1 / 0.3e1)*_t143*_t195*_t383*_t562 - _t1441*_t197);
  const double _t1451 = _t1032 - 0.1e1 / 0.2e1*_t1300 + _t1435*_t198 + _t1450*_t19;
  const double _t1458 = (0.20e2 / 0.3e1)*params->c_ss[1];
  const double _t1460 = (0.28e2 / 0.9e1)*_t251;
  const double _t1462 = (0.16e2 / 0.9e1)*_t894;
  const double _t1463 = (0.16e2 / 0.3e1)*params->c_ss[1];
  const double _t1466 = (0.40e2 / 0.3e1)*params->c_ss[3];
  const double _t1467 = _t1466*ta;
  const double _t1470 = _t265*ta;
  const double _t1481 = (0.50e2 / 0.3e1)*params->c_ss[3];
  const double _t1482 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t1484 = (0.25e2 / 0.3e1)*params->c_ss[3];
  const double _t1496 = (0.4e1 / 0.3e1)*_t958;
  const double _t1522 = _t345*ta;
  const double _t1523 = 0.20e2*_t1522;
  const double _t1528 = (0.20e2 / 0.3e1)*_t974;
  const double _t1540 = _t29*_t324;
  const double _t1549 = (0.4e1 / 0.3e1)*_t1540;
  const double _t1557 = (0.20e2 / 0.3e1)*_t428;
  const double _t1572 = 0.4e1*_t924;
  const double _t1575 = (0.8e1 / 0.3e1)*_t180;
  const double _t1583 = (0.10e2 / 0.3e1)*tb;
  const double _t1596 = _t1575*gbb;
  const double _t1598 = _t1112*gbb;
  const double _t1601 = _t1065*_t402;
  const double _t1626 = _t1236*gaa;
  const double _t1629 = (0.10e2 / 0.3e1)*_t1253;
  const double _t1636 = _t1206*_t402;
  const double _t1652 = (0.4e1 / 0.3e1)*_t1241;
  const double _t1655 = (0.20e2 / 0.3e1)*tb;
  const double _t1669 = (0.28e2 / 0.9e1)*_t485;
  const double _t1671 = (0.16e2 / 0.9e1)*_t1372;
  const double _t1674 = _t1466*tb;
  const double _t1678 = _t265*tb;
  const double _t1693 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t1700 = (0.4e1 / 0.3e1)*_t1411;
  const double _t1702 = _t546*tb;
  const double _t1703 = 0.20e2*_t1702;
  const double _t1704 = _t1416*_t1655;
  const double _t1705 = _t1317*_t480;
  const double _t1712 = 0.10e2*_t244;
  const double _t1713 = (0.25e2 / 0.9e1)*_t844;
  const double _t1715 = (0.32e2 / 0.3e1)*params->c_ss[3];
  const double _t1718 = (0.128e3 / 0.9e1)*params->c_ss[4];
  const double _t1720 = 0.60e2*_t244;
  const double _t1722 = 0.30e2*_t244;
  const double _t1723 = 0.40e2*params->c_ss[4];
  const double _t1724 = _t1723*ta;
  const double _t1726 = (0.50e2 / 0.3e1)*_t844;
  const double _t1728 = (0.136e3 / 0.3e1)*params->c_ss[3];
  const double _t1729 = _t246*_t844;
  const double _t1730 = 0.50e2*_t1729;
  const double _t1731 = (0.200e3 / 0.3e1)*params->c_ss[4];
  const double _t1732 = (0.25e2 / 0.3e1)*_t1729;
  const double _t1733 = 0.120e3*params->c_ss[4];
  const double _t1736 = _t861*ta;
  const double _t1738 = _t282*ta;
  const double _t1739 = params->c_ss[4]*ta;
  const double _t1740 = (0.320e3 / 0.9e1)*_t1739;
  const double _t1751 = 0.28e2*_t346;
  const double _t1767 = (0.80e2 / 0.3e1)*_t95;
  const double _t1773 = (0.100e3 / 0.3e1)*_t270;
  const double _t1779 = _t237*gaa;
  const double _t1795 = (0.25e2 / 0.9e1)*ta;
  const double _t1796 = (0.50e2 / 0.3e1)*tb;
  const double _t1797 = _t652*ta;
  const double _t1798 = _t1797*_t699;
  const double _t1804 = (0.40e2 / 0.3e1)*tb;
  const double _t1812 = (0.20e2 / 0.3e1)*_t183;
  const double _t1824 = _t28*_t717;
  const double _t1827 = (0.50e2 / 0.3e1)*_t1824;
  const double _t1833 = (0.40e2 / 0.3e1)*gbb;
  const double _t1840 = _t717*_t95;
  const double _t1842 = gbb*ta;
  const double _t1856 = (0.80e2 / 0.3e1)*_t180;
  const double _t1863 = _t306*_t34;
  const double _t1866 = _t472*gbb;
  const double _t1867 = (0.44e2 / 0.3e1)*_t1866;
  const double _t1877 = 0.10e2*_t478;
  const double _t1878 = (0.25e2 / 0.9e1)*_t1324;
  const double _t1883 = 0.60e2*_t645;
  const double _t1884 = 0.30e2*_t645;
  const double _t1885 = _t1723*tb;
  const double _t1887 = (0.50e2 / 0.3e1)*_t1324;
  const double _t1889 = _t1324*_t480;
  const double _t1890 = 0.50e2*_t1889;
  const double _t1891 = (0.25e2 / 0.3e1)*_t1889;
  const double _t1892 = (0.100e3 / 0.9e1)*_t1889;
  const double _t1900 = (0.320e3 / 0.3e1)*tb;
  const double _t1908 = 0.28e2*_t547;
  const double _t1909 = _t1317*gbb;
  const double _t1919 = (0.2e1 / 0.3e1)*_t279;
  const double _t1920 = 0.2e1*params->c_ss[1];
  const double _t1923 = (0.2e1 / 0.3e1)*_t740;
  const double _t1926 = _t1919*_t206;
  const double _t1930 = (0.5e1 / 0.2e1)*params->c_ss[3];
  const double _t1931 = _t1930*ta;
  const double _t1935 = (0.10e2 / 0.3e1)*_t1739;
  const double _t1947 = _t33*_t974;
  const double _t1948 = _t927*params->c_os[1];
  const double _t1964 = _t312*_t33;
  const double _t1984 = _t1263*_t33;
  const double _t1989 = (0.5e1 / 0.4e1)*_t1206;
  const double _t2003 = _t1948*_t33;
  const double _t2009 = (0.5e1 / 0.4e1)*_t699;
  const double _t2026 = (0.2e1 / 0.3e1)*_t513;
  const double _t2029 = (0.2e1 / 0.3e1)*_t779;
  const double _t2032 = _t2026*_t217;
  const double _t2036 = _t645*_t779;
  const double _t2040 = _t1930*tb;
  const double _t2045 = _t1416*_t33;
  const double _t2048 = (0.5e1 / 0.4e1)*tb;
  const double _t2054 = 0.4e1*params->c_ss[3];
  const double _t2056 = (0.16e2 / 0.3e1)*params->c_ss[4];
  const double _t2058 = 0.9e1*params->c_ss[3];
  const double _t2061 = _t832*ta;
  const double _t2063 = 0.20e2*params->c_ss[4];
  const double _t2072 = _t844*ta;
  const double _t2087 = 0.5e1*ta;
  const double _t2093 = _t1797*_t29;
  const double _t2097 = 0.2e1*_t106;
  const double _t2100 = _t712*ta;
  const double _t2103 = _t2100*_t28;
  const double _t2109 = 0.2e1*_t183;
  const double _t2117 = _t652*_t699;
  const double _t2123 = 0.2e1*gbb;
  const double _t2142 = _t1314*tb;
  const double _t2148 = _t1324*tb;
  const double _t2154 = (0.10e2 / 0.3e1)*_t652;
  const double _t2155 = (0.5e1 / 0.3e1)*_t893;
  const double _t2157 = (0.40e2 / 0.3e1)*params->c_ss[4];
  const double _t2158 = 0.10e2*_t893;
  const double _t2160 = 0.30e2*_t893;
  const double _t2161 = _t2160*ta;
  const double _t2163 = 0.5e1*_t893;
  const double _t2164 = _t2163*ta;
  const double _t2166 = 0.16e2*params->c_ss[3];
  const double _t2170 = (0.32e2 / 0.3e1)*params->c_ss[4];
  const double _t2172 = 0.32e2*params->c_ss[4];
  const double _t2192 = _t485*params->c_os[3];
  const double _t2216 = _t251*tb;
  const double _t2228 = 0.10e2*_t29;
  const double _t2229 = 0.8e1*gbb;
  const double _t2238 = (0.10e2 / 0.3e1)*_t712;
  const double _t2239 = (0.5e1 / 0.3e1)*_t1371;
  const double _t2241 = 0.10e2*_t1371;
  const double _t2243 = 0.30e2*_t1371;
  const double _t2244 = _t2243*tb;
  const double _t2247 = 0.5e1*_t1371;
  const double _t2248 = _t2247*tb;
  const double _t2267 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t2271 = (0.1e1 / (_t305));
  const double _t2272 = _t582*_t737;
  const double _t2273 = (0.1e1 / 0.4e1)*_t2272;
  const double _t2274 = (0.3e1 / 0.4e1)*params->c_ss[1];
  const double _t2284 = (0.3e1 / 0.16e2)*_t836;
  const double _t2285 = _t2284*_t927;
  const double _t2292 = _t2284*_t333;
  const double _t2296 = (0.9e1 / 0.16e2)*_t950;
  const double _t2305 = _t927*_t96;
  const double _t2315 = (0.3e1 / 0.16e2)*_t1206;
  const double _t2321 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t2325 = (0.1e1 / (_t536));
  const double _t2326 = _t636*_t776;
  const double _t2327 = (0.1e1 / 0.4e1)*_t2326;
  const double _t2337 = (0.3e1 / 0.16e2)*_t1317;
  const double _t2338 = (0.9e1 / 0.8e1)*_t1317;
  const double _t2342 = (0.3e1 / 0.2e1)*params->c_ss[3];
  const double _t2343 = _t737*_t795;
  const double _t2345 = 0.2e1*params->c_ss[4];
  const double _t2383 = _t712*_t779;
  const double _t2384 = _t2342*_t2383;
  const double _t2385 = _t2345*_t2383;
  const double _t2392 = 0.6e1*params->c_ss[3];
  const double _t2422 = 0.6e1*_t279;
  const double _t2423 = 0.18e2*_t279;
  const double _t2424 = 0.24e2*params->c_ss[4];
  const double _t2426 = 0.3e1*_t279;
  const double _t2429 = 0.36e2*params->c_ss[4];
  const double _t2434 = 0.12e2*_t251;
  const double _t2438 = _t34*_t822;
  const double _t2441 = 0.6e1*_t513;
  const double _t2442 = 0.18e2*_t513;
  const double _t2444 = 0.3e1*_t513;
  const double _t831 = _t68*_t830;
  const double _t834 = _t241*_t832;
  const double _t835 = _t834*gaa;
  const double _t839 = _hc6[12]*params->c_ss[2];
  const double _t840 = _t838*_t839;
  const double _t843 = _hc5[3]*_t205;
  const double _t848 = _hc5[1]*_hc5[2];
  const double _t849 = _t845*_t848;
  const double _t850 = _t254*_t832;
  const double _t851 = (0.224e3 / 0.9e1)*_t850;
  const double _t852 = (0.224e3 / 0.9e1)*_t835;
  const double _t854 = _hc5[0]*_hc5[3];
  const double _t855 = _t846*_t854;
  const double _t857 = _t80*_t856;
  const double _t859 = _t237*_t84*_t858;
  const double _t860 = (0.128e3 / 0.9e1)*_t849;
  const double _t862 = _t284*_t861;
  const double _t864 = _t254*_t863;
  const double _t865 = _t286*ta;
  const double _t867 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]));
  const double _t868 = _t78*_t867;
  const double _t869 = _t838*_t868;
  const double _t870 = _hc6[0]*_t78;
  const double _t871 = _hc6[5]*_t870;
  const double _t872 = _hc6[9]*_t871;
  const double _t875 = _t241*gaa;
  const double _t876 = _t303*_t875;
  const double _t877 = _t83*_t876;
  const double _t883 = _hc6[0]*_t867;
  const double _t884 = _t42*_t883;
  const double _t885 = _hc6[12]*_t79;
  const double _t888 = _hc6[12]*_t43;
  const double _t889 = _t42*_t888;
  const double _t890 = _t889*params->c_ss[4];
  const double _t891 = _t274*_t663;
  const double _t895 = _t259*_t894;
  const double _t897 = _hc6[9]*_t283;
  const double _t898 = _t663*_t897;
  const double _t900 = _t246*_t268;
  const double _t903 = _t280*_t902;
  const double _t905 = _hc6[9]*_t77;
  const double _t906 = _t246*_t905;
  const double _t907 = _t274*_t277;
  const double _t908 = _t277*_t289;
  const double _t909 = -0.224e3 / 0.9e1*_t239*_t832 - _t248*_t841 - _t250*_t842 - _t253*_t851 - _t257*_t851 - _t260*_t853 - _t262*_t853 - _t269*_t881 - _t272*_t887 - _t284*_t895*_t896 - _t44*_t852 - _t44*_t855 - _t44*_t860 - _t46*_t852 - _t46*_t855 - _t46*_t860 - _t664*_t899 - _t831*ta - _t833*_t835 - _t837*_t840 - _t843*_t846 - _t847*_t849 - _t857*ta - _t859*ta - _t862*_t864 - _t862*_t876 - 0.640e3 / 0.9e1*_t864*_t865 - 0.800e3 / 0.3e1*_t865*_t895 - _t866*_t869 - _t872*_t874 - _t873*_t882*_t884 - 0.500e3 / 0.27e2*_t873*_t890 - 0.500e3 / 0.3e1*_t873*_t898 - _t877*_t879 - _t885*_t886 - _t891*_t892 - _t900*_t901*_t903 - _t903*_t904*_t906 - 0.800e3 / 0.9e1*_t903*_t907 - 0.800e3 / 0.3e1*_t903*_t908;
  const double _t910 = _t51*_t909;
  const double _t911 = _t134*_t292;
  const double _t912 = _t830*_t89;
  const double _t913 = _hc4[12]*params->c_os[3];
  const double _t914 = _t838*_t913;
  const double _t915 = _t856*_t93;
  const double _t916 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t917 = _t64*_t916;
  const double _t918 = _t838*_t917;
  const double _t919 = _hc4[9]*_t404;
  const double _t920 = _hc4[12]*_t92;
  const double _t925 = (0.308e3 / 0.27e2)*_t98;
  const double _t926 = _t832*_t925;
  const double _t928 = _hc3[1]*_t96;
  const double _t929 = _t927*_t928;
  const double _t932 = _hc3[3]*_t313;
  const double _t933 = (0.16e2 / 0.27e2)*_t932;
  const double _t935 = (0.176e3 / 0.3e1)*_t591;
  const double _t936 = (0.88e2 / 0.3e1)*_t322;
  const double _t937 = (0.308e3 / 0.9e1)*_t103;
  const double _t938 = _t832*_t937;
  const double _t939 = (0.176e3 / 0.9e1)*_t595;
  const double _t940 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t941 = _t940*params->c_os[2];
  const double _t942 = _t333*_t941;
  const double _t943 = (0.176e3 / 0.9e1)*_t596;
  const double _t944 = _hc3[0]*params->c_os[2];
  const double _t945 = _hc3[2]*_t944;
  const double _t946 = _t334*_t945;
  const double _t947 = (0.32e2 / 0.3e1)*_t946;
  const double _t948 = (0.616e3 / 0.27e2)*_t110;
  const double _t949 = _t832*_t948;
  const double _t951 = _t101*_t950;
  const double _t952 = _hc3[1]*_t951;
  const double _t953 = (0.32e2 / 0.3e1)*_t952;
  const double _t954 = _hc3[3]*_t333;
  const double _t955 = _t101*_t954;
  const double _t956 = (0.16e2 / 0.9e1)*_t955;
  const double _t959 = _t306*_t329;
  const double _t960 = _t341*_t959;
  const double _t961 = _hc3[1]*_t950;
  const double _t962 = _t108*_t961;
  const double _t963 = (0.64e2 / 0.9e1)*_t962;
  const double _t964 = _t108*_t954;
  const double _t965 = (0.32e2 / 0.27e2)*_t964;
  const double _t966 = _hc3[2]*_t107;
  const double _t967 = _t334*_t966;
  const double _t968 = _t306*_t315;
  const double _t969 = _t340*_t968;
  const double _t970 = _t958*_t969;
  const double _t975 = _t343*_t974;
  const double _t976 = _hc4[0]*params->c_os[4];
  const double _t977 = _t299*_t976;
  const double _t978 = _t246*_t977;
  const double _t979 = (0.200e3 / 0.3e1)*_t978;
  const double _t980 = _hc4[9]*_t339;
  const double _t981 = _t246*_t980;
  const double _t982 = (0.100e3 / 0.3e1)*_t981;
  const double _t983 = (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t305*_t312*_t32*_t91*_t957*params->c_os[4]*ta + (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t305*_t312*_t32*_t62*_t921*params->c_os[4] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t62*_t922*_t923*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc3[0]*_t315*_t922*_t923*_t924*params->c_os[2] + (0.88e2 / 0.3e1)*_hc3[1]*_t305*_t312*_t32*_t63*_t921*params->c_os[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t305*_t312*_t32*_t921*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t63*_t922*_t923*_t924*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t922*_t923*_t924*params->c_os[1] - _t297*_t841 - _t301*_t881 - _t302*_t887 - 0.88e2 / 0.9e1*_t309*_t921 + (0.64e2 / 0.9e1)*_t315*_t62*_t922*_t923*_t924*params->c_os[4] - _t344*_t972 - _t837*_t914 - _t866*_t918 - _t874*_t919 - _t886*_t920 - _t912*ta - _t915*ta - _t926*gaa - _t929*_t931 - _t930*_t933 - _t930*_t947 - _t930*_t953 - _t930*_t956 - _t930*_t963 - _t930*_t965 - _t931*_t942 - _t931*_t967 - _t934*_t935 - _t934*_t936 - _t934*_t939 - _t934*_t943 - _t938*gaa - _t949*gaa - 0.80e2 / 0.3e1*_t958*_t960 - _t970*_t971 - _t975*_t979 - _t975*_t982;
  const double _t984 = _t66*_t983;
  const double _t985 = _t154*_t348;
  const double _t986 = _t372*_t87;
  const double _t987 = _t112*_t395;
  const double _t997 = _hc0[12]*_t50;
  const double _t998 = (0.3e1 / 0.2e1)*_t360;
  const double _t999 = _hc0[9]*_t358;
  const double _t1000 = (0.3e1 / 0.2e1)*_t999;
  const double _t1001 = _hc0[5]*_t122;
  const double _t1018 = my_piecewise3(_t48, 0, _t1000*_t122 + _t1001*_t1002 + _t1007*_t448 + _t1017*_t133 + _t123*_t995 + _t357*_t998 + _t371*_t448 + _t996*_t997);
  const double _t1019 = _t1018*_t47;
  const double _t1023 = _hc1[12]*_t60;
  const double _t1024 = (0.3e1 / 0.2e1)*_t378;
  const double _t1025 = _hc1[9]*_t376;
  const double _t1026 = (0.3e1 / 0.2e1)*_t1025;
  const double _t1027 = _hc1[5]*_t140;
  const double _t1040 = my_piecewise3(_t58, 0, _t1021*_t141 + _t1022*_t1023 + _t1024*_t375 + _t1026*_t140 + _t1027*_t1028 + _t1031*_t459 + _t1039*_t148 + _t386*_t459);
  const double _t1041 = _t1040*_t57;
  const double _t1042 = _t1009*_t151;
  const double _t1043 = -_t1042;
  const double _t1047 = _hc2[9]*_t1046;
  const double _t1048 = -_hc2[12]*_t390;
  const double _t1049 = _hc2[10]*_t117 + _t1048;
  const double _t1050 = _hc2[10]*_t390;
  const double _t1051 = _hc2[7]*_t117 - _t1050;
  const double _t1052 = _hc2[6]*_t355 + _t1047 - _t1049*_t390 + _t1051*_t117;
  const double _t1053 = _hc2[6]*_t1046;
  const double _t1054 = -_hc2[7]*_t390;
  const double _t1055 = _hc2[3]*_t117 + _t1054;
  const double _t1056 = _hc2[2]*_t355 - _t1051*_t390 + _t1053 + _t1055*_t117;
  const double _t1057 = _hc2[1]*_t993 - _t1018 - _t1040 + _t1043 + _t1044*_t392 + _t1045*_t394 - _t1052*_t390 + _t1056*_t117;
  const double _t1058 = _t1057*_t65;
  const double _t1059 = _t1019 + _t1041 + _t1058 + _t910 + 0.3e1*_t911 + _t984 + 0.3e1*_t985 + 0.3e1*_t986 + 0.3e1*_t987;
  const double _t1060 = _t193*_t292;
  const double _t1061 = 0.2e1*_t154;
  const double _t1062 = _t202*_t348;
  const double _t1063 = (0.200e3 / 0.27e2)*_t399;
  const double _t1064 = _t1063*_t429;
  const double _t1066 = _hc4[10]*params->c_os[3];
  const double _t1067 = _t1066*_t246;
  const double _t1068 = (0.125e3 / 0.27e2)*_t1065*_t1067;
  const double _t1069 = (0.400e3 / 0.9e1)*_t405;
  const double _t1070 = _t1069*_t429;
  const double _t1071 = (0.200e3 / 0.9e1)*_t407;
  const double _t1072 = _t1071*_t429;
  const double _t1073 = _hc4[1]*_t300;
  const double _t1074 = _hc4[9]*_t1073;
  const double _t1077 = _t1074*_t1076;
  const double _t1078 = (0.500e3 / 0.9e1)*_hc4[6];
  const double _t1079 = _t1075*_t1078*_t404;
  const double _t1080 = _hc4[10]*_t92;
  const double _t1081 = (0.125e3 / 0.9e1)*_t1075*_t1080;
  const double _t1082 = _t299*_t64;
  const double _t1083 = _hc4[1]*_t1082;
  const double _t1084 = _t1076*_t1083;
  const double _t1085 = _t308*gaa;
  const double _t1088 = _t1085*_t1087;
  const double _t1090 = (0.176e3 / 0.9e1)*_t591;
  const double _t1091 = _t1089*_t1090;
  const double _t1092 = (0.88e2 / 0.9e1)*_t322;
  const double _t1093 = _t1089*_t1092;
  const double _t1094 = (0.176e3 / 0.27e2)*_t595;
  const double _t1095 = _t1089*_t1094;
  const double _t1098 = _t1097*_t929;
  const double _t1099 = _t1096*_t933;
  const double _t1100 = (0.176e3 / 0.27e2)*_t596;
  const double _t1101 = _t1089*_t1100;
  const double _t1102 = _t306*_t341;
  const double _t1103 = _hc3[0]*_t590;
  const double _t1104 = _t1102*_t1103;
  const double _t1105 = (0.160e3 / 0.9e1)*_t1104;
  const double _t1106 = _t1097*_t942;
  const double _t1107 = _t1096*_t947;
  const double _t1108 = _t306*_t431;
  const double _t1109 = (0.80e2 / 0.9e1)*_t1108;
  const double _t1110 = _t1109*_t329;
  const double _t1111 = _t969*ta;
  const double _t1113 = (0.160e3 / 0.9e1)*_t1111*_t1112;
  const double _t1114 = _t1096*_t953;
  const double _t1115 = _t1096*_t956;
  const double _t1116 = _t1109*_t317;
  const double _t1119 = _t343*_t544;
  const double _t1120 = _t1118*_t1119;
  const double _t1122 = _t1121*_t344;
  const double _t1125 = _t343*_t976;
  const double _t1126 = _hc4[1]*_hc4[5];
  const double _t1127 = _t1126*_t402;
  const double _t1128 = _t1125*_t1127;
  const double _t1129 = (0.400e3 / 0.9e1)*_t1128;
  const double _t1130 = _t1096*_t963;
  const double _t1131 = _t1096*_t965;
  const double _t1132 = _t1097*_t967;
  const double _t1134 = _hc4[6]*_t699;
  const double _t1135 = _t1134*_t339;
  const double _t1136 = _t1135*ta;
  const double _t1137 = _t1136*_t343;
  const double _t1139 = _t1138*_t343;
  const double _t1140 = (0.200e3 / 0.9e1)*_t1139*_t978;
  const double _t1141 = (0.100e3 / 0.9e1)*_t1139;
  const double _t1142 = _t1141*_t981;
  const double _t1143 = (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t29*_t303*_t305*_t312*_t32*_t91*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t345*_t91*gaa*gbb*params->c_os[4]*ta + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t180*_t237*_t312*_t32*_t62*gaa*gbb*params->c_os[4] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t180*_t303*_t305*_t62*_t924*gbb*params->c_os[4] + (0.64e2 / 0.3e1)*_hc3[0]*_t180*_t303*_t305*_t315*_t924*gbb*params->c_os[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t180*_t237*_t312*_t32*_t63*gaa*gbb*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t180*_t237*_t312*_t32*gaa*gbb*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t180*_t303*_t305*_t63*_t924*gbb*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t180*_t303*_t305*_t924*gbb*params->c_os[1] - _t1064*ta - _t1068*tb - _t1070*ta - _t1072*ta - _t1077*tb - _t1079*tb - _t1081*tb - _t1084*tb - _t1088*gbb - _t1091*gaa - _t1093*gaa - _t1095*gaa - _t1098*gbb - _t1099*gbb - _t1101*gaa - _t1105*_t183 - _t1106*gbb - _t1107*gbb - _t1110*_t324*_t699 - _t1113*gbb - _t1114*gbb - _t1115*gbb - _t1116*_t699 - _t1120*gaa - _t1122*gbb - _t1124*_t1129 - _t1130*gbb - _t1131*gbb - _t1132*gbb - _t1133*_t1137 - _t1140*gbb - _t1142*gbb + (0.64e2 / 0.9e1)*_t180*_t303*_t305*_t315*_t62*_t924*gbb*params->c_os[4];
  const double _t1144 = _t1143*_t66;
  const double _t1145 = _t174*_t387;
  const double _t1146 = _t452*_t87;
  const double _t1147 = _t184*_t395;
  const double _t1148 = 0.2e1*_t468;
  const double _t1153 = _t358*_t997;
  const double _t1154 = _hc0[9]*_t122;
  const double _t1156 = _hc0[5]*_t189;
  const double _t1157 = (0.1e1 / 0.2e1)*_t1156;
  const double _t1158 = _t192*_t359;
  const double _t1159 = _hc0[5]*_t451;
  const double _t1170 = my_piecewise3(_t48, 0, _t1152*_t123 + _t1153*_t192 + _t1154*_t1155 + _t1157*_t371 + _t1158*_t371 + _t1159*_t122 + _t1161*_t448 + _t1169*_t133 + _t357*_t446 + _t360*_t444 + _t447*_t999);
  const double _t1171 = _t1170*_t47;
  const double _t1174 = _t1023*_t376;
  const double _t1175 = _hc1[9]*_t140;
  const double _t1177 = _hc1[5]*_t196;
  const double _t1178 = (0.1e1 / 0.2e1)*_t1177;
  const double _t1179 = _t199*_t377;
  const double _t1180 = _hc1[5]*_t462;
  const double _t1189 = my_piecewise3(_t58, 0, _t1025*_t456 + _t1173*_t141 + _t1174*_t199 + _t1175*_t1176 + _t1178*_t386 + _t1179*_t386 + _t1180*_t140 + _t1182*_t459 + _t1188*_t148 + _t375*_t458 + _t378*_t455);
  const double _t1190 = _t1189*_t57;
  const double _t1191 = _hc2[7]*_t187 - _t1050;
  const double _t1192 = _hc2[10]*_t187 + _t1048;
  const double _t1193 = _t1047 - _t1192*_t390;
  const double _t1194 = _hc2[6]*_t354 + _t117*_t1191 + _t1193;
  const double _t1195 = _hc2[3]*_t187 + _t1054;
  const double _t1196 = _t1053 - _t1191*_t390;
  const double _t1197 = _hc2[2]*_t354 + _t117*_t1195 + _t1196;
  const double _t1198 = _hc2[1]*_t1150 + _t1043 + _t1046*_t392 + _t1046*_t466 + _t117*_t1197 - _t1170 - _t1189 - _t1194*_t390 + _t354*_t394 + _t355*_t465;
  const double _t1199 = _t1198*_t65;
  const double _t1200 = 0.2e1*_t438 + 0.2e1*_t439 + 0.2e1*_t440 + 0.2e1*_t441 + 0.2e1*_t442 + 0.2e1*_t453 + 0.2e1*_t464 + 0.2e1*_t469;
  const double _t1201 = _t149*_t524;
  const double _t1202 = _t154*_t549;
  const double _t1203 = _t1063*ta;
  const double _t1207 = _hc4[7]*params->c_os[3];
  const double _t1208 = _t1206*_t1207;
  const double _t1209 = _t1205*_t1208;
  const double _t1210 = _t1069*ta;
  const double _t1211 = _t1071*ta;
  const double _t1213 = _t1073*_t1078*_t1212;
  const double _t1214 = _hc4[2]*_t404;
  const double _t1216 = _t1214*_t1215;
  const double _t1217 = _hc4[7]*_t92;
  const double _t1218 = (0.125e3 / 0.9e1)*_t1212*_t1217;
  const double _t1219 = _t531*_t64;
  const double _t1220 = _hc4[5]*_t1219;
  const double _t1221 = _t1215*_t1220;
  const double _t1224 = _t1085*_t1223;
  const double _t1226 = _t1090*_t1225;
  const double _t1227 = _t1092*_t1225;
  const double _t1228 = _t1094*_t1225;
  const double _t1231 = _t1230*_t929;
  const double _t1232 = _t1229*_t933;
  const double _t1233 = _t1100*_t1225;
  const double _t1234 = _t1108*tb;
  const double _t1235 = _t1234*_t329;
  const double _t1238 = _t1235*_t1237;
  const double _t1239 = _t1230*_t942;
  const double _t1240 = _t1229*_t947;
  const double _t1242 = _t431*_t968;
  const double _t1243 = _t1242*tb;
  const double _t1244 = _t1237*_t1243;
  const double _t1245 = _t1229*_t953;
  const double _t1246 = _t1229*_t956;
  const double _t1247 = _t28*_t540;
  const double _t1248 = _t1119*_t1121;
  const double _t1251 = _t1250*_t344;
  const double _t1254 = _t1229*_t963;
  const double _t1255 = _t1229*_t965;
  const double _t1256 = _t1230*_t967;
  const double _t1257 = _t339*_t343;
  const double _t1258 = _t1257*_t402;
  const double _t1259 = _hc4[6]*_t28;
  const double _t1262 = _t1259*_t1261;
  const double _t1265 = _t531*_t976;
  const double _t1266 = _t1265*_t343;
  const double _t1267 = (0.200e3 / 0.9e1)*_t1264*_t1266;
  const double _t1268 = _hc4[2]*_t339;
  const double _t1269 = _t1268*_t343;
  const double _t1270 = (0.100e3 / 0.9e1)*_t1264*_t1269;
  const double _t1271 = (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t546*_t91*_t95*gaa*gbb*params->c_os[4]*tb + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t28*_t312*_t32*_t534*_t536*_t91*params->c_os[4]*ta + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t312*_t32*_t472*_t62*_t95*gaa*gbb*params->c_os[4] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t534*_t536*_t62*_t924*_t95*gaa*params->c_os[4] + (0.64e2 / 0.3e1)*_hc3[0]*_t315*_t534*_t536*_t924*_t95*gaa*params->c_os[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t312*_t32*_t472*_t63*_t95*gaa*gbb*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t312*_t32*_t472*_t95*gaa*gbb*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t534*_t536*_t63*_t924*_t95*gaa*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t534*_t536*_t924*_t95*gaa*params->c_os[1] - 0.80e2 / 0.9e1*_t1102*_t1247 - _t1129*_t1253 - _t1203*_t1204 - _t1204*_t1210 - _t1204*_t1211 - _t1209*ta - _t1213*ta - _t1216*ta - _t1218*ta - _t1221*ta - _t1224*gbb - _t1226*gaa - _t1227*gaa - _t1228*gaa - _t1231*gaa - _t1232*gaa - _t1233*gaa - _t1238*gaa - _t1239*gaa - _t1240*gaa - 0.80e2 / 0.9e1*_t1241*_t960 - _t1244*gaa - _t1245*gaa - _t1246*gaa - _t1248*gaa - _t1251*gbb - _t1254*gaa - _t1255*gaa - _t1256*gaa - _t1258*_t1262 - _t1267*gaa - _t1270*gaa + (0.64e2 / 0.9e1)*_t315*_t534*_t536*_t62*_t924*_t95*gaa*params->c_os[4];
  const double _t1272 = _t1271*_t66;
  const double _t1273 = _t560*_t87;
  const double _t1274 = _t112*_t571;
  const double _t1280 = _t555*_t997;
  const double _t1281 = _hc0[9]*_t189;
  const double _t1283 = 0.2e1*_t1158;
  const double _t1289 = my_piecewise3(_t48, 0, _t1001*_t1282 + _t1154*_t1279 + _t1155*_t1281 + _t1159*_t189 + _t123*_t1277 + _t1278*_t360 + _t1280*_t132 + _t1283*_t451 + _t1288*_t133 + _t444*_t445 + _t448*_t559);
  const double _t1290 = _t1289*_t47;
  const double _t1295 = _t1023*_t564;
  const double _t1296 = _hc1[9]*_t196;
  const double _t1298 = 0.2e1*_t1179;
  const double _t1303 = my_piecewise3(_t58, 0, _t1027*_t1297 + _t1175*_t1293 + _t1176*_t1296 + _t1180*_t196 + _t1292*_t141 + _t1294*_t378 + _t1295*_t147 + _t1298*_t462 + _t1302*_t148 + _t455*_t457 + _t459*_t568);
  const double _t1304 = _t1303*_t57;
  const double _t1305 = _hc2[6]*_t552 + _t1191*_t187 + _t1193;
  const double _t1306 = _t1305*_t390;
  const double _t1307 = _hc2[2]*_t552 + _t1195*_t187 + _t1196;
  const double _t1308 = -_hc2[1]*_t353 - _hc2[1]*_t991 - _t1042 + _t117*_t1307 - _t1289 - _t1303 - _t1306 + (0.4e1 / 0.9e1)*_t16*_t27*_t361*_t466 + 0.4e1*_t352*_t465*_t8;
  const double _t1309 = _t1308*_t65;
  const double _t1310 = 0.6e1*_t174;
  const double _t1311 = 0.6e1*_t202;
  const double _t1313 = _t1312*_t157;
  const double _t1315 = _t1314*_t475;
  const double _t1316 = _t1315*gbb;
  const double _t1320 = _hc8[12]*params->c_ss[2];
  const double _t1321 = _t1319*_t1320;
  const double _t1323 = _hc7[3]*_t216;
  const double _t1327 = _hc7[1]*_hc7[2];
  const double _t1328 = _t1325*_t1327;
  const double _t1329 = _t1314*_t488;
  const double _t1330 = (0.224e3 / 0.9e1)*_t1329;
  const double _t1331 = (0.224e3 / 0.9e1)*_t1316;
  const double _t1333 = _hc7[0]*_hc7[3];
  const double _t1334 = _t1326*_t1333;
  const double _t1336 = _t1335*_t168;
  const double _t1337 = _t172*_t472*_t858;
  const double _t1338 = (0.128e3 / 0.9e1)*_t1328;
  const double _t1341 = _t488*_t512;
  const double _t1342 = _t1340*_t1341;
  const double _t1343 = _t488*_t518;
  const double _t1346 = ((_hc8[5]) * (_hc8[5]) * (_hc8[5]));
  const double _t1347 = _t1346*_t166;
  const double _t1348 = _t1319*_t1347;
  const double _t1349 = _hc8[0]*_t166;
  const double _t1350 = _hc8[5]*_t1349;
  const double _t1351 = _hc8[9]*_t1350;
  const double _t1354 = _t475*_t512;
  const double _t1355 = _t1340*_t1354;
  const double _t1356 = _t171*_t475;
  const double _t1357 = _t1340*_t1356;
  const double _t1361 = _hc8[0]*_t1346;
  const double _t1362 = _t1361*_t52;
  const double _t1363 = _hc8[12]*_t167;
  const double _t1366 = _hc8[12]*_t53;
  const double _t1367 = _t1366*_t722;
  const double _t1369 = _t507*_t722;
  const double _t1373 = _t1372*_t493;
  const double _t1374 = _t1373*_t512;
  const double _t1375 = _t1373*_t518;
  const double _t1376 = _hc8[9]*_t512;
  const double _t1377 = _t1376*_t722;
  const double _t1379 = _t514*_t901;
  const double _t1381 = _t480*_t501;
  const double _t1382 = _t1380*_t1381;
  const double _t1383 = _hc8[9]*_t165;
  const double _t1384 = _t1383*_t480;
  const double _t1385 = _t1380*_t514;
  const double _t1386 = _t507*_t510;
  const double _t1387 = _t510*_t521;
  const double _t1388 = -_t1260*_t482 - _t1313*tb - 0.224e3 / 0.9e1*_t1314*_t474 - _t1316*_t833 - _t1318*_t1321 - _t1322*_t484 - _t1323*_t1326 - _t1328*_t847 - _t1330*_t487 - _t1330*_t491 - _t1331*_t54 - _t1331*_t56 - _t1332*_t494 - _t1332*_t496 - _t1334*_t54 - _t1334*_t56 - _t1336*tb - _t1337*tb - _t1338*_t54 - _t1338*_t56 - _t1339*_t1342 - _t1339*_t1355 - 0.640e3 / 0.9e1*_t1343*_t1344 - _t1345*_t1348 - _t1351*_t1353 - _t1352*_t1362*_t882 - 0.500e3 / 0.3e1*_t1352*_t1377 - _t1357*_t1358 - _t1360*_t502 - _t1363*_t1364 - _t1365*_t505 - _t1367*_t1368 - _t1369*_t1370 - _t1374*_t896*tb - 0.800e3 / 0.3e1*_t1375*tb - _t1378*_t723 - _t1379*_t1382 - _t1384*_t1385*_t904 - 0.800e3 / 0.9e1*_t1385*_t1386 - 0.800e3 / 0.3e1*_t1385*_t1387;
  const double _t1389 = _t1388*_t61;
  const double _t1390 = 0.3e1*_t524;
  const double _t1391 = _t1312*_t176;
  const double _t1392 = _hc4[3]*params->c_os[3];
  const double _t1393 = _t1319*_t1392;
  const double _t1394 = _t1335*_t178;
  const double _t1395 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t1396 = _t1395*_t64;
  const double _t1397 = _t1319*_t1396;
  const double _t1398 = _hc4[2]*_t1073;
  const double _t1399 = _hc4[3]*_t92;
  const double _t1403 = _t1314*_t925;
  const double _t1407 = _t1314*_t937;
  const double _t1408 = _t1314*_t948;
  const double _t1412 = _t1108*_t1411;
  const double _t1413 = _t1242*_t1411;
  const double _t1418 = (0.200e3 / 0.3e1)*_t1266;
  const double _t1419 = (0.100e3 / 0.3e1)*_t1269;
  const double _t1420 = (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t1410*_t312*_t32*_t536*_t91*params->c_os[4]*tb + (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1400*_t312*_t32*_t536*_t62*params->c_os[4] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t1401*_t1402*_t62*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc3[0]*_t1401*_t1402*_t315*_t924*params->c_os[2] + (0.88e2 / 0.3e1)*_hc3[1]*_t1400*_t312*_t32*_t536*_t63*params->c_os[2] + (0.88e2 / 0.9e1)*_hc3[1]*_t1400*_t312*_t32*_t536*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t1401*_t1402*_t63*_t924*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t1401*_t1402*_t924*params->c_os[1] - _t1260*_t529 - _t1318*_t1393 - _t1345*_t1397 - _t1353*_t1398 - _t1360*_t532 - _t1364*_t1399 - _t1365*_t533 - _t1391*tb - _t1394*tb - 0.88e2 / 0.9e1*_t1400*_t537 + (0.64e2 / 0.9e1)*_t1401*_t1402*_t315*_t62*_t924*params->c_os[4] - _t1403*gbb - _t1404*_t933 - _t1404*_t947 - _t1404*_t953 - _t1404*_t956 - _t1404*_t963 - _t1404*_t965 - _t1405*_t929 - _t1405*_t942 - _t1405*_t967 - _t1406*_t935 - _t1406*_t936 - _t1406*_t939 - _t1406*_t943 - _t1407*gbb - _t1408*gbb - _t1409*_t1412*_t329 - _t1409*_t1413 - _t1414*_t432 - _t1417*_t1418 - _t1417*_t1419;
  const double _t1421 = _t1420*_t66;
  const double _t1422 = 0.3e1*_t202;
  const double _t1423 = 0.3e1*_t174;
  const double _t1424 = 0.3e1*_t184;
  const double _t1430 = (0.3e1 / 0.2e1)*_t445;
  const double _t1439 = my_piecewise3(_t48, 0, _t1156*_t1432 + _t1158*_t1434 + _t1158*_t559 + _t123*_t1428 + _t1281*_t1431 + _t133*_t1438 + _t1429*_t997 + _t1430*_t554);
  const double _t1440 = _t1439*_t47;
  const double _t1445 = (0.3e1 / 0.2e1)*_t457;
  const double _t1452 = my_piecewise3(_t58, 0, _t1023*_t1443 + _t1177*_t1446 + _t1179*_t1448 + _t1179*_t568 + _t1296*_t1444 + _t141*_t1442 + _t1445*_t563 + _t1451*_t148);
  const double _t1453 = _t1452*_t57;
  const double _t1454 = 0.2e1*_t465;
  const double _t1455 = _hc2[1]*_t1426 + _t1043 + _t1044*_t466 - _t1306 + _t1307*_t187 - _t1439 - _t1452 + _t1454*_t552;
  const double _t1456 = _t1455*_t65;
  const double _t1457 = _t1389 + _t1390*_t200 + _t1421 + _t1422*_t549 + _t1423*_t569 + _t1424*_t571 + _t1440 + _t1453 + _t1456;
  const double _t1459 = _t205*_t207;
  const double _t1461 = (0.20e2 / 0.3e1)*_t255;
  const double _t1464 = _t848*_t894;
  const double _t1465 = (0.20e2 / 0.3e1)*_t242;
  const double _t1468 = _t254*_t345;
  const double _t1469 = _t1468*_t283;
  const double _t1471 = _t1468*_t83;
  const double _t1472 = _t1460*_t577;
  const double _t1473 = _t1462*_t854;
  const double _t1474 = (0.16e2 / 0.3e1)*_t1464;
  const double _t1475 = _t241*_t345;
  const double _t1476 = _t1475*_t283;
  const double _t1477 = _t1467*_t1476;
  const double _t1478 = _t1475*_t83;
  const double _t1479 = _t1470*_t1478;
  const double _t1480 = _t279*_t577;
  const double _t1483 = _t1482*_t577;
  const double _t1485 = _t1483*_t274;
  const double _t1486 = _t1458*_t242 + _t1458*_t255 + _t1459*_t1460 + _t1461*_t44 + _t1461*_t46 + _t1462*_t843 + _t1463*_t1464 + _t1465*_t44 + _t1465*_t46 + _t1467*_t1469 + _t1470*_t1471 + _t1472*_t44 + _t1472*_t46 + _t1473*_t44 + _t1473*_t46 + _t1474*_t44 + _t1474*_t46 + _t1477 + _t1479 + _t1480*_t285 + (0.320e3 / 0.9e1)*_t1480*_t865 + _t1481*_t1483*_t900 + _t1483*_t1484*_t906 + _t1483*_t289*_t291 + _t1485*_t278;
  const double _t1487 = _t1486*_t51;
  const double _t1488 = 0.2e1*_t134;
  const double _t1489 = 0.3e1*_t308;
  const double _t1490 = _t307*_t924;
  const double _t1491 = (0.4e1 / 0.3e1)*_t1490;
  const double _t1492 = 0.3e1*_t314;
  const double _t1493 = 0.18e2*_t591;
  const double _t1494 = 0.9e1*_t322;
  const double _t1495 = 0.6e1*_t595;
  const double _t1497 = (0.2e1 / 0.9e1)*_t932;
  const double _t1498 = _t315*_t924;
  const double _t1499 = _t1498*params->c_os[2];
  const double _t1500 = _hc3[0]*_t1499;
  const double _t1501 = 0.8e1*_t1500;
  const double _t1502 = _hc3[2]*_t101;
  const double _t1503 = _t1502*_t924;
  const double _t1504 = 0.4e1*_t1503;
  const double _t1505 = 0.6e1*_t596;
  const double _t1506 = 0.9e1*_t335;
  const double _t1507 = _t107*_t924;
  const double _t1508 = _t1507*_t329;
  const double _t1509 = (0.8e1 / 0.3e1)*_t1508;
  const double _t1510 = (0.20e2 / 0.3e1)*_t960;
  const double _t1511 = _t107*_t1498;
  const double _t1512 = (0.8e1 / 0.3e1)*_t1511;
  const double _t1513 = _t334*_t958;
  const double _t1514 = _hc3[2]*params->c_os[2];
  const double _t1515 = _t1514*_t672;
  const double _t1516 = 0.6e1*_t337;
  const double _t1517 = (0.20e2 / 0.3e1)*_t1111;
  const double _t1518 = 0.4e1*_t952;
  const double _t1519 = (0.2e1 / 0.3e1)*_t955;
  const double _t1520 = _hc3[0]*_t340;
  const double _t1521 = _t1520*_t342;
  const double _t1524 = (0.8e1 / 0.3e1)*_t962;
  const double _t1525 = (0.4e1 / 0.9e1)*_t964;
  const double _t1526 = _hc3[0]*_t334;
  const double _t1527 = _t1526*_t341;
  const double _t1529 = _hc3[0]*_t836;
  const double _t1530 = _t1529*_t342;
  const double _t1531 = (0.25e2 / 0.3e1)*_t1530;
  const double _t1532 = (0.25e2 / 0.6e1)*_t1530;
  const double _t1533 = _t1489*_t863 - _t1491*_t958 - _t1492*_t863 + _t1493*_t863 + _t1494*_t863 + _t1495*_t863 + _t1496*_t929 + _t1496*_t942 + _t1496*_t967 + _t1497*_t958 - _t1501*_t958 - _t1504*_t958 + _t1505*_t863 - _t1506*_t863 - _t1509*_t958 + _t1510*_t974 - _t1512*_t958 + _t1513*_t1515 - _t1516*_t863 + _t1517*_t974 + _t1518*_t958 + _t1519*_t958 + _t1521*_t1523 + _t1524*_t958 + _t1525*_t958 - _t1527*_t1528 + _t1531*_t978 + _t1532*_t981 + _t311 + _t326 + _t332;
  const double _t1534 = _t1533*_t66;
  const double _t1535 = _t210*_t372;
  const double _t1536 = _t214*_t395;
  const double _t1537 = _t1061*_t600 + _t1487 + _t1488*_t587 + _t1534 + _t1535 + _t1536;
  const double _t1538 = (0.11e2 / 0.9e1)*_t308;
  const double _t1539 = _t1117*_t1538;
  const double _t1541 = (0.11e2 / 0.9e1)*_t314;
  const double _t1542 = _t1117*_t1541;
  const double _t1543 = (0.22e2 / 0.3e1)*_t591;
  const double _t1544 = _t1117*_t1543;
  const double _t1545 = (0.11e2 / 0.3e1)*_t322;
  const double _t1546 = _t1117*_t1545;
  const double _t1547 = (0.22e2 / 0.9e1)*_t595;
  const double _t1548 = _t1117*_t1547;
  const double _t1550 = (0.22e2 / 0.9e1)*_t596;
  const double _t1551 = _t1117*_t1550;
  const double _t1552 = (0.11e2 / 0.3e1)*_t335;
  const double _t1553 = _t1117*_t1552;
  const double _t1554 = _t1515*_t334;
  const double _t1555 = (0.22e2 / 0.9e1)*_t337;
  const double _t1556 = _t1117*_t1555;
  const double _t1558 = (0.20e2 / 0.3e1)*_t1527;
  const double _t1559 = _t343*_t977;
  const double _t1560 = _t343*_t980;
  const double _t1561 = (0.25e2 / 0.3e1)*_t1075*_t1559 + (0.25e2 / 0.6e1)*_t1075*_t1560 + _t1124*_t1510 + _t1124*_t1517 - _t1124*_t1558 - _t1491*_t1540 + _t1497*_t1540 - _t1501*_t1540 - _t1504*_t1540 - _t1509*_t1540 - _t1512*_t1540 + _t1518*_t1540 + _t1519*_t1540 + _t1524*_t1540 + _t1525*_t1540 + _t1539*gaa + _t1540*_t1554 - _t1542*gaa + _t1544*gaa + _t1546*gaa + _t1548*gaa + _t1549*_t929 + _t1549*_t942 + _t1549*_t967 + _t1551*gaa - _t1553*gaa - _t1556*gaa + _t1557*_t344;
  const double _t1562 = _t1561*_t66;
  const double _t1563 = _t221*_t387;
  const double _t1564 = _t224*_t395;
  const double _t1565 = _t1061*_t613 + _t1562 + _t1563 + _t1564;
  const double _t1566 = _t193*_t587;
  const double _t1567 = _t1112*_t1491;
  const double _t1568 = (0.4e1 / 0.3e1)*_t929;
  const double _t1569 = _t1112*_t1568;
  const double _t1570 = _t1112*_t1497;
  const double _t1571 = _t1112*_t1501;
  const double _t1573 = _t101*_t590;
  const double _t1574 = _t1572*_t1573;
  const double _t1576 = _t1103*_t1507*_t1575;
  const double _t1577 = (0.4e1 / 0.3e1)*_t942;
  const double _t1578 = _t1112*_t1577;
  const double _t1579 = _t1112*_t1512;
  const double _t1580 = _t590*params->c_os[2];
  const double _t1581 = _t1580*_t672;
  const double _t1582 = _t183*_t334;
  const double _t1584 = _t1108*_t329;
  const double _t1585 = _t1124*_t1584;
  const double _t1586 = (0.10e2 / 0.3e1)*_t341;
  const double _t1587 = _hc3[0]*_t758;
  const double _t1588 = _t1587*_t183;
  const double _t1589 = _t101*_t346;
  const double _t1590 = _t1589*_t961;
  const double _t1591 = 0.4e1*_t1590;
  const double _t1592 = _t183*_t955;
  const double _t1593 = _t1124*_t1242;
  const double _t1594 = _t183*_t755;
  const double _t1595 = (0.20e2 / 0.3e1)*_t432;
  const double _t1597 = _t346*_t962;
  const double _t1599 = _t107*_t590;
  const double _t1600 = (0.4e1 / 0.3e1)*_t1599;
  const double _t1602 = _t1125*_t1126;
  const double _t1603 = (0.25e2 / 0.3e1)*_t1602;
  const double _t1604 = _t1526*_t431;
  const double _t1605 = _t1124*_t1604;
  const double _t1606 = _hc3[0]*_t762;
  const double _t1607 = _t1606*_t183;
  const double _t1608 = _hc4[6]*_t339;
  const double _t1609 = _t1608*_t343;
  const double _t1610 = (0.25e2 / 0.6e1)*_t1609;
  const double _t1611 = _t1525*_t1598 - _t1567*gbb + _t1569*gbb + _t1570*gbb - _t1571*gbb - _t1574*_t183 - _t1576*gbb + _t1578*gbb - _t1579*gbb + _t1581*_t1582 + _t1582*_t1600 + _t1583*_t1585 + _t1583*_t1593 - _t1583*_t1605 + _t1586*_t1588 + _t1586*_t1594 - _t1586*_t1607 + _t1591*_t183 + _t1592*_t594 + _t1595*_t429 + _t1596*_t1597 + _t1601*_t1603 + _t1601*_t1610 + _t412 - _t414 + _t417 + _t419 + _t421 + _t423 - _t425 - _t427*gbb;
  const double _t1612 = _t1611*_t66;
  const double _t1613 = _t154*_t624;
  const double _t1614 = _t202*_t600;
  const double _t1615 = _t210*_t452;
  const double _t1616 = _t214*_t468;
  const double _t1617 = _t149*_t641;
  const double _t1618 = _t1236*_t1491;
  const double _t1619 = _t1236*_t1568;
  const double _t1620 = _t1236*_t1497;
  const double _t1621 = _t1236*_t1501;
  const double _t1622 = _t1236*_t1504;
  const double _t1623 = _t1236*_t1509;
  const double _t1624 = _t1236*_t1577;
  const double _t1625 = _t1236*_t1512;
  const double _t1627 = _t1263*_t1584;
  const double _t1628 = _t1583*_t1627;
  const double _t1630 = _t1236*_t1518;
  const double _t1631 = _t1236*_t1519;
  const double _t1632 = _t791*_t95;
  const double _t1633 = _t1108*_t1632;
  const double _t1634 = _t1583*_t1633;
  const double _t1635 = (0.4e1 / 0.3e1)*_t967;
  const double _t1637 = _t1263*_t1604;
  const double _t1638 = _t1583*_t1637;
  const double _t1639 = _t1526*_t1586;
  const double _t1640 = _t1111*_t1629 - _t1253*_t1639 + _t1524*_t1626 + _t1525*_t1626 + _t1554*_t1626 + _t1603*_t1636 + _t1610*_t1636 - _t1618*gaa + _t1619*gaa + _t1620*gaa - _t1621*gaa - _t1622*gaa - _t1623*gaa + _t1624*gaa - _t1625*gaa + _t1626*_t1635 + _t1628*gaa + _t1629*_t960 + _t1630*gaa + _t1631*gaa + _t1634*gaa - _t1638*gaa + _t411*gaa - _t413*gaa + _t416*gaa + _t418*gaa + _t420*gaa + _t422*gaa - _t424*gaa - _t427*gaa + _t436;
  const double _t1641 = _t1640*_t66;
  const double _t1642 = _t202*_t613;
  const double _t1643 = _t154*_t647;
  const double _t1644 = _t221*_t463;
  const double _t1645 = _t224*_t468;
  const double _t1646 = _t1249*_t1538;
  const double _t1647 = _t1491*_t536;
  const double _t1648 = _t1249*_t1541;
  const double _t1649 = _t1249*_t1543;
  const double _t1650 = _t1249*_t1545;
  const double _t1651 = _t1249*_t1547;
  const double _t1653 = _t1249*_t1550;
  const double _t1654 = _t1249*_t1552;
  const double _t1656 = _t1584*_t1655;
  const double _t1657 = _t1249*_t1555;
  const double _t1658 = _t1242*_t1655;
  const double _t1659 = _t1604*_t1655;
  const double _t1660 = (0.25e2 / 0.3e1)*_t1265;
  const double _t1661 = _t1212*_t343;
  const double _t1662 = (0.25e2 / 0.6e1)*_t1268;
  const double _t1663 = _t1204*_t1595 + _t1241*_t1497 - _t1241*_t1501 - _t1241*_t1504 - _t1241*_t1509 - _t1241*_t1512 + _t1241*_t1518 + _t1241*_t1519 + _t1241*_t1524 + _t1241*_t1525 + _t1241*_t1554 + _t1253*_t1656 + _t1253*_t1658 - _t1253*_t1659 + _t1646*gbb - _t1647*_t28*_t534 - _t1648*gbb + _t1649*gbb + _t1650*gbb + _t1651*gbb + _t1652*_t929 + _t1652*_t942 + _t1652*_t967 + _t1653*gbb - _t1654*gbb - _t1657*gbb + _t1660*_t1661 + _t1661*_t1662;
  const double _t1664 = _t1663*_t66;
  const double _t1665 = _t210*_t560;
  const double _t1666 = _t214*_t571;
  const double _t1667 = _t1664 + _t1665 + _t1666 + _t551*_t624;
  const double _t1668 = _t216*_t218;
  const double _t1670 = (0.20e2 / 0.3e1)*_t489;
  const double _t1672 = _t1327*_t1372;
  const double _t1673 = (0.20e2 / 0.3e1)*_t476;
  const double _t1675 = _t488*_t546;
  const double _t1676 = _t1675*_t512;
  const double _t1677 = _t1674*_t1676;
  const double _t1679 = _t1675*_t171;
  const double _t1680 = _t1678*_t1679;
  const double _t1681 = _t1669*_t631;
  const double _t1682 = _t1333*_t1671;
  const double _t1683 = (0.16e2 / 0.3e1)*_t1672;
  const double _t1684 = _t475*_t546;
  const double _t1685 = _t1684*_t512;
  const double _t1686 = _t1674*_t1685;
  const double _t1687 = _t1684*_t171;
  const double _t1688 = _t1678*_t1687;
  const double _t1689 = _t513*_t631;
  const double _t1690 = _t1689*_t512;
  const double _t1691 = _t1689*_t518;
  const double _t1692 = _t1481*_t631;
  const double _t1694 = _t1381*_t1693;
  const double _t1695 = _t1693*_t631;
  const double _t1696 = _t1695*_t507;
  const double _t1697 = _t1323*_t1671 + _t1384*_t1484*_t1695 + _t1458*_t476 + _t1458*_t489 + _t1463*_t1672 + _t1668*_t1669 + _t1670*_t54 + _t1670*_t56 + _t1673*_t54 + _t1673*_t56 + _t1677 + _t1680 + _t1681*_t54 + _t1681*_t56 + _t1682*_t54 + _t1682*_t56 + _t1683*_t54 + _t1683*_t56 + _t1686 + _t1688 + _t1690*_t517 + _t1691*_t520 + _t1692*_t1694 + _t1695*_t521*_t523 + _t1696*_t511;
  const double _t1698 = _t1697*_t61;
  const double _t1699 = 0.2e1*_t200;
  const double _t1701 = _t1242*_t1416;
  const double _t1706 = _t1705*_t343;
  const double _t1707 = _t1340*_t1489 - _t1340*_t1492 + _t1340*_t1493 + _t1340*_t1494 + _t1340*_t1495 + _t1340*_t1505 - _t1340*_t1506 - _t1340*_t1516 - _t1410*_t1647 + _t1411*_t1497 - _t1411*_t1501 - _t1411*_t1504 - _t1411*_t1509 - _t1411*_t1512 + _t1411*_t1518 + _t1411*_t1519 + _t1411*_t1524 + _t1411*_t1525 + _t1411*_t1554 + _t1416*_t1656 - _t1604*_t1704 + _t1655*_t1701 + _t1660*_t1706 + _t1662*_t1706 + _t1700*_t929 + _t1700*_t942 + _t1700*_t967 + _t1703*_t432 + _t538 + _t542 + _t543;
  const double _t1708 = _t1707*_t66;
  const double _t1709 = _t221*_t569;
  const double _t1710 = _t224*_t571;
  const double _t1711 = _t1698 + _t1699*_t641 + _t1708 + _t1709 + _t1710 + _t551*_t647;
  const double _t1714 = _t246*_t839;
  const double _t1716 = _t1715*_t283;
  const double _t1717 = _t254*_t346;
  const double _t1719 = _t1718*_t83;
  const double _t1721 = _t269*ta;
  const double _t1725 = _t345*_t875;
  const double _t1727 = _t246*_t868;
  const double _t1734 = _t1482*_t280;
  const double _t1735 = _t1734*_t268;
  const double _t1737 = _t1734*_t905;
  const double _t1741 = _t1739*_t289;
  const double _t1742 = _t1712*_t654 + _t1713*_t1714 + _t1716*_t1717 + _t1716*_t1725 + _t1717*_t1719 + _t1719*_t1725 + _t1720*_t1721 + _t1722*_t658 + _t1724*_t276 + _t1726*_t1727 + _t1728*_t281*_t283 + _t1729*_t1731*_t884 + 0.100e3*_t1729*_t898 + _t1730*_t872 + _t1732*_t885 + _t1733*_t290*ta + _t1734*_t1740*_t274 + (0.320e3 / 0.3e1)*_t1734*_t1741 + _t1735*_t1736 + _t1737*_t1738 + _t236 + _t264 + _t266 + _t278*_t844*_t889 + (0.544e3 / 0.9e1)*_t287;
  const double _t1743 = _t1742*_t51;
  const double _t1744 = _t246*_t913;
  const double _t1745 = _t301*ta;
  const double _t1746 = _t246*_t917;
  const double _t1747 = _t305*_t340;
  const double _t1748 = _t1747*_t973;
  const double _t1749 = (0.16e2 / 0.3e1)*_t959;
  const double _t1750 = (0.16e2 / 0.3e1)*_t968;
  const double _t1752 = _t299*gaa;
  const double _t1753 = _t1752*_t976;
  const double _t1754 = _t1530*_t1753;
  const double _t1755 = _t980*gaa;
  const double _t1756 = _t1530*ta;
  const double _t1757 = (0.40e2 / 0.3e1)*_t1756;
  const double _t1758 = (0.16e2 / 0.3e1)*_t1526;
  const double _t1759 = _t1521*_t1751 + _t1712*_t669 + _t1713*_t1744 + _t1720*_t1745 + _t1722*_t670 + _t1726*_t1746 + _t1730*_t919 + _t1732*_t920 + _t1748*_t1749 + _t1748*_t1750 - _t1748*_t1758 + _t1754*_t971 + _t1755*_t1757 + _t295 + _t298;
  const double _t1760 = _t1759*_t66;
  const double _t1761 = _t228*_t372;
  const double _t1762 = _t229*_t395;
  const double _t1763 = _t1061*_t674 + _t1488*_t667 + _t1743 + _t1760 + _t1761 + _t1762;
  const double _t1764 = _t235*_t680;
  const double _t1765 = _hc4[10]*_t679;
  const double _t1766 = _t1765*_t246;
  const double _t1768 = _t1767*_t684;
  const double _t1769 = _t263*_t686;
  const double _t1770 = _t1074*_t36;
  const double _t1771 = _hc4[6]*_t36;
  const double _t1772 = _t1771*_t404;
  const double _t1774 = _t1080*_t36;
  const double _t1775 = _t1083*_t36;
  const double _t1776 = _t1108*_t36;
  const double _t1777 = (0.16e2 / 0.3e1)*_t329;
  const double _t1778 = (0.16e2 / 0.3e1)*_t317;
  const double _t1780 = (0.44e2 / 0.3e1)*_t343;
  const double _t1781 = _t1780*_t688;
  const double _t1782 = _hc4[5]*_t683;
  const double _t1783 = _t1125*_t1782;
  const double _t1784 = _t1783*_t346;
  const double _t1785 = _t1771*_t339;
  const double _t1786 = _t1785*ta;
  const double _t1787 = _t1786*_t343;
  const double _t1788 = -_t1758*_t324*_t688 + _t1764*ta + _t1766*_t245 + _t1768*ta + _t1769*ta + _t1770*_t271 + _t1772*_t1773 + _t1774*_t273 + _t1775*_t271 + _t1776*_t1777*_t324 + _t1776*_t1778 + _t1779*_t1781 + _t1784*_t971 + _t1787*_t347;
  const double _t1789 = _t1788*_t66;
  const double _t1790 = _t232*_t387;
  const double _t1791 = _t233*_t395;
  const double _t1792 = _t1061*_t691 + _t1789 + _t1790 + _t1791;
  const double _t1793 = _t1066*_t652;
  const double _t1794 = _t1793*_t699;
  const double _t1799 = (0.50e2 / 0.3e1)*_t1074;
  const double _t1800 = (0.25e2 / 0.3e1)*_t1080;
  const double _t1801 = (0.50e2 / 0.3e1)*_t1083;
  const double _t1802 = (0.16e2 / 0.3e1)*_t671;
  const double _t1803 = _t1521*_t435;
  const double _t1805 = _t1065*_t1125;
  const double _t1806 = _t1126*gaa;
  const double _t1807 = _t1805*_t1806;
  const double _t1808 = _t1797*_t299;
  const double _t1809 = _t1125*_t1808;
  const double _t1810 = _t1809*_t497;
  const double _t1811 = _t1065*_t1609;
  const double _t1813 = _t1560*_t1797;
  const double _t1814 = (0.100e3 / 0.3e1)*_t1134*_t1797*_t404 + _t1588*_t1802 + _t1594*_t1802 - _t1607*_t1802 + _t1655*_t1811*gaa + _t1794*_t1795 + _t1796*_t406 + _t1798*_t1799 + _t1798*_t1800 + _t1798*_t1801 + _t1803*gbb + _t1804*_t1807 + _t1810*gbb + _t1812*_t1813 + _t401 + _t408*tb;
  const double _t1815 = _t1814*_t66;
  const double _t1816 = _t193*_t667;
  const double _t1817 = _t154*_t707;
  const double _t1818 = _t202*_t674;
  const double _t1819 = _t228*_t452;
  const double _t1820 = _t229*_t468;
  const double _t1821 = _t1207*_t28;
  const double _t1822 = _t1821*_t717;
  const double _t1823 = (0.50e2 / 0.3e1)*_t406;
  const double _t1825 = (0.100e3 / 0.3e1)*_hc4[6];
  const double _t1826 = _t1073*_t1824*_t1825;
  const double _t1828 = _t1214*_t1827;
  const double _t1829 = (0.25e2 / 0.3e1)*_t1217*_t1824;
  const double _t1830 = _t1220*_t1827;
  const double _t1831 = (0.16e2 / 0.3e1)*_t1627;
  const double _t1832 = (0.16e2 / 0.3e1)*_t1633;
  const double _t1834 = _t1126*ta;
  const double _t1835 = _t1125*_t1206;
  const double _t1836 = _t1834*_t1835;
  const double _t1837 = _t1266*_t717;
  const double _t1838 = _t1837*_t263;
  const double _t1839 = _t1263*_t1758;
  const double _t1841 = _t1269*_t1840;
  const double _t1843 = _t1206*_t1609;
  const double _t1844 = (0.20e2 / 0.3e1)*_t1843;
  const double _t1845 = _t1795*_t1822 + _t1823*ta + _t1826*ta + _t1828*ta + _t1829*ta + _t1830*ta + _t1831*_t426 + _t1832*_t426 + _t1833*_t1836 + _t1838*gaa - _t1839*_t426*_t431 + _t1841*_t430 + _t1842*_t1844 + _t400*ta + _t408*ta + _t428*_t433;
  const double _t1846 = _t1845*_t66;
  const double _t1847 = _t149*_t726;
  const double _t1848 = _t202*_t691;
  const double _t1849 = _t154*_t731;
  const double _t1850 = _t232*_t463;
  const double _t1851 = _t233*_t468;
  const double _t1852 = _t470*_t697;
  const double _t1853 = _hc4[7]*_t34;
  const double _t1854 = _t1853*params->c_os[3];
  const double _t1855 = _t1854*_t480;
  const double _t1857 = _t1856*_t702;
  const double _t1858 = _t497*_t703;
  const double _t1859 = _t1073*_t696;
  const double _t1860 = _hc4[2]*_t701;
  const double _t1861 = _t1853*_t92;
  const double _t1862 = _t1220*_t34;
  const double _t1864 = _t1863*_t340;
  const double _t1865 = (0.16e2 / 0.3e1)*_t540;
  const double _t1868 = _t343*_t705;
  const double _t1869 = _t1126*_t34;
  const double _t1870 = _t1869*_t548*_t976;
  const double _t1871 = _t339*_t696;
  const double _t1872 = _t1409*_t1870 - _t1758*_t541*_t705 + _t1777*_t1864*_t541 + _t1804*_t1871*_t548 + _t1852*tb + _t1855*_t479 + _t1857*tb + _t1858*tb + (0.100e3 / 0.3e1)*_t1859*_t503 + _t1860*_t504 + _t1861*_t506 + _t1862*_t504 + _t1864*_t1865 + _t1867*_t1868;
  const double _t1873 = _t1872*_t66;
  const double _t1874 = _t228*_t560;
  const double _t1875 = _t229*_t571;
  const double _t1876 = _t1873 + _t1874 + _t1875 + _t551*_t707;
  const double _t1879 = _t1320*_t480;
  const double _t1880 = _t1715*_t512;
  const double _t1881 = _t488*_t547;
  const double _t1882 = _t171*_t1718;
  const double _t1886 = _t475*_t547;
  const double _t1888 = _t1347*_t480;
  const double _t1893 = _t1693*_t514;
  const double _t1894 = _t1893*_t501;
  const double _t1895 = _t1383*_t1893;
  const double _t1896 = _t507*params->c_ss[4];
  const double _t1897 = _t1893*_t1896;
  const double _t1898 = _t521*params->c_ss[4];
  const double _t1899 = _t1893*_t1898;
  const double _t1901 = _t1339*_t1894 + _t1351*_t1890 + _t1362*_t1731*_t1889 + _t1363*_t1891 + _t1367*_t1892 + 0.100e3*_t1377*_t1889 + _t1728*_t516 + _t1733*_t522*tb + _t1877*_t714 + _t1878*_t1879 + _t1880*_t1881 + _t1880*_t1886 + _t1881*_t1882 + _t1882*_t1886 + _t1883*_t502 + _t1884*_t505 + _t1885*_t509 + _t1887*_t1888 + _t1895*_t517 + _t1897*_t520 + _t1899*_t1900 + _t471 + _t498 + _t499 + (0.544e3 / 0.9e1)*_t519;
  const double _t1902 = _t1901*_t61;
  const double _t1903 = _t1392*_t480;
  const double _t1904 = _t1396*_t480;
  const double _t1905 = _t1415*_t431;
  const double _t1906 = _t1905*_t536;
  const double _t1907 = _t1750*_t536;
  const double _t1910 = _t1266*_t1909;
  const double _t1911 = _t1269*_t1317;
  const double _t1912 = _t1911*tb;
  const double _t1913 = _t1398*_t1890 + _t1399*_t1891 + _t1409*_t1910 + _t1749*_t1906 - _t1758*_t1906 + _t1833*_t1912 + _t1877*_t728 + _t1878*_t1903 + _t1883*_t532 + _t1884*_t533 + _t1887*_t1904 + _t1905*_t1907 + _t1908*_t432 + _t527 + _t530;
  const double _t1914 = _t1913*_t66;
  const double _t1915 = _t232*_t569;
  const double _t1916 = _t233*_t571;
  const double _t1917 = _t1699*_t726 + _t1902 + _t1914 + _t1915 + _t1916 + _t551*_t731;
  const double _t1918 = _t206*_t843;
  const double _t1921 = _hc5[2]*_t207;
  const double _t1922 = _t1921*_t279;
  const double _t1924 = _t1923*_t575;
  const double _t1925 = _t44*_t854;
  const double _t1927 = _t46*_t854;
  const double _t1928 = 0.2e1*_t1922;
  const double _t1929 = _t1923*_t576;
  const double _t1932 = _t244*_t254;
  const double _t1933 = _t283*_t740;
  const double _t1934 = _t1932*_t1933;
  const double _t1936 = _t740*_t83;
  const double _t1937 = _t1932*_t1936;
  const double _t1938 = _t241*_t244;
  const double _t1939 = _t1933*_t1938;
  const double _t1940 = _t1936*_t1938;
  const double _t1941 = (0.10e2 / 0.3e1)*_hc5[0]*_hc5[1]*_hc6[5]*_t43*_t582*_t737*params->c_ss[4]*ta + (0.5e1 / 0.2e1)*_hc5[0]*_hc5[1]*_hc6[5]*_t582*_t737*_t77*params->c_ss[3]*ta + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t43*_t72*_t737*params->c_ss[3] + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t45*_t72*_t737*params->c_ss[4] + (0.2e1 / 0.3e1)*_hc5[0]*_hc5[1]*_t72*_t737*params->c_ss[1] - _t1918*_t1919 - _t1920*_t1922 - _t1923*_t576*params->c_ss[1] - _t1924*_t44 - _t1924*_t46 - _t1925*_t1926 - _t1926*_t1927 - _t1928*_t44 - _t1928*_t46 - _t1929*_t44 - _t1929*_t46 - _t1931*_t1934 - _t1931*_t1939 - _t1935*_t1937 - _t1935*_t1940 - 0.2e1 / 0.3e1*_t575*_t741;
  const double _t1942 = _t1941*_t51;
  const double _t1943 = _t134*_t750;
  const double _t1944 = _t315*_t345;
  const double _t1945 = _t318*_t672;
  const double _t1946 = 0.2e1*_t322;
  const double _t1949 = _hc3[1]*_t1948;
  const double _t1950 = (0.1e1 / 0.12e2)*_t932;
  const double _t1951 = (0.4e1 / 0.3e1)*_t327;
  const double _t1952 = _t1951*_t329;
  const double _t1953 = _t312*_t941;
  const double _t1954 = (0.3e1 / 0.2e1)*_t946;
  const double _t1955 = _hc3[2]*_t1529;
  const double _t1956 = (0.5e1 / 0.4e1)*_t1955;
  const double _t1957 = (0.3e1 / 0.2e1)*_t952;
  const double _t1958 = (0.1e1 / 0.4e1)*_t955;
  const double _t1959 = _t340*_t836;
  const double _t1960 = (0.5e1 / 0.4e1)*_t968;
  const double _t1961 = _t1960*ta;
  const double _t1962 = _t107*_t974;
  const double _t1963 = _hc3[0]*_t1962;
  const double _t1965 = _hc3[2]*_t1962;
  const double _t1966 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t836*_t91*params->c_os[4]*ta + (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t312*_t32*_t345*_t62*params->c_os[4] + _hc3[0]*_hc3[2]*_t62*_t924*_t973*gaa*params->c_os[4] + 0.3e1*_hc3[0]*_t315*_t924*_t973*gaa*params->c_os[2] - _hc3[1]*_t1964*_t1965 + 0.2e1*_hc3[1]*_t312*_t32*_t345*_t63*params->c_os[2] + (0.2e1 / 0.3e1)*_hc3[1]*_t312*_t32*_t345*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t63*_t924*_t973*gaa*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t924*_t973*gaa*params->c_os[1] - _t1102*_t1956 - _t1944*_t1945 - _t1944*_t1951 - _t1946*_t345 - _t1947*_t1949 - _t1947*_t1953 - _t1950*_t974 - _t1952*_t345 - _t1954*_t974 - _t1957*_t974 - _t1958*_t974 - _t1959*_t1961 - 0.1e1 / 0.6e1*_t1963*_t954 - _t1963*_t961 - _t308*_t593 + _t315*_t62*_t924*_t973*gaa*params->c_os[4];
  const double _t1967 = _t1966*_t66;
  const double _t1968 = _t154*_t763;
  const double _t1969 = _t1942 + _t1943 + _t1967 + _t1968;
  const double _t1970 = _t1949*_t33;
  const double _t1971 = _t1953*_t33;
  const double _t1972 = _t1587*_t29;
  const double _t1973 = (0.5e1 / 0.4e1)*_t1972;
  const double _t1974 = _t29*_t755;
  const double _t1975 = (0.5e1 / 0.4e1)*_t1974;
  const double _t1976 = (0.1e1 / 0.6e1)*_t964;
  const double _t1977 = _hc3[1]*_t966;
  const double _t1978 = _t1964*_t1977;
  const double _t1979 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t244*_t29*_t312*_t32*_t91*params->c_os[4]*ta + (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t29*_t312*_t32*_t62*_t95*params->c_os[4] + _hc3[0]*_hc3[2]*_t29*_t345*_t62*_t924*gaa*params->c_os[4] + 0.3e1*_hc3[0]*_t29*_t315*_t345*_t924*gaa*params->c_os[2] + _hc3[1]*_t29*_t312*_t32*_t63*_t95*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t29*_t312*_t32*_t95*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t29*_t345*_t63*_t924*gaa*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t29*_t345*_t924*gaa*params->c_os[1] - _t1124*_t1950 - _t1124*_t1954 - _t1124*_t1957 - _t1124*_t1958 - _t1124*_t1970 - _t1124*_t1971 - _t1124*_t1976 - _t1124*_t1978 - _t1124*_t962 - _t1973*_t341 - _t1975*_t341 + _t29*_t315*_t345*_t62*_t924*gaa*params->c_os[4] - _t605 - _t606 - _t608 - _t610 - _t612;
  const double _t1980 = _t1979*_t66;
  const double _t1981 = _t154*_t773;
  const double _t1982 = _t1980 + _t1981;
  const double _t1983 = _t149*_t789;
  const double _t1985 = _t1949*_t1984;
  const double _t1986 = _t1263*_t1950;
  const double _t1987 = _t1953*_t1984;
  const double _t1988 = _t1263*_t1954;
  const double _t1990 = _t1263*_t1957;
  const double _t1991 = _t1263*_t1958;
  const double _t1992 = _t28*_t791;
  const double _t1993 = (0.5e1 / 0.4e1)*_t1992;
  const double _t1994 = _t1263*_t962;
  const double _t1995 = _t1263*_t1976;
  const double _t1996 = _t1977*_t312;
  const double _t1997 = _t1984*_t1996;
  const double _t1998 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t28*_t312*_t32*_t478*_t91*params->c_os[4]*ta + _hc3[0]*_hc3[2]*_t478*_t62*_t924*_t95*gaa*params->c_os[4] + 0.3e1*_hc3[0]*_t315*_t478*_t924*_t95*gaa*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[2]*_t478*_t63*_t924*_t95*gaa*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t478*_t924*_t95*gaa*params->c_os[1] - _t1102*_t1993 - _t1985*gaa - _t1986*gaa - _t1987*gaa - _t1988*gaa - _t1989*_t960 - _t1990*gaa - _t1991*gaa - _t1994*gaa - _t1995*gaa - _t1997*gaa + _t315*_t478*_t62*_t924*_t95*gaa*params->c_os[4];
  const double _t1999 = _t1998*_t66;
  const double _t2000 = _t154*_t792;
  const double _t2001 = _t1983 + _t1999 + _t2000;
  const double _t2002 = _t193*_t750;
  const double _t2004 = _t183*_t753;
  const double _t2005 = _t1138*_t1950;
  const double _t2006 = _t1138*_t1971;
  const double _t2007 = _t762*_t945;
  const double _t2008 = (0.3e1 / 0.2e1)*_t2007;
  const double _t2010 = _t1587*_t431;
  const double _t2011 = (0.3e1 / 0.2e1)*_t951;
  const double _t2012 = _t1138*_t1958;
  const double _t2013 = _t431*_t755;
  const double _t2014 = _t108*_t950;
  const double _t2015 = _t1138*_t1976;
  const double _t2016 = _t1964*_t966;
  const double _t2017 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t244*_t29*_t312*_t32*_t91*params->c_os[4]*tb + _hc3[0]*_hc3[2]*_t180*_t244*_t62*_t924*gbb*params->c_os[4] + 0.3e1*_hc3[0]*_t180*_t244*_t315*_t924*gbb*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[2]*_t180*_t244*_t63*_t924*gbb*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t180*_t244*_t924*gbb*params->c_os[1] + _t180*_t244*_t315*_t62*_t924*gbb*params->c_os[4] - _t183*_t2008 - _t2003*_t2004 - _t2004*_t2011 - _t2004*_t2014 - _t2004*_t2016 - _t2005*gbb - _t2006*gbb - _t2009*_t2010 - _t2009*_t2013 - _t2012*gbb - _t2015*gbb;
  const double _t2018 = _t2017*_t66;
  const double _t2019 = _t202*_t763;
  const double _t2020 = _t2002 + _t2018 + _t2019;
  const double _t2021 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t28*_t312*_t32*_t478*_t91*params->c_os[4]*tb + (0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t180*_t28*_t312*_t32*_t62*params->c_os[4] + _hc3[0]*_hc3[2]*_t28*_t546*_t62*_t924*gbb*params->c_os[4] + 0.3e1*_hc3[0]*_t28*_t315*_t546*_t924*gbb*params->c_os[2] + _hc3[1]*_t180*_t28*_t312*_t32*_t63*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t180*_t28*_t312*_t32*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t28*_t546*_t63*_t924*gbb*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t28*_t546*_t924*gbb*params->c_os[1] - _t1234*_t1993 - _t1235*_t1989 - _t1253*_t1950 - _t1253*_t1954 - _t1253*_t1957 - _t1253*_t1958 - _t1253*_t1970 - _t1253*_t1971 - _t1253*_t1976 - _t1253*_t1978 - _t1253*_t962 + _t28*_t315*_t546*_t62*_t924*gbb*params->c_os[4] - _t618 - _t619 - _t620 - _t621 - _t622;
  const double _t2022 = _t2021*_t66;
  const double _t2023 = _t202*_t773;
  const double _t2024 = _t2022 + _t2023;
  const double _t2025 = _t1323*_t217;
  const double _t2027 = _hc7[2]*_t218;
  const double _t2028 = _t2027*_t513;
  const double _t2030 = _t2029*_t629;
  const double _t2031 = _t1333*_t54;
  const double _t2033 = _t1333*_t56;
  const double _t2034 = 0.2e1*_t2028;
  const double _t2035 = _t2029*_t630;
  const double _t2037 = _t475*_t478;
  const double _t2038 = _t2037*_t779;
  const double _t2039 = _t2038*_t512;
  const double _t2041 = (0.5e1 / 0.2e1)*_hc7[0]*_hc7[1]*_hc8[5]*_t165*_t636*_t776*params->c_ss[3]*tb + (0.10e2 / 0.3e1)*_hc7[0]*_hc7[1]*_hc8[5]*_t53*_t636*_t776*params->c_ss[4]*tb + (0.2e1 / 0.3e1)*_hc7[0]*_hc7[1]*_t160*_t53*_t776*params->c_ss[3] + (0.2e1 / 0.3e1)*_hc7[0]*_hc7[1]*_t160*_t55*_t776*params->c_ss[4] + (0.2e1 / 0.3e1)*_hc7[0]*_hc7[1]*_t160*_t776*params->c_ss[1] - _t1341*_t1930*_t2036 - 0.10e2 / 0.3e1*_t1343*_t2036 - _t1583*_t2038*_t518 - _t1920*_t2028 - _t2025*_t2026 - _t2029*_t630*params->c_ss[1] - _t2030*_t54 - _t2030*_t56 - _t2031*_t2032 - _t2032*_t2033 - _t2034*_t54 - _t2034*_t56 - _t2035*_t54 - _t2035*_t56 - _t2039*_t2040 - 0.2e1 / 0.3e1*_t629*_t780;
  const double _t2042 = _t2041*_t61;
  const double _t2043 = _t200*_t789;
  const double _t2044 = _t315*_t546;
  const double _t2046 = _t1317*_t431;
  const double _t2047 = _t2046*_t959;
  const double _t2049 = _t1960*tb;
  const double _t2050 = (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t1317*_t312*_t32*_t91*params->c_os[4]*tb + (0.4e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t312*_t32*_t546*_t62*params->c_os[4] + _hc3[0]*_hc3[2]*_t1415*_t62*_t924*gbb*params->c_os[4] + 0.3e1*_hc3[0]*_t1415*_t315*_t924*gbb*params->c_os[2] + 0.2e1*_hc3[1]*_t312*_t32*_t546*_t63*params->c_os[2] + (0.2e1 / 0.3e1)*_hc3[1]*_t312*_t32*_t546*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t1415*_t63*_t924*gbb*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t1415*_t924*gbb*params->c_os[1] + _t1415*_t315*_t62*_t924*gbb*params->c_os[4] - _t1416*_t1950 - _t1416*_t1954 - _t1416*_t1957 - _t1416*_t1958 - _t1416*_t1976 - _t1416*_t962 - _t1945*_t2044 - _t1946*_t546 - _t1949*_t2045 - _t1951*_t2044 - _t1952*_t546 - _t1953*_t2045 - _t1996*_t2045 - _t2046*_t2049 - _t2047*_t2048 - 0.2e1 / 0.3e1*_t643;
  const double _t2051 = _t2050*_t66;
  const double _t2052 = _t202*_t792;
  const double _t2053 = _t2042 + _t2043 + _t2051 + _t2052;
  const double _t2055 = _t2054*_t283;
  const double _t2057 = _t2056*_t83;
  const double _t2059 = _t577*params->c_ss[3];
  const double _t2060 = 0.10e2*_t2059;
  const double _t2062 = _t2061*_t577;
  const double _t2064 = -_t1932*_t2055 - _t1932*_t2057 - _t1938*_t2055 - _t1938*_t2057 - _t2058*_t283*_t583 - _t2060*_t2061*_t268 - _t2062*_t2063*_t289 - _t2062*_t274*_t85 - _t2062*_t584*_t905 - _t586*_t815;
  const double _t2065 = _t2064*_t51;
  const double _t2066 = 0.2e1*_t671;
  const double _t2067 = _t1955*_t306;
  const double _t2068 = 0.2e1*_t968;
  const double _t2069 = _t2068*gaa;
  const double _t2070 = (0.13e2 / 0.2e1)*_t598;
  const double _t2071 = 0.5e1*_t343;
  const double _t2073 = _t2072*_t299;
  const double _t2074 = _t2073*_t976;
  const double _t2075 = _t2072*_t980;
  const double _t2076 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t836*_t91*gaa*params->c_os[4] - _t1520*_t2070 - _t1959*_t2069 - _t2066*_t2067 - _t2071*_t2074 - _t2075*_t623;
  const double _t2077 = _t2076*_t66;
  const double _t2078 = _t134*_t797;
  const double _t2079 = _t154*_t799;
  const double _t2080 = _t2065 + _t2077 + _t2078 + _t2079*_t798;
  const double _t2081 = _t800*_t802;
  const double _t2082 = 0.2e1*_t1103;
  const double _t2083 = _t1242*_t36;
  const double _t2084 = _t689*_t95;
  const double _t2085 = _t1782*_t976;
  const double _t2086 = _t2085*_t599;
  const double _t2088 = (0.5e1 / 0.2e1)*_t599;
  const double _t2089 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t345*_t36*_t91*gaa*params->c_os[4] - _t1776*_t2082 - _t1786*_t2088 - _t2083*_t592 - _t2084*_t688 - _t2086*_t2087;
  const double _t2090 = _t2089*_t66;
  const double _t2091 = _t2079*_t802 + _t2090;
  const double _t2092 = _t800*_t805;
  const double _t2094 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[5]*_t244*_t29*_t312*_t32*_t91*gaa*params->c_os[4] - 0.5e1 / 0.2e1*_t1521*_t398 - _t169*_t1809 - _t1972*_t2066 - _t1974*_t2066 - _t2093*_t623*_t980;
  const double _t2095 = _t2094*_t66;
  const double _t2096 = _t2079*_t805 + _t2095;
  const double _t2098 = _t1584*_t712;
  const double _t2099 = _t2068*_t809;
  const double _t2101 = _t1126*_t2100;
  const double _t2102 = _t1125*_t2101;
  const double _t2104 = _t1608*_t623;
  const double _t2105 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t712*_t91*_t95*gaa*params->c_os[4] - _t106*_t2099 - _t2097*_t2098 - _t2102*_t81 - _t2103*_t2104;
  const double _t2106 = _t2105*_t66;
  const double _t2107 = _t149*_t808;
  const double _t2108 = _t2079*_t809 + _t2106 + _t2107;
  const double _t2110 = _t306*_t340;
  const double _t2111 = _t2110*_t329;
  const double _t2112 = _t2111*_t652;
  const double _t2113 = _t2068*_t798;
  const double _t2114 = _t1126*_t652;
  const double _t2115 = _t2114*tb;
  const double _t2116 = _t1125*_t169;
  const double _t2118 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t652*_t91*gbb*params->c_os[4] - _t183*_t2113 - _t2104*_t2117 - _t2109*_t2112 - _t2115*_t2116;
  const double _t2119 = _t2118*_t66;
  const double _t2120 = _t193*_t797;
  const double _t2121 = _t202*_t799;
  const double _t2122 = _t2119 + _t2120 + _t2121*_t798;
  const double _t2124 = _t1206*_t1584;
  const double _t2125 = _t1108*_t1992;
  const double _t2126 = _t1268*_t623;
  const double _t2127 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[1]*_t28*_t312*_t32*_t478*_t91*gbb*params->c_os[4] - _t1824*_t2126 - _t1837*_t81 - _t2123*_t2124 - _t2123*_t2125 - _t398*_t646;
  const double _t2128 = _t2127*_t66;
  const double _t2129 = _t2121*_t802 + _t2128;
  const double _t2130 = _t1864*_t329;
  const double _t2131 = _t2068*_t547;
  const double _t2132 = _t180*_t689;
  const double _t2133 = _t645*_t976;
  const double _t2134 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t34*_t546*_t91*gbb*params->c_os[4] - _t1869*_t2071*_t2133 - _t1871*_t623*_t645 - 0.2e1*_t2130*_t547 - _t2131*_t705 - _t2132*_t705;
  const double _t2135 = _t2134*_t66;
  const double _t2136 = _t2121*_t805 + _t2135;
  const double _t2137 = _t2054*_t512;
  const double _t2138 = _t478*_t488;
  const double _t2139 = _t171*_t2056;
  const double _t2140 = _t631*params->c_ss[3];
  const double _t2141 = 0.10e2*_t2140;
  const double _t2143 = _t2142*_t631;
  const double _t2144 = -_t1383*_t2143*_t584 - _t2037*_t2137 - _t2037*_t2139 - _t2058*_t638 - _t2063*_t2143*_t521 - _t2137*_t2138 - _t2138*_t2139 - _t2141*_t2142*_t501 - _t2143*_t507*_t85 - _t640*_t815;
  const double _t2145 = _t2144*_t61;
  const double _t2146 = _t2068*gbb;
  const double _t2147 = (0.13e2 / 0.2e1)*_t343;
  const double _t2149 = _t1265*_t2148;
  const double _t2150 = 0.2e1*_hc3[0]*_hc3[1]*_hc4[1]*_t1317*_t312*_t32*_t91*gbb*params->c_os[4] - _t2046*_t2146 - _t2047*_t2123 - _t2071*_t2149 - _t2126*_t2148 - _t2147*_t729;
  const double _t2151 = _t2150*_t66;
  const double _t2152 = _t200*_t808;
  const double _t2153 = _t2121*_t809 + _t2145 + _t2151 + _t2152;
  const double _t2156 = _t839*ta;
  const double _t2159 = _t868*ta;
  const double _t2162 = _t884*_t893;
  const double _t2165 = _t889*_t893;
  const double _t2167 = _t2166*_t280;
  const double _t2168 = _t268*_t832;
  const double _t2169 = _t280*_t832;
  const double _t2171 = _t893*_t898;
  const double _t2173 = -_t1723*_t289*_t659 - _t1724*_t2162 - _t2154*_t247 - _t2155*_t2156 - _t2157*_t660 - _t2158*_t2159 - _t2161*_t872 - _t2164*_t885 - _t2165*_t585 - _t2167*_t2168 - _t2169*_t2170*_t274 - _t2169*_t2172*_t289 - _t2169*_t661*_t905 - 0.60e2*_t2171*ta - _t269*_t665 - _t272*_t655;
  const double _t2174 = _t2173*_t51;
  const double _t2175 = _t913*ta;
  const double _t2176 = _t917*ta;
  const double _t2177 = _t343*_t844;
  const double _t2178 = 0.8e1*_t2177;
  const double _t2179 = _t1755*_t844;
  const double _t2180 = -_t1753*_t2178 - _t2154*_t296 - _t2155*_t2175 - _t2158*_t2176 - _t2161*_t919 - _t2164*_t920 - _t2179*_t689 - _t301*_t665 - _t302*_t655;
  const double _t2181 = _t2180*_t66;
  const double _t2182 = _t134*_t817;
  const double _t2183 = _t154*_t818;
  const double _t2184 = _t2174 + _t2181 + _t2182 + _t2183;
  const double _t2185 = _t1765*ta;
  const double _t2186 = _t1774*ta;
  const double _t2187 = _t673*gaa;
  const double _t2188 = -_t1770*_t656 - _t1772*_t666 - _t1775*_t656 - _t1785*_t2187 - 0.8e1*_t2086*gaa - _t2185*_t653 - _t2186*_t657 - _t681 - _t685 - _t687;
  const double _t2189 = _t2188*_t66;
  const double _t2190 = _t154*_t820;
  const double _t2191 = _t2189 + _t2190;
  const double _t2193 = _hc4[7]*_t2192;
  const double _t2194 = _t2193*_t69;
  const double _t2195 = _t1073*_t485;
  const double _t2196 = 0.20e2*_t1259*_t2195;
  const double _t2197 = _t1214*_t485;
  const double _t2198 = _t2197*_t682;
  const double _t2199 = _t485*_t92;
  const double _t2200 = _hc4[7]*_t2199;
  const double _t2201 = _t2200*_t81;
  const double _t2202 = _t1220*_t485;
  const double _t2203 = _t2202*_t682;
  const double _t2204 = _t1266*_t485;
  const double _t2205 = 0.8e1*_t2204;
  const double _t2206 = _t1268*_t485;
  const double _t2207 = -_t106*_t2205 - _t2194*ta - _t2196*ta - _t2198*ta - _t2201*ta - _t2203*ta - _t2206*_t690;
  const double _t2208 = _t2207*_t66;
  const double _t2209 = _t149*_t827;
  const double _t2210 = _t154*_t828;
  const double _t2211 = _t2208 + _t2209 + _t2210;
  const double _t2212 = _t1066*_t251;
  const double _t2213 = _t158*_t2212;
  const double _t2214 = _t1074*_t251;
  const double _t2215 = 0.20e2*_t404;
  const double _t2217 = _t1080*_t2216;
  const double _t2218 = _t1083*_t251;
  const double _t2219 = _t251*_t977;
  const double _t2220 = 0.8e1*_t2219;
  const double _t2221 = _t251*_t980;
  const double _t2222 = -_t1134*_t2215*_t251 - _t169*_t2217 - _t183*_t2220*_t343 - _t2213*tb - _t2214*_t700 - _t2218*_t700 - _t2221*_t706;
  const double _t2223 = _t2222*_t66;
  const double _t2224 = _t193*_t817;
  const double _t2225 = _t202*_t818;
  const double _t2226 = _t2223 + _t2224 + _t2225;
  const double _t2227 = _t1854*tb;
  const double _t2230 = _t1125*_t1869;
  const double _t2231 = _t2230*_t478;
  const double _t2232 = _t689*gbb;
  const double _t2233 = _t1871*_t478;
  const double _t2234 = -_t1859*_t725 - _t1860*_t716 - _t1861*_t718 - _t1862*_t716 - _t2227*_t713 - _t2228*_t702 - _t2229*_t2231 - _t2232*_t2233 - _t698 - _t704;
  const double _t2235 = _t2234*_t66;
  const double _t2236 = _t202*_t820;
  const double _t2237 = _t2235 + _t2236;
  const double _t2240 = _t1320*tb;
  const double _t2242 = _t1347*tb;
  const double _t2245 = _t1371*_t52;
  const double _t2246 = _t1361*_t2245;
  const double _t2249 = _t1366*_t2245;
  const double _t2250 = _t2166*_t514;
  const double _t2251 = _t1314*_t501;
  const double _t2252 = _t1314*_t514;
  const double _t2253 = _t1376*params->c_ss[4];
  const double _t2254 = _t2245*_t2253;
  const double _t2255 = -_t1351*_t2244 - _t1363*_t2248 - _t1383*_t2252*_t661 - _t1723*_t521*_t719 - _t1885*_t2246 - _t2157*_t720 - _t2170*_t2252*_t507 - _t2172*_t2252*_t521 - _t2238*_t481 - _t2239*_t2240 - _t2241*_t2242 - _t2249*_t639 - _t2250*_t2251 - 0.60e2*_t2254*tb - _t502*_t724 - _t505*_t715;
  const double _t2256 = _t2255*_t61;
  const double _t2257 = _t1392*tb;
  const double _t2258 = _t1396*tb;
  const double _t2259 = _t1324*_t343;
  const double _t2260 = _t1265*_t2259;
  const double _t2261 = _t1268*_t1324;
  const double _t2262 = -_t1398*_t2244 - _t1399*_t2248 - _t2229*_t2260 - _t2232*_t2261 - _t2238*_t528 - _t2239*_t2257 - _t2241*_t2258 - _t532*_t724 - _t533*_t715;
  const double _t2263 = _t2262*_t66;
  const double _t2264 = _t200*_t827;
  const double _t2265 = _t202*_t828;
  const double _t2266 = _t2256 + _t2263 + _t2264 + _t2265;
  const double _t2268 = _t205*_t2267;
  const double _t2269 = (0.3e1 / 0.4e1)*_t2268;
  const double _t2270 = _hc5[1]*_t39;
  const double _t2275 = _t2272*_t848;
  const double _t2276 = _t2271*_t744;
  const double _t2277 = (0.3e1 / 0.4e1)*_t44;
  const double _t2278 = _hc5[0]*_t2270;
  const double _t2279 = _t2267*_t2278;
  const double _t2280 = (0.3e1 / 0.4e1)*_t46;
  const double _t2281 = _t2271*_t743;
  const double _t2282 = (0.3e1 / 0.4e1)*_t2276;
  const double _t2283 = _t1925*_t2273 + _t1927*_t2273 - _t212*_t2271*_t238 + _t2269*_t2270 + _t2273*_t843 + _t2274*_t2275 - _t2274*_t2276 + _t2275*_t2277 + _t2275*_t2280 + _t2277*_t2279 - _t2277*_t2281 + _t2279*_t2280 - _t2280*_t2281 - _t2282*_t44 - _t2282*_t46;
  const double _t2286 = (0.1e1 / 0.32e2)*_t932;
  const double _t2287 = (0.9e1 / 0.8e1)*_t1529;
  const double _t2288 = _t101*_t836;
  const double _t2289 = (0.9e1 / 0.16e2)*_hc3[2];
  const double _t2290 = _t2289*_t924;
  const double _t2291 = (0.3e1 / 0.8e1)*_t1507;
  const double _t2293 = (0.3e1 / 0.8e1)*_t1511;
  const double _t2294 = _t1529*params->c_os[2];
  const double _t2295 = _t2289*_t334;
  const double _t2297 = _hc3[1]*_t2296;
  const double _t2298 = (0.3e1 / 0.32e2)*_hc3[3];
  const double _t2299 = _t2298*_t333;
  const double _t2300 = _t107*_t1529;
  const double _t2301 = (0.1e1 / 0.16e2)*_t954;
  const double _t2302 = -_t1490*_t2284 - _t1499*_t2287 - _t1955*_t2291 + _t1977*_t2292 + _t2285*_t928 + _t2286*_t836 - _t2288*_t2290 + _t2288*_t2297 + _t2288*_t2299 + _t2292*_t941 - _t2293*_t836 + _t2294*_t2295 + _t2300*_t2301 + (0.3e1 / 0.8e1)*_t2300*_t961;
  const double _t2303 = _t2283*_t51 + _t2302*_t66;
  const double _t2304 = (0.3e1 / 0.16e2)*_t1490;
  const double _t2306 = _t29*_t753;
  const double _t2307 = _t101*_t2290;
  const double _t2308 = (0.3e1 / 0.8e1)*_t1508;
  const double _t2309 = (0.3e1 / 0.16e2)*_t942;
  const double _t2310 = _t29*_t762;
  const double _t2311 = _t101*_t2299;
  const double _t2312 = _t108*_t2301;
  const double _t2313 = _t101*_t2296*_t2306 - 0.9e1 / 0.8e1*_t1065*_t1500 + _t1065*_t2286 - _t1065*_t2293 - _t1065*_t2304 - _t1065*_t2307 - _t1065*_t2308 + _t1065*_t2309 + _t1065*_t2311 + _t1065*_t2312 + (0.3e1 / 0.8e1)*_t2014*_t2306 + _t2289*_t2310*_t944 + (0.3e1 / 0.16e2)*_t2305*_t2306 + (0.3e1 / 0.16e2)*_t2310*_t966;
  const double _t2314 = _t2313*_t66;
  const double _t2316 = _t924*_t944;
  const double _t2317 = _t2295*_t944;
  const double _t2318 = (0.3e1 / 0.8e1)*_t962;
  const double _t2319 = _t101*_t1206*_t2297 + _t1206*_t2286 - _t1206*_t2304 - _t1206*_t2307 - _t1206*_t2308 + _t1206*_t2309 + _t1206*_t2311 + _t1206*_t2312 + _t1206*_t2317 + _t1206*_t2318 - _t1992*_t2291 - 0.9e1 / 0.8e1*_t1992*_t2316 + _t2315*_t929 + _t2315*_t967;
  const double _t2320 = _t2319*_t66;
  const double _t2322 = _t216*_t2321;
  const double _t2323 = (0.3e1 / 0.4e1)*_t2322;
  const double _t2324 = _hc7[1]*_t41;
  const double _t2328 = _t1327*_t2326;
  const double _t2329 = _t2325*_t783;
  const double _t2330 = (0.3e1 / 0.4e1)*_t54;
  const double _t2331 = _hc7[0]*_t2324;
  const double _t2332 = _t2321*_t2331;
  const double _t2333 = (0.3e1 / 0.4e1)*_t56;
  const double _t2334 = _t2325*_t782;
  const double _t2335 = (0.3e1 / 0.4e1)*_t2329;
  const double _t2336 = _t1323*_t2327 + _t2031*_t2327 + _t2033*_t2327 - _t223*_t2325*_t473 + _t2274*_t2328 - _t2274*_t2329 + _t2323*_t2324 + _t2328*_t2330 + _t2328*_t2333 + _t2330*_t2332 - _t2330*_t2334 + _t2332*_t2333 - _t2333*_t2334 - _t2335*_t54 - _t2335*_t56;
  const double _t2339 = _t101*_t1317;
  const double _t2340 = _t1317*_t2286 - _t1317*_t2293 - _t1317*_t2304 - _t1317*_t2307 - _t1317*_t2308 + _t1317*_t2312 + _t1317*_t2317 + _t1317*_t2318 - _t1500*_t2338 + _t2297*_t2339 + _t2299*_t2339 + _t2337*_t929 + _t2337*_t942 + _t2337*_t967;
  const double _t2341 = _t2336*_t61 + _t2340*_t66;
  const double _t2344 = _t259*_t283;
  const double _t2346 = _t259*_t83;
  const double _t2347 = _t1933*_t2342;
  const double _t2348 = _t254*_t652;
  const double _t2349 = _t1936*_t2345;
  const double _t2350 = _t241*_t652;
  const double _t2351 = -_t2342*_t2343*_t2344 - _t2343*_t2345*_t2346 + _t2347*_t2348 + _t2347*_t2350 + _t2348*_t2349 + _t2349*_t2350;
  const double _t2352 = _hc3[2]*_t306;
  const double _t2353 = _hc4[5]*_t844;
  const double _t2354 = _t2353*_t339;
  const double _t2355 = _t2354*_t756;
  const double _t2356 = (0.3e1 / 0.4e1)*_t339;
  const double _t2357 = _t2356*_t968;
  const double _t2358 = _t2352*_t2355 + _t2353*_t2357 - _t2355*_t334;
  const double _t2359 = _t2351*_t51 + _t2358*_t66;
  const double _t2360 = _t756*_t758;
  const double _t2361 = _t2356*_t755;
  const double _t2362 = _t756*_t762;
  const double _t2363 = _t2360*_t688 + _t2361*_t683 - _t2362*_t688;
  const double _t2364 = _t2363*_t66;
  const double _t2365 = _t2352*_t756;
  const double _t2366 = _t2365*_t29;
  const double _t2367 = _t652*_t969;
  const double _t2368 = _t334*_t756;
  const double _t2369 = _t223*_t2367 + _t2366*_t798 - _t2368*_t29*_t798;
  const double _t2370 = _t2369*_t66;
  const double _t2371 = _t28*_t809;
  const double _t2372 = _t1242*_t712;
  const double _t2373 = _t212*_t2372 + _t2365*_t2371 - _t2368*_t2371;
  const double _t2374 = _t2373*_t66;
  const double _t2375 = _t2365*_t478;
  const double _t2376 = _t2356*_t791;
  const double _t2377 = _hc4[5]*_t1863;
  const double _t2378 = _t2368*_t478;
  const double _t2379 = _t2375*_t705 + _t2376*_t2377 - _t2378*_t705;
  const double _t2380 = _t2379*_t66;
  const double _t2381 = _t493*_t806;
  const double _t2382 = _t2381*_t776;
  const double _t2386 = _t171*_t488;
  const double _t2387 = _t1341*_t2384 + _t1354*_t2384 + _t1356*_t2385 - _t171*_t2345*_t2382 - _t2342*_t2382*_t512 + _t2385*_t2386;
  const double _t2388 = _hc4[1]*_t1324;
  const double _t2389 = _t2388*_t339;
  const double _t2390 = _t2357*_t2388 + _t2365*_t2389 - _t2368*_t2389;
  const double _t2391 = _t2387*_t61 + _t2390*_t66;
  const double _t2393 = _t237*_t577;
  const double _t2394 = _t2392*_t2393*_t268 + _t2393*_t794*_t905 + _t2393*_t814 + _t2393*_t816;
  const double _t2395 = 0.3e1*_t66;
  const double _t2396 = _t2395*_t343;
  const double _t2397 = _t299*_t893;
  const double _t2398 = _t2397*_t976;
  const double _t2399 = _t893*_t980;
  const double _t2400 = _t2394*_t51 + _t2396*_t2398 + _t2399*_t800;
  const double _t2401 = _t1125*_t66;
  const double _t2402 = _t231*_t2401;
  const double _t2403 = _t1785*_t652;
  const double _t2404 = _t2114*_t2402 + _t2403*_t800;
  const double _t2405 = _t1266*_t28;
  const double _t2406 = _t2206*_t28;
  const double _t2407 = _t1559*_t29;
  const double _t2408 = _t2407*_t812;
  const double _t2409 = _t29*_t980;
  const double _t2410 = _t2409*_t251;
  const double _t2411 = _hc4[1]*_t712;
  const double _t2412 = _hc4[5]*_t1125;
  const double _t2413 = _t2411*_t2412;
  const double _t2414 = _t226*_t2413;
  const double _t2415 = _t1871*_t712;
  const double _t2416 = _t2392*_t631;
  const double _t2417 = _t472*_t631;
  const double _t2418 = _t1383*_t2417*_t794 + _t2416*_t472*_t501 + _t2417*_t825 + _t2417*_t826;
  const double _t2419 = _t1265*_t1371;
  const double _t2420 = _t1268*_t1371;
  const double _t2421 = _t2396*_t2419 + _t2418*_t61 + _t2420*_t800;
  const double _t2425 = _t2424*_t42;
  const double _t2427 = _t279*_t42;
  const double _t2428 = _t227*_t888;
  const double _t2430 = _t2429*_t897;
  const double _t2431 = _t2422*_t868 + _t2423*_t872 + _t2425*_t279*_t883 + _t2426*_t885 + _t2427*_t2428 + _t2427*_t2430 + _t279*_t839;
  const double _t2432 = _t2422*_t917 + _t2423*_t919 + _t2426*_t920 + _t279*_t913;
  const double _t2433 = _t2431*_t51 + _t2432*_t66;
  const double _t2435 = _t1080*_t251;
  const double _t2436 = _t1765*_t251 + _t1770*_t811 + _t1772*_t2434 + _t1775*_t811 + _t231*_t2435;
  const double _t2437 = _t2436*_t66;
  const double _t2439 = _t1214*_t2438 + _t1220*_t2438 + _t1853*_t2192 + _t1861*_t823 + 0.12e2*_t2195*_t696;
  const double _t2440 = _t2439*_t66;
  const double _t2443 = _t2424*_t52;
  const double _t2445 = _t513*_t52;
  const double _t2446 = _t1366*_t227;
  const double _t2447 = _t1376*_t2429;
  const double _t2448 = _t1320*_t513 + _t1347*_t2441 + _t1351*_t2442 + _t1361*_t2443*_t513 + _t1363*_t2444 + _t2445*_t2446 + _t2445*_t2447;
  const double _t2449 = _t1392*_t513 + _t1396*_t2441 + _t1398*_t2442 + _t1399*_t2444;
  const double _t2450 = _t2448*_t61 + _t2449*_t66;
  const double d3F_dna3 = _hc11[65] + _t1*_t1059 + 0.3e1*_t293 + 0.6e1*_t294 + 0.3e1*_t349 + 0.6e1*_t350 + 0.3e1*_t373 + 0.3e1*_t388 + 0.3e1*_t396;
  const double d3F_dna2_dnb = _t1*(_t1060 + _t1061*_t437 + _t1062 + _t112*_t1148 + _t1144 + _t1145 + 0.2e1*_t1146 + _t1147 + _t1171 + _t1190 + _t1199) + _t1200 + _t397;
  const double d3F_dna_dnb2 = _t1*(_t1148*_t184 + _t1201 + _t1202 + _t1272 + _t1273 + _t1274 + _t1290 + _t1304 + _t1309 + _t437*_t551 + _t463*_t526) + _t1200 + _t573;
  const double d3F_dnb3 = _hc12[65] + _t1*_t1457 + _t1310*_t200 + _t1311*_t184 + 0.3e1*_t525 + 0.3e1*_t550 + 0.3e1*_t561 + 0.3e1*_t570 + 0.3e1*_t572;
  const double d3F_dna2_dgaa = _hc11[61] + _t1*_t1537 + 0.2e1*_t588 + 0.2e1*_t601 + 0.2e1*_t602 + 0.2e1*_t603;
  const double d3F_dna2_dgbb = _t1*_t1565 + 0.2e1*_t614 + 0.2e1*_t615 + 0.2e1*_t616;
  const double d3F_dna_dnb_dgaa = _t1*(_t1566 + _t1612 + _t1613 + _t1614 + _t1615 + _t1616) + _t604 + _t628;
  const double d3F_dna_dnb_dgbb = _t1*(_t1617 + _t1641 + _t1642 + _t1643 + _t1644 + _t1645) + _t617 + _t651;
  const double d3F_dnb2_dgaa = _t1*_t1667 + 0.2e1*_t625 + 0.2e1*_t626 + 0.2e1*_t627;
  const double d3F_dnb2_dgbb = _hc12[61] + _t1*_t1711 + 0.2e1*_t642 + 0.2e1*_t648 + 0.2e1*_t649 + 0.2e1*_t650;
  const double d3F_dna2_dta = _hc11[56] + _t1*_t1763 + 0.2e1*_t668 + 0.2e1*_t675 + 0.2e1*_t676 + 0.2e1*_t677;
  const double d3F_dna2_dtb = _t1*_t1792 + 0.2e1*_t692 + 0.2e1*_t693 + 0.2e1*_t694;
  const double d3F_dna_dnb_dta = _t1*(_t1815 + _t1816 + _t1817 + _t1818 + _t1819 + _t1820) + _t678 + _t711;
  const double d3F_dna_dnb_dtb = _t1*(_t1846 + _t1847 + _t1848 + _t1849 + _t1850 + _t1851) + _t695 + _t735;
  const double d3F_dnb2_dta = _t1*_t1876 + 0.2e1*_t708 + 0.2e1*_t709 + 0.2e1*_t710;
  const double d3F_dnb2_dtb = _hc12[56] + _t1*_t1917 + 0.2e1*_t727 + 0.2e1*_t732 + 0.2e1*_t733 + 0.2e1*_t734;
  const double d3F_dna_dgaa2 = _hc9[51] + _t1*_t1969 + _t764;
  const double d3F_dna_dgaa_dgbb = _t1*_t1982 + _t774;
  const double d3F_dna_dgbb2 = _t1*_t2001 + _t793;
  const double d3F_dnb_dgaa2 = _t1*_t2020 + _t764;
  const double d3F_dnb_dgaa_dgbb = _t1*_t2024 + _t774;
  const double d3F_dnb_dgbb2 = _hc10[51] + _t1*_t2053 + _t793;
  const double d3F_dna_dgaa_dta = _hc9[46] + _t1*_t2080 + _t801;
  const double d3F_dna_dgaa_dtb = _t1*_t2091 + _t2081;
  const double d3F_dna_dgbb_dta = _t1*_t2096 + _t2092;
  const double d3F_dna_dgbb_dtb = _t1*_t2108 + _t810;
  const double d3F_dnb_dgaa_dta = _t1*_t2122 + _t801;
  const double d3F_dnb_dgaa_dtb = _t1*_t2129 + _t2081;
  const double d3F_dnb_dgbb_dta = _t1*_t2136 + _t2092;
  const double d3F_dnb_dgbb_dtb = _hc10[46] + _t1*_t2153 + _t810;
  const double d3F_dna_dta2 = _hc9[37] + _t1*_t2184 + _t819;
  const double d3F_dna_dta_dtb = _t1*_t2191 + _t821;
  const double d3F_dna_dtb2 = _t1*_t2211 + _t829;
  const double d3F_dnb_dta2 = _t1*_t2226 + _t819;
  const double d3F_dnb_dta_dtb = _t1*_t2237 + _t821;
  const double d3F_dnb_dtb2 = _hc10[37] + _t1*_t2266 + _t829;
  const double d3F_dgaa3 = _hc9[31] + _t1*_t2303;
  const double d3F_dgaa2_dgbb = _t1*_t2314;
  const double d3F_dgaa_dgbb2 = _t1*_t2320;
  const double d3F_dgbb3 = _hc10[31] + _t1*_t2341;
  const double d3F_dgaa2_dta = _hc9[26] + _t1*_t2359;
  const double d3F_dgaa2_dtb = _t1*_t2364;
  const double d3F_dgaa_dgbb_dta = _t1*_t2370;
  const double d3F_dgaa_dgbb_dtb = _t1*_t2374;
  const double d3F_dgbb2_dta = _t1*_t2380;
  const double d3F_dgbb2_dtb = _hc10[26] + _t1*_t2391;
  const double d3F_dgaa_dta2 = _hc9[17] + _t1*_t2400;
  const double d3F_dgaa_dta_dtb = _t1*_t2404;
  const double d3F_dgaa_dtb2 = _t2405*_t803*_t823 + _t2406*_t804;
  const double d3F_dgbb_dta2 = _t2408*_t803 + _t2410*_t804;
  const double d3F_dgbb_dta_dtb = _t2414*_t803 + _t2415*_t804;
  const double d3F_dgbb_dtb2 = _hc10[17] + _t1*_t2421;
  const double d3F_dta3 = _hc9[3] + _t1*_t2433;
  const double d3F_dta2_dtb = _t1*_t2437;
  const double d3F_dta_dtb2 = _t1*_t2440;
  const double d3F_dtb3 = _hc10[3] + _t1*_t2450;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL) out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL) out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL) out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL) out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL) out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL) out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
#endif
#if _KMAX >= 4
  const double _t2451 = (0.6160e4 / 0.81e2)*_t2061;
  const double _t2452 = (0.13664e5 / 0.81e2)*_t1482;
  const double _t2453 = (0.13664e5 / 0.81e2)*params->c_ss[1];
  const double _t2455 = (0.2000e4 / 0.27e2)*_t973;
  const double _t2457 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2458 = _t2457*(ta * ta * ta * ta);
  const double _t2459 = (0.625e3 / 0.81e2)*_t2458;
  const double _t2460 = (0.13600e5 / 0.81e2)*_t303;
  const double _t2461 = (0.7280e4 / 0.81e2)*_t244;
  const double _t2462 = _t736*_t836;
  const double _t2463 = (0.1792e4 / 0.27e2)*_t2462;
  const double _t2465 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t2466 = _t2465*_t305;
  const double _t2467 = (0.512e3 / 0.81e2)*_t2466;
  const double _t2468 = (0.1792e4 / 0.9e1)*params->c_ss[1];
  const double _t2470 = (0.2048e4 / 0.81e2)*params->c_ss[1];
  const double _t2473 = (0.512e3 / 0.27e2)*params->c_ss[1];
  const double _t2478 = _t2461*_t38;
  const double _t2481 = (0.6160e4 / 0.27e2)*_t2061;
  const double _t2482 = (0.24640e5 / 0.81e2)*params->c_ss[4];
  const double _t2485 = (0.7040e4 / 0.9e1)*params->c_ss[3];
  const double _t2487 = _t921*gaa;
  const double _t2490 = (0.4000e4 / 0.9e1)*_t973;
  const double _t2491 = (0.5000e4 / 0.27e2)*params->c_ss[4];
  const double _t2496 = (0.5000e4 / 0.27e2)*_t2458;
  const double _t2497 = _t838*_t973;
  const double _t2498 = (0.4000e4 / 0.3e1)*_t2497;
  const double _t2500 = _t246*_t303;
  const double _t2501 = (0.27200e5 / 0.27e2)*_t2500;
  const double _t2505 = (0.1250e4 / 0.9e1)*_t2458;
  const double _t2506 = (0.2000e4 / 0.9e1)*_t2497;
  const double _t2508 = (0.625e3 / 0.27e2)*_t2458;
  const double _t2509 = (0.13600e5 / 0.27e2)*_t2500;
  const double _t2513 = (0.2500e4 / 0.9e1)*_t2458;
  const double _t2515 = _t38*_t844;
  const double _t2517 = (0.3200e4 / 0.9e1)*params->c_ss[3];
  const double _t2519 = _t957*gaa;
  const double _t2521 = (0.1600e4 / 0.9e1)*params->c_ss[3];
  const double _t2524 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2527 = _t2524*ta;
  const double _t2529 = (0.8000e4 / 0.27e2)*params->c_ss[3];
  const double _t2531 = _t838/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t2540 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2541 = _t246*_t2540;
  const double _t2543 = (0.32000e5 / 0.27e2)*params->c_ss[4];
  const double _t2546 = (0.16000e5 / 0.81e2)*params->c_ss[4];
  const double _t2561 = _t922/pow(na, 0.12e2);
  const double _t2562 = (gaa * gaa * gaa * gaa)/(na * na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t2563 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t2570 = _t1482*gaa;
  const double _t2575 = (0.704e3 / 0.9e1)*_t2561;
  const double _t2576 = pow(_t30, -0.7e1 / 0.2e1);
  const double _t2580 = (0.128e3 / 0.27e2)*_t2562;
  const double _t2584 = _t2562*_t2563;
  const double _t2589 = (0.128e3 / 0.9e1)*_t2562;
  const double _t2595 = (0.256e3 / 0.9e1)*_t2562;
  const double _t2621 = _t305*_t923;
  const double _t2622 = (0.1600e4 / 0.3e1)*_t2621;
  const double _t2624 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2625 = _t2624*_t922;
  const double _t2630 = _t2576*_t32;
  const double _t2642 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2643 = _t2642*gaa;
  const double _t2644 = _t2643*_t838;
  const double _t2645 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t2646 = _t2645*_t305;
  const double _t2647 = _t246*_t2646;
  const double _t2651 = (0.800e3 / 0.9e1)*_t2647;
  const double _t2669 = 0.24e2*_t989;
  const double _t2670 = 0.24e2*_t8/pow(_t1, 0.5e1);
  const double _t2671 = -_t2669 + _t2670;
  const double _t2672 = my_piecewise3(_t7, _t2671, 0);
  const double _t2675 = 0.3e1*_t357;
  const double _t2677 = _t1011*_t364;
  const double _t2681 = 0.2e1*_t1017;
  const double _t2682 = (0.28e2 / 0.27e2)*_t1008;
  const double _t2683 = -_t2682*_t364;
  const double _t2684 = (0.4e1 / 0.3e1)*_t362;
  const double _t2685 = (0.140e3 / 0.81e2)*_t16/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t2686 = _t2685*_t364;
  const double _t2687 = (0.56e2 / 0.27e2)*_t1008;
  const double _t2688 = _t15*_t2684;
  const double _t2689 = (0.2e1 / 0.3e1)*_t125;
  const double _t2690 = (0.280e3 / 0.81e2)/(_t119 * _t119 * _t119 * _t119);
  const double _t2691 = _t128*_t2690;
  const double _t2692 = _t128*_t368;
  const double _t2693 = (0.4e1 / 0.3e1)*_t2692;
  const double _t2694 = _t129*_t368;
  const double _t2695 = _t1013*_t128;
  const double _t2696 = _t2695*_t369;
  const double _t2698 = my_piecewise3(_t22, -_t2671, 0);
  const double _t2701 = 0.3e1*_t375;
  const double _t2703 = _t1011*_t379;
  const double _t2707 = 0.2e1*_t1039;
  const double _t2708 = -_t2682*_t379;
  const double _t2709 = _t2685*_t379;
  const double _t2710 = (0.280e3 / 0.81e2)/(_t137 * _t137 * _t137 * _t137);
  const double _t2711 = _t143*_t2710;
  const double _t2712 = _t143*_t383;
  const double _t2713 = (0.4e1 / 0.3e1)*_t2712;
  const double _t2714 = _t144*_t383;
  const double _t2715 = _t1035*_t143;
  const double _t2716 = _t2715*_t384;
  const double _t2719 = (0.14e2 / 0.9e1)*_t1008;
  const double _t2721 = _t1011*_t27;
  const double _t2722 = _t1009*_t27;
  const double _t2749 = _t246*tb;
  const double _t2750 = _t1123*_t2749;
  const double _t2751 = (0.2000e4 / 0.9e1)*_t2750;
  const double _t2753 = (0.1250e4 / 0.9e1)*_t873;
  const double _t2754 = _t2753*_t699;
  const double _t2765 = (0.1232e4 / 0.81e2)*_t183;
  const double _t2767 = (0.352e3 / 0.9e1)*_t934;
  const double _t2768 = _t183*_t930;
  const double _t2769 = _t832*gaa;
  const double _t2770 = _t183*_t2769;
  const double _t2774 = _t183*_t2767;
  const double _t2775 = _t183*_t934;
  const double _t2777 = (0.128e3 / 0.27e2)*_t2768;
  const double _t2784 = (0.256e3 / 0.9e1)*_t2768;
  const double _t2789 = _t183*_t863;
  const double _t2790 = (0.1520e4 / 0.9e1)*_t2789;
  const double _t2794 = (0.880e3 / 0.9e1)*_t934;
  const double _t2797 = _t958*ta;
  const double _t2809 = _t183*_t974;
  const double _t2811 = _t183*_t958;
  const double _t2812 = (0.320e3 / 0.3e1)*_t2811;
  const double _t2817 = (0.400e3 / 0.9e1)*_t2809;
  const double _t2819 = _t863*ta;
  const double _t2824 = _t246*_t2809;
  const double _t2838 = _t246*_t974;
  const double _t2847 = 0.12e2*_t989;
  const double _t2848 = _t2670 - _t2847;
  const double _t2849 = my_piecewise3(_t7, _t2848, 0);
  const double _t2850 = _t192*_t358;
  const double _t2853 = (0.3e1 / 0.2e1)*_t1155;
  const double _t2860 = (0.8e1 / 0.9e1)*_t362;
  const double _t2861 = _t2683 - _t2689*_t450;
  const double _t2862 = (0.28e2 / 0.9e1)*_t443;
  const double _t2863 = (0.4e1 / 0.9e1)*_t2692;
  const double _t2864 = _t1013*_t129*_t188;
  const double _t2865 = (0.28e2 / 0.9e1)*_t2864;
  const double _t2866 = _t1009*_t15;
  const double _t2867 = (0.1e1 / 0.2e1)*_t125;
  const double _t2868 = _t1435*_t450 + _t2686;
  const double _t2870 = my_piecewise3(_t22, -_t2848, 0);
  const double _t2872 = (0.3e1 / 0.2e1)*_t1176;
  const double _t2874 = _t199*_t376;
  const double _t2881 = -_t2689*_t461 + _t2708;
  const double _t2882 = (0.28e2 / 0.9e1)*_t454;
  const double _t2883 = (0.4e1 / 0.9e1)*_t2712;
  const double _t2884 = _t1035*_t144*_t195;
  const double _t2885 = (0.28e2 / 0.9e1)*_t2884;
  const double _t2886 = _t1435*_t461 + _t2709;
  const double _t2903 = _t244*_t478;
  const double _t2904 = _t246*_t2903;
  const double _t2905 = _t2904*_t480;
  const double _t2906 = _t1264*ta;
  const double _t2908 = _t1138*_t2749;
  const double _t2909 = (0.2000e4 / 0.27e2)*_t2908;
  const double _t2910 = (0.2000e4 / 0.27e2)*_t2906;
  const double _t2911 = (0.2500e4 / 0.27e2)*_t2905;
  const double _t2915 = (0.1250e4 / 0.27e2)*_t2905;
  const double _t2923 = _t237*_t472;
  const double _t2924 = (0.968e3 / 0.81e2)*_t2923;
  const double _t2927 = (0.352e3 / 0.27e2)*_t541;
  const double _t2929 = (0.352e3 / 0.27e2)*_t324;
  const double _t2931 = _t2923*_t426;
  const double _t2932 = (0.968e3 / 0.27e2)*_t2931;
  const double _t2933 = _t324*_t541;
  const double _t2934 = (0.1936e4 / 0.81e2)*_t2931;
  const double _t2935 = _t1779*_t2927;
  const double _t2937 = _t1779*_t541;
  const double _t2939 = _t1866*_t324;
  const double _t2943 = _t1779*_t547;
  const double _t2944 = (0.1760e4 / 0.27e2)*_t2943;
  const double _t2948 = (0.128e3 / 0.27e2)*_t2933;
  const double _t2951 = (0.256e3 / 0.9e1)*_t2933;
  const double _t2954 = (0.640e3 / 0.27e2)*_t1096;
  const double _t2955 = (0.640e3 / 0.27e2)*_t1229;
  const double _t2956 = _t1866*_t346;
  const double _t2957 = (0.1760e4 / 0.27e2)*_t2956;
  const double _t2960 = _t402*_t547;
  const double _t2961 = _t346*_t547;
  const double _t2967 = _t1086*gaa;
  const double _t2970 = _t324*_t547;
  const double _t2971 = (0.640e3 / 0.9e1)*_t2970;
  const double _t2976 = (0.1600e4 / 0.27e2)*_t2961;
  const double _t2977 = _t180*_t402;
  const double _t2978 = _t2977*_t346;
  const double _t2984 = (0.800e3 / 0.27e2)*_t541;
  const double _t2987 = (0.400e3 / 0.27e2)*_t541;
  const double _t2990 = _t346*_t541;
  const double _t2991 = (0.640e3 / 0.9e1)*_t2990;
  const double _t2995 = _t306*_t480;
  const double _t3000 = _t1779*_t503;
  const double _t3001 = _t1866*_t270;
  const double _t3002 = _t346*_t503;
  const double _t3008 = (0.2000e4 / 0.27e2)*_t3002;
  const double _t3014 = _t547*tb;
  const double _t3015 = _t270*_t3014;
  const double _t3028 = my_piecewise3(_t7, _t2670, 0);
  const double _t3029 = 0.2e1*_t444;
  const double _t3034 = _t15*_t191;
  const double _t3035 = _t15*_t2860;
  const double _t3036 = (0.8e1 / 0.9e1)*_t2692;
  const double _t3038 = my_piecewise3(_t22, -_t2670, 0);
  const double _t3039 = 0.2e1*_t455;
  const double _t3044 = _t15*_t198;
  const double _t3045 = (0.8e1 / 0.9e1)*_t2712;
  const double _t3053 = _t1252*_t480;
  const double _t3056 = _t1317*_t28;
  const double _t3057 = _t1319*_t3056;
  const double _t3058 = _t3053*ta;
  const double _t3059 = _t3057*ta;
  const double _t3060 = (0.1250e4 / 0.9e1)*_t3059;
  const double _t3062 = (0.2000e4 / 0.9e1)*_t3058;
  const double _t3068 = (0.1232e4 / 0.81e2)*_t1314;
  const double _t3070 = (0.352e3 / 0.9e1)*_t1406;
  const double _t3071 = _t106*_t1404;
  const double _t3072 = _t106*gbb;
  const double _t3073 = _t1314*_t3072;
  const double _t3074 = _t106*_t3070;
  const double _t3075 = _t106*_t1406;
  const double _t3076 = (0.128e3 / 0.27e2)*_t3071;
  const double _t3078 = (0.256e3 / 0.9e1)*_t3071;
  const double _t3079 = (0.1520e4 / 0.9e1)*_t106*_t1344;
  const double _t3080 = _t1406*_t28;
  const double _t3081 = (0.880e3 / 0.9e1)*_t3080;
  const double _t3082 = _t1404*_t28;
  const double _t3085 = _t1411*_t28;
  const double _t3087 = _t1222*gaa;
  const double _t3088 = _t1314*_t28;
  const double _t3089 = _t3088*gbb;
  const double _t3090 = _t106*_t1416;
  const double _t3091 = _t3090*_t480;
  const double _t3092 = (0.800e3 / 0.9e1)*_t3091;
  const double _t3094 = _t106*_t1411;
  const double _t3095 = _t1900*_t3094;
  const double _t3097 = (0.400e3 / 0.9e1)*_t3091;
  const double _t3098 = (0.400e3 / 0.9e1)*_t3085;
  const double _t3100 = _t1340*_t28;
  const double _t3110 = _t1416*_t28;
  const double _t3111 = _t3110*_t480;
  const double _t3112 = (0.1000e4 / 0.9e1)*_t3111;
  const double _t3116 = _t2670 + _t2847;
  const double _t3117 = my_piecewise3(_t7, _t3116, 0);
  const double _t3118 = 0.3e1*_t451;
  const double _t3119 = _t2695*_t557;
  const double _t3121 = my_piecewise3(_t22, -_t3116, 0);
  const double _t3122 = 0.3e1*_t462;
  const double _t3123 = _t2715*_t566;
  const double _t3125 = 0.2e1*_t552;
  const double _t3128 = (0.6160e4 / 0.81e2)*_t2142;
  const double _t3129 = _t1693*gbb;
  const double _t3130 = (0.13664e5 / 0.81e2)*_t3129;
  const double _t3132 = (0.2000e4 / 0.27e2)*_t1415;
  const double _t3134 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3135 = _t3134*(tb * tb * tb * tb);
  const double _t3136 = (0.625e3 / 0.81e2)*_t3135;
  const double _t3137 = (0.13600e5 / 0.81e2)*_t534;
  const double _t3138 = (0.7280e4 / 0.81e2)*_t478;
  const double _t3139 = _t1317*_t775;
  const double _t3140 = (0.1792e4 / 0.27e2)*_t3139;
  const double _t3142 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t3143 = _t3142*_t536;
  const double _t3144 = (0.512e3 / 0.81e2)*_t3143;
  const double _t3152 = _t3138*_t40;
  const double _t3155 = (0.6160e4 / 0.27e2)*_t2142;
  const double _t3158 = _t1400*gbb;
  const double _t3159 = _t3158*tb;
  const double _t3160 = _t2485*_t3159;
  const double _t3161 = (0.28160e5 / 0.27e2)*_t3159;
  const double _t3162 = (0.4000e4 / 0.9e1)*_t1415;
  const double _t3167 = (0.5000e4 / 0.27e2)*_t3135;
  const double _t3168 = _t1319*_t1415;
  const double _t3169 = (0.4000e4 / 0.3e1)*_t3168;
  const double _t3171 = _t480*_t534;
  const double _t3172 = (0.27200e5 / 0.27e2)*_t3171;
  const double _t3176 = (0.1250e4 / 0.9e1)*_t3135;
  const double _t3177 = (0.2000e4 / 0.9e1)*_t3168;
  const double _t3179 = (0.625e3 / 0.27e2)*_t3135;
  const double _t3180 = (0.13600e5 / 0.27e2)*_t3171;
  const double _t3184 = (0.2500e4 / 0.9e1)*_t3135;
  const double _t3185 = params->c_ss[3]*tb;
  const double _t3186 = _t1324*_t40;
  const double _t3190 = _t1410*gbb;
  const double _t3193 = (0.6400e4 / 0.27e2)*_t3190*_t510;
  const double _t3196 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3197 = _t3196*_t775;
  const double _t3199 = _t3197*tb;
  const double _t3214 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3215 = _t3214*_t480;
  const double _t3226 = _t1401/pow(nb, 0.12e2);
  const double _t3227 = (gbb * gbb * gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t3228 = (0.704e3 / 0.9e1)*_t3226;
  const double _t3229 = (0.128e3 / 0.27e2)*_t3227;
  const double _t3230 = _t2563*_t3227;
  const double _t3232 = (0.128e3 / 0.9e1)*_t3227;
  const double _t3233 = (0.256e3 / 0.9e1)*_t3227;
  const double _t3234 = _t1402*_t536;
  const double _t3235 = (0.1600e4 / 0.3e1)*_t3234;
  const double _t3236 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3237 = _t1401*_t3236;
  const double _t3239 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3240 = _t3239*gbb;
  const double _t3242 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t3243 = _t3242*_t536;
  const double _t3244 = _t3243*_t480;
  const double _t3246 = (0.800e3 / 0.9e1)*_t3244;
  const double _t3248 = _t3190*_t480;
  const double _t3250 = _t2669 + _t2670;
  const double _t3251 = my_piecewise3(_t7, _t3250, 0);
  const double _t3252 = 0.3e1*_t554;
  const double _t3254 = 0.2e1*_t1438;
  const double _t3256 = my_piecewise3(_t22, -_t3250, 0);
  const double _t3257 = 0.3e1*_t563;
  const double _t3259 = 0.2e1*_t1451;
  const double _t3263 = (0.952e3 / 0.27e2)*params->c_ss[1];
  const double _t3264 = (0.64e2 / 0.27e2)*_t2487;
  const double _t3265 = (0.256e3 / 0.27e2)*params->c_ss[1];
  const double _t3267 = (0.64e2 / 0.9e1)*params->c_ss[1];
  const double _t3269 = (0.280e3 / 0.27e2)*_t652;
  const double _t3271 = (0.176e3 / 0.9e1)*_t2515;
  const double _t3272 = (0.176e3 / 0.3e1)*params->c_ss[1];
  const double _t3278 = (0.460e3 / 0.3e1)*params->c_ss[3];
  const double _t3282 = (0.1840e4 / 0.9e1)*params->c_ss[4];
  const double _t3291 = (0.100e3 / 0.3e1)*params->c_ss[3];
  const double _t3293 = (0.400e3 / 0.9e1)*params->c_ss[4];
  const double _t3297 = _t2540*_t38;
  const double _t3299 = (0.250e3 / 0.9e1)*params->c_ss[3];
  const double _t3301 = _t2465*_t838;
  const double _t3306 = (0.500e3 / 0.27e2)*params->c_ss[4];
  const double _t3316 = (0.76e2 / 0.3e1)*_t2621;
  const double _t3318 = _t2563*_t2625;
  const double _t3329 = (0.350e3 / 0.3e1)*_t2519;
  const double _t3333 = _t246*_t2643;
  const double _t3335 = (0.50e2 / 0.3e1)*_t3333;
  const double _t3338 = _t2457*_t838;
  const double _t3348 = _t29*_t930;
  const double _t3350 = _t2769*_t29;
  const double _t3353 = _t29*_t934;
  const double _t3354 = (0.44e2 / 0.3e1)*_t3353;
  const double _t3360 = _t29*_t863;
  const double _t3361 = (0.190e3 / 0.3e1)*_t3360;
  const double _t3366 = _t29*_t974;
  const double _t3369 = (0.125e3 / 0.9e1)*params->c_os[4];
  const double _t3371 = _t246*_t3366;
  const double _t3373 = _t29*_t958;
  const double _t3377 = 0.12e2*_t183*_t863;
  const double _t3381 = 0.30e2*_t863;
  const double _t3382 = (0.80e2 / 0.3e1)*_t183;
  const double _t3383 = _t974*ta;
  const double _t3394 = _t246*_t836;
  const double _t3395 = _t183*_t3394;
  const double _t3403 = _t497*gbb;
  const double _t3411 = (0.44e2 / 0.9e1)*_t1779*_t547;
  const double _t3414 = _t304*_t305;
  const double _t3415 = (0.44e2 / 0.3e1)*_t2943;
  const double _t3416 = (0.80e2 / 0.9e1)*_t1236;
  const double _t3421 = (0.100e3 / 0.9e1)*_t547;
  const double _t3422 = (0.50e2 / 0.9e1)*_t547;
  const double _t3425 = (0.100e3 / 0.9e1)*_t402;
  const double _t3431 = (0.40e2 / 0.9e1)*_t2961;
  const double _t3434 = _t324*_t645;
  const double _t3439 = (0.44e2 / 0.9e1)*_t346;
  const double _t3444 = _t535*_t536;
  const double _t3446 = (0.32e2 / 0.3e1)*_t541;
  const double _t3454 = _t3421*_t402;
  const double _t3459 = _t2903*_t480;
  const double _t3466 = _t244*_t541;
  const double _t3470 = 0.12e2*_t106*_t1340;
  const double _t3473 = _t106*_t1340;
  const double _t3474 = (0.80e2 / 0.3e1)*_t106;
  const double _t3475 = 0.30e2*_t3100;
  const double _t3477 = _t106*_t1705;
  const double _t3478 = (0.50e2 / 0.9e1)*_t3477;
  const double _t3481 = _t3056*_t480;
  const double _t3484 = _t263*gaa;
  const double _t3487 = (0.44e2 / 0.3e1)*_t3080;
  const double _t3489 = (0.190e3 / 0.3e1)*_t3100;
  const double _t3500 = (0.64e2 / 0.27e2)*_t3158;
  const double _t3503 = (0.280e3 / 0.27e2)*_t712;
  const double _t3505 = (0.176e3 / 0.9e1)*_t3186;
  const double _t3511 = _t534*tb;
  const double _t3512 = _t3278*_t3511;
  const double _t3513 = _t3282*_t3511;
  const double _t3524 = _t3214*_t40;
  const double _t3530 = (0.76e2 / 0.3e1)*_t3234;
  const double _t3531 = _t2563*_t3237;
  const double _t3533 = (0.350e3 / 0.3e1)*_t3190;
  const double _t3534 = _t3240*_t480;
  const double _t3535 = _t1415*_t480;
  const double _t3537 = (0.1640e4 / 0.27e2)*_t345;
  const double _t3538 = (0.325e3 / 0.9e1)*_t836;
  const double _t3539 = _t2524*_t838;
  const double _t3540 = (0.125e3 / 0.27e2)*_t3539;
  const double _t3541 = 0.128e3*params->c_ss[3];
  const double _t3543 = (0.512e3 / 0.3e1)*params->c_ss[4];
  const double _t3544 = (0.3280e4 / 0.9e1)*_t345;
  const double _t3545 = (0.1640e4 / 0.9e1)*_t345;
  const double _t3546 = (0.320e3 / 0.3e1)*params->c_ss[3];
  const double _t3552 = (0.650e3 / 0.3e1)*_t836;
  const double _t3553 = (0.2360e4 / 0.9e1)*params->c_ss[3];
  const double _t3554 = _t2540*_t736;
  const double _t3555 = (0.128e3 / 0.9e1)*params->c_ss[3];
  const double _t3557 = (0.1000e4 / 0.9e1)*_t3539;
  const double _t3558 = 0.650e3*_t3394;
  const double _t3559 = (0.128e3 / 0.3e1)*params->c_ss[3];
  const double _t3564 = _t277*_t836;
  const double _t3565 = (0.250e3 / 0.3e1)*_t3539;
  const double _t3566 = (0.325e3 / 0.3e1)*_t3394;
  const double _t3567 = (0.125e3 / 0.9e1)*_t3539;
  const double _t3568 = (0.500e3 / 0.3e1)*_t3539;
  const double _t3569 = _t902*ta;
  const double _t3573 = _t246*_t2465;
  const double _t3576 = _t2465*_t277;
  const double _t3580 = _t2642*_t305;
  const double _t3584 = _t3580*_t971;
  const double _t3587 = _t2645*_t922;
  const double _t3589 = _t2457*_t246;
  const double _t3604 = (0.176e3 / 0.3e1)*_t934;
  const double _t3607 = _t958*_t971;
  const double _t3618 = 0.100e3*_t1601;
  const double _t3619 = (0.250e3 / 0.3e1)*_t1729;
  const double _t3620 = _t3619*_t699;
  const double _t3621 = _t305*_t973;
  const double _t3628 = _t183*_t836;
  const double _t3630 = (0.160e3 / 0.9e1)*gaa;
  const double _t3642 = _t1729*_t183;
  const double _t3649 = _t1840*ta;
  const double _t3650 = (0.400e3 / 0.9e1)*_t3649;
  const double _t3651 = _t270*_t717;
  const double _t3652 = (0.500e3 / 0.9e1)*_t3651;
  const double _t3653 = (0.250e3 / 0.9e1)*_t3651;
  const double _t3657 = _t1779*_t478;
  const double _t3658 = (0.176e3 / 0.9e1)*gbb;
  const double _t3659 = _t478*gbb;
  const double _t3664 = (0.160e3 / 0.9e1)*_t1842;
  const double _t3666 = _t306*_t717;
  const double _t3669 = _t717*ta;
  const double _t3670 = _t346*_t3669;
  const double _t3673 = _t2904*gbb;
  const double _t3675 = _t324*_t478;
  const double _t3680 = _t1797*_t478;
  const double _t3681 = _t2977*_t652;
  const double _t3682 = (0.400e3 / 0.9e1)*_t3681;
  const double _t3685 = _t1797*_t503;
  const double _t3686 = (0.500e3 / 0.9e1)*_t3685;
  const double _t3687 = (0.250e3 / 0.9e1)*_t3685;
  const double _t3693 = (0.80e2 / 0.9e1)*_t1797;
  const double _t3697 = (0.400e3 / 0.9e1)*_t652;
  const double _t3698 = _t3459*gaa;
  const double _t3699 = (0.200e3 / 0.9e1)*_t3459;
  const double _t3702 = _t1324*_t28;
  const double _t3703 = 0.100e3*_t1636;
  const double _t3704 = _t1889*ta;
  const double _t3705 = (0.250e3 / 0.3e1)*_t3704;
  const double _t3706 = _t28*_t3705;
  const double _t3708 = _t28*_t3704;
  const double _t3710 = (0.112e3 / 0.3e1)*_t1626;
  const double _t3711 = _t1415*_t28;
  const double _t3712 = _t536*ta;
  const double _t3714 = _t106*_t1317;
  const double _t3715 = _t3714*gbb;
  const double _t3716 = _t3715*_t520;
  const double _t3717 = (0.160e3 / 0.9e1)*_t3715;
  const double _t3724 = _t1263*gaa;
  const double _t3726 = _t3056*gbb;
  const double _t3727 = _t3726*_t402;
  const double _t3737 = (0.176e3 / 0.3e1)*_t1406;
  const double _t3743 = _t1409*_t1411;
  const double _t3751 = (0.200e3 / 0.3e1)*_t1417;
  const double _t3753 = (0.1640e4 / 0.27e2)*_t546;
  const double _t3754 = (0.325e3 / 0.9e1)*_t1317;
  const double _t3755 = _t1319*_t3196;
  const double _t3756 = (0.125e3 / 0.27e2)*_t3755;
  const double _t3757 = (0.3280e4 / 0.9e1)*_t1702;
  const double _t3758 = (0.1640e4 / 0.9e1)*_t1702;
  const double _t3763 = _t1358*_t1416;
  const double _t3764 = (0.650e3 / 0.3e1)*_t1317;
  const double _t3765 = _t3214*_t775;
  const double _t3767 = (0.1000e4 / 0.9e1)*_t3755;
  const double _t3768 = 0.650e3*_t1705;
  const double _t3771 = (0.250e3 / 0.3e1)*_t3755;
  const double _t3772 = (0.325e3 / 0.3e1)*_t1705;
  const double _t3773 = (0.125e3 / 0.9e1)*_t3755;
  const double _t3774 = (0.500e3 / 0.3e1)*_t3755;
  const double _t3775 = _t1380*tb;
  const double _t3784 = _t3239*_t536;
  const double _t3786 = _t1409*_t3784;
  const double _t3787 = _t1401*_t3242;
  const double _t3788 = _t3134*_t480;
  const double _t3791 = _t3788*gbb;
  const double _t3794 = (0.14e2 / 0.9e1)*_t251;
  const double _t3795 = (0.14e2 / 0.9e1)*_t741;
  const double _t3796 = (0.38e2 / 0.9e1)*_t893;
  const double _t3798 = (0.38e2 / 0.3e1)*params->c_ss[1];
  const double _t3802 = _t3794*_t737;
  const double _t3804 = _t206*_t3796;
  const double _t3807 = _t279*_t737;
  const double _t3808 = _t3569*params->c_ss[3];
  const double _t3811 = (0.25e2 / 0.6e1)*params->c_ss[3];
  const double _t3830 = (0.43e2 / 0.6e1)*_t2519;
  const double _t3840 = (0.2e1 / 0.3e1)*_t2646;
  const double _t3841 = _t2563*_t2646;
  const double _t3847 = 0.4e1*_t2646;
  const double _t3850 = (0.50e2 / 0.3e1)*_t973;
  const double _t3879 = (0.9e1 / 0.2e1)*_t3360;
  const double _t3883 = (0.2e1 / 0.3e1)*_t3373;
  const double _t3886 = 0.4e1*_t3373;
  const double _t3889 = 0.10e2*_t1123;
  const double _t3900 = _t29*_t836;
  const double _t3901 = _t246*_t3900;
  const double _t3902 = _t169*_t974;
  const double _t3905 = (0.11e2 / 0.6e1)*_t478;
  const double _t3906 = _t1779*_t3905;
  const double _t3909 = (0.11e2 / 0.3e1)*_t3657;
  const double _t3910 = (0.2e1 / 0.3e1)*_t3675;
  const double _t3913 = _t1877*_t324;
  const double _t3914 = (0.11e2 / 0.2e1)*_t3657;
  const double _t3921 = (0.25e2 / 0.12e2)*_t478;
  const double _t3922 = _t1877*_t346;
  const double _t3924 = _t346*_t478;
  const double _t3926 = _t1575*_t345;
  const double _t3927 = _t3926*gbb;
  const double _t3928 = _t183*_t345;
  const double _t3933 = (0.16e2 / 0.3e1)*_t3928;
  const double _t3955 = (0.4e1 / 0.3e1)*_t183;
  const double _t3964 = _t547*_t594;
  const double _t3965 = _t547*_t592;
  const double _t3966 = _t546*_t644;
  const double _t3967 = 0.4e1*_t547;
  const double _t3975 = _t244*_t547;
  const double _t3976 = (0.25e2 / 0.12e2)*_t645;
  const double _t3984 = _t346*_t645;
  const double _t3990 = (0.8e1 / 0.3e1)*_t546;
  const double _t3991 = _t106*_t3990;
  const double _t3992 = _t106*_t546;
  const double _t3993 = (0.16e2 / 0.3e1)*_t3992;
  const double _t3995 = 0.5e1*tb;
  const double _t4002 = (0.11e2 / 0.6e1)*_t244;
  const double _t4004 = _t1866*_t244;
  const double _t4007 = (0.11e2 / 0.3e1)*_t4004;
  const double _t4009 = (0.2e1 / 0.3e1)*_t3466;
  const double _t4011 = _t1712*_t541;
  const double _t4012 = _t1583*_t180;
  const double _t4014 = _t1712*_t547;
  const double _t4017 = (0.25e2 / 0.12e2)*_t503;
  const double _t4022 = (0.9e1 / 0.2e1)*_t3100;
  const double _t4023 = (0.2e1 / 0.3e1)*_t3085;
  const double _t4025 = 0.10e2*_t1252;
  const double _t4038 = (0.14e2 / 0.9e1)*_t485;
  const double _t4039 = (0.14e2 / 0.9e1)*_t780;
  const double _t4040 = (0.38e2 / 0.9e1)*_t1371;
  const double _t4045 = _t4038*_t776;
  const double _t4047 = _t217*_t4040;
  const double _t4052 = _t3775*params->c_ss[3];
  const double _t4054 = (0.50e2 / 0.9e1)*_t510;
  const double _t4060 = _t4054*_t779;
  const double _t4068 = (0.43e2 / 0.6e1)*_t3190;
  const double _t4069 = (0.2e1 / 0.3e1)*_t3243;
  const double _t4070 = _t2563*_t3243;
  const double _t4072 = 0.4e1*_t3243;
  const double _t4081 = 0.36e2*params->c_ss[3];
  const double _t4082 = (0.160e3 / 0.3e1)*params->c_ss[4];
  const double _t4084 = _t38*_t902;
  const double _t4085 = (0.16e2 / 0.3e1)*params->c_ss[3];
  const double _t4088 = (0.520e3 / 0.9e1)*params->c_ss[4];
  const double _t4089 = _t246*_t921;
  const double _t4092 = (0.520e3 / 0.3e1)*params->c_ss[4];
  const double _t4095 = (0.74e2 / 0.3e1)*_t974;
  const double _t4096 = _t2457*ta;
  const double _t4099 = _t4096*_t430;
  const double _t4107 = _t246*_t2524;
  const double _t4116 = 0.18e2*_t863;
  const double _t4118 = _t1528*ta;
  const double _t4119 = _t36*_t958;
  const double _t4126 = 0.14e2*_t1124;
  const double _t4131 = _t3900*ta;
  const double _t4132 = _t1065*ta;
  const double _t4134 = _t1729*_t29;
  const double _t4135 = (0.22e2 / 0.3e1)*_t1779;
  const double _t4137 = (0.20e2 / 0.3e1)*_t2100;
  const double _t4139 = (0.20e2 / 0.3e1)*_t346;
  const double _t4140 = _t2100*_t4139;
  const double _t4148 = (0.10e2 / 0.3e1)*gaa;
  const double _t4150 = (0.10e2 / 0.3e1)*_t183;
  const double _t4157 = (0.10e2 / 0.3e1)*_t3659;
  const double _t4158 = _t4139*_t717;
  const double _t4160 = _t2238*_t346;
  const double _t4163 = (0.25e2 / 0.3e1)*_t3669;
  const double _t4174 = _t4148*_t645;
  const double _t4175 = _t2154*_t547;
  const double _t4176 = _t4175*ta;
  const double _t4181 = (0.26e2 / 0.3e1)*gaa;
  const double _t4185 = _t106*_t2148;
  const double _t4186 = (0.10e2 / 0.3e1)*_t4185;
  const double _t4195 = (0.22e2 / 0.3e1)*_t1866;
  const double _t4202 = _t506*_t652;
  const double _t4205 = 0.14e2*_t1253;
  const double _t4207 = _t1655*_t3726;
  const double _t4211 = _t1889*_t28;
  const double _t4214 = 0.18e2*_t1340;
  const double _t4225 = _t1380*_t40;
  const double _t4230 = (0.74e2 / 0.3e1)*_t1416;
  const double _t4236 = _t3196*_t480;
  const double _t4238 = (0.130e3 / 0.9e1)*_t244;
  const double _t4239 = (0.140e3 / 0.9e1)*_t844;
  const double _t4240 = (0.25e2 / 0.9e1)*_t2541;
  const double _t4241 = (0.260e3 / 0.3e1)*_t244;
  const double _t4242 = (0.130e3 / 0.3e1)*_t244;
  const double _t4243 = (0.280e3 / 0.3e1)*_t844;
  const double _t4245 = (0.140e3 / 0.3e1)*_t2072;
  const double _t4246 = (0.200e3 / 0.3e1)*_t2541;
  const double _t4247 = 0.50e2*_t2541;
  const double _t4248 = (0.25e2 / 0.3e1)*_t2541;
  const double _t4249 = 0.100e3*_t2541;
  const double _t4250 = _t2457*_t305;
  const double _t4259 = (0.64e2 / 0.3e1)*params->c_ss[3];
  const double _t4265 = 0.144e3*params->c_ss[3];
  const double _t4266 = 0.72e2*params->c_ss[3];
  const double _t4268 = (0.128e3 / 0.3e1)*params->c_ss[4];
  const double _t4270 = _t1739*_t921;
  const double _t4272 = _t1720*ta;
  const double _t4280 = _t1767*ta;
  const double _t4282 = _t271*_t485;
  const double _t4289 = _t324*_t485;
  const double _t4291 = _t306*_t485;
  const double _t4293 = _t346*_t485;
  const double _t4295 = (0.100e3 / 0.3e1)*_t2117;
  const double _t4296 = _t893*ta;
  const double _t4297 = 0.50e2*_t4296;
  const double _t4303 = _t844*gaa;
  const double _t4307 = _t1797*_t717;
  const double _t4308 = (0.100e3 / 0.3e1)*_t4307;
  const double _t4309 = (0.50e2 / 0.3e1)*_t4307;
  const double _t4313 = _t426*_t478;
  const double _t4315 = (0.16e2 / 0.3e1)*_t4313;
  const double _t4318 = _t3680*gbb;
  const double _t4324 = _t1371*_t28;
  const double _t4325 = _t4324*tb;
  const double _t4326 = (0.100e3 / 0.3e1)*_t2103;
  const double _t4327 = _t402*_t4324;
  const double _t4328 = 0.50e2*_t4327;
  const double _t4329 = _t1324*_t3072;
  const double _t4333 = _t106*_t1371;
  const double _t4336 = _t251*_t480;
  const double _t4337 = _t1856*_t2216;
  const double _t4339 = _t4336*_t478;
  const double _t4340 = (0.100e3 / 0.3e1)*_t4339;
  const double _t4341 = (0.50e2 / 0.3e1)*_t4339;
  const double _t4344 = _t251*_t306;
  const double _t4348 = _t2216*_t547;
  const double _t4354 = (0.130e3 / 0.9e1)*_t478;
  const double _t4355 = (0.140e3 / 0.9e1)*_t1324;
  const double _t4356 = (0.25e2 / 0.9e1)*_t3215;
  const double _t4357 = (0.260e3 / 0.3e1)*_t478;
  const double _t4358 = (0.130e3 / 0.3e1)*_t478;
  const double _t4359 = (0.280e3 / 0.3e1)*_t1324;
  const double _t4360 = (0.140e3 / 0.3e1)*_t2148;
  const double _t4361 = (0.200e3 / 0.3e1)*_t3215;
  const double _t4362 = 0.50e2*_t3215;
  const double _t4363 = (0.25e2 / 0.3e1)*_t3215;
  const double _t4364 = 0.100e3*_t3215;
  const double _t4368 = _t1715*gbb;
  const double _t4369 = _t1718*gbb;
  const double _t4381 = _t2267*_t582;
  const double _t4383 = (0.15e2 / 0.4e1)*params->c_ss[3];
  const double _t4386 = _t1482*_t737;
  const double _t4390 = (0.3e1 / 0.2e1)*_t973;
  const double _t4392 = _t2563*_t2643;
  const double _t4399 = (0.9e1 / 0.2e1)*_t973;
  const double _t4419 = (0.5e1 / 0.2e1)*_t29;
  const double _t4458 = _t2321*_t636;
  const double _t4460 = _t4383*tb;
  const double _t4461 = _t1693*_t776;
  const double _t4462 = (0.3e1 / 0.2e1)*_t1415;
  const double _t4463 = _t2563*_t3240;
  const double _t4466 = (0.9e1 / 0.2e1)*_t1415;
  const double _t4469 = (0.9e1 / 0.2e1)*params->c_ss[3];
  const double _t4470 = 0.6e1*params->c_ss[4];
  const double _t4471 = _t1482*_t206;
  const double _t4472 = 0.2e1*params->c_ss[3];
  const double _t4496 = 0.2e1*_t712;
  const double _t4514 = (0.5e1 / 0.4e1)*_t717;
  const double _t4525 = _t1693*_t217;
  const double _t4541 = 0.16e2*params->c_ss[4];
  const double _t4544 = 0.14e2*params->c_ss[3];
  const double _t4549 = 0.2e1*gaa;
  const double _t4551 = _t2540*ta;
  const double _t4560 = _t485*ta;
  const double _t4567 = 0.15e2*_t893;
  const double _t4572 = _t2100*_t657;
  const double _t4581 = _t657*_t717;
  const double _t4583 = 0.15e2*_t1371;
  const double _t4584 = _t251*_t547;
  const double _t4598 = (0.5e1 / 0.3e1)*_t3569;
  const double _t4599 = 0.90e2*_t893;
  const double _t4600 = 0.40e2*_t3569;
  const double _t4601 = 0.30e2*_t3569;
  const double _t4602 = 0.5e1*_t3569;
  const double _t4603 = 0.60e2*_t3569;
  const double _t4606 = 0.48e2*params->c_ss[3];
  const double _t4607 = 0.64e2*params->c_ss[4];
  const double _t4611 = _t485*_t656;
  const double _t4613 = _t513*ta;
  const double _t4614 = 0.30e2*_t4613;
  const double _t4615 = _t28*_t4614;
  const double _t4618 = _t279*tb;
  const double _t4619 = 0.30e2*_t279;
  const double _t4620 = _t4619*_t699;
  const double _t4621 = _t183*_t279;
  const double _t4623 = _t2216*_t724;
  const double _t4624 = _t2216*_t715;
  const double _t4625 = _t251*_t478;
  const double _t4628 = (0.5e1 / 0.3e1)*_t3775;
  const double _t4629 = 0.90e2*_t1371;
  const double _t4630 = 0.40e2*_t3775;
  const double _t4631 = 0.30e2*_t3775;
  const double _t4632 = 0.5e1*_t3775;
  const double _t4633 = 0.60e2*_t3775;
  const double _t4636 = (0.15e2 / 0.8e1)/pow(gaa, 0.7e1 / 0.2e1);
  const double _t4637 = (0.1e1 / (_t922));
  const double _t4638 = (0.15e2 / 0.8e1)*_t4637;
  const double _t4639 = _t2271*_t244;
  const double _t4640 = (0.1e1 / 0.8e1)*_t4639;
  const double _t4641 = (0.9e1 / 0.4e1)*params->c_ss[1];
  const double _t4643 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t4645 = (0.15e2 / 0.8e1)*params->c_ss[1];
  const double _t4647 = (0.3e1 / 0.8e1)*params->c_ss[1];
  const double _t4651 = (0.3e1 / 0.4e1)*_t4381;
  const double _t4658 = _t2457*params->c_os[1];
  const double _t4661 = _t32*_t4658;
  const double _t4662 = (0.15e2 / 0.32e2)*_t2576;
  const double _t4664 = _t2457*_t2563;
  const double _t4701 = (0.15e2 / 0.8e1)/pow(gbb, 0.7e1 / 0.2e1);
  const double _t4702 = (0.1e1 / (_t1401));
  const double _t4703 = (0.15e2 / 0.8e1)*_t4702;
  const double _t4704 = _t2325*_t478;
  const double _t4705 = (0.1e1 / 0.8e1)*_t4704;
  const double _t4712 = (0.3e1 / 0.4e1)*_t4458;
  const double _t4718 = _t2563*_t3134;
  const double _t4722 = _t737*_t832;
  const double _t4723 = (0.9e1 / 0.4e1)*params->c_ss[3];
  const double _t4728 = (0.3e1 / 0.4e1)*params->c_ss[3];
  const double _t4737 = _t36*_t836;
  const double _t4747 = _t1314*_t776;
  const double _t4749 = _t2325*_t712;
  const double _t4750 = _t4723*_t4749;
  const double _t4751 = 0.3e1*_t4749;
  const double _t4752 = (0.9e1 / 0.8e1)*_t3196;
  const double _t4785 = _t1371*_t779;
  const double _t4787 = _t2345*_t4785;
  const double _t4794 = _t279*_t29;
  const double _t4799 = 0.24e2*_t1482;
  const double _t4800 = 0.18e2*_t1482;
  const double _t4801 = 0.3e1*_t1482;
  const double _t4803 = 0.36e2*_t1482;
  const double _t4806 = _t485*_t811;
  const double _t4807 = _t34*_t513;
  const double _t4808 = 0.24e2*_t1693;
  const double _t4809 = 0.18e2*_t1693;
  const double _t4810 = 0.3e1*_t1693;
  const double _t4812 = 0.36e2*_t1693;
  const double _t2454 = _t1482*_t875;
  const double _t2456 = _hc6[14]*params->c_ss[2];
  const double _t2464 = _hc5[4]*_t205;
  const double _t2469 = _t2462*_t848;
  const double _t2471 = _hc5[1]*_hc5[3];
  const double _t2472 = _t2466*_t2471;
  const double _t2474 = ((_hc5[2]) * (_hc5[2]));
  const double _t2475 = _t2466*_t2474;
  const double _t2476 = _t2452*_t254;
  const double _t2477 = (0.13664e5 / 0.81e2)*_t2454;
  const double _t2479 = _hc5[0]*_hc5[4];
  const double _t2480 = _t2467*_t2479;
  const double _t2483 = (0.1792e4 / 0.9e1)*_t2469;
  const double _t2484 = (0.2048e4 / 0.81e2)*_t2472;
  const double _t2486 = _t2485*_t284;
  const double _t2488 = _t2487*_t254;
  const double _t2489 = (0.28160e5 / 0.27e2)*_t865;
  const double _t2492 = ((_hc6[5]) * (_hc6[5]) * (_hc6[5]) * (_hc6[5]));
  const double _t2493 = _t2492*_t42;
  const double _t2494 = (0.512e3 / 0.27e2)*_t2475;
  const double _t2495 = _hc6[12]*_t871;
  const double _t2499 = _t875*_t921;
  const double _t2502 = _t884*params->c_ss[4];
  const double _t2503 = ((_hc6[9]) * (_hc6[9]));
  const double _t2504 = _t2503*_t870;
  const double _t2507 = _hc6[14]*_t79;
  const double _t2510 = _hc6[14]*_t43;
  const double _t2511 = _t2510*_t663;
  const double _t2512 = _hc6[9]*_t267*_t78;
  const double _t2514 = _t284*params->c_ss[3];
  const double _t2516 = _t2515*_t259;
  const double _t2518 = _t2517*_t900;
  const double _t2520 = _t2519*_t254;
  const double _t2522 = _t2521*_t906;
  const double _t2523 = (0.6400e4 / 0.27e2)*_t907;
  const double _t2525 = _t2514*_t854;
  const double _t2526 = _t286*_t854;
  const double _t2528 = _t2524*_t736*_t848;
  const double _t2530 = _t280*_t867;
  const double _t2532 = _hc6[9]*_t268;
  const double _t2533 = _t2458*_t663;
  const double _t2534 = _hc6[12]*_t283;
  const double _t2535 = _t875*_t957;
  const double _t2536 = _t280*params->c_ss[3];
  const double _t2537 = _t2531*_t2536;
  const double _t2538 = _hc6[0]*_hc6[5]*_hc6[9];
  const double _t2539 = _t2503*_t663*_t77;
  const double _t2542 = _t2536*_t2541;
  const double _t2544 = _t280*_t883;
  const double _t2545 = _hc6[12]*_t77;
  const double _t2547 = _t280*_t888;
  const double _t2548 = _t274*params->c_ss[4];
  const double _t2549 = _t2541*_t280;
  const double _t2550 = (0.6400e4 / 0.9e1)*_t908;
  const double _t2551 = _t897*params->c_ss[4];
  const double _t2552 = _t289*params->c_ss[4];
  const double _t2553 = 0.4e1*_t154;
  const double _t2554 = _hc4[14]*params->c_os[3];
  const double _t2555 = _hc4[12]*_t404;
  const double _t2556 = ((_hc4[9]) * (_hc4[9]))*_t300;
  const double _t2557 = _hc4[14]*_t92;
  const double _t2558 = _hc4[9]*_t1082;
  const double _t2559 = (0.7832e4 / 0.81e2)*_t308;
  const double _t2560 = (0.704e3 / 0.9e1)*_t1490;
  const double _t2564 = _t2563*_t307;
  const double _t2565 = (0.640e3 / 0.27e2)*_t2564;
  const double _t2566 = _hc3[4]*_t924;
  const double _t2567 = _t2566*params->c_os[1];
  const double _t2568 = (0.64e2 / 0.81e2)*_t2567;
  const double _t2569 = (0.5236e4 / 0.81e2)*_t98;
  const double _t2571 = _hc3[1]*_hc3[3];
  const double _t2572 = _t2316*_t2571;
  const double _t2573 = (0.512e3 / 0.27e2)*_t2572;
  const double _t2574 = (0.7832e4 / 0.81e2)*_t314;
  const double _t2577 = _t2576*_t928;
  const double _t2578 = (0.640e3 / 0.27e2)*_t2577;
  const double _t2579 = (0.352e3 / 0.27e2)*_t932;
  const double _t2581 = _hc3[3]*_t2305;
  const double _t2582 = (0.15664e5 / 0.27e2)*_t591;
  const double _t2583 = (0.1408e4 / 0.3e1)*_t1500;
  const double _t2585 = _t2584*_t315;
  const double _t2586 = (0.1280e4 / 0.9e1)*_t944;
  const double _t2587 = ((_hc3[2]) * (_hc3[2]));
  const double _t2588 = _t2316*_t2587;
  const double _t2590 = (0.7832e4 / 0.27e2)*_t322;
  const double _t2591 = (0.704e3 / 0.3e1)*_t1503;
  const double _t2592 = (0.640e3 / 0.9e1)*_t1502;
  const double _t2593 = _t101*_t2566;
  const double _t2594 = (0.64e2 / 0.27e2)*_t2593;
  const double _t2596 = _hc3[2]*_t1499;
  const double _t2597 = (0.5236e4 / 0.27e2)*_t103;
  const double _t2598 = (0.15664e5 / 0.81e2)*_t595;
  const double _t2599 = (0.1408e4 / 0.9e1)*_t1508;
  const double _t2600 = (0.1280e4 / 0.27e2)*_t107;
  const double _t2601 = _t2600*_t329;
  const double _t2602 = _t108*_t2566;
  const double _t2603 = (0.128e3 / 0.81e2)*_t2602;
  const double _t2604 = _t1507*_t2571;
  const double _t2605 = (0.512e3 / 0.81e2)*_t2604;
  const double _t2606 = _t941*_t950;
  const double _t2607 = (0.15664e5 / 0.81e2)*_t596;
  const double _t2608 = (0.1408e4 / 0.9e1)*_t1511;
  const double _t2609 = _t1507*_t2587;
  const double _t2610 = (0.704e3 / 0.3e1)*_t946;
  const double _t2611 = _t945*_t961;
  const double _t2612 = (0.256e3 / 0.3e1)*_t2611;
  const double _t2613 = (0.10472e5 / 0.81e2)*_t110;
  const double _t2614 = (0.7832e4 / 0.27e2)*_t335;
  const double _t2615 = (0.704e3 / 0.3e1)*_t952;
  const double _t2616 = _t102*_t2576;
  const double _t2617 = _hc3[1]*_t2616;
  const double _t2618 = (0.640e3 / 0.9e1)*_t2617;
  const double _t2619 = (0.352e3 / 0.9e1)*_t955;
  const double _t2620 = _hc3[3]*_t951;
  const double _t2623 = _t329*_t924;
  const double _t2626 = _t2625*_t341;
  const double _t2627 = (0.1280e4 / 0.9e1)*_t2626;
  const double _t2628 = (0.15664e5 / 0.81e2)*_t337;
  const double _t2629 = (0.1408e4 / 0.9e1)*_t962;
  const double _t2631 = _hc3[0]*_t2630;
  const double _t2632 = _hc3[1]*_t2631;
  const double _t2633 = _t2600*_t2632;
  const double _t2634 = (0.704e3 / 0.27e2)*_t964;
  const double _t2635 = _hc3[3]*_t108;
  const double _t2636 = _t2635*_t950;
  const double _t2637 = (0.256e3 / 0.27e2)*_t2636;
  const double _t2638 = _t961*_t966;
  const double _t2639 = (0.1280e4 / 0.9e1)*_t1498;
  const double _t2640 = _t343*params->c_os[4];
  const double _t2641 = _t2640*_t916;
  const double _t2648 = _t2647*_t299;
  const double _t2649 = _t959*_t976;
  const double _t2650 = (0.1600e4 / 0.9e1)*_t2649;
  const double _t2652 = _t959*_t980;
  const double _t2653 = _hc4[5]*_hc4[9];
  const double _t2654 = (0.4000e4 / 0.9e1)*_t1125;
  const double _t2655 = _t968*_t976;
  const double _t2656 = (0.1600e4 / 0.9e1)*_t2655;
  const double _t2657 = _t968*_t980;
  const double _t2658 = _t2519*_t343;
  const double _t2659 = (0.2000e4 / 0.27e2)*_t1257;
  const double _t2660 = _hc3[0]*_t961;
  const double _t2661 = _hc3[0]*_t954;
  const double _t2662 = (0.640e3 / 0.27e2)*_t2661;
  const double _t2663 = _hc3[2]*_t334;
  const double _t2664 = (0.640e3 / 0.9e1)*_t2663;
  const double _t2665 = _t1526*_t976;
  const double _t2666 = (0.1600e4 / 0.9e1)*_t2665;
  const double _t2667 = _t1526*_t980;
  const double _t2668 = 0.4e1*_t112;
  const double _t2673 = _hc0[14]*_t50;
  const double _t2674 = _hc0[12]*_t996;
  const double _t2676 = _hc0[5]*_t371;
  const double _t2678 = _t1154*_t132;
  const double _t2679 = 0.2e1*_t2678;
  const double _t2680 = _t1007*_t359;
  const double _t2697 = my_piecewise3(_t48, 0, _t1001*_t2681 + _t1007*_t1153 + _t1007*_t2679 + _t1153*_t371 + _t1153*((0.3e1 / 0.2e1)*_t1006 + _t2677 - _t366) + 0.2e1*_t122*_t2674 + _t123*my_piecewise3(_t5, 0, _t121*_t2672) + (_t132 * _t132 * _t132 * _t132)*_t2673 + _t133*(-_t1016*_t2689 - _t131*_t2687 + _t19*my_piecewise3(_t5, 0, (_t118 * _t118 * _t118 * _t118)*_t2691 - _t190*_t2672 + _t2693*(_t356 * _t356) + (0.16e2 / 0.9e1)*_t2694*_t994 - 0.56e2 / 0.9e1*_t2696*_t356) + _t2686 + _t2688*_t370) + _t2675*_t2676 + _t2675*_t999 + _t2679*_t371 + _t2680*_t371 + _t2681*_t448 + _t359*(_t371 * _t371) + 0.2e1*_t360*_t995 + _t448*(_t1005*_t1016 - _t1012 + _t131*_t2684 + _t2683));
  const double _t2699 = _hc1[14]*_t60;
  const double _t2700 = _hc1[12]*_t1022;
  const double _t2702 = _hc1[5]*_t386;
  const double _t2704 = _t1175*_t147;
  const double _t2705 = 0.2e1*_t2704;
  const double _t2706 = _t1031*_t377;
  const double _t2717 = my_piecewise3(_t58, 0, 0.2e1*_t1021*_t378 + _t1025*_t2701 + _t1027*_t2707 + _t1031*_t1174 + _t1031*_t2705 + _t1174*_t386 + _t1174*((0.3e1 / 0.2e1)*_t1030 + _t2703 - _t381) + 0.2e1*_t140*_t2700 + _t141*my_piecewise3(_t21, 0, _t139*_t2698) + (_t147 * _t147 * _t147 * _t147)*_t2699 + _t148*(-_t1033*_t2687 - _t1038*_t2689 + _t19*my_piecewise3(_t21, 0, (0.16e2 / 0.9e1)*_t1020*_t2714 + (_t136 * _t136 * _t136 * _t136)*_t2711 - _t197*_t2698 + _t2713*(_t374 * _t374) - 0.56e2 / 0.9e1*_t2716*_t374) + _t2688*_t385 + _t2709) + _t2701*_t2702 + _t2705*_t386 + _t2706*_t386 + _t2707*_t459 + _t377*(_t386 * _t386) + _t459*(_t1005*_t1038 + _t1033*_t2684 - _t1034 + _t2708));
  const double _t2718 = _t151*_t2685;
  const double _t2720 = _t27*_t392;
  const double _t2723 = _hc2[9]*_t2722;
  const double _t2724 = -_t2723;
  const double _t2725 = _hc2[12]*_t1046;
  const double _t2726 = -_hc2[14]*_t390;
  const double _t2727 = -_hc2[13]*_t390;
  const double _t2728 = _hc2[11]*_t117 + _t2727;
  const double _t2729 = _hc2[10]*_t1046;
  const double _t2730 = _hc2[11]*_t390;
  const double _t2731 = _hc2[8]*_t117 - _t2730;
  const double _t2732 = _hc2[7]*_t355 + _t117*_t2731 - _t2728*_t390 + _t2729;
  const double _t2733 = _hc2[6]*_t2722;
  const double _t2734 = -_t2733;
  const double _t2735 = _hc2[7]*_t1046;
  const double _t2736 = -_hc2[8]*_t390;
  const double _t2737 = 0.3e1*_t154;
  const double _t2738 = _t399*_t402;
  const double _t2739 = (0.2200e4 / 0.81e2)*_t2738;
  const double _t2740 = _t1067*tb;
  const double _t2741 = _hc4[13]*params->c_os[3];
  const double _t2742 = _t2741*_t699;
  const double _t2743 = _t402*_t405;
  const double _t2744 = (0.4400e4 / 0.27e2)*_t2743;
  const double _t2745 = _t402*_t407;
  const double _t2746 = (0.2200e4 / 0.27e2)*_t2745;
  const double _t2747 = _hc4[12]*_t1073;
  const double _t2748 = _t2747*_t699;
  const double _t2752 = _hc4[10]*_t404;
  const double _t2755 = _hc4[6]*_t404;
  const double _t2756 = _t1134*_t300;
  const double _t2757 = _hc4[9]*_t2756;
  const double _t2758 = _hc4[5]*_t64;
  const double _t2759 = _hc4[1]*_t2758;
  const double _t2760 = _hc4[9]*_t2759;
  const double _t2761 = _hc4[13]*_t92;
  const double _t2762 = _t2761*_t699;
  const double _t2763 = _t1082*_t1134;
  const double _t2764 = _t1085*_t832;
  const double _t2766 = _t1490*gbb;
  const double _t2771 = (0.2464e4 / 0.27e2)*_t591;
  const double _t2772 = (0.1232e4 / 0.27e2)*_t322;
  const double _t2773 = (0.2464e4 / 0.81e2)*_t595;
  const double _t2776 = (0.176e3 / 0.27e2)*_t932;
  const double _t2778 = (0.704e3 / 0.3e1)*_t1500;
  const double _t2779 = _t2563*_t315;
  const double _t2780 = _t2768*_t2779;
  const double _t2781 = (0.128e3 / 0.9e1)*_t2588;
  const double _t2782 = (0.352e3 / 0.3e1)*_t1503;
  const double _t2783 = _t2563*_t2592;
  const double _t2785 = (0.2464e4 / 0.81e2)*_t596;
  const double _t2786 = (0.1232e4 / 0.27e2)*_t335;
  const double _t2787 = (0.704e3 / 0.9e1)*_t1508;
  const double _t2788 = _t2563*_t2601;
  const double _t2791 = (0.704e3 / 0.9e1)*_t1511;
  const double _t2792 = (0.352e3 / 0.3e1)*_t946;
  const double _t2793 = (0.2464e4 / 0.81e2)*_t337;
  const double _t2795 = _t1584*_t699;
  const double _t2796 = _t2623*_t431;
  const double _t2798 = _t1126*_t699;
  const double _t2799 = _t2797*_t2798;
  const double _t2800 = (0.800e3 / 0.9e1)*_t2649;
  const double _t2801 = (0.352e3 / 0.3e1)*_t952;
  const double _t2802 = (0.176e3 / 0.9e1)*_t955;
  const double _t2803 = (0.128e3 / 0.9e1)*_t2620;
  const double _t2804 = _t1242*_t699;
  const double _t2805 = (0.320e3 / 0.9e1)*_t1498;
  const double _t2806 = _t431*_t699;
  const double _t2807 = _t2806*_t930;
  const double _t2808 = (0.1760e4 / 0.27e2)*_t344;
  const double _t2810 = (0.800e3 / 0.9e1)*_t2809*_t978;
  const double _t2813 = _t2623*_t341;
  const double _t2814 = _t959*ta;
  const double _t2815 = _t1135*_t2814;
  const double _t2816 = _t959*_t981;
  const double _t2818 = (0.800e3 / 0.9e1)*_t2655;
  const double _t2820 = (0.704e3 / 0.9e1)*_t962;
  const double _t2821 = _t1530*_t838;
  const double _t2822 = _t183*_t2821;
  const double _t2823 = (0.352e3 / 0.27e2)*_t964;
  const double _t2825 = _t1498*_t341;
  const double _t2826 = _t1135*_t968;
  const double _t2827 = _t2653*_t976;
  const double _t2828 = _hc4[12]*_t339;
  const double _t2829 = (0.160e3 / 0.27e2)*_t2661;
  const double _t2830 = (0.160e3 / 0.9e1)*_t2663;
  const double _t2831 = _t2798*_t976;
  const double _t2832 = _hc3[0]*_t1513;
  const double _t2833 = _hc4[1]*_t699;
  const double _t2834 = _hc4[9]*_t976;
  const double _t2835 = _t2833*_t2834;
  const double _t2836 = _t246*_t975;
  const double _t2837 = _hc4[5]*_t976;
  const double _t2839 = _hc4[10]*_t1257;
  const double _t2840 = _t2660*_t341;
  const double _t2841 = _t246*_t299;
  const double _t2842 = _t2833*_t2841;
  const double _t2843 = _t2661*_t341;
  const double _t2844 = _t2663*_t341;
  const double _t2845 = 0.3e1*_t437;
  const double _t2846 = 0.3e1*_t468;
  const double _t2851 = _hc0[12]*_t122;
  const double _t2852 = _hc0[9]*_t357;
  const double _t2854 = _hc0[5]*_t444;
  const double _t2855 = (0.3e1 / 0.2e1)*_t1159;
  const double _t2856 = _hc0[9]*_t132*_t447;
  const double _t2857 = _t1154*_t192;
  const double _t2858 = _t1155*_t997;
  const double _t2859 = _t359*_t371;
  const double _t2869 = my_piecewise3(_t48, 0, _t1000*_t444 + (0.3e1 / 0.2e1)*_t1001*_t1169 + _t1002*_t2854 + _t1002*_t2857 + _t1007*_t2856 + _t1007*_t2858 + _t1017*_t1157 + _t1017*_t1158 + _t1152*_t998 + _t1153*((0.3e1 / 0.2e1)*_t1160 + _t2677 - 0.1e1 / 0.2e1*_t366 - 0.1e1 / 0.2e1*_t449) + (0.3e1 / 0.2e1)*_t1161*_t2678 + _t1169*_t448 + _t123*my_piecewise3(_t5, 0, _t121*_t2849) + _t133*(-_t1016*_t126 - _t1164*_t2867 - _t131*_t2719 + _t1435*_t370 + _t19*my_piecewise3(_t5, 0, _t1015*_t188*_t2690 + (0.4e1 / 0.3e1)*_t1151*_t2694 + _t188*_t2863*_t994 - _t190*_t2849 + _t2693*_t356*_t443 - _t2696*_t2862 - _t2865*_t356) - _t191*_t2866 + _t2868) + _t192*_t2673*_t996 + _t2674*_t447 + _t2680*_t451 + (0.3e1 / 0.2e1)*_t2850*_t2851 + _t2852*_t2853 + _t2855*_t357 + _t2856*_t371 + _t2858*_t371 + _t2859*_t451 + _t446*_t995 + _t448*(_t1005*_t1164 - 0.1e1 / 0.3e1*_t1012 + _t1287 + _t131*_t2860 + _t2861));
  const double _t2871 = _hc1[9]*_t375;
  const double _t2873 = _hc1[12]*_t140;
  const double _t2875 = _hc1[5]*_t455;
  const double _t2876 = (0.3e1 / 0.2e1)*_t1180;
  const double _t2877 = _hc1[9]*_t147*_t456;
  const double _t2878 = _t1175*_t199;
  const double _t2879 = _t1023*_t1176;
  const double _t2880 = _t377*_t386;
  const double _t2887 = my_piecewise3(_t58, 0, _t1021*_t458 + _t1022*_t199*_t2699 + _t1024*_t1173 + _t1026*_t455 + (0.3e1 / 0.2e1)*_t1027*_t1188 + _t1028*_t2875 + _t1028*_t2878 + _t1031*_t2877 + _t1031*_t2879 + _t1039*_t1178 + _t1039*_t1179 + _t1174*((0.3e1 / 0.2e1)*_t1181 + _t2703 - 0.1e1 / 0.2e1*_t381 - 0.1e1 / 0.2e1*_t460) + (0.3e1 / 0.2e1)*_t1182*_t2704 + _t1188*_t459 + _t141*my_piecewise3(_t21, 0, _t139*_t2870) + _t148*(-_t1033*_t2719 - _t1038*_t126 - _t1185*_t2867 + _t1435*_t385 + _t19*my_piecewise3(_t21, 0, _t1020*_t195*_t2883 + _t1037*_t195*_t2710 + (0.4e1 / 0.3e1)*_t1172*_t2714 - _t197*_t2870 + _t2713*_t374*_t454 - _t2716*_t2882 - _t2885*_t374) - _t198*_t2866 + _t2886) + _t2700*_t456 + _t2706*_t462 + _t2871*_t2872 + (0.3e1 / 0.2e1)*_t2873*_t2874 + _t2876*_t375 + _t2877*_t386 + _t2879*_t386 + _t2880*_t462 + _t459*(_t1005*_t1185 + _t1033*_t2860 - 0.1e1 / 0.3e1*_t1034 + _t1301 + _t2881));
  const double _t2888 = _hc2[8]*_t187 - _t2730;
  const double _t2889 = _hc2[11]*_t187 + _t2727;
  const double _t2890 = _t2729 - _t2889*_t390;
  const double _t2891 = _hc2[7]*_t354 + _t117*_t2888 + _t2890;
  const double _t2892 = _hc2[4]*_t187 + _t2736;
  const double _t2893 = _t2735 - _t2888*_t390;
  const double _t2894 = _t2725 - _t390*(_hc2[13]*_t187 + _t2726);
  const double _t2895 = _t1044*_t1194 + _t2718;
  const double _t2896 = 0.6e1*_t154;
  const double _t2897 = 0.6e1*_t468;
  const double _t2898 = 0.4e1*_t437;
  const double _t2899 = 0.4e1*_t174;
  const double _t2900 = 0.4e1*_t184;
  const double _t2901 = _t1207*ta;
  const double _t2902 = _hc4[11]*params->c_os[3];
  const double _t2907 = _hc4[6]*_t1073;
  const double _t2912 = _hc4[10]*_t1073;
  const double _t2913 = _hc4[2]*_t300;
  const double _t2914 = _hc4[9]*_t2913;
  const double _t2916 = _hc4[7]*_t404;
  const double _t2917 = _hc4[6]*_t2759;
  const double _t2918 = ((_hc4[6]) * (_hc4[6]))*_t300;
  const double _t2919 = _hc4[11]*_t92;
  const double _t2920 = _hc4[9]*_t1219;
  const double _t2921 = _hc4[2]*_t1082;
  const double _t2922 = _t1085*gbb;
  const double _t2925 = _t1490*gaa;
  const double _t2926 = _t237*_t2925;
  const double _t2928 = _t2766*_t472;
  const double _t2930 = _t314*gbb;
  const double _t2936 = _t1866*_t929;
  const double _t2938 = (0.176e3 / 0.81e2)*_t932;
  const double _t2940 = (0.704e3 / 0.9e1)*_t1500;
  const double _t2941 = (0.352e3 / 0.9e1)*_t1503;
  const double _t2942 = (0.704e3 / 0.27e2)*_t1508;
  const double _t2945 = _t1103*_t306;
  const double _t2946 = _t1127*_t976;
  const double _t2947 = _t1866*_t942;
  const double _t2949 = _t2563*_t317;
  const double _t2950 = _t2949*_t541;
  const double _t2952 = (0.704e3 / 0.27e2)*_t1511;
  const double _t2953 = (0.352e3 / 0.9e1)*_t946;
  const double _t2958 = _t1608*_t306;
  const double _t2959 = _t1103*_t2958;
  const double _t2962 = (0.3200e4 / 0.27e2)*_t1127;
  const double _t2963 = _t2961*_t2962;
  const double _t2964 = (0.352e3 / 0.9e1)*_t952;
  const double _t2965 = (0.176e3 / 0.27e2)*_t955;
  const double _t2966 = _t1234*_t180;
  const double _t2968 = (0.1760e4 / 0.27e2)*_t1119;
  const double _t2969 = _t2796*tb;
  const double _t2972 = _t1103*_t924;
  const double _t2973 = _t2972*_t341;
  const double _t2974 = _t1608*_t968;
  const double _t2975 = _t2974*_t402;
  const double _t2979 = (0.704e3 / 0.27e2)*_t962;
  const double _t2980 = (0.352e3 / 0.81e2)*_t964;
  const double _t2981 = (0.800e3 / 0.27e2)*_t1265;
  const double _t2982 = _t324*_t959;
  const double _t2983 = _t2982*_t503;
  const double _t2985 = _t1587*_t978;
  const double _t2986 = (0.400e3 / 0.27e2)*_t1268;
  const double _t2988 = _t1587*_t981;
  const double _t2989 = _t1498*_t544;
  const double _t2992 = _t1526*_t544;
  const double _t2993 = (0.1600e4 / 0.27e2)*_t1609;
  const double _t2994 = _t324*_t791;
  const double _t2996 = _t2994*_t2995;
  const double _t2997 = _t246*_t755;
  const double _t2998 = _t2997*_t977;
  const double _t2999 = _t2997*_t980;
  const double _t3003 = _hc4[1]*_t1125;
  const double _t3004 = _hc4[6]*_t3003;
  const double _t3005 = _t3004*ta;
  const double _t3006 = _hc4[1]*tb;
  const double _t3007 = _t2834*_t548;
  const double _t3009 = _t2412*ta;
  const double _t3010 = _hc4[2]*_t3009;
  const double _t3011 = _t2837*_t548;
  const double _t3012 = _t1608*_t402;
  const double _t3013 = _t2660*_t544;
  const double _t3016 = _hc4[7]*ta;
  const double _t3017 = _t1257*_t3016;
  const double _t3018 = _t2640*_t299;
  const double _t3019 = _hc4[1]*_t3018;
  const double _t3020 = _hc4[5]*_t531;
  const double _t3021 = _t2640*_t3020;
  const double _t3022 = _t3021*ta;
  const double _t3023 = _t2661*_t544;
  const double _t3024 = _t334*_t590;
  const double _t3025 = _t341*_t541;
  const double _t3026 = _t1526*_t324*_t503;
  const double _t3027 = _t1606*_t981;
  const double _t3030 = _hc0[12]*_t189;
  const double _t3031 = _t1281*_t192;
  const double _t3032 = _t1281*_t132;
  const double _t3033 = _t359*_t451;
  const double _t3037 = my_piecewise3(_t48, 0, _hc0[5]*_t1282*_t357 + _hc0[9]*_t1155*_t3029 + _t1001*_t1288 + _t1152*_t445 + _t1153*_t559 + _t1156*_t1169 + _t1159*_t3029 + 0.2e1*_t1161*_t2858 + _t1161*_t3032 + _t1161*_t3033 + _t1169*_t1283 + _t123*my_piecewise3(_t5, 0, _t121*_t3028) + _t1277*_t360 + _t1278*_t2676 + _t1278*_t999 + _t1279*_t2852 + _t1280*_t371 + _t132*_t2851*_t555 + _t133*(-_t1164*_t1167 + _t1165*_t370 + _t1165*_t558 - _t1167*_t1284 - _t131*_t2682 + _t19*my_piecewise3(_t5, 0, _t1151*_t188*_t3036 - _t1162*_t356*_t557 - _t1163*_t553 + (0.8e1 / 0.9e1)*_t1276*_t2694 - _t190*_t3028 + _t2691*_t369*_t557 + _t2863*_t356*_t553 - 0.112e3 / 0.27e2*_t2864*_t443 + _t3036*(_t443 * _t443)) - _t2682*_t3034 + _t2686 + _t3035*_t450) + _t2673*_t358*_t555 + _t2678*_t559 + _t2850*_t3030 + 0.2e1*_t2857*_t451 + _t2859*_t559 + _t3031*_t371 + _t448*(_t1005*_t1284 + _t1166 - 0.1e1 / 0.3e1*_t1285 + _t2860*_t3034 + _t2861));
  const double _t3040 = _hc1[12]*_t196;
  const double _t3041 = _t1296*_t199;
  const double _t3042 = _t1296*_t147;
  const double _t3043 = _t377*_t462;
  const double _t3046 = my_piecewise3(_t58, 0, _hc1[5]*_t1297*_t375 + _hc1[9]*_t1176*_t3039 + _t1025*_t1294 + _t1027*_t1302 + _t1173*_t457 + _t1174*_t568 + _t1177*_t1188 + _t1180*_t3039 + 0.2e1*_t1182*_t2879 + _t1182*_t3042 + _t1182*_t3043 + _t1188*_t1298 + _t1292*_t378 + _t1293*_t2871 + _t1294*_t2702 + _t1295*_t386 + _t141*my_piecewise3(_t21, 0, _t139*_t3038) + _t147*_t2873*_t564 + _t148*(-_t1033*_t2682 + _t1165*_t385 + _t1165*_t567 - _t1167*_t1185 - _t1167*_t1299 + _t19*my_piecewise3(_t21, 0, _t1172*_t195*_t3045 - _t1183*_t374*_t566 - _t1184*_t562 + (0.8e1 / 0.9e1)*_t1291*_t2714 - _t197*_t3038 + _t2711*_t384*_t566 + _t2883*_t374*_t562 - 0.112e3 / 0.27e2*_t2884*_t454 + _t3045*(_t454 * _t454)) - _t2682*_t3044 + _t2709 + _t3035*_t461) + _t2699*_t376*_t564 + _t2704*_t568 + _t2874*_t3040 + 0.2e1*_t2878*_t462 + _t2880*_t568 + _t3041*_t386 + _t459*(_t1005*_t1299 + _t1186 - 0.1e1 / 0.3e1*_t1300 + _t198*_t3035 + _t2881));
  const double _t3047 = _hc2[1]*_t2670;
  const double _t3048 = _hc2[7]*_t552 + _t187*_t2888 + _t2890;
  const double _t3049 = _t3048*_t390;
  const double _t3050 = _hc2[3]*_t552 + _t187*_t2892 + _t2893;
  const double _t3051 = _t27*_t466;
  const double _t3052 = _t390*(_hc2[10]*_t552 + _t187*_t2889 + _t2894);
  const double _t3054 = _hc4[8]*params->c_os[3];
  const double _t3055 = _t3054*ta;
  const double _t3061 = _hc4[7]*_t1073;
  const double _t3063 = _hc4[6]*_t2913;
  const double _t3064 = _hc4[3]*_t404;
  const double _t3065 = _hc4[2]*_t2759;
  const double _t3066 = _hc4[8]*_t92;
  const double _t3067 = _hc4[6]*_t1219;
  const double _t3069 = _t2925*_t95;
  const double _t3077 = _t2779*_t3071;
  const double _t3083 = _t3082*_t341;
  const double _t3084 = (0.320e3 / 0.9e1)*_t3083;
  const double _t3086 = _t1127*_t3085;
  const double _t3093 = _t1265*_t959;
  const double _t3096 = _t1268*_t959;
  const double _t3099 = _t3012*_t3098;
  const double _t3101 = _t1395*_t2640;
  const double _t3102 = _t106*_t3101;
  const double _t3103 = _t2655*_t531;
  const double _t3104 = _t1268*_t968;
  const double _t3105 = _hc4[1]*_hc4[2];
  const double _t3106 = _t1125*_t3105;
  const double _t3107 = _t106*_t3106;
  const double _t3108 = _hc4[3]*_t1257;
  const double _t3109 = _t106*_t3108;
  const double _t3113 = _t1265*_t1526;
  const double _t3114 = _t2660*_t431;
  const double _t3115 = _t1268*_t1526;
  const double _t3120 = my_piecewise3(_t48, 0, _hc0[9]*_t1431*_t444 + _hc0[9]*_t2853*_t554 + (0.1e1 / 0.2e1)*_t1001*_t1438 + (0.3e1 / 0.2e1)*_t1156*_t1288 + 0.3e1*_t1158*_t1288 + _t123*my_piecewise3(_t5, 0, _t121*_t3117) + _t1277*_t1430 + _t1280*_t3118 + _t1282*_t2857 + _t132*_t1429*_t2673 + _t132*_t1431*_t3030 + _t133*(-_t1009*_t131 - _t126*_t1437 - _t1284*_t2867 + _t1435*_t558 + _t19*my_piecewise3(_t5, 0, _t1276*_t188*_t2693 + _t129*_t1436*_t2690 + (0.4e1 / 0.9e1)*_t1427*_t2694 - _t190*_t3117 + _t2693*_t443*_t553 - _t2862*_t3119 - _t2865*_t553) - _t2719*_t3034 + _t2868) + (0.1e1 / 0.2e1)*_t1428*_t360 + (0.1e1 / 0.2e1)*_t1429*_t2851 + _t1432*_t2854 + _t1432*_t3032 + (0.1e1 / 0.2e1)*_t1434*_t2857 + _t1434*_t2858 + _t1438*_t448 + _t2855*_t554 + _t2858*_t559 + _t3031*_t3118 + 0.3e1*_t3033*_t559);
  const double _t3124 = my_piecewise3(_t58, 0, _hc1[9]*_t1444*_t455 + _hc1[9]*_t2872*_t563 + (0.1e1 / 0.2e1)*_t1027*_t1451 + (0.3e1 / 0.2e1)*_t1177*_t1302 + 0.3e1*_t1179*_t1302 + _t1292*_t1445 + _t1295*_t3122 + _t1297*_t2878 + _t141*my_piecewise3(_t21, 0, _t139*_t3121) + (0.1e1 / 0.2e1)*_t1442*_t378 + _t1443*_t147*_t2699 + (0.1e1 / 0.2e1)*_t1443*_t2873 + _t1444*_t147*_t3040 + _t1446*_t2875 + _t1446*_t3042 + (0.1e1 / 0.2e1)*_t1448*_t2878 + _t1448*_t2879 + _t1451*_t459 + _t148*(-_t1009*_t1033 - _t126*_t1450 - _t1299*_t2867 + _t1435*_t567 + _t19*my_piecewise3(_t21, 0, _t1291*_t195*_t2713 + _t144*_t1449*_t2710 + (0.4e1 / 0.9e1)*_t1441*_t2714 - _t197*_t3121 + _t2713*_t454*_t562 - _t2882*_t3123 - _t2885*_t562) - _t2719*_t3044 + _t2886) + _t2876*_t563 + _t2879*_t568 + _t3041*_t3122 + 0.3e1*_t3043*_t568);
  const double _t3126 = _hc2[2]*_t1426 + _t1044*_t1191 + _t1195*_t3125 + _t187*_t3050 + _t2734 - _t3049;
  const double _t3127 = _t1305*_t2721 + _t2718 - _t2719*_t3051 - _t390*(_hc2[6]*_t1426 + _t1044*_t1192 + _t1191*_t3125 + _t187*_t3048 + _t2724 - _t3052);
  const double _t3131 = _t3129*_t475;
  const double _t3133 = _hc8[14]*params->c_ss[2];
  const double _t3141 = _hc7[4]*_t216;
  const double _t3145 = _t1327*_t3139;
  const double _t3146 = _hc7[1]*_hc7[3];
  const double _t3147 = _t3143*_t3146;
  const double _t3148 = ((_hc7[2]) * (_hc7[2]));
  const double _t3149 = _t3143*_t3148;
  const double _t3150 = _t3130*_t488;
  const double _t3151 = (0.13664e5 / 0.81e2)*_t3131;
  const double _t3153 = _hc7[0]*_hc7[4];
  const double _t3154 = _t3144*_t3153;
  const double _t3156 = (0.1792e4 / 0.9e1)*_t3145;
  const double _t3157 = (0.2048e4 / 0.81e2)*_t3147;
  const double _t3163 = ((_hc8[5]) * (_hc8[5]) * (_hc8[5]) * (_hc8[5]));
  const double _t3164 = _t3163*_t52;
  const double _t3165 = (0.512e3 / 0.27e2)*_t3149;
  const double _t3166 = _hc8[12]*_t1350;
  const double _t3170 = _t1356*params->c_ss[4];
  const double _t3173 = _t1361*_t722;
  const double _t3174 = ((_hc8[9]) * (_hc8[9]));
  const double _t3175 = _t1349*_t3174;
  const double _t3178 = _hc8[14]*_t167;
  const double _t3181 = _hc8[14]*_t53;
  const double _t3182 = _t3181*_t722;
  const double _t3183 = _hc8[9]*_t166*_t500;
  const double _t3187 = _t3186*_t493;
  const double _t3188 = _t518*tb;
  const double _t3189 = _t1381*_t2517;
  const double _t3191 = _t3190*_t488;
  const double _t3192 = _t1384*_t2521;
  const double _t3194 = _t488*_t507;
  const double _t3195 = _t1333*_t512;
  const double _t3198 = _t1333*_t518;
  const double _t3200 = _t1327*_t512;
  const double _t3201 = _t3185*_t3200;
  const double _t3202 = _t1327*_t518;
  const double _t3203 = _t1319*_t1346;
  const double _t3204 = _t514/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t3205 = _hc8[9]*_t501;
  const double _t3206 = _t3135*_t722;
  const double _t3207 = _hc8[12]*_t512;
  const double _t3208 = _t3190*_t475;
  const double _t3209 = _t475*_t507;
  const double _t3210 = _t1319*_t3204;
  const double _t3211 = _hc8[0]*_hc8[5]*_hc8[9];
  const double _t3212 = _t3211*params->c_ss[3];
  const double _t3213 = _t165*_t3174*_t722;
  const double _t3216 = _t3215*_t514;
  const double _t3217 = _t3216*params->c_ss[3];
  const double _t3218 = _hc8[12]*_t165;
  const double _t3219 = _t3218*params->c_ss[3];
  const double _t3220 = (0.6400e4 / 0.9e1)*_t1387;
  const double _t3221 = _hc4[4]*params->c_os[3];
  const double _t3222 = _hc4[3]*_t1073;
  const double _t3223 = ((_hc4[2]) * (_hc4[2]))*_t300;
  const double _t3224 = _hc4[4]*_t92;
  const double _t3225 = _hc4[2]*_t1219;
  const double _t3231 = _t315*_t3230;
  const double _t3238 = _t3237*_t544;
  const double _t3241 = _t1319*_t1395;
  const double _t3245 = _t3244*_t531;
  const double _t3247 = _t1319*_t3105;
  const double _t3249 = _hc4[3]*_t1319;
  const double _t3253 = 0.2e1*_t3031;
  const double _t3255 = my_piecewise3(_t48, 0, _hc0[5]*_t3252*_t559 + _hc0[9]*_t3252*_t555 + _t1156*_t3254 + _t1158*_t3254 + _t1158*(_t1005*_t1437 - _t1285 + _t191*_t2688 + _t2683) + _t123*my_piecewise3(_t5, 0, _t121*_t3251) + _t1280*_t1434 + _t1280*_t559 + _t1280*((0.3e1 / 0.2e1)*_t1433 + _t2677 - _t449) + _t133*(-_t1437*_t2689 + _t19*my_piecewise3(_t5, 0, (0.16e2 / 0.9e1)*_t1427*_t188*_t2692 + (_t188 * _t188 * _t188 * _t188)*_t2691 - _t190*_t3251 + _t2693*(_t553 * _t553) - 0.56e2 / 0.9e1*_t3119*_t553) + _t2686 - _t2687*_t3034 + _t2688*_t558) + 0.2e1*_t1428*_t445 + 0.2e1*_t1429*_t3030 + _t1434*_t3253 + _t1434*_t359*_t559 + (_t192 * _t192 * _t192 * _t192)*_t2673 + _t3253*_t559 + _t359*(_t559 * _t559));
  const double _t3258 = 0.2e1*_t3041;
  const double _t3260 = my_piecewise3(_t58, 0, _hc1[5]*_t3257*_t568 + _hc1[9]*_t3257*_t564 + _t1177*_t3259 + _t1179*_t3259 + _t1179*(_t1005*_t1450 - _t1300 + _t198*_t2688 + _t2708) + _t1295*_t1448 + _t1295*_t568 + _t1295*((0.3e1 / 0.2e1)*_t1447 + _t2703 - _t460) + _t141*my_piecewise3(_t21, 0, _t139*_t3256) + 0.2e1*_t1442*_t457 + 0.2e1*_t1443*_t3040 + _t1448*_t3258 + _t1448*_t377*_t568 + _t148*(-_t1450*_t2689 + _t19*my_piecewise3(_t21, 0, (0.16e2 / 0.9e1)*_t1441*_t195*_t2712 + (_t195 * _t195 * _t195 * _t195)*_t2711 - _t197*_t3256 + _t2713*(_t562 * _t562) - 0.56e2 / 0.9e1*_t3123*_t562) - _t2687*_t3044 + _t2688*_t567 + _t2709) + (_t199 * _t199 * _t199 * _t199)*_t2699 + _t3258*_t568 + _t377*(_t568 * _t568));
  const double _t3261 = 0.6e1*_t134;
  const double _t3262 = 0.3e1*_t134;
  const double _t3266 = _t2471*_t2487;
  const double _t3268 = _t2474*_t2487;
  const double _t3270 = (0.952e3 / 0.27e2)*_t850;
  const double _t3273 = _t2515*_t848;
  const double _t3274 = (0.952e3 / 0.27e2)*_t834;
  const double _t3275 = _t2479*_t3264;
  const double _t3276 = (0.256e3 / 0.27e2)*_t3266;
  const double _t3277 = (0.64e2 / 0.9e1)*_t3268;
  const double _t3279 = _t283*_t3278;
  const double _t3280 = _t254*ta;
  const double _t3281 = _t303*_t3280;
  const double _t3283 = _t3282*_t83;
  const double _t3284 = _t3269*_t577;
  const double _t3285 = (0.176e3 / 0.3e1)*_t3273;
  const double _t3286 = _t241*ta;
  const double _t3287 = _t303*_t3286;
  const double _t3288 = _t268*_t904;
  const double _t3289 = _t254*_t973;
  const double _t3290 = _t246*_t3289;
  const double _t3292 = _t3291*_t905;
  const double _t3294 = _t274*_t3293;
  const double _t3295 = _t241*_t973;
  const double _t3296 = _t246*_t3295;
  const double _t3298 = _t3297*_t848;
  const double _t3300 = _t577*_t867;
  const double _t3302 = (0.400e3 / 0.3e1)*_t908;
  const double _t3303 = _t2059*_t3301;
  const double _t3304 = _t2059*_t902;
  const double _t3305 = _t3301*_t577;
  const double _t3307 = _t577*_t902;
  const double _t3308 = 0.3e1*_t372;
  const double _t3309 = (0.682e3 / 0.27e2)*_t308;
  const double _t3310 = (0.80e2 / 0.9e1)*_t2564;
  const double _t3311 = (0.8e1 / 0.27e2)*_t2567;
  const double _t3312 = (0.1364e4 / 0.9e1)*_t591;
  const double _t3313 = (0.682e3 / 0.9e1)*_t322;
  const double _t3314 = (0.64e2 / 0.9e1)*_t2572;
  const double _t3315 = (0.1364e4 / 0.27e2)*_t595;
  const double _t3317 = (0.38e2 / 0.9e1)*_t932;
  const double _t3319 = _t315*_t3318;
  const double _t3320 = (0.160e3 / 0.3e1)*_t944;
  const double _t3321 = (0.16e2 / 0.3e1)*_t2588;
  const double _t3322 = (0.80e2 / 0.3e1)*_t1502;
  const double _t3323 = (0.8e1 / 0.9e1)*_t2593;
  const double _t3324 = (0.1364e4 / 0.27e2)*_t596;
  const double _t3325 = (0.160e3 / 0.9e1)*_t107;
  const double _t3326 = _t329*_t3325;
  const double _t3327 = (0.16e2 / 0.27e2)*_t2602;
  const double _t3328 = (0.64e2 / 0.27e2)*_t2604;
  const double _t3330 = 0.76e2*_t946;
  const double _t3331 = 0.76e2*_t952;
  const double _t3332 = (0.38e2 / 0.3e1)*_t955;
  const double _t3334 = _t299*_t3333;
  const double _t3336 = (0.152e3 / 0.3e1)*_t962;
  const double _t3337 = (0.125e3 / 0.9e1)*_t2640;
  const double _t3339 = (0.76e2 / 0.9e1)*_t964;
  const double _t3340 = (0.100e3 / 0.3e1)*_t2655;
  const double _t3341 = (0.125e3 / 0.3e1)*_t1125;
  const double _t3342 = _t343*_t973;
  const double _t3343 = (0.125e3 / 0.18e2)*_t1257;
  const double _t3344 = _t2646*_t341;
  const double _t3345 = (0.20e2 / 0.3e1)*_t2661;
  const double _t3346 = 0.20e2*_t2663;
  const double _t3347 = 0.3e1*_t395;
  const double _t3349 = (0.308e3 / 0.9e1)*_t591;
  const double _t3351 = (0.154e3 / 0.9e1)*_t322;
  const double _t3352 = (0.308e3 / 0.27e2)*_t595;
  const double _t3355 = (0.22e2 / 0.9e1)*_t932;
  const double _t3356 = _t2779*_t3348;
  const double _t3357 = _t2563*_t3322;
  const double _t3358 = (0.308e3 / 0.27e2)*_t596;
  const double _t3359 = _t2563*_t3326;
  const double _t3362 = 0.44e2*_t946;
  const double _t3363 = 0.44e2*_t952;
  const double _t3364 = (0.22e2 / 0.3e1)*_t955;
  const double _t3365 = (0.100e3 / 0.3e1)*_t959;
  const double _t3367 = (0.88e2 / 0.3e1)*_t962;
  const double _t3368 = _t2821*_t29;
  const double _t3370 = (0.44e2 / 0.9e1)*_t964;
  const double _t3372 = _t1123*_t343;
  const double _t3374 = _t3373*_t341;
  const double _t3375 = 0.2e1*_t452;
  const double _t3376 = _t308*gbb;
  const double _t3378 = _t863*_t932;
  const double _t3379 = _t2779*_t2811;
  const double _t3380 = 0.36e2*_t946;
  const double _t3384 = _t2798*_t3383;
  const double _t3385 = (0.200e3 / 0.9e1)*_t2649;
  const double _t3386 = 0.36e2*_t952;
  const double _t3387 = 0.6e1*_t955;
  const double _t3388 = _t183*_t1944;
  const double _t3389 = (0.200e3 / 0.9e1)*_t2655;
  const double _t3390 = 0.24e2*_t962;
  const double _t3391 = _t107*_t672*_t954;
  const double _t3392 = _t183*_t2067;
  const double _t3393 = (0.200e3 / 0.3e1)*_t1128;
  const double _t3396 = (0.100e3 / 0.9e1)*_t2655;
  const double _t3397 = _t1258*_t1825;
  const double _t3398 = _t1530*_t246;
  const double _t3399 = _t1134*_t2412;
  const double _t3400 = (0.80e2 / 0.3e1)*_t341;
  const double _t3401 = _t2661*_t974;
  const double _t3402 = _t3401*_t341;
  const double _t3404 = _t2806*_t958;
  const double _t3405 = (0.40e2 / 0.3e1)*_t2660;
  const double _t3406 = _hc4[10]*_t339;
  const double _t3407 = _t3406*_t699;
  const double _t3408 = (0.20e2 / 0.9e1)*_t2661;
  const double _t3409 = _hc3[2]*_t1513;
  const double _t3410 = 0.2e1*_t1566 + 0.2e1*_t1612 + 0.2e1*_t1613 + 0.2e1*_t1614 + 0.2e1*_t1615 + 0.2e1*_t1616;
  const double _t3412 = (0.22e2 / 0.27e2)*_t932;
  const double _t3413 = _t2949*_t547;
  const double _t3417 = _t1779*_t791;
  const double _t3418 = _t2959*ta;
  const double _t3419 = _t306*_t791;
  const double _t3420 = (0.44e2 / 0.27e2)*_t964;
  const double _t3423 = _t346*_t791;
  const double _t3424 = _t2958*_t3423;
  const double _t3426 = (0.200e3 / 0.9e1)*_t1128;
  const double _t3427 = _t1263*_t1609;
  const double _t3428 = _t2904*_t3006;
  const double _t3429 = _hc4[9]*_t1125;
  const double _t3430 = _hc4[6]*_t2412;
  const double _t3432 = (0.40e2 / 0.3e1)*_t341;
  const double _t3433 = _t3024*_t547;
  const double _t3435 = _hc4[10]*_t2904;
  const double _t3436 = _t2661*_t431;
  const double _t3437 = (0.20e2 / 0.3e1)*_t2663;
  const double _t3438 = 0.2e1*_t1617 + 0.2e1*_t1641 + 0.2e1*_t1642 + 0.2e1*_t1643 + 0.2e1*_t1644 + 0.2e1*_t1645;
  const double _t3440 = _t2563*_t540;
  const double _t3441 = _t3440*_t346;
  const double _t3442 = _t1573*_t2563;
  const double _t3443 = _t2593*_t346;
  const double _t3445 = _t1499*_t590;
  const double _t3447 = _t590*_t944;
  const double _t3448 = (0.110e3 / 0.9e1)*_t341;
  const double _t3449 = _t1587*_t1866;
  const double _t3450 = _t1261*_t2946;
  const double _t3451 = _t1103*_t2563;
  const double _t3452 = _t1866*_t755;
  const double _t3453 = _t1587*_t1608;
  const double _t3455 = (0.100e3 / 0.9e1)*_t1265;
  const double _t3456 = (0.50e2 / 0.9e1)*_t1268;
  const double _t3457 = _t1608*_t755;
  const double _t3458 = _t2995*_t3423;
  const double _t3460 = (0.125e3 / 0.9e1)*_t3010;
  const double _t3461 = _t541*_t753;
  const double _t3462 = _hc3[0]*_t950;
  const double _t3463 = _t3461*_t3462;
  const double _t3464 = _t3016*_t3343;
  const double _t3465 = _t3020*_t3337*ta;
  const double _t3467 = _t3408*_t341;
  const double _t3468 = _hc3[2]*_t762;
  const double _t3469 = 0.2e1*_t463;
  const double _t3471 = _t1340*_t932;
  const double _t3472 = _t2779*_t3094;
  const double _t3476 = _t1127*_t3110;
  const double _t3479 = _t1259*_t3003;
  const double _t3480 = _t3479*ta;
  const double _t3482 = _t1416*_t544;
  const double _t3483 = _t2661*_t3482;
  const double _t3485 = _t2663*_t3482;
  const double _t3486 = _t3085*_t341;
  const double _t3488 = _t2779*_t3082;
  const double _t3490 = _t1265*_t3365;
  const double _t3491 = (0.50e2 / 0.3e1)*_t3096;
  const double _t3492 = _t3340*_t531;
  const double _t3493 = (0.50e2 / 0.3e1)*_t3104;
  const double _t3494 = 0.40e2*_t2660;
  const double _t3495 = _t3085*_t544;
  const double _t3496 = _t1655*_t3436;
  const double _t3497 = 0.3e1*_t571;
  const double _t3498 = 0.6e1*_t200;
  const double _t3499 = 0.3e1*_t200;
  const double _t3501 = _t3146*_t3158;
  const double _t3502 = _t3148*_t3158;
  const double _t3504 = (0.952e3 / 0.27e2)*_t1329;
  const double _t3506 = _t1327*_t3186;
  const double _t3507 = (0.952e3 / 0.27e2)*_t1315;
  const double _t3508 = _t3153*_t3500;
  const double _t3509 = (0.256e3 / 0.27e2)*_t3501;
  const double _t3510 = (0.64e2 / 0.9e1)*_t3502;
  const double _t3514 = _t3503*_t631;
  const double _t3515 = (0.176e3 / 0.3e1)*_t3506;
  const double _t3516 = _t501*_t904;
  const double _t3517 = _t1415*_t488;
  const double _t3518 = _t3517*_t480;
  const double _t3519 = _t1383*_t3291;
  const double _t3520 = _t3293*_t507;
  const double _t3521 = _t1415*_t475;
  const double _t3522 = _t3521*_t480;
  const double _t3523 = _t2140*tb;
  const double _t3525 = _t3142*_t631;
  const double _t3526 = (0.400e3 / 0.3e1)*_t1387;
  const double _t3527 = _t1319*_t3525;
  const double _t3528 = _t1380*_t631;
  const double _t3529 = 0.3e1*_t569;
  const double _t3532 = _t315*_t3531;
  const double _t3536 = _t3243*_t544;
  const double _t3542 = _t283*_t3541;
  const double _t3547 = _t268*_t3546;
  const double _t3548 = _t3280*_t974;
  const double _t3549 = _t861*_t905;
  const double _t3550 = _t274*_t879;
  const double _t3551 = _t254*_t974;
  const double _t3556 = _t283*_t854;
  const double _t3560 = _t283*_t848;
  const double _t3561 = _t286*_t848;
  const double _t3562 = _t875*_t973;
  const double _t3563 = _t3562*ta;
  const double _t3570 = _t2536*_t3569;
  const double _t3571 = _t280*_t3569;
  const double _t3572 = (0.640e3 / 0.3e1)*_t1741;
  const double _t3574 = _t3539*_t663;
  const double _t3575 = _t2536*_t2538;
  const double _t3577 = _t2545*_t280;
  const double _t3578 = _t280*_t897;
  const double _t3579 = (0.256e3 / 0.3e1)*_t329;
  const double _t3581 = _t299*ta;
  const double _t3582 = _t3580*_t3581;
  const double _t3583 = (0.160e3 / 0.3e1)*_t2649;
  const double _t3585 = (0.160e3 / 0.3e1)*_t2655;
  const double _t3586 = (0.1160e4 / 0.3e1)*_t976;
  const double _t3588 = _t1520*_t961;
  const double _t3590 = _t2641*gaa;
  const double _t3591 = (0.32e2 / 0.3e1)*_t2663;
  const double _t3592 = _hc4[5]*gaa;
  const double _t3593 = _t1125*_t3592;
  const double _t3594 = (0.100e3 / 0.3e1)*_t1257;
  const double _t3595 = _hc4[12]*gaa;
  const double _t3596 = _hc4[13]*_t679;
  const double _t3597 = _t2747*_t36;
  const double _t3598 = _t2752*_t36;
  const double _t3599 = _t1771*_t300;
  const double _t3600 = _hc4[9]*_t874;
  const double _t3601 = _t2758*_t683;
  const double _t3602 = _t2761*_t36;
  const double _t3603 = _t1082*_t1771;
  const double _t3605 = _t1776*_t329;
  const double _t3606 = _t1782*_t2797;
  const double _t3608 = _t1785*_t959;
  const double _t3609 = _t1785*_t968;
  const double _t3610 = _t688*_t930;
  const double _t3611 = (0.64e2 / 0.3e1)*_t2660;
  const double _t3612 = _t2661*_t688;
  const double _t3613 = _t2834*_t683;
  const double _t3614 = _t246*_t3613;
  const double _t3615 = _t1771*_t2837;
  const double _t3616 = _hc4[10]*_t36;
  const double _t3617 = _t2640*_t683;
  const double _t3622 = _t2798*_t3621;
  const double _t3623 = (0.160e3 / 0.9e1)*_t2649;
  const double _t3624 = _t1521*gbb;
  const double _t3625 = _t1135*_t3621;
  const double _t3626 = (0.80e2 / 0.9e1)*_t959;
  const double _t3627 = (0.160e3 / 0.9e1)*_t2655;
  const double _t3629 = _t2657*ta;
  const double _t3631 = _t1126*tb;
  const double _t3632 = _t1124*_t1125;
  const double _t3633 = (0.80e2 / 0.9e1)*_t968;
  const double _t3634 = _t1125*_t3581;
  const double _t3635 = _t1609*tb;
  const double _t3636 = _t976*gaa;
  const double _t3637 = (0.400e3 / 0.9e1)*_t2833;
  const double _t3638 = _hc4[9]*ta;
  const double _t3639 = _t1530*_t3638;
  const double _t3640 = _t1756*_t3592*_t976;
  const double _t3641 = _t183*_t2641;
  const double _t3643 = _t1125*_t2653;
  const double _t3644 = _hc4[12]*_t1257;
  const double _t3645 = _t1748*_t183;
  const double _t3646 = (0.32e2 / 0.9e1)*_t2661;
  const double _t3647 = 0.2e1*_t1815 + 0.2e1*_t1816 + 0.2e1*_t1817 + 0.2e1*_t1818 + 0.2e1*_t1819 + 0.2e1*_t1820;
  const double _t3648 = _t2902*_t717;
  const double _t3654 = (0.1000e4 / 0.9e1)*_t2917;
  const double _t3655 = (0.500e3 / 0.9e1)*_t2918;
  const double _t3656 = (0.125e3 / 0.9e1)*_t2919;
  const double _t3660 = _t3659*_t976;
  const double _t3661 = _t1126*_t288;
  const double _t3662 = _t3661*gbb;
  const double _t3663 = _t432*gaa;
  const double _t3665 = _t317*_t531;
  const double _t3667 = (0.160e3 / 0.9e1)*_t976;
  const double _t3668 = _t1609*ta;
  const double _t3671 = (0.800e3 / 0.9e1)*_t3004;
  const double _t3672 = _hc4[1]*gbb;
  const double _t3674 = (0.400e3 / 0.9e1)*_t3021;
  const double _t3676 = _t431*gbb;
  const double _t3677 = (0.100e3 / 0.9e1)*_t1257;
  const double _t3678 = _t3675*_t3676;
  const double _t3679 = 0.2e1*_t1846 + 0.2e1*_t1847 + 0.2e1*_t1848 + 0.2e1*_t1849 + 0.2e1*_t1850 + 0.2e1*_t1851;
  const double _t3683 = _hc4[6]*_t652;
  const double _t3684 = (0.800e3 / 0.9e1)*_t3683;
  const double _t3688 = (0.176e3 / 0.9e1)*_t671;
  const double _t3689 = _t3636*_t520*_t547;
  const double _t3690 = _t1126*_t1587;
  const double _t3691 = (0.80e2 / 0.9e1)*_t2110;
  const double _t3692 = _t1126*_t755;
  const double _t3694 = _t3457*gaa;
  const double _t3695 = _t1125*_t1253;
  const double _t3696 = _t306*_t540;
  const double _t3700 = _t2640*_t531;
  const double _t3701 = _t3468*_t671;
  const double _t3707 = _t1259*_t2913;
  const double _t3709 = _t1219*_t1259;
  const double _t3713 = _t1126*_t3711*_t3712;
  const double _t3718 = _t1259*_t339;
  const double _t3719 = _t1415*_t3712*_t3718;
  const double _t3720 = _t3104*tb;
  const double _t3721 = _t531*tb;
  const double _t3722 = _t343*_t3721;
  const double _t3723 = _t3722*_t976;
  const double _t3725 = _t1269*tb;
  const double _t3728 = _hc4[2]*_t2412;
  const double _t3729 = _t106*_t1906;
  const double _t3730 = _t3054*_t34;
  const double _t3731 = _t1073*_t1853;
  const double _t3732 = _t2913*_t696;
  const double _t3733 = _hc4[3]*_t701;
  const double _t3734 = _t3065*_t34;
  const double _t3735 = _t3066*_t34;
  const double _t3736 = _t1219*_t696;
  const double _t3738 = _t2377*_t329;
  const double _t3739 = _hc4[1]*_t3738;
  const double _t3740 = _t3739*tb;
  const double _t3741 = _t3740*_t976;
  const double _t3742 = _t34*_t969;
  const double _t3744 = _t1871*_t959;
  const double _t3745 = _t1869*tb;
  const double _t3746 = _t1871*_t968;
  const double _t3747 = _t1871*_t343;
  const double _t3748 = _t1404*_t705;
  const double _t3749 = _t2661*_t705;
  const double _t3750 = _t3003*_t696;
  const double _t3752 = _t3021*_t34;
  const double _t3759 = _t3546*_t501;
  const double _t3760 = _t1416*_t488;
  const double _t3761 = _t3760*tb;
  const double _t3762 = _t1339*_t1383;
  const double _t3766 = _t3765*_t512;
  const double _t3769 = _t1416*_t475;
  const double _t3770 = _t3769*tb;
  const double _t3776 = _t3775*_t514;
  const double _t3777 = _t3776*params->c_ss[3];
  const double _t3778 = (0.640e3 / 0.3e1)*_t1898;
  const double _t3779 = _t1346*_t480;
  const double _t3780 = _t3755*_t722;
  const double _t3781 = _t3142*_t514;
  const double _t3782 = _t3781*_t510;
  const double _t3783 = _t3218*_t480;
  const double _t3785 = _t3721*_t3784;
  const double _t3789 = _t3101*gbb;
  const double _t3790 = _t3787*_t431;
  const double _t3792 = _t2471*_t303;
  const double _t3793 = _t2474*_t303;
  const double _t3797 = _t2479*_t304;
  const double _t3799 = _t1921*_t893;
  const double _t3800 = (0.32e2 / 0.9e1)*_t3792;
  const double _t3801 = (0.8e1 / 0.3e1)*_t3793;
  const double _t3803 = (0.14e2 / 0.9e1)*_t255;
  const double _t3805 = (0.38e2 / 0.3e1)*_t3799;
  const double _t3806 = (0.14e2 / 0.9e1)*_t242;
  const double _t3809 = _t259*_t737;
  const double _t3810 = _t1482*_t3809;
  const double _t3812 = _t1484*_t268;
  const double _t3813 = _t254*_t740;
  const double _t3814 = _t3394*_t3813;
  const double _t3815 = _t3811*_t905;
  const double _t3816 = (0.50e2 / 0.9e1)*_t274*_t3564;
  const double _t3817 = _t241*_t740;
  const double _t3818 = _t3394*_t3817;
  const double _t3819 = (0.50e2 / 0.3e1)*_t908;
  const double _t3820 = _t3819*_t740;
  const double _t3821 = _t254*_t836;
  const double _t3822 = _t241*_t836;
  const double _t3823 = (0.38e2 / 0.9e1)*_t308;
  const double _t3824 = (0.43e2 / 0.6e1)*_t1490;
  const double _t3825 = (0.38e2 / 0.9e1)*_t314;
  const double _t3826 = (0.76e2 / 0.3e1)*_t319;
  const double _t3827 = (0.38e2 / 0.3e1)*_t322;
  const double _t3828 = (0.10e2 / 0.3e1)*_t2564;
  const double _t3829 = (0.1e1 / 0.9e1)*_t2567;
  const double _t3831 = (0.43e2 / 0.36e2)*_t932;
  const double _t3832 = 0.43e2*_t1500;
  const double _t3833 = (0.76e2 / 0.9e1)*_t327;
  const double _t3834 = _t329*_t3833;
  const double _t3835 = (0.43e2 / 0.2e1)*_t1503;
  const double _t3836 = (0.8e1 / 0.3e1)*_t2572;
  const double _t3837 = (0.43e2 / 0.3e1)*_t1508;
  const double _t3838 = (0.38e2 / 0.3e1)*_t335;
  const double _t3839 = (0.10e2 / 0.3e1)*_t2577;
  const double _t3842 = _t315*_t3841;
  const double _t3843 = 0.20e2*_t944;
  const double _t3844 = 0.2e1*_t2588;
  const double _t3845 = 0.10e2*_t1502;
  const double _t3846 = (0.1e1 / 0.3e1)*_t2593;
  const double _t3848 = (0.43e2 / 0.3e1)*_t1511;
  const double _t3849 = (0.43e2 / 0.2e1)*_t946;
  const double _t3851 = (0.76e2 / 0.9e1)*_t337;
  const double _t3852 = (0.43e2 / 0.2e1)*_t952;
  const double _t3853 = (0.43e2 / 0.12e2)*_t955;
  const double _t3854 = (0.20e2 / 0.3e1)*_t107;
  const double _t3855 = _t329*_t3854;
  const double _t3856 = (0.2e1 / 0.9e1)*_t2602;
  const double _t3857 = (0.8e1 / 0.9e1)*_t2604;
  const double _t3858 = _t2643*_t341;
  const double _t3859 = 0.10e2*_t3858;
  const double _t3860 = 0.12e2*_t2611;
  const double _t3861 = (0.43e2 / 0.3e1)*_t962;
  const double _t3862 = (0.43e2 / 0.18e2)*_t964;
  const double _t3863 = _t299*_t3589;
  const double _t3864 = (0.25e2 / 0.6e1)*_t976;
  const double _t3865 = _t3864*_t959;
  const double _t3866 = _t3589*_t980;
  const double _t3867 = (0.25e2 / 0.12e2)*_t959;
  const double _t3868 = 0.10e2*_t1498;
  const double _t3869 = 0.10e2*_t2617;
  const double _t3870 = 0.2e1*_t2620;
  const double _t3871 = (0.25e2 / 0.6e1)*_t2655;
  const double _t3872 = (0.25e2 / 0.12e2)*_t968;
  const double _t3873 = _t2632*_t3854;
  const double _t3874 = (0.4e1 / 0.3e1)*_t2636;
  const double _t3875 = (0.5e1 / 0.3e1)*_t2661;
  const double _t3876 = _t1526*_t3864;
  const double _t3877 = (0.25e2 / 0.12e2)*_t1526;
  const double _t3878 = (0.9e1 / 0.2e1)*_t1490;
  const double _t3880 = 0.27e2*_t1500;
  const double _t3881 = (0.27e2 / 0.2e1)*_t1503;
  const double _t3882 = 0.9e1*_t1508;
  const double _t3884 = _t2779*_t3373;
  const double _t3885 = _t2563*_t3845;
  const double _t3887 = 0.9e1*_t1511;
  const double _t3888 = (0.27e2 / 0.2e1)*_t946;
  const double _t3890 = (0.27e2 / 0.2e1)*_t952;
  const double _t3891 = (0.9e1 / 0.4e1)*_t955;
  const double _t3892 = _t2563*_t3855;
  const double _t3893 = _t3366*_t341;
  const double _t3894 = 0.10e2*_t3893;
  const double _t3895 = 0.9e1*_t962;
  const double _t3896 = (0.3e1 / 0.2e1)*_t964;
  const double _t3897 = _t2067*_t246;
  const double _t3898 = _t29*_t299*_t3864;
  const double _t3899 = (0.25e2 / 0.12e2)*_t2409;
  const double _t3903 = _t1529*_t334;
  const double _t3904 = _t246*_t3903;
  const double _t3907 = (0.11e2 / 0.36e2)*_t932;
  const double _t3908 = (0.11e2 / 0.2e1)*_t1503;
  const double _t3911 = _t2563*_t2994;
  const double _t3912 = _t1502*_t2563;
  const double _t3915 = (0.11e2 / 0.12e2)*_t955;
  const double _t3916 = 0.4e1*_t2606;
  const double _t3917 = (0.11e2 / 0.18e2)*_t964;
  const double _t3918 = _t299*_t478;
  const double _t3919 = _t3864*_t3918;
  const double _t3920 = _t246*_t3919;
  const double _t3923 = 0.4e1*_t2638;
  const double _t3925 = 0.5e1*_t341;
  const double _t3929 = (0.4e1 / 0.9e1)*_t932;
  const double _t3930 = 0.8e1*_t1503;
  const double _t3931 = (0.2e1 / 0.3e1)*_t2581;
  const double _t3932 = _t2779*_t3843;
  const double _t3934 = _t2593*_t644;
  const double _t3935 = 0.4e1*_t2596;
  const double _t3936 = 0.8e1*_t946;
  const double _t3937 = _t1962*_t2563*_t329;
  const double _t3938 = _t183*_t2566;
  const double _t3939 = _t1962*_t924;
  const double _t3940 = _t2571*_t3939;
  const double _t3941 = _t2067*ta;
  const double _t3942 = _t2798*_t3864;
  const double _t3943 = 0.8e1*_t952;
  const double _t3944 = _t1962*_t2779;
  const double _t3945 = _t2587*_t3939;
  const double _t3946 = _t183*_t1955*_t924;
  const double _t3947 = (0.25e2 / 0.12e2)*_t1135;
  const double _t3948 = _t2798*_t836;
  const double _t3949 = (0.8e1 / 0.9e1)*_t964;
  const double _t3950 = _t169*_t544;
  const double _t3951 = 0.5e1*_t2825;
  const double _t3952 = _t1135*_t836;
  const double _t3953 = _hc3[1]*_t2630;
  const double _t3954 = _hc3[3]*_t950;
  const double _t3956 = _t183*_t961;
  const double _t3957 = _t3903*ta;
  const double _t3958 = _t2660*_t974;
  const double _t3959 = _t1529*_t3956;
  const double _t3960 = (0.5e1 / 0.6e1)*_t341;
  const double _t3961 = _t1529*_t954;
  const double _t3962 = (0.5e1 / 0.2e1)*_t2663;
  const double _t3963 = _t2663*_t597;
  const double _t3968 = _t180*_t334;
  const double _t3969 = _t1587*_t180;
  const double _t3970 = _t3864*_t645;
  const double _t3971 = _t1587*_t1834;
  const double _t3972 = _t180*_t755;
  const double _t3973 = _t2779*_t3854;
  const double _t3974 = _t431*_t645;
  const double _t3977 = _t3453*ta;
  const double _t3978 = _t1834*_t755;
  const double _t3979 = 0.5e1*_t544;
  const double _t3980 = _t3423*_t924;
  const double _t3981 = _t3457*ta;
  const double _t3982 = _t1606*_t180;
  const double _t3983 = _t1606*_t1834;
  const double _t3985 = _t3462*_t547*_t753;
  const double _t3986 = _t1606*_t1608;
  const double _t3987 = _t3986*ta;
  const double _t3988 = _t2661*_t3960;
  const double _t3989 = _t3468*_t547;
  const double _t3994 = _t1127*_t3056;
  const double _t3996 = _t341*_t81;
  const double _t3997 = _t1416*_t3996;
  const double _t3998 = _t1608*_t3056;
  const double _t3999 = _t3998*_t402;
  const double _t4000 = _t3714*_t3979;
  const double _t4001 = _t3714*_t544;
  const double _t4003 = _t1866*_t753;
  const double _t4005 = _hc3[3]*_t753;
  const double _t4006 = _t2316*_t4005;
  const double _t4008 = _t753*_t96;
  const double _t4010 = _t244*_t3440;
  const double _t4013 = _t1507*_t4005;
  const double _t4015 = _t3864*_t503;
  const double _t4016 = _t1587*_t531;
  const double _t4018 = _t1268*_t1587;
  const double _t4019 = _t531*_t755;
  const double _t4020 = _t1268*_t755;
  const double _t4021 = _t1606*_t531;
  const double _t4024 = _t2779*_t3085;
  const double _t4026 = 0.10e2*_t2969;
  const double _t4027 = _t3865*_t531;
  const double _t4028 = _t1268*_t3867;
  const double _t4029 = _t3868*_t544;
  const double _t4030 = _t3871*_t531;
  const double _t4031 = _t1268*_t3872;
  const double _t4032 = _t2636*_t28;
  const double _t4033 = 0.10e2*_t2660;
  const double _t4034 = _t3876*_t531;
  const double _t4035 = _t1268*_t3877;
  const double _t4036 = _t3146*_t534;
  const double _t4037 = _t3148*_t534;
  const double _t4041 = _t3153*_t535;
  const double _t4042 = _t1371*_t2027;
  const double _t4043 = (0.32e2 / 0.9e1)*_t4036;
  const double _t4044 = (0.8e1 / 0.3e1)*_t4037;
  const double _t4046 = (0.14e2 / 0.9e1)*_t489;
  const double _t4048 = (0.38e2 / 0.3e1)*_t4042;
  const double _t4049 = (0.14e2 / 0.9e1)*_t476;
  const double _t4050 = _t493*_t776;
  const double _t4051 = _t4050*_t513;
  const double _t4053 = _t1693*_t4050;
  const double _t4055 = _t501*_t779;
  const double _t4056 = _t1484*_t4055;
  const double _t4057 = _t1705*_t488;
  const double _t4058 = _t1383*_t779;
  const double _t4059 = _t3811*_t4058;
  const double _t4061 = _t1317*_t488;
  const double _t4062 = _t4061*_t507;
  const double _t4063 = _t1705*_t475;
  const double _t4064 = _t1317*_t475;
  const double _t4065 = _t4064*_t507;
  const double _t4066 = (0.50e2 / 0.3e1)*_t1387;
  const double _t4067 = _t4066*_t779;
  const double _t4071 = _t315*_t4070;
  const double _t4073 = _t1796*_t1905;
  const double _t4074 = _t3240*_t544;
  const double _t4075 = _t2737*_t343;
  const double _t4076 = _t268*_t282;
  const double _t4077 = _t3280*_t836;
  const double _t4078 = _t1467*_t905;
  const double _t4079 = _t1470*_t274;
  const double _t4080 = _t3286*_t836;
  const double _t4083 = _t289*_t4082;
  const double _t4086 = _t268*ta;
  const double _t4087 = _t1482*_t2059;
  const double _t4090 = _t2059*_t2538;
  const double _t4091 = _t4089*_t577;
  const double _t4093 = _t289*_t4092;
  const double _t4094 = _t577*_t888;
  const double _t4097 = _t1752*_t4096;
  const double _t4098 = (0.40e2 / 0.3e1)*_t2649;
  const double _t4100 = _t1747*_t2642;
  const double _t4101 = 0.8e1*_t4100;
  const double _t4102 = (0.40e2 / 0.3e1)*_t2655;
  const double _t4103 = 0.8e1*_t1498;
  const double _t4104 = (0.170e3 / 0.3e1)*_t976;
  const double _t4105 = _t1520*_t334;
  const double _t4106 = (0.25e2 / 0.3e1)*_t2640;
  const double _t4108 = 0.25e2*_t1125;
  const double _t4109 = _t2653*_t4108;
  const double _t4110 = (0.40e2 / 0.3e1)*_t2665;
  const double _t4111 = (0.25e2 / 0.6e1)*_t1257;
  const double _t4112 = _hc4[12]*_t4111;
  const double _t4113 = (0.4e1 / 0.3e1)*_t2661;
  const double _t4114 = 0.4e1*_t2663;
  const double _t4115 = _t395*_t799;
  const double _t4117 = _t1782*_t3383;
  const double _t4120 = 0.8e1*_t2796;
  const double _t4121 = _t4103*_t431;
  const double _t4122 = _t1785*_t343;
  const double _t4123 = 0.8e1*_t2660;
  const double _t4124 = _t339*_t3616;
  const double _t4125 = _t683*params->c_os[4];
  const double _t4127 = (0.40e2 / 0.3e1)*_t1753*_t29;
  const double _t4128 = _t2409*_t430;
  const double _t4129 = _t1748*_t29;
  const double _t4130 = 0.8e1*_t2623;
  const double _t4133 = _t2641*_t29;
  const double _t4136 = (0.40e2 / 0.3e1)*_t976;
  const double _t4138 = _t324*_t809;
  const double _t4141 = _t2411*_t273;
  const double _t4142 = _t3430*_t712;
  const double _t4143 = _hc4[10]*_t4111;
  const double _t4144 = (0.26e2 / 0.3e1)*_t1520*_t183;
  const double _t4145 = _t2831*_t430;
  const double _t4146 = _t2074*_t959;
  const double _t4147 = 0.8e1*_t671;
  const double _t4149 = _t1135*_t4148;
  const double _t4151 = _t2075*_t4150;
  const double _t4152 = _t2073*_t2655;
  const double _t4153 = _t4103*_t671;
  const double _t4154 = (0.25e2 / 0.3e1)*_t3429;
  const double _t4155 = _t468*_t799;
  const double _t4156 = (0.20e2 / 0.3e1)*_t3660;
  const double _t4159 = 0.8e1*_t3676;
  const double _t4161 = (0.50e2 / 0.3e1)*_hc4[1]*_t976;
  const double _t4162 = _hc4[6]*_t599;
  const double _t4164 = _t2660*_t4159;
  const double _t4165 = (0.25e2 / 0.6e1)*_t339;
  const double _t4166 = _t599*_t717;
  const double _t4167 = _t599*params->c_os[4];
  const double _t4168 = _t3020*_t4167;
  const double _t4169 = _t3676*_t4113;
  const double _t4170 = _t2133*_t430;
  const double _t4171 = _t1808*_t547;
  const double _t4172 = (0.20e2 / 0.3e1)*_t4171;
  const double _t4173 = _t3975*_t671;
  const double _t4177 = (0.20e2 / 0.3e1)*_t2655;
  const double _t4178 = _t1126*_t1606;
  const double _t4179 = _hc4[1]*_t645;
  const double _t4180 = _hc4[6]*_t1797;
  const double _t4182 = _t1834*_t3726;
  const double _t4183 = (0.20e2 / 0.3e1)*_t4182;
  const double _t4184 = (0.20e2 / 0.3e1)*_t106*_t2149;
  const double _t4187 = (0.10e2 / 0.3e1)*_t3998*ta;
  const double _t4188 = _t959*gbb;
  const double _t4189 = _t968*gbb;
  const double _t4190 = _t1526*gbb;
  const double _t4191 = _hc4[7]*_t3702;
  const double _t4192 = _t3702*_t531;
  const double _t4193 = _hc4[5]*_t4192;
  const double _t4194 = _t1422*_t343;
  const double _t4196 = _t2115*_t547;
  const double _t4197 = _t339*_t3683;
  const double _t4198 = _t1655*_t4197;
  const double _t4199 = _t4198*_t547;
  const double _t4200 = _t541*_t798;
  const double _t4201 = _t180*_t343;
  const double _t4203 = _hc4[7]*_t652;
  const double _t4204 = _t571*_t799;
  const double _t4206 = _t3721*_t3726;
  const double _t4208 = _t1906*_t28;
  const double _t4209 = _t4102*gbb;
  const double _t4210 = _t28*_t3101;
  const double _t4212 = _t3105*_t4108;
  const double _t4213 = _hc4[3]*_t4111;
  const double _t4215 = _t1416*_t3745;
  const double _t4216 = _t1411*_t705;
  const double _t4217 = _t2837*_t34;
  const double _t4218 = _hc4[2]*_t4217;
  const double _t4219 = _t282*_t501;
  const double _t4220 = _t4061*tb;
  const double _t4221 = _t1383*_t4061;
  const double _t4222 = _t4064*tb;
  const double _t4223 = _t1383*_t4064;
  const double _t4224 = _t4082*_t521;
  const double _t4226 = _t1693*_t3523;
  const double _t4227 = _t2140*_t3211;
  const double _t4228 = _t1400*_t631;
  const double _t4229 = _t4092*_t521;
  const double _t4231 = _t3134*_t531;
  const double _t4232 = _t4231*tb;
  const double _t4233 = _t4232*gbb;
  const double _t4234 = _t1268*_t3134;
  const double _t4235 = _t1655*_t4234;
  const double _t4237 = _t3784*_t431;
  const double _t4244 = 0.280e3*_t300;
  const double _t4251 = _t299*_t4250;
  const double _t4252 = (0.32e2 / 0.3e1)*_t976;
  const double _t4253 = _t4252*_t959;
  const double _t4254 = _t4250*_t980;
  const double _t4255 = (0.32e2 / 0.3e1)*_t2655;
  const double _t4256 = _t1750*_t980;
  const double _t4257 = (0.40e2 / 0.3e1)*_t1257;
  const double _t4258 = _t1526*_t4252;
  const double _t4260 = _t268*_t4259;
  const double _t4261 = _t3821*gaa;
  const double _t4262 = _t1715*_t905;
  const double _t4263 = _t1718*_t274;
  const double _t4264 = _t836*_t875;
  const double _t4267 = _t1734*params->c_ss[4];
  const double _t4269 = _t289*_t4268;
  const double _t4271 = _t2541*_t663;
  const double _t4273 = _hc4[9]*_t1730;
  const double _t4274 = _t1782*_t3621;
  const double _t4275 = _t1785*_t3621;
  const double _t4276 = _t3636*_t683;
  const double _t4277 = _hc4[11]*_t2192;
  const double _t4278 = (0.160e3 / 0.3e1)*_hc4[6];
  const double _t4279 = _t4278*ta;
  const double _t4281 = _hc4[10]*_t2195;
  const double _t4283 = _t2916*_t485;
  const double _t4284 = _t2759*_t485;
  const double _t4285 = (0.200e3 / 0.3e1)*_hc4[6];
  const double _t4286 = _t2918*_t485;
  const double _t4287 = _hc4[11]*_t2199;
  const double _t4288 = _t4253*_t531;
  const double _t4290 = _t2206*_t324;
  const double _t4292 = _t1268*_t4291;
  const double _t4294 = _hc4[2]*_t485;
  const double _t4298 = _t3638*_t893;
  const double _t4299 = 0.50e2*_t4298;
  const double _t4300 = _t1752*_t844;
  const double _t4301 = _t183*_t4300;
  const double _t4302 = _t183*_t2179;
  const double _t4304 = _t1560*_t652;
  const double _t4305 = (0.40e2 / 0.3e1)*_t2833;
  const double _t4306 = _t3644*_t4296;
  const double _t4310 = _t2759*_t4285;
  const double _t4311 = (0.100e3 / 0.3e1)*_t2918;
  const double _t4312 = (0.25e2 / 0.3e1)*_t2919;
  const double _t4314 = _t4252*_t4313;
  const double _t4316 = _hc4[1]*_t3636;
  const double _t4317 = _hc4[1]*_t3429;
  const double _t4319 = (0.20e2 / 0.3e1)*_t1257;
  const double _t4320 = _hc4[7]*_t339;
  const double _t4321 = _t299*_t3680;
  const double _t4322 = _hc4[1]*_t2640;
  const double _t4323 = _t4167*_t531;
  const double _t4330 = _t2261*_t3072;
  const double _t4331 = _t4329*_t531;
  const double _t4332 = _t1269*_t712;
  const double _t4334 = _hc4[2]*tb;
  const double _t4335 = _t3003*_t4334;
  const double _t4338 = _t2216*_t4278;
  const double _t4342 = _t2219*_t3446;
  const double _t4343 = _t2221*_t541;
  const double _t4345 = _t299*_t4344;
  const double _t4346 = _hc4[1]*_t2216;
  const double _t4347 = _t2834*_t4346;
  const double _t4349 = _t1415*_t1871;
  const double _t4350 = _t1749*_t536;
  const double _t4351 = _t4255*_t536;
  const double _t4352 = _t1415*_t1869;
  const double _t4353 = _t1758*_t536;
  const double _t4365 = _t4231*_t536;
  const double _t4366 = _t4259*_t501;
  const double _t4367 = _t4061*gbb;
  const double _t4370 = _t4064*gbb;
  const double _t4371 = _t1400*_t514;
  const double _t4372 = _t4268*_t521;
  const double _t4373 = _t4371*params->c_ss[4];
  const double _t4374 = _t3215*_t722;
  const double _t4375 = _t2474*_t345;
  const double _t4376 = (0.1e1 / 0.3e1)*_t2479*_t345;
  const double _t4377 = _t2471*_t345;
  const double _t4378 = _t2267*_t74;
  const double _t4379 = _t4375*_t740;
  const double _t4380 = (0.4e1 / 0.3e1)*_t4377;
  const double _t4382 = _t259*_t4381;
  const double _t4384 = _t284*_t4383;
  const double _t4385 = 0.5e1*_t865;
  const double _t4387 = _t4386*_t848;
  const double _t4388 = (0.5e1 / 0.4e1)*_t2564;
  const double _t4389 = (0.1e1 / 0.24e2)*_t2567;
  const double _t4391 = (0.1e1 / 0.4e1)*_t932;
  const double _t4393 = _t315*_t4392;
  const double _t4394 = (0.15e2 / 0.2e1)*_t944;
  const double _t4395 = _t2587*_t924;
  const double _t4396 = _t2643*_t4395;
  const double _t4397 = (0.15e2 / 0.4e1)*_t1502;
  const double _t4398 = (0.1e1 / 0.8e1)*_t2593;
  const double _t4400 = (0.5e1 / 0.2e1)*_t107;
  const double _t4401 = _t329*_t4400;
  const double _t4402 = (0.1e1 / 0.12e2)*_t2602;
  const double _t4403 = (0.1e1 / 0.3e1)*_t2604;
  const double _t4404 = (0.3e1 / 0.4e1)*_t955;
  const double _t4405 = 0.3e1*_t962;
  const double _t4406 = _t1964*_t2635;
  const double _t4407 = (0.15e2 / 0.8e1)*_t341;
  const double _t4408 = _hc3[1]*_t2457;
  const double _t4409 = _t4408*_t950;
  const double _t4410 = _hc3[0]*_t4409;
  const double _t4411 = _t2457*_t341;
  const double _t4412 = (0.5e1 / 0.16e2)*_t2661;
  const double _t4413 = (0.15e2 / 0.16e2)*_t2663;
  const double _t4414 = (0.1e1 / 0.6e1)*_t932;
  const double _t4415 = _t2779*_t4394;
  const double _t4416 = _t4395*_t757;
  const double _t4417 = _t2563*_t4397;
  const double _t4418 = 0.3e1*_t946;
  const double _t4420 = _t2566*_t29;
  const double _t4421 = 0.3e1*_t952;
  const double _t4422 = _hc3[3]*_t1964;
  const double _t4423 = _t101*_t4422;
  const double _t4424 = 0.2e1*_t962;
  const double _t4425 = (0.1e1 / 0.3e1)*_t964;
  const double _t4426 = _t29*_t961;
  const double _t4427 = _t1529*_t4426;
  const double _t4428 = _t1529*_t29;
  const double _t4429 = (0.5e1 / 0.16e2)*_t954;
  const double _t4430 = _t341*_t4413;
  const double _t4431 = _t2563*_t3423;
  const double _t4432 = _t791*_t924;
  const double _t4433 = _t4395*_t760;
  const double _t4434 = _t478*_t753;
  const double _t4435 = _t4434*_t950;
  const double _t4436 = _hc3[0]*_t4407;
  const double _t4437 = _t341*_t4412;
  const double _t4438 = (0.15e2 / 0.16e2)*_t3468;
  const double _t4439 = (0.3e1 / 0.2e1)*_t2596;
  const double _t4440 = _t2563*_t4401;
  const double _t4441 = _t2779*_t4400;
  const double _t4442 = _t3056*_t961;
  const double _t4443 = _t183*_t2294;
  const double _t4444 = _t2571*_t924;
  const double _t4445 = _hc3[2]*_t2563;
  const double _t4446 = _t183*_t2288;
  const double _t4447 = _t1955*_t2563;
  const double _t4448 = _t2604*_t644;
  const double _t4449 = _t180*_t753;
  const double _t4450 = _t3462*_t753;
  const double _t4451 = _t4412*_t544;
  const double _t4452 = _t3148*_t546;
  const double _t4453 = (0.1e1 / 0.3e1)*_t3153*_t546;
  const double _t4454 = _t3146*_t546;
  const double _t4455 = _t162*_t2321;
  const double _t4456 = _t4452*_t779;
  const double _t4457 = (0.4e1 / 0.3e1)*_t4454;
  const double _t4459 = _t4458*_t493;
  const double _t4464 = _t315*_t4463;
  const double _t4465 = _t3240*_t4395;
  const double _t4467 = _t3134*_t431;
  const double _t4468 = _t4467*tb;
  const double _t4473 = _t1482*_t1921;
  const double _t4474 = _t2072*_t3813;
  const double _t4475 = _t241*_t844;
  const double _t4476 = _t4475*_t740;
  const double _t4477 = (0.21e2 / 0.4e1)*_t968;
  const double _t4478 = _t2527*_t299;
  const double _t4479 = (0.5e1 / 0.2e1)*_t976;
  const double _t4480 = _t4479*_t959;
  const double _t4481 = (0.5e1 / 0.4e1)*_t980;
  const double _t4482 = (0.5e1 / 0.2e1)*_t2655;
  const double _t4483 = _t2524*_t980;
  const double _t4484 = 0.3e1*_t671;
  const double _t4485 = _t2457*_t671;
  const double _t4486 = _hc3[0]*_t4422;
  const double _t4487 = (0.3e1 / 0.2e1)*_t2663;
  const double _t4488 = _t2352*_t672;
  const double _t4489 = _t4482*ta;
  const double _t4490 = _t1782*_t836;
  const double _t4491 = _t1785*_t836;
  const double _t4492 = _hc3[0]*_hc3[3];
  const double _t4493 = _t4492*_t688;
  const double _t4494 = (0.13e2 / 0.4e1)*_t340;
  const double _t4495 = _t4481*_t959;
  const double _t4497 = _t1126*_t4479;
  const double _t4498 = _t1587*_t2100;
  const double _t4499 = (0.5e1 / 0.4e1)*_t1608;
  const double _t4500 = _t2100*_t755;
  const double _t4501 = _t346*_t809;
  const double _t4502 = 0.3e1*_t2660;
  const double _t4503 = _t3419*_t4479;
  const double _t4504 = _hc3[0]*_t4435;
  const double _t4505 = (0.3e1 / 0.2e1)*_t3468;
  const double _t4506 = _hc4[5]*_t28;
  const double _t4507 = _t2388*_t4506;
  const double _t4508 = _t106*_t2389;
  const double _t4509 = _t2353*_t2833;
  const double _t4510 = _t1135*_t844;
  const double _t4511 = (0.5e1 / 0.4e1)*_t959;
  const double _t4512 = _t183*_t2354;
  const double _t4513 = _t4479*_t717;
  const double _t4515 = _t3419*_t4197;
  const double _t4516 = _t547*_t798;
  const double _t4517 = _t1268*_t3702;
  const double _t4518 = _t2048*_t959;
  const double _t4519 = _t4482*tb;
  const double _t4520 = _t3056*_t431*gbb;
  const double _t4521 = _t1317*_t1871;
  const double _t4522 = _t1317*_t1869;
  const double _t4523 = _t2138*_t779;
  const double _t4524 = _t171*_t4470;
  const double _t4526 = _t1693*_t2027;
  const double _t4527 = _t4055*_t584;
  const double _t4528 = _t2148*_t488;
  const double _t4529 = _t1896*_t779;
  const double _t4530 = _t1324*_t475;
  const double _t4531 = _t4530*tb;
  const double _t4532 = 0.10e2*_t1898*_t779;
  const double _t4533 = _t3196*_t531;
  const double _t4534 = _t1268*_t3196;
  const double _t4535 = _t4534*_t959;
  const double _t4536 = _t4467*gbb;
  const double _t4537 = _t268*_t661;
  const double _t4538 = _t254*_t844;
  const double _t4539 = _t2054*_t905;
  const double _t4540 = _t2056*_t274;
  const double _t4542 = _t289*_t4541;
  const double _t4543 = _t577*_t832;
  const double _t4545 = _t303*_t867;
  const double _t4546 = _t303*_t577;
  const double _t4547 = _t1752*_t2524;
  const double _t4548 = _t4488*_t976;
  const double _t4550 = 0.4e1*_t2655;
  const double _t4552 = _hc4[9]*_t2540;
  const double _t4553 = _t339*_t623;
  const double _t4554 = _t4490*gaa;
  const double _t4555 = 0.10e2*_t1125;
  const double _t4556 = _t1771*_t2353;
  const double _t4557 = 0.5e1*_t2640;
  const double _t4558 = _t2085*_t652;
  const double _t4559 = _t4550*_t531;
  const double _t4561 = _t4294*_t599;
  const double _t4562 = _t2204*_t28;
  const double _t4563 = _t66*_t823;
  const double _t4564 = _t2405*_t4563 + _t2406*_t800;
  const double _t4565 = _t29*_t4300;
  const double _t4566 = _t2409*_t844;
  const double _t4568 = _t2219*_t29;
  const double _t4569 = _t2408*_t66 + _t2410*_t800;
  const double _t4570 = _t2411*_t3592;
  const double _t4571 = 0.4e1*_t976;
  const double _t4573 = _hc4[10]*_t4553;
  const double _t4574 = _t2411*_t4217;
  const double _t4575 = _t2414*_t66 + _t2415*_t800;
  const double _t4576 = _t2247*_t4506*ta;
  const double _t4577 = _t183*_t2397;
  const double _t4578 = _t2163*_t2833;
  const double _t4579 = _t4548*gbb;
  const double _t4580 = _t2123*_t959;
  const double _t4582 = _t4550*gbb;
  const double _t4585 = _t2388*_t696;
  const double _t4586 = _t501*_t661;
  const double _t4587 = _t1324*_t488;
  const double _t4588 = _t1383*_t2054;
  const double _t4589 = _t2056*_t507;
  const double _t4590 = _t4541*_t521;
  const double _t4591 = _t1314*_t631;
  const double _t4592 = _t534*_t631;
  const double _t4593 = _t3511*_t631;
  const double _t4594 = _t3101*_t3214;
  const double _t4595 = _hc4[2]*_t3214;
  const double _t4596 = _t1125*_t4595;
  const double _t4597 = _hc4[3]*_t3214;
  const double _t4604 = _t2828*_t689;
  const double _t4605 = _t280*_t303;
  const double _t4608 = _t3569*_t663;
  const double _t4609 = _hc4[9]*_t2161;
  const double _t4610 = 0.16e2*_t1125;
  const double _t4612 = 0.8e1*_t3592;
  const double _t4616 = _hc4[3]*_t339;
  const double _t4617 = _t4616*_t513;
  const double _t4622 = _hc4[6]*_t251;
  const double _t4626 = _t2232*_t339;
  const double _t4627 = _t251*_t3918;
  const double _t4634 = _t514*_t534;
  const double _t4635 = _t3775*_t722;
  const double _t4642 = _t4381*_t848;
  const double _t4644 = _t2471*_t4639;
  const double _t4646 = _t4637*_t744;
  const double _t4648 = _t2474*_t4639;
  const double _t4649 = _t2278*_t4636;
  const double _t4650 = _t4638*_t743;
  const double _t4652 = _t2479*_t4640;
  const double _t4653 = (0.9e1 / 0.4e1)*_t4642;
  const double _t4654 = (0.1e1 / 0.2e1)*_t4644;
  const double _t4655 = (0.15e2 / 0.8e1)*_t4646;
  const double _t4656 = (0.3e1 / 0.8e1)*_t4648;
  const double _t4657 = (0.15e2 / 0.32e2)*_t2564;
  const double _t4659 = (0.1e1 / 0.64e2)*_t2566;
  const double _t4660 = (0.3e1 / 0.8e1)*_t2572;
  const double _t4663 = _t2298*_t927;
  const double _t4665 = _t315*_t4664;
  const double _t4666 = (0.45e2 / 0.16e2)*_t944;
  const double _t4667 = _t2457*_t2587;
  const double _t4668 = (0.9e1 / 0.32e2)*_t2316;
  const double _t4669 = (0.45e2 / 0.32e2)*_t1502;
  const double _t4670 = (0.3e1 / 0.64e2)*_t2593;
  const double _t4671 = _t1499*_t2289;
  const double _t4672 = (0.15e2 / 0.16e2)*_t107;
  const double _t4673 = _t329*_t4672;
  const double _t4674 = (0.1e1 / 0.32e2)*_t2602;
  const double _t4675 = (0.1e1 / 0.8e1)*_t2604;
  const double _t4676 = _t2296*_t941;
  const double _t4677 = (0.3e1 / 0.32e2)*_t1507;
  const double _t4678 = (0.27e2 / 0.16e2)*_t945;
  const double _t4679 = (0.45e2 / 0.32e2)*_t2616;
  const double _t4680 = (0.9e1 / 0.32e2)*_t2620;
  const double _t4681 = _t2631*_t4672;
  const double _t4682 = (0.3e1 / 0.16e2)*_t2636;
  const double _t4683 = _t107*_t2289;
  const double _t4684 = _t4659*params->c_os[1];
  const double _t4685 = _t2294*_t29;
  const double _t4686 = _t4662*_t928;
  const double _t4687 = _t4663*_t96;
  const double _t4688 = _t2288*_t29;
  const double _t4689 = (0.45e2 / 0.32e2)*_t4688;
  const double _t4690 = _t29*_t4672;
  const double _t4691 = _t2779*_t4672;
  const double _t4692 = _t2587*_t4677;
  const double _t4693 = _t4683*_t961;
  const double _t4694 = _t244*_t791;
  const double _t4695 = _t2563*_t4694;
  const double _t4696 = _t2587*_t4668;
  const double _t4697 = _t2563*_t4669;
  const double _t4698 = _t2563*_t4673;
  const double _t4699 = _hc3[1]*_t4679;
  const double _t4700 = _hc3[1]*_t4681;
  const double _t4706 = _t1327*_t4458;
  const double _t4707 = _t3146*_t4704;
  const double _t4708 = _t4702*_t783;
  const double _t4709 = _t3148*_t4704;
  const double _t4710 = _t2331*_t4701;
  const double _t4711 = _t4703*_t782;
  const double _t4713 = _t3153*_t4705;
  const double _t4714 = (0.9e1 / 0.4e1)*_t4706;
  const double _t4715 = (0.1e1 / 0.2e1)*_t4707;
  const double _t4716 = (0.15e2 / 0.8e1)*_t4708;
  const double _t4717 = (0.3e1 / 0.8e1)*_t4709;
  const double _t4719 = _t315*_t4718;
  const double _t4720 = _t2587*_t3134;
  const double _t4721 = _t3134*_t961;
  const double _t4724 = _t283*_t4723;
  const double _t4725 = _t2267*_t259*_t795;
  const double _t4726 = 0.3e1*_t286;
  const double _t4727 = _t2271*_t2348;
  const double _t4729 = _t4722*_t848;
  const double _t4730 = _t2271*_t2350;
  const double _t4731 = _t2524*_t340;
  const double _t4732 = (0.9e1 / 0.8e1)*_t4731;
  const double _t4733 = (0.9e1 / 0.8e1)*_t1498;
  const double _t4734 = (0.3e1 / 0.16e2)*_t2661;
  const double _t4735 = _t2287*_t688;
  const double _t4736 = _t431*_t4733;
  const double _t4738 = _t2354*_t29;
  const double _t4739 = (0.9e1 / 0.8e1)*_t2623;
  const double _t4740 = (0.9e1 / 0.8e1)*_t2660;
  const double _t4741 = _t244*_t809;
  const double _t4742 = (0.9e1 / 0.8e1)*_t798;
  const double _t4743 = _t4742*_t478;
  const double _t4744 = _t478*_t798;
  const double _t4745 = _t2389*_t28;
  const double _t4746 = _t2338*_t705;
  const double _t4748 = _t2321*_t2381;
  const double _t4753 = _t3196*_t431;
  const double _t4754 = _t268*_t794;
  const double _t4755 = _t237*_t3809;
  const double _t4756 = _t2342*_t905;
  const double _t4757 = _t2345*_t274;
  const double _t4758 = _t3813*_t893;
  const double _t4759 = _t3817*_t893;
  const double _t4760 = _t289*_t4470;
  const double _t4761 = _t2540*_t299;
  const double _t4762 = (0.3e1 / 0.2e1)*_t976;
  const double _t4763 = _t4762*_t959;
  const double _t4764 = _t2365*_t339;
  const double _t4765 = (0.3e1 / 0.2e1)*_t2655;
  const double _t4766 = _t1526*_t4762;
  const double _t4767 = _t2368*_t339;
  const double _t4768 = _t2353*_t683;
  const double _t4769 = _t1771*_t844;
  const double _t4770 = _t4762*_t485;
  const double _t4771 = _t2397*_t29;
  const double _t4772 = _t2411*_t652;
  const double _t4773 = _hc4[5]*_t4772;
  const double _t4774 = _t3683*_t712;
  const double _t4775 = _hc4[5]*_t4765;
  const double _t4776 = _t4763*_t531;
  const double _t4777 = _t1268*_t4324;
  const double _t4778 = _t4765*_t531;
  const double _t4779 = _t4766*_t531;
  const double _t4780 = _t1324*_t696;
  const double _t4781 = _t2388*_t34;
  const double _t4782 = _t501*_t794;
  const double _t4783 = _t4050*_t472;
  const double _t4784 = _t1383*_t2342;
  const double _t4786 = _t4785*_t488;
  const double _t4788 = _t475*_t4785;
  const double _t4789 = _t4470*_t521;
  const double _t4790 = _t345*_t577;
  const double _t4791 = 0.9e1*_t2401;
  const double _t4792 = _t4563*_t652;
  const double _t4793 = 0.9e1*_t803;
  const double _t4795 = _t2411*_t803*_t812;
  const double _t4796 = _t1371*_t803;
  const double _t4797 = _t226*_t4796;
  const double _t4798 = _t546*_t631;
  const double _t4802 = _t1482*_t42;
  const double _t4804 = _t4802*params->c_ss[4];
  const double _t4805 = _hc4[9]*_t2423;
  const double _t4811 = _t1693*_t52;
  const double _t4813 = _t4811*params->c_ss[4];
  const double d4F_dna4 = _hc11[69] + _t1*(0.4e1*_t1018*_t87 + _t1057*_t2668 + 0.4e1*_t134*_t909 + _t2553*_t983 + _t2697*_t47 + _t2717*_t57 + 0.6e1*_t292*_t372 + 0.6e1*_t348*_t395 + _t51*(_t1925*_t2463 + _t1927*_t2463 + _t2061*_t2482*_t84 + _t239*_t2452 + _t2451*_t68 + _t2453*_t2454 + _t2455*_t840 + _t2456*_t2459 + _t2458*_t2491*_t2493 + (0.2500e4 / 0.81e2)*_t2458*_t2511 + _t2460*_t248 + _t2461*_t250 + _t2463*_t843 + _t2464*_t2467 + _t2468*_t2469 + _t2470*_t2472 + _t2473*_t2475 + _t2476*_t253 + _t2476*_t257 + _t2477*_t44 + _t2477*_t46 + _t2478*_t260 + _t2478*_t262 + _t2480*_t44 + _t2480*_t46 + _t2481*_t80 + _t2483*_t44 + _t2483*_t46 + _t2484*_t44 + _t2484*_t46 + _t2486*_t2488 + _t2486*_t2499 + _t2488*_t2489 + _t2489*_t2499 + _t2490*_t869 + _t2494*_t44 + _t2494*_t46 + _t2495*_t2496 + (0.16000e5 / 0.9e1)*_t2497*_t2502 + (0.8000e4 / 0.27e2)*_t2497*_t890 + (0.8000e4 / 0.3e1)*_t2497*_t898 + _t2498*_t872 + (0.54400e5 / 0.27e2)*_t2500*_t664 + (0.54400e5 / 0.81e2)*_t2500*_t891 + _t2501*_t269 + _t2504*_t2505 + _t2506*_t885 + _t2507*_t2508 + _t2509*_t272 + _t2512*_t2513 + _t2513*_t2539 + (0.38720e5 / 0.27e2)*_t2514*_t2516 + (0.2560e4 / 0.9e1)*_t2514*_t2528 + (0.154880e6 / 0.81e2)*_t2516*_t865 + _t2518*_t2520 + _t2518*_t2535 + _t2520*_t2522 + _t2520*_t2523 + _t2520*_t2550 + _t2522*_t2535 + _t2523*_t2535 + (0.2560e4 / 0.27e2)*_t2524*_t2525*_t736 + (0.10240e5 / 0.81e2)*_t2526*_t2527*_t736 + (0.10240e5 / 0.27e2)*_t2528*_t865 + _t2529*_t2530*_t2531 + _t2531*_t2543*_t2544 + _t2531*_t2546*_t2547 + (0.16000e5 / 0.9e1)*_t2531*_t2551*_t280 + (0.10000e5 / 0.9e1)*_t2532*_t2533 + (0.10000e5 / 0.27e2)*_t2533*_t2534 + _t2535*_t2550 + (0.8000e4 / 0.9e1)*_t2537*_t2538 + (0.4000e4 / 0.27e2)*_t2537*_t2545 + (0.18400e5 / 0.9e1)*_t2542*_t268 + (0.9200e4 / 0.9e1)*_t2542*_t905 + (0.36800e5 / 0.27e2)*_t2548*_t2549 + (0.36800e5 / 0.9e1)*_t2549*_t2552) + _t65*(_hc2[1]*_t2671 + _t1052*_t2721 + 0.3e1*_t1056*_t355 + _t117*(_hc2[2]*_t993 + _t1044*_t1051 + _t1045*_t1055 + _t117*(_hc2[3]*_t355 + _t117*(_hc2[4]*_t117 + _t2736) - _t2731*_t390 + _t2735) - _t2732*_t390 + _t2734) - _t2697 - _t2717 + _t2718 - _t2719*_t2720 - _t390*(_hc2[6]*_t993 + _t1044*_t1049 + _t1045*_t1051 + _t117*_t2732 + _t2724 - _t390*(_hc2[10]*_t355 + _t117*_t2728 + _t2725 - _t390*(_hc2[13]*_t117 + _t2726))) + 0.3e1*_t394*_t993) + _t66*(_hc4[12]*_t2644*_t2659 + _t1111*_t2622 - _t1527*_t2622 + _t2451*_t89 + _t2455*_t914 + _t2459*_t2554 + _t2460*_t297 + _t2466*_t2559 - _t2466*_t2574 + _t2466*_t2582 + _t2466*_t2590 + _t2466*_t2598 + _t2466*_t2607 - _t2466*_t2614 - _t2466*_t2628 + _t2481*_t93 + (0.29920e5 / 0.27e2)*_t2487*_t344 + _t2490*_t918 + _t2496*_t2555 + _t2498*_t919 + _t2501*_t301 + _t2505*_t2556 + _t2506*_t920 + _t2508*_t2557 + _t2509*_t302 + _t2513*_t2558 - _t2560*_t2561 + _t2561*_t2579 - _t2561*_t2583 - _t2561*_t2591 - _t2561*_t2599 - _t2561*_t2608 + _t2561*_t2610 + _t2561*_t2615 + _t2561*_t2619 + _t2561*_t2629 + _t2561*_t2634 + _t2562*_t2565 + _t2562*_t2568 + _t2562*_t2573 - _t2562*_t2578 + _t2562*_t2594 + _t2562*_t2603 + _t2562*_t2605 - _t2562*_t2612 - _t2562*_t2618 - _t2562*_t2633 - _t2562*_t2637 + _t2569*_t2570 + _t2570*_t2597 + _t2570*_t2613 + _t2575*_t929 + _t2575*_t942 + _t2575*_t967 - _t2580*_t2581 + _t2580*_t2609 + _t2584*_t2592 + _t2584*_t2601 + _t2585*_t2586 + _t2585*_t2600 + _t2588*_t2589 - _t2589*_t2620 + _t2595*_t2596 - _t2595*_t2606 - _t2595*_t2638 + _t2622*_t960 - _t2623*_t2627 - _t2626*_t2639 + _t2626*_t2662 + _t2626*_t2664 + _t2627*_t2660 + (0.4000e4 / 0.27e2)*_t2641*_t2644 + _t2644*_t2653*_t2654 + _t2648*_t2650 + _t2648*_t2656 - _t2648*_t2666 + _t2651*_t2652 + _t2651*_t2657 - _t2651*_t2667 + 0.1200e4*_t2658*_t978 + 0.600e3*_t2658*_t981)) + 0.4e1*_t1019 + 0.4e1*_t1041 + 0.4e1*_t1058 + 0.4e1*_t910 + 0.12e2*_t911 + 0.4e1*_t984 + 0.12e2*_t985 + 0.12e2*_t986 + 0.12e2*_t987;
  const double d4F_dna3_dnb = _t1*(_t1040*_t174 + _t1057*_t184 + 0.3e1*_t112*_t1198 + _t1143*_t2737 + 0.3e1*_t1170*_t87 + _t193*_t909 + _t202*_t983 + _t2845*_t395 + _t2846*_t348 + _t2869*_t47 + _t2887*_t57 + 0.3e1*_t292*_t452 + _t65*(_hc2[1]*_t2848 + _t1045*_t1197 + _t1046*_t1052 + _t1056*_t354 + 0.2e1*_t1150*_t394 + _t117*(_hc2[2]*_t1150 + _t1046*_t1051 + _t1046*_t1191 + _t1055*_t354 + _t117*(_hc2[3]*_t354 + _t117*_t2892 + _t2893) + _t1195*_t355 + _t2734 - _t2891*_t390) - _t2682*_t2720 - _t2722*_t466 - _t2869 - _t2887 + _t2895 - _t390*(_hc2[6]*_t1150 + _t1046*_t1049 + _t1046*_t1192 + _t1051*_t354 + _t117*_t2891 + _t1191*_t355 + _t2724 - _t390*(_hc2[10]*_t354 + _t117*_t2889 + _t2894)) + _t465*_t993) + _t66*(_t1074*_t2751 + (0.1000e4 / 0.9e1)*_t1080*_t2750 + _t1083*_t2751 + _t1089*_t2808 + _t1111*_t2790 + _t1117*_t2739 + _t1117*_t2744 + _t1117*_t2746 + (0.1000e4 / 0.27e2)*_t1123*_t2740 + (0.3800e4 / 0.9e1)*_t1125*_t2798*_t2819 + (0.2000e4 / 0.9e1)*_t1134*_t2836*_t2837 - 0.400e3 / 0.9e1*_t1136*_t2832 + (0.1900e4 / 0.9e1)*_t1137*_t863 - _t1526*_t2794*_t2806 - _t1526*_t2810 - _t1526*_t2817*_t981 - _t1527*_t2790 + (0.1600e4 / 0.9e1)*_t1559*_t183*_t880 + _t1560*_t183*_t892 - _t180*_t2766*_t2767 + _t2565*_t2768 + _t2568*_t2768 + _t2573*_t2768 - _t2578*_t2768 - _t2581*_t2777 + _t2586*_t2780 + _t2594*_t2768 + _t2596*_t2784 + _t2600*_t2780 + _t2603*_t2768 + _t2605*_t2768 - _t2606*_t2784 + _t2609*_t2777 - _t2612*_t2768 - _t2618*_t2768 - _t2633*_t2768 - _t2637*_t2768 - _t2638*_t2784 + (0.1000e4 / 0.9e1)*_t2640*_t2842*_t974 + (0.400e3 / 0.9e1)*_t2657*_t2824 + (0.320e3 / 0.9e1)*_t2660*_t2807 + (0.625e3 / 0.81e2)*_t2742*_t873 + (0.1250e4 / 0.27e2)*_t2748*_t873 + (0.4000e4 / 0.9e1)*_t2750*_t2755 + _t2752*_t2754 + _t2753*_t2757 + _t2753*_t2763 + _t2754*_t2760 + (0.625e3 / 0.27e2)*_t2762*_t873 + _t2764*_t2765 - _t2765*_t2769*_t314 + _t2768*_t2781 + _t2768*_t2783 + _t2768*_t2788 - _t2768*_t2803 + (0.3080e4 / 0.27e2)*_t2769*_t432*_t699 + _t2770*_t2771 + _t2770*_t2772 + _t2770*_t2773 + _t2770*_t2785 - _t2770*_t2786 - _t2770*_t2793 + _t2774*_t929 + _t2774*_t942 + _t2774*_t967 + _t2775*_t2776 - _t2775*_t2778 - _t2775*_t2782 - _t2775*_t2787 - _t2775*_t2791 + _t2775*_t2792 + _t2775*_t2801 + _t2775*_t2802 + _t2775*_t2820 + _t2775*_t2823 + _t2790*_t960 + _t2794*_t2795 + _t2794*_t2804 - 0.320e3 / 0.9e1*_t2796*_t699*_t930 + (0.400e3 / 0.9e1)*_t2797*_t2826 + _t2799*_t2800 + _t2799*_t2818 - _t2805*_t2807 + _t2807*_t2829 + _t2807*_t2830 + _t2810*_t959 + (0.160e3 / 0.9e1)*_t2811*_t2843 + (0.160e3 / 0.3e1)*_t2811*_t2844 - _t2812*_t2813 - _t2812*_t2825 + _t2812*_t2840 + (0.400e3 / 0.9e1)*_t2815*_t958 + _t2816*_t2817 + _t2818*_t2824*_t299 + (0.1000e4 / 0.9e1)*_t2822*_t2827 + (0.500e3 / 0.27e2)*_t2822*_t2828 + (0.1000e4 / 0.27e2)*_t2822*_t916*params->c_os[4] - 0.800e3 / 0.9e1*_t2831*_t2832*ta + (0.1000e4 / 0.9e1)*_t2835*_t2836 + (0.500e3 / 0.9e1)*_t2838*_t2839*_t699)) + _t1059 + 0.3e1*_t1060 + 0.3e1*_t1062 + _t112*_t2897 + 0.3e1*_t1144 + 0.3e1*_t1145 + 0.6e1*_t1146 + 0.3e1*_t1147 + 0.3e1*_t1171 + 0.3e1*_t1190 + 0.3e1*_t1199 + _t2896*_t437;
  const double d4F_dna2_dnb2 = _t1*(_t1061*_t1271 + 0.2e1*_t112*_t1308 + _t1143*_t551 + _t1189*_t526 + 0.2e1*_t1198*_t184 + 0.2e1*_t1289*_t87 + _t2898*_t468 + _t292*_t560 + _t3037*_t47 + _t3046*_t57 + _t348*_t571 + _t387*_t524 + _t395*_t549 + _t65*(_t1046*_t1305 + _t1150*_t1454 + _t117*(-_hc2[2]*_t353 - _hc2[2]*_t991 + _t117*_t3050 + (0.4e1 / 0.9e1)*_t1191*_t16*_t27*_t361 + 0.4e1*_t1195*_t352*_t8 - _t2733 - _t3049) + 0.4e1*_t1197*_t352*_t8 + _t1307*_t355 - _t2682*_t3051 - _t2722*_t392 + _t2895 - _t3037 - _t3046 + _t3047 - _t353*_t394 - _t390*(-_hc2[6]*_t353 - _hc2[6]*_t991 + _t117*_t3048 + 0.4e1*_t1191*_t352*_t8 + (0.4e1 / 0.9e1)*_t1192*_t16*_t27*_t361 - _t2723 - _t3052) - _t394*_t991) + _t66*((0.4000e4 / 0.27e2)*_hc4[6]*_t270*_t3011*tb + _t1074*_t2909 + (0.1000e4 / 0.27e2)*_t1080*_t2908 + _t1083*_t2909 + (0.640e3 / 0.27e2)*_t1102*_t540*_t95 + (0.1760e4 / 0.27e2)*_t1104*_t1866 + _t1111*_t2957 + _t1125*_t1236*_t2962 + (0.1000e4 / 0.81e2)*_t1138*_t2740 + _t1214*_t2910 + (0.1000e4 / 0.27e2)*_t1217*_t2906 + _t1220*_t2910 + _t1225*_t2808 + _t1235*_t2944 + _t1235*_t2954 + _t1236*_t2993*_t402 + _t1243*_t2944 + (0.1000e4 / 0.81e2)*_t1264*_t2901 + (0.2200e4 / 0.27e2)*_t1266*_t3000 + (0.1100e4 / 0.27e2)*_t1269*_t3000 - _t1526*_t2976*_t3012 - _t1527*_t2955 - _t1527*_t2957 + (0.2200e4 / 0.27e2)*_t1559*_t3001 + (0.1100e4 / 0.27e2)*_t1560*_t3001 + (0.3200e4 / 0.27e2)*_t1602*_t2978 - _t1606*_t2984*_t978 + _t1866*_t2929*_t967 + _t2565*_t2933 + _t2568*_t2933 + _t2573*_t2933 - _t2578*_t2933 - _t2581*_t2948 + _t2586*_t2950 + _t2594*_t2933 + _t2596*_t2951 + _t2600*_t2950 + _t2603*_t2933 + _t2605*_t2933 - _t2606*_t2951 + _t2609*_t2948 - _t2612*_t2933 - _t2618*_t2933 - _t2633*_t2933 - _t2637*_t2933 - _t2638*_t2951 + _t2655*_t2963 + _t2663*_t2970*_t431*_t520 - _t2665*_t2963 + (0.2000e4 / 0.27e2)*_t270*_t3006*_t3007 + (0.1600e4 / 0.81e2)*_t2738*_t409 + (0.3200e4 / 0.27e2)*_t2743*_t409 + (0.1600e4 / 0.27e2)*_t2745*_t409 + (0.4000e4 / 0.27e2)*_t2755*_t2908 + _t2781*_t2933 + _t2783*_t2933 + _t2788*_t2933 - _t2803*_t2933 - _t2825*_t2991 + (0.1000e4 / 0.27e2)*_t2839*_t3015 + _t2840*_t2991 + (0.320e3 / 0.27e2)*_t2843*_t2990 + (0.625e3 / 0.81e2)*_t2902*_t2905 + (0.5000e4 / 0.27e2)*_t2905*_t2917 + (0.625e3 / 0.27e2)*_t2905*_t2919 + (0.4000e4 / 0.27e2)*_t2906*_t2907 + _t2911*_t2912 + _t2911*_t2916 + _t2911*_t2918 + _t2914*_t2915 + _t2915*_t2920 + _t2915*_t2921 + _t2922*_t2924 - _t2924*_t2930*gaa - _t2926*_t2927 - _t2928*_t2929 + _t2929*_t2936 + _t2929*_t2947 + (0.1936e4 / 0.27e2)*_t2931*_t591 + _t2932*_t322 - _t2932*_t335 - _t2934*_t337 + _t2934*_t595 + _t2934*_t596 + _t2935*_t929 + _t2935*_t942 + _t2935*_t967 + _t2937*_t2938 - _t2937*_t2940 - _t2937*_t2941 - _t2937*_t2942 - _t2937*_t2952 + _t2937*_t2953 + _t2937*_t2964 + _t2937*_t2965 + _t2937*_t2979 + _t2937*_t2980 + _t2938*_t2939 - _t2939*_t2940 - _t2939*_t2941 - _t2939*_t2942 - _t2939*_t2952 + _t2939*_t2953 + _t2939*_t2964 + _t2939*_t2965 + _t2939*_t2979 + _t2939*_t2980 - _t2944*_t2992 + (0.3200e4 / 0.27e2)*_t2945*_t2946*_t547 - _t2954*_t2992 + _t2955*_t960 + (0.1600e4 / 0.27e2)*_t2959*_t2960 + (0.640e3 / 0.27e2)*_t2966*_t317 + _t2967*_t2968 - _t2969*_t2971 + (0.320e3 / 0.27e2)*_t2970*_t3023 - _t2971*_t2989 + _t2971*_t3013 - 0.640e3 / 0.9e1*_t2973*_t541 + _t2975*_t2976 + _t2978*_t2993 + _t2981*_t2983 + _t2981*_t2996 - _t2981*_t3026 + _t2983*_t2986 + _t2984*_t2985 + _t2984*_t2998 + _t2986*_t2996 - _t2986*_t3026 + _t2987*_t2988 + _t2987*_t2999 - _t2987*_t3027 + (0.4000e4 / 0.27e2)*_t3002*_t3005 + (0.1000e4 / 0.27e2)*_t3002*_t3017 + _t3008*_t3010 + _t3008*_t3022 + (0.2000e4 / 0.27e2)*_t3015*_t3019 + (0.320e3 / 0.9e1)*_t3024*_t3025)) + 0.2e1*_t1060 + 0.2e1*_t1062 + 0.2e1*_t1144 + 0.2e1*_t1145 + 0.4e1*_t1146 + 0.2e1*_t1147 + 0.2e1*_t1171 + 0.2e1*_t1190 + 0.2e1*_t1199 + 0.2e1*_t1201 + 0.2e1*_t1202 + 0.2e1*_t1272 + 0.2e1*_t1273 + 0.2e1*_t1274 + 0.2e1*_t1290 + 0.2e1*_t1304 + 0.2e1*_t1309 + _t202*_t2898 + _t2553*_t437 + _t2668*_t468 + _t2899*_t463 + _t2900*_t468;
  const double d4F_dna_dnb3 = _t1*(_t112*_t1455 + _t1271*_t1422 + _t1303*_t1423 + _t1308*_t1424 + _t1388*_t149 + _t1390*_t463 + _t1420*_t154 + _t1439*_t87 + _t2845*_t571 + _t2846*_t549 + _t3120*_t47 + _t3124*_t57 + _t65*(_hc2[1]*_t2847 + _t117*_t3126 + _t1307*_t8*_t988 + _t3047 - _t3120 - _t3124 + _t3127 - _t465*_t988 - 0.18e2*_t465*_t990) + _t66*((0.1600e4 / 0.9e1)*_t106*_t1266*_t1359 + _t106*_t1269*_t1370 - _t106*_t2930*_t3068 + _t1111*_t3081 + (0.3800e4 / 0.9e1)*_t1128*_t3100 + _t1214*_t3062 + (0.1000e4 / 0.9e1)*_t1217*_t3058 + _t1220*_t3062 + _t1242*_t3079 + _t1249*_t2739 + _t1249*_t2744 + _t1249*_t2746 + (0.1000e4 / 0.27e2)*_t1352*_t3102 + (0.1000e4 / 0.9e1)*_t1352*_t3107 + _t1368*_t3109 - _t1498*_t3095*_t431 - _t1526*_t3099 - _t1527*_t3081 + _t1584*_t3079 - _t1604*_t3079 + (0.1900e4 / 0.9e1)*_t1609*_t3100*_t402 + _t2565*_t3071 + _t2568*_t3071 + _t2573*_t3071 - _t2578*_t3071 - _t2581*_t3076 + _t2586*_t3077 + _t2594*_t3071 + _t2596*_t3078 + _t2600*_t3077 + _t2603*_t3071 + _t2605*_t3071 - _t2606*_t3078 + _t2609*_t3076 - _t2612*_t3071 - _t2618*_t3071 - _t2623*_t3084 - _t2633*_t3071 - _t2637*_t3071 - _t2638*_t3078 + _t2660*_t3084 + (0.160e3 / 0.3e1)*_t2663*_t3094*_t544 - 0.800e3 / 0.9e1*_t2665*_t3086 + _t2771*_t3073 + _t2772*_t3073 + _t2773*_t3073 + _t2776*_t3075 - _t2778*_t3075 + _t2781*_t3071 - _t2782*_t3075 + _t2783*_t3071 + _t2785*_t3073 - _t2786*_t3073 - _t2787*_t3075 + _t2788*_t3071 - _t2791*_t3075 + _t2792*_t3075 - _t2793*_t3073 - _t2796*_t3095 + _t2800*_t3086 + _t2801*_t3075 + _t2802*_t3075 - _t2803*_t3071 - _t2805*_t3083 + _t2818*_t3086 + _t2820*_t3075 + _t2823*_t3075 + _t2829*_t3083 + _t2830*_t3083 + (0.1000e4 / 0.27e2)*_t2901*_t3053 + (0.4000e4 / 0.9e1)*_t2907*_t3058 + _t2922*_t3068*_t95 + _t2968*_t3087 + _t2975*_t3098 + (0.2000e4 / 0.9e1)*_t3005*_t3111 + _t3010*_t3112 + (0.500e3 / 0.9e1)*_t3017*_t3111 + _t3022*_t3112 + (0.160e3 / 0.9e1)*_t3023*_t3094 + (0.625e3 / 0.81e2)*_t3055*_t3057 + (0.1250e4 / 0.27e2)*_t3059*_t3064 + (0.625e3 / 0.27e2)*_t3059*_t3066 + _t3060*_t3061 + _t3060*_t3063 + _t3060*_t3065 + _t3060*_t3067 - _t3069*_t3070 + _t3074*_t929 + _t3074*_t942 + _t3074*_t967 + _t3081*_t960 + (0.3080e4 / 0.27e2)*_t3089*_t344 + _t3092*_t3093 + _t3092*_t3103 - _t3092*_t3113 + _t3095*_t3114 + _t3096*_t3097 + _t3097*_t3104 - _t3097*_t3115 + _t3099*_t959)) + 0.3e1*_t1201 + 0.3e1*_t1202 + 0.3e1*_t1272 + 0.3e1*_t1273 + 0.3e1*_t1274 + 0.3e1*_t1290 + 0.3e1*_t1304 + 0.3e1*_t1309 + _t1310*_t463 + _t1311*_t437 + _t1457 + _t184*_t2897;
  const double d4F_dnb4 = _hc12[69] + _t1*(0.4e1*_t1388*_t200 + 0.4e1*_t1420*_t202 + _t1452*_t2899 + _t1455*_t2900 + _t3255*_t47 + _t3260*_t57 + 0.6e1*_t524*_t569 + 0.6e1*_t549*_t571 + _t61*(_t1321*_t3132 + _t1323*_t3140 + _t1341*_t3160 + _t1343*_t3161 + _t1348*_t3162 + _t1351*_t3169 + _t1354*_t3160 + _t1361*_t2543*_t3210 + _t1363*_t3177 + _t1366*_t2546*_t3210 + (0.8000e4 / 0.27e2)*_t1367*_t3168 + (0.54400e5 / 0.81e2)*_t1369*_t3171 + (0.8000e4 / 0.3e1)*_t1377*_t3168 + (0.9200e4 / 0.9e1)*_t1383*_t3217 + _t157*_t3128 + _t168*_t3155 + _t172*_t2142*_t2482 + (0.36800e5 / 0.27e2)*_t1896*_t3216 + (0.36800e5 / 0.9e1)*_t1898*_t3216 + _t2031*_t3140 + _t2033*_t3140 + (0.16000e5 / 0.9e1)*_t2253*_t3210 + _t2453*_t3131 + _t2468*_t3145 + _t2470*_t3147 + _t2473*_t3149 + _t2491*_t3135*_t3164 + _t2529*_t3203*_t3204 + _t3130*_t473 + _t3133*_t3136 + (0.2500e4 / 0.81e2)*_t3135*_t3182 + _t3137*_t482 + _t3138*_t484 + _t3141*_t3144 + _t3150*_t54 + _t3150*_t56 + _t3151*_t54 + _t3151*_t56 + _t3152*_t494 + _t3152*_t496 + _t3154*_t54 + _t3154*_t56 + _t3156*_t54 + _t3156*_t56 + _t3157*_t54 + _t3157*_t56 + _t3161*_t3170 + _t3165*_t54 + _t3165*_t56 + _t3166*_t3167 + (0.16000e5 / 0.9e1)*_t3168*_t3173 + (0.54400e5 / 0.27e2)*_t3171*_t723 + _t3172*_t502 + _t3175*_t3176 + _t3178*_t3179 + _t3180*_t505 + _t3183*_t3184 + _t3184*_t3213 + (0.38720e5 / 0.27e2)*_t3185*_t3187*_t512 + (0.2560e4 / 0.27e2)*_t3185*_t3195*_t3197 + (0.154880e6 / 0.81e2)*_t3187*_t3188 + _t3189*_t3191 + _t3189*_t3208 + _t3191*_t3192 + _t3191*_t3220 + _t3192*_t3208 + _t3193*_t3194 + _t3193*_t3209 + (0.2560e4 / 0.9e1)*_t3197*_t3201 + (0.10240e5 / 0.81e2)*_t3198*_t3199 + (0.10240e5 / 0.27e2)*_t3199*_t3202 + (0.10000e5 / 0.9e1)*_t3205*_t3206 + (0.10000e5 / 0.27e2)*_t3206*_t3207 + _t3208*_t3220 + (0.8000e4 / 0.9e1)*_t3210*_t3212 + (0.4000e4 / 0.27e2)*_t3210*_t3219 + (0.18400e5 / 0.9e1)*_t3217*_t501) + _t65*(_hc2[1]*_t3250 + 0.3e1*_t1307*_t552 + 0.3e1*_t1426*_t465 + _t187*_t3126 + _t3127 - _t3255 - _t3260) + _t66*(_t1235*_t3235 + _t1243*_t3235 + 0.1200e4*_t1266*_t3248 + 0.600e3*_t1269*_t3248 + _t1393*_t3132 + _t1397*_t3162 + _t1398*_t3169 + _t1399*_t3177 + _t176*_t3128 + _t178*_t3155 + _t2559*_t3143 - _t2560*_t3226 + _t2565*_t3227 + _t2568*_t3227 + _t2569*_t3129 + _t2573*_t3227 - _t2574*_t3143 - _t2578*_t3227 + _t2579*_t3226 - _t2581*_t3229 + _t2582*_t3143 - _t2583*_t3226 + _t2586*_t3231 + _t2588*_t3232 + _t2590*_t3143 - _t2591*_t3226 + _t2592*_t3230 + _t2594*_t3227 + _t2596*_t3233 + _t2597*_t3129 + _t2598*_t3143 - _t2599*_t3226 + _t2600*_t3231 + _t2601*_t3230 + _t2603*_t3227 + _t2605*_t3227 - _t2606*_t3233 + _t2607*_t3143 - _t2608*_t3226 + _t2609*_t3229 + _t2610*_t3226 - _t2612*_t3227 + _t2613*_t3129 - _t2614*_t3143 + _t2615*_t3226 - _t2618*_t3227 + _t2619*_t3226 - _t2620*_t3232 - _t2628*_t3143 + _t2629*_t3226 - _t2633*_t3227 + _t2634*_t3226 - _t2637*_t3227 - _t2638*_t3233 - _t2639*_t3238 + (0.4000e4 / 0.27e2)*_t2640*_t3240*_t3241 + _t2650*_t3245 + _t2654*_t3240*_t3247 + _t2656*_t3245 + _t2659*_t3240*_t3249 + (0.1280e4 / 0.9e1)*_t2660*_t3238 + _t2662*_t3238 + _t2664*_t3238 - _t2666*_t3245 - 0.1280e4 / 0.9e1*_t2969*_t3237 - _t2992*_t3235 + _t3096*_t3246 + _t3104*_t3246 - _t3115*_t3246 + _t3136*_t3221 + _t3137*_t529 + (0.29920e5 / 0.27e2)*_t3159*_t432 + _t3167*_t3222 + _t3172*_t532 + _t3176*_t3223 + _t3179*_t3224 + _t3180*_t533 + _t3184*_t3225 + _t3228*_t929 + _t3228*_t942 + _t3228*_t967)) + 0.4e1*_t1389 + 0.4e1*_t1421 + 0.4e1*_t1440 + 0.4e1*_t1453 + 0.4e1*_t1456 + 0.12e2*_t174*_t569 + 0.12e2*_t184*_t571 + 0.12e2*_t200*_t524 + 0.12e2*_t202*_t549;
  const double d4F_dna3_dgaa = _hc11[68] + _t1*(_t1018*_t210 + _t1057*_t214 + _t1486*_t3262 + _t1533*_t2737 + _t3308*_t587 + _t3347*_t600 + _t51*(-_t1459*_t3269 - _t1925*_t3271 - _t1927*_t3271 - 0.1340e4 / 0.9e1*_t2059*_t284*_t893 - _t2464*_t3264 - 0.80e2*_t2514*_t3298 - _t2526*_t288*_t3297 - 0.250e3 / 0.3e1*_t2538*_t3303 - 0.125e3 / 0.9e1*_t2545*_t3303 - 0.500e3 / 0.3e1*_t2551*_t3305 - _t285*_t3297*_t854 - _t3263*_t834 - _t3263*_t850 - _t3265*_t3266 - _t3267*_t3268 - _t3270*_t44 - _t3270*_t46 - _t3271*_t843 - _t3272*_t3273 - _t3274*_t44 - _t3274*_t46 - _t3275*_t44 - _t3275*_t46 - _t3276*_t44 - _t3276*_t46 - _t3277*_t44 - _t3277*_t46 - _t3279*_t3281 - _t3279*_t3287 - _t3281*_t3283 - _t3283*_t3287 - _t3284*_t44 - _t3284*_t46 - _t3285*_t44 - _t3285*_t46 - _t3288*_t3290 - _t3288*_t3296 - _t3289*_t3302 - _t3290*_t3292 - _t3290*_t3294 - _t3292*_t3296 - _t3294*_t3296 - _t3295*_t3302 - 0.320e3 / 0.3e1*_t3298*_t865 - _t3299*_t3300*_t3301 - 0.200e3*_t3304*_t900 - 0.100e3*_t3304*_t906 - _t3305*_t3306*_t888 - _t3305*_t882*_t883 - 0.400e3 / 0.3e1*_t3307*_t907 - 0.400e3*_t3307*_t908 - 0.5360e4 / 0.27e2*_t577*_t865*_t893) + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t2624*_t32*_t922*_t927*params->c_os[2] + (0.100e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t246*_t2642*_t299*_t312*_t32*gaa*params->c_os[4] + (0.350e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t91*_t957*gaa*params->c_os[4]*ta + (0.50e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t246*_t2642*_t312*_t32*_t91*gaa*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t2576*_t2624*_t32*_t62*_t922*params->c_os[4] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t312*_t32*_t62*_t921*gaa*params->c_os[4] + 0.40e2*_hc3[0]*_hc3[2]*_hc4[5]*_t2645*_t305*_t91*_t924*params->c_os[4]*ta + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t305*_t62*_t923*_t924*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t2624*_t32*_t62*_t922*_t927*params->c_os[4] + 0.152e3*_hc3[0]*_t305*_t315*_t923*_t924*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t2624*_t32*_t62*_t922*_t927*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[1]*_t2576*_t2624*_t32*_t63*_t922*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t2576*_t2624*_t32*_t922*params->c_os[1] + (0.682e3 / 0.9e1)*_hc3[1]*_t312*_t32*_t63*_t921*gaa*params->c_os[2] + (0.682e3 / 0.27e2)*_hc3[1]*_t312*_t32*_t921*gaa*params->c_os[1] + 0.76e2*_hc3[2]*_t305*_t63*_t923*_t924*params->c_os[2] + (0.76e2 / 0.3e1)*_hc3[2]*_t305*_t923*_t924*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t2624*_t32*_t63*_t922*_t927*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t2624*_t32*_t922*_t927*params->c_os[1] - _hc4[12]*_t3338*_t3343 + 0.40e2*_hc4[5]*_t2645*_t305*_t315*_t91*_t924*params->c_os[4]*ta - _t1111*_t3329 - _t2487*_t3309 - _t2487*_t3312 - _t2487*_t3313 - _t2487*_t3315 - _t2487*_t3324 - 0.32e2 / 0.3e1*_t2596*_t2625 - 0.16e2 / 0.9e1*_t2609*_t2625 - _t2621*_t3317 - _t2621*_t3330 - _t2621*_t3331 - _t2621*_t3332 - _t2621*_t3336 - _t2621*_t3339 + (0.32e2 / 0.3e1)*_t2624*_t32*_t922*_t927*_t940*params->c_os[2] - _t2625*_t3310 - _t2625*_t3311 - _t2625*_t3314 - _t2625*_t3321 - _t2625*_t3323 - _t2625*_t3327 - _t2625*_t3328 - 0.100e3 / 0.3e1*_t2649*_t3334 - _t2652*_t3335 - _t2653*_t3338*_t3341 - _t2657*_t3335 - 0.40e2*_t2660*_t3344 - 0.1360e4 / 0.9e1*_t303*_t344 + (0.152e3 / 0.3e1)*_t305*_t315*_t62*_t923*_t924*params->c_os[4] - _t3316*_t929 - _t3316*_t942 - _t3316*_t967 - _t3318*_t3322 - _t3318*_t3326 - _t3319*_t3320 - _t3319*_t3325 - _t3329*_t960 - _t3334*_t3340 - _t3337*_t3338*_t916 - 0.400e3 / 0.3e1*_t3342*_t978 - 0.200e3 / 0.3e1*_t3342*_t981 - _t3344*_t3345 - _t3344*_t3346 - _t926 - _t938 - _t949)) + 0.3e1*_t1487 + 0.3e1*_t1534 + 0.3e1*_t1535 + 0.3e1*_t1536 + _t2896*_t600 + _t3261*_t587;
  const double d4F_dna3_dgbb = _t1*(_t1040*_t221 + _t1057*_t224 + _t1561*_t2737 + _t3347*_t613 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t29*_t32*_t922*_t923*_t927*params->c_os[2] + (0.100e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t246*_t29*_t299*_t312*_t32*_t973*gaa*params->c_os[4] + (0.190e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t29*_t303*_t312*_t32*_t91*gaa*params->c_os[4]*ta + (0.50e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t246*_t29*_t312*_t32*_t91*_t973*gaa*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t2576*_t29*_t32*_t62*_t922*_t923*params->c_os[4] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t29*_t312*_t32*_t62*_t832*gaa*params->c_os[4] + 0.40e2*_hc3[0]*_hc3[2]*_hc4[5]*_t29*_t305*_t91*_t924*_t957*params->c_os[4]*ta + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t29*_t305*_t62*_t921*_t924*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t29*_t32*_t62*_t922*_t923*_t927*params->c_os[4] + 0.88e2*_hc3[0]*_t29*_t305*_t315*_t921*_t924*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t29*_t32*_t62*_t922*_t923*_t927*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[1]*_t2576*_t29*_t32*_t63*_t922*_t923*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t2576*_t29*_t32*_t922*_t923*params->c_os[1] + (0.154e3 / 0.9e1)*_hc3[1]*_t29*_t312*_t32*_t63*_t832*gaa*params->c_os[2] + (0.154e3 / 0.27e2)*_hc3[1]*_t29*_t312*_t32*_t832*gaa*params->c_os[1] + 0.44e2*_hc3[2]*_t29*_t305*_t63*_t921*_t924*params->c_os[2] + (0.44e2 / 0.3e1)*_hc3[2]*_t29*_t305*_t921*_t924*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t29*_t32*_t63*_t922*_t923*_t927*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t29*_t32*_t922*_t923*_t927*params->c_os[1] + 0.40e2*_hc4[5]*_t29*_t305*_t315*_t91*_t924*_t957*params->c_os[4]*ta - _t1111*_t3361 - _t1118*_t344 - 0.32e2 / 0.3e1*_t2596*_t3348 - 0.16e2 / 0.9e1*_t2609*_t3348 - 0.50e2 / 0.3e1*_t2657*_t3371 - 0.40e2*_t2660*_t3374 - 0.154e3 / 0.27e2*_t2764*_t29 - 0.50e2 / 0.3e1*_t2816*_t3366 - 0.125e3 / 0.3e1*_t2827*_t3368 - 0.125e3 / 0.18e2*_t2828*_t3368 + (0.88e2 / 0.3e1)*_t29*_t305*_t315*_t62*_t921*_t924*params->c_os[4] + (0.32e2 / 0.3e1)*_t29*_t32*_t922*_t923*_t927*_t940*params->c_os[2] - _t299*_t3340*_t3371 - _t3310*_t3348 - _t3311*_t3348 - _t3314*_t3348 - _t3320*_t3356 - _t3321*_t3348 - _t3323*_t3348 - _t3325*_t3356 - _t3327*_t3348 - _t3328*_t3348 - _t3345*_t3374 - _t3346*_t3374 - _t3348*_t3357 - _t3348*_t3359 - _t3349*_t3350 - _t3350*_t3351 - _t3350*_t3352 - _t3350*_t3358 - _t3353*_t3355 - _t3353*_t3362 - _t3353*_t3363 - _t3353*_t3364 - _t3353*_t3367 - _t3353*_t3370 - _t3354*_t929 - _t3354*_t942 - _t3354*_t967 - _t3361*_t960 - _t3365*_t3366*_t978 - _t3368*_t3369*_t916 - _t3372*_t979 - _t3372*_t982)) + 0.3e1*_t1562 + 0.3e1*_t1563 + 0.3e1*_t1564 + _t2896*_t613;
  const double d4F_dna2_dnb_dgaa = _t1*(_t1061*_t1611 + _t1148*_t600 + _t1170*_t210 + _t1198*_t214 + _t1486*_t193 + _t1533*_t202 + _t3375*_t587 + _t395*_t624 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t180*_t305*_t32*_t927*_t957*gbb*params->c_os[2] + (0.200e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t29*_t312*_t32*_t973*gaa*params->c_os[4]*ta*tb + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t180*_t246*_t299*_t312*_t32*_t836*gbb*params->c_os[4] + 0.30e2*_hc3[0]*_hc3[1]*_hc4[1]*_t29*_t303*_t312*_t32*_t91*gaa*params->c_os[4]*tb + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t345*_t91*gbb*params->c_os[4]*ta + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t29*_t312*_t32*_t91*_t973*gaa*params->c_os[4]*ta*tb + (0.50e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t180*_t246*_t312*_t32*_t836*_t91*gbb*params->c_os[4] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t180*_t237*_t312*_t32*_t62*gbb*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t180*_t2576*_t305*_t32*_t62*_t957*gbb*params->c_os[4] + (0.40e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t29*_t305*_t91*_t924*_t957*params->c_os[4]*tb + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t180*_t91*_t924*_t973*gaa*gbb*params->c_os[4]*ta + 0.24e2*_hc3[0]*_hc3[2]*_t180*_t303*_t62*_t924*gaa*gbb*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t180*_t305*_t32*_t62*_t927*_t957*gbb*params->c_os[4] + 0.72e2*_hc3[0]*_t180*_t303*_t315*_t924*gaa*gbb*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t180*_t305*_t32*_t62*_t927*_t957*gbb*params->c_os[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t180*_t237*_t312*_t32*_t63*gbb*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t180*_t237*_t312*_t32*gbb*params->c_os[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t180*_t2576*_t305*_t32*_t63*_t957*gbb*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t180*_t2576*_t305*_t32*_t957*gbb*params->c_os[1] + 0.36e2*_hc3[2]*_t180*_t303*_t63*_t924*gaa*gbb*params->c_os[2] + 0.12e2*_hc3[2]*_t180*_t303*_t924*gaa*gbb*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t180*_t305*_t32*_t63*_t927*_t957*gbb*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t180*_t305*_t32*_t927*_t957*gbb*params->c_os[1] + (0.40e2 / 0.3e1)*_hc4[1]*_t29*_t305*_t315*_t91*_t924*_t957*params->c_os[4]*tb + (0.80e2 / 0.3e1)*_hc4[5]*_t180*_t315*_t91*_t924*_t973*gaa*gbb*params->c_os[4]*ta - _t1087*_t3376 - _t1091 - _t1093 - _t1095 - _t1101 - 0.80e2 / 0.3e1*_t1102*_t3388 - _t1120 - _t1123*_t3393 - _t1123*_t3397 - _t1522*_t2111*_t3382 - _t1530*_t2842*_t3369 + 0.24e2*_t180*_t303*_t315*_t62*_t924*gaa*gbb*params->c_os[4] + (0.32e2 / 0.3e1)*_t180*_t305*_t32*_t927*_t940*_t957*gbb*params->c_os[2] - _t2109*_t3378 - _t246*_t3399*_t866 - 0.32e2 / 0.3e1*_t2596*_t2811 - 0.16e2 / 0.9e1*_t2609*_t2811 - 0.50e2 / 0.9e1*_t2657*_t3395 - _t2660*_t2809*_t3400 - _t2789*_t3380 - _t2789*_t3386 - _t2789*_t3387 - _t2789*_t3390 - _t2789*_t3391 - _t2795*_t3381 - _t2804*_t3381 - 0.20e2 / 0.3e1*_t2806*_t3409 - _t2811*_t3310 - _t2811*_t3311 - _t2811*_t3314 - _t2811*_t3321 - _t2811*_t3323 - _t2811*_t3327 - _t2811*_t3328 - _t2811*_t3357 - _t2811*_t3359 - 0.100e3 / 0.9e1*_t2815*_t974 - 0.100e3 / 0.9e1*_t2826*_t3383 - 0.125e3 / 0.9e1*_t2835*_t3398 - _t2844*_t3403*_t974 - _t299*_t3395*_t3396 - _t3320*_t3379 - _t3325*_t3379 - _t3377*_t929 - _t3377*_t942 - _t3377*_t967 - _t3384*_t3385 - _t3384*_t3389 - 0.100e3 / 0.9e1*_t3392*_t978 - 0.50e2 / 0.9e1*_t3392*_t981 - 0.125e3 / 0.18e2*_t3398*_t3407 - _t3402*_t470*gbb - _t3404*_t3405 - _t3404*_t3408)) + _t1537 + _t3410;
  const double d4F_dna2_dnb_dgbb = _t1*(_t1061*_t1640 + _t1148*_t613 + _t1189*_t221 + _t1198*_t224 + _t1561*_t202 + _t387*_t641 + _t395*_t647 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t303*_t305*_t32*_t546*_t927*gbb*params->c_os[2] + (0.200e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t345*_t478*gaa*params->c_os[4]*ta*tb + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t244*_t246*_t299*_t312*_t32*_t546*gbb*params->c_os[4] + (0.110e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t237*_t312*_t32*_t478*_t91*gaa*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t345*_t91*gaa*params->c_os[4]*ta + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t546*_t91*_t95*gbb*params->c_os[4]*ta + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t345*_t478*_t91*gaa*params->c_os[4]*ta*tb + (0.50e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t244*_t246*_t312*_t32*_t546*_t91*gbb*params->c_os[4] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t180*_t237*_t312*_t32*_t62*gaa*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t2576*_t303*_t305*_t32*_t546*_t62*gbb*params->c_os[4] + (0.40e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t303*_t305*_t478*_t91*_t924*params->c_os[4]*tb + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t345*_t546*_t91*_t924*gaa*gbb*params->c_os[4]*ta + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t180*_t303*_t305*_t62*_t924*params->c_os[4] + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t237*_t546*_t62*_t924*gaa*gbb*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t303*_t305*_t32*_t546*_t62*_t927*gbb*params->c_os[4] + (0.64e2 / 0.3e1)*_hc3[0]*_t180*_t303*_t305*_t315*_t924*params->c_os[2] + (0.88e2 / 0.3e1)*_hc3[0]*_t237*_t315*_t546*_t924*gaa*gbb*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t303*_t305*_t32*_t546*_t62*_t927*gbb*params->c_os[4] + (0.88e2 / 0.9e1)*_hc3[1]*_t180*_t237*_t312*_t32*_t63*gaa*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t180*_t237*_t312*_t32*gaa*params->c_os[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t2576*_t303*_t305*_t32*_t546*_t63*gbb*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t2576*_t303*_t305*_t32*_t546*gbb*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t180*_t303*_t305*_t63*_t924*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t180*_t303*_t305*_t924*params->c_os[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t237*_t546*_t63*_t924*gaa*gbb*params->c_os[2] + (0.44e2 / 0.9e1)*_hc3[2]*_t237*_t546*_t924*gaa*gbb*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t303*_t305*_t32*_t546*_t63*_t927*gbb*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t303*_t305*_t32*_t546*_t927*gbb*params->c_os[1] + (0.40e2 / 0.3e1)*_hc4[1]*_t303*_t305*_t315*_t478*_t91*_t924*params->c_os[4]*tb + (0.80e2 / 0.3e1)*_hc4[5]*_t315*_t345*_t546*_t91*_t924*gaa*gbb*params->c_os[4]*ta - _t1088 - _t1090*_t2967 - _t1092*_t2967 - _t1094*_t2967 - _t1098 - _t1099 - _t1100*_t2967 - _t1105*_t180 - _t1106 - _t1107 - _t1111*_t3416 - _t1113 - _t1114 - _t1115 - _t1122 - _t1130 - _t1131 - _t1132 - _t1133*_t1834*_t2649*_t645 - _t1133*_t2946*_t3419 - _t1140 - _t1142 - 0.110e3 / 0.9e1*_t1234*_t3417 - _t1263*_t3426 - 0.110e3 / 0.9e1*_t1584*_t1779*_t645 + (0.64e2 / 0.9e1)*_t180*_t303*_t305*_t315*_t62*_t924*params->c_os[4] + (0.88e2 / 0.9e1)*_t237*_t315*_t546*_t62*_t924*gaa*gbb*params->c_os[4] - _t2593*_t3414*_t547 - 0.32e2 / 0.3e1*_t2596*_t2970 - 0.16e2 / 0.9e1*_t2609*_t2970 - _t2660*_t2961*_t3400 - _t2843*_t3431 - 0.250e3 / 0.9e1*_t2904*_t3430*tb - _t2943*_t3412 - _t2943*_t3420 - 0.22e2 / 0.9e1*_t2943*_t955 - 0.88e2 / 0.9e1*_t2943*_t962 - _t2970*_t3310 - _t2970*_t3311 - _t2970*_t3314 - _t2970*_t3321 - _t2970*_t3327 - _t2970*_t3328 - _t2970*_t3357 - _t2970*_t3359 - _t2985*_t3421 - _t2988*_t3422 - _t299*_t3337*_t3428 - _t2998*_t3421 - _t2999*_t3422 + (0.32e2 / 0.3e1)*_t303*_t305*_t32*_t546*_t927*_t940*gbb*params->c_os[2] - 0.40e2 / 0.3e1*_t3114*_t3434 - _t3320*_t3413 - _t3325*_t3413 - _t3343*_t3435*tb - _t3411*_t929 - _t3411*_t942 - _t3411*_t967 - _t3415*_t946 - _t3415*_t952 - _t3416*_t960 - 0.100e3 / 0.9e1*_t3418*_t645 - _t3424*_t3425 - _t3425*_t3427 - 0.125e3 / 0.9e1*_t3428*_t3429 - _t3432*_t3433 - 0.20e2 / 0.9e1*_t3434*_t3436 - _t3434*_t3437*_t431)) + _t1565 + _t3438;
  const double d4F_dna_dnb2_dgaa = _t1*(_t1148*_t624 + _t1289*_t210 + _t1308*_t214 + _t154*_t1663 + _t1611*_t551 + _t560*_t587 + _t571*_t600 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t345*_t534*_t536*_t927*gaa*params->c_os[2] + (0.200e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t244*_t312*_t32*_t546*gbb*params->c_os[4]*ta*tb + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t32*_t345*_t478*_t480*_t531*gaa*params->c_os[4] + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t180*_t312*_t32*_t345*_t91*gaa*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t546*_t91*_t95*gbb*params->c_os[4]*tb + (0.50e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t32*_t345*_t478*_t480*_t91*gaa*params->c_os[4] + (0.110e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t244*_t312*_t32*_t472*_t91*gbb*params->c_os[4]*ta + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t244*_t312*_t32*_t546*_t91*gbb*params->c_os[4]*ta*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t2576*_t32*_t345*_t534*_t536*_t62*gaa*params->c_os[4] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t312*_t32*_t472*_t62*_t95*gbb*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t345*_t546*_t91*_t924*gaa*gbb*params->c_os[4]*tb + (0.40e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t244*_t534*_t536*_t91*_t924*params->c_os[4]*ta + (0.88e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t345*_t472*_t62*_t924*gaa*gbb*params->c_os[4] + (0.64e2 / 0.9e1)*_hc3[0]*_hc3[2]*_t534*_t536*_t62*_t924*_t95*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t32*_t345*_t534*_t536*_t62*_t927*gaa*params->c_os[4] + (0.88e2 / 0.3e1)*_hc3[0]*_t315*_t345*_t472*_t924*gaa*gbb*params->c_os[2] + (0.64e2 / 0.3e1)*_hc3[0]*_t315*_t534*_t536*_t924*_t95*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t32*_t345*_t534*_t536*_t62*_t927*gaa*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[1]*_t2576*_t32*_t345*_t534*_t536*_t63*gaa*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t2576*_t32*_t345*_t534*_t536*gaa*params->c_os[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t312*_t32*_t472*_t63*_t95*gbb*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t312*_t32*_t472*_t95*gbb*params->c_os[1] + (0.44e2 / 0.3e1)*_hc3[2]*_t345*_t472*_t63*_t924*gaa*gbb*params->c_os[2] + (0.44e2 / 0.9e1)*_hc3[2]*_t345*_t472*_t924*gaa*gbb*params->c_os[1] + (0.32e2 / 0.3e1)*_hc3[2]*_t534*_t536*_t63*_t924*_t95*params->c_os[2] + (0.32e2 / 0.9e1)*_hc3[2]*_t534*_t536*_t924*_t95*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t32*_t345*_t534*_t536*_t63*_t927*gaa*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t32*_t345*_t534*_t536*_t927*gaa*params->c_os[1] + (0.80e2 / 0.3e1)*_hc4[1]*_t315*_t345*_t546*_t91*_t924*gaa*gbb*params->c_os[4]*tb + (0.40e2 / 0.3e1)*_hc4[5]*_t244*_t315*_t534*_t536*_t91*_t924*params->c_os[4]*ta - 0.80e2 / 0.9e1*_t1103*_t2966 - 0.80e2 / 0.9e1*_t1112*_t1243 - _t1138*_t3426 - _t1141*_t3012 - _t1223*_t3376 - _t1226 - _t1227 - _t1228 - _t1231 - _t1232 - _t1233 - _t1238 - _t1239 - _t1240 - _t1244 - _t1245 - _t1246 - _t1248 - _t1254 - _t1255 - _t1256 - _t1267 - _t1270 - _t1409*_t2961*_t3114 - _t1587*_t3450 - 0.22e2 / 0.9e1*_t1589*_t1866*_t954 - _t1590*_t1867 - 0.44e2 / 0.9e1*_t1599*_t1866*_t334 - _t1867*_t334*_t3447 - 0.16e2 / 0.9e1*_t2609*_t2990 - _t2936*_t3439 - _t2945*_t3455*_t503 - _t2945*_t3456*_t503 - _t2947*_t3439 - _t2956*_t3412 - _t2956*_t3420 - 0.88e2 / 0.9e1*_t2956*_t962 - _t2990*_t3310 - _t2990*_t3311 - _t2990*_t3314 - _t2990*_t3321 - _t2990*_t3327 - _t2990*_t3328 - 0.250e3 / 0.9e1*_t3005*_t3459 - _t3023*_t3431 - 0.20e2 / 0.3e1*_t3025*_t3468 + (0.88e2 / 0.9e1)*_t315*_t345*_t472*_t62*_t924*gaa*gbb*params->c_os[4] + (0.64e2 / 0.9e1)*_t315*_t534*_t536*_t62*_t924*_t95*params->c_os[4] + (0.32e2 / 0.3e1)*_t32*_t345*_t534*_t536*_t927*_t940*gaa*params->c_os[2] - _t3320*_t3441 - _t3325*_t3441 - _t3325*_t3451*_t541 - _t3432*_t3463 - _t3433*_t545 - 0.80e2 / 0.3e1*_t3442*_t541 - _t3443*_t3444 - _t3445*_t3446 - _t3448*_t3449 - _t3448*_t3452 - _t3450*_t755 - _t3453*_t3454 - _t3454*_t3457 - _t3455*_t3458 - _t3456*_t3458 - _t3459*_t3460 - _t3459*_t3464 - _t3459*_t3465 - _t3466*_t3467)) + _t1667 + _t3410;
  const double d4F_dna_dnb2_dgbb = _t1*(_t1148*_t647 + _t1303*_t221 + _t1308*_t224 + _t149*_t1697 + _t154*_t1707 + _t1640*_t551 + _t3469*_t641 + _t571*_t613 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1410*_t32*_t536*_t927*_t95*gaa*params->c_os[2] + (0.200e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1415*_t28*_t312*_t32*gbb*params->c_os[4]*ta*tb + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t1317*_t312*_t32*_t480*_t531*_t95*gaa*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t546*_t91*_t95*gaa*params->c_os[4]*tb + (0.50e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t1317*_t312*_t32*_t480*_t91*_t95*gaa*params->c_os[4] + 0.30e2*_hc3[0]*_hc3[1]*_hc4[5]*_t28*_t312*_t32*_t534*_t91*gbb*params->c_os[4]*ta + (0.100e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t1415*_t28*_t312*_t32*_t91*gbb*params->c_os[4]*ta*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1410*_t2576*_t32*_t536*_t62*_t95*gaa*params->c_os[4] + (0.176e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t312*_t32*_t472*_t62*_t95*gaa*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t1415*_t91*_t924*_t95*gaa*gbb*params->c_os[4]*tb + (0.40e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t1410*_t28*_t536*_t91*_t924*params->c_os[4]*ta + 0.24e2*_hc3[0]*_hc3[2]*_t534*_t62*_t924*_t95*gaa*gbb*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1410*_t32*_t536*_t62*_t927*_t95*gaa*params->c_os[4] + 0.72e2*_hc3[0]*_t315*_t534*_t924*_t95*gaa*gbb*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1410*_t32*_t536*_t62*_t927*_t95*gaa*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[1]*_t1410*_t2576*_t32*_t536*_t63*_t95*gaa*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t1410*_t2576*_t32*_t536*_t95*gaa*params->c_os[1] + (0.88e2 / 0.9e1)*_hc3[1]*_t312*_t32*_t472*_t63*_t95*gaa*params->c_os[2] + (0.88e2 / 0.27e2)*_hc3[1]*_t312*_t32*_t472*_t95*gaa*params->c_os[1] + 0.36e2*_hc3[2]*_t534*_t63*_t924*_t95*gaa*gbb*params->c_os[2] + 0.12e2*_hc3[2]*_t534*_t924*_t95*gaa*gbb*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1410*_t32*_t536*_t63*_t927*_t95*gaa*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t1410*_t32*_t536*_t927*_t95*gaa*params->c_os[1] + (0.80e2 / 0.3e1)*_hc4[1]*_t1415*_t315*_t91*_t924*_t95*gaa*gbb*params->c_os[4]*tb + (0.40e2 / 0.3e1)*_hc4[5]*_t1410*_t28*_t315*_t536*_t91*_t924*params->c_os[4]*ta - _t106*_t1108*_t1409*_t2044 - _t1090*_t3087 - _t1092*_t3087 - _t1094*_t3087 - _t1100*_t3087 - _t1111*_t3475 - _t1224 - _t1251 - _t1252*_t3393 - _t1252*_t3397 - _t1345*_t3480*_t480 - _t1409*_t3090*_t3114 + (0.32e2 / 0.3e1)*_t1410*_t32*_t536*_t927*_t940*_t95*gaa*params->c_os[2] - _t1584*_t1702*_t3474 - _t1608*_t3110*_t3425*_t959 - _t2097*_t3471 - _t235*_t3483*gaa - 0.32e2 / 0.3e1*_t2596*_t3094 - 0.16e2 / 0.9e1*_t2609*_t3094 - 0.100e3 / 0.9e1*_t2975*_t3110 - _t3085*_t3467 - _t3094*_t3310 - _t3094*_t3311 - _t3094*_t3314 - _t3094*_t3321 - _t3094*_t3323 - _t3094*_t3327 - _t3094*_t3328 - _t3094*_t3357 - _t3094*_t3359 - _t3096*_t3478 - _t3104*_t3478 + 0.24e2*_t315*_t534*_t62*_t924*_t95*gaa*gbb*params->c_os[4] - _t3320*_t3472 - _t3325*_t3472 - _t3380*_t3473 - _t3385*_t3476 - _t3386*_t3473 - _t3387*_t3473 - _t3389*_t3476 - _t3390*_t3473 - _t3391*_t3473 - _t3396*_t3477*_t531 - _t3405*_t3486 - _t3437*_t3486 - _t3455*_t3477*_t959 - _t3460*_t3481 - _t3464*_t3481 - _t3465*_t3481 - _t3470*_t929 - _t3470*_t942 - _t3470*_t967 - _t3475*_t960 - _t3484*_t3485)) + _t1711 + _t3438;
  const double d4F_dnb3_dgaa = _t1*(_t1422*_t1663 + _t1439*_t210 + _t1455*_t214 + _t3497*_t624 + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1401*_t1402*_t28*_t32*_t927*params->c_os[2] + (0.100e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t1415*_t28*_t312*_t32*_t480*_t531*gbb*params->c_os[4] + (0.190e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t28*_t312*_t32*_t534*_t91*gbb*params->c_os[4]*tb + (0.50e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t1415*_t28*_t312*_t32*_t480*_t91*gbb*params->c_os[4] + (0.308e3 / 0.27e2)*_hc3[0]*_hc3[1]*_t1314*_t28*_t312*_t32*_t62*gbb*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1401*_t1402*_t2576*_t28*_t32*_t62*params->c_os[4] + 0.40e2*_hc3[0]*_hc3[2]*_hc4[1]*_t1410*_t28*_t536*_t91*_t924*params->c_os[4]*tb + (0.88e2 / 0.3e1)*_hc3[0]*_hc3[2]*_t1400*_t28*_t536*_t62*_t924*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1401*_t1402*_t28*_t32*_t62*_t927*params->c_os[4] + 0.88e2*_hc3[0]*_t1400*_t28*_t315*_t536*_t924*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1401*_t1402*_t28*_t32*_t62*_t927*params->c_os[4] + (0.154e3 / 0.9e1)*_hc3[1]*_t1314*_t28*_t312*_t32*_t63*gbb*params->c_os[2] + (0.154e3 / 0.27e2)*_hc3[1]*_t1314*_t28*_t312*_t32*gbb*params->c_os[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t1401*_t1402*_t2576*_t28*_t32*_t63*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t1401*_t1402*_t2576*_t28*_t32*params->c_os[1] + 0.44e2*_hc3[2]*_t1400*_t28*_t536*_t63*_t924*params->c_os[2] + (0.44e2 / 0.3e1)*_hc3[2]*_t1400*_t28*_t536*_t924*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1401*_t1402*_t28*_t32*_t63*_t927*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t1401*_t1402*_t28*_t32*_t927*params->c_os[1] + 0.40e2*_hc4[1]*_t1410*_t28*_t315*_t536*_t91*_t924*params->c_os[4]*tb - _hc4[3]*_t3057*_t3343 - _t1119*_t1250 - _t1235*_t3489 - _t1243*_t3489 - _t1395*_t3057*_t3337 + (0.88e2 / 0.3e1)*_t1400*_t28*_t315*_t536*_t62*_t924*params->c_os[4] + (0.32e2 / 0.3e1)*_t1401*_t1402*_t28*_t32*_t927*_t940*params->c_os[2] - _t1418*_t3053 - _t1419*_t3053 - 0.32e2 / 0.3e1*_t2596*_t3082 - 0.16e2 / 0.9e1*_t2609*_t3082 - _t3057*_t3105*_t3341 - _t3080*_t3355 - _t3080*_t3362 - _t3080*_t3363 - _t3080*_t3364 - _t3080*_t3367 - _t3080*_t3370 - _t3082*_t3310 - _t3082*_t3311 - _t3082*_t3314 - _t3082*_t3321 - _t3082*_t3323 - _t3082*_t3327 - _t3082*_t3328 - _t3082*_t3357 - _t3082*_t3359 - _t3085*_t3496 - 0.154e3 / 0.27e2*_t3088*_t3376 - _t3089*_t3349 - _t3089*_t3351 - _t3089*_t3352 - _t3089*_t3358 - _t3111*_t3490 - _t3111*_t3491 - _t3111*_t3492 - _t3111*_t3493 - _t3320*_t3488 - _t3325*_t3488 - _t3346*_t3495 - _t3487*_t929 - _t3487*_t942 - _t3487*_t967 - _t3494*_t3495)) + _t1311*_t624 + 0.3e1*_t1664 + 0.3e1*_t1665 + 0.3e1*_t1666;
  const double d4F_dnb3_dgbb = _hc12[68] + _t1*(_t1422*_t1707 + _t1452*_t221 + _t1455*_t224 + _t1697*_t3499 + _t3497*_t647 + _t3529*_t641 + _t61*(-_t1315*_t3263 - _t1323*_t3505 - _t1329*_t3263 - _t1341*_t3512 - _t1354*_t3512 - _t1356*_t3513 - _t1361*_t3527*_t882 - _t1366*_t3306*_t3527 - 0.5360e4 / 0.27e2*_t1371*_t3188*_t631 - 0.1340e4 / 0.9e1*_t1371*_t3523*_t512 - 0.100e3*_t1380*_t1384*_t2140 - 0.200e3*_t1382*_t2140 - 0.400e3 / 0.3e1*_t1386*_t3528 - 0.400e3*_t1387*_t3528 - _t1668*_t3503 - _t1900*_t3202*_t3524 - _t2031*_t3505 - _t2033*_t3505 - 0.500e3 / 0.3e1*_t2253*_t3527 - _t2386*_t3513 - _t3141*_t3500 - _t3195*_t3524*_t517 - _t3198*_t3524*_t520 - 0.80e2*_t3201*_t3524 - _t3203*_t3299*_t3525 - 0.250e3 / 0.3e1*_t3212*_t3527 - 0.125e3 / 0.9e1*_t3219*_t3527 - _t3265*_t3501 - _t3267*_t3502 - _t3272*_t3506 - _t3504*_t54 - _t3504*_t56 - _t3507*_t54 - _t3507*_t56 - _t3508*_t54 - _t3508*_t56 - _t3509*_t54 - _t3509*_t56 - _t3510*_t54 - _t3510*_t56 - _t3514*_t54 - _t3514*_t56 - _t3515*_t54 - _t3515*_t56 - _t3516*_t3518 - _t3516*_t3522 - _t3517*_t3526 - _t3518*_t3519 - _t3518*_t3520 - _t3519*_t3522 - _t3520*_t3522 - _t3521*_t3526) + _t66*(0.32e2*_hc3[0]*_hc3[1]*_hc3[2]*_t1401*_t32*_t3236*_t927*params->c_os[2] + (0.100e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t32*_t3239*_t480*_t531*gbb*params->c_os[4] + (0.350e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t1410*_t312*_t32*_t91*gbb*params->c_os[4]*tb + (0.50e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t32*_t3239*_t480*_t91*gbb*params->c_os[4] + (0.1364e4 / 0.27e2)*_hc3[0]*_hc3[1]*_t1400*_t312*_t32*_t62*gbb*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_t1401*_t2576*_t32*_t3236*_t62*params->c_os[4] + 0.40e2*_hc3[0]*_hc3[2]*_hc4[1]*_t3242*_t536*_t91*_t924*params->c_os[4]*tb + (0.152e3 / 0.3e1)*_hc3[0]*_hc3[2]*_t1402*_t536*_t62*_t924*params->c_os[4] + (0.32e2 / 0.9e1)*_hc3[0]*_hc3[3]*_t1401*_t32*_t3236*_t62*_t927*params->c_os[4] + 0.152e3*_hc3[0]*_t1402*_t315*_t536*_t924*params->c_os[2] + (0.32e2 / 0.3e1)*_hc3[1]*_hc3[2]*_t1401*_t32*_t3236*_t62*_t927*params->c_os[4] + (0.682e3 / 0.9e1)*_hc3[1]*_t1400*_t312*_t32*_t63*gbb*params->c_os[2] + (0.682e3 / 0.27e2)*_hc3[1]*_t1400*_t312*_t32*gbb*params->c_os[1] + (0.80e2 / 0.3e1)*_hc3[1]*_t1401*_t2576*_t32*_t3236*_t63*params->c_os[2] + (0.80e2 / 0.9e1)*_hc3[1]*_t1401*_t2576*_t32*_t3236*params->c_os[1] + 0.76e2*_hc3[2]*_t1402*_t536*_t63*_t924*params->c_os[2] + (0.76e2 / 0.3e1)*_hc3[2]*_t1402*_t536*_t924*params->c_os[1] + (0.16e2 / 0.3e1)*_hc3[3]*_t1401*_t32*_t3236*_t63*_t927*params->c_os[2] + (0.16e2 / 0.9e1)*_hc3[3]*_t1401*_t32*_t3236*_t927*params->c_os[1] + 0.40e2*_hc4[1]*_t315*_t3242*_t536*_t91*_t924*params->c_os[4]*tb - _t1235*_t3533 - _t1243*_t3533 - 0.400e3 / 0.3e1*_t1266*_t3535 - 0.200e3 / 0.3e1*_t1269*_t3535 + (0.32e2 / 0.3e1)*_t1401*_t32*_t3236*_t927*_t940*params->c_os[2] + (0.152e3 / 0.3e1)*_t1402*_t315*_t536*_t62*_t924*params->c_os[4] - _t1403 - _t1407 - _t1408 - 0.32e2 / 0.3e1*_t2596*_t3237 - 0.16e2 / 0.9e1*_t2609*_t3237 - _t3134*_t3241*_t3337 - _t3134*_t3247*_t3341 - _t3134*_t3249*_t3343 - _t3158*_t3309 - _t3158*_t3312 - _t3158*_t3313 - _t3158*_t3315 - _t3158*_t3324 - _t3234*_t3317 - _t3234*_t3330 - _t3234*_t3331 - _t3234*_t3332 - _t3234*_t3336 - _t3234*_t3339 - _t3237*_t3310 - _t3237*_t3311 - _t3237*_t3314 - _t3237*_t3321 - _t3237*_t3323 - _t3237*_t3327 - _t3237*_t3328 - _t3243*_t3496 - _t3320*_t3532 - _t3322*_t3531 - _t3325*_t3532 - _t3326*_t3531 - _t3346*_t3536 - _t3490*_t3534 - _t3491*_t3534 - _t3492*_t3534 - _t3493*_t3534 - _t3494*_t3536 - 0.1360e4 / 0.9e1*_t3511*_t432 - _t3530*_t929 - _t3530*_t942 - _t3530*_t967)) + _t1311*_t647 + 0.3e1*_t1698 + 0.3e1*_t1708 + 0.3e1*_t1709 + 0.3e1*_t1710 + _t3498*_t641;
  const double d4F_dna3_dta = _hc11[66] + _t1*(_t1018*_t228 + _t1057*_t229 + _t1742*_t3262 + _t1759*_t2737 + _t3308*_t667 + _t3347*_t674 + _t51*(-0.6560e4 / 0.9e1*_t1522*_t664 - 0.6560e4 / 0.27e2*_t1522*_t891 - _t1714*_t3538 - _t1721*_t3544 - _t1727*_t3552 - _t2344*_t3553*_t894 - _t2456*_t3540 - _t2493*_t3539*_t882 - _t2495*_t3557 - _t2504*_t3565 - _t2507*_t3567 - 0.500e3 / 0.27e2*_t2511*_t3539 - _t2512*_t3568 - 0.512e3 / 0.27e2*_t2526*_t3554 - _t2530*_t3573*_t901 - 0.2000e4 / 0.3e1*_t2532*_t3574 - 0.2000e4 / 0.9e1*_t2534*_t3574 - _t2539*_t3568 - 0.1600e4 / 0.3e1*_t2544*_t3576 - 0.800e3 / 0.9e1*_t2547*_t3576 - 0.4000e4 / 0.9e1*_t2548*_t3571 - 0.4000e4 / 0.3e1*_t2552*_t3571 - 0.2000e4 / 0.3e1*_t268*_t3570 - 0.9440e4 / 0.27e2*_t286*_t895 - 0.1300e4*_t3394*_t898 - _t3537*_t654 - _t3542*_t864 - _t3542*_t876 - _t3543*_t83*_t864 - _t3543*_t877 - _t3545*_t658 - _t3547*_t3548 - _t3547*_t3563 - _t3548*_t3549 - _t3549*_t3563 - _t3550*_t3551 - _t3550*_t3562 - _t3551*_t3572 - _t3554*_t3555*_t3556 - _t3554*_t3559*_t3560 - 0.512e3 / 0.9e1*_t3554*_t3561 - _t3558*_t872 - _t3562*_t3572 - 0.2600e4 / 0.3e1*_t3564*_t884 - 0.1300e4 / 0.9e1*_t3564*_t889 - _t3566*_t885 - 0.1000e4 / 0.3e1*_t3570*_t905 - 0.400e3*_t3573*_t3575 - _t3573*_t3577*_t904 - 0.800e3*_t3576*_t3578 - _t831 - _t857 - _t859) + _t66*((0.160e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t2642*_t299*_t305*_t312*_t32*params->c_os[4]*ta + (0.256e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t305*_t312*_t32*_t91*_t957*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t2642*_t305*_t312*_t32*_t91*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t2645*_t91*_t922*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[5]*_t2645*_t315*_t91*_t922*_t924*params->c_os[4] - 0.200e3*_hc4[9]*_t3589*_t3593 - 0.32e2 / 0.9e1*_t1520*_t3587*_t954 - 0.1756e4 / 0.9e1*_t1521*_t863 - 0.580e3 / 0.3e1*_t1560*_t3383 - _t1744*_t3538 - _t1745*_t3544 - _t1746*_t3552 - _t2110*_t3579*_t958 - _t2554*_t3540 - _t2555*_t3557 - _t2556*_t3565 - _t2557*_t3567 - _t2558*_t3568 - _t2652*_t3584 - _t2657*_t3584 - _t340*_t3587*_t3591 - _t3537*_t669 - _t3545*_t670 - _t3558*_t919 - _t3566*_t920 - _t3581*_t3586*_t975 - _t3582*_t3583 - _t3582*_t3585 - 0.64e2 / 0.3e1*_t3587*_t3588 - 0.200e3 / 0.3e1*_t3589*_t3590 - _t3589*_t3594*_t3595 - _t912 - _t915 - 0.256e3 / 0.3e1*_t970)) + 0.3e1*_t1743 + 0.3e1*_t1760 + 0.3e1*_t1761 + 0.3e1*_t1762 + _t2896*_t674 + _t3261*_t667;
  const double d4F_dna3_dtb = _t1*(_t1040*_t232 + _t1057*_t233 + _t1788*_t2737 + _t3347*_t691 + _t66*((0.160e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t305*_t312*_t32*_t36*_t957*params->c_os[4]*ta + (0.176e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t305*_t312*_t32*_t36*_t91*_t921*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t305*_t312*_t32*_t36*_t91*_t957*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t36*_t91*_t922*_t923*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[1]*_t315*_t36*_t91*_t922*_t923*_t924*params->c_os[4] - _t1766*_t841 - _t1770*_t881 - _t1772*_t899 - _t1774*_t887 - _t1775*_t881 - 0.760e3 / 0.3e1*_t1783*_t2819 - _t1787*_t972 - _t2083*_t3604 - 0.880e3 / 0.9e1*_t237*_t684*ta - 0.616e3 / 0.9e1*_t2769*_t343*_t688 - 0.400e3 / 0.3e1*_t2836*_t3615 - _t2838*_t3594*_t3616 - 0.200e3 / 0.3e1*_t2841*_t3617*_t974 - _t3583*_t3606 - _t3585*_t3606 - _t3591*_t3610 - _t3596*_t837*_t838 - _t3597*_t838*_t866 - _t3598*_t874 - _t3599*_t3600 - _t3600*_t3601 - _t3602*_t886 - _t3603*_t874 - _t3604*_t3605 - _t3607*_t3608 - _t3607*_t3609 - _t3610*_t3611 - _t3612*_t931 - 0.200e3 / 0.3e1*_t3614*_t975 - _t680*_t830*ta - _t686*_t856*ta)) + 0.3e1*_t1789 + 0.3e1*_t1790 + 0.3e1*_t1791 + _t2896*_t691;
  const double d4F_dna2_dnb_dta = _t1*(_t1061*_t1814 + _t1148*_t674 + _t1170*_t228 + _t1198*_t229 + _t1742*_t193 + _t1759*_t202 + _t3375*_t667 + _t395*_t707 + _t66*((0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t29*_t305*_t312*_t32*_t973*params->c_os[4]*tb + (0.320e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t180*_t299*_t312*_t32*_t836*gaa*gbb*params->c_os[4]*ta + (0.112e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t345*_t91*gaa*gbb*params->c_os[4] + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t29*_t305*_t312*_t32*_t91*_t973*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t180*_t312*_t32*_t836*_t91*gaa*gbb*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t180*_t305*_t91*_t924*_t973*gbb*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[5]*_t180*_t305*_t315*_t91*_t924*_t973*gbb*params->c_os[4] - _t1064 - _t1065*_t1066*_t403 - _t1070 - _t1072 - _t1074*_t3618 - 0.50e2*_t1080*_t1601 - _t1083*_t3618 - 0.112e3 / 0.3e1*_t1103*_t183*_t2110 - _t1121*_t3624 - 0.140e3 / 0.3e1*_t1124*_t3635 - 0.800e3 / 0.9e1*_t1134*_t3640 - 0.40e2*_t1138*_t1560*_t1842 - 0.80e2*_t1138*_t3634*gbb - 0.112e3 / 0.3e1*_t1598*_t969 - 0.200e3*_t1601*_t2755 - 0.125e3 / 0.27e2*_t1729*_t2742 - 0.250e3 / 0.9e1*_t1729*_t2748 - 0.125e3 / 0.9e1*_t1729*_t2762 - 0.200e3 / 0.9e1*_t1729*_t3641 - _t1752*_t1756*_t3637*params->c_os[4] - _t1752*_t2655*_t288*_t3628 - _t1753*_t288*_t3392 - 0.160e3 / 0.9e1*_t1755*_t3392*ta - 0.200e3 / 0.9e1*_t1756*_t3407*gaa - _t2752*_t3620 - _t2757*_t3619 - _t2760*_t3620 - _t2763*_t3619 - _t3591*_t3645 - _t3611*_t3645 - _t3622*_t3623 - _t3622*_t3627 - _t3625*_t3626 - _t3625*_t3633 - _t3628*_t3629*_t3630 - 0.280e3 / 0.3e1*_t3631*_t3632 - _t3636*_t3637*_t3639 - 0.200e3 / 0.3e1*_t3642*_t3643 - 0.100e3 / 0.9e1*_t3642*_t3644 - _t3645*_t3646)) + _t1763 + _t3647;
  const double d4F_dna2_dnb_dtb = _t1*(_t1061*_t1845 + _t1148*_t691 + _t1189*_t232 + _t1198*_t233 + _t1788*_t202 + _t387*_t726 + _t395*_t731 + _t66*((0.320e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t345*_t478*gaa*gbb*params->c_os[4]*ta + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t303*_t305*_t312*_t32*_t531*_t712*params->c_os[4]*tb + (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t237*_t312*_t32*_t478*_t91*gaa*gbb*params->c_os[4] + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t29*_t303*_t305*_t312*_t32*_t91*params->c_os[4] + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t303*_t305*_t312*_t32*_t712*_t91*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t345*_t478*_t91*gaa*gbb*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t303*_t305*_t478*_t91*_t924*gbb*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[1]*_t303*_t305*_t315*_t478*_t91*_t924*gbb*params->c_os[4] - _t1068 - _t1077 - _t1079 - _t1081 - _t1084 - _t1108*_t3417*_t3658 - _t1110*_t1540 - _t1116*_t29 - _t1118*_t3663 - _t1125*_t1263*_t3662 - _t1133*_t29*_t3668 - _t1133*_t3017*_t717 - _t1203*_t428 - _t1210*_t428 - _t1211*_t428 - _t1214*_t3650 - 0.200e3 / 0.9e1*_t1217*_t3649 - _t1220*_t3650 - 0.160e3 / 0.9e1*_t1265*_t2982*_t717 - 0.80e2 / 0.9e1*_t1268*_t317*_t3666 - 0.220e3 / 0.9e1*_t1269*_t1779*_t717 - _t1584*_t3657*_t3658 - 0.400e3 / 0.9e1*_t1834*_t3632 - _t1837*_t856*gaa - 0.200e3 / 0.27e2*_t1840*_t2901 - 0.64e2 / 0.3e1*_t2660*_t3675*_t3676 - 0.125e3 / 0.27e2*_t270*_t3648 - 0.200e3 / 0.9e1*_t2904*_t3429*_t3672 - 0.800e3 / 0.9e1*_t2907*_t3649 - _t2912*_t3652 - _t2914*_t3653 - _t2916*_t3652 - _t2920*_t3653 - _t2921*_t3653 - _t2945*_t3660*_t3661 - 0.400e3 / 0.9e1*_t3010*_t346*_t717 - 0.200e3 / 0.9e1*_t3019*_t3673 - _t306*_t3423*_t3662*_t976 - 0.80e2 / 0.9e1*_t3096*_t324*_t717 - 0.160e3 / 0.9e1*_t3418*_t3659 - _t3424*_t3664 - _t3427*_t3664 - 0.400e3 / 0.9e1*_t3430*_t3673 - _t3435*_t3677*gbb - _t3591*_t3678 - _t3646*_t3678 - _t3651*_t3654 - _t3651*_t3655 - _t3651*_t3656 - _t3665*_t3666*_t3667 - _t3670*_t3671 - _t3670*_t3674)) + _t1792 + _t3679;
  const double d4F_dna_dnb2_dta = _t1*(_t1148*_t707 + _t1289*_t228 + _t1308*_t229 + _t154*_t1872 + _t1814*_t551 + _t560*_t667 + _t571*_t674 + _t66*((0.320e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t244*_t312*_t32*_t546*gaa*gbb*params->c_os[4]*tb + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t299*_t312*_t32*_t534*_t536*_t652*params->c_os[4]*ta + (0.176e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t244*_t312*_t32*_t472*_t91*gaa*gbb*params->c_os[4] + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t28*_t312*_t32*_t534*_t536*_t91*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t244*_t312*_t32*_t546*_t91*gaa*gbb*params->c_os[4]*tb + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t312*_t32*_t534*_t536*_t652*_t91*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t244*_t534*_t536*_t91*_t924*gaa*params->c_os[4] - _hc4[1]*_t3007*_t3697*_t402 - _hc4[10]*_t1258*_t1261*_t652 - _hc4[2]*_t3593*_t3699 + (0.64e2 / 0.3e1)*_hc4[5]*_t244*_t315*_t534*_t536*_t91*_t924*gaa*params->c_os[4] - _hc4[7]*_t3677*_t3698 - _t1063*_t1204 - _t1069*_t1204 - _t1071*_t1204 - _t1074*_t3682 - 0.200e3 / 0.9e1*_t1080*_t3681 - _t1083*_t3682 - _t1125*_t1138*_t1806*_t520 - _t1139*_t1608*_t3630*tb - _t1205*_t2902*_t3680 - _t1209 - _t1213 - _t1216 - _t1218 - _t1221 - _t1241*_t329*_t3691 - _t1247*_t3691 - _t1250*_t3624 - _t1257*_t1262*tb - _t1335*_t1809*gbb - 0.200e3 / 0.27e2*_t1793*_t2977 - _t1808*_t3623*_t541 - _t1808*_t3667*_t3696 - 0.220e3 / 0.9e1*_t1813*_t1866 - _t2652*_t3693*_t541 - _t2912*_t3686 - _t2914*_t3687 - _t2916*_t3686 - _t2920*_t3687 - _t2921*_t3687 - _t2960*_t3019*_t3697 - _t2977*_t3684*_t404 - 0.400e3 / 0.9e1*_t3004*_t3698 - _t3011*_t3684*_t402 - _t3014*_t3453*_t3630 - 0.160e3 / 0.9e1*_t3014*_t3694 - _t3446*_t3701 - _t3449*_t3688 - _t3452*_t3688 - 0.64e2 / 0.3e1*_t3463*_t671 - _t3466*_t3646*_t671 - _t3592*_t3699*_t3700 - 0.400e3 / 0.9e1*_t3631*_t3695 - _t3654*_t3685 - _t3655*_t3685 - _t3656*_t3685 - _t3689*_t3690 - _t3689*_t3692 - _t3693*_t3696*_t980)) + _t1876 + _t3647;
  const double d4F_dna_dnb2_dtb = _t1*(_t1148*_t731 + _t1303*_t232 + _t1308*_t233 + _t149*_t1901 + _t154*_t1913 + _t1845*_t551 + _t3469*_t726 + _t571*_t691 + _t66*((0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1415*_t28*_t312*_t32*_t536*params->c_os[4]*ta + (0.320e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t1317*_t312*_t32*_t531*_t95*gaa*gbb*params->c_os[4]*tb + (0.112e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t546*_t91*_t95*gaa*gbb*params->c_os[4] + (0.160e3 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t1317*_t312*_t32*_t91*_t95*gaa*gbb*params->c_os[4]*tb + (0.80e2 / 0.9e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t1415*_t28*_t312*_t32*_t536*_t91*params->c_os[4]*ta + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t1415*_t536*_t91*_t924*_t95*gaa*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[1]*_t1415*_t315*_t536*_t91*_t924*_t95*gaa*params->c_os[4] - 0.200e3 / 0.9e1*_hc4[7]*_t1258*_t3726 - _t1121*_t3663 - _t1203*_t434 - _t1205*_t3055*_t3702 - _t1208*_t403 - _t1210*_t434 - _t1211*_t434 - _t1214*_t3703 - 0.50e2*_t1217*_t1636 - _t1220*_t3703 - _t1242*_t3710 - 0.140e3 / 0.3e1*_t1253*_t3668 - _t1584*_t3710 - 0.200e3*_t1636*_t2907 - 0.280e3 / 0.3e1*_t1834*_t3695 - 0.200e3 / 0.9e1*_t1889*_t3102 - 0.200e3 / 0.3e1*_t1889*_t3107 - _t1892*_t3109 - _t3061*_t3706 - 0.250e3 / 0.9e1*_t3064*_t3708 - _t3065*_t3706 - 0.125e3 / 0.9e1*_t3066*_t3708 - _t3093*_t3716 - _t3096*_t3717*tb - _t3103*_t3716 - _t3591*_t3729 - _t3611*_t3729 - _t3623*_t3713 - _t3626*_t3719 - _t3627*_t3713 - _t3633*_t3719 - _t3646*_t3729 - _t3671*_t3727 - _t3674*_t3727 - _t3705*_t3707 - _t3705*_t3709 - _t3717*_t3720 - 0.80e2*_t3723*_t3724 - 0.40e2*_t3724*_t3725 - 0.400e3 / 0.9e1*_t3727*_t3728)) + _t1917 + _t3679;
  const double d4F_dnb3_dta = _t1*(_t1422*_t1872 + _t1439*_t228 + _t1455*_t229 + _t3497*_t707 + _t66*((0.160e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1410*_t312*_t32*_t34*_t536*params->c_os[4]*tb + (0.176e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t1400*_t312*_t32*_t34*_t536*_t91*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t1410*_t312*_t32*_t34*_t536*_t91*params->c_os[4]*tb + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t1401*_t1402*_t34*_t91*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[5]*_t1401*_t1402*_t315*_t34*_t91*_t924*params->c_os[4] - _t1260*_t1855 - _t1312*_t697*tb - 0.616e3 / 0.9e1*_t1314*_t1868*gbb - _t1318*_t1319*_t3730 - _t1319*_t1345*_t3733 - _t1335*_t703*tb - 0.760e3 / 0.3e1*_t1344*_t2230 - _t1353*_t3731 - _t1353*_t3732 - _t1353*_t3734 - _t1353*_t3736 - _t1360*_t1860 - _t1360*_t1862 - _t1364*_t3735 - _t1365*_t1861 - _t1378*_t1859 - _t1405*_t3749 - _t1411*_t3585*_t3745 - 0.160e3 / 0.3e1*_t1411*_t3741 - _t1414*_t3747 - _t1417*_t1853*_t3594 - 0.400e3 / 0.3e1*_t1417*_t3750 - _t2130*_t3737 - _t34*_t3728*_t3751 - _t3591*_t3748 - _t3611*_t3748 - _t3737*_t3742 - _t3743*_t3744 - _t3743*_t3746 - _t3751*_t3752 - 0.880e3 / 0.9e1*_t472*_t702*tb)) + _t1311*_t707 + 0.3e1*_t1873 + 0.3e1*_t1874 + 0.3e1*_t1875;
  const double d4F_dnb3_dtb = _hc12[66] + _t1*(_t1422*_t1913 + _t1452*_t232 + _t1455*_t233 + _t1901*_t3499 + _t3497*_t731 + _t3529*_t726 + _t61*(-_t1313 - _t1327*_t3559*_t3766 - _t1333*_t3555*_t3766 - _t1336 - _t1337 - _t1340*_t2386*_t3543 - _t1342*_t3541 - _t1351*_t3768 - _t1355*_t3541 - _t1357*_t3543 - 0.1600e4 / 0.3e1*_t1361*_t3782 - _t1363*_t3772 - 0.800e3 / 0.9e1*_t1366*_t3782 - 0.1300e4 / 0.9e1*_t1367*_t1705 - 0.6560e4 / 0.27e2*_t1369*_t1702 - _t1374*_t3553 - 0.9440e4 / 0.27e2*_t1375 - 0.800e3*_t1376*_t3782 - 0.1300e4*_t1377*_t1705 - _t1379*_t3142*_t3779 - 0.1000e4 / 0.3e1*_t1383*_t3777 - 0.6560e4 / 0.9e1*_t1702*_t723 - 0.2600e4 / 0.3e1*_t1705*_t3173 - _t1879*_t3754 - _t1888*_t3764 - 0.4000e4 / 0.9e1*_t1896*_t3776 - 0.4000e4 / 0.3e1*_t1898*_t3776 - _t3133*_t3756 - _t3164*_t3755*_t882 - _t3166*_t3767 - _t3175*_t3771 - _t3178*_t3773 - 0.500e3 / 0.27e2*_t3182*_t3755 - _t3183*_t3774 - _t3194*_t3763 - 0.512e3 / 0.27e2*_t3198*_t3765 - 0.512e3 / 0.9e1*_t3202*_t3765 - 0.2000e4 / 0.3e1*_t3205*_t3780 - 0.2000e4 / 0.9e1*_t3207*_t3780 - _t3209*_t3763 - 0.400e3*_t3212*_t3781*_t480 - _t3213*_t3774 - _t3753*_t714 - _t3757*_t502 - _t3758*_t505 - _t3759*_t3761 - _t3759*_t3770 - _t3760*_t3762 - _t3761*_t3778 - _t3762*_t3769 - _t3770*_t3778 - 0.2000e4 / 0.3e1*_t3777*_t501 - _t3781*_t3783*_t904) + _t66*((0.160e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t32*_t3239*_t531*_t536*params->c_os[4]*tb + (0.256e3 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t1410*_t312*_t32*_t536*_t91*params->c_os[4] + (0.80e2 / 0.3e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t32*_t3239*_t536*_t91*params->c_os[4]*tb + (0.64e2 / 0.3e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t1401*_t3242*_t91*_t924*params->c_os[4] + (0.64e2 / 0.3e1)*_hc4[1]*_t1401*_t315*_t3242*_t91*_t924*params->c_os[4] - _hc4[3]*_t3594*_t3791 - 0.1756e4 / 0.9e1*_t1340*_t432 - _t1391 - _t1394 - _t1398*_t3768 - _t1399*_t3772 - _t1412*_t3579 - 0.256e3 / 0.3e1*_t1413 - _t1416*_t3586*_t3722 - 0.580e3 / 0.3e1*_t1416*_t3725 - _t1903*_t3754 - _t1904*_t3764 - _t3096*_t3786 - _t3104*_t3786 - 0.200e3*_t3106*_t3791 - 0.64e2 / 0.3e1*_t3114*_t3787 - _t3221*_t3756 - _t3222*_t3767 - _t3223*_t3771 - _t3224*_t3773 - _t3225*_t3774 - _t3583*_t3785 - _t3585*_t3785 - _t3591*_t3790 - _t3646*_t3790 - _t3753*_t728 - _t3757*_t532 - _t3758*_t533 - 0.200e3 / 0.3e1*_t3788*_t3789)) + _t1311*_t731 + 0.3e1*_t1902 + 0.3e1*_t1914 + 0.3e1*_t1915 + 0.3e1*_t1916 + _t3498*_t726;
  const double d4F_dna2_dgaa2 = _hc11[64] + _t1*(_t1061*_t1966 + _t1488*_t1941 + _t372*_t750 + _t395*_t763 + _t51*(_t1467*_t1468*_t1933 - _t1467*_t2344*_t3807 + _t1468*_t1470*_t1936 - _t1470*_t2346*_t3807 + _t1477*_t740 + _t1479*_t740 - _t1484*_t3810*_t900 + _t1918*_t3796 + 0.20e2*_t1921*_t283*_t3808 + (0.80e2 / 0.3e1)*_t1921*_t286*_t3569 + _t1925*_t3804 + _t1927*_t3804 + (0.80e2 / 0.9e1)*_t206*_t2526*_t3569 + (0.20e2 / 0.3e1)*_t206*_t3556*_t3808 + _t240*_t3792 + _t242*_t3795 + _t2464*_t304 + _t255*_t3795 - _t260*_t3802 - _t262*_t3802 + _t3793*_t71 - _t3794*_t738 + _t3797*_t44 + _t3797*_t46 + _t3798*_t3799 + _t3800*_t44 + _t3800*_t46 + _t3801*_t44 + _t3801*_t46 + _t3803*_t746 + _t3803*_t748 + _t3805*_t44 + _t3805*_t46 + _t3806*_t746 + _t3806*_t748 - _t3810*_t3811*_t906 - _t3810*_t3819 - 0.50e2 / 0.9e1*_t3810*_t907 + _t3812*_t3814 + _t3812*_t3818 + _t3813*_t3816 + _t3814*_t3815 + _t3815*_t3818 + _t3816*_t3817 + _t3820*_t3821 + _t3820*_t3822) + _t66*(_t1111*_t3850 - _t1527*_t3850 - _t2519*_t3824 + _t2519*_t3831 - _t2519*_t3832 - _t2519*_t3835 - _t2519*_t3837 - _t2519*_t3848 + _t2519*_t3849 + _t2519*_t3852 + _t2519*_t3853 + _t2519*_t3861 + _t2519*_t3862 - _t2581*_t3840 + _t2596*_t3847 - _t2606*_t3847 + _t2609*_t3840 - _t2623*_t3859 - _t2638*_t3847 + _t2646*_t3828 + _t2646*_t3829 + _t2646*_t3836 - _t2646*_t3839 + _t2646*_t3844 + _t2646*_t3846 + _t2646*_t3856 + _t2646*_t3857 - _t2646*_t3860 - _t2646*_t3869 - _t2646*_t3870 - _t2646*_t3873 - _t2646*_t3874 + _t2660*_t3859 + 0.5e1*_t2663*_t3858 + _t303*_t3823 - _t303*_t3825 + _t303*_t3827 + _t303*_t3834 - _t303*_t3838 - _t303*_t3851 + _t316*_t3826 + _t316*_t3833 + _t3830*_t929 + _t3830*_t942 + _t3830*_t967 + _t3841*_t3845 + _t3841*_t3855 + _t3842*_t3843 + _t3842*_t3854 + _t3850*_t960 - _t3858*_t3868 + _t3858*_t3875 + _t3863*_t3865 + _t3863*_t3871 - _t3863*_t3876 + _t3866*_t3867 + _t3866*_t3872 - _t3866*_t3877)) + 0.2e1*_t1942 + 0.2e1*_t1943 + 0.2e1*_t1967 + 0.2e1*_t1968;
  const double d4F_dna2_dgaa_dgbb = _t1*(_t1061*_t1979 + _t395*_t773 + _t66*(_t1111*_t3889 - _t1496*_t2636*_t29 - _t1527*_t3889 + _t1539 - _t1542 + _t1544 + _t1546 + _t1548 + _t1551 - _t1553 - _t1556 + _t158*_t3402 + _t223*_t3378 - _t2581*_t3883 + _t2596*_t3886 - _t2606*_t3886 + _t2609*_t3883 - _t2623*_t3894 - _t2638*_t3886 + _t2660*_t3894 + _t2844*_t3902 + _t299*_t3871*_t3901 - _t3360*_t3878 - _t3360*_t3880 - _t3360*_t3881 - _t3360*_t3882 - _t3360*_t3887 + _t3360*_t3888 + _t3360*_t3890 + _t3360*_t3891 + _t3360*_t3895 + _t3360*_t3896 + _t3373*_t3828 + _t3373*_t3829 + _t3373*_t3836 - _t3373*_t3839 + _t3373*_t3844 + _t3373*_t3846 + _t3373*_t3856 + _t3373*_t3857 - _t3373*_t3860 - _t3373*_t3869 - _t3373*_t3870 - _t3373*_t3873 + _t3373*_t3885 + _t3373*_t3892 + _t3843*_t3884 + _t3854*_t3884 - _t3868*_t3893 + _t3872*_t3901*_t980 + _t3879*_t929 + _t3879*_t942 + _t3879*_t967 + _t3889*_t960 + _t3897*_t3898 + _t3897*_t3899 - _t3898*_t3904 - _t3899*_t3904)) + 0.2e1*_t1980 + 0.2e1*_t1981;
  const double d4F_dna2_dgbb2 = _t1*(_t1061*_t1998 + _t387*_t789 + _t395*_t792 + _t66*((0.10e2 / 0.3e1)*_t1102*_t1632 - _t1263*_t1639 + (0.10e2 / 0.3e1)*_t1263*_t960 - 0.11e2 / 0.3e1*_t1507*_t3417 - _t1508*_t3909 + _t1514*_t1572*_t2994 + _t1587*_t3920 - _t1606*_t3920 - _t1877*_t2973 - 0.11e2*_t2316*_t3417 - _t2581*_t3910 + _t2604*_t3414*_t478 + _t2609*_t3910 - _t2617*_t3913 - _t2825*_t3922 + _t2840*_t3922 - _t2926*_t3905 + _t2988*_t3921 + _t2997*_t3919 + _t2999*_t3921 + _t3024*_t3925*_t478 - _t3027*_t3921 + _t341*_t3875*_t3924 + _t3657*_t3907 - _t3657*_t3908 + _t3657*_t3915 + _t3657*_t3917 + _t3675*_t3828 + _t3675*_t3829 + _t3675*_t3836 - _t3675*_t3839 + _t3675*_t3844 + _t3675*_t3846 + _t3675*_t3856 - _t3675*_t3860 - _t3675*_t3870 - _t3675*_t3873 - _t3675*_t3874 + _t3675*_t3892 - _t3675*_t3916 - _t3675*_t3923 + _t3843*_t3911 + _t3854*_t3911 + _t3906*_t929 + _t3906*_t942 + _t3906*_t967 + _t3909*_t962 + _t3912*_t3913 + _t3914*_t946 + _t3914*_t952)) + 0.2e1*_t1983 + 0.2e1*_t1999 + 0.2e1*_t2000;
  const double d4F_dna_dnb_dgaa2 = _t1*(_t154*_t2017 + _t193*_t1941 + _t1966*_t202 + _t452*_t750 + _t468*_t763 + _t66*(_t1123*_t1656 + _t1123*_t1658 - _t1123*_t1659 - _t1498*_t3950*_t974 - 0.16e2 / 0.3e1*_t1507*_t3388 - _t1508*_t3933 + (0.4e1 / 0.3e1)*_t1592*_t345 + _t1596*_t2572*_t974 + _t180*_t3934*_t974 - _t1812*_t1963*_t3953 + _t1812*_t3937 + _t1812*_t3944 + (0.8e1 / 0.9e1)*_t183*_t3940 + (0.2e1 / 0.3e1)*_t183*_t3945 + _t183*_t3960*_t3961 + (0.2e1 / 0.9e1)*_t1963*_t3938 - _t1963*_t3954*_t3955 - 0.4e1*_t1965*_t3956 - 0.16e2*_t2316*_t3388 - _t2766*_t3926 + (0.5e1 / 0.6e1)*_t2806*_t3401 + _t2806*_t3962*_t974 + _t2809*_t3828 + _t2809*_t3829 - _t2809*_t3839 + _t2809*_t3844 - _t2809*_t3860 - _t2809*_t3869 - _t2809*_t3870 + _t2809*_t3885 - _t2809*_t3916 - _t2809*_t3931 + _t2809*_t3932 + _t2809*_t3935 - _t2969*_t3902 - _t3628*_t3951 + _t3628*_t3963 + _t3871*_t3948*ta + _t3872*_t3952*ta - _t3925*_t3946 + _t3925*_t3959 + _t3927*_t929 + _t3927*_t942 + _t3927*_t967 + _t3928*_t3929 - _t3928*_t3930 + _t3928*_t3936 + _t3928*_t3943 + _t3928*_t3949 + _t3933*_t962 + _t3941*_t3942 + _t3941*_t3947 - _t3942*_t3957 - _t3947*_t3957 + _t3950*_t3958)) + _t1969 + _t2020;
  const double d4F_dna_dnb_dgaa_dgbb = _t1*(_t154*_t2021 + _t1979*_t202 + _t468*_t773 + _t66*(_t1112*_t1525 + _t1236*_t1524 + _t1236*_t1525 + _t1236*_t1554 + _t1236*_t1635 - _t1567 + _t1569 + _t1570 - _t1571 - _t1574*_t180 + _t1575*_t1597 - _t1576 + _t1578 - _t1579 + _t1581*_t3968 + _t1586*_t3969 + _t1586*_t3972 - _t1586*_t3982 + _t1591*_t180 - _t1599*_t3967*_t961 + _t1600*_t3968 - _t1618 + _t1619 + _t1620 - _t1621 - _t1622 - _t1623 + _t1624 - _t1625 + _t1628 + _t1630 + _t1631 + _t1634 - _t1638 + _t180*_t594*_t955 - _t2581*_t3964 + _t2588*_t3965 + _t2609*_t3964 - _t2620*_t3965 - 0.5e1*_t2813*_t3975 + _t2961*_t3828 + _t2961*_t3829 + _t2961*_t3836 - _t2961*_t3839 + _t2961*_t3856 + _t2961*_t3857 - _t2961*_t3869 - _t2961*_t3873 - _t2961*_t3874 - _t2961*_t3916 + _t2961*_t3932 + _t2961*_t3973 - 0.5e1*_t2972*_t3974 + (0.5e1 / 0.2e1)*_t3024*_t3974 + 0.5e1*_t3114*_t3984 + (0.5e1 / 0.6e1)*_t3436*_t3984 + 0.10e2*_t3442*_t547 + _t3443*_t3966 + _t3445*_t3967 - 0.12e2*_t3447*_t547*_t961 + _t3451*_t3854*_t547 + _t3925*_t3985 - _t3951*_t3975 + _t3970*_t3971 + _t3970*_t3978 - _t3970*_t3983 + _t3975*_t3988 + _t3976*_t3977 + _t3976*_t3981 - _t3976*_t3987 - _t3979*_t3980 + _t3989*_t597 + _t411 - _t413 + _t416 + _t418 + _t420 + _t422 - _t424 - _t427)) + _t1982 + _t2024;
  const double d4F_dna_dnb_dgbb2 = _t1*(_t149*_t2041 + _t154*_t2050 + _t1998*_t202 + _t463*_t789 + _t468*_t792 + _t66*(_t106*_t1415*_t3934 + (0.4e1 / 0.3e1)*_t106*_t546*_t955 + _t1252*_t1510 + _t1252*_t1517 - _t1252*_t1558 - _t1416*_t1498*_t3996 - _t1498*_t4000 - 0.16e2*_t1500*_t3992 - _t1508*_t3993 - _t1511*_t3993 + (0.2e1 / 0.3e1)*_t2609*_t3090 - _t2623*_t3997 + _t2660*_t3997 + _t2660*_t4000 + (0.5e1 / 0.6e1)*_t2661*_t4001 - _t2796*_t3714*_t3995 - _t3069*_t3990 + _t3090*_t3828 + _t3090*_t3829 + _t3090*_t3836 - _t3090*_t3839 + _t3090*_t3844 + _t3090*_t3856 + _t3090*_t3857 - _t3090*_t3860 - _t3090*_t3869 - _t3090*_t3870 - _t3090*_t3873 - _t3090*_t3874 + _t3090*_t3885 + _t3090*_t3892 - _t3090*_t3916 - _t3090*_t3923 - _t3090*_t3931 + _t3090*_t3932 + _t3090*_t3935 + _t3090*_t3973 + _t3110*_t3963 + _t3110*_t3988 + _t3865*_t3994 + _t3867*_t3999 + _t3871*_t3994 + _t3872*_t3999 - _t3876*_t3994 - _t3877*_t3999 + _t3929*_t3992 - _t3930*_t3992 + _t3936*_t3992 + _t3943*_t3992 + _t3949*_t3992 + _t3962*_t4001 + _t3991*_t929 + _t3991*_t942 + _t3991*_t967 + _t3993*_t962)) + _t2001 + _t2053;
  const double d4F_dnb2_dgaa2 = _t1*(_t2017*_t551 + _t560*_t750 + _t571*_t763 + _t66*(-_t1268*_t1606*_t4017 - 0.11e2*_t1500*_t4004 - _t1508*_t4007 - _t1511*_t4007 - _t1606*_t4012*_t431 + (0.11e2 / 0.2e1)*_t1866*_t2007 + (0.11e2 / 0.6e1)*_t1866*_t762*_t966 + _t2010*_t4012 + _t2013*_t4012 + (0.11e2 / 0.3e1)*_t2014*_t4003 + (0.11e2 / 0.6e1)*_t2305*_t4003 - 0.10e2 / 0.3e1*_t2576*_t4008*_t541 - _t2581*_t4009 + _t2609*_t4009 - _t2617*_t4011 - _t2631*_t3461*_t3854 - _t2928*_t4002 + _t2947*_t4002 - _t2969*_t4014 - _t2989*_t4014 + _t3013*_t4014 + _t3444*_t4013 - 0.12e2*_t3461*_t945*_t950 - 0.4e1*_t3461*_t950*_t966 + _t3466*_t3828 + _t3466*_t3829 + _t3466*_t3844 + _t3466*_t3846 + _t3466*_t3856 - _t3466*_t3870 - _t3466*_t3874 + _t3466*_t3892 - _t3466*_t3916 + _t3466*_t3935 + _t3843*_t4010 + _t3854*_t4010 + _t3875*_t3975*_t544 + _t3907*_t4004 - _t3908*_t4004 + _t3912*_t4011 + _t3915*_t4004 + _t3917*_t4004 + _t3979*_t3989 + (0.11e2 / 0.2e1)*_t4003*_t951 + (0.8e1 / 0.3e1)*_t4006*_t541 + _t4015*_t4016 + _t4015*_t4019 - _t4015*_t4021 + _t4017*_t4018 + _t4017*_t4020)) + 0.2e1*_t2002 + 0.2e1*_t2018 + 0.2e1*_t2019;
  const double d4F_dnb2_dgaa_dgbb = _t1*(_t2021*_t551 + _t571*_t773 + _t66*(_t1235*_t4025 + _t1243*_t4025 + _t1646 - _t1648 + _t1649 + _t1650 + _t1651 + _t1653 - _t1654 - _t1657 - _t1700*_t4032 + _t212*_t3471 - _t2581*_t4023 + _t2609*_t4023 - _t2992*_t4025 + _t3085*_t3828 + _t3085*_t3829 + _t3085*_t3836 - _t3085*_t3839 + _t3085*_t3844 + _t3085*_t3846 + _t3085*_t3856 + _t3085*_t3857 - _t3085*_t3860 - _t3085*_t3869 - _t3085*_t3870 - _t3085*_t3873 + _t3085*_t3885 + _t3085*_t3892 - _t3085*_t3916 - _t3085*_t3923 + _t3085*_t3935 - _t3100*_t3878 - _t3100*_t3880 - _t3100*_t3881 - _t3100*_t3882 - _t3100*_t3887 + _t3100*_t3888 + _t3100*_t3890 + _t3100*_t3891 + _t3100*_t3895 + _t3100*_t3896 - _t3110*_t4026 - _t3110*_t4029 + _t3110*_t4033*_t544 + _t3481*_t4027 + _t3481*_t4028 + _t3481*_t4030 + _t3481*_t4031 - _t3481*_t4034 - _t3481*_t4035 + _t3483*_t69 + _t3485*_t81 + _t3843*_t4024 + _t3854*_t4024 + _t4022*_t929 + _t4022*_t942 + _t4022*_t967)) + 0.2e1*_t2022 + 0.2e1*_t2023;
  const double d4F_dnb2_dgbb2 = _hc12[64] + _t1*(_t1699*_t2041 + _t2050*_t551 + _t569*_t789 + _t571*_t792 + _t61*(-_t1384*_t3811*_t4053 - _t1484*_t1694*_t4050 - _t1674*_t4051*_t512 + _t1677*_t779 - _t1678*_t171*_t4051 + _t1680*_t779 + _t1686*_t779 + _t1688*_t779 + _t2025*_t4040 + (0.80e2 / 0.3e1)*_t2027*_t3775*_t518 + 0.20e2*_t2027*_t4052*_t512 + _t2031*_t4047 + _t2033*_t4047 + (0.20e2 / 0.3e1)*_t217*_t3195*_t4052 + (0.80e2 / 0.9e1)*_t217*_t3198*_t3775 + _t240*_t4036 + _t3141*_t535 + _t3798*_t4042 + _t4037*_t71 - _t4038*_t777 + _t4039*_t476 + _t4039*_t489 + _t4041*_t54 + _t4041*_t56 + _t4043*_t54 + _t4043*_t56 + _t4044*_t54 + _t4044*_t56 - _t4045*_t494 - _t4045*_t496 + _t4046*_t785 + _t4046*_t787 + _t4048*_t54 + _t4048*_t56 + _t4049*_t785 + _t4049*_t787 - _t4053*_t4054*_t507 - _t4053*_t4066 + _t4056*_t4057 + _t4056*_t4063 + _t4057*_t4059 + _t4059*_t4063 + _t4060*_t4062 + _t4060*_t4065 + _t4061*_t4067 + _t4064*_t4067) + _t66*(-_t1526*_t4073 - _t2581*_t4069 + _t2596*_t4072 - _t2606*_t4072 + _t2609*_t4069 - _t2638*_t4072 + _t2663*_t3240*_t3979 - _t3190*_t3824 + _t3190*_t3831 - _t3190*_t3832 - _t3190*_t3835 - _t3190*_t3837 - _t3190*_t3848 + _t3190*_t3849 + _t3190*_t3852 + _t3190*_t3853 + _t3190*_t3861 + _t3190*_t3862 - _t3240*_t4026 - _t3240*_t4029 + _t3243*_t3828 + _t3243*_t3829 + _t3243*_t3836 - _t3243*_t3839 + _t3243*_t3844 + _t3243*_t3846 + _t3243*_t3856 + _t3243*_t3857 - _t3243*_t3860 - _t3243*_t3869 - _t3243*_t3870 - _t3243*_t3873 - _t3243*_t3874 + _t3788*_t4027 + _t3788*_t4028 + _t3788*_t4030 + _t3788*_t4031 - _t3788*_t4034 - _t3788*_t4035 + _t3823*_t534 - _t3825*_t534 + _t3826*_t539 + _t3827*_t534 + _t3833*_t539 + _t3834*_t534 - _t3838*_t534 + _t3843*_t4071 + _t3845*_t4070 - _t3851*_t534 + _t3854*_t4071 + _t3855*_t4070 + _t3875*_t4074 + _t4033*_t4074 + _t4068*_t929 + _t4068*_t942 + _t4068*_t967 + _t4073*_t959 + _t4073*_t968)) + 0.2e1*_t2042 + 0.2e1*_t2043 + 0.2e1*_t2051 + 0.2e1*_t2052;
  const double d4F_dna2_dgaa_dta = _hc11[62] + _t1*(_t1061*_t2076 + _t1488*_t2064 + _t372*_t797 + _t4115*_t798 + _t51*(_t1469*_t3291 + _t1471*_t3293 + _t1476*_t3291 + _t1478*_t3293 + _t1480*_t283*_t4081 + 0.48e2*_t1480*_t286 + _t1481*_t3300*_t4089 + _t1483*_t4093*ta + _t1484*_t2545*_t4091 + _t1485*_t4088*ta + _t1731*_t4091*_t883 + _t2166*_t3560*_t4084 + (0.64e2 / 0.9e1)*_t2526*_t4084 + 0.100e3*_t277*_t577*_t897*_t921 + _t278*_t4094*_t921 + _t3556*_t4084*_t4085 + (0.64e2 / 0.3e1)*_t3561*_t4084 + _t3821*_t4078 + _t3821*_t4079 + _t3822*_t4078 + _t3822*_t4079 + _t4076*_t4077 + _t4076*_t4080 + _t4077*_t4083 + _t4080*_t4083 + (0.260e3 / 0.3e1)*_t4086*_t4087 + (0.130e3 / 0.3e1)*_t4087*_t905*ta + 0.50e2*_t4089*_t4090) + _t66*((0.104e3 / 0.3e1)*_t1521*_t345 + _t1530*_t3581*_t4104 + (0.85e2 / 0.3e1)*_t1756*_t980 + _t2111*_t4095 - _t2623*_t4101 + _t2652*_t4099 + _t2657*_t4099 + _t2660*_t4101 - _t2667*_t4099 - _t4095*_t4105 + _t4095*_t969 + _t4097*_t4098 + _t4097*_t4102 - _t4097*_t4110 - _t4100*_t4103 + _t4100*_t4113 + _t4100*_t4114 + _t4106*_t4107*_t916 + _t4107*_t4109 + _t4107*_t4112)) + 0.2e1*_t2065 + 0.2e1*_t2077 + 0.2e1*_t2078 + _t4075*_t798;
  const double d4F_dna2_dgaa_dtb = _t1*(_t1061*_t2089 + _t4115*_t802 + _t66*(_t1496*_t3612 + 0.40e2*_t1522*_t1783 + _t1523*_t4122 - _t1526*_t1785*_t4118 - _t1526*_t4116*_t688 + _t1531*_t2841*_t4125 + _t1531*_t3614 + _t1532*_t246*_t4124 + _t1781*_t237 + _t2083*_t4116 + (0.50e2 / 0.3e1)*_t3398*_t3615 + 0.4e1*_t3409*_t688 + _t3605*_t4116 + _t3608*_t4118 + _t3609*_t4118 + _t4098*_t4117 + _t4102*_t4117 - _t4110*_t4117 - _t4119*_t4120 - _t4119*_t4121 + _t4123*_t688*_t958)) + 0.2e1*_t2090 + _t4075*_t802;
  const double d4F_dna2_dgbb_dta = _t1*(_t1061*_t2094 + _t4115*_t805 + _t66*(0.30e2*_t1065*_t3634 + _t1521*_t1557 + 0.15e2*_t1560*_t4132 + _t1732*_t4133 + _t1752*_t4102*_t4131 + _t2111*_t4126 + _t2657*_t4131*_t430 + _t3941*_t4127 + _t3941*_t4128 - _t3957*_t4127 - _t3957*_t4128 - _t4103*_t4129 - _t4105*_t4126 + _t4109*_t4134 + _t4112*_t4134 + _t4113*_t4129 + _t4114*_t4129 + _t4123*_t4129 + _t4126*_t969 - _t4129*_t4130)) + 0.2e1*_t2095 + _t4075*_t805;
  const double d4F_dna2_dgbb_dtb = _t1*(_t1061*_t2105 + _t387*_t808 + _t4115*_t809 + _t66*(-_t1526*_t1608*_t4140 - _t1526*_t4135*_t809 + _t1609*_t4137*_t95 + _t2098*_t4135 - _t2101*_t2665*_t347 + _t2101*_t2945*_t4136 + _t2101*_t346*_t4102 + _t2102*_t263 + _t2372*_t4135 + _t270*_t4143*_t712 + _t271*_t4142 + _t2959*_t4137 + _t2974*_t4140 + _t3018*_t4141 - _t324*_t4121*_t712 + _t3429*_t4141 + _t4113*_t4138 + _t4114*_t4138 + _t4123*_t4138 - _t4130*_t4138)) + 0.2e1*_t2106 + 0.2e1*_t2107 + _t4075*_t809;
  const double d4F_dna_dnb_dgaa_dta = _t1*(_t154*_t2118 + _t193*_t2064 + _t202*_t2076 + _t4155*_t798 + _t452*_t797 + _t66*((0.65e2 / 0.6e1)*_t1065*_t3635 + _t1134*_t1726*_t3009 - _t1526*_t1812*_t2074 - _t1526*_t4151 + (0.26e2 / 0.3e1)*_t1594*_t340 + (0.65e2 / 0.3e1)*_t1805*_t3631 + _t1812*_t4146 + _t1812*_t4152 + _t2067*_t4145 + _t2067*_t4149 + _t2072*_t2657*_t4150 + _t2072*_t2833*_t4154 + _t2072*_t4143*_t699 + _t2073*_t2833*_t4106 + _t2655*_t3948*_t430 + _t3628*_t4114*_t671 - _t3628*_t4153 - _t3903*_t4145 - _t3903*_t4149 - _t3946*_t4147 + _t3952*_t4148*_t968 + _t3955*_t3961*_t671 + _t3959*_t4147 + _t4144*_t758 - _t4144*_t762 + _t4151*_t959)) + _t2080 + _t2122;
  const double d4F_dna_dnb_dgaa_dtb = _t1*(_t154*_t2127 + _t202*_t2089 + _t4155*_t802 + _t66*(_hc4[2]*_t2837*_t4163*_t599 + (0.20e2 / 0.3e1)*_t1103*_t1265*_t3666 + _t1268*_t2238*_t2945*tb + _t1557*_t432 + (0.10e2 / 0.3e1)*_t1585 + (0.10e2 / 0.3e1)*_t1593 - 0.10e2 / 0.3e1*_t1605 + _t1610*_t4132 + (0.25e2 / 0.3e1)*_t1805*_t1834 + _t1831*gbb + _t1832*gbb + _t1838 - _t1839*_t3676 + (0.20e2 / 0.3e1)*_t1841 - _t2229*_t2972*_t729 + _t3016*_t4165*_t4166 + 0.4e1*_t3024*_t730 + _t3103*_t4158 - _t3113*_t4158 - _t3115*_t4160*tb + _t3669*_t4161*_t4162 + _t3720*_t4160 + _t3924*_t4164 + _t3924*_t4169 + _t3971*_t4156 + _t3977*_t4157 + _t3978*_t4156 - _t3980*_t4159 + _t3981*_t4157 - _t3983*_t4156 - _t3987*_t4157 + _t4163*_t4168)) + _t2091 + _t2129;
  const double d4F_dna_dnb_dgbb_dta = _t1*(_t154*_t2134 + _t202*_t2094 + _t4155*_t805 + _t66*((0.25e2 / 0.6e1)*_t1206*_t3635 + _t1629*_t2111 - _t1629*_t4105 + _t1629*_t969 + _t1797*_t4143*_t645 + _t1797*_t4154*_t4179 + (0.20e2 / 0.3e1)*_t180*_t1813 + _t1802*_t3969 + _t1802*_t3972 - _t1802*_t3982 + _t1803 + _t1808*_t4106*_t4179 + _t1810 + (0.25e2 / 0.3e1)*_t1835*_t3631 + (0.50e2 / 0.3e1)*_t2412*_t4180*_t645 + _t2649*_t4172 + _t2652*_t4176 - _t2665*_t4172 - _t2667*_t4176 + _t3453*_t4174 + _t3629*_t4175 + _t3690*_t4170 + _t3692*_t4170 + (0.10e2 / 0.3e1)*_t3694*_t645 + _t3701*_t3967 - _t3975*_t4153 + _t3985*_t4147 - _t3986*_t4174 + _t4113*_t4173 - _t4130*_t4173 - _t4170*_t4178 + _t4171*_t4177)) + _t2096 + _t2136;
  const double d4F_dna_dnb_dgbb_dtb = _t1*(_t149*_t2144 + _t154*_t2150 + _t202*_t2105 + _t4155*_t809 + _t463*_t808 + _t66*(-_t1526*_t4184 + _t1627*_t4181 + _t1633*_t4181 - _t1637*_t4181 + (0.65e2 / 0.3e1)*_t1836 + (0.65e2 / 0.6e1)*_t1843*ta + _t1887*_t3479*_t402 + _t2649*_t4183 - _t2665*_t4183 + _t3096*_t4186 + (0.20e2 / 0.3e1)*_t3103*_t4185 + _t3104*_t4186 - _t3115*_t4186 + _t3676*_t3714*_t4114 + (0.25e2 / 0.3e1)*_t3702*_t3728*_t402 + _t3714*_t4164 + _t3714*_t4169 - _t3715*_t4120 - _t3715*_t4121 + _t402*_t4106*_t4193 + _t402*_t4111*_t4191 + _t4177*_t4182 + _t4184*_t959 + _t4187*_t4188 + _t4187*_t4189 - _t4187*_t4190)) + _t2108 + _t2153;
  const double d4F_dnb2_dgaa_dta = _t1*(_t2118*_t551 + _t4204*_t798 + _t560*_t797 + _t66*(_t1125*_t2115*_t497 - _t1526*_t4195*_t798 - _t1526*_t4199 + _t2112*_t4195 + _t2367*_t4195 + _t3003*_t3683*_t504 + _t3021*_t4202 + _t3728*_t4202 + _t4098*_t4196 + _t4102*_t4196 - _t4103*_t4200 - _t4110*_t4196 + _t4111*_t4203*_t503 + _t4113*_t4200 + _t4114*_t4200 + _t4123*_t4200 - _t4130*_t4200 + _t4198*_t4201 + _t4199*_t959 + _t4199*_t968)) + 0.2e1*_t2119 + 0.2e1*_t2120 + _t4194*_t798;
  const double d4F_dnb2_dgaa_dtb = _t1*(_t2127*_t551 + _t4204*_t802 + _t66*(0.30e2*_t1206*_t3723 + 0.15e2*_t1206*_t3725 + _t1242*_t4205 + _t1584*_t4205 - _t1604*_t4205 + _t1891*_t4210 + _t3056*_t3721*_t4209 + _t3096*_t4207 + _t3104*_t4207 - _t3115*_t4207 + _t4098*_t4206 - _t4103*_t4208 - _t4110*_t4206 + _t4113*_t4208 + _t4114*_t4208 + _t4123*_t4208 - _t4130*_t4208 + _t4211*_t4212 + _t4211*_t4213 + _t432*_t435)) + 0.2e1*_t2128 + _t4194*_t802;
  const double d4F_dnb2_dgbb_dta = _t1*(_t2134*_t551 + _t4204*_t805 + _t66*((0.40e2 / 0.3e1)*_t1416*_t3741 - _t1526*_t1704*_t1871 - _t1526*_t4214*_t705 + _t1700*_t3749 + 0.40e2*_t1702*_t2230 + _t1703*_t3747 + _t1704*_t3744 + _t1704*_t3746 + _t1705*_t3020*_t34*_t4106 + _t1706*_t1853*_t4165 + _t1706*_t4161*_t696 + (0.25e2 / 0.3e1)*_t1706*_t4218 + _t1780*_t472*_t705 + _t2130*_t4214 + _t3742*_t4214 + _t4102*_t4215 - _t4103*_t4216 - _t4110*_t4215 + _t4114*_t4216 + _t4123*_t4216 - _t4130*_t4216)) + 0.2e1*_t2135 + _t4194*_t805;
  const double d4F_dnb2_dgbb_dtb = _hc12[62] + _t1*(_t1699*_t2144 + _t2150*_t551 + _t4204*_t809 + _t569*_t808 + _t61*(_t1361*_t1731*_t4228*_t480 + _t1366*_t4228*_t511 + 0.100e3*_t1376*_t4228*_t510 + (0.130e3 / 0.3e1)*_t1383*_t4226 + _t1400*_t1692*_t3779 + 0.50e2*_t1400*_t4227*_t480 + _t1484*_t3783*_t4228 + _t1674*_t4221 + _t1674*_t4223 + _t1676*_t3291 + _t1678*_t4062 + _t1678*_t4065 + _t1679*_t3293 + _t1685*_t3291 + _t1687*_t3293 + _t1690*_t4081 + 0.48e2*_t1691 + _t1695*_t4229*tb + _t1696*_t4088*tb + _t2166*_t3200*_t4225 + _t3195*_t4085*_t4225 + (0.64e2 / 0.9e1)*_t3198*_t4225 + (0.64e2 / 0.3e1)*_t3202*_t4225 + _t4219*_t4220 + _t4219*_t4222 + _t4220*_t4224 + _t4222*_t4224 + (0.260e3 / 0.3e1)*_t4226*_t501) + _t66*(_t1317*_t3722*_t4104 + _t1395*_t4106*_t4236 + _t1584*_t4230 - _t1604*_t4230 + (0.74e2 / 0.3e1)*_t1701 + (0.85e2 / 0.3e1)*_t1912 + 0.8e1*_t3114*_t3784 - _t3784*_t4120 - _t3784*_t4121 + _t4098*_t4233 - _t4110*_t4233 + _t4113*_t4237 + _t4114*_t4237 + _t4188*_t4235 + _t4189*_t4235 - _t4190*_t4235 + _t4209*_t4232 + _t4212*_t4236 + _t4213*_t4236 + (0.104e3 / 0.3e1)*_t432*_t546)) + 0.2e1*_t2145 + 0.2e1*_t2151 + 0.2e1*_t2152 + _t4194*_t809;
  const double d4F_dna2_dta2 = _hc11[57] + _t1*(_t1061*_t2180 + _t1488*_t2173 + _t372*_t817 + _t395*_t818 + _t51*(_t1731*_t2493*_t2541 + _t1735*_t4265 + _t1736*_t2530*_t921 + _t1737*_t4266 + _t1738*_t3577*_t921 + _t1740*_t2547*_t921 + (0.1120e4 / 0.3e1)*_t2072*_t2502 + 0.280e3*_t2072*_t872 + (0.560e3 / 0.9e1)*_t2072*_t890 + 0.560e3*_t2072*_t898 + _t2156*_t4239 + _t2159*_t4243 + _t2456*_t4240 + _t247*_t4238 + _t2495*_t4246 + _t2504*_t4247 + _t2507*_t4248 + (0.100e3 / 0.9e1)*_t2511*_t2541 + _t2512*_t4249 + 0.400e3*_t2532*_t4271 + (0.400e3 / 0.3e1)*_t2534*_t4271 + _t2539*_t4249 + (0.640e3 / 0.3e1)*_t2544*_t4270 + _t269*_t4241 + _t272*_t4242 + 0.96e2*_t274*_t4267 + _t275*_t4093 + _t276*_t4088 + 0.288e3*_t289*_t4267 + 0.160e3*_t3575*_t921*ta + 0.320e3*_t3578*_t4270 + _t4245*_t885 + _t4260*_t4261 + _t4260*_t4264 + _t4261*_t4262 + _t4261*_t4263 + _t4261*_t4269 + _t4262*_t4264 + _t4263*_t4264 + _t4264*_t4269) + _t66*((0.124e3 / 0.3e1)*_t1530*_t1755 + _t1749*_t4254 + (0.248e3 / 0.3e1)*_t1754 - _t1758*_t4254 + _t2175*_t4239 + _t2176*_t4243 + _t2353*_t3638*_t4244 + 0.80e2*_t2524*_t3593*_t3638 + (0.80e2 / 0.3e1)*_t2527*_t3590 + _t2527*_t3595*_t4257 + _t2554*_t4240 + _t2555*_t4246 + _t2556*_t4247 + _t2557*_t4248 + _t2558*_t4249 + _t296*_t4238 + _t301*_t4241 + _t302*_t4242 + _t4245*_t920 + _t4250*_t4256 + _t4251*_t4253 + _t4251*_t4255 - _t4251*_t4258)) + 0.2e1*_t2174 + 0.2e1*_t2181 + 0.2e1*_t2182 + 0.2e1*_t2183;
  const double d4F_dna2_dta_dtb = _t1*(_t1061*_t2188 + _t395*_t820 + _t66*(_t1530*_t1752*_t4125*_t971 + _t1712*_t2185 + _t1713*_t246*_t3596 + _t1722*_t2186 + _t1726*_t246*_t3597 + _t1730*_t3598 + _t1730*_t3603 + _t1732*_t3602 + _t1749*_t4275 + _t1750*_t4275 + _t1751*_t4122 + _t1757*_t4124*gaa - _t1758*_t4275 + _t1764 + _t1768 + _t1769 + _t1770*_t4272 + (0.160e3 / 0.3e1)*_t1771*_t3640 + 0.120e3*_t1772*_t244*ta + _t1775*_t4272 + 0.56e2*_t1784 + _t3599*_t4273 + _t3601*_t4273 + (0.80e2 / 0.3e1)*_t3639*_t4276 + _t4253*_t4274 + _t4255*_t4274 - _t4258*_t4274)) + 0.2e1*_t2189 + 0.2e1*_t2190;
  const double d4F_dna2_dtb2 = _t1*(_t1061*_t2207 + _t387*_t827 + _t395*_t828 + _t66*(_t1749*_t4290 - _t1758*_t4290 + _t1773*_t4281 + _t1773*_t4283 + _t1773*_t4286 + _t1778*_t4292 + _t1779*_t1780*_t2206 + (0.88e2 / 0.3e1)*_t1779*_t2204 + _t2193*_t235*ta + _t2195*_t4279*_t95 + _t2197*_t4280 + _t2200*_t263*ta + _t2202*_t4280 + _t2412*_t346*_t4294*_t971 + _t245*_t246*_t4277 + _t270*_t4284*_t4285 + _t273*_t4287 + _t2914*_t4282 + _t2920*_t4282 + _t2921*_t4282 + _t3003*_t4279*_t4293 + _t3016*_t4257*_t4293 + _t3021*_t4293*_t971 + _t3665*_t4252*_t4291 - _t4258*_t4289*_t531 + _t4288*_t4289)) + 0.2e1*_t2208 + 0.2e1*_t2209 + 0.2e1*_t2210;
  const double d4F_dna_dnb_dta2 = _t1*(_t154*_t2222 + _t193*_t2173 + _t202*_t2180 + _t452*_t817 + _t468*_t818 + _t66*(_hc4[9]*_t2177*_t3636*_t4305 + _t1074*_t4295 + (0.50e2 / 0.3e1)*_t1080*_t2117 + _t1083*_t4295 + (0.80e2 / 0.3e1)*_t1125*_t1134*_t2353*gaa + _t1559*_t3382*_t652 + _t1749*_t4302 - _t1758*_t4302 + (0.50e2 / 0.9e1)*_t1794 + _t1795*_t2742*_t893 + _t1812*_t4306 + 0.40e2*_t183*_t2412*_t4298 + _t183*_t4256*_t4303 + _t2117*_t404*_t4285 + _t2177*_t3407*_t430 + _t2640*_t4300*_t4305 + _t2641*_t3403*_t4296 + (0.50e2 / 0.3e1)*_t2748*_t4296 + _t2752*_t4297*_t699 + _t2756*_t4299 + _t2759*_t4299*_t699 + (0.25e2 / 0.3e1)*_t2762*_t4296 + _t2763*_t4297 + _t3403*_t4304 + _t4253*_t4301 + _t4255*_t4301 - _t4258*_t4301)) + _t2184 + _t2226;
  const double d4F_dna_dnb_dta_dtb = _t1*(_t154*_t2234 + _t202*_t2188 + _t468*_t820 + _t66*(_hc4[10]*_t4318*_t4319 + _hc4[2]*_t3592*_t4136*_t4166 + (0.80e2 / 0.3e1)*_hc4[6]*_t4166*_t4316 + _t1126*_t1833*_t1835 + _t1793*_t1795*_t29 + _t1795*_t3648*_t652 + _t1799*_t2093 + _t1800*_t2093 + _t1801*_t2093 + (0.40e2 / 0.3e1)*_t1807 + _t1811*_t430 + (0.25e2 / 0.9e1)*_t1822 + _t1823 + _t1825*_t2093*_t404 + _t1826 + _t1828 + _t1829 + _t1830 + _t1833*_t3680*_t4317 + _t1833*_t4321*_t4322 + _t1844*gbb + _t2912*_t4308 + _t2914*_t4309 + _t2916*_t4308 + _t2920*_t4309 + _t2921*_t4309 + (0.80e2 / 0.3e1)*_t3430*_t4318 + _t3453*_t4315 + _t3457*_t4315 + (0.40e2 / 0.3e1)*_t3592*_t4323*_t717 + _t3690*_t4314 + _t3692*_t4314 - _t3986*_t4315 + _t400 + _t408 + _t4166*_t430*_t4320 - _t4178*_t4314 + _t4307*_t4310 + _t4307*_t4311 + _t4307*_t4312)) + _t2191 + _t2237;
  const double d4F_dna_dnb_dtb2 = _t1*(_t149*_t2255 + _t154*_t2262 + _t202*_t2207 + _t463*_t827 + _t468*_t828 + _t66*(_t1073*_t2103*_t4285 + _t1125*_t1259*_t2388*_t971*gbb + _t1214*_t4326 + (0.50e2 / 0.3e1)*_t1217*_t2103 + _t1220*_t4326 + _t1266*_t3474*_t712 + _t1371*_t3101*_t3484*tb + _t1655*_t3108*_t4333 + _t1749*_t4330 + _t1750*_t4330 - _t1758*_t4330 + _t1795*_t3054*_t4325 + (0.50e2 / 0.9e1)*_t1821*_t2100 + _t1833*_t2640*_t4193*ta + _t1833*_t3010*_t3702 + _t1842*_t4191*_t4319 + _t3061*_t4328 + _t3063*_t4328 + _t3064*_t403*_t4324 + _t3065*_t4328 + (0.25e2 / 0.3e1)*_t3066*_t4327 + _t3067*_t4328 + _t3484*_t4332 + _t4255*_t4331 - _t4258*_t4331 + _t4288*_t4329 + 0.40e2*_t4333*_t4335)) + _t2211 + _t2266;
  const double d4F_dnb2_dta2 = _t1*(_t2222*_t551 + _t560*_t817 + _t571*_t818 + _t66*(_hc4[10]*_t4257*_t4348 + _t1074*_t4337 + _t1083*_t4337 - _t1526*_t4342 + _t1749*_t4343 - _t1758*_t4343 + _t180*_t404*_t4338 + _t1865*_t4344*_t980 + (0.88e2 / 0.3e1)*_t1866*_t2219*_t343 + _t1867*_t2221*_t343 + _t2212*_t470*tb + _t2217*_t497 + _t2902*_t4336*_t479 + _t2912*_t4340 + _t2914*_t4341 + _t2916*_t4340 + _t2920*_t4341 + _t2921*_t4341 + _t3011*_t4338 + (0.80e2 / 0.3e1)*_t3019*_t4348 + _t4252*_t4345*_t540 + _t4310*_t4339 + _t4311*_t4339 + _t4312*_t4339 + _t4342*_t959 + (0.80e2 / 0.3e1)*_t4347*_t548)) + 0.2e1*_t2223 + 0.2e1*_t2224 + 0.2e1*_t2225;
  const double d4F_dnb2_dta_dtb = _t1*(_t2234*_t551 + _t571*_t820 + _t66*((0.160e3 / 0.3e1)*_t1125*_t1909*_t3006*_t696 + _t1409*_t1909*_t3752 + _t1415*_t3739*_t4252*_t536 + _t1852 + _t1853*_t1909*_t4257*tb + _t1857 + _t1858 + 0.120e3*_t1859*_t645 + _t1860*_t1883 + _t1861*_t1884 + _t1862*_t1883 + 0.56e2*_t1870 + _t1877*_t2227 + _t1878*_t3730*_t480 + _t1887*_t3733*_t480 + _t1890*_t3731 + _t1890*_t3732 + _t1890*_t3734 + _t1890*_t3736 + _t1891*_t3735 + _t1907*_t4349 + _t1908*_t3747 + (0.80e2 / 0.3e1)*_t1909*_t2412*_t34*_t4334 - _t4258*_t4352*_t536 + _t4349*_t4350 - _t4349*_t4353 + _t4351*_t4352)) + 0.2e1*_t2235 + 0.2e1*_t2236;
  const double d4F_dnb2_dtb2 = _hc12[57] + _t1*(_t1699*_t2255 + _t2262*_t551 + _t569*_t827 + _t571*_t828 + _t61*(_t1339*_t1346*_t4371 + 0.280e3*_t1351*_t2148 + (0.640e3 / 0.3e1)*_t1361*_t4373*tb + _t1363*_t4360 + _t1366*_t4373*_t520 + (0.560e3 / 0.9e1)*_t1367*_t2148 + 0.560e3*_t1377*_t2148 + _t1731*_t3164*_t3215 + _t1894*_t4265 + _t1895*_t4266 + 0.96e2*_t1897 + 0.288e3*_t1899 + (0.1120e4 / 0.3e1)*_t2148*_t3173 + _t2240*_t4355 + _t2242*_t4359 + 0.320e3*_t2253*_t4371*tb + _t3133*_t4356 + _t3166*_t4361 + _t3175*_t4362 + _t3178*_t4363 + (0.100e3 / 0.9e1)*_t3182*_t3215 + _t3183*_t4364 + 0.160e3*_t3185*_t3211*_t4371 + 0.400e3*_t3205*_t4374 + (0.400e3 / 0.3e1)*_t3207*_t4374 + _t3213*_t4364 + _t3218*_t4371*_t517 + _t4062*_t4369 + _t4065*_t4369 + _t4088*_t509 + _t4221*_t4368 + _t4223*_t4368 + _t4229*_t508 + _t4354*_t481 + _t4357*_t502 + _t4358*_t505 + _t4366*_t4367 + _t4366*_t4370 + _t4367*_t4372 + _t4370*_t4372) + _t66*(0.80e2*_t1125*_t3196*_t3672*_t4334 + _t1399*_t4360 + _t1409*_t3196*_t3789 + _t1833*_t3108*_t3196*tb + _t1907*_t4234 + (0.248e3 / 0.3e1)*_t1910 + (0.124e3 / 0.3e1)*_t1911*gbb + _t2257*_t4355 + _t2258*_t4359 + _t2388*_t4244*_t4334 + _t3221*_t4356 + _t3222*_t4361 + _t3223*_t4362 + _t3224*_t4363 + _t3225*_t4364 + _t4231*_t4351 + _t4234*_t4350 - _t4234*_t4353 + _t4253*_t4365 - _t4258*_t4365 + _t4354*_t528 + _t4357*_t532 + _t4358*_t533)) + 0.2e1*_t2256 + 0.2e1*_t2263 + 0.2e1*_t2264 + 0.2e1*_t2265;
  const double d4F_dna_dgaa3 = _hc9[54] + _t1*(_t134*_t2283 + _t154*_t2302 + _t51*(0.5e1*_hc5[0]*_hc5[2]*_hc6[5]*_t2271*_t244*_t43*params->c_ss[4]*ta + (0.15e2 / 0.4e1)*_hc5[0]*_hc5[2]*_hc6[5]*_t2271*_t244*_t77*params->c_ss[3]*ta + _hc5[0]*_hc5[2]*_t2271*_t43*_t95*params->c_ss[3] + _hc5[0]*_hc5[2]*_t2271*_t45*_t95*params->c_ss[4] + _hc5[0]*_hc5[2]*_t2271*_t95*params->c_ss[1] + 0.5e1*_hc6[5]*_t2271*_t241*_t244*_t43*params->c_ss[4]*ta + (0.15e2 / 0.4e1)*_hc6[5]*_t2271*_t241*_t244*_t77*params->c_ss[3]*ta - _t2268*_t73 + _t2271*_t241*_t43*_t95*params->c_ss[3] + _t2271*_t241*_t45*_t95*params->c_ss[4] + _t2271*_t241*_t95*params->c_ss[1] - 0.5e1 / 0.4e1*_t2525*_t4386 - 0.5e1 / 0.3e1*_t2526*_t4386*ta - _t4375*_t741 - _t4376*_t741 - _t4376*_t746 - _t4376*_t748 - _t4377*_t574*_t740 - _t4378*_t44 - _t4378*_t46 - _t4379*_t44 - _t4379*_t46 - _t4380*_t746 - _t4380*_t748 - _t4382*_t4384 - _t4382*_t4385 - _t4384*_t4387 - _t4385*_t4387) + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t2642*_t32*_t927*gaa*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t2576*_t2642*_t32*_t62*gaa*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t2457*_t91*_t924*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_t62*_t924*_t973*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t2642*_t32*_t62*_t927*gaa*params->c_os[4] + 0.9e1*_hc3[0]*_t315*_t924*_t973*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t2642*_t32*_t62*_t927*gaa*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t2576*_t2642*_t32*_t63*gaa*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t2576*_t2642*_t32*gaa*params->c_os[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t63*_t924*_t973*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[2]*_t924*_t973*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t2642*_t32*_t63*_t927*gaa*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t2642*_t32*_t927*gaa*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[5]*_t2457*_t315*_t91*_t924*params->c_os[4]*ta - _t2572*_t2643 - 0.3e1 / 0.2e1*_t2596*_t2643 + (0.3e1 / 0.2e1)*_t2642*_t32*_t927*_t940*gaa*params->c_os[2] - _t2643*_t4388 - _t2643*_t4389 - _t2643*_t4398 - _t2643*_t4402 - _t2643*_t4403 + 0.3e1*_t315*_t62*_t924*_t973*params->c_os[4] - _t4390*_t929 - _t4390*_t942 - _t4390*_t967 - _t4391*_t973 - _t4392*_t4397 - _t4392*_t4401 - _t4393*_t4394 - _t4393*_t4400 - _t4396*_t757 - _t4396*_t760 - _t4399*_t946 - _t4399*_t952 - _t4404*_t973 - _t4405*_t973 - _t4406*_t973 - _t4407*_t4410 - _t4411*_t4412 - _t4411*_t4413)) + _t2303;
  const double d4F_dna_dgaa2_dgbb = _t1*(_t154*_t2313 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t29*_t32*_t927*_t973*gaa*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t2576*_t29*_t32*_t62*_t973*gaa*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t29*_t836*_t91*_t924*params->c_os[4]*ta + 0.2e1*_hc3[0]*_hc3[2]*_t29*_t345*_t62*_t924*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t29*_t32*_t62*_t927*_t973*gaa*params->c_os[4] + 0.6e1*_hc3[0]*_t29*_t315*_t345*_t924*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t29*_t32*_t62*_t927*_t973*gaa*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t2576*_t29*_t32*_t63*_t973*gaa*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t2576*_t29*_t32*_t973*gaa*params->c_os[1] + 0.3e1*_hc3[2]*_t29*_t345*_t63*_t924*params->c_os[2] + _hc3[2]*_t29*_t345*_t924*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t29*_t32*_t63*_t927*_t973*gaa*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t29*_t32*_t927*_t973*gaa*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[5]*_t29*_t315*_t836*_t91*_t924*params->c_os[4]*ta - _t1123*_t4414 - _t1123*_t4418 - _t1123*_t4421 - _t1123*_t4423 - _t1123*_t4424 - _t1123*_t4425 - _t1123*_t929 - _t1123*_t942 - _t1123*_t967 - 0.1e1 / 0.12e2*_t1963*_t4420 - _t222*_t3945 - _t2572*_t3366 - 0.3e1 / 0.2e1*_t2596*_t3366 + 0.2e1*_t29*_t315*_t345*_t62*_t924*params->c_os[4] + (0.3e1 / 0.2e1)*_t29*_t32*_t927*_t940*_t973*gaa*params->c_os[2] - 0.1e1 / 0.3e1*_t29*_t3940 - _t3366*_t4388 - _t3366*_t4389 - _t3366*_t4398 - _t3366*_t4415 - _t3366*_t4416 - _t3366*_t4417 - _t341*_t4428*_t4429 - _t3900*_t4430 - _t3937*_t4419 - _t3944*_t4419 - _t4407*_t4427)) + _t2314;
  const double d4F_dna_dgaa_dgbb2 = _t1*(_t154*_t2319 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t345*_t478*_t927*gaa*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t2576*_t32*_t345*_t478*_t62*gaa*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t244*_t478*_t91*_t924*params->c_os[4]*ta + _hc3[0]*_hc3[2]*_t478*_t62*_t924*_t95*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t32*_t345*_t478*_t62*_t927*gaa*params->c_os[4] + 0.3e1*_hc3[0]*_t315*_t478*_t924*_t95*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t32*_t345*_t478*_t62*_t927*gaa*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t2576*_t32*_t345*_t478*_t63*gaa*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t2576*_t32*_t345*_t478*gaa*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t478*_t63*_t924*_t95*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t478*_t924*_t95*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t32*_t345*_t478*_t63*_t927*gaa*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t32*_t345*_t478*_t927*gaa*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[5]*_t244*_t315*_t478*_t91*_t924*params->c_os[4]*ta - 0.3e1 / 0.2e1*_t1580*_t4432 - _t1985 - _t1986 - _t1987 - _t1988 - _t1990 - _t1991 - _t1994 - _t1995 - _t1997 - _t2572*_t3924 - _t2903*_t4437 + _t315*_t478*_t62*_t924*_t95*params->c_os[4] + (0.3e1 / 0.2e1)*_t32*_t345*_t478*_t927*_t940*gaa*params->c_os[2] - _t341*_t4438*_t478 - 0.15e2 / 0.4e1*_t3442*_t478 - _t3443*_t790 - _t3451*_t4400*_t478 - _t3924*_t4388 - _t3924*_t4389 - _t3924*_t4402 - _t3924*_t4403 - _t3924*_t4416 - _t3924*_t4433 - _t4394*_t4431 - _t4400*_t4431 - _t4435*_t4436)) + _t2320;
  const double d4F_dna_dgbb3 = _t1*(_t149*_t2336 + _t154*_t2340 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1317*_t32*_t927*_t95*gaa*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1317*_t2576*_t32*_t62*_t95*gaa*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[5]*_t1317*_t28*_t91*_t924*params->c_os[4]*ta + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1317*_t32*_t62*_t927*_t95*gaa*params->c_os[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1317*_t32*_t62*_t927*_t95*gaa*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t1317*_t2576*_t32*_t63*_t95*gaa*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t1317*_t2576*_t32*_t95*gaa*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1317*_t32*_t63*_t927*_t95*gaa*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t1317*_t32*_t927*_t95*gaa*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[5]*_t1317*_t28*_t315*_t91*_t924*params->c_os[4]*ta + (0.3e1 / 0.2e1)*_t1317*_t32*_t927*_t940*_t95*gaa*params->c_os[2] - _t2572*_t3714 - _t3056*_t4430 - _t3056*_t4437 - _t3714*_t4388 - _t3714*_t4389 - _t3714*_t4398 - _t3714*_t4402 - _t3714*_t4403 - _t3714*_t4415 - _t3714*_t4416 - _t3714*_t4417 - _t3714*_t4433 - _t3714*_t4439 - _t3714*_t4440 - _t3714*_t4441 - _t4436*_t4442)) + _t2341;
  const double d4F_dnb_dgaa3 = _t1*(_t193*_t2283 + _t202*_t2302 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t180*_t32*_t836*_t927*gbb*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t180*_t2576*_t32*_t62*_t836*gbb*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t29*_t836*_t91*_t924*params->c_os[4]*tb + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t180*_t32*_t62*_t836*_t927*gbb*params->c_os[4] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t180*_t32*_t62*_t836*_t927*gbb*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t180*_t2576*_t32*_t63*_t836*gbb*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t180*_t2576*_t32*_t836*gbb*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t180*_t32*_t63*_t836*_t927*gbb*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t180*_t32*_t836*_t927*gbb*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[1]*_t29*_t315*_t836*_t91*_t924*params->c_os[4]*tb - _t1529*_t2806*_t4429 - 0.15e2 / 0.8e1*_t1529*_t2806*_t961 + (0.3e1 / 0.2e1)*_t180*_t32*_t836*_t927*_t940*gbb*params->c_os[2] - _t180*_t4448*_t836 - _t183*_t4400*_t4447 - 0.1e1 / 0.12e2*_t2300*_t3938 - 0.1e1 / 0.8e1*_t2566*_t4446 - 0.15e2 / 0.2e1*_t2779*_t4443 - _t2806*_t4413*_t836 - _t3628*_t4388 - _t3628*_t4389 - _t3628*_t4416 - _t3628*_t4433 - _t3628*_t4439 - _t3628*_t4441 - _t4443*_t4444 - 0.15e2 / 0.4e1*_t4445*_t4446)) + _t2303;
  const double d4F_dnb_dgaa2_dgbb = _t1*(_t202*_t2313 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t244*_t32*_t546*_t927*gbb*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t244*_t2576*_t32*_t546*_t62*gbb*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t244*_t478*_t91*_t924*params->c_os[4]*tb + _hc3[0]*_hc3[2]*_t180*_t244*_t62*_t924*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t244*_t32*_t546*_t62*_t927*gbb*params->c_os[4] + 0.3e1*_hc3[0]*_t180*_t244*_t315*_t924*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t244*_t32*_t546*_t62*_t927*gbb*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t244*_t2576*_t32*_t546*_t63*gbb*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t244*_t2576*_t32*_t546*gbb*params->c_os[1] + (0.3e1 / 0.2e1)*_hc3[2]*_t180*_t244*_t63*_t924*params->c_os[2] + (0.1e1 / 0.2e1)*_hc3[2]*_t180*_t244*_t924*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t244*_t32*_t546*_t63*_t927*gbb*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t244*_t32*_t546*_t927*gbb*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[1]*_t244*_t315*_t478*_t91*_t924*params->c_os[4]*tb - _t180*_t2008 + _t180*_t244*_t315*_t62*_t924*params->c_os[4] - _t2003*_t4449 - _t2005 - _t2006 - _t2011*_t4449 - _t2012 - _t2014*_t4449 - _t2015 - _t2016*_t4449 + (0.3e1 / 0.2e1)*_t244*_t32*_t546*_t927*_t940*gbb*params->c_os[2] - _t2903*_t4451 - _t3966*_t4013 - _t3974*_t4438 - 0.15e2 / 0.8e1*_t3974*_t4450 - _t3975*_t4388 - _t3975*_t4389 - _t3975*_t4398 - _t3975*_t4402 - _t3975*_t4415 - _t3975*_t4416 - _t3975*_t4417 - _t3975*_t4433 - _t3975*_t4439 - _t3975*_t4440 - _t3975*_t4441 - _t4006*_t547)) + _t2314;
  const double d4F_dnb_dgaa_dgbb2 = _t1*(_t202*_t2319 + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t1415*_t28*_t32*_t927*gbb*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t1415*_t2576*_t28*_t32*_t62*gbb*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t1317*_t28*_t91*_t924*params->c_os[4]*tb + 0.2e1*_hc3[0]*_hc3[2]*_t28*_t546*_t62*_t924*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t1415*_t28*_t32*_t62*_t927*gbb*params->c_os[4] + 0.6e1*_hc3[0]*_t28*_t315*_t546*_t924*params->c_os[2] - 0.15e2 / 0.8e1*_hc3[0]*_t4442*_t544 + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t1415*_t28*_t32*_t62*_t927*gbb*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t1415*_t2576*_t28*_t32*_t63*gbb*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t1415*_t2576*_t28*_t32*gbb*params->c_os[1] + 0.3e1*_hc3[2]*_t28*_t546*_t63*_t924*params->c_os[2] + _hc3[2]*_t28*_t546*_t924*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t1415*_t28*_t32*_t63*_t927*gbb*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t1415*_t28*_t32*_t927*gbb*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[1]*_t1317*_t28*_t315*_t91*_t924*params->c_os[4]*tb - _t1252*_t4414 - _t1252*_t4418 - _t1252*_t4421 - _t1252*_t4423 - _t1252*_t4424 - _t1252*_t4425 - _t1252*_t929 - _t1252*_t942 - _t1252*_t967 + (0.3e1 / 0.2e1)*_t1415*_t28*_t32*_t927*_t940*gbb*params->c_os[2] - _t1416*_t211*_t2609 - _t2572*_t3110 + 0.2e1*_t28*_t315*_t546*_t62*_t924*params->c_os[4] - _t3056*_t4413*_t544 - _t3056*_t4451 - _t3110*_t4388 - _t3110*_t4389 - _t3110*_t4398 - _t3110*_t4402 - _t3110*_t4415 - _t3110*_t4416 - _t3110*_t4417 - _t3110*_t4439 - _t3110*_t4440 - _t3110*_t4441 - _t3711*_t4448)) + _t2320;
  const double d4F_dnb_dgbb3 = _hc10[54] + _t1*(_t200*_t2336 + _t202*_t2340 + _t61*((0.15e2 / 0.4e1)*_hc7[0]*_hc7[2]*_hc8[5]*_t165*_t2325*_t478*params->c_ss[3]*tb + 0.5e1*_hc7[0]*_hc7[2]*_hc8[5]*_t2325*_t478*_t53*params->c_ss[4]*tb + _hc7[0]*_hc7[2]*_t180*_t2325*_t53*params->c_ss[3] + _hc7[0]*_hc7[2]*_t180*_t2325*_t55*params->c_ss[4] + _hc7[0]*_hc7[2]*_t180*_t2325*params->c_ss[1] + (0.15e2 / 0.4e1)*_hc8[5]*_t165*_t2325*_t475*_t478*params->c_ss[3]*tb + 0.5e1*_hc8[5]*_t2325*_t475*_t478*_t53*params->c_ss[4]*tb - _t161*_t2322 + _t180*_t2325*_t475*_t53*params->c_ss[3] + _t180*_t2325*_t475*_t55*params->c_ss[4] + _t180*_t2325*_t475*params->c_ss[1] - _t2048*_t3195*_t4461*params->c_ss[3] - 0.5e1*_t3188*_t4459 - 0.5e1 / 0.3e1*_t3198*_t4461*tb - _t3200*_t4460*_t4461 - _t3202*_t3995*_t4461 - _t4452*_t780 - _t4453*_t780 - _t4453*_t785 - _t4453*_t787 - _t4454*_t574*_t779 - _t4455*_t54 - _t4455*_t56 - _t4456*_t54 - _t4456*_t56 - _t4457*_t785 - _t4457*_t787 - _t4459*_t4460*_t512) + _t66*((0.9e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc3[2]*_t32*_t3239*_t927*gbb*params->c_os[2] + (0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_t2576*_t32*_t3239*_t62*gbb*params->c_os[4] + (0.15e2 / 0.8e1)*_hc3[0]*_hc3[2]*_hc4[1]*_t3134*_t91*_t924*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_t1415*_t62*_t924*params->c_os[4] + (0.1e1 / 0.2e1)*_hc3[0]*_hc3[3]*_t32*_t3239*_t62*_t927*gbb*params->c_os[4] + 0.9e1*_hc3[0]*_t1415*_t315*_t924*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[1]*_hc3[2]*_t32*_t3239*_t62*_t927*gbb*params->c_os[4] + (0.15e2 / 0.4e1)*_hc3[1]*_t2576*_t32*_t3239*_t63*gbb*params->c_os[2] + (0.5e1 / 0.4e1)*_hc3[1]*_t2576*_t32*_t3239*gbb*params->c_os[1] + (0.9e1 / 0.2e1)*_hc3[2]*_t1415*_t63*_t924*params->c_os[2] + (0.3e1 / 0.2e1)*_hc3[2]*_t1415*_t924*params->c_os[1] + (0.3e1 / 0.4e1)*_hc3[3]*_t32*_t3239*_t63*_t927*gbb*params->c_os[2] + (0.1e1 / 0.4e1)*_hc3[3]*_t32*_t3239*_t927*gbb*params->c_os[1] + (0.15e2 / 0.8e1)*_hc4[1]*_t3134*_t315*_t91*_t924*params->c_os[4]*tb + 0.3e1*_t1415*_t315*_t62*_t924*params->c_os[4] - _t1415*_t4391 - _t1415*_t4404 - _t1415*_t4405 - _t1415*_t4406 - _t2572*_t3240 - 0.3e1 / 0.2e1*_t2596*_t3240 - 0.15e2 / 0.8e1*_t2660*_t4468 + (0.3e1 / 0.2e1)*_t32*_t3239*_t927*_t940*gbb*params->c_os[2] - _t3239*_t4448 - _t3240*_t4388 - _t3240*_t4389 - _t3240*_t4398 - _t3240*_t4402 - _t4394*_t4464 - _t4397*_t4463 - _t4400*_t4464 - _t4401*_t4463 - _t4412*_t4468 - _t4413*_t4468 - _t4462*_t929 - _t4462*_t942 - _t4462*_t967 - _t4465*_t757 - _t4465*_t760 - _t4466*_t946 - _t4466*_t952)) + _t2341;
  const double d4F_dna_dgaa2_dta = _hc9[52] + _t1*(_t134*_t2351 + _t154*_t2358 + _t51*(0.5e1*_hc5[0]*_hc5[1]*_hc6[0]*_t267*_t737*_t832*params->c_ss[3]*ta + 0.6e1*_hc5[0]*_hc5[1]*_hc6[5]*_t43*_t582*_t737*params->c_ss[4] + (0.9e1 / 0.2e1)*_hc5[0]*_hc5[1]*_hc6[5]*_t582*_t737*_t77*params->c_ss[3] + (0.10e2 / 0.3e1)*_hc5[0]*_hc5[1]*_hc6[9]*_t43*_t737*_t832*params->c_ss[4]*ta + (0.5e1 / 0.2e1)*_hc5[0]*_hc5[1]*_hc6[9]*_t737*_t77*_t832*params->c_ss[3]*ta + 0.10e2*_hc5[0]*_hc5[1]*_t267*_t737*_t77*_t832*params->c_ss[4]*ta - 0.10e2*_t1741*_t4476 - _t1930*_t4474*_t905 - _t1931*_t4476*_t905 - _t1934*_t4469 - _t1935*_t274*_t4476 - _t1937*_t4470 - _t1939*_t4469 - _t1940*_t4470 - _t2392*_t283*_t4473 - 0.8e1 / 0.3e1*_t2526*_t4471 - 0.10e2 / 0.3e1*_t2548*_t4474 - 0.10e2*_t2552*_t4474 - _t268*_t4474*_t584 - 0.8e1*_t286*_t4473 - _t3556*_t4471*_t4472 - _t4086*_t4476*_t584) + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t2524*_t299*_t312*_t32*params->c_os[4]*ta + (0.21e2 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t836*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t2524*_t312*_t32*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t2457*_t91*_t924*gaa*params->c_os[4] + 0.3e1*_hc4[5]*_t2457*_t315*_t91*_t924*gaa*params->c_os[4] - 0.21e2 / 0.4e1*_t1955*_t2110 - _t1959*_t4477 - _t1961*_t4483 - _t2527*_t4481*_t959 - _t4410*_t4484 - _t4478*_t4480 - _t4478*_t4482 - _t4485*_t4486 - _t4485*_t4487)) + _t2359;
  const double d4F_dna_dgaa2_dtb = _t1*(_t154*_t2363 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t36*_t836*params->c_os[4]*ta + 0.4e1*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t345*_t36*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t36*_t836*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t36*_t91*_t924*_t973*gaa*params->c_os[4] + 0.3e1*_hc4[1]*_t315*_t36*_t91*_t924*_t973*gaa*params->c_os[4] - 0.4e1*_t1776*_t1944 - _t1782*_t3941*_t4479 - _t1786*_t1956*_t306 - _t1947*_t312*_t4493 - _t1961*_t4491 - _t231*_t3958*_t431 - _t345*_t4488*_t688 - _t4487*_t688*_t974 - _t4489*_t4490)) + _t2364;
  const double d4F_dna_dgaa_dgbb_dta = _t1*(_t154*_t2369 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t29*_t299*_t312*_t32*_t844*params->c_os[4]*ta + (0.13e2 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t244*_t29*_t312*_t32*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t29*_t312*_t32*_t844*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t29*_t836*_t91*_t924*gaa*params->c_os[4] + 0.3e1*_hc4[5]*_t29*_t315*_t836*_t91*_t924*gaa*params->c_os[4] - _t1960*_t2072*_t2409 - _t1972*_t4494 - _t1974*_t4494 - _t2072*_t29*_t4495 - _t3900*_t4487*_t671 - _t4146*_t4419 - _t4152*_t4419 - _t4422*_t4428*_t671 - _t4427*_t4484)) + _t2370;
  const double d4F_dna_dgaa_dgbb_dtb = _t1*(_t154*_t2373 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t244*_t312*_t32*_t712*params->c_os[4]*ta + 0.2e1*_hc3[0]*_hc3[1]*_hc4[1]*_t312*_t32*_t712*_t91*_t95*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t244*_t312*_t32*_t712*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t345*_t712*_t91*_t924*gaa*params->c_os[4] + 0.3e1*_hc4[1]*_t315*_t345*_t712*_t91*_t924*gaa*params->c_os[4] - _t1584*_t4496*_t95 - _t2099*_t95 - 0.3e1 / 0.2e1*_t3024*_t809 - _t4486*_t4501 - _t4497*_t4498 - _t4497*_t4500 - _t4498*_t4499 - _t4499*_t4500 - _t4501*_t4502)) + _t2374;
  const double d4F_dna_dgbb2_dta = _t1*(_t154*_t2379 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t299*_t312*_t32*_t478*_t652*params->c_os[4]*ta + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[5]*_t28*_t312*_t32*_t478*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[9]*_t312*_t32*_t478*_t652*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t244*_t478*_t91*_t924*gaa*params->c_os[4] + 0.3e1*_hc4[5]*_t244*_t315*_t478*_t91*_t924*gaa*params->c_os[4] - _t1797*_t3419*_t4481 - _t1808*_t4503 - _t1989*_t2111 - _t1993*_t2110 - _t2903*_t4486*_t671 - _t3680*_t4495 - _t4321*_t4480 - _t4484*_t4504 - _t4505*_t478*_t671)) + _t2380;
  const double d4F_dna_dgbb2_dtb = _t1*(_t149*_t2387 + _t154*_t2390 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1324*_t28*_t312*_t32*params->c_os[4]*ta + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t1324*_t28*_t312*_t32*_t91*params->c_os[4]*ta + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t1324*_t91*_t924*_t95*gaa*params->c_os[4] + 0.3e1*_hc4[1]*_t1324*_t315*_t91*_t924*_t95*gaa*params->c_os[4] - _t1608*_t1961*_t3702 - _t2814*_t3702*_t4499 - _t4480*_t4507*ta - _t4486*_t4508 - _t4487*_t4508 - _t4489*_t4507 - _t4502*_t4508)) + _t2391;
  const double d4F_dnb_dgaa2_dta = _t1*(_t193*_t2351 + _t202*_t2358 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t29*_t312*_t32*_t844*params->c_os[4]*tb + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t29*_t312*_t32*_t844*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t180*_t844*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[5]*_t180*_t315*_t844*_t91*_t924*gbb*params->c_os[4] - _t1960*_t4510 - _t4480*_t4509 - _t4482*_t4509 - _t4486*_t4512 - _t4487*_t4512 - _t4502*_t4512 - _t4510*_t4511)) + _t2359;
  const double d4F_dnb_dgaa2_dtb = _t1*(_t202*_t2363 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t244*_t312*_t32*_t531*_t712*params->c_os[4]*tb + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t244*_t29*_t312*_t32*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t244*_t312*_t32*_t712*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t244*_t478*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[1]*_t244*_t315*_t478*_t91*_t924*gbb*params->c_os[4] - _t1973*_t431 - _t1975*_t431 - _t2903*_t3676*_t4486 - 0.3e1*_t3676*_t4504 - _t4016*_t4513 - _t4018*_t4514 - _t4019*_t4513 - _t4020*_t4514 - _t4505*_t730)) + _t2364;
  const double d4F_dnb_dgaa_dgbb_dta = _t1*(_t202*_t2369 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t478*_t652*params->c_os[4]*tb + 0.2e1*_hc3[0]*_hc3[1]*_hc4[5]*_t180*_t312*_t32*_t652*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t478*_t652*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t546*_t652*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[5]*_t315*_t546*_t652*_t91*_t924*gbb*params->c_os[4] - 0.2e1*_t180*_t2112 - _t180*_t2113 - _t2048*_t4515 - _t2114*_t4480*_t645 - _t2115*_t4503 - _t4197*_t4511*_t645 - _t4486*_t4516 - _t4487*_t4516 - _t4502*_t4516)) + _t2370;
  const double d4F_dnb_dgaa_dgbb_dtb = _t1*(_t202*_t2373 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t1324*_t28*_t312*_t32*_t531*params->c_os[4]*tb + (0.13e2 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t28*_t312*_t32*_t478*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t1324*_t28*_t312*_t32*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t1317*_t28*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[1]*_t1317*_t28*_t315*_t91*_t924*gbb*params->c_os[4] - _t2049*_t4517 - 0.13e2 / 0.4e1*_t2124 - 0.13e2 / 0.4e1*_t2125 - _t3702*_t3721*_t4480 - _t4192*_t4519 - _t4486*_t4520 - _t4487*_t4520 - _t4502*_t4520 - _t4517*_t4518)) + _t2374;
  const double d4F_dnb_dgbb2_dta = _t1*(_t202*_t2379 + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1317*_t312*_t32*_t34*params->c_os[4]*tb + 0.4e1*_hc3[0]*_hc3[1]*_hc4[5]*_t312*_t32*_t34*_t546*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[6]*_t1317*_t312*_t32*_t34*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[5]*_t1415*_t34*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[5]*_t1415*_t315*_t34*_t91*_t924*gbb*params->c_os[4] - _t1317*_t3740*_t4479 - _t1416*_t226*_t3588 - _t1416*_t4487*_t705 - 0.4e1*_t1864*_t2044 - _t2045*_t312*_t4492*_t705 - _t2049*_t4521 - _t4488*_t546*_t705 - _t4518*_t4521 - _t4519*_t4522)) + _t2380;
  const double d4F_dnb_dgbb2_dtb = _hc10[52] + _t1*(_t200*_t2387 + _t202*_t2390 + _t61*(0.5e1*_hc7[0]*_hc7[1]*_hc8[0]*_t1314*_t500*_t776*params->c_ss[3]*tb + (0.9e1 / 0.2e1)*_hc7[0]*_hc7[1]*_hc8[5]*_t165*_t636*_t776*params->c_ss[3] + 0.6e1*_hc7[0]*_hc7[1]*_hc8[5]*_t53*_t636*_t776*params->c_ss[4] + (0.5e1 / 0.2e1)*_hc7[0]*_hc7[1]*_hc8[9]*_t1314*_t165*_t776*params->c_ss[3]*tb + (0.10e2 / 0.3e1)*_hc7[0]*_hc7[1]*_hc8[9]*_t1314*_t53*_t776*params->c_ss[4]*tb + 0.10e2*_hc7[0]*_hc7[1]*_t1314*_t165*_t500*_t776*params->c_ss[4]*tb - _t1583*_t4529*_t4530 - _t1930*_t4058*_t4528 - _t2038*_t4524 - _t2039*_t4469 - _t2040*_t4058*_t4530 - _t2392*_t4526*_t512 - _t3195*_t4472*_t4525 - 0.8e1 / 0.3e1*_t3198*_t4525 - _t4469*_t4523*_t512 - _t4523*_t4524 - 0.8e1*_t4526*_t518 - _t4527*_t4528 - _t4527*_t4531 - 0.10e2 / 0.3e1*_t4528*_t4529 - _t4528*_t4532 - _t4531*_t4532) + _t66*((0.5e1 / 0.2e1)*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t3196*_t32*_t531*params->c_os[4]*tb + (0.21e2 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[1]*_t1317*_t312*_t32*_t91*params->c_os[4] + (0.5e1 / 0.4e1)*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t3196*_t32*_t91*params->c_os[4]*tb + 0.3e1*_hc3[0]*_hc3[2]*_hc4[1]*_t3134*_t91*_t924*gbb*params->c_os[4] + 0.3e1*_hc4[1]*_t3134*_t315*_t91*_t924*gbb*params->c_os[4] - _t2046*_t4477 - 0.21e2 / 0.4e1*_t2046*_t959 - _t2048*_t4535 - _t2049*_t4534 - _t4480*_t4533*tb - _t4486*_t4536 - _t4487*_t4536 - _t4502*_t4536 - _t4519*_t4533)) + _t2391;
  const double d4F_dna_dgaa_dta2 = _hc9[47] + _t1*(_t134*_t2394 + _t2079*_t2399 + _t2398*_t4075 + _t51*(-_t1724*_t4546*_t883 - 0.60e2*_t1739*_t4546*_t897 - 0.28e2*_t2059*_t2168 - _t2060*_t4545*ta - _t2545*_t4546*_t584*ta - 0.56e2 / 0.3e1*_t2548*_t4543 - 0.56e2*_t2552*_t4543 - 0.30e2*_t303*_t4090*ta - _t303*_t4094*_t585 - _t4475*_t4537 - _t4475*_t4539 - _t4475*_t4540 - _t4475*_t4542 - _t4537*_t4538 - _t4538*_t4539 - _t4538*_t4540 - _t4538*_t4542 - _t4543*_t4544*_t905) + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t2524*_t299*_t312*_t32*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[9]*_t2524*_t312*_t32*_t91*gaa*params->c_os[4] - _hc4[12]*_t4551*_t4553 - _t2069*_t4483 - 0.18e2*_t2177*_t977 - 0.9e1*_t2177*_t980 - 0.5e1*_t2641*_t4551 - 0.15e2*_t3009*_t4552 - _t4483*_t4549*_t959 - _t4547*_t4548 - _t4547*_t4550)) + _t2400;
  const double d4F_dna_dgaa_dta_dtb = _t1*(_t2079*_t2403 + _t4075*_t4558 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t36*_t836*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t36*_t836*_t91*gaa*params->c_os[4] - _hc3[0]*_t1785*_t2070 - _t1785*_t2067*_t4549 - _t2069*_t4491 - _t2071*_t2072*_t3613 - _t2072*_t3616*_t4553 - _t2073*_t4557*_t683 - 0.13e2*_t2086 - _t4548*_t4554 - _t4550*_t4554 - _t4555*_t4556*ta)) + _t2404;
  const double d4F_dna_dgaa_dtb2 = _t1*(_t2079*_t2406 + _t2737*_t4562 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t32*_t345*_t485*_t531*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t32*_t345*_t485*_t91*gaa*params->c_os[4] - _t1265*_t4291*_t590*_t672 - _t1712*_t3004*_t4560 - _t2082*_t4292 - _t2084*_t2206 - _t2087*_t2837*_t4561 - _t2088*_t4320*_t4560 - _t2205*_t95 - _t3104*_t485*_t592 - 0.5e1*_t4168*_t4560 - _t4293*_t4559)) + _t4564;
  const double d4F_dna_dgbb_dta2 = _t1*(_t2079*_t2410 + _t4075*_t4568 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t29*_t299*_t312*_t32*_t844*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[9]*_t29*_t312*_t32*_t844*_t91*gaa*params->c_os[4] - _t169*_t4304 - _t2069*_t4566 - _t2164*_t4133 - _t2407*_t655 - _t2412*_t29*_t3638*_t4567 - _t4306*_t4419 - _t4548*_t4565 - _t4549*_t4566*_t959 - _t4550*_t4565)) + _t4569;
  const double d4F_dna_dgbb_dta_dtb = _t1*(_t2079*_t2415 + _t4075*_t4574 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t244*_t312*_t32*_t712*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[6]*_t244*_t312*_t32*_t712*_t91*gaa*params->c_os[4] - _t2100*_t3430*_t655 - _t2100*_t4573*_t652 - _t2413*_t81 - _t3019*_t4572 - _t3453*_t4496*gaa - _t3694*_t4496 - _t3718*_t623*_t712 - _t4317*_t4572 - _t4570*_t4571*_t755 - _t4570*_t672*_t758*_t976)) + _t4575;
  const double d4F_dna_dgbb_dtb2 = _t1*(_t149*_t2418 + _t2079*_t2420 + _t2419*_t4075 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t1371*_t312*_t32*_t531*_t95*gaa*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[2]*_t1371*_t312*_t32*_t91*_t95*gaa*params->c_os[4] - _hc4[2]*_t1125*_t4576 - _t1268*_t2068*_t4333 - _t2097*_t2420*_t959 - _t2241*_t3480 - _t3016*_t4324*_t4553 - _t3700*_t4576 - _t4333*_t4548*_t531 - _t4333*_t4559)) + _t2421;
  const double d4F_dnb_dgaa_dta2 = _t1*(_t193*_t2394 + _t2121*_t2399 + _t2398*_t4194 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t180*_t299*_t312*_t32*_t893*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[9]*_t180*_t312*_t32*_t893*_t91*gbb*params->c_os[4] - _t183*_t2068*_t2399 - _t2109*_t2399*_t959 - _t2158*_t3399 - _t3018*_t4578 - _t3429*_t4578 - _t4548*_t4577 - _t4550*_t4577 - _t4573*_t699*_t893)) + _t2400;
  const double d4F_dnb_dgaa_dta_dtb = _t1*(_t2121*_t2403 + _t4194*_t4558 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t312*_t32*_t478*_t652*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[6]*_t312*_t32*_t478*_t652*_t91*gbb*params->c_os[4] - _t2114*_t2116 - _t2114*_t3419*_t4571*gbb - _t2114*_t4579*_t478 - _t2123*_t4515 - _t3004*_t655*_t717 - _t3021*_t4581 - _t343*_t4197*_t4419 - _t3728*_t4581 - _t4197*_t4580*_t478 - _t4203*_t4553*_t717)) + _t2404;
  const double d4F_dnb_dgaa_dtb2 = _t1*(_t1422*_t4562 + _t2121*_t2406 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t1324*_t28*_t312*_t32*_t531*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[2]*_t1324*_t28*_t312*_t32*_t91*gbb*params->c_os[4] - _hc4[3]*_t4325*_t4553 - _t2146*_t4517 - _t2248*_t4210 - _t2405*_t715 - _t28*_t4335*_t4583 - _t4192*_t4579 - _t4192*_t4582 - _t4332*_t81 - _t4517*_t4580)) + _t4564;
  const double d4F_dnb_dgbb_dta2 = _t1*(_t2121*_t2410 + _t4194*_t4568 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t251*_t299*_t312*_t32*_t546*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[9]*_t251*_t312*_t32*_t546*_t91*gbb*params->c_os[4] - _t1877*_t2216*_t3430 - _t2071*_t4347*_t478 - _t2131*_t2221 - _t2132*_t2221 - _t2216*_t4573*_t478 - _t2220*_t4201 - 0.2e1*_t2652*_t4584 - _t299*_t4550*_t4584 - _t3918*_t4346*_t4557 - _t4488*_t4584*_t977)) + _t4569;
  const double d4F_dnb_dgbb_dta_dtb = _t1*(_t2121*_t2415 + _t4194*_t4574 + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_hc4[1]*_hc4[5]*_t1317*_t312*_t32*_t34*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[6]*_t1317*_t312*_t32*_t34*_t91*gbb*params->c_os[4] - _t1853*_t2148*_t4553 - _t2071*_t2148*_t4218 - _t2146*_t4521 - _t2147*_t2233 - 0.5e1*_t2148*_t3752 - 0.13e2*_t2231 - _t4521*_t4580 - _t4522*_t4579 - _t4522*_t4582 - _t4555*_t4585*tb)) + _t4575;
  const double d4F_dnb_dgbb_dtb2 = _hc10[47] + _t1*(_t200*_t2418 + _t2121*_t2420 + _t2419*_t4194 + _t61*(-_t1346*_t2141*_t3511 - _t1361*_t1885*_t4592 - _t1366*_t4592*_t639 - _t1383*_t4544*_t4591 - 0.56e2 / 0.3e1*_t1896*_t4591 - 0.56e2*_t1898*_t4591 - 0.28e2*_t2140*_t2251 - 0.60e2*_t2253*_t4593 - _t3218*_t4593*_t584 - 0.30e2*_t3511*_t4227 - _t4530*_t4586 - _t4530*_t4588 - _t4530*_t4589 - _t4530*_t4590 - _t4586*_t4587 - _t4587*_t4588 - _t4587*_t4589 - _t4587*_t4590) + _t66*(0.4e1*_hc3[0]*_hc3[1]*_hc4[0]*_t312*_t3196*_t32*_t531*gbb*params->c_os[4] + 0.2e1*_hc3[0]*_hc3[1]*_hc4[2]*_t312*_t3196*_t32*_t91*gbb*params->c_os[4] - 0.9e1*_t1268*_t2259 - _t2123*_t4535 - _t2146*_t4534 - 0.18e2*_t2260 - 0.15e2*_t3006*_t4596 - _t3995*_t4594 - _t4533*_t4579 - _t4533*_t4582 - _t4553*_t4597*tb)) + _t2421;
  const double d4F_dna_dta3 = _hc9[38] + _t1*(_t134*_t2431 + _t154*_t2432 + _t51*(-_t1723*_t2493*_t3569 - _t1733*_t2162 - _t2063*_t2165 - _t2160*_t868 - _t2163*_t839 - _t2167*_t4545 - _t2170*_t4605*_t888 - 0.180e3*_t2171 - _t2456*_t4598 - _t2495*_t4600 - _t2504*_t4601 - _t2507*_t4602 - _t2510*_t3569*_t42*_t85 - _t2512*_t4603 - 0.240e3*_t2532*_t4608 - 0.80e2*_t2534*_t4608 - _t2538*_t4605*_t4606 - _t2539*_t4603 - _t2545*_t4605*_t661 - 0.96e2*_t2551*_t4605 - _t4567*_t885 - _t4599*_t872 - _t4605*_t4607*_t883) + _t66*(-_t2160*_t917 - _t2163*_t913 - 0.8e1*_t2540*_t3590 - _t2540*_t4604*gaa - _t2554*_t4598 - _t2555*_t4600 - _t2556*_t4601 - _t2557*_t4602 - _t2558*_t4603 - 0.24e2*_t3593*_t4552 - _t4567*_t920 - _t4599*_t919)) + _t2433;
  const double d4F_dna_dta2_dtb = _t1*(_t154*_t2436 + _t66*(-_hc4[9]*_t2178*_t4276 - _t1765*_t2154 - _t1770*_t665 - 0.40e2*_t1772*_t652 - _t1774*_t655 - _t1775*_t665 - _t2155*_t3596*ta - _t2158*_t3597*ta - _t2161*_t3598 - _t2161*_t3603 - _t2164*_t3602 - _t3599*_t4609 - _t3601*_t4609 - 0.8e1*_t3617*_t4300 - _t4124*_t4303*_t689 - _t4556*_t4610*gaa)) + _t2437;
  const double d4F_dna_dta_dtb2 = _t1*(_t154*_t2439 + _t66*(-_t2187*_t4320*_t485 - _t2194 - _t2196 - _t2198 - _t2201 - _t2203 - _t2914*_t4611 - _t2920*_t4611 - _t2921*_t4611 - 0.16e2*_t4162*_t4316*_t485 - 0.40e2*_t4180*_t4284 - _t4277*_t653*ta - _t4281*_t666 - _t4283*_t666 - _t4286*_t666 - _t4287*_t657*ta - _t4323*_t4612*_t485 - _t4561*_t4612*_t976)) + _t2440;
  const double d4F_dna_dtb3 = _t1*(_t149*_t2448 + _t154*_t2449 + _t66*(-_t3055*_t513*_t69 - _t3061*_t4615 - _t3064*_t4613*_t682 - _t3065*_t4615 - _t3066*_t4613*_t81 - 0.8e1*_t3102*_t513 - 0.24e2*_t3107*_t513 - _t3707*_t4614 - _t3709*_t4614 - _t4617*_t690)) + _t2450;
  const double d4F_dnb_dta3 = _t1*(_t193*_t2431 + _t202*_t2432 + _t66*(-_t158*_t2741*_t4618 - _t169*_t2761*_t4618 - _t2747*_t279*_t700 - _t2752*_t4620 - _t2757*_t4619 - _t2760*_t4620 - _t2763*_t4619 - 0.8e1*_t279*_t3641 - 0.24e2*_t3643*_t4621 - _t4604*_t4621)) + _t2433;
  const double d4F_dnb_dta2_dtb = _t1*(_t202*_t2436 + _t66*(-_hc4[10]*_t4625*_t4626 - _t169*_t2435 - _t2213 - _t2214*_t2228 - _t2215*_t29*_t4622 - _t2216*_t2902*_t713 - _t2218*_t2228 - _t2229*_t4317*_t4625 - _t2229*_t4322*_t4627 - 0.16e2*_t2412*_t3659*_t4622 - _t251*_t2919*_t718 - 0.40e2*_t2759*_t4622*_t717 - _t2912*_t4623 - _t2914*_t4624 - _t2916*_t4623 - _t2918*_t4623 - _t2920*_t4624 - _t2921*_t4624)) + _t2437;
  const double d4F_dnb_dta_dtb2 = _t1*(_t202*_t2439 + _t66*(-_t1324*_t1853*_t4626 - _t1324*_t2229*_t3752 - _t1854*_t2238 - 0.40e2*_t1859*_t712 - _t1860*_t724 - _t1861*_t715 - _t1862*_t724 - _t2229*_t2259*_t4218 - _t2239*_t3730*tb - _t2241*_t3733*tb - _t2244*_t3731 - _t2244*_t3732 - _t2244*_t3734 - _t2244*_t3736 - _t2248*_t3735 - _t4585*_t4610*gbb)) + _t2440;
  const double d4F_dnb_dtb3 = _hc10[38] + _t1*(_t200*_t2448 + _t202*_t2449 + _t61*(-_t1320*_t2247 - _t1346*_t2250*_t534 - _t1347*_t2243 - _t1351*_t4629 - _t1361*_t4607*_t4634 - _t1363*_t4583 - _t1366*_t2170*_t4634 - _t1723*_t3164*_t3775 - _t1733*_t2246 - _t2063*_t2249 - 0.96e2*_t2253*_t4634 - 0.180e3*_t2254 - _t3133*_t4628 - _t3166*_t4630 - _t3175*_t4631 - _t3178*_t4632 - _t3181*_t3775*_t52*_t85 - _t3183*_t4633 - 0.240e3*_t3205*_t4635 - 0.80e2*_t3207*_t4635 - _t3211*_t4606*_t4634 - _t3213*_t4633 - _t3218*_t4634*_t661) + _t66*(-_t1392*_t2247 - _t1396*_t2243 - _t1398*_t4629 - _t1399*_t4583 - _t2229*_t4594 - _t3221*_t4628 - _t3222*_t4630 - _t3223*_t4631 - _t3224*_t4632 - _t3225*_t4633 - 0.24e2*_t3672*_t4596 - _t4597*_t4626)) + _t2450;
  const double d4F_dgaa4 = _hc9[34] + _t1*(_t51*(-_hc5[3]*_t2269*_t582 - _t1925*_t4651 - _t1927*_t4651 + _t238*_t28*_t4638 + _t2464*_t4640 - _t249*_t39*_t4636 - _t44*_t4649 + _t44*_t4650 + _t44*_t4652 - _t44*_t4653 + _t44*_t4654 + _t44*_t4655 + _t44*_t4656 - _t46*_t4649 + _t46*_t4650 + _t46*_t4652 - _t46*_t4653 + _t46*_t4654 + _t46*_t4655 + _t46*_t4656 - _t4641*_t4642 + _t4643*_t4644 + _t4645*_t4646 + _t4647*_t4648) + _t66*(-_hc3[1]*_t4661*_t4662 + _t2457*_t4657 + _t2457*_t4660 + _t2457*_t4670 + _t2457*_t4671 + _t2457*_t4674 + _t2457*_t4675 - _t2457*_t4676 - _t2457*_t4680 - _t2457*_t4682 - _t4408*_t4679 - _t4408*_t4681 - _t4409*_t4678 - _t4409*_t4683 + _t4658*_t4659 - _t4661*_t4663 + _t4664*_t4669 + _t4664*_t4673 + _t4665*_t4666 + _t4665*_t4672 + _t4667*_t4668 + _t4667*_t4677));
  const double d4F_dgaa3_dgbb = _t803*(-_t1529*_t3953*_t4690 - 0.27e2 / 0.16e2*_t1955*_t4426*params->c_os[2] - _t2285*_t2635*_t29*_t32 + (0.1e1 / 0.32e2)*_t2300*_t4420 + (0.3e1 / 0.64e2)*_t2566*_t4688 + (0.45e2 / 0.16e2)*_t2779*_t4685 + _t3900*_t4657 + _t3900*_t4671 + _t3900*_t4675 - _t3900*_t4676 + _t3900*_t4684 - _t3900*_t4686 - _t3900*_t4687 + _t3900*_t4691 + _t3900*_t4692 - _t3900*_t4693 - _t3953*_t4689 - 0.9e1 / 0.32e2*_t3954*_t4688 + (0.9e1 / 0.32e2)*_t4395*_t4685 + (0.3e1 / 0.8e1)*_t4444*_t4685 + _t4445*_t4689 + _t4447*_t4690);
  const double d4F_dgaa2_dgbb2 = _t803*(_hc3[3]*_t1507*_t478*_t754 + _t2290*_t4694*params->c_os[2] + _t2903*_t4657 + _t2903*_t4670 + _t2903*_t4674 - _t2903*_t4676 - _t2903*_t4680 - _t2903*_t4682 + _t2903*_t4684 - _t2903*_t4687 + _t2903*_t4692 + _t2903*_t4696 + _t2903*_t4697 + _t2903*_t4698 + (0.3e1 / 0.8e1)*_t4006*_t478 - _t4008*_t4662*_t478 - _t4434*_t4679 - _t4434*_t4681 - _t4435*_t4678 - _t4435*_t4683 + _t4666*_t4695 + _t4672*_t4695);
  const double d4F_dgaa_dgbb3 = _t803*(-_t2337*_t4032 + _t2779*_t3056*_t4666 + _t3056*_t4657 + _t3056*_t4660 + _t3056*_t4670 + _t3056*_t4671 + _t3056*_t4674 + _t3056*_t4675 - _t3056*_t4676 - _t3056*_t4680 + _t3056*_t4684 - _t3056*_t4686 - _t3056*_t4687 + _t3056*_t4691 + _t3056*_t4692 - _t3056*_t4693 + _t3056*_t4696 + _t3056*_t4697 + _t3056*_t4698 - _t3056*_t4699 - _t3056*_t4700 - _t4442*_t4678);
  const double d4F_dgbb4 = _hc10[34] + _t1*(_t61*(-_hc7[3]*_t2323*_t636 - _t2031*_t4712 - _t2033*_t4712 + _t29*_t4703*_t473 + _t3141*_t4705 - _t41*_t4701*_t483 - _t4641*_t4706 + _t4643*_t4707 + _t4645*_t4708 + _t4647*_t4709 - _t4710*_t54 - _t4710*_t56 + _t4711*_t54 + _t4711*_t56 + _t4713*_t54 + _t4713*_t56 - _t4714*_t54 - _t4714*_t56 + _t4715*_t54 + _t4715*_t56 + _t4716*_t54 + _t4716*_t56 + _t4717*_t54 + _t4717*_t56) + _t66*(_t3134*_t4657 + _t3134*_t4660 + _t3134*_t4670 + _t3134*_t4671 + _t3134*_t4674 + _t3134*_t4675 - _t3134*_t4676 - _t3134*_t4680 - _t3134*_t4682 + _t3134*_t4684 - _t3134*_t4686 - _t3134*_t4687 - _t3134*_t4699 - _t3134*_t4700 + _t4666*_t4719 + _t4668*_t4720 + _t4669*_t4718 + _t4672*_t4719 + _t4673*_t4718 + _t4677*_t4720 - _t4678*_t4721 - _t4683*_t4721));
  const double d4F_dgaa3_dta = _hc9[32] + _t1*(_t51*(_t2526*_t4722 + _t3556*_t4722*_t4728 + _t4724*_t4725 - _t4724*_t4727 + _t4724*_t4729 - _t4724*_t4730 + _t4725*_t4726 - _t4726*_t4727 + _t4726*_t4729 - _t4726*_t4730) + _t66*(_t2295*_t4731 - _t2623*_t4732 + _t2660*_t4732 - _t4731*_t4733 + _t4731*_t4734));
  const double d4F_dgaa3_dtb = _t803*(-_hc3[2]*_t4735*_t924 + _t2292*_t4493 + _t2295*_t431*_t4737 + _t4735*_t961 - _t4736*_t4737);
  const double d4F_dgaa2_dgbb_dta = _t803*(_t2295*_t4738 - _t4733*_t4738 + _t4734*_t4738 - _t4738*_t4739 + _t4738*_t4740);
  const double d4F_dgaa2_dgbb_dtb = _t803*(_t2289*_t762*_t809 - _t244*_t4736*_t712 + (0.9e1 / 0.8e1)*_t4450*_t809 + _t4734*_t4741 - _t4739*_t4741);
  const double d4F_dgaa_dgbb2_dta = _t803*(_t2295*_t4744 - _t2623*_t4743 + _t2660*_t4743 - _t4432*_t4742 + _t4734*_t4744);
  const double d4F_dgaa_dgbb2_dtb = _t803*(_t2295*_t4745 - _t4733*_t4745 + _t4734*_t4745 - _t4739*_t4745 + _t4740*_t4745);
  const double d4F_dgbb3_dta = _t803*(_t1317*_t2295*_t705 - _t1498*_t4746 + _t2337*_t3749 - _t2623*_t4746 + _t2660*_t4746);
  const double d4F_dgbb3_dtb = _hc10[32] + _t1*(_t61*(-_t1341*_t4750 - _t1343*_t4751 - _t1354*_t4750 - _t3170*_t4751 + _t3195*_t4728*_t4747 + _t3198*_t4747 + _t3200*_t4723*_t4747 + 0.3e1*_t3202*_t4747 + _t4723*_t4748*_t512 + 0.3e1*_t4748*_t518) + _t66*(_t2295*_t4753 - _t2796*_t4752 + _t3114*_t4752 - _t3196*_t4736 + _t4734*_t4753));
  const double d4F_dgaa2_dta2 = _hc9[27] + _t1*(_t51*(-_t4754*_t4755 + _t4754*_t4758 + _t4754*_t4759 - _t4755*_t4756 - _t4755*_t4757 - _t4755*_t4760 + _t4756*_t4758 + _t4756*_t4759 + _t4757*_t4758 + _t4757*_t4759 + _t4758*_t4760 + _t4759*_t4760) + _t66*(_t2357*_t4552 + _t4552*_t4764 - _t4552*_t4767 + _t4761*_t4763 + _t4761*_t4765 - _t4761*_t4766));
  const double d4F_dgaa2_dta_dtb = _t803*(_t2357*_t4769 + _t4763*_t4768 + _t4764*_t4769 + _t4765*_t4768 - _t4766*_t4768 - _t4767*_t4769);
  const double d4F_dgaa2_dtb2 = _t803*(_t2206*_t2360 - _t2206*_t2362 + _t2361*_t4294 + _t4016*_t4770 + _t4019*_t4770 - _t4021*_t4770);
  const double d4F_dgaa_dgbb_dta2 = _t803*(_t223*_t2657*_t893 + _t2366*_t2399 - _t2368*_t2409*_t893 + _t4763*_t4771 + _t4765*_t4771 - _t4766*_t4771);
  const double d4F_dgaa_dgbb_dta_dtb = _t803*(_t2357*_t4774 + _t4763*_t4773 + _t4764*_t4774 - _t4766*_t4773 - _t4767*_t4774 + _t4772*_t4775);
  const double d4F_dgaa_dgbb_dtb2 = _t803*(_t1371*_t212*_t3104 + _t2365*_t4777 - _t2368*_t4777 + _t4324*_t4776 + _t4324*_t4778 - _t4324*_t4779);
  const double d4F_dgbb2_dta2 = _t803*(_hc4[9]*_t2376*_t4344 + _t2221*_t2375 - _t2221*_t2378 + _t4345*_t4762*_t791 + _t4627*_t4763 - _t4627*_t4766);
  const double d4F_dgbb2_dta_dtb = _t803*(-_hc4[5]*_t4766*_t4781 + _t2357*_t4780 + _t2388*_t3738*_t4762 + _t4764*_t4780 - _t4767*_t4780 + _t4775*_t4781);
  const double d4F_dgbb2_dtb2 = _hc10[27] + _t1*(_t61*(-_t2345*_t4783*_t507 + _t3194*_t4787 + _t3209*_t4787 - _t4782*_t4783 + _t4782*_t4786 + _t4782*_t4788 - _t4783*_t4784 - _t4783*_t4789 + _t4784*_t4786 + _t4784*_t4788 + _t4786*_t4789 + _t4788*_t4789) + _t66*(_t2357*_t4595 + _t3214*_t4776 + _t3214*_t4778 - _t3214*_t4779 + _t4595*_t4764 - _t4595*_t4767));
  const double d4F_dgaa_dta3 = _hc9[18] + _t1*(_t2395*_t2641*_t902 + _t2653*_t4791*_t902 + _t2828*_t800*_t902 + _t51*(_t2392*_t4790*_t867 + _t2424*_t4790*_t883 + _t2428*_t4790 + _t2430*_t4790 + 0.18e2*_t2538*_t4790*params->c_ss[3] + _t2545*_t4790*_t794));
  const double d4F_dgaa_dta2_dtb = _t1*(_hc4[1]*_hc4[9]*_t2402*_t893 + 0.6e1*_t1771*_t2412*_t66*_t893 + _t231*_t2397*_t4322*_t66 + _t4124*_t800*_t893);
  const double d4F_dgaa_dta_dtb2 = _t1*(_hc4[1]*_t2401*_t3683*_t822 + _t3021*_t4792 + _t339*_t4203*_t485*_t800 + _t3728*_t4792);
  const double d4F_dgaa_dtb3 = _t2444*_t4210*_t803 + _t28*_t3106*_t4793*_t513 + _t28*_t4617*_t804;
  const double d4F_dgbb_dta3 = _t2426*_t4133*_t803 + _t2828*_t4794*_t804 + _t3643*_t4793*_t4794;
  const double d4F_dgbb_dta2_dtb = _t251*_t3406*_t712*_t804 + _t3018*_t4795 + _t3429*_t4795 + _t4142*_t803*_t811;
  const double d4F_dgbb_dta_dtb2 = _t1371*_t1853*_t339*_t804 + _t3021*_t4797 + _t3728*_t4797 + 0.6e1*_t3750*_t4796;
  const double d4F_dgbb_dtb3 = _hc10[18] + _t1*(_t1380*_t2395*_t3101 + _t1380*_t3105*_t4791 + _t1380*_t4616*_t800 + _t61*(_t1346*_t2416*_t546 + _t1361*_t2424*_t4798 + _t2446*_t4798 + _t2447*_t4798 + _t3218*_t4798*_t794 + 0.18e2*_t4227*_t546));
  const double d4F_dta4 = _hc9[4] + _t1*(_t51*(_t1482*_t2425*_t2492 + _t1482*_t2456 + _t227*_t2510*_t4802 + _t2495*_t4799 + _t2504*_t4800 + _t2507*_t4801 + _t2512*_t4803 + 0.144e3*_t2532*_t4804 + 0.48e2*_t2534*_t4804 + _t2539*_t4803) + _t66*(_t1482*_t2554 + _t2555*_t4799 + _t2556*_t4800 + _t2557*_t4801 + _t2558*_t4803));
  const double d4F_dta3_dtb = _t803*(_t231*_t2761*_t279 + _t2422*_t3597 + _t2423*_t3598 + _t2423*_t3603 + _t279*_t3596 + _t3599*_t4805 + _t3601*_t4805);
  const double d4F_dta2_dtb2 = _t803*(_t2434*_t4281 + _t2434*_t4283 + _t2434*_t4286 + _t251*_t4277 + _t2914*_t4806 + _t2920*_t4806 + _t2921*_t4806 + 0.24e2*_t4284*_t4622 + _t4287*_t812);
  const double d4F_dta_dtb3 = _t803*(_t2442*_t3731 + _t2442*_t3732 + _t2442*_t3736 + _t3054*_t4807 + 0.6e1*_t3064*_t4807 + 0.18e2*_t3065*_t4807 + 0.3e1*_t3066*_t4807);
  const double d4F_dtb4 = _hc10[4] + _t1*(_t61*(_t1693*_t2443*_t3163 + _t1693*_t3133 + _t227*_t3181*_t4811 + _t3166*_t4808 + _t3175*_t4809 + _t3178*_t4810 + _t3183*_t4812 + 0.144e3*_t3205*_t4813 + 0.48e2*_t3207*_t4813 + _t3213*_t4812) + _t66*(_t1693*_t3221 + _t3222*_t4808 + _t3223*_t4809 + _t3224*_t4810 + _t3225*_t4812));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL) out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL) out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL) out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL) out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL) out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL) out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL) out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL) out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL) out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL) out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
#endif
#endif
}
#endif
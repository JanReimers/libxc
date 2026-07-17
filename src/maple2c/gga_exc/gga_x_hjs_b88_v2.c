/*
  Generated from python/gga_exc/gga_x_hjs_b88_v2.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_hjs_b88_v2
*/

#ifndef _GGA_X_HJS_B88_V2_KERNEL_BODY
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

GPU_DEVICE_FUNCTION static inline void hjs_fH(const xc_func_type *p, double s, double *out) {
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);

  const double _t1 = (s * s);
  const double _t2 = (s * s * s);
  const double _t3 = (s * s * s * s);
  const double _t4 = pow(s, 0.5e1);
  const double _t5 = pow(s, 0.6e1);
  const double _t6 = pow(s, 0.7e1);
  const double _t7 = _t1*params->a[0] + _t2*params->a[1] + _t3*params->a[2] + _t4*params->a[3] + _t5*params->a[4] + _t6*params->a[5];
  const double _t8 = pow(s, 0.8e1);
  const double _t9 = _t1*params->b[1] + _t2*params->b[2] + _t3*params->b[3] + _t4*params->b[4] + _t5*params->b[5] + _t6*params->b[6] + _t8*params->b[7] + params->b[0]*s + params->b[8]*pow(s, 0.9e1) + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = 0.2e1*params->a[0];
  const double _t12 = 0.3e1*_t1;
  const double _t13 = 0.4e1*_t2;
  const double _t14 = 0.5e1*_t3;
  const double _t15 = 0.6e1*_t4;
  const double _t16 = 0.7e1*_t5;
  const double _t17 = _t11*s + _t12*params->a[1] + _t13*params->a[2] + _t14*params->a[3] + _t15*params->a[4] + _t16*params->a[5];
  const double _t18 = 0.2e1*params->b[1];
  const double _t19 = _t6*params->b[7];
  const double _t20 = _t8*params->b[8];
  const double _t21 = -_t12*params->b[2] - _t13*params->b[3] - _t14*params->b[4] - _t15*params->b[5] - _t16*params->b[6] - _t18*s - 0.8e1*_t19 - 0.9e1*_t20 - params->b[0];
  const double _t22 = (0.1e1 / (_t9 * _t9));
  const double _t23 = _t22*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = 0.6e1*params->a[1];
  const double _t25 = 0.12e2*_t1;
  const double _t26 = 0.20e2*_t2;
  const double _t27 = 0.30e2*_t3;
  const double _t28 = 0.42e2*_t4;
  const double _t29 = _t11 + _t24*s + _t25*params->a[2] + _t26*params->a[3] + _t27*params->a[4] + _t28*params->a[5];
  const double _t30 = 0.6e1*params->b[2];
  const double _t31 = _t5*params->b[7];
  const double _t32 = _t6*params->b[8];
  const double _t33 = -_t18 - _t25*params->b[3] - _t26*params->b[4] - _t27*params->b[5] - _t28*params->b[6] - _t30*s - 0.56e2*_t31 - 0.72e2*_t32;
  const double _t34 = _t21*_t22;
  const double _t35 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t36 = _t35*_t7;
  const double _t37 = 0.4e1*params->b[1];
  const double _t38 = _t2*params->b[3];
  const double _t39 = _t3*params->b[4];
  const double _t40 = _t4*params->b[5];
  const double _t41 = _t5*params->b[6];
  const double _t42 = -_t1*_t30 - 0.16e2*_t19 - 0.18e2*_t20 - _t37*s - 0.8e1*_t38 - 0.10e2*_t39 - 0.12e2*_t40 - 0.14e2*_t41 - 0.2e1*params->b[0];
  const double _t43 = _t21*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = 0.24e2*params->a[2];
  const double _t45 = 0.60e2*_t1;
  const double _t46 = 0.120e3*_t2;
  const double _t47 = 0.210e3*_t3;
  const double _t48 = _t24 + _t44*s + _t45*params->a[3] + _t46*params->a[4] + _t47*params->a[5];
  const double _t49 = 0.24e2*params->b[3];
  const double _t50 = _t4*params->b[7];
  const double _t51 = _t5*params->b[8];
  const double _t52 = -_t30 - _t45*params->b[4] - _t46*params->b[5] - _t47*params->b[6] - _t49*s - 0.336e3*_t50 - 0.504e3*_t51;
  const double _t53 = _t17*_t22;
  const double _t54 = 0.3e1*_t33;
  const double _t55 = 0.12e2*params->b[2];
  const double _t56 = _t2*params->b[4];
  const double _t57 = _t3*params->b[5];
  const double _t58 = _t4*params->b[6];
  const double _t59 = -_t1*_t49 - 0.112e3*_t31 - 0.144e3*_t32 - _t37 - _t55*s - 0.40e2*_t56 - 0.60e2*_t57 - 0.84e2*_t58;
  const double _t60 = _t21*_t36;
  const double _t61 = _t36*_t42;
  const double _t62 = _t17*_t35;
  const double _t63 = 0.6e1*params->b[1];
  const double _t64 = -0.9e1*_t1*params->b[2] - 0.24e2*_t19 - 0.27e2*_t20 - 0.12e2*_t38 - 0.15e2*_t39 - 0.18e2*_t40 - 0.21e2*_t41 - _t63*s - 0.3e1*params->b[0];
  const double _t65 = (0.1e1 / (_t9 * _t9 * _t9 * _t9));
  const double _t66 = _t43*_t65*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = 0.120e3*s;
  const double _t68 = 0.360e3*_t1;
  const double _t69 = 0.840e3*_t2;
  const double _t70 = 0.6e1*_t29;
  const double _t71 = _t21*_t59;
  const double _t72 = _t64*_t65;
  const double _t73 = _t7*_t72;
#endif

  const double f = _t10*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t10*_t17 + _t21*_t23;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _t10*_t29 + 0.2e1*_t17*_t34 + _t23*_t33 + _t36*_t43;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t10*_t48 + _t23*_t52 + 0.3e1*_t29*_t34 + 0.2e1*_t33*_t61 + 0.3e1*_t43*_t62 + _t53*_t54 + _t59*_t60 + _t64*_t66;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _t10*(_t44 + _t67*params->a[3] + _t68*params->a[4] + _t69*params->a[5]) + 0.4e1*_t17*_t43*_t72 + _t22*_t33*_t70 + _t23*(-0.1680e4*_t3*params->b[7] - 0.3024e4*_t4*params->b[8] - _t49 - _t67*params->b[4] - _t68*params->b[5] - _t69*params->b[6]) + 0.8e1*_t33*_t42*_t62 + 0.4e1*_t34*_t48 + _t35*_t43*_t70 + _t36*_t54*_t59 + _t42*_t54*_t73 + _t43*_t64*_t7*(-_t1*_t55 - 0.32e2*_t19 - 0.36e2*_t20 - 0.16e2*_t38 - 0.20e2*_t39 - 0.24e2*_t40 - 0.28e2*_t41 - 0.4e1*params->b[0] - 0.8e1*params->b[1]*s)/pow(_t9, 0.5e1) + 0.4e1*_t52*_t53 + 0.3e1*_t52*_t61 + _t60*(-0.120e3*_t1*params->b[4] - 0.240e3*_t2*params->b[5] - 0.420e3*_t3*params->b[6] - 0.672e3*_t50 - 0.1008e4*_t51 - _t55 - 0.48e2*params->b[3]*s) + 0.4e1*_t62*_t71 + _t66*(-0.36e2*_t1*params->b[3] - 0.168e3*_t31 - 0.216e3*_t32 - 0.60e2*_t56 - 0.90e2*_t57 - 0.126e3*_t58 - _t63 - 0.18e2*params->b[2]*s) + 0.2e1*_t71*_t73;
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_zeta(const xc_func_type *p, double s, double *out) {

  double _hc0[5];
  hjs_fH(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t4 = _t2 > _t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.2e1*_hc0[0];
#endif

  const double f = my_piecewise3(_t4, _t2, _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t4, _hc0[1]*_t1 + _t5*s, 0);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = my_piecewise3(_t4, 0.4e1*_hc0[1]*s + _hc0[2]*_t1 + _t5, 0);
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = my_piecewise3(_t4, 0.6e1*_hc0[1] + 0.6e1*_hc0[2]*s + _hc0[3]*_t1, 0);
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = my_piecewise3(_t4, 0.12e2*_hc0[2] + 0.8e1*_hc0[3]*s + _hc0[4]*_t1, 0);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_eta(const xc_func_type *p, double s, double *out) {

  double _hc0[5];
  hjs_zeta(p, s, _hc0);
  const double _t1 = _hc0[0] + 0.75721099999999997;
  const double _t2 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t3 = _t1 > _t2;

  const double f = my_piecewise3(_t3, _t1, _t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = my_piecewise3(_t3, _hc0[1], 0);
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = my_piecewise3(_t3, _hc0[2], 0);
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = my_piecewise3(_t3, _hc0[3], 0);
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = my_piecewise3(_t3, _hc0[4], 0);
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_lambda(const xc_func_type *p, double s, double *out) {

  double _hc0[5];
  hjs_zeta(p, s, _hc0);

  const double f = _hc0[0] + 0.60965000000000003;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4];
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_chi(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  double _hc1[5];
  hjs_lambda(p, s, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = POW_1_3(0.12e2);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4*p->cam_omega;
  const double _t6 = _t2*_t5;
  const double _t7 = (0.1e1 / (_t1 * _t1));
  const double _t8 = POW_1_3(0.18e2);
  const double _t9 = (rs * rs);
  const double _t10 = _t8*_t9;
  const double _t11 = _hc1[0] + (0.2e1 / 0.9e1)*_t10*_t7*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t12 = pow(_t11, -0.1e1 / 0.2e1);
  const double _t13 = (0.1e1 / 0.3e1)*_t12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = pow(_t11, -0.3e1 / 0.2e1);
  const double _t15 = _hc1[1]*_t14;
  const double _t16 = (0.1e1 / 0.6e1)*_t6;
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = _t14*_t16;
  const double _t19 = _hc1[2]*_t18;
  const double _t20 = pow(_t11, -0.5e1 / 0.2e1);
  const double _t21 = _t20*_t6;
  const double _t22 = ((_hc1[1]) * (_hc1[1]));
  const double _t23 = (0.1e1 / 0.4e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _hc1[3]*_t18;
  const double _t25 = pow(_t11, -0.7e1 / 0.2e1);
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t27 = (0.5e1 / 0.8e1)*_t25*_t26*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc1[1]*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = _t6*rs;
  const double _t30 = pow(_t11, -0.9e1 / 0.2e1);
  const double _t31 = (0.3e1 / 0.4e1)*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _t5*_t7;
  const double _t34 = _t13*_t33;
  const double _t35 = _hc0[5]*_t34;
  const double _t36 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t37 = (0.1e1 / (M_PI));
  const double _t38 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t39 = _t37*_t38;
  const double _t40 = _t14*_t39;
  const double _t41 = _t36*_t40;
  const double _t42 = _hc0[5]*_t41;
  const double _t43 = (rs * rs * rs);
  const double _t44 = (0.4e1 / 0.9e1)*_t43;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[5]*_t28;
  const double _t46 = _t39*_t43;
  const double _t47 = _t36*_t46;
  const double _t48 = (0.2e1 / 0.3e1)*_t47;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t49 = _hc0[5]*_t33;
  const double _t50 = (0.1e1 / 0.6e1)*_t49;
  const double _t51 = _hc1[2]*_t20;
  const double _t52 = _hc0[5]*_t48;
  const double _t53 = _t20*_t23;
  const double _t54 = _t49*_t53;
  const double _t55 = (0.5e1 / 0.3e1)*_t32;
  const double _t56 = _hc0[5]*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc1[3]*_t20;
  const double _t58 = (0.35e2 / 0.6e1)*_t26*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _hc0[9]*_t34;
  const double _t60 = _t41*_t44;
  const double _t61 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t62 = (0.1e1 / (_t1 * _t1 * _t1));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t12*_t5;
  const double _t64 = _t62*_t63;
  const double _t65 = _t40*_t43;
  const double _t66 = pow(_t1, -0.5e1);
  const double _t67 = _t61*_t66;
  const double _t68 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t69 = pow(p->cam_omega, 0.5e1);
  const double _t70 = _t68*_t69;
  const double _t71 = _t20*_t70;
  const double _t72 = _t71*_t8;
  const double _t73 = (0.8e1 / 0.27e2)*_t72;
  const double _t74 = pow(rs, 0.5e1);
  const double _t75 = pow(_t1, -0.7e1);
  const double _t76 = _t74*_t75;
  const double _t77 = _t61*_t76;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = _hc0[9]*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t79 = _t14*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc1[1]*_t79;
  const double _t81 = _t5*_t61;
  const double _t82 = (0.1e1 / 0.3e1)*_t81;
  const double _t83 = _t80*_t82;
  const double _t84 = _hc1[1]*_t25;
  const double _t85 = _t70*_t84;
  const double _t86 = _t77*_t8;
  const double _t87 = (0.20e2 / 0.27e2)*_t86;
  const double _t88 = _hc0[9]*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = (0.1e1 / 0.6e1)*_t33;
  const double _t90 = _t46*_t67;
  const double _t91 = _hc1[2]*_t25*_t70;
  const double _t92 = (0.70e2 / 0.27e2)*_t22*_t30*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc0[12]*_t34;
  const double _t94 = 0.2e1*_t64;
  const double _t95 = _hc0[5]*_t88;
  const double _t96 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t97 = 0.2e1*_t36*_t63*_t96;
  const double _t98 = _t65*_t66;
  const double _t99 = (0.20e2 / 0.3e1)*_t98;
  const double _t100 = _hc0[5]*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t101 = pow(_t1, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t102 = _t101*_t96;
  const double _t103 = _t72*_t76;
  const double _t104 = (0.8e1 / 0.9e1)*_t103;
  const double _t105 = (0.1e1 / (M_PI * M_PI * M_CBRTPI));
  const double _t106 = pow(p->cam_omega, 0.7e1);
  const double _t107 = _t105*_t106*_t3;
  const double _t108 = (0.80e2 / 0.81e2)*_t107;
  const double _t109 = _t108*_t25;
  const double _t110 = pow(rs, 0.7e1);
  const double _t111 = pow(_t1, -0.10e2);
  const double _t112 = _t110*_t111;
  const double _t113 = _t112*_t96;
  const double _t114 = pow(_t1, -0.8e1);
  const double _t115 = _t114*_t74;
  const double _t116 = _t72*_t96;
  const double _t117 = _t8*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t118 = (0.280e3 / 0.81e2)*_hc1[1]*_t107*_t30;
  const double _t119 = _hc0[12]*_hc0[5];
  const double _t120 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t121 = _t66*rs;
  const double _t122 = ((_hc0[9]) * (_hc0[9]));
  const double _t123 = (0.2240e4 / 0.243e3)*_t30*pow(p->cam_omega, 0.9e1)/(M_PI * M_PI * M_PI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = _hc0[9]*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t125 = _t110/pow(_t1, 0.11e2);
  const double _t126 = _t107*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = pow(_t1, -0.9e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t128 = _t127*_t74;
  const double _t129 = _t126*_t61;
  const double _t130 = _t61*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t39*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = _t39*_t62;
  const double _t133 = _t132*_t28;
  const double _t134 = (0.2e1 / 0.3e1)*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _t132*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t136 = (rs * rs * rs * rs);
  const double _t137 = _t136*_t73;
  const double _t138 = _hc0[5]*_t101;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _t39*_t9;
  const double _t140 = (0.8e1 / 0.3e1)*_t139*_t36;
  const double _t141 = _t136*_t138;
  const double _t142 = _t40*_t9;
  const double _t143 = pow(rs, 0.6e1);
  const double _t144 = _t127*_t143;
  const double _t145 = _t144*_t61;
  const double _t146 = _t136*_t75;
  const double _t147 = _t146*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t148 = (0.4e1 / 0.3e1)*_t131;
  const double _t149 = _t43*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t149*_t8;
  const double _t151 = (0.20e2 / 0.27e2)*_t150;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t152 = _t132*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t153 = _t109*_t115;
  const double _t154 = (0.64e2 / 0.27e2)*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _t43*_t75;
#endif

  const double f = _t13*_t6*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_t17*rs;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_t19*rs + _t21*_t23*rs;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.3e1 / 0.4e1)*_hc1[1]*_hc1[2]*_t2*_t20*_t3*_t4*p->cam_omega*rs - _t24*rs - _t27*rs;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = (0.35e2 / 0.16e2)*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t29*_t30 + ((_hc1[2]) * (_hc1[2]))*_t21*_t31 - 0.15e2 / 0.4e1*_hc1[2]*_t29*_t32 + _hc1[3]*_t28*_t29 - _hc1[4]*_t18*rs;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t35*rs + _t42*_t44;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = (0.1e1 / 0.6e1)*_hc0[5]*_hc1[1]*_t14*_t3*_t4*_t7*p->cam_omega*rs - _t45*_t48;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc1[2]*_t14*_t50*rs - _t51*_t52 - _t54*rs + _t55*_t56;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = 0.5e1*_hc0[5]*_hc1[1]*_hc1[2]*_t25*_t36*_t37*_t38*_t43 + (0.1e1 / 0.6e1)*_hc0[5]*_hc1[3]*_t14*_t3*_t4*_t7*p->cam_omega*rs + (0.5e1 / 0.8e1)*_hc0[5]*_t25*_t26*_t3*_t4*_t7*p->cam_omega*rs - _hc1[2]*_t31*_t33*_t45 - _t52*_t57 - _t56*_t58;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[9]*_t60 - _t59*rs + (0.2e1 / 0.3e1)*_t61*_t64*rs - 0.20e2 / 0.9e1*_t65*_t67 + _t73*_t77;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = (0.1e1 / 0.6e1)*_hc0[9]*_hc1[1]*_t14*_t3*_t4*_t7*p->cam_omega*rs + (0.10e2 / 0.3e1)*_hc1[1]*_t20*_t37*_t38*_t43*_t61*_t66 - _t28*_t78 - _t83*rs - _t85*_t87;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[9]*_t47*_t55 + _hc1[2]*_t14*_t88*_t89 - _hc1[2]*_t79*_t82*rs + (0.1e1 / 0.2e1)*_t20*_t22*_t62*_t81*rs - 0.25e2 / 0.3e1*_t32*_t90 - _t33*_t53*_t88 - _t51*_t78 + (0.10e2 / 0.3e1)*_t51*_t90 + _t86*_t92 - _t87*_t91;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[12]*_t60 + _t100*_t104 - _t100*_t99 + 0.12e2*_t102*_t65 + _t109*_t113 - 0.32e2 / 0.9e1*_t115*_t116 - _t93*rs + _t94*_t95 - _t97*rs;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = (0.1e1 / 0.6e1)*_hc0[12]*_hc1[1]*_t14*_t3*_t4*_t7*p->cam_omega*rs - _hc0[12]*_t28*_t48 + 0.10e2*_hc0[5]*_hc0[9]*_hc1[1]*_t20*_t37*_t38*_t43*_t66 + (0.80e2 / 0.9e1)*_hc1[1]*_t114*_t25*_t68*_t69*_t74*_t8*_t96 + _hc1[1]*_t14*_t3*_t36*_t4*_t96*p->cam_omega*rs - 0.20e2 / 0.9e1*_t100*_t117*_t76 - 0.18e2*_t102*_t28*_t46 - _t113*_t118 - _t5*_t80*_t95;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = -_hc0[14]*_t34*rs + _hc0[14]*_t60 + (0.160e3 / 0.27e2)*_hc0[9]*_t112*_t129 - 0.64e2 / 0.3e1*_hc0[9]*_t115*_t130 + (0.32e2 / 0.27e2)*_t103*_t119 + _t104*_t122 + (0.8e1 / 0.3e1)*_t119*_t64*rs - 0.80e2 / 0.9e1*_t119*_t98 + 0.8e1*_t120*_t121*_t63 - 0.1760e4 / 0.81e2*_t120*_t125*_t126 + (0.328e3 / 0.9e1)*_t120*_t128*_t72 - 0.224e3 / 0.3e1*_t120*_t65*_t75 + _t122*_t94*rs - _t122*_t99 + 0.72e2*_t124*_t61*_t65 - 0.12e2*_t36*_t61*_t63*_t88 + _t120*_t123*pow(rs, 0.9e1)/pow(_t1, 0.13e2);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.3e1)*_t12*_t2*_t3*_t4*p->cam_omega - 0.4e1 / 0.9e1*_t131*_t9;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t133*_t134 - _t17;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = (0.2e1 / 0.3e1)*_hc1[2]*_t20*_t37*_t38*_t62*_t9 - _t135*_t55 - _t19 + (0.1e1 / 0.4e1)*_t2*_t20*_t22*_t3*_t4*p->cam_omega;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = -0.5e1*_hc1[2]*_t135*_t84 + (0.3e1 / 0.4e1)*_hc1[2]*_t28*_t6 + _t132*_t134*_t57 + _t135*_t58 - _t24 - _t27;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = (0.16e2 / 0.9e1)*_hc0[5]*_t14*_t36*_t37*_t38*_t9 - _t137*_t138 - _t35;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = (0.20e2 / 0.27e2)*_t117*_t141 - _t140*_t45 + _t15*_t50;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = (0.20e2 / 0.27e2)*_hc0[5]*_hc1[2]*_t101*_t136*_t25*_t68*_t69*_t8 + (0.1e1 / 0.6e1)*_hc0[5]*_hc1[2]*_t14*_t3*_t4*_t7*p->cam_omega - _hc0[5]*_t140*_t51 + (0.20e2 / 0.3e1)*_hc0[5]*_t22*_t25*_t36*_t37*_t38*_t9 - _t141*_t8*_t92 - _t54;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.16e2 / 0.9e1)*_hc0[9]*_t14*_t36*_t37*_t38*_t9 - _t109*_t145 + (0.2e1 / 0.3e1)*_t12*_t3*_t4*_t61*_t62*p->cam_omega - _t124*_t137 + (0.80e2 / 0.27e2)*_t136*_t20*_t61*_t68*_t69*_t75*_t8 - 0.68e2 / 0.9e1*_t142*_t67 - _t59;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = -_hc0[9]*_t140*_t28 + _hc0[9]*_t15*_t89 - 0.200e3 / 0.27e2*_hc1[1]*_t147*_t61*_t70*_t8 + (0.20e2 / 0.27e2)*_t117*_t124*_t136 + _t118*_t145 + (0.34e2 / 0.3e1)*_t139*_t28*_t67 - _t83;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_hc0[12]*_t101*_t137 + (0.16e2 / 0.9e1)*_hc0[12]*_t14*_t36*_t37*_t38*_t9 + 0.2e1*_hc0[5]*_hc0[9]*_t12*_t3*_t4*_t62*p->cam_omega + (0.80e2 / 0.9e1)*_hc0[5]*_hc0[9]*_t136*_t20*_t68*_t69*_t75*_t8 - 0.80e2 / 0.27e2*_t100*_t126*_t144 - 0.68e2 / 0.3e1*_t100*_t142*_t66 + (0.116e3 / 0.3e1)*_t101*_t14*_t37*_t38*_t9*_t96 + (0.1520e4 / 0.81e2)*_t105*_t106*_t111*_t143*_t25*_t3*_t96 - 0.232e3 / 0.9e1*_t114*_t116*_t136 - _t93 - _t97 - _t123*_t96*pow(rs, 0.8e1)/pow(_t1, 0.12e2);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t148*rs + _t149*_t73;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0.2e1*_hc1[1]*_t20*_t37*_t38*_t62*rs - _t151*_t85;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _t150*_t92 - _t151*_t91 - 0.5e1*_t152*_t32 + 0.2e1*_t152*_t51;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[5]*_t153 - _t138*_t154*_t43 + 0.4e1*_t42*rs;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = (0.160e3 / 0.27e2)*_hc0[5]*_hc1[1]*_t101*_t25*_t43*_t68*_t69*_t8 - _hc0[5]*_t115*_t118 - 0.6e1*_t36*_t39*_t45*rs;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc0[9]*_t153 + _t123*_t125*_t61 - _t124*_t154*_t43 - 0.1280e4 / 0.81e2*_t128*_t129 + (0.152e3 / 0.9e1)*_t130*_t155 - 0.16e2*_t40*_t67*rs + 0.4e1*_t41*_t88;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t108*_t147 - _t148 + (0.16e2 / 0.9e1)*_t20*_t66*_t68*_t69*_t8*_t9;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -0.40e2 / 0.9e1*_t10*_t66*_t85 + _t118*_t146 + 0.2e1*_t133;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = (0.1040e4 / 0.81e2)*_hc0[5]*_t105*_t106*_t114*_t136*_t25*_t3 - _hc0[5]*_t111*_t123*_t143 + 0.4e1*_hc0[5]*_t14*_t36*_t37*_t38 - 0.88e2 / 0.9e1*_t10*_t138*_t71;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (0.40e2 / 0.9e1)*_t121*_t72 + _t123*_t128 - 0.800e3 / 0.81e2*_t126*_t155;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_one_minus_chi(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc0);
  double _hc1[5];
  hjs_lambda(p, s, _hc1);
  const double _t1 = (rs * rs);
  const double _t2 = (0.2e1 / 0.9e1)*_t1;
  const double _t3 = _hc0[0] + 0.1e1;
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = POW_1_3(0.18e2);
  const double _t6 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t7 = ((p->cam_omega) * (p->cam_omega));
  const double _t8 = _t5*_t6*_t7;
  const double _t9 = _t4*_t8;
  const double _t10 = _hc1[0] + _t2*_t9;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = POW_1_3(0.12e2);
  const double _t14 = (0.1e1 / (M_CBRTPI));
  const double _t15 = _t13*_t14*p->cam_omega;
  const double _t16 = _t15/_t3;
  const double _t17 = (0.1e1 / 0.3e1)*_t16;
  const double _t18 = _t11 + _t17*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = _t12*_t19;
#ifndef XC_DONT_COMPILE_VXC
  const double _t21 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t22 = _t19*_t21;
  const double _t23 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t24 = _t22*_t23;
  const double _t25 = (0.1e1 / (_t10));
  const double _t26 = (0.1e1 / (_t18 * _t18));
  const double _t27 = _t25*_t26;
  const double _t28 = _hc1[1]*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = _t23*_t27;
  const double _t30 = ((_hc1[1]) * (_hc1[1]));
  const double _t31 = (0.3e1 / 0.4e1)*_hc1[0];
  const double _t32 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t33 = _t19*_t32;
  const double _t34 = _t30*_t33;
  const double _t35 = (0.1e1 / (_t10 * _t10));
  const double _t36 = _t26*_t35;
  const double _t37 = _t30*_t36;
  const double _t38 = (0.1e1 / (_t18 * _t18 * _t18));
  const double _t39 = _t21*_t38;
  const double _t40 = _t30*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.3e1*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = _hc1[1]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t44 = (0.15e2 / 0.8e1)*_t43;
  const double _t45 = pow(_t10, -0.7e1 / 0.2e1);
  const double _t46 = _t19*_t45;
  const double _t47 = _hc1[0]*_t46;
  const double _t48 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t49 = _t26*_t48;
  const double _t50 = _hc1[0]*_t49;
  const double _t51 = _t32*_t38;
  const double _t52 = _hc1[0]*_t51;
  const double _t53 = (0.1e1 / (_t18 * _t18 * _t18 * _t18));
  const double _t54 = _t35*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = 0.4e1*_hc1[3];
  const double _t56 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t57 = (0.15e2 / 0.2e1)*_t56;
  const double _t58 = ((_hc1[2]) * (_hc1[2]));
  const double _t59 = 0.3e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = _hc1[0]*_hc1[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc1[3]*_t60;
  const double _t62 = 0.3e1*_t61;
  const double _t63 = 0.2e1*_t39;
  const double _t64 = _hc1[0]*_t56;
  const double _t65 = (0.105e3 / 0.16e2)*_t64;
  const double _t66 = _t19/pow(_t10, 0.9e1 / 0.2e1);
  const double _t67 = _t26/(_t10 * _t10 * _t10 * _t10);
  const double _t68 = _t38*_t45;
  const double _t69 = (0.15e2 / 0.4e1)*_t48;
  const double _t70 = pow(_t18, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (0.3e1 / 0.2e1)*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = (0.9e1 / 0.4e1)*_hc1[0];
  const double _t73 = _t58*_t72;
  const double _t74 = (0.27e2 / 0.2e1)*_hc1[2];
  const double _t75 = 0.9e1*_hc1[2];
  const double _t76 = (0.45e2 / 0.4e1)*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t77 = _t30*_t47;
  const double _t78 = _t30*_t50;
  const double _t79 = _t30*_t52;
  const double _t80 = _hc1[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _t30*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t82 = _hc1[0]*_t22;
  const double _t83 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t84 = _t8*_t83;
  const double _t85 = _hc0[5]*_t84;
  const double _t86 = _t2*_t85;
  const double _t87 = _t15*_t4;
  const double _t88 = _hc0[5]*_t87;
  const double _t89 = _t88*rs;
  const double _t90 = _t12*_t8;
  const double _t91 = _t83*_t90;
  const double _t92 = _hc0[5]*_t91;
  const double _t93 = _t2*_t92 + (0.1e1 / 0.3e1)*_t89;
  const double _t94 = _t26*_t93;
  const double _t95 = _hc1[0]*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t96 = _t1*_t85;
  const double _t97 = (0.1e1 / 0.3e1)*_t33;
  const double _t98 = _t96*_t97;
  const double _t99 = _t36*_t60;
  const double _t100 = _t38*_t93;
  const double _t101 = _t100*_t25;
  const double _t102 = _t21*_t23;
  const double _t103 = _hc1[1]*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _t80*_t97;
  const double _t105 = _t36*_t86;
  const double _t106 = (0.2e1 / 0.3e1)*_t1;
  const double _t107 = _t106*_t34;
  const double _t108 = (0.4e1 / 0.9e1)*_t37;
  const double _t109 = (0.5e1 / 0.6e1)*_t77;
  const double _t110 = _t106*_t85;
  const double _t111 = (0.1e1 / 0.3e1)*_t79;
  const double _t112 = _t102*_t94;
  const double _t113 = _hc1[0]*_t101;
  const double _t114 = _t21*_t30;
  const double _t115 = 0.2e1*_t30;
  const double _t116 = _t32*_t94;
  const double _t117 = _t30*_t31;
  const double _t118 = _t100*_t35;
  const double _t119 = _t30*_t71;
  const double _t120 = _t53*_t93;
  const double _t121 = _t114*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = _hc1[0]*_hc1[3];
  const double _t123 = _hc1[1]*_hc1[2];
  const double _t124 = _t123*_t33;
  const double _t125 = (0.4e1 / 0.3e1)*_t36;
  const double _t126 = (0.35e2 / 0.12e2)*_t66;
  const double _t127 = _hc1[0]*_t43;
  const double _t128 = _t127*_t96;
  const double _t129 = _t127*_t67;
  const double _t130 = (0.5e1 / 0.3e1)*_t68;
  const double _t131 = _t127*_t48*_t53;
  const double _t132 = _t21*_t41;
  const double _t133 = 0.6e1*_t123;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t134 = _hc1[0]*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t135 = _t44*_t45;
  const double _t136 = _t127*_t69;
  const double _t137 = (0.9e1 / 0.2e1)*_t43;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t138 = _hc1[0]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _t137*_t138;
  const double _t140 = _t70*_t93;
  const double _t141 = 0.3e1*_t140;
  const double _t142 = _t127*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t143 = _hc0[9]*_t84;
  const double _t144 = _t143*_t82;
  const double _t145 = _hc1[0]*_t33;
  const double _t146 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t147 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t148 = _t13*_t146*_t147;
  const double _t149 = (0.4e1 / 0.9e1)*_t148;
  const double _t150 = (rs * rs * rs * rs);
  const double _t151 = ((_hc0[5]) * (_hc0[5]));
  const double _t152 = pow(_t3, -0.6e1);
  const double _t153 = _t151*_t152;
  const double _t154 = _t150*_t153;
  const double _t155 = _t149*_t154;
  const double _t156 = (0.2e1 / 0.3e1)*_t151;
  const double _t157 = _t1*_t156;
  const double _t158 = _t157*_t8;
  const double _t159 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t160 = _t159*_t82;
  const double _t161 = (0.4e1 / 0.9e1)*_t96;
  const double _t162 = _t134*_t21;
  const double _t163 = (0.4e1 / 0.9e1)*_t91;
  const double _t164 = _hc0[5]*_t163;
  const double _t165 = _t1*_t164 + (0.2e1 / 0.3e1)*_t89;
  const double _t166 = _t100*_t165;
  const double _t167 = _hc0[9]*_t87*rs;
  const double _t168 = _t15*_t83;
  const double _t169 = _t156*_t168;
  const double _t170 = _t2*_t91;
  const double _t171 = _t148*_t21;
  const double _t172 = _t150*_t171;
  const double _t173 = _t153*_t172;
  const double _t174 = _t159*_t90;
  const double _t175 = _hc0[9]*_t170 - _t157*_t174 + (0.1e1 / 0.3e1)*_t167 - _t169*rs + (0.4e1 / 0.27e2)*_t173;
  const double _t176 = _t26*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t177 = _t1*_t143;
  const double _t178 = _t60*_t97;
  const double _t179 = (0.1e1 / 0.9e1)*_t143;
  const double _t180 = _t1*_t179;
  const double _t181 = _t158*_t159;
  const double _t182 = (0.10e2 / 0.9e1)*_t47;
  const double _t183 = _t148*_t154;
  const double _t184 = _hc1[1]*_t183;
  const double _t185 = (0.10e2 / 0.27e2)*_t50;
  const double _t186 = _t116*_t60;
  const double _t187 = _t118*_t60;
  const double _t188 = _t35*_t38;
  const double _t189 = _t165*_t188;
  const double _t190 = _t189*_t60;
  const double _t191 = (0.1e1 / 0.9e1)*_t96;
  const double _t192 = _hc1[1]*_t23;
  const double _t193 = _t165*_t39;
  const double _t194 = _t193*_t93;
  const double _t195 = _t120*_t165;
  const double _t196 = _t25*_t71;
  const double _t197 = _t195*_t196;
  const double _t198 = _hc1[1]*_t21;
  const double _t199 = _t1*_t198;
  const double _t200 = _hc1[1]*_t32;
  const double _t201 = (0.2e1 / 0.9e1)*_t183;
  const double _t202 = (0.1e1 / 0.3e1)*_hc1[1]*_t1*_t151*_t159*_t21*_t5*_t6*_t7 - _t179*_t199 - _t200*_t201;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t203 = _t25*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t204 = _t175*_t60;
  const double _t205 = _t175*_t26;
  const double _t206 = _t102*_t205;
  const double _t207 = _t143*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t208 = _hc1[2]*_t22;
  const double _t209 = _t36*_t80;
  const double _t210 = _hc1[2]*_t33;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t211 = _t1*_t159;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = _t151*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t213 = _t211*_t212;
  const double _t214 = _hc1[2]*_t183;
  const double _t215 = (0.1e1 / 0.3e1)*_t212;
  const double _t216 = _t211*_t215;
  const double _t217 = (0.7e1 / 0.18e2)*_t78;
  const double _t218 = (0.20e2 / 0.9e1)*_t46;
  const double _t219 = _t183*_t30;
  const double _t220 = (0.20e2 / 0.27e2)*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t221 = 0.2e1*_t159;
  const double _t222 = _t1*_t221;
  const double _t223 = _t212*_t222;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t224 = _hc1[0]*_t66;
  const double _t225 = (0.35e2 / 0.9e1)*_t224;
  const double _t226 = (0.17e2 / 0.9e1)*_hc1[0]*_t67;
  const double _t227 = _t30*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t228 = _t150*_t152;
  const double _t229 = _t148*_t228;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t230 = _hc1[2]*_t21;
  const double _t231 = (0.4e1 / 0.3e1)*_t96;
  const double _t232 = _t30*_t45;
  const double _t233 = _t100*_t48;
  const double _t234 = _t30*_t96;
  const double _t235 = _hc1[0]*_t234;
  const double _t236 = _t165*_t38;
  const double _t237 = _t165*_t53;
  const double _t238 = (0.1e1 / 0.3e1)*_t138;
  const double _t239 = _hc1[2]*_t12;
  const double _t240 = _hc1[2]*_t23;
  const double _t241 = _t165*_t40;
  const double _t242 = 0.3e1*_t25;
  const double _t243 = _t242*_t30;
  const double _t244 = _t165*_t93;
  const double _t245 = _t117*_t51;
  const double _t246 = _t72*_t81;
  const double _t247 = _hc1[0]*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t248 = _hc1[1]*_t12;
  const double _t249 = _t248*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t250 = 0.2e1*_t249;
  const double _t251 = _t202*_t60;
  const double _t252 = _t21*_t26;
  const double _t253 = _t175*_t203;
  const double _t254 = _t117*_t32;
  const double _t255 = _t119*_t188;
  const double _t256 = _t121*_t53;
  const double _t257 = _hc1[2]*_t32;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t258 = _t159*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t259 = _t1*_t258;
  const double _t260 = _t30*_t32;
  const double _t261 = (0.1e1 / 0.6e1)*_t260;
  const double _t262 = (0.5e1 / 0.9e1)*_t232;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t263 = (0.1e1 / (M_PI * M_PI));
  const double _t264 = pow(p->cam_omega, 0.6e1);
  const double _t265 = _t263*_t264;
  const double _t266 = pow(rs, 0.6e1);
  const double _t267 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t268 = pow(_t3, -0.9e1);
  const double _t269 = _t267*_t268;
  const double _t270 = _t266*_t269;
  const double _t271 = _t265*_t270;
  const double _t272 = (0.80e2 / 0.27e2)*_t271;
  const double _t273 = _t82*_t84;
  const double _t274 = _hc0[12]*_t2;
  const double _t275 = (0.4e1 / 0.3e1)*_t145;
  const double _t276 = _hc0[5]*_hc0[9];
  const double _t277 = _t228*_t276;
  const double _t278 = _t148*_t277;
  const double _t279 = _t276*_t8;
  const double _t280 = _t222*_t279;
  const double _t281 = _t145*_t148;
  const double _t282 = pow(_t3, -0.7e1);
  const double _t283 = _t267*_t282;
  const double _t284 = _t150*_t283;
  const double _t285 = 0.4e1*_t284;
  const double _t286 = _t1*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t287 = pow(_t3, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t288 = _t267*_t287;
  const double _t289 = _t288*_t8;
  const double _t290 = (0.8e1 / 0.3e1)*_t289;
  const double _t291 = _t106*_t143;
  const double _t292 = _hc1[0]*_t116;
  const double _t293 = (0.4e1 / 0.3e1)*_t151;
  const double _t294 = _t229*_t293;
  const double _t295 = _hc1[0]*_t106;
  const double _t296 = _t295*_t85;
  const double _t297 = _t106*_t92 + _t89;
  const double _t298 = _t195*_t297;
  const double _t299 = _hc1[0]*_t205;
  const double _t300 = _t21*_t85;
  const double _t301 = _t151*_t168;
  const double _t302 = (0.4e1 / 0.3e1)*_t301;
  const double _t303 = _hc0[9]*_t163;
  const double _t304 = _t174*_t293;
  const double _t305 = _t1*_t303 - _t1*_t304 + (0.2e1 / 0.3e1)*_t167 + (0.8e1 / 0.27e2)*_t173 - _t302*rs;
  const double _t306 = _t100*_t95;
  const double _t307 = _t38*_t95;
  const double _t308 = _t165*_t307;
  const double _t309 = 0.2e1*_t308;
  const double _t310 = (0.1e1 / 0.3e1)*_t87;
  const double _t311 = 0.2e1*rs;
  const double _t312 = _t168*_t311;
  const double _t313 = _t15*_t267;
  const double _t314 = _t265*_t32;
  const double _t315 = (0.16e2 / 0.27e2)*_t314;
  const double _t316 = _t149*_t21;
  const double _t317 = _t1*_t90;
  const double _t318 = _t221*_t317;
  const double _t319 = _t172*_t283;
  const double _t320 = _t288*_t317;
  const double _t321 = _hc0[12]*_t170 + _hc0[12]*_t310*rs + _t221*_t313*rs + _t270*_t315 - _t276*_t312 - _t276*_t318 + _t277*_t316 - 0.4e1 / 0.3e1*_t319 + (0.8e1 / 0.3e1)*_t320;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t322 = (0.280e3 / 0.27e2)*_t66;
  const double _t323 = _t271*_t60;
  const double _t324 = (0.64e2 / 0.27e2)*_t67;
  const double _t325 = _hc0[12]*_t1;
  const double _t326 = _t325*_t84;
  const double _t327 = (0.1e1 / 0.9e1)*_t326;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t328 = _hc1[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t329 = _t148*_t328;
  const double _t330 = _hc1[1]*_t47;
  const double _t331 = (0.10e2 / 0.3e1)*_t330;
  const double _t332 = _hc1[1]*_t50;
  const double _t333 = 0.4e1*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t334 = _t33*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t335 = (0.4e1 / 0.3e1)*_t289;
  const double _t336 = _t45*_t60;
  const double _t337 = _t183*_t336;
  const double _t338 = _t233*_t60;
  const double _t339 = _t48*_t60;
  const double _t340 = _t236*_t339;
  const double _t341 = _t244*_t52;
  const double _t342 = _hc1[1]*_t96;
  const double _t343 = _t54*_t60;
  const double _t344 = _t297*_t343;
  const double _t345 = _t344*_t86;
  const double _t346 = _t165*_t297;
  const double _t347 = _t244*_t343;
  const double _t348 = _hc1[1]*_t102;
  const double _t349 = _t140*_t346;
  const double _t350 = _t25*_t60;
  const double _t351 = 0.2e1*_t350;
  const double _t352 = _t32*_t60;
  const double _t353 = _t352*_t96;
  const double _t354 = _t188*_t204;
  const double _t355 = _t188*_t60;
  const double _t356 = _t143*_t198;
  const double _t357 = _t149*_t200;
  const double _t358 = (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t151*_t159*_t21*_t5*_t6*_t7 - _t154*_t357 - _t2*_t356;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t359 = _t192*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t360 = _t305*_t359;
  const double _t361 = _t120*_t305;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t362 = _hc1[1]*_t196;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t363 = _t237*_t242;
  const double _t364 = (0.40e2 / 0.27e2)*_hc1[1];
  const double _t365 = _t364*_t45;
  const double _t366 = (0.2e1 / 0.3e1)*_t200;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t367 = _t203*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t368 = _t252*_t321;
  const double _t369 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t370 = _t266/pow(_t3, 0.10e2);
  const double _t371 = _t369*_t370;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t372 = _t265*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t373 = _hc0[9]*_t151;
  const double _t374 = _t266*_t268*_t373;
  const double _t375 = (0.160e3 / 0.9e1)*_t372;
  const double _t376 = _hc0[12]*_hc0[5];
  const double _t377 = (0.8e1 / 0.3e1)*_hc0[5];
  const double _t378 = _t325*_t377;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t379 = pow(_t3, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t380 = _t150*_t379;
  const double _t381 = _t369*_t380;
  const double _t382 = ((_hc0[9]) * (_hc0[9]));
  const double _t383 = _t228*_t382;
  const double _t384 = _t369*pow(rs, 0.8e1)/pow(_t3, 0.12e2);
  const double _t385 = _t5*pow(p->cam_omega, 0.8e1)/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t386 = (0.1120e4 / 0.243e3)*_t224*_t385;
  const double _t387 = _t1*_t152;
  const double _t388 = (0.40e2 / 0.3e1)*_t369*_t387;
  const double _t389 = _t8*_t82;
  const double _t390 = _hc0[9]*_t282;
  const double _t391 = _t151*_t390;
  const double _t392 = 0.16e2*_t287*_t373;
  const double _t393 = _t134*_t45;
  const double _t394 = (0.8e1 / 0.9e1)*_t134;
  const double _t395 = _hc1[0]*_t194;
  const double _t396 = (0.4e1 / 0.3e1)*_t177;
  const double _t397 = (0.8e1 / 0.3e1)*_t183;
  const double _t398 = _t21*_t299;
  const double _t399 = _t138*_t205;
  const double _t400 = (0.8e1 / 0.9e1)*_t96;
  const double _t401 = _hc1[0]*_t400;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t402 = (0.8e1 / 0.9e1)*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t403 = _t95*(_t1*_t402 + (0.4e1 / 0.3e1)*_t89);
  const double _t404 = _t305*_t39;
  const double _t405 = _t404*_t93;
  const double _t406 = _t175*_t193;
  const double _t407 = (0.16e2 / 0.9e1)*_hc1[0];
  const double _t408 = _t95*(_hc0[9]*_t106*_t91 - _t151*_t318 + _t154*_t316 + _t167 - _t301*_t311);
  const double _t409 = 0.2e1*_t297;
  const double _t410 = _t53*_t95;
  const double _t411 = 0.3e1*_t346*_t410;
  const double _t412 = _t305*_t307;
  const double _t413 = 0.3e1*_t412;
  const double _t414 = _hc0[12]*rs;
  const double _t415 = 0.4e1*rs;
  const double _t416 = _t168*_t276;
  const double _t417 = _t159*_t415;
  const double _t418 = (0.32e2 / 0.27e2)*_t314;
  const double _t419 = _t152*_t172;
  const double _t420 = _t163*_t325 - _t174*_t276*_t333 + _t270*_t418 + (0.8e1 / 0.9e1)*_t276*_t419 + _t313*_t417 - 0.8e1 / 0.3e1*_t319 + (0.16e2 / 0.3e1)*_t320 + (0.2e1 / 0.3e1)*_t414*_t87 - _t415*_t416;
  const double _t421 = 0.3e1*_t308;
  const double _t422 = _t15*rs;
  const double _t423 = (0.32e2 / 0.9e1)*_t314;
  const double _t424 = (0.160e3 / 0.243e3)*_t385*_t45;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t425 = (0.2e1 / 0.9e1)*_t9;
  const double _t426 = _t22*_t425;
  const double _t427 = _hc1[0]*_t426;
  const double _t428 = _t12*_t9;
  const double _t429 = (0.2e1 / 0.9e1)*_t428;
  const double _t430 = -_t17 - _t429*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t431 = _t42*_t425;
  const double _t432 = _t9*rs;
  const double _t433 = _t432*_t97;
  const double _t434 = _t425*rs;
  const double _t435 = _t26*_t430;
  const double _t436 = _t102*_t435;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t437 = _hc1[2]*_t426;
  const double _t438 = (0.2e1 / 0.3e1)*_t432;
  const double _t439 = _t203*_t430;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t440 = _t311*_t9;
  const double _t441 = _t123*_t432;
  const double _t442 = (0.5e1 / 0.2e1)*_t432;
  const double _t443 = _t127*_t432;
  const double _t444 = _hc1[3]*_t435;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t445 = _hc1[1]*_t435;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t446 = _t38*_t430;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t447 = _t35*_t446;
  const double _t448 = _t430*_t53;
  const double _t449 = _t32*_t435;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t450 = (0.9e1 / 0.2e1)*_hc1[2]*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t451 = _hc1[0]*_t435;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t452 = _t430*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t453 = _t85*rs;
  const double _t454 = (0.4e1 / 0.9e1)*_t453;
  const double _t455 = (rs * rs * rs);
  const double _t456 = _hc0[5]*_t287;
  const double _t457 = _t455*_t456;
  const double _t458 = _t149*_t457;
  const double _t459 = _t21*_t86;
  const double _t460 = _t21*_t425;
  const double _t461 = _t134*_t460;
  const double _t462 = _t171*_t455;
  const double _t463 = (0.4e1 / 0.27e2)*_t462;
  const double _t464 = _t164*rs - _t456*_t463 + (0.1e1 / 0.3e1)*_t88;
  const double _t465 = _t165*_t446;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t466 = (0.2e1 / 0.3e1)*_t334;
  const double _t467 = (0.2e1 / 0.9e1)*_t85;
  const double _t468 = _t467*_t99;
  const double _t469 = _t148*_t457;
  const double _t470 = _hc1[1]*_t469;
  const double _t471 = _t449*_t60;
  const double _t472 = (0.1e1 / 0.3e1)*_t96;
  const double _t473 = _t161*_t447;
  const double _t474 = _t103*_t460;
  const double _t475 = (0.1e1 / 0.3e1)*_t116;
  const double _t476 = (0.1e1 / 0.9e1)*_t9;
  const double _t477 = _t476*rs;
  const double _t478 = _t198*_t467;
  const double _t479 = _t148*_t200;
  const double _t480 = (0.2e1 / 0.9e1)*_t457;
  const double _t481 = -_t478*rs + _t479*_t480;
  const double _t482 = _t26*_t464;
  const double _t483 = _t102*_t482;
  const double _t484 = _t193*_t430;
  const double _t485 = _t165*_t448;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t486 = (0.4e1 / 0.3e1)*rs;
  const double _t487 = _t486*_t85;
  const double _t488 = _t30*_t469;
  const double _t489 = _t449*_t80;
  const double _t490 = _t230*rs;
  const double _t491 = _t30*_t449;
  const double _t492 = _t30*_t447;
  const double _t493 = _t232*_t432;
  const double _t494 = _t30*_t432;
  const double _t495 = _hc1[0]*_t494;
  const double _t496 = _t48*_t495;
  const double _t497 = (0.5e1 / 0.18e2)*_t496;
  const double _t498 = _t238*_t494;
  const double _t499 = _t252*_t60;
  const double _t500 = 0.2e1*_t367;
  const double _t501 = _t203*_t464;
  const double _t502 = _hc1[2]*_t196;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t503 = (0.4e1 / 0.9e1)*_t144;
  const double _t504 = pow(rs, 0.5e1);
  const double _t505 = _t151*_t379;
  const double _t506 = _t504*_t505;
  const double _t507 = (0.80e2 / 0.27e2)*_t506;
  const double _t508 = _hc0[9]*_t287;
  const double _t509 = _t455*_t508;
  const double _t510 = _t149*_t509;
  const double _t511 = _t8*rs;
  const double _t512 = _t160*_t293;
  const double _t513 = _t152*_t455;
  const double _t514 = _t151*_t513;
  const double _t515 = (0.28e2 / 0.9e1)*_t514;
  const double _t516 = _t207*_t21;
  const double _t517 = _t138*_t435;
  const double _t518 = _t158*_t258;
  const double _t519 = (0.8e1 / 0.9e1)*rs;
  const double _t520 = _t300*_t519;
  const double _t521 = (0.8e1 / 0.9e1)*_t469;
  const double _t522 = _hc1[0]*_t482;
  const double _t523 = _t21*_t522;
  const double _t524 = _hc1[0]*_t161;
  const double _t525 = _hc1[0]*_t434;
  const double _t526 = _t297*_t485;
  const double _t527 = _t299*_t460;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t528 = _t446*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t529 = _t287*_t463;
  const double _t530 = (0.4e1 / 0.9e1)*_hc0[9]*_t12*_t5*_t6*_t7*_t83*rs + (0.1e1 / 0.3e1)*_hc0[9]*_t13*_t14*_t4*p->cam_omega - _hc0[9]*_t529 + (0.28e2 / 0.27e2)*_t13*_t146*_t147*_t151*_t152*_t21*_t455 - _t169 - _t304*rs - _t315*_t506;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t531 = _t143*rs;
  const double _t532 = _hc1[1]*_t46;
  const double _t533 = _t265*_t532;
  const double _t534 = (0.2e1 / 0.9e1)*rs;
  const double _t535 = _t265*_t506;
  const double _t536 = _t535*_t60;
  const double _t537 = _t148*_t509;
  const double _t538 = _t151*rs;
  const double _t539 = _t156*_t511;
  const double _t540 = _t148*_t514;
  const double _t541 = _t447*_t60;
  const double _t542 = _t32*_t445;
  const double _t543 = _t339*_t446;
  const double _t544 = _t519*_t85;
  const double _t545 = _t103*_t32;
  const double _t546 = (0.20e2 / 0.9e1)*_t336*_t469;
  const double _t547 = _hc1[0]*_t252;
  const double _t548 = _t161*_t547;
  const double _t549 = _t198*_t482;
  const double _t550 = _t352*_t482;
  const double _t551 = _t464*_t60;
  const double _t552 = _t188*_t551;
  const double _t553 = _hc1[1]*_t484;
  const double _t554 = _t165*_t430;
  const double _t555 = _t52*_t554;
  const double _t556 = _hc1[1]*_t555;
  const double _t557 = _t343*_t554;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t558 = _t477*_t60;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t559 = _t54*_t558;
  const double _t560 = _hc1[1]*_t432;
  const double _t561 = _t248*_t38;
  const double _t562 = _t165*_t561;
  const double _t563 = _t346*_t452;
  const double _t564 = _t352*_t432;
  const double _t565 = _t188*_t558;
  const double _t566 = _t265*_t365;
  const double _t567 = _t362*_t448;
  const double _t568 = _t192*_t252;
  const double _t569 = _t276*_t379;
  const double _t570 = _t372*_t504;
  const double _t571 = (0.16e2 / 0.3e1)*rs;
  const double _t572 = _t267*pow(rs, 0.7e1)/pow(_t3, 0.11e2);
  const double _t573 = _t45*_t451;
  const double _t574 = _t21*_t451;
  const double _t575 = _t148*_t517;
  const double _t576 = _t138*_t482;
  const double _t577 = (0.4e1 / 0.3e1)*_t469;
  const double _t578 = _t193*_t464;
  const double _t579 = _t404*_t430;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t580 = (0.4e1 / 0.9e1)*_t432;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t581 = _hc1[0]*_t580;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t582 = _t448*_t95;
  const double _t583 = _t297*_t582;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t584 = _t149*_t211;
  const double _t585 = _t21*_t580;
  const double _t586 = _t1*_t148*_t258;
  const double _t587 = -_t429 + (0.4e1 / 0.27e2)*_t586;
  const double _t588 = (0.4e1 / 0.9e1)*_t428;
  const double _t589 = -0.2e1 / 0.3e1*_t16 - _t588*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t590 = _t60*_t9;
  const double _t591 = _t36*_t476;
  const double _t592 = _t33*_t584;
  const double _t593 = _t148*_t159;
  const double _t594 = _t1*_t593;
  const double _t595 = _hc1[1]*_t594;
  const double _t596 = _t188*_t589;
  const double _t597 = _t438*_t447;
  const double _t598 = _t2*_t593;
  const double _t599 = (0.1e1 / 0.9e1)*_hc1[1]*_t21*_t4*_t5*_t6*_t7 - _t200*_t598;
  const double _t600 = _t26*_t587;
  const double _t601 = _t102*_t600;
  const double _t602 = _t446*_t589;
  const double _t603 = _t430*_t589;
  const double _t604 = _t448*_t589;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t605 = _hc1[2]*_t594;
  const double _t606 = _t30*_t594;
  const double _t607 = (0.4e1 / 0.3e1)*_t432;
  const double _t608 = _t38*_t589;
  const double _t609 = _t203*_t587;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t610 = _t39*_t603;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t611 = _t603*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t612 = (0.4e1 / 0.9e1)*_t85;
  const double _t613 = _hc0[5]*_t282;
  const double _t614 = _t150*_t613;
  const double _t615 = (0.80e2 / 0.27e2)*_t614;
  const double _t616 = _t1*_t456;
  const double _t617 = (0.20e2 / 0.9e1)*_t281;
  const double _t618 = _t300*_t451;
  const double _t619 = _hc1[0]*_t600;
  const double _t620 = _t21*_t619;
  const double _t621 = _t150*_t315;
  const double _t622 = _t171*_t456;
  const double _t623 = (0.20e2 / 0.27e2)*_t1;
  const double _t624 = _t164 + _t613*_t621 - _t622*_t623;
  const double _t625 = _t610*_t86;
  const double _t626 = _t464*_t589;
  const double _t627 = (0.8e1 / 0.27e2)*_t462;
  const double _t628 = _t402*rs - _t456*_t627 + (0.2e1 / 0.3e1)*_t88;
  const double _t629 = _t297*_t604;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t630 = _t265*_t614;
  const double _t631 = _t60*_t630;
  const double _t632 = _hc1[1]*_t1*_t148*_t456;
  const double _t633 = _t148*_t616;
  const double _t634 = _t339*_t608;
  const double _t635 = _t594*_t60;
  const double _t636 = _t45*_t635;
  const double _t637 = _t48*_t635;
  const double _t638 = _t198*_t600;
  const double _t639 = _t355*_t587;
  const double _t640 = _t547*_t580;
  const double _t641 = _t52*_t603;
  const double _t642 = _t343*_t603;
  const double _t643 = _t559*_t589;
  const double _t644 = _t430*_t434;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t645 = _t307*_t589;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t646 = _t193*_t587;
  const double _t647 = _t248*_t446;
  const double _t648 = _t359*_t430;
  const double _t649 = _t150*_t505;
  const double _t650 = _t151*_t370;
  const double _t651 = (0.8e1 / 0.3e1)*_t538;
  const double _t652 = _t138*_t600;
  const double _t653 = (0.16e2 / 0.9e1)*rs;
  const double _t654 = (0.16e2 / 0.9e1)*_t469;
  const double _t655 = _hc1[0]*_t610;
  const double _t656 = _t39*_t524;
  const double _t657 = _t430*_t628;
  const double _t658 = _hc1[0]*_t9;
  const double _t659 = _t519*_t658;
  const double _t660 = _t21*_t629;
  const double _t661 = _t307*_t464;
  const double _t662 = 0.2e1*_t628;
  const double _t663 = _t410*_t587;
  const double _t664 = _t410*_t626;
  const double _t665 = _t403*_t611;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t666 = _t265*_t513;
  const double _t667 = (0.80e2 / 0.27e2)*_t666;
  const double _t668 = _t593*rs;
  const double _t669 = _t21*_t9;
  const double _t670 = (0.2e1 / 0.3e1)*_t669;
  const double _t671 = (0.4e1 / 0.3e1)*_t594;
  const double _t672 = (0.4e1 / 0.9e1)*_t13*_t146*_t147*_t159*_t21*rs - _t315*_t513;
  const double _t673 = _t438*_t610;
  const double _t674 = (0.8e1 / 0.27e2)*_t586 - _t588;
  const double _t675 = 0.2e1*_t645;
  const double _t676 = (0.2e1 / 0.3e1)*_t428;
  const double _t677 = -_t16 - _t676*rs;
  const double _t678 = _t604*_t677;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t679 = (0.4e1 / 0.3e1)*_t668;
  const double _t680 = _t60*_t666;
  const double _t681 = _t45*_t666;
  const double _t682 = _t438*_t547;
  const double _t683 = _t587*_t589;
  const double _t684 = _t60*_t683;
  const double _t685 = _t611*_t677;
  const double _t686 = _hc0[5]*_t268*_t504;
  const double _t687 = _t547*_t672;
  const double _t688 = _t39*_t683;
  const double _t689 = _t39*_t430*_t674;
  const double _t690 = _hc1[0]*_t438;
  const double _t691 = _t39*_t690;
  const double _t692 = _t307*_t587;
  const double _t693 = _hc1[0]*_t678;
  const double _t694 = _t589*_t663;
  const double _t695 = _t604*_t95;
  const double _t696 = _t582*_t677;
  const double _t697 = (0.8e1 / 0.3e1)*_t594;
  const double _t698 = _t149*_t258;
#endif

  const double f = _hc1[0]*_t20;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc1[1]*_t12*_t19 - _hc1[1]*_t24 - _t23*_t28;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc1[2]*_t20 - _hc1[2]*_t24 - _hc1[2]*_t29 - _t22*_t30 + _t23*_t40 - _t27*_t30 + _t31*_t34 + _t31*_t37;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.9e1 / 0.4e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t19*_t32 + (0.3e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t21*_t38 + (0.9e1 / 0.4e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t26*_t35 + _hc1[3]*_t12*_t19 - _hc1[3]*_t24 - _hc1[3]*_t29 + (0.9e1 / 0.4e1)*_t19*_t32*_t43 + (0.3e1 / 0.2e1)*_t21*_t38*_t43 + (0.9e1 / 0.4e1)*_t26*_t35*_t43 - _t28*_t41 - _t31*_t43*_t54 - _t41*_t42 - 0.3e1 / 0.2e1*_t43*_t52 - _t44*_t47 - _t44*_t50;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc1[4]*_t20 - _hc1[4]*_t24 - _hc1[4]*_t29 - _t22*_t59 - _t27*_t59 - _t28*_t55 + _t32*_t56*_t70*_t71 + _t33*_t62 + _t33*_t73 + _t34*_t74 + _t36*_t62 + _t36*_t73 + _t37*_t74 + _t39*_t58*_t71 + _t40*_t75 - _t42*_t55 - _t46*_t57 - _t49*_t57 - 0.6e1*_t51*_t56 + _t53*_t64*_t69 - 0.3e1*_t54*_t56 + _t61*_t63 + (0.45e2 / 0.8e1)*_t64*_t68 + _t65*_t66 + _t65*_t67 - _t75*_t79 - _t76*_t77 - _t76*_t78 - 0.9e1 / 0.2e1*_t80*_t81;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t82*_t86 + _t94*_t95;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = (0.2e1 / 0.9e1)*_hc0[5]*_hc1[1]*_t1*_t19*_t21*_t5*_t6*_t7*_t83 + _hc1[1]*_t12*_t26*_t93 - _t101*_t60 - _t102*_t103 - _t60*_t98 - _t86*_t99;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = -_hc1[2]*_t112 - _hc1[2]*_t113 + _hc1[2]*_t12*_t94 + _hc1[2]*_t22*_t86 - _t101*_t115 - _t104*_t96 - _t105*_t80 - _t107*_t85 - _t108*_t96 + _t109*_t96 + _t110*_t78 + _t111*_t96 - _t114*_t94 + _t116*_t117 + _t118*_t119 + _t120*_t121;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = (0.5e1 / 0.2e1)*_hc0[5]*_hc1[0]*_hc1[1]*_hc1[2]*_t1*_t19*_t45*_t5*_t6*_t7*_t83 + 0.2e1*_hc0[5]*_hc1[0]*_hc1[1]*_hc1[2]*_t1*_t26*_t48*_t5*_t6*_t7*_t83 + _hc0[5]*_hc1[0]*_hc1[1]*_hc1[2]*_t1*_t32*_t38*_t5*_t6*_t7*_t83 + (0.2e1 / 0.9e1)*_hc0[5]*_hc1[3]*_t1*_t19*_t21*_t5*_t6*_t7*_t83 + (0.5e1 / 0.2e1)*_hc0[5]*_t1*_t19*_t43*_t45*_t5*_t6*_t7*_t83 + 0.2e1*_hc0[5]*_t1*_t26*_t43*_t48*_t5*_t6*_t7*_t83 + _hc0[5]*_t1*_t32*_t38*_t43*_t5*_t6*_t7*_t83 + (0.9e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t21*_t53*_t93 + (0.9e1 / 0.4e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t26*_t32*_t93 + (0.9e1 / 0.2e1)*_hc1[0]*_hc1[1]*_hc1[2]*_t35*_t38*_t93 - _hc1[3]*_t112 - _hc1[3]*_t113 + _hc1[3]*_t12*_t26*_t93 - _t100*_t136 - _t101*_t133 - _t103*_t132 - _t105*_t122 - _t110*_t131 - _t120*_t139 - _t122*_t98 - _t123*_t125*_t96 - 0.2e1*_t124*_t96 - _t126*_t128 - _t128*_t130 - 0.5e1 / 0.2e1*_t129*_t96 - _t134*_t135 - _t141*_t142 + (0.9e1 / 0.2e1)*_t21*_t43*_t53*_t93 + (0.9e1 / 0.4e1)*_t26*_t32*_t43*_t93 + (0.9e1 / 0.2e1)*_t35*_t38*_t43*_t93;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t144*_t2 + _t145*_t155 - _t158*_t160 + _t161*_t162 + _t166*_t95 + _t175*_t176;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = (0.4e1 / 0.9e1)*_hc0[5]*_hc1[1]*_t1*_t21*_t26*_t5*_t6*_t7*_t83*_t93 + (0.2e1 / 0.9e1)*_hc0[9]*_hc1[1]*_t1*_t19*_t21*_t5*_t6*_t7*_t83 + _hc1[0]*_hc1[1]*_t1*_t151*_t159*_t19*_t32*_t5*_t6*_t7 + (0.1e1 / 0.3e1)*_hc1[0]*_hc1[1]*_t1*_t151*_t159*_t26*_t35*_t5*_t6*_t7 + _hc1[0]*_t12*_t202*_t26 + _hc1[1]*_t12*_t165*_t38*_t93 + _hc1[1]*_t12*_t175*_t26 + (0.4e1 / 0.9e1)*_hc1[1]*_t13*_t146*_t147*_t150*_t151*_t152*_t19*_t32 - _hc1[1]*_t197 - _hc1[1]*_t206 - _t110*_t186 - _t110*_t187 - _t177*_t178 - _t180*_t99 - _t181*_t42 - _t182*_t184 - _t184*_t185 - _t190*_t191 - _t192*_t194 - _t203*_t204;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc1[0]*_t156*_t227*_t229 - _hc1[2]*_t197 - _hc1[2]*_t206 - _t104*_t177 - _t107*_t143 + _t109*_t177 - _t110*_t116*_t80 - _t110*_t118*_t80 - _t114*_t205 - _t115*_t253 - _t116*_t231*_t30 - _t118*_t231*_t30 + _t120*_t138*_t231*_t30 + (0.5e1 / 0.3e1)*_t134*_t232*_t96 + _t141*_t165*_t247 + _t155*_t210 + _t161*_t230*_t94 + _t166*_t239 + _t175*_t255 + _t175*_t256 + _t176*(_hc1[2]*_t215*_t259 + _t177*_t261 - _t180*_t230 + _t183*_t262 - _t201*_t257 - 0.1e1 / 0.2e1*_t213*_t260) + _t177*_t217 - _t180*_t209 + _t180*_t79 - _t181*_t208 + _t181*_t37 - _t182*_t214 - _t185*_t214 - _t189*_t191*_t80 - _t189*_t30*_t86 - _t194*_t240 - _t195*_t243 + _t202*_t250 - 0.2e1*_t203*_t251 + _t205*_t239 + _t205*_t254 + _t207*_t208 - _t207*_t37 + _t209*_t216 + _t213*_t33*_t80 - 0.5e1 / 0.2e1*_t213*_t77 - 0.7e1 / 0.6e1*_t213*_t78 - _t216*_t79 - _t218*_t219 - _t219*_t220 + _t219*_t225 + _t219*_t226 + _t223*_t34 + (0.19e2 / 0.9e1)*_t233*_t235 + _t234*_t237*_t238 + (0.5e1 / 0.18e2)*_t235*_t236*_t48 - _t241*_t93 + _t244*_t245 + _t244*_t246 - _t251*_t252 - _t253*_t80;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t106*_t299*_t300 - _t162*_t223 + _t162*_t291 + _t175*_t309 + _t176*_t321 + _t194*_t296 + _t272*_t47 + _t273*_t274 + _t275*_t278 - _t280*_t82 - _t281*_t285 + _t286*_t290 + _t292*_t294 + _t298*_t95 + _t305*_t306;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = (0.2e1 / 0.9e1)*_hc0[12]*_hc1[1]*_t1*_t19*_t21*_t5*_t6*_t7*_t83 + 0.3e1*_hc0[5]*_hc0[9]*_hc1[0]*_hc1[1]*_t1*_t159*_t19*_t32*_t5*_t6*_t7 + _hc0[5]*_hc0[9]*_hc1[0]*_hc1[1]*_t1*_t159*_t26*_t35*_t5*_t6*_t7 + (0.4e1 / 0.3e1)*_hc0[5]*_hc0[9]*_hc1[1]*_t13*_t146*_t147*_t150*_t152*_t19*_t32 + (0.2e1 / 0.3e1)*_hc0[5]*_hc1[0]*_t1*_t202*_t21*_t26*_t5*_t6*_t7*_t83 + (0.2e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t1*_t165*_t21*_t38*_t5*_t6*_t7*_t83*_t93 + (0.2e1 / 0.3e1)*_hc0[5]*_hc1[1]*_t1*_t175*_t21*_t26*_t5*_t6*_t7*_t83 + (0.2e1 / 0.3e1)*_hc0[9]*_hc1[1]*_t1*_t21*_t26*_t5*_t6*_t7*_t83*_t93 + 0.3e1*_hc1[0]*_hc1[1]*_t1*_t151*_t159*_t26*_t32*_t5*_t6*_t7*_t93 + 0.2e1*_hc1[0]*_hc1[1]*_t1*_t151*_t159*_t35*_t38*_t5*_t6*_t7*_t93 + 0.10e2*_hc1[0]*_hc1[1]*_t13*_t146*_t147*_t150*_t19*_t267*_t282*_t45 + (0.8e1 / 0.3e1)*_hc1[0]*_hc1[1]*_t13*_t146*_t147*_t150*_t26*_t267*_t282*_t48 + 0.2e1*_hc1[0]*_t12*_t165*_t202*_t38 + _hc1[0]*_t12*_t26*(_hc0[5]*_hc0[9]*_hc1[1]*_t1*_t159*_t21*_t5*_t6*_t7 + 0.2e1*_hc1[1]*_t13*_t146*_t147*_t150*_t267*_t282*_t32 - _t198*_t327 - _t199*_t335 - _t271*_t365 - _t278*_t366) + _hc1[0]*_t12*_t358*_t38*_t93 + (0.8e1 / 0.3e1)*_hc1[1]*_t1*_t19*_t21*_t267*_t287*_t5*_t6*_t7 + 0.2e1*_hc1[1]*_t12*_t165*_t175*_t38 + _hc1[1]*_t12*_t165*_t297*_t53*_t93 + _hc1[1]*_t12*_t26*_t321 + _hc1[1]*_t12*_t305*_t38*_t93 + (0.4e1 / 0.3e1)*_hc1[1]*_t13*_t146*_t147*_t150*_t151*_t152*_t26*_t32*_t93 + (0.80e2 / 0.27e2)*_hc1[1]*_t19*_t263*_t264*_t266*_t267*_t268*_t45 - _t1*_t335*_t99 - _t103*_t21*_t223 - _t177*_t186 - _t178*_t326 - 0.16e2 / 0.9e1*_t183*_t338 - _t187*_t291 - _t191*_t305*_t355 - _t191*_t343*_t346 - _t192*_t368 - _t193*_t204 - _t201*_t340 - _t204*_t363 - _t205*_t353 - _t231*_t347 - _t278*_t331 - 0.8e1 / 0.9e1*_t278*_t332 - _t280*_t42 - _t285*_t329 - _t289*_t333*_t334 - _t298*_t348 - _t321*_t367 - _t322*_t323 - _t323*_t324 - _t327*_t99 - 0.10e2 / 0.3e1*_t337*_t94 - _t341*_t342 - _t345*_t93 - _t349*_t351 - 0.10e2 / 0.9e1*_t354*_t96 - _t360*_t93 - _t361*_t362;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc0[14]*_t2*_t273 + (0.32e2 / 0.3e1)*_t1*_t162*_t289 - 0.8e1*_t134*_t259*_t279 + _t148*_t275*_t383 - 0.16e2*_t148*_t284*_t292 - 0.24e2*_t150*_t281*_t391 - _t160*_t378*_t8 + _t175*_t411 + _t175*_t413 + _t176*(_hc0[14]*_t170 + _hc0[14]*_t310*rs + 0.12e2*_t159*_t373*_t422 - _t168*_t377*_t414 + (0.100e3 / 0.9e1)*_t171*_t381 - 0.8e1*_t172*_t391 - _t174*_t378 - 0.8e1*_t287*_t369*_t422 - _t312*_t382 - 0.32e2 / 0.3e1*_t314*_t371 + _t316*_t383 + _t317*_t392 - _t318*_t382 + _t374*_t423 + (0.16e2 / 0.27e2)*_t376*_t419 + _t384*_t424 - _t388*_t90) + _t195*_t408 + _t21*_t298*_t401 + _t21*_t326*_t394 - 0.4e1*_t212*_t259*_t299 - 0.4e1*_t213*_t395 - _t222*_t382*_t389 + (0.16e2 / 0.9e1)*_t228*_t281*_t376 + (0.320e3 / 0.27e2)*_t271*_t393 + (0.16e2 / 0.3e1)*_t278*_t292 + (0.100e3 / 0.3e1)*_t281*_t381 + _t286*_t392*_t8 + _t306*_t420 + _t321*_t421 + _t341*_t397 + _t349*_t403 + _t361*_t409*_t95 + _t368*_t401 - 0.160e3 / 0.3e1*_t371*_t372 + _t374*_t375 + _t384*_t386 - _t388*_t389 + _t395*_t396 + _t396*_t398 + _t397*_t399 + _t401*_t405 + _t406*_t407*_t96;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_t12*_t26*_t430 - _t427*rs;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc1[1]*_t436 + _t249*_t430 - _t367*_t430 - _t431*rs + _t433*_t60 + _t434*_t99;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = (0.1e1 / 0.3e1)*_hc1[0]*_hc1[2]*_t19*_t32*_t4*_t5*_t6*_t7*rs + (0.2e1 / 0.9e1)*_hc1[0]*_hc1[2]*_t26*_t35*_t4*_t5*_t6*_t7*rs + (0.3e1 / 0.2e1)*_hc1[0]*_t21*_t30*_t430*_t53 + (0.3e1 / 0.4e1)*_hc1[0]*_t26*_t30*_t32*_t430 + (0.3e1 / 0.2e1)*_hc1[0]*_t30*_t35*_t38*_t430 + _hc1[2]*_t12*_t26*_t430 - _hc1[2]*_t436 - _t109*_t432 - _t111*_t432 - _t114*_t435 - _t115*_t439 + (0.2e1 / 0.3e1)*_t19*_t30*_t32*_t4*_t5*_t6*_t7*rs + (0.4e1 / 0.9e1)*_t26*_t30*_t35*_t4*_t5*_t6*_t7*rs - _t437*rs - _t438*_t78 - _t439*_t80;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = -_hc1[3]*_t426*rs - _t102*_t444 + _t12*_t444 + _t122*_t36*_t434 + _t122*_t433 - _t122*_t439 - _t123*_t440*_t50 - _t123*_t442*_t47 + _t123*_t449*_t72 + _t124*_t440 + _t125*_t441 + _t126*_t443 + _t129*_t442 + _t130*_t443 + _t131*_t438 - _t132*_t445 - _t133*_t439 - _t135*_t451 - _t136*_t446 + _t137*_t21*_t448 + _t137*_t447 - _t139*_t448 - 0.3e1*_t142*_t452 + _t21*_t448*_t450 + (0.9e1 / 0.4e1)*_t32*_t43*_t435 - _t43*_t432*_t51 - _t43*_t440*_t49 - _t43*_t442*_t46 - _t441*_t52 + _t447*_t450;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t145*_t458 + _t176*_t464 + _t451*_t459 + _t454*_t82 - _t461*rs + _t465*_t95;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = -_hc1[1]*_t483 + _t176*_t481 + _t182*_t470 + _t185*_t470 + _t187*_t434 + _t190*_t477 - _t192*_t484 + _t248*_t465 + _t249*_t464 - _t328*_t458 - _t362*_t485 - _t367*_t464 + _t42*_t454 + _t432*_t475*_t60 + _t445*_t459 - _t453*_t466 - _t468*rs - _t471*_t472 - _t473*_t60 - _t474*rs;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = (0.10e2 / 0.9e1)*_hc0[5]*_hc1[0]*_hc1[2]*_t13*_t146*_t147*_t19*_t287*_t45*_t455 + (0.10e2 / 0.27e2)*_hc0[5]*_hc1[0]*_hc1[2]*_t13*_t146*_t147*_t26*_t287*_t455*_t48 + (0.5e1 / 0.6e1)*_hc0[5]*_hc1[0]*_t1*_t26*_t30*_t430*_t45*_t5*_t6*_t7*_t83 + _hc0[5]*_hc1[0]*_t1*_t30*_t32*_t430*_t5*_t53*_t6*_t7*_t83 + (0.4e1 / 0.3e1)*_hc0[5]*_hc1[0]*_t1*_t30*_t38*_t430*_t48*_t5*_t6*_t7*_t83 + (0.5e1 / 0.3e1)*_hc0[5]*_hc1[0]*_t19*_t30*_t45*_t5*_t6*_t7*_t83*rs + (0.7e1 / 0.9e1)*_hc0[5]*_hc1[0]*_t26*_t30*_t48*_t5*_t6*_t7*_t83*rs + (0.2e1 / 0.9e1)*_hc0[5]*_hc1[0]*_t30*_t32*_t38*_t5*_t6*_t7*_t83*rs + (0.2e1 / 0.9e1)*_hc0[5]*_hc1[2]*_t1*_t21*_t26*_t430*_t5*_t6*_t7*_t83 + (0.4e1 / 0.9e1)*_hc0[5]*_hc1[2]*_t19*_t21*_t5*_t6*_t7*_t83*rs + (0.20e2 / 0.9e1)*_hc0[5]*_t13*_t146*_t147*_t19*_t287*_t30*_t45*_t455 + (0.20e2 / 0.27e2)*_hc0[5]*_t13*_t146*_t147*_t26*_t287*_t30*_t455*_t48 + (0.1e1 / 0.9e1)*_hc1[0]*_hc1[2]*_t165*_t35*_t38*_t4*_t5*_t6*_t7*rs + (0.1e1 / 0.3e1)*_hc1[0]*_hc1[2]*_t26*_t32*_t4*_t5*_t6*_t7*_t93*rs + (0.2e1 / 0.9e1)*_hc1[0]*_hc1[2]*_t35*_t38*_t4*_t5*_t6*_t7*_t93*rs + _hc1[0]*_t12*_t26*((0.2e1 / 0.9e1)*_hc0[5]*_hc1[2]*_t13*_t146*_t147*_t287*_t32*_t455 + (0.1e1 / 0.3e1)*_hc0[5]*_t30*_t32*_t5*_t6*_t7*_t83*rs - _t262*_t469 - _t467*_t490) + 0.3e1*_hc1[0]*_t165*_t21*_t30*_t430*_t70 + (0.3e1 / 0.4e1)*_hc1[0]*_t165*_t30*_t32*_t38*_t430 + (0.9e1 / 0.4e1)*_hc1[0]*_t165*_t30*_t35*_t430*_t53 + (0.3e1 / 0.2e1)*_hc1[0]*_t21*_t30*_t464*_t53 + (0.3e1 / 0.4e1)*_hc1[0]*_t26*_t30*_t32*_t464 + (0.3e1 / 0.2e1)*_hc1[0]*_t30*_t35*_t38*_t464 - 0.2e1 / 0.3e1*_hc1[0]*_t488*_t68 + 0.2e1*_hc1[1]*_t12*_t26*_t481 + _hc1[2]*_t12*_t165*_t38*_t430 + _hc1[2]*_t12*_t26*_t464 - _hc1[2]*_t483 - _t108*_t453 - _t110*_t491 - _t114*_t482 - _t115*_t501 - _t120*_t498 - 0.5e1 / 0.6e1*_t134*_t493 + (0.2e1 / 0.9e1)*_t165*_t30*_t35*_t38*_t4*_t5*_t6*_t7*rs - _t209*_t467*rs - _t210*_t458 - _t225*_t488 - _t226*_t488 - 0.7e1 / 0.9e1*_t233*_t495 - _t236*_t497 - _t237*_t498 - _t240*_t484 - _t241*_t430 - _t243*_t485 + (0.2e1 / 0.3e1)*_t26*_t30*_t32*_t4*_t5*_t6*_t7*_t93*rs + (0.4e1 / 0.9e1)*_t30*_t35*_t38*_t4*_t5*_t6*_t7*_t93*rs - 0.2e1 / 0.3e1*_t33*_t453*_t80 - _t34*_t487 - _t400*_t492 - _t425*_t490*_t94 - _t472*_t489 - _t473*_t80 - _t481*_t499 - _t481*_t500 - _t485*_t502 - _t501*_t80;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _t134*_t520 - _t145*_t510 + _t155*_t517 + _t161*_t523 + _t176*_t530 - _t194*_t525 + _t281*_t515 - _t292*_t521 + _t305*_t528 + _t309*_t464 - _t372*_t507 + _t451*_t516 - _t451*_t518 + _t484*_t524 + _t503*rs - _t511*_t512 + _t526*_t95 - _t527*rs;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc1[1]*_t182*_t537 - _hc1[1]*_t194*_t434 + _t103*_t520 - _t110*_t550 - _t110*_t556 - _t143*_t534*_t99 + _t148*_t340*_t480 + _t155*_t542 - _t159*_t293*_t42*_t511 + _t159*_t539*_t99 + _t161*_t549 + _t161*_t553 + _t176*(_hc1[1]*_t258*_t539 - _t356*_t534 + (0.2e1 / 0.9e1)*_t479*_t509 - 0.14e2 / 0.9e1*_t479*_t514 + _t506*_t566) - 0.1e1 / 0.3e1*_t177*_t471 + _t181*_t541 - 0.20e2 / 0.27e2*_t183*_t543 - _t186*_t487 - _t187*_t544 - _t193*_t551 - _t198*_t205*_t425*rs - _t202*_t252*_t525 + (0.1e1 / 0.3e1)*_t205*_t564 - _t207*_t541 + _t213*_t471 + _t221*_t334*_t538*_t8 + _t248*_t305*_t446 + _t248*_t526 + _t249*_t530 + _t305*_t565 - _t305*_t567 + _t309*_t481 + _t322*_t536 + _t324*_t536 - _t328*_t510 + _t329*_t515 - 0.70e2 / 0.9e1*_t330*_t540 + (0.8e1 / 0.27e2)*_t332*_t537 - 0.56e2 / 0.27e2*_t332*_t540 - 0.10e2 / 0.9e1*_t337*_t435 + (0.28e2 / 0.27e2)*_t338*_t469 + (0.1e1 / 0.3e1)*_t341*_t560 - _t345*_t430 + _t346*_t559 + (0.1e1 / 0.3e1)*_t347*_t432 - _t348*_t526 - _t351*_t563 + _t354*_t434 + _t358*_t528 - _t360*_t430 - _t363*_t551 - _t367*_t530 - _t400*_t552 + (0.4e1 / 0.9e1)*_t42*_t531 + _t445*_t516 - _t445*_t518 + 0.2e1*_t464*_t562 - _t466*_t531 + _t481*_t548 - _t507*_t533 - _t521*_t545 - _t530*_t568 + _t546*_t94 - _t557*_t96;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_hc0[12]*_t145*_t149*_t287*_t455 - _hc1[0]*_t213*_t554*_t63 + _hc1[0]*_t231*_t578 - _hc1[0]*_t298*_t460*rs + _t1*_t290*_t574 - _t134*_t212*_t258*_t415 + _t143*_t162*_t486 + _t143*_t295*_t484 + _t176*((0.4e1 / 0.9e1)*_hc0[12]*_t12*_t5*_t6*_t7*_t83*rs + (0.1e1 / 0.3e1)*_hc0[12]*_t13*_t14*_t4*p->cam_omega - _hc0[12]*_t529 + (0.28e2 / 0.9e1)*_hc0[5]*_hc0[9]*_t13*_t146*_t147*_t152*_t21*_t455 + (0.16e2 / 0.3e1)*_t12*_t267*_t287*_t5*_t6*_t7*rs + 0.2e1*_t13*_t14*_t159*_t267*p->cam_omega + (0.80e2 / 0.9e1)*_t263*_t264*_t267*_t268*_t32*_t504 - _t276*_t417*_t90 - 0.64e2 / 0.9e1*_t283*_t462 - 0.16e2 / 0.9e1*_t314*_t504*_t569 - 0.2e1*_t416 - _t424*_t572) - _t223*_t523 + _t252*_t296*_t530 + (0.400e3 / 0.9e1)*_t269*_t570 + _t272*_t573 + (0.4e1 / 0.9e1)*_t273*_t414 + _t274*_t574*_t84 + (0.28e2 / 0.3e1)*_t276*_t281*_t513 + (0.4e1 / 0.3e1)*_t278*_t517 - _t279*_t417*_t82 - _t280*_t574 - 0.64e2 / 0.3e1*_t281*_t283*_t455 - _t285*_t575 + _t288*_t389*_t571 + _t291*_t523 - 0.4e1 / 0.3e1*_t292*_t537 + (0.28e2 / 0.3e1)*_t292*_t540 + _t294*_t555 + _t294*_t576 + _t295*_t300*_t526 + _t296*_t579 + 0.2e1*_t305*_t583 - _t341*_t577 - _t368*_t525 - _t386*_t572 - 0.80e2 / 0.9e1*_t393*_t535 + _t395*_t487 + _t398*_t487 - _t399*_t577 + _t403*_t563 - _t405*_t525 - _t406*_t581 + _t408*_t485 + _t411*_t464 + _t413*_t464 + _t420*_t528 + _t421*_t530 - 0.80e2 / 0.9e1*_t569*_t570;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t145*_t584 + _t176*_t587 - _t427 - _t451*_t585 + _t528*_t589;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc1[1]*_t592 - _hc1[1]*_t601 + _t176*_t599 - _t182*_t595 - _t185*_t595 + _t248*_t602 + _t249*_t587 - _t359*_t603 - _t362*_t604 - _t367*_t587 - _t431 + _t438*_t471 - _t445*_t585 + _t558*_t596 + _t590*_t97 + _t591*_t60 + _t597*_t60;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc1[2]*_t592 - _hc1[2]*_t601 + _t104*_t9 - _t109*_t9 - _t114*_t600 - _t115*_t609 - _t138*_t30*_t448*_t607 + _t176*(_t230*_t476 - _t257*_t598 - _t261*_t9 + _t262*_t594) - _t182*_t605 - _t185*_t605 - _t217*_t9 - _t218*_t606 - _t220*_t606 + _t225*_t606 + _t226*_t606 + _t227*_t295*_t593 - _t230*_t435*_t580 + _t239*_t600 + _t239*_t602 - _t240*_t610 - _t243*_t604 + _t245*_t603 + _t246*_t603 + 0.3e1*_t247*_t611 + _t250*_t599 + _t254*_t600 + _t255*_t587 + _t256*_t587 + _t30*_t434*_t596 + (0.2e1 / 0.3e1)*_t34*_t9 + _t37*_t425 - _t40*_t603 - _t437 + _t438*_t489 - 0.19e2 / 0.9e1*_t446*_t496 - 0.5e1 / 0.3e1*_t451*_t493 - _t476*_t79 + _t477*_t596*_t80 + _t491*_t607 + _t492*_t607 - _t497*_t608 - _t498*_t53*_t589 - _t499*_t599 - _t500*_t599 - _t502*_t604 + _t591*_t80 + _t597*_t80 - _t609*_t80;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[0]*_t625 + _t176*_t624 + _t292*_t584 + _t307*_t626 + _t308*_t587 + _t372*_t615 - _t461 - _t484*_t581 - _t517*_t521 + _t519*_t618 - _t522*_t585 + _t528*_t628 + _t612*_t82 - _t616*_t617 + _t620*_t86 + _t629*_t95;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc1[1]*_t625 - _t110*_t642 - _t161*_t639 + _t176*((0.10e2 / 0.9e1)*_hc0[5]*_hc1[1]*_t1*_t13*_t146*_t147*_t287*_t32 - _t478 - _t566*_t614) + _t187*_t425 - _t192*_t646 - 0.4e1 / 0.27e2*_t236*_t637 - _t237*_t362*_t587 + _t248*_t629 + _t249*_t624 + _t297*_t643 + _t308*_t599 - _t322*_t631 - _t324*_t631 - 0.20e2 / 0.9e1*_t33*_t632 - _t338*_t584 - 0.1e1 / 0.3e1*_t342*_t641 + _t344*_t644 - _t348*_t629 - _t350*_t409*_t611 - 0.1e1 / 0.3e1*_t353*_t600 - _t359*_t626 - _t362*_t53*_t626 + _t364*_t50*_t633 - _t367*_t624 + _t42*_t612 + _t435*_t546 + _t438*_t550 + _t438*_t552 + _t438*_t556 + _t438*_t557 + _t445*_t520 - _t466*_t85 - _t468 + (0.2e1 / 0.27e2)*_t469*_t634 + (0.50e2 / 0.9e1)*_t47*_t632 - _t471*_t487 - _t474 + _t475*_t590 - _t481*_t640 + _t481*_t645 - _t521*_t542 + _t528*(-_t198*_t454 + _t357*_t457) + _t533*_t615 - _t541*_t544 + _t543*_t577 + _t545*_t584 + _t547*_t599*_t86 - _t549*_t580 - _t553*_t580 + _t561*_t626 + _t562*_t587 + _t565*_t628 - _t567*_t628 - _t568*_t624 + _t628*_t647 - _t628*_t648 - 0.10e2 / 0.9e1*_t636*_t94 + _t638*_t86;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc1[0]*_t484*_t653*_t85 - _hc1[0]*_t526*_t585 - _t1*_t508*_t617 + _t143*_t519*_t574 + (0.80e2 / 0.27e2)*_t150*_t372*_t390 + 0.12e2*_t151*_t281*_t387 + _t155*_t641 + _t155*_t652 + _t176*(0.4e1*_t151*_t171*_t387 - _t171*_t508*_t623 + _t303 - _t304 - 0.64e2 / 0.9e1*_t314*_t649 + _t390*_t621 + _t424*_t650) - _t181*_t655 + _t207*_t620 + _t207*_t655 - _t258*_t451*_t651*_t8 - 0.40e2 / 0.9e1*_t292*_t633 + _t297*_t665 + _t300*_t394 + _t300*_t522*_t653 + _t309*_t624 + _t341*_t584 + _t346*_t663 - 0.320e3 / 0.9e1*_t372*_t649 + _t386*_t650 + (0.160e3 / 0.27e2)*_t393*_t630 - _t395*_t425 + _t399*_t584 + _t408*_t604 + _t409*_t664 + _t412*_t587 + _t503 - _t512*_t8 - 0.8e1 / 0.9e1*_t517*_t537 + (0.56e2 / 0.9e1)*_t517*_t540 - _t518*_t619 + _t524*_t646 + _t524*_t660 - _t527 + _t528*((0.8e1 / 0.9e1)*_hc0[9]*_t12*_t5*_t6*_t7*_t83*rs + (0.2e1 / 0.3e1)*_hc0[9]*_t13*_t14*_t4*p->cam_omega + (0.56e2 / 0.27e2)*_t13*_t146*_t147*_t151*_t152*_t21*_t455 - _t174*_t651 - _t302 - _t418*_t506 - _t508*_t627) - _t530*_t640 + _t530*_t645 - 0.160e3 / 0.27e2*_t535*_t573 + _t548*_t624 - _t555*_t654 - _t576*_t654 - _t578*_t659 - _t579*_t581 + _t583*_t662 + _t626*_t656 + _t656*_t657 + _t661*_t662;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[0]*_t673 + _t176*_t672 + _t275*_t668 - _t438*_t620 - _t451*_t670 - _t47*_t667 + _t517*_t671 + _t528*_t674 + _t587*_t675 + _t678*_t95;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_hc1[1]*_t673 + _t176*(_t364*_t681 - _t366*_t668) - _t242*_t53*_t684 + _t248*_t678 + _t249*_t672 + _t322*_t680 + _t324*_t680 + _t328*_t679 - _t331*_t668 - _t332*_t519*_t593 + _t343*_t644*_t677 - _t348*_t678 - _t351*_t685 - _t367*_t672 - _t39*_t684 + (0.10e2 / 0.9e1)*_t432*_t639 - 0.10e2 / 0.3e1*_t435*_t636 - _t438*_t638 - _t445*_t670 - 0.16e2 / 0.9e1*_t446*_t637 + (0.2e1 / 0.3e1)*_t447*_t590 + _t449*_t590 + _t528*((0.2e1 / 0.9e1)*_hc1[1]*_t21*_t4*_t5*_t6*_t7 - _t211*_t357) - _t532*_t667 + _t542*_t671 + _t560*_t641 + 0.2e1*_t561*_t683 + _t564*_t600 + _t565*_t674 - _t567*_t674 - _t568*_t672 - _t598*_t634 + _t599*_t675 - _t599*_t682 + _t607*_t642 + _t643*_t677 + _t647*_t674 - _t648*_t674;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc1[0]*_t689*_t86 - 0.80e2 / 0.27e2*_t134*_t681 + _t176*((0.16e2 / 0.3e1)*_hc0[5]*_t263*_t264*_t282*_t32*_t455 - _t424*_t686 - _t622*_t653) - _t281*_t456*_t571 + _t292*_t679 + _t308*_t672 + (0.80e2 / 0.3e1)*_t372*_t455*_t613 - _t386*_t686 + _t409*_t694 + _t459*_t693 - 0.2e1 / 0.3e1*_t484*_t658 + _t487*_t620 + _t487*_t655 - _t522*_t670 + _t524*_t688 + _t528*(-0.40e2 / 0.27e2*_t1*_t622 + _t402 + _t418*_t614) + _t555*_t671 + (0.80e2 / 0.9e1)*_t573*_t630 - 0.20e2 / 0.3e1*_t575*_t616 + _t576*_t671 - _t577*_t641 - _t577*_t652 + _t583*_t674 + (0.4e1 / 0.3e1)*_t618 + _t624*_t675 - _t624*_t682 - _t626*_t691 + _t628*_t696 - _t646*_t690 - _t657*_t691 - _t660*_t690 + _t661*_t674 + _t662*_t692 + _t664*_t677 + _t665*_t677 + _t687*_t86 + _t695*(-_t316*_t457 + _t486*_t92 + _t88);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t176*(_t380*_t424 - _t387*_t423 + _t698) + _t275*_t593 - _t375*_t387 + _t380*_t386 - _t407*_t432*_t688 - 0.320e3 / 0.27e2*_t451*_t681 + _t517*_t571*_t593 - _t519*_t669*_t693 - _t519*_t687*_t9 + _t528*((0.8e1 / 0.9e1)*_t13*_t146*_t147*_t159*_t21*rs - _t418*_t513) - 0.4e1 / 0.3e1*_t610*_t658 - 0.4e1 / 0.3e1*_t619*_t669 + _t641*_t697 + 0.3e1*_t645*_t672 + _t652*_t697 - _t659*_t689 + 0.3e1*_t674*_t692 + 0.2e1*_t674*_t696 + 0.3e1*_t677*_t694 + _t685*_t95*(-0.4e1 / 0.3e1*_t16 - _t428*_t519) + _t695*(_t1*_t698 - _t676);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fF(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[5];
  hjs_zeta(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = -0.80088075000000003*_t1 - 3.2035230000000001;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*_t3;
  const double _t5 = (s * s * s);
  const double _t6 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (s * s * s * s);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 19.221138*_t6;
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = 4.2141105276909201*_hc0[0] - _t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 4.2141105276909201*_hc0[1] - _t4*s - 1.6017615000000001*_t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 4.2141105276909201*_hc0[2] - 8.0088074999999996*_t1*_t6 - _t4 - 5.1312798057645006*_t7*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 4.2141105276909201*_hc0[3] - 24.657259315803167*_t10*pow(s, 0.5e1) - 46.181518251880505*_t5*_t8 - _t9*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.2141105276909201*_hc0[4] - 200.11991242481551*_t1*_t8 - 345.20163042124432*_t10*_t7 - _t9 - 157.98019467027942*pow(s, 0.6e1)/pow(_t2, 0.5e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = 0;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = 0;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = 0;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = 0;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = 0;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = 0;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = 0;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = 0;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = 0;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = 0;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = 0;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = 0;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fG(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[5];
  hjs_lambda(p, s, _hc0);
  double _hc1[5];
  hjs_eta(p, s, _hc1);
  double _hc2[5];
  hjs_zeta(p, s, _hc2);
  double _hc3[35];
  hjs_fF(p, 0, 0, s, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = -0.12e2 / 0.5e1*_hc1[0] + (0.12e2 / 0.5e1)*_hc2[0];
  const double _t4 = sqrt(_hc1[0]);
  const double _t5 = sqrt(_hc2[0]);
  const double _t6 = _t4 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t3*_t7 + (0.4e1 / 0.5e1)*sqrt(M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 2.7259595999999999*_t1;
  const double _t10 = pow(_hc0[0], 0.5e1 / 0.2e1);
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = (0.7e1 / 0.2e1)*_t8;
  const double _t13 = -0.12e2 / 0.5e1*_hc1[1] + (0.12e2 / 0.5e1)*_hc2[1];
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = _hc1[1]*_t14;
  const double _t16 = (0.1e1 / (_t5));
  const double _t17 = _hc2[1]*_t16;
  const double _t18 = -0.1e1 / 0.2e1*_t15 - 0.1e1 / 0.2e1*_t17;
  const double _t19 = (0.1e1 / (_t6 * _t6));
  const double _t20 = _t19*_t3;
  const double _t21 = _t13*_t7 + _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = _hc0[2]*_t10;
  const double _t24 = pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t25 = _t22*_t24;
  const double _t26 = -0.12e2 / 0.5e1*_hc1[2] + (0.12e2 / 0.5e1)*_hc2[2];
  const double _t27 = _t13*_t19;
  const double _t28 = 0.2e1*_t18;
  const double _t29 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t30 = _t29*_t3;
  const double _t31 = -_t15 - _t17;
  const double _t32 = _t18*_t31;
  const double _t33 = _hc1[2]*_t14;
  const double _t34 = _hc2[2]*_t16;
  const double _t35 = pow(_hc1[0], -0.3e1 / 0.2e1);
  const double _t36 = ((_hc1[1]) * (_hc1[1]));
  const double _t37 = pow(_hc2[0], -0.3e1 / 0.2e1);
  const double _t38 = ((_hc2[1]) * (_hc2[1]));
  const double _t39 = -0.1e1 / 0.2e1*_t33 - 0.1e1 / 0.2e1*_t34 + (0.1e1 / 0.4e1)*_t35*_t36 + (0.1e1 / 0.4e1)*_t37*_t38;
  const double _t40 = _t20*_t39 + _t26*_t7 + _t27*_t28 + _t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t42 = _hc0[1]*_hc0[2];
  const double _t43 = 16.3557576*_hc0[0];
  const double _t44 = _hc0[3]*_t10;
  const double _t45 = _t24*_t8;
  const double _t46 = (0.105e3 / 0.4e1)*_t45;
  const double _t47 = sqrt(_hc0[0]);
  const double _t48 = _t41*_t47;
  const double _t49 = -0.12e2 / 0.5e1*_hc1[3] + (0.12e2 / 0.5e1)*_hc2[3];
  const double _t50 = _t18*_t19;
  const double _t51 = _t13*_t29;
  const double _t52 = 0.3e1*_t39;
  const double _t53 = -0.3e1 / 0.2e1*_t15 - 0.3e1 / 0.2e1*_t17;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t55 = _t3*_t32*_t54;
  const double _t56 = -_t33 - _t34 + (0.1e1 / 0.2e1)*_t35*_t36 + (0.1e1 / 0.2e1)*_t37*_t38;
  const double _t57 = _t18*_t30;
  const double _t58 = _hc1[3]*_t14;
  const double _t59 = _hc2[3]*_t16;
  const double _t60 = pow(_hc1[0], -0.5e1 / 0.2e1);
  const double _t61 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t60;
  const double _t62 = pow(_hc2[0], -0.5e1 / 0.2e1);
  const double _t63 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t62;
  const double _t64 = (0.3e1 / 0.4e1)*_hc1[1]*_hc1[2]*_t35 + (0.3e1 / 0.4e1)*_hc2[1]*_hc2[2]*_t37 - 0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.2e1*_t59 - 0.3e1 / 0.8e1*_t61 - 0.3e1 / 0.8e1*_t63;
  const double _t65 = _t30*_t31;
  const double _t66 = _t20*_t64 + 0.3e1*_t26*_t50 + _t27*_t52 + 0.3e1*_t32*_t51 + 0.2e1*_t39*_t65 + _t49*_t7 + _t53*_t55 + _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = ((_hc0[2]) * (_hc0[2]));
  const double _t68 = _hc0[1]*_hc0[3];
  const double _t69 = _hc0[2]*_t22;
  const double _t70 = 0.6e1*_t26;
  const double _t71 = _t53*_t54;
  const double _t72 = _t3*_t71;
#endif

  const double f = -0.90865319999999994*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - _t2*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - _hc0[1]*_t9 - _t11*_t12 - _t2*_t21;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.056727466666666664*_hc0[0]*_hc0[2] + 0.047459600000000005*_hc0[0]*_hc3[2] - 5.4519191999999999*_hc0[0]*_t22 + 0.094919200000000009*_hc0[1]*_hc3[1] + 0.047459600000000005*_hc0[2]*_hc3[0] - _hc0[2]*_t9 - 0.7e1*_t11*_t21 - _t12*_t23 - _t2*_t40 + 0.056727466666666664*_t22 - 0.35e2 / 0.4e1*_t25*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.056727466666666664*_hc0[0]*_hc0[3] + 0.047459600000000005*_hc0[0]*_hc3[3] + 0.17018239999999998*_hc0[1]*_hc0[2] + 0.14237880000000003*_hc0[1]*_hc3[2] + 0.14237880000000003*_hc0[2]*_hc3[1] + 0.047459600000000005*_hc0[3]*_hc3[0] - _hc0[3]*_t9 - 0.21e2 / 0.2e1*_t11*_t40 - _t12*_t44 - _t2*_t66 - 0.21e2 / 0.2e1*_t21*_t23 - 0.105e3 / 0.4e1*_t21*_t25 - 5.4519191999999999*_t41 - _t42*_t43 - _t42*_t46 - 0.105e3 / 0.8e1*_t48*_t8;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.056727466666666664*_hc0[0]*_hc0[4] + 0.047459600000000005*_hc0[0]*_hc3[4] - 21.807676799999999*_hc0[0]*_t68 - 0.105e3 / 0.16e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t8/_t47 + 0.22690986666666665*_hc0[1]*_hc0[3] + 0.18983840000000002*_hc0[1]*_hc3[3] + 0.28475760000000006*_hc0[2]*_hc3[2] + 0.18983840000000002*_hc0[3]*_hc3[1] + 0.047459600000000005*_hc0[4]*_hc3[0] - _hc0[4]*_t10*_t12 - _hc0[4]*_t9 - 0.14e2*_t11*_t66 - _t2*(0.4e1*_t13*_t32*_t71 + 0.4e1*_t18*_t51*_t56 + _t19*_t39*_t70 + _t20*(_hc1[1]*_hc1[3]*_t35 + (0.3e1 / 0.4e1)*((_hc1[2]) * (_hc1[2]))*_t35 - 0.9e1 / 0.4e1*_hc1[2]*_t36*_t60 - 0.1e1 / 0.2e1*_hc1[4]*_t14 + _hc2[1]*_hc2[3]*_t37 + (0.3e1 / 0.4e1)*((_hc2[2]) * (_hc2[2]))*_t37 - 0.9e1 / 0.4e1*_hc2[2]*_t38*_t62 - 0.1e1 / 0.2e1*_hc2[4]*_t16 + (0.15e2 / 0.16e2)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))/pow(_hc2[0], 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))/pow(_hc1[0], 0.7e1 / 0.2e1)) + 0.4e1*_t27*_t64 + _t28*_t56*_t72 + _t29*_t32*_t70 + _t3*_t32*_t53*(-0.2e1*_t15 - 0.2e1*_t17)/pow(_t6, 0.5e1) + _t30*_t52*_t56 + 0.8e1*_t31*_t39*_t51 + _t31*_t52*_t72 + 0.4e1*_t49*_t50 + _t55*(-0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34 + (0.3e1 / 0.4e1)*_t35*_t36 + (0.3e1 / 0.4e1)*_t37*_t38) + _t57*((0.3e1 / 0.2e1)*_hc1[1]*_hc1[2]*_t35 + (0.3e1 / 0.2e1)*_hc2[1]*_hc2[2]*_t37 - _t58 - _t59 - 0.3e1 / 0.4e1*_t61 - 0.3e1 / 0.4e1*_t63) + 0.3e1*_t64*_t65 + _t7*(-0.12e2 / 0.5e1*_hc1[4] + (0.12e2 / 0.5e1)*_hc2[4])) - 0.105e3*_t21*_t24*_t42 - 0.14e2*_t21*_t44 - 0.105e3 / 0.2e1*_t21*_t48 - 0.21e2*_t23*_t40 - 0.105e3 / 0.2e1*_t25*_t40 - _t43*_t67 - 0.35e2*_t45*_t68 - _t46*_t67 - 0.315e3 / 0.4e1*_t47*_t69*_t8 + 0.17018239999999998*_t67 - 32.711515200000001*_t69;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = 0;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = 0;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = 0;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = 0;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = 0;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = 0;
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = 0;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = 0;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0;
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = 0;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = 0;
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = 0;
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = 0;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0;
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = 0;
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = 0;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = 0;
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = 0;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0;
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_f1(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[5];
  hjs_eta(p, s, _hc0);
  double _hc1[15];
  opz_pow_n_m1(p, z, 0.1e1 / 0.3e1, _hc1);
  double _hc2[5];
  hjs_lambda(p, s, _hc2);
  double _hc3[5];
  hjs_zeta(p, s, _hc3);
  double _hc4[35];
  hjs_one_minus_chi(p, rs, z, s, _hc4);
  double _hc5[35];
  hjs_chi(p, rs, z, s, _hc5);
  double _hc6[35];
  hjs_fG(p, rs, z, s, _hc6);
  double _hc7[35];
  hjs_fF(p, 0, 0, s, _hc7);
  const double _t1 = (0.1e1 / ((_hc2[0])));
  const double _t2 = 0.047272888888888885*_t1;
  const double _t3 = _hc5[0] + 0.2e1;
  const double _t4 = _hc7[0]*_t3;
  const double _t5 = (0.1e1 / ((_hc2[0]) * (_hc2[0])));
  const double _t6 = ((_hc4[0]) * (_hc4[0]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.026366444444444442*_t7;
  const double _t9 = 0.3e1*((_hc5[0]) * (_hc5[0])) + 0.9e1*_hc5[0] + 0.8e1;
  const double _t10 = _hc6[0]*_t9;
  const double _t11 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t12 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / 0.9e1)*_t13;
  const double _t15 = -_hc3[0];
  const double _t16 = -_hc0[0] - _t15;
  const double _t17 = (rs * rs);
  const double _t18 = (0.2e1 / 0.9e1)*_t17;
  const double _t19 = _hc1[0] + 0.1e1;
  const double _t20 = (0.1e1 / (_t19 * _t19));
  const double _t21 = POW_1_3(0.18e2);
  const double _t22 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t23 = ((p->cam_omega) * (p->cam_omega));
  const double _t24 = _t21*_t22*_t23;
  const double _t25 = _t20*_t24;
  const double _t26 = _t18*_t25;
  const double _t27 = _hc0[0] + _t26;
  const double _t28 = sqrt(_t27);
  const double _t29 = _hc3[0] + _t26;
  const double _t30 = sqrt(_t29);
  const double _t31 = _t28 + _t30;
  const double _t32 = (0.1e1 / (_t31));
  const double _t33 = (0.1e1 / (_t19));
  const double _t34 = POW_1_3(0.12e2);
  const double _t35 = (0.1e1 / (M_CBRTPI));
  const double _t36 = _t34*_t35*p->cam_omega;
  const double _t37 = _t33*_t36;
  const double _t38 = (0.2e1 / 0.3e1)*_t37;
  const double _t39 = _t32*_t38;
  const double _t40 = _t16*_t39;
  const double _t41 = _hc0[0] - _hc2[0];
  const double _t42 = _hc2[0] + _t26;
  const double _t43 = sqrt(_t42);
  const double _t44 = _t28 + _t43;
  const double _t45 = (0.1e1 / (_t44));
  const double _t46 = (0.1e1 / 0.3e1)*_t37;
  const double _t47 = _t43 + _t46*rs;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t45*_t48;
  const double _t50 = _t41*_t49;
  const double _t51 = 0.2e1*xc_log1p(_t50);
  const double _t52 = -_hc2[0] - _t15;
  const double _t53 = _t30 + _t43;
  const double _t54 = (0.1e1 / (_t53));
  const double _t55 = _t48*_t54;
  const double _t56 = _t52*_t55;
  const double _t57 = 0.2e1*xc_log1p(_t56);
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc2[1]*_t5;
  const double _t59 = 0.047272888888888885*_hc4[0];
  const double _t60 = _hc7[0]*_t8;
  const double _t61 = 0.052732888888888885*_t4;
  const double _t62 = _hc4[0]*_t5;
  const double _t63 = _t61*_t62;
  const double _t64 = _t3*_t8;
  const double _t65 = _t11*_t6;
  const double _t66 = _t61*_t65;
  const double _t67 = 0.6e1*_hc5[0];
  const double _t68 = _hc5[1]*_t67 + 0.9e1*_hc5[1];
  const double _t69 = _hc6[0]*_t14;
  const double _t70 = _t14*_t9;
  const double _t71 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t72 = _t12*_t71;
  const double _t73 = _hc2[1]*_t72;
  const double _t74 = (0.1e1 / 0.3e1)*_t10;
  const double _t75 = _hc4[1]*_t65;
  const double _t76 = -_hc3[1];
  const double _t77 = -_hc0[1] - _t76;
  const double _t78 = _t39*_t77;
  const double _t79 = (0.1e1 / (_t31 * _t31));
  const double _t80 = (0.1e1 / (_t28));
  const double _t81 = _hc0[1]*_t80;
  const double _t82 = (0.1e1 / 0.2e1)*_t81;
  const double _t83 = (0.1e1 / (_t30));
  const double _t84 = _hc3[1]*_t83;
  const double _t85 = (0.1e1 / 0.2e1)*_t84;
  const double _t86 = -_t82 - _t85;
  const double _t87 = _t79*_t86;
  const double _t88 = _t16*_t38;
  const double _t89 = _t87*_t88;
  const double _t90 = _t50 + 0.1e1;
  const double _t91 = (0.1e1 / (_t90));
  const double _t92 = _hc0[1] - _hc2[1];
  const double _t93 = _t49*_t92;
  const double _t94 = _t41*_t45;
  const double _t95 = (0.1e1 / (_t47 * _t47));
  const double _t96 = (0.1e1 / (_t43));
  const double _t97 = _hc2[1]*_t96;
  const double _t98 = (0.1e1 / 0.2e1)*_t97;
  const double _t99 = _t95*_t98;
  const double _t100 = (0.1e1 / (_t44 * _t44));
  const double _t101 = _t100*_t48;
  const double _t102 = -_t82 - _t98;
  const double _t103 = _t102*_t41;
  const double _t104 = _t101*_t103;
  const double _t105 = _t104 + _t93 - _t94*_t99;
  const double _t106 = _t105*_t91;
  const double _t107 = 0.2e1*_hc0[0];
  const double _t108 = _t56 + 0.1e1;
  const double _t109 = (0.1e1 / (_t108));
  const double _t110 = -_hc2[1] - _t76;
  const double _t111 = _t110*_t55;
  const double _t112 = _t52*_t54;
  const double _t113 = (0.1e1 / (_t53 * _t53));
  const double _t114 = _t113*_t48;
  const double _t115 = -_t85 - _t98;
  const double _t116 = _t115*_t52;
  const double _t117 = _t114*_t116;
  const double _t118 = _t111 - _t112*_t99 + _t117;
  const double _t119 = _t109*_t118;
  const double _t120 = 0.2e1*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t121 = 0.09454577777777777*_t58;
  const double _t122 = _hc2[2]*_t5;
  const double _t123 = ((_hc2[1]) * (_hc2[1]));
  const double _t124 = _t11*_t123;
  const double _t125 = 0.09454577777777777*_t124;
  const double _t126 = _hc5[1]*_hc7[0];
  const double _t127 = 0.10546577777777777*_t126;
  const double _t128 = _hc4[1]*_t62;
  const double _t129 = _hc5[1]*_t7;
  const double _t130 = 0.052732888888888885*_hc7[1];
  const double _t131 = _hc2[1]*_t65;
  const double _t132 = _hc7[1]*_t3;
  const double _t133 = 0.10546577777777777*_t128;
  const double _t134 = ((_hc4[1]) * (_hc4[1]));
  const double _t135 = _t134*_t5;
  const double _t136 = _hc4[0]*_t11;
  const double _t137 = _hc4[1]*_t136;
  const double _t138 = _hc2[1]*_t4;
  const double _t139 = 0.21093155555555554*_t138;
  const double _t140 = 0.10546577777777777*_t132;
  const double _t141 = _t4*_t6;
  const double _t142 = _t123*_t71;
  const double _t143 = 0.15819866666666665*_t142;
  const double _t144 = _hc6[1]*_t13;
  const double _t145 = (0.2e1 / 0.9e1)*_t144;
  const double _t146 = _hc6[0]*_t68;
  const double _t147 = (0.2e1 / 0.3e1)*_t73;
  const double _t148 = (0.2e1 / 0.3e1)*_t75;
  const double _t149 = _hc6[1]*_t9;
  const double _t150 = _hc2[2]*_t72;
  const double _t151 = (0.2e1 / 0.3e1)*_t10;
  const double _t152 = _t134*_t136;
  const double _t153 = _hc4[2]*_t65;
  const double _t154 = 0.2e1*_hc2[1];
  const double _t155 = _t10*_t71;
  const double _t156 = _t155*_t6;
  const double _t157 = _hc4[1]*_t156;
  const double _t158 = 0.6e1*((_hc5[1]) * (_hc5[1])) + _hc5[2]*_t67 + 0.9e1*_hc5[2];
  const double _t159 = _t10*_t12;
  const double _t160 = pow(_hc2[0], -0.5e1);
  const double _t161 = _t123*_t160;
  const double _t162 = (0.4e1 / 0.3e1)*_t161;
  const double _t163 = -_hc3[2];
  const double _t164 = -_hc0[2] - _t163;
  const double _t165 = _t164*_t39;
  const double _t166 = (0.4e1 / 0.3e1)*_t37;
  const double _t167 = _t166*_t77;
  const double _t168 = _t167*_t87;
  const double _t169 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t170 = -_t81 - _t84;
  const double _t171 = _t169*_t170;
  const double _t172 = _t171*_t86;
  const double _t173 = _t172*_t88;
  const double _t174 = _hc0[2]*_t80;
  const double _t175 = ((_hc0[1]) * (_hc0[1]));
  const double _t176 = pow(_t27, -0.3e1 / 0.2e1);
  const double _t177 = _t175*_t176;
  const double _t178 = -0.1e1 / 0.2e1*_t174 + (0.1e1 / 0.4e1)*_t177;
  const double _t179 = _hc3[2]*_t83;
  const double _t180 = ((_hc3[1]) * (_hc3[1]));
  const double _t181 = pow(_t29, -0.3e1 / 0.2e1);
  const double _t182 = _t180*_t181;
  const double _t183 = -0.1e1 / 0.2e1*_t179 + (0.1e1 / 0.4e1)*_t182;
  const double _t184 = _t178 + _t183;
  const double _t185 = _t184*_t79;
  const double _t186 = _t185*_t88;
  const double _t187 = 0.4e1*_hc0[1];
  const double _t188 = 0.4e1*_hc3[1];
  const double _t189 = (0.1e1 / (_t90 * _t90));
  const double _t190 = -_t105;
  const double _t191 = _t189*_t190;
  const double _t192 = _t105*_t191;
  const double _t193 = (0.1e1 / (_t108 * _t108));
  const double _t194 = -_t118;
  const double _t195 = _t193*_t194;
  const double _t196 = _t118*_t120;
  const double _t197 = _hc0[2] - _hc2[2];
  const double _t198 = _t197*_t49;
  const double _t199 = _t45*_t92;
  const double _t200 = _t95*_t97;
  const double _t201 = _hc2[2]*_t96;
  const double _t202 = (0.1e1 / 0.2e1)*_t201;
  const double _t203 = _t94*_t95;
  const double _t204 = pow(_t42, -0.3e1 / 0.2e1);
  const double _t205 = _t123*_t204;
  const double _t206 = (0.1e1 / 0.4e1)*_t205;
  const double _t207 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t208 = _t207*_t94;
  const double _t209 = (0.1e1 / (_t42));
  const double _t210 = _t123*_t209;
  const double _t211 = _t208*_t210;
  const double _t212 = _t101*_t92;
  const double _t213 = _t102*_t212;
  const double _t214 = _t100*_t103;
  const double _t215 = (0.1e1 / (_t44 * _t44 * _t44));
  const double _t216 = _t215*_t48;
  const double _t217 = -_t81 - _t97;
  const double _t218 = _t103*_t217;
  const double _t219 = _t216*_t218;
  const double _t220 = -_t202 + _t206;
  const double _t221 = _t178 + _t220;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t222 = _t101*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t223 = _t221*_t222;
  const double _t224 = _t198 - _t199*_t200 - _t200*_t214 - _t202*_t203 + _t203*_t206 + (0.1e1 / 0.2e1)*_t211 + 0.2e1*_t213 + _t219 + _t223;
  const double _t225 = _t224*_t91;
  const double _t226 = -_hc2[2] - _t163;
  const double _t227 = _t226*_t55;
  const double _t228 = _t110*_t54;
  const double _t229 = _t112*_t95;
  const double _t230 = _t112*_t207;
  const double _t231 = _t210*_t230;
  const double _t232 = _t110*_t114;
  const double _t233 = _t115*_t232;
  const double _t234 = _t113*_t116;
  const double _t235 = (0.1e1 / (_t53 * _t53 * _t53));
  const double _t236 = _t235*_t48;
  const double _t237 = -_t84 - _t97;
  const double _t238 = _t116*_t237;
  const double _t239 = _t236*_t238;
  const double _t240 = _t183 + _t220;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t241 = _t114*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t242 = _t240*_t241;
  const double _t243 = -_t200*_t228 - _t200*_t234 - _t202*_t229 + _t206*_t229 + _t227 + (0.1e1 / 0.2e1)*_t231 + 0.2e1*_t233 + _t239 + _t242;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t244 = _t109*_t120;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t245 = 0.14181866666666665*_t58;
  const double _t246 = 0.14181866666666665*_t122;
  const double _t247 = _t5*_t59;
  const double _t248 = _hc2[1]*_hc2[2];
  const double _t249 = 0.2836373333333333*_hc4[0];
  const double _t250 = _t11*_t249;
  const double _t251 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t252 = _t251*_t71;
  const double _t253 = 0.2836373333333333*_t124;
  const double _t254 = _hc5[1]*_hc7[1];
  const double _t255 = 0.31639733333333331*_t254;
  const double _t256 = 0.15819866666666665*_hc5[2];
  const double _t257 = _hc7[0]*_t256;
  const double _t258 = 0.15819866666666665*_t126;
  const double _t259 = _hc4[2]*_t62;
  const double _t260 = 0.079099333333333327*_hc7[2];
  const double _t261 = _hc7[1]*_t7;
  const double _t262 = 0.079099333333333327*_t261;
  const double _t263 = 0.15819866666666665*_t135;
  const double _t264 = 0.63279466666666662*_t126;
  const double _t265 = _hc2[1]*_t137;
  const double _t266 = _hc2[2]*_t65;
  const double _t267 = _hc7[2]*_t3;
  const double _t268 = 0.15819866666666665*_t267;
  const double _t269 = 0.15819866666666665*_t132;
  const double _t270 = _t4*_t5;
  const double _t271 = 0.15819866666666665*_t270;
  const double _t272 = _hc4[1]*_hc4[2];
  const double _t273 = _hc7[1]*_t263;
  const double _t274 = 0.63279466666666662*_t132;
  const double _t275 = _hc4[2]*_t136;
  const double _t276 = 0.31639733333333331*_t4;
  const double _t277 = _hc2[1]*_t276;
  const double _t278 = _hc2[2]*_t137;
  const double _t279 = _t142*_t6;
  const double _t280 = 0.47459599999999996*_t279;
  const double _t281 = _t11*_t134;
  const double _t282 = _hc2[1]*_t281;
  const double _t283 = 0.47459599999999996*_t71;
  const double _t284 = _t141*_t283;
  const double _t285 = _hc4[1]*_t4;
  const double _t286 = _hc4[0]*_t71;
  const double _t287 = _t123*_t286;
  const double _t288 = 0.94919199999999992*_t287;
  const double _t289 = _t160*_t251;
  const double _t290 = 0.63279466666666662*_t141;
  const double _t291 = _t13*_t68;
  const double _t292 = (0.1e1 / 0.3e1)*_hc6[2];
  const double _t293 = _hc6[1]*_t68;
  const double _t294 = 0.2e1*_t293;
  const double _t295 = 0.2e1*_t152;
  const double _t296 = ((_hc4[1]) * (_hc4[1]) * (_hc4[1]));
  const double _t297 = _t11*_t296;
  const double _t298 = (0.2e1 / 0.3e1)*_t297;
  const double _t299 = _hc6[2]*_t9;
  const double _t300 = _hc4[1]*_t146;
  const double _t301 = _t6*_t71;
  const double _t302 = _hc2[1]*_t301;
  const double _t303 = 0.6e1*_t302;
  const double _t304 = _t10*_t136;
  const double _t305 = 0.2e1*_t304;
  const double _t306 = _t12*_t161;
  const double _t307 = 0.4e1*_t146;
  const double _t308 = _t72*_t74;
  const double _t309 = _hc4[3]*_t65;
  const double _t310 = 0.18e2*_hc5[1];
  const double _t311 = _hc5[2]*_t310 + _hc5[3]*_t67 + 0.9e1*_hc5[3];
  const double _t312 = _t159*_t160;
  const double _t313 = 0.4e1*_t312;
  const double _t314 = _t10*_t134;
  const double _t315 = _hc2[1]*_t286;
  const double _t316 = 0.6e1*_t315;
  const double _t317 = _hc4[1]*_t149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t318 = _hc2[1]*_t156;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t319 = 0.3e1*_hc4[2];
  const double _t320 = _hc2[2]*_t156;
  const double _t321 = 0.3e1*_hc4[1];
  const double _t322 = (0.1e1 / 0.3e1)*_t144;
  const double _t323 = pow(_hc2[0], -0.6e1);
  const double _t324 = _t251*_t323;
  const double _t325 = (0.20e2 / 0.3e1)*_t324;
  const double _t326 = 0.4e1*_t306;
  const double _t327 = _hc6[0]*_t158;
  const double _t328 = 0.12e2*_hc4[1];
  const double _t329 = _t10*_t6;
  const double _t330 = _t161*_t329;
  const double _t331 = -_hc3[3];
  const double _t332 = -_hc0[3] - _t331;
  const double _t333 = _t332*_t39;
  const double _t334 = _t164*_t87;
  const double _t335 = 0.2e1*rs;
  const double _t336 = _t335*_t37;
  const double _t337 = _t185*_t77;
  const double _t338 = (0.3e1 / 0.2e1)*_t81;
  const double _t339 = (0.3e1 / 0.2e1)*_t84;
  const double _t340 = -_t338 - _t339;
  const double _t341 = _t170*_t340;
  const double _t342 = _t341*_t86;
  const double _t343 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t344 = _t88*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t345 = _t343*_t344;
  const double _t346 = _t16*_t166;
  const double _t347 = _t171*_t184;
  const double _t348 = _t346*_t347;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t349 = _t169*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t350 = -_t174 + (0.1e1 / 0.2e1)*_t177;
  const double _t351 = -_t179 + (0.1e1 / 0.2e1)*_t182;
  const double _t352 = _t350 + _t351;
  const double _t353 = _t352*_t86;
  const double _t354 = _t349*_t353;
  const double _t355 = _hc0[3]*_t80;
  const double _t356 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t357 = pow(_t27, -0.5e1 / 0.2e1);
  const double _t358 = _t356*_t357;
  const double _t359 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t176 + (0.1e1 / 0.2e1)*_t355 + (0.3e1 / 0.8e1)*_t358;
  const double _t360 = _hc3[3]*_t83;
  const double _t361 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t362 = pow(_t29, -0.5e1 / 0.2e1);
  const double _t363 = _t361*_t362;
  const double _t364 = -0.3e1 / 0.4e1*_hc3[1]*_hc3[2]*_t181 + (0.1e1 / 0.2e1)*_t360 + (0.3e1 / 0.8e1)*_t363;
  const double _t365 = -_t359 - _t364;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t366 = _t79*_t88;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t367 = _t365*_t366;
  const double _t368 = 0.6e1*_hc0[2];
  const double _t369 = 0.6e1*_hc3[2];
  const double _t370 = 0.6e1*_hc0[1];
  const double _t371 = _hc3[1]*_t118;
  const double _t372 = _t105*_t107;
  const double _t373 = (0.1e1 / (_t90 * _t90 * _t90));
  const double _t374 = _hc2[1]*_t41*_t45*_t95*_t96 - 0.2e1*_t104 - 0.2e1*_t93;
  const double _t375 = _t373*_t374;
  const double _t376 = _t190*_t375;
  const double _t377 = (0.1e1 / (_t108 * _t108 * _t108));
  const double _t378 = _hc2[1]*_t52*_t54*_t95*_t96 - 0.2e1*_t111 - 0.2e1*_t117;
  const double _t379 = _t377*_t378;
  const double _t380 = _t194*_t196;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t381 = _hc3[1]*_t109;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t382 = 0.6e1*_t243;
  const double _t383 = -_t224;
  const double _t384 = _t189*_t383;
  const double _t385 = -_t243;
  const double _t386 = _t193*_t196;
  const double _t387 = _t191*_t224;
  const double _t388 = 0.4e1*_hc0[0];
  const double _t389 = _hc3[0]*_t195;
  const double _t390 = 0.4e1*_t389;
  const double _t391 = _hc0[3] - _hc2[3];
  const double _t392 = _t197*_t45;
  const double _t393 = (0.3e1 / 0.2e1)*_t97;
  const double _t394 = _t393*_t95;
  const double _t395 = (0.3e1 / 0.2e1)*_t201;
  const double _t396 = _t199*_t95;
  const double _t397 = _hc2[3]*_t96;
  const double _t398 = (0.1e1 / 0.2e1)*_t397;
  const double _t399 = (0.3e1 / 0.4e1)*_t204;
  const double _t400 = _t248*_t399;
  const double _t401 = (0.3e1 / 0.2e1)*_t209;
  const double _t402 = _t248*_t401;
  const double _t403 = (0.3e1 / 0.4e1)*_t205;
  const double _t404 = _t199*_t207;
  const double _t405 = (0.3e1 / 0.2e1)*_t210;
  const double _t406 = pow(_t42, -0.5e1 / 0.2e1);
  const double _t407 = _t251*_t406;
  const double _t408 = (0.3e1 / 0.8e1)*_t407;
  const double _t409 = (0.1e1 / (_t42 * _t42));
  const double _t410 = _t251*_t409;
  const double _t411 = (0.3e1 / 0.4e1)*_t410;
  const double _t412 = (0.1e1 / (_t47 * _t47 * _t47 * _t47));
  const double _t413 = _t251*_t412;
  const double _t414 = _t399*_t413;
  const double _t415 = _t101*_t197;
  const double _t416 = 0.3e1*_t415;
  const double _t417 = 0.3e1*_t102;
  const double _t418 = _t100*_t200;
  const double _t419 = _t418*_t92;
  const double _t420 = _t214*_t95;
  const double _t421 = _t207*_t214;
  const double _t422 = _t216*_t92;
  const double _t423 = _t217*_t422;
  const double _t424 = 0.3e1*_t212;
  const double _t425 = _t215*_t218;
  const double _t426 = _t221*_t41;
  const double _t427 = _t100*_t426;
  const double _t428 = -_t338 - _t393;
  const double _t429 = (0.1e1 / (_t44 * _t44 * _t44 * _t44));
  const double _t430 = _t429*_t48;
  const double _t431 = _t218*_t430;
  const double _t432 = (0.1e1 / 0.2e1)*_t205;
  const double _t433 = -_t201 + _t432;
  const double _t434 = _t350 + _t433;
  const double _t435 = _t103*_t216;
  const double _t436 = -0.3e1 / 0.4e1*_hc2[1]*_hc2[2]*_t204 + _t398 + _t408;
  const double _t437 = -_t359 - _t436;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t438 = _t216*_t41;
  const double _t439 = _t217*_t438;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t440 = 0.2e1*_t439;
  const double _t441 = _t102*_t416 - _t203*_t398 + _t203*_t400 - _t203*_t408 + _t208*_t402 - _t208*_t411 + _t221*_t424 + _t221*_t440 + _t222*_t437 + _t391*_t49 - _t392*_t394 - _t394*_t425 - _t394*_t427 - _t395*_t396 - _t395*_t420 + _t396*_t403 + _t403*_t420 + _t404*_t405 + _t405*_t421 - _t414*_t94 - _t417*_t419 + _t417*_t423 + _t428*_t431 + _t434*_t435;
  const double _t442 = _t441*_t91;
  const double _t443 = -_hc2[3] - _t331;
  const double _t444 = _t226*_t54;
  const double _t445 = _t228*_t95;
  const double _t446 = _t207*_t228;
  const double _t447 = _t114*_t226;
  const double _t448 = 0.3e1*_t447;
  const double _t449 = 0.3e1*_t115;
  const double _t450 = _t113*_t200;
  const double _t451 = _t110*_t450;
  const double _t452 = _t234*_t95;
  const double _t453 = _t207*_t234;
  const double _t454 = _t110*_t236;
  const double _t455 = _t237*_t454;
  const double _t456 = 0.3e1*_t232;
  const double _t457 = _t235*_t238;
  const double _t458 = _t240*_t52;
  const double _t459 = _t113*_t458;
  const double _t460 = -_t339 - _t393;
  const double _t461 = (0.1e1 / (_t53 * _t53 * _t53 * _t53));
  const double _t462 = _t461*_t48;
  const double _t463 = _t238*_t462;
  const double _t464 = _t351 + _t433;
  const double _t465 = _t116*_t236;
  const double _t466 = -_t364 - _t436;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t467 = _t236*_t52;
  const double _t468 = _t237*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t469 = 0.2e1*_t468;
  const double _t470 = -_t112*_t414 + _t115*_t448 - _t229*_t398 + _t229*_t400 - _t229*_t408 + _t230*_t402 - _t230*_t411 + _t240*_t456 + _t240*_t469 + _t241*_t466 - _t394*_t444 - _t394*_t457 - _t394*_t459 - _t395*_t445 - _t395*_t452 + _t403*_t445 + _t403*_t452 + _t405*_t446 + _t405*_t453 + _t443*_t55 - _t449*_t451 + _t449*_t455 + _t460*_t463 + _t464*_t465;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t471 = _hc2[3]*_t5;
  const double _t472 = 1.1345493333333332*_hc4[1];
  const double _t473 = _t11*_t248;
  const double _t474 = _hc2[1]*_hc2[3];
  const double _t475 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t476 = _hc4[0]*_t160;
  const double _t477 = ((_hc2[2]) * (_hc2[2]));
  const double _t478 = 0.63279466666666662*_t128;
  const double _t479 = _hc5[1]*_hc7[2];
  const double _t480 = _hc5[2]*_hc7[1];
  const double _t481 = 0.21093155555555554*_t128;
  const double _t482 = _hc5[3]*_hc7[0];
  const double _t483 = 0.63279466666666662*_t254;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t484 = _hc5[2]*_hc7[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t485 = 0.31639733333333331*_t259;
  const double _t486 = 0.21093155555555554*_hc4[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t487 = _t126*_t62;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t488 = _t272*_t5;
  const double _t489 = _hc2[2]*_t123;
  const double _t490 = 0.31639733333333331*_t135;
  const double _t491 = 1.2655893333333332*_t265;
  const double _t492 = 1.2655893333333332*_t126;
  const double _t493 = _hc2[1]*_t275;
  const double _t494 = 0.63279466666666662*_t131;
  const double _t495 = 0.21093155555555554*_t131;
  const double _t496 = 1.2655893333333332*_t282;
  const double _t497 = 0.31639733333333331*_t266;
  const double _t498 = _hc2[3]*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t499 = 0.21093155555555554*_t126;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t500 = _hc7[3]*_t3;
  const double _t501 = ((_hc4[2]) * (_hc4[2]));
  const double _t502 = 1.8983839999999998*_t248*_t301;
  const double _t503 = 3.7967679999999997*_hc4[1]*_t287;
  const double _t504 = 1.2655893333333332*_t132;
  const double _t505 = _hc4[3]*_t136;
  const double _t506 = 0.42186311111111108*_t138;
  const double _t507 = _t11*_t272;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t508 = _hc2[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t509 = 0.63279466666666662*_t508;
  const double _t510 = _hc2[3]*_t4;
  const double _t511 = _t289*_t6;
  const double _t512 = 2.5311786666666665*_t511;
  const double _t513 = 0.94919199999999992*_t279;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t514 = 0.21093155555555554*_t132;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t515 = _t248*_t286;
  const double _t516 = _t251*_t476;
  const double _t517 = 1.8983839999999998*_t4;
  const double _t518 = (0.8e1 / 0.3e1)*_t297;
  const double _t519 = _t136*_t272;
  const double _t520 = 0.8e1*_t519;
  const double _t521 = _hc6[2]*_t68;
  const double _t522 = 0.4e1*_t73;
  const double _t523 = 0.4e1*_t293;
  const double _t524 = _hc2[3]*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t525 = (0.4e1 / 0.3e1)*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t526 = 0.4e1*_t75;
  const double _t527 = (0.4e1 / 0.3e1)*_t309;
  const double _t528 = _t12*_t146;
  const double _t529 = _t160*_t248;
  const double _t530 = 0.16e2*_t529;
  const double _t531 = 0.24e2*_t315;
  const double _t532 = _t134*_t531;
  const double _t533 = _hc4[1]*_t302;
  const double _t534 = 0.12e2*_t146;
  const double _t535 = _hc4[2]*_t302;
  const double _t536 = _hc2[2]*_t301;
  const double _t537 = _t328*_t536;
  const double _t538 = (0.8e1 / 0.3e1)*_t304;
  const double _t539 = (0.80e2 / 0.3e1)*_t324;
  const double _t540 = _hc6[3]*_t9;
  const double _t541 = (0.4e1 / 0.3e1)*_t73;
  const double _t542 = 0.8e1*_hc2[1];
  const double _t543 = 0.2e1*_t150;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t544 = (0.4e1 / 0.3e1)*_t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t545 = 0.4e1*_t152;
  const double _t546 = (0.4e1 / 0.3e1)*_t75;
  const double _t547 = 0.2e1*_t153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t548 = _t65*_t74;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t549 = _t10*_t281;
  const double _t550 = _t12*_t149;
  const double _t551 = _t161*_t6;
  const double _t552 = 0.48e2*_t551;
  const double _t553 = _t302*_t328;
  const double _t554 = 0.12e2*_t149;
  const double _t555 = _hc2[2]*_t286;
  const double _t556 = _t13*_t158;
  const double _t557 = (0.2e1 / 0.3e1)*_hc6[2];
  const double _t558 = 0.40e2*_t159;
  const double _t559 = 0.8e1*_t306;
  const double _t560 = _hc6[0]*_t311;
  const double _t561 = _t329*_t529;
  const double _t562 = _hc6[1]*_t158;
  const double _t563 = _t324*_t329;
  const double _t564 = _t123*_t476;
  const double _t565 = -_hc3[4];
  const double _t566 = (0.8e1 / 0.3e1)*_t37;
  const double _t567 = _t566*rs;
  const double _t568 = 0.4e1*rs;
  const double _t569 = _t37*_t568;
  const double _t570 = _t164*_t569;
  const double _t571 = _t343*_t77;
  const double _t572 = _t169*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t573 = _t77*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t574 = 0.2e1*_t81;
  const double _t575 = 0.2e1*_t84;
  const double _t576 = -_t574 - _t575;
  const double _t577 = pow(_t31, -0.5e1);
  const double _t578 = _t344*_t576*_t577;
  const double _t579 = _t16*_t336;
  const double _t580 = _t184*_t579;
  const double _t581 = _t341*_t343;
  const double _t582 = _t346*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t583 = _t340*_t343;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t584 = _t582*_t583;
  const double _t585 = -0.3e1 / 0.2e1*_t174 + (0.3e1 / 0.4e1)*_t177;
  const double _t586 = -0.3e1 / 0.2e1*_t179 + (0.3e1 / 0.4e1)*_t182;
  const double _t587 = _t585 + _t586;
  const double _t588 = _t170*_t345*_t587;
  const double _t589 = _t171*_t579;
  const double _t590 = -0.3e1 / 0.2e1*_hc0[1]*_hc0[2]*_t176 + _t355 + (0.3e1 / 0.4e1)*_t358;
  const double _t591 = -0.3e1 / 0.2e1*_hc3[1]*_hc3[2]*_t181 + _t360 + (0.3e1 / 0.4e1)*_t363;
  const double _t592 = -_t590 - _t591;
  const double _t593 = _t349*_t592*rs;
  const double _t594 = _t169*_t352;
  const double _t595 = pow(_t27, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t596 = _hc0[1]*_t176;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t597 = _t175*_t357;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t598 = (0.15e2 / 0.16e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t595 + (0.3e1 / 0.4e1)*((_hc0[2]) * (_hc0[2]))*_t176 - 0.9e1 / 0.4e1*_hc0[2]*_t597 + _hc0[3]*_t596 - 0.1e1 / 0.2e1*_hc0[4]*_t80;
  const double _t599 = pow(_t29, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t600 = _hc3[1]*_t181;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t601 = _t180*_t362;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t602 = (0.15e2 / 0.16e2)*((_hc3[1]) * (_hc3[1]) * (_hc3[1]) * (_hc3[1]))*_t599 + (0.3e1 / 0.4e1)*((_hc3[2]) * (_hc3[2]))*_t181 - 0.9e1 / 0.4e1*_hc3[2]*_t601 + _hc3[3]*_t600 - 0.1e1 / 0.2e1*_hc3[4]*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t603 = _t366*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t604 = 0.12e2*_hc0[2];
  const double _t605 = 0.12e2*_t195;
  const double _t606 = 0.8e1*_hc0[1];
  const double _t607 = _t105*_t606;
  const double _t608 = 0.8e1*_t371;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t609 = _t194*_t379;
  const double _t610 = _hc3[2]*_t109;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t611 = _t190*_t372;
  const double _t612 = (0.1e1 / (_t90 * _t90 * _t90 * _t90));
  const double _t613 = _t612*((0.3e1 / 0.2e1)*_hc2[1]*_t41*_t45*_t95*_t96 - 0.3e1*_t104 - 0.3e1*_t93);
  const double _t614 = _t374*_t613;
  const double _t615 = (0.1e1 / (_t108 * _t108 * _t108 * _t108));
  const double _t616 = (0.3e1 / 0.2e1)*_hc2[1]*_t52*_t54*_t95*_t96 - 0.3e1*_t111 - 0.3e1*_t117;
  const double _t617 = _t615*_t616;
  const double _t618 = _t378*_t617;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t619 = _t193*_t385;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t620 = _t375*_t388;
  const double _t621 = _t383*_t620;
  const double _t622 = 0.4e1*_hc3[0]*_t379;
  const double _t623 = _t385*_t622;
  const double _t624 = 0.6e1*_hc0[0];
  const double _t625 = _t376*_t624;
  const double _t626 = _hc3[0]*_t382;
  const double _t627 = _t373*(0.2e1*_hc2[1]*_t100*_t102*_t41*_t95*_t96 + 0.2e1*_hc2[1]*_t45*_t92*_t95*_t96 + _hc2[2]*_t41*_t45*_t95*_t96 - 0.2e1*_t198 - _t203*_t432 - _t211 - 0.4e1*_t213 - 0.2e1*_t219 - 0.2e1*_t223);
  const double _t628 = 0.2e1*_hc2[1]*_t110*_t54*_t95*_t96 + 0.2e1*_hc2[1]*_t113*_t115*_t52*_t95*_t96 + _hc2[2]*_t52*_t54*_t95*_t96 - 0.2e1*_t227 - _t229*_t432 - _t231 - 0.4e1*_t233 - 0.2e1*_t239 - 0.2e1*_t242;
  const double _t629 = _t377*_t628;
  const double _t630 = _t384*_t624;
  const double _t631 = _t191*_t624;
  const double _t632 = 0.6e1*_t389;
  const double _t633 = -_t189*_t441;
  const double _t634 = -_t470;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t635 = 0.2e1*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t636 = _t635*_t95;
  const double _t637 = _t201*_t95;
  const double _t638 = 0.3e1*_t392;
  const double _t639 = 0.2e1*_t397;
  const double _t640 = (0.1e1 / 0.2e1)*_hc2[4]*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t641 = _hc2[1]*_t204;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t642 = _hc2[3]*_t641;
  const double _t643 = _hc2[2]*_t641;
  const double _t644 = 0.3e1*_t643;
  const double _t645 = _t209*_t248;
  const double _t646 = 0.6e1*_t645;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t647 = 0.2e1*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t648 = _t209*_t474;
  const double _t649 = _t205*_t95;
  const double _t650 = (0.3e1 / 0.2e1)*_t649;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t651 = _t207*_t210;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t652 = (0.3e1 / 0.2e1)*_t407;
  const double _t653 = 0.3e1*_t410;
  const double _t654 = 0.3e1*_t204;
  const double _t655 = _t413*_t654;
  const double _t656 = pow(_t42, -0.7e1 / 0.2e1);
  const double _t657 = (0.15e2 / 0.16e2)*_t475*_t656;
  const double _t658 = (0.1e1 / (_t42 * _t42 * _t42));
  const double _t659 = _t208*_t658;
  const double _t660 = (0.15e2 / 0.8e1)*_t475;
  const double _t661 = _t475*_t94;
  const double _t662 = (0.9e1 / 0.4e1)*_t406;
  const double _t663 = _t412*_t662;
  const double _t664 = pow(_t47, -0.5e1);
  const double _t665 = (0.3e1 / 0.2e1)*_t409*_t664;
  const double _t666 = _t399*_t477;
  const double _t667 = _t401*_t477;
  const double _t668 = _t489*_t662;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t669 = _t208*_t409;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t670 = (0.9e1 / 0.2e1)*_t489;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t671 = _t412*_t94;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t672 = (0.9e1 / 0.2e1)*_t671;
  const double _t673 = _hc2[2]*_t205;
  const double _t674 = 0.4e1*_t102;
  const double _t675 = 0.6e1*_t102;
  const double _t676 = _t100*_t92;
  const double _t677 = _t675*_t676;
  const double _t678 = _t197*_t216;
  const double _t679 = _t217*_t675;
  const double _t680 = 0.6e1*_t221;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t681 = _t200*_t215;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t682 = 0.3e1*_t425;
  const double _t683 = 0.3e1*_t427;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t684 = _t428*_t430;
  const double _t685 = _t217*_t684;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t686 = _t218*_t428;
  const double _t687 = _t429*_t686;
  const double _t688 = _t217*_t681;
  const double _t689 = _t103*_t434;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t690 = _t100*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t691 = _t48/pow(_t44, 0.5e1);
  const double _t692 = _t691*(-_t574 - _t635);
  const double _t693 = -_t395 + _t403;
  const double _t694 = _t585 + _t693;
  const double _t695 = (0.3e1 / 0.4e1)*_t407;
  const double _t696 = -0.3e1 / 0.2e1*_hc2[1]*_hc2[2]*_t204 + _t397 + _t695;
  const double _t697 = -_t590 - _t696;
  const double _t698 = 0.3e1*_t685;
  const double _t699 = 0.2e1*_t684;
  const double _t700 = 0.3e1*_t439;
  const double _t701 = _t434*_t438;
  const double _t702 = 0.3e1*_t701;
  const double _t703 = -_t640 + _t642 + _t657 + _t666 - _t668;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t704 = _t107*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t705 = 0.3e1*_t444;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t706 = 0.2e1*_t230;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t707 = _t230*_t658;
  const double _t708 = _t112*_t475;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t709 = _t230*_t409;
  const double _t710 = _t112*_t412;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t711 = (0.9e1 / 0.2e1)*_t710;
  const double _t712 = 0.4e1*_t115;
  const double _t713 = 0.6e1*_t115;
  const double _t714 = _t110*_t113;
  const double _t715 = _t713*_t714;
  const double _t716 = _t226*_t236;
  const double _t717 = _t237*_t713;
  const double _t718 = 0.6e1*_t240;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t719 = _t200*_t235;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t720 = 0.3e1*_t457;
  const double _t721 = 0.3e1*_t459;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t722 = _t460*_t462;
  const double _t723 = _t237*_t722;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t724 = _t238*_t460;
  const double _t725 = _t461*_t724;
  const double _t726 = _t237*_t719;
  const double _t727 = _t116*_t464;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t728 = _t113*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t729 = _t48/pow(_t53, 0.5e1);
  const double _t730 = _t729*(-_t575 - _t635);
  const double _t731 = _t586 + _t693;
  const double _t732 = -_t591 - _t696;
  const double _t733 = 0.3e1*_t723;
  const double _t734 = 0.2e1*_t722;
  const double _t735 = 0.3e1*_t468;
  const double _t736 = _t464*_t467;
  const double _t737 = 0.3e1*_t736;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t738 = _hc5[5]*_t67 + 0.9e1*_hc5[5];
  const double _t739 = _hc4[5]*_t65;
  const double _t740 = _t20*_t36;
  const double _t741 = _hc1[5]*_t740;
  const double _t742 = _t741*rs;
  const double _t743 = (0.2e1 / 0.3e1)*_t742;
  const double _t744 = _t16*_t32;
  const double _t745 = _t24*_t80;
  const double _t746 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t747 = _t18*_t746;
  const double _t748 = _hc1[5]*_t747;
  const double _t749 = _t745*_t748;
  const double _t750 = _t24*_t83;
  const double _t751 = _t748*_t750;
  const double _t752 = _t749 + _t751;
  const double _t753 = _t24*_t96;
  const double _t754 = _hc1[5]*_t753;
  const double _t755 = _t747*_t754;
  const double _t756 = (0.1e1 / 0.3e1)*_t742 + _t755;
  const double _t757 = _t756*_t95;
  const double _t758 = _t757*_t94;
  const double _t759 = _t749 + _t755;
  const double _t760 = _t222*_t759;
  const double _t761 = _t758 + _t760;
  const double _t762 = _t54*_t757;
  const double _t763 = _t52*_t762;
  const double _t764 = _t751 + _t755;
  const double _t765 = _t241*_t764;
  const double _t766 = _t763 + _t765;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t767 = 0.047272888888888885*_hc4[5];
  const double _t768 = _hc5[5]*_hc7[0];
  const double _t769 = 0.052732888888888885*_t768;
  const double _t770 = _hc2[1]*_hc4[5];
  const double _t771 = _t136*_t770;
  const double _t772 = 0.10546577777777777*_t4;
  const double _t773 = _t14*_t738;
  const double _t774 = _hc6[5]*_t14;
  const double _t775 = _hc6[0]*_t738;
  const double _t776 = (0.1e1 / 0.3e1)*_t75;
  const double _t777 = (0.1e1 / 0.3e1)*_t739;
  const double _t778 = _hc4[1]*_t151;
  const double _t779 = _hc4[5]*_t136;
  const double _t780 = _hc6[5]*_t9;
  const double _t781 = _hc4[6]*_t65;
  const double _t782 = 0.6e1*_hc5[5];
  const double _t783 = _hc5[1]*_t782 + _hc5[6]*_t67 + 0.9e1*_hc5[6];
  const double _t784 = _t32*_t77;
  const double _t785 = _t16*_t87;
  const double _t786 = _t24*_t596;
  const double _t787 = _hc1[5]*_t746;
  const double _t788 = (0.1e1 / 0.9e1)*_t17;
  const double _t789 = _t787*_t788;
  const double _t790 = _t786*_t789;
  const double _t791 = _t24*_t789;
  const double _t792 = _t600*_t791;
  const double _t793 = -_t790 - _t792;
  const double _t794 = 0.2e1*_t91;
  const double _t795 = _t761*_t794;
  const double _t796 = _t191*_t761;
  const double _t797 = _t24*_t641;
  const double _t798 = _t789*_t797;
  const double _t799 = _t45*_t757;
  const double _t800 = _t799*_t92;
  const double _t801 = _t756*_t97;
  const double _t802 = _t101*_t759;
  const double _t803 = _t802*_t92;
  const double _t804 = -_t790 - _t798;
  const double _t805 = _t222*_t804;
  const double _t806 = _t41*_t759;
  const double _t807 = _t100*_t806;
  const double _t808 = _t100*_t757;
  const double _t809 = _t103*_t808;
  const double _t810 = _t217*_t759;
  const double _t811 = _t438*_t810;
  const double _t812 = -_t203*_t798 - _t208*_t801 + _t800 + _t803 + _t805 - _t807*_t99 + _t809 + _t811;
  const double _t813 = _t110*_t762;
  const double _t814 = _t114*_t764;
  const double _t815 = _t110*_t814;
  const double _t816 = -_t792 - _t798;
  const double _t817 = _t241*_t816;
  const double _t818 = _t52*_t764;
  const double _t819 = _t113*_t818;
  const double _t820 = _t113*_t757;
  const double _t821 = _t116*_t820;
  const double _t822 = _t237*_t764;
  const double _t823 = _t467*_t822;
  const double _t824 = -_t229*_t798 - _t230*_t801 + _t813 + _t815 + _t817 - _t819*_t99 + _t821 + _t823;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t825 = 0.21093155555555554*_t768;
  const double _t826 = _hc5[5]*_hc7[1];
  const double _t827 = 0.10546577777777777*_t131;
  const double _t828 = _hc5[6]*_hc7[0];
  const double _t829 = _hc4[6]*_t136;
  const double _t830 = _t11*_t770;
  const double _t831 = 0.21093155555555554*_t830;
  const double _t832 = 0.10546577777777777*_t779;
  const double _t833 = (0.2e1 / 0.9e1)*_hc6[6];
  const double _t834 = _hc4[5]*_t137;
  const double _t835 = (0.2e1 / 0.3e1)*_t152;
  const double _t836 = _hc6[1]*_t738;
  const double _t837 = _hc6[5]*_t68;
  const double _t838 = (0.1e1 / 0.3e1)*_t153;
  const double _t839 = _t68*_t739;
  const double _t840 = (0.2e1 / 0.3e1)*_hc6[1];
  const double _t841 = (0.2e1 / 0.3e1)*_t781;
  const double _t842 = _hc4[1]*_hc4[6];
  const double _t843 = (0.4e1 / 0.3e1)*_t304;
  const double _t844 = _hc4[5]*_t275;
  const double _t845 = _t12*_t162;
  const double _t846 = _hc6[6]*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t847 = _t739*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t848 = _hc4[7]*_t65;
  const double _t849 = _hc4[5]*_t281;
  const double _t850 = _hc6[0]*_t783;
  const double _t851 = 0.4e1*_t330;
  const double _t852 = 0.12e2*_hc5[6];
  const double _t853 = _hc5[1]*_t852 + _hc5[2]*_t782 + _hc5[7]*_t67 + 0.9e1*_hc5[7];
  const double _t854 = _t32*_t743;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t855 = (0.4e1 / 0.3e1)*_t742;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t856 = _t77*_t87;
  const double _t857 = _t16*_t743;
  const double _t858 = _t16*_t185;
  const double _t859 = _hc0[2]*_t176;
  const double _t860 = _t17*_t24;
  const double _t861 = _t787*_t860;
  const double _t862 = (0.1e1 / 0.6e1)*_t861;
  const double _t863 = _t597*_t862 - _t791*_t859;
  const double _t864 = _hc3[2]*_t181;
  const double _t865 = _t601*_t862 - _t791*_t864;
  const double _t866 = _t863 + _t865;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t867 = _t107*_t761;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t868 = _t812*_t91;
  const double _t869 = _t384*_t761;
  const double _t870 = _t191*_t812;
  const double _t871 = _t748*_t797;
  const double _t872 = _hc2[2]*_t204;
  const double _t873 = _t791*_t872;
  const double _t874 = _t123*_t406;
  const double _t875 = _t862*_t874;
  const double _t876 = _t24*_t748;
  const double _t877 = _t123*_t876;
  const double _t878 = _t635*_t756;
  const double _t879 = _t201*_t756;
  const double _t880 = _t432*_t756;
  const double _t881 = _t405*_t756;
  const double _t882 = 0.2e1*_t212;
  const double _t883 = _t759*_t92;
  const double _t884 = _t807*_t95;
  const double _t885 = _t808*_t92;
  const double _t886 = 0.2e1*_t102;
  const double _t887 = _t41*_t804;
  const double _t888 = (0.1e1 / 0.2e1)*_t651;
  const double _t889 = 0.2e1*_t810;
  const double _t890 = _t41*_t810;
  const double _t891 = _t215*_t757;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t892 = _t41*_t808;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t893 = -_t873 + _t875;
  const double _t894 = _t863 + _t893;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t895 = _t438*_t759;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t896 = _t197*_t799 + _t197*_t802 - _t202*_t884 - _t203*_t873 + _t203*_t875 + _t206*_t884 - _t208*_t879 + _t208*_t880 + _t218*_t891 + _t221*_t892 + _t222*_t894 - _t396*_t871 - _t404*_t878 - _t418*_t883 - _t418*_t887 - _t420*_t871 - _t421*_t878 + _t422*_t889 + _t434*_t895 + _t440*_t804 + _t669*_t877 + _t671*_t881 - _t681*_t890 + _t684*_t890 + _t804*_t882 + _t807*_t888 + _t885*_t886;
  const double _t897 = 0.2e1*_t232;
  const double _t898 = _t110*_t764;
  const double _t899 = _t819*_t95;
  const double _t900 = _t110*_t820;
  const double _t901 = 0.2e1*_t115;
  const double _t902 = _t52*_t816;
  const double _t903 = 0.2e1*_t822;
  const double _t904 = _t52*_t822;
  const double _t905 = _t235*_t757;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t906 = _t52*_t820;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t907 = _t865 + _t893;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t908 = _t467*_t764;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t909 = -_t202*_t899 + _t206*_t899 + _t226*_t762 + _t226*_t814 - _t229*_t873 + _t229*_t875 - _t230*_t879 + _t230*_t880 + _t238*_t905 + _t240*_t906 + _t241*_t907 - _t445*_t871 - _t446*_t878 - _t450*_t898 - _t450*_t902 - _t452*_t871 - _t453*_t878 + _t454*_t903 + _t464*_t908 + _t469*_t816 + _t709*_t877 + _t710*_t881 - _t719*_t904 + _t722*_t904 + _t816*_t897 + _t819*_t888 + _t900*_t901;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t910 = 0.2836373333333333*_t252;
  const double _t911 = 0.63279466666666662*_t265;
  const double _t912 = 0.31639733333333331*_t768;
  const double _t913 = 0.31639733333333331*_t771;
  const double _t914 = _hc2[1]*_t829;
  const double _t915 = _hc4[1]*_t830;
  const double _t916 = 0.31639733333333331*_t126;
  const double _t917 = _hc2[2]*_t779;
  const double _t918 = 0.15819866666666665*_t131;
  const double _t919 = 0.31639733333333331*_hc7[1];
  const double _t920 = 0.15819866666666665*_t266;
  const double _t921 = _t136*_t277;
  const double _t922 = _t11*_t842;
  const double _t923 = 0.63279466666666662*_t138;
  const double _t924 = _t276*_t830;
  const double _t925 = 0.31639733333333331*_t132;
  const double _t926 = _hc2[2]*_t276;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t927 = _hc4[1]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t928 = 1.2655893333333332*_t4*_t516;
  const double _t929 = (0.1e1 / 0.3e1)*_t291;
  const double _t930 = 0.2e1*_t519;
  const double _t931 = _t136*_t842;
  const double _t932 = 0.2e1*_t146;
  const double _t933 = 0.2e1*_t75;
  const double _t934 = (0.1e1 / 0.3e1)*_t309;
  const double _t935 = 0.2e1*_t849;
  const double _t936 = _hc6[7]*_t9;
  const double _t937 = 0.4e1*_t775;
  const double _t938 = _t12*_t529;
  const double _t939 = 0.2e1*_t834;
  const double _t940 = 0.4e1*_t149;
  const double _t941 = _hc4[1]*_t305;
  const double _t942 = 0.2e1*_t149;
  const double _t943 = _hc4[6]*_t305;
  const double _t944 = _t151*_t505;
  const double _t945 = 0.2e1*_t10;
  const double _t946 = _hc4[5]*_t945;
  const double _t947 = (0.1e1 / 0.3e1)*_hc6[3];
  const double _t948 = 0.2e1*_hc4[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t949 = _t13*_t783;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t950 = 0.4e1*_t780;
  const double _t951 = _t328*_t551;
  const double _t952 = _hc4[5]*_t551;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t953 = (0.1e1 / 0.3e1)*_hc6[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t954 = _hc6[1]*_t783;
  const double _t955 = _hc6[5]*_t158;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t956 = _hc6[0]*_t739;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t957 = (0.1e1 / 0.3e1)*_t311;
  const double _t958 = 0.12e2*_t561;
  const double _t959 = 0.24e2*_t564;
  const double _t960 = 0.12e2*_t330;
  const double _t961 = _hc6[0]*_t853;
  const double _t962 = 0.18e2*_hc5[6];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t963 = 0.2e1*_t742;
  const double _t964 = _t16*_t855;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t965 = _t16*_t79;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t966 = _t743*_t965;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t967 = _t356*_t595;
  const double _t968 = (0.5e1 / 0.12e2)*_t861;
  const double _t969 = -0.1e1 / 0.2e1*_hc0[1]*_hc0[2]*_hc1[5]*_t17*_t21*_t22*_t23*_t357*_t746 + _hc0[3]*_t176*_t791 + _t967*_t968;
  const double _t970 = _t361*_t599;
  const double _t971 = -0.1e1 / 0.2e1*_hc1[5]*_hc3[1]*_hc3[2]*_t17*_t21*_t22*_t23*_t362*_t746 + _hc3[3]*_t181*_t791 + _t968*_t970;
  const double _t972 = _t190*_t614;
  const double _t973 = 0.12e2*_hc0[1];
  const double _t974 = _t627*_t867;
  const double _t975 = _t370*_t91;
  const double _t976 = _t17*_t797;
  const double _t977 = (0.1e1 / 0.3e1)*_t787;
  const double _t978 = _t976*_t977;
  const double _t979 = _t95*_t978;
  const double _t980 = (0.1e1 / 0.3e1)*_t861;
  const double _t981 = _t872*_t980;
  const double _t982 = _hc2[3]*_t204*_t791;
  const double _t983 = _t248*_t406;
  const double _t984 = (0.1e1 / 0.2e1)*_t861;
  const double _t985 = _t983*_t984;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t986 = (0.2e1 / 0.3e1)*_t746;
  const double _t987 = _hc1[5]*_t986;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t988 = _t860*_t987;
  const double _t989 = _t248*_t988;
  const double _t990 = _t874*_t984;
  const double _t991 = _t123*_t409;
  const double _t992 = _t404*_t991;
  const double _t993 = _t251*_t656;
  const double _t994 = _t968*_t993;
  const double _t995 = _t251*_t988;
  const double _t996 = _t407*_t984;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t997 = _t207*_t801;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t998 = 0.3e1*_t879;
  const double _t999 = _t397*_t756;
  const double _t1000 = (0.3e1 / 0.2e1)*_t643;
  const double _t1001 = _t1000*_t756;
  const double _t1002 = _t645*_t756;
  const double _t1003 = _t205*_t756;
  const double _t1004 = (0.3e1 / 0.2e1)*_t1003;
  const double _t1005 = _t210*_t412;
  const double _t1006 = (0.9e1 / 0.2e1)*_t1005;
  const double _t1007 = _t1006*_t756;
  const double _t1008 = _t695*_t756;
  const double _t1009 = (0.9e1 / 0.4e1)*_t410;
  const double _t1010 = _t671*_t756;
  const double _t1011 = _t664*_t94;
  const double _t1012 = _t251*_t654;
  const double _t1013 = _t1012*_t756;
  const double _t1014 = _t102*_t676;
  const double _t1015 = _t95*_t976;
  const double _t1016 = _t1015*_t987;
  const double _t1017 = _t988*_t991;
  const double _t1018 = _t197*_t759;
  const double _t1019 = _t100*_t394;
  const double _t1020 = _t395*_t95;
  const double _t1021 = _t100*_t883;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1022 = _t207*_t807;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1023 = _t197*_t417;
  const double _t1024 = _t403*_t95;
  const double _t1025 = _t207*_t405;
  const double _t1026 = _t207*_t411;
  const double _t1027 = _t100*_t887;
  const double _t1028 = 0.3e1*_t810;
  const double _t1029 = 0.6e1*_t423;
  const double _t1030 = _t1028*_t92;
  const double _t1031 = _t215*_t890;
  const double _t1032 = _t217*_t891;
  const double _t1033 = _t417*_t92;
  const double _t1034 = 0.3e1*_t887;
  const double _t1035 = 0.3e1*_t221;
  const double _t1036 = _t216*_t883;
  const double _t1037 = 0.3e1*_t434;
  const double _t1038 = _t394*_t690;
  const double _t1039 = _t428*_t429;
  const double _t1040 = _t1039*_t394;
  const double _t1041 = _t434*_t806;
  const double _t1042 = _t215*_t394;
  const double _t1043 = 0.2e1*_t426;
  const double _t1044 = _t428*_t692;
  const double _t1045 = _t430*_t694;
  const double _t1046 = -0.1e1 / 0.2e1*_hc1[5]*_hc2[1]*_hc2[2]*_t17*_t21*_t22*_t23*_t406*_t746 + _t982 + _t994;
  const double _t1047 = _t446*_t991;
  const double _t1048 = _t1009*_t710;
  const double _t1049 = _t112*_t664;
  const double _t1050 = _t115*_t714;
  const double _t1051 = _t226*_t764;
  const double _t1052 = _t113*_t394;
  const double _t1053 = _t1020*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1054 = _t207*_t819;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1055 = _t226*_t449;
  const double _t1056 = _t1024*_t113;
  const double _t1057 = _t1025*_t113;
  const double _t1058 = 0.3e1*_t822;
  const double _t1059 = 0.6e1*_t455;
  const double _t1060 = _t1058*_t110;
  const double _t1061 = _t235*_t904;
  const double _t1062 = _t237*_t905;
  const double _t1063 = _t110*_t449;
  const double _t1064 = 0.3e1*_t902;
  const double _t1065 = 0.3e1*_t240;
  const double _t1066 = _t236*_t898;
  const double _t1067 = 0.3e1*_t464;
  const double _t1068 = _t394*_t728;
  const double _t1069 = _t460*_t461;
  const double _t1070 = _t1069*_t394;
  const double _t1071 = _t464*_t818;
  const double _t1072 = _t235*_t394;
  const double _t1073 = 0.2e1*_t458;
  const double _t1074 = _t460*_t730;
  const double _t1075 = _t462*_t731;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1076 = ((_hc4[5]) * (_hc4[5]));
  const double _t1077 = (0.2e1 / 0.9e1)*_hc6[5];
  const double _t1078 = _t13*_t738;
  const double _t1079 = (0.2e1 / 0.3e1)*_t739;
  const double _t1080 = _t1076*_t136;
  const double _t1081 = _hc4[9]*_t65;
  const double _t1082 = 0.6e1*((_hc5[5]) * (_hc5[5])) + _hc5[9]*_t67 + 0.9e1*_hc5[9];
  const double _t1083 = _hc1[9]*_t740;
  const double _t1084 = _t1083*rs;
  const double _t1085 = (0.2e1 / 0.3e1)*_t1084;
  const double _t1086 = ((_hc1[5]) * (_hc1[5]));
  const double _t1087 = _t855*_t965;
  const double _t1088 = (0.4e1 / 0.9e1)*_t746;
  const double _t1089 = _hc1[5]*_t1088;
  const double _t1090 = _t1089*_t745;
  const double _t1091 = _t1090*_t17;
  const double _t1092 = _t1089*_t750;
  const double _t1093 = _t1092*_t17;
  const double _t1094 = _t1091 + _t1093;
  const double _t1095 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t1096 = (0.2e1 / 0.3e1)*_t1086;
  const double _t1097 = _t1096*_t17;
  const double _t1098 = _t1095*_t1097;
  const double _t1099 = _hc1[9]*_t747;
  const double _t1100 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t1101 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t1102 = _t1100*_t1101*_t34;
  const double _t1103 = _t1102*_t176;
  const double _t1104 = pow(_t19, -0.6e1);
  const double _t1105 = (rs * rs * rs * rs);
  const double _t1106 = _t1104*_t1105;
  const double _t1107 = _t1086*_t1106;
  const double _t1108 = (0.4e1 / 0.27e2)*_t1107;
  const double _t1109 = -_t1098*_t745 + _t1099*_t745 + _t1103*_t1108;
  const double _t1110 = _t1102*_t181;
  const double _t1111 = -_t1098*_t750 + _t1099*_t750 + _t1108*_t1110;
  const double _t1112 = _t1109 + _t1111;
  const double _t1113 = -_t761;
  const double _t1114 = _t189*_t867;
  const double _t1115 = -_t766;
  const double _t1116 = _t1088*_t754;
  const double _t1117 = _t1116*_t17;
  const double _t1118 = _t1117 + _t743;
  const double _t1119 = _t1118*_t756;
  const double _t1120 = _t1119*_t208;
  const double _t1121 = 0.2e1*_t892;
  const double _t1122 = _t36*_t746;
  const double _t1123 = _t1096*_t1122;
  const double _t1124 = _t1095*_t753;
  const double _t1125 = _t1102*_t204;
  const double _t1126 = (0.4e1 / 0.27e2)*_t1125;
  const double _t1127 = -_t1097*_t1124 + _t1099*_t753 + _t1107*_t1126;
  const double _t1128 = (0.1e1 / 0.3e1)*_t1084 - _t1123*rs + _t1127;
  const double _t1129 = _t1128*_t95;
  const double _t1130 = _t1129*_t94;
  const double _t1131 = _t1091 + _t1117;
  const double _t1132 = _t1131*_t895;
  const double _t1133 = _t1109 + _t1127;
  const double _t1134 = _t1133*_t222;
  const double _t1135 = _t1120 + _t1121*_t759 + _t1130 + _t1132 + _t1134;
  const double _t1136 = _t1119*_t230;
  const double _t1137 = 0.2e1*_t906;
  const double _t1138 = _t112*_t1129;
  const double _t1139 = _t1093 + _t1117;
  const double _t1140 = _t1139*_t908;
  const double _t1141 = _t1111 + _t1127;
  const double _t1142 = _t1141*_t241;
  const double _t1143 = _t1136 + _t1137*_t764 + _t1138 + _t1140 + _t1142;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1144 = 0.047272888888888885*_hc4[9];
  const double _t1145 = _hc5[9]*_hc7[0];
  const double _t1146 = 0.052732888888888885*_t1145;
  const double _t1147 = _hc4[9]*_t136;
  const double _t1148 = 0.10546577777777777*_t1147;
  const double _t1149 = _t1076*_t11;
  const double _t1150 = 0.10546577777777777*_t1149;
  const double _t1151 = _hc6[9]*_t14;
  const double _t1152 = (0.4e1 / 0.3e1)*_t834;
  const double _t1153 = (0.2e1 / 0.3e1)*_t1080;
  const double _t1154 = _hc6[5]*_t738;
  const double _t1155 = (0.1e1 / 0.3e1)*_t1081;
  const double _t1156 = _hc4[5]*_t843;
  const double _t1157 = (0.1e1 / 0.3e1)*_hc6[9];
  const double _t1158 = _t1157*_t9;
  const double _t1159 = _hc4[10]*_t65;
  const double _t1160 = _t1082*_t14;
  const double _t1161 = _hc6[0]*_t1082;
  const double _t1162 = 0.6e1*_hc5[9];
  const double _t1163 = _hc5[1]*_t1162 + _hc5[10]*_t67 + 0.9e1*_hc5[10] + _hc5[5]*_t852;
  const double _t1164 = _t752*_t855;
  const double _t1165 = _t171*_t752;
  const double _t1166 = _t748*_t786;
  const double _t1167 = _t24*_t600;
  const double _t1168 = _t1167*_t748;
  const double _t1169 = -_t1166 - _t1168;
  const double _t1170 = _hc1[9]*_t746;
  const double _t1171 = _t1170*_t788;
  const double _t1172 = _hc0[1]*_t357;
  const double _t1173 = (0.2e1 / 0.9e1)*_t1107;
  const double _t1174 = _t1102*_t1173;
  const double _t1175 = -0.1e1 / 0.3e1*_hc0[1]*_t1086*_t1095*_t17*_t176*_t21*_t22*_t23 + _t1171*_t786 + _t1172*_t1174;
  const double _t1176 = _hc3[1]*_t362;
  const double _t1177 = -0.1e1 / 0.3e1*_hc3[1]*_t1086*_t1095*_t17*_t181*_t21*_t22*_t23 + _t1167*_t1171 + _t1174*_t1176;
  const double _t1178 = -_t1175 - _t1177;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1179 = _t1113*_t189;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1180 = 0.2e1*_t1179;
  const double _t1181 = _t1180*_t761;
  const double _t1182 = _t1113*_t375;
  const double _t1183 = _t1135*_t794;
  const double _t1184 = _t1135*_t191;
  const double _t1185 = _t1179*_t812;
  const double _t1186 = -_t812;
  const double _t1187 = -_t824;
  const double _t1188 = _t756*_t871;
  const double _t1189 = _t1118*_t208;
  const double _t1190 = _t1119*_t207;
  const double _t1191 = _hc2[1]*_t406;
  const double _t1192 = _t1102*_t1191;
  const double _t1193 = -0.1e1 / 0.3e1*_hc2[1]*_t1086*_t1095*_t17*_t204*_t21*_t22*_t23 + _t1171*_t797 + _t1173*_t1192;
  const double _t1194 = -_t1193;
  const double _t1195 = _t1194*_t95;
  const double _t1196 = _t1119*_t412;
  const double _t1197 = _t1196*_t393;
  const double _t1198 = 0.2e1*_t808;
  const double _t1199 = _t1129*_t45;
  const double _t1200 = _t1131*_t216;
  const double _t1201 = -_t1166 - _t871;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1202 = _t1131*_t438;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1203 = _t1128*_t97;
  const double _t1204 = _t1131*_t806;
  const double _t1205 = _t1204*_t215;
  const double _t1206 = _t41*_t889;
  const double _t1207 = _t100*_t1129;
  const double _t1208 = _t101*_t1133;
  const double _t1209 = -_t1175 - _t1193;
  const double _t1210 = _t1133*_t41;
  const double _t1211 = _t100*_t1210;
  const double _t1212 = _t1133*_t438;
  const double _t1213 = -_t1022*_t878 + _t103*_t1207 + _t1121*_t804 - _t1188*_t208 - _t1189*_t798 + _t1190*_t199 + _t1190*_t214 + _t1195*_t94 - _t1197*_t94 + _t1198*_t883 + _t1199*_t92 + _t1200*_t883 + _t1201*_t895 + _t1202*_t804 - _t1203*_t208 + _t1204*_t684 - _t1205*_t99 + _t1206*_t891 + _t1208*_t92 + _t1209*_t222 - _t1211*_t99 + _t1212*_t217 - _t871*_t884;
  const double _t1214 = _t1118*_t230;
  const double _t1215 = 0.2e1*_t820;
  const double _t1216 = _t1129*_t54;
  const double _t1217 = _t1139*_t236;
  const double _t1218 = -_t1168 - _t871;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1219 = _t1139*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1220 = _t1139*_t818;
  const double _t1221 = _t1220*_t235;
  const double _t1222 = _t52*_t903;
  const double _t1223 = _t1129*_t113;
  const double _t1224 = _t114*_t1141;
  const double _t1225 = -_t1177 - _t1193;
  const double _t1226 = _t1141*_t52;
  const double _t1227 = _t113*_t1226;
  const double _t1228 = _t1141*_t467;
  const double _t1229 = -_t1054*_t878 + _t110*_t1216 + _t110*_t1224 + _t112*_t1195 - _t112*_t1197 + _t1137*_t816 + _t116*_t1223 - _t1188*_t230 + _t1190*_t228 + _t1190*_t234 - _t1203*_t230 - _t1214*_t798 + _t1215*_t898 + _t1217*_t898 + _t1218*_t908 + _t1219*_t816 + _t1220*_t722 - _t1221*_t99 + _t1222*_t905 + _t1225*_t241 - _t1227*_t99 + _t1228*_t237 - _t871*_t899;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1230 = 0.21093155555555554*_t265;
  const double _t1231 = 0.42186311111111108*_t771;
  const double _t1232 = _hc2[1]*_t1147;
  const double _t1233 = 0.42186311111111108*_t830;
  const double _t1234 = _hc2[1]*_t1149;
  const double _t1235 = ((_hc4[6]) * (_hc4[6]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1236 = _t136*_t139;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1237 = _hc4[1]*_hc4[9];
  const double _t1238 = _t11*_t1237;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1239 = (0.2e1 / 0.9e1)*_t291;
  const double _t1240 = (0.2e1 / 0.9e1)*_t1078;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1241 = (0.8e1 / 0.3e1)*_t834;
  const double _t1242 = (0.8e1 / 0.3e1)*_t931;
  const double _t1243 = _t1237*_t136;
  const double _t1244 = (0.4e1 / 0.3e1)*_t844;
  const double _t1245 = _hc4[6]*_t779;
  const double _t1246 = (0.8e1 / 0.3e1)*_t146;
  const double _t1247 = (0.4e1 / 0.3e1)*_t152;
  const double _t1248 = (0.4e1 / 0.3e1)*_t293;
  const double _t1249 = _hc6[6]*_t738;
  const double _t1250 = (0.2e1 / 0.3e1)*_hc6[9];
  const double _t1251 = (0.2e1 / 0.3e1)*_t1159;
  const double _t1252 = (0.2e1 / 0.3e1)*_t1154;
  const double _t1253 = _t738*_t739;
  const double _t1254 = (0.4e1 / 0.3e1)*_t781;
  const double _t1255 = (0.2e1 / 0.3e1)*_t848;
  const double _t1256 = (0.2e1 / 0.3e1)*_t293;
  const double _t1257 = _hc4[1]*_t1149;
  const double _t1258 = (0.4e1 / 0.3e1)*_t849;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1259 = _hc4[1]*_t843;
  const double _t1260 = _t151*_t275;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1261 = (0.8e1 / 0.3e1)*_t149;
  const double _t1262 = _t10*_t922;
  const double _t1263 = (0.8e1 / 0.3e1)*_hc4[5];
  const double _t1264 = (0.8e1 / 0.3e1)*_t306;
  const double _t1265 = _hc6[9]*_t9;
  const double _t1266 = _t292*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1267 = _t151*_t281;
  const double _t1268 = _t1149*_t151;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1269 = 0.8e1*_t952;
  const double _t1270 = _hc6[5]*_t783;
  const double _t1271 = (0.4e1 / 0.3e1)*_t739;
  const double _t1272 = _hc6[1]*_t1082;
  const double _t1273 = 0.8e1*_t564;
  const double _t1274 = 0.4e1*_hc4[9];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1275 = _t1077*_t13;
  const double _t1276 = 0.12e2*_hc5[1];
  const double _t1277 = 0.12e2*_hc5[5];
  const double _t1278 = _t164*_t79;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1279 = (0.8e1 / 0.3e1)*_t742;
  const double _t1280 = _t1164*_t16;
  const double _t1281 = _t597*_t980 - _t859*_t876;
  const double _t1282 = _t601*_t980 - _t864*_t876;
  const double _t1283 = _t1281 + _t1282;
  const double _t1284 = _t1086*_t1095;
  const double _t1285 = (0.1e1 / 0.2e1)*_t1284;
  const double _t1286 = _t597*_t860;
  const double _t1287 = _t1171*_t24;
  const double _t1288 = (0.1e1 / 0.3e1)*_t1284*_t860;
  const double _t1289 = (0.1e1 / 0.6e1)*_t1170;
  const double _t1290 = _t175*_t595;
  const double _t1291 = (0.5e1 / 0.9e1)*_t1102;
  const double _t1292 = _t1107*_t1291;
  const double _t1293 = -_hc0[2]*_t1174*_t357 - _t1285*_t1286 + _t1286*_t1289 - _t1287*_t859 + _t1288*_t859 + _t1290*_t1292;
  const double _t1294 = _t601*_t860;
  const double _t1295 = _t180*_t599;
  const double _t1296 = -_hc3[2]*_t1174*_t362 - _t1285*_t1294 - _t1287*_t864 + _t1288*_t864 + _t1289*_t1294 + _t1292*_t1295;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1297 = _t1113*_t867;
  const double _t1298 = _t1186*_t189;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1299 = _t1298*_t187;
  const double _t1300 = _t388*_t812;
  const double _t1301 = _t1186*_t620;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1302 = _t107*_t384;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1303 = _t107*_t1179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1304 = -_t896;
  const double _t1305 = -_t909;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1306 = _t187*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1307 = _t1213*_t388;
  const double _t1308 = _t1102*_t123;
  const double _t1309 = _t1108*_t1308;
  const double _t1310 = _t1089*_t976;
  const double _t1311 = _t1310*_t756;
  const double _t1312 = _t1118*_t871;
  const double _t1313 = _t872*_t876;
  const double _t1314 = _t208*_t756;
  const double _t1315 = _t874*_t980;
  const double _t1316 = _t1118*_t671;
  const double _t1317 = _t980*_t991;
  const double _t1318 = _t1015*_t1089;
  const double _t1319 = _t1089*_t860*_t991;
  const double _t1320 = 0.2e1*_t1195;
  const double _t1321 = 0.3e1*_t97;
  const double _t1322 = _t1196*_t1321;
  const double _t1323 = _t1196*_t94;
  const double _t1324 = 0.3e1*_t210;
  const double _t1325 = _t1119*_t1324;
  const double _t1326 = _t1194*_t635;
  const double _t1327 = 0.4e1*_t997;
  const double _t1328 = 0.2e1*_t1022;
  const double _t1329 = _t1003*_t207;
  const double _t1330 = _t1200*_t197;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1331 = _t886*_t92;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1332 = _t100*_t1190;
  const double _t1333 = 0.3e1*_t807;
  const double _t1334 = _t1005*_t756;
  const double _t1335 = 0.2e1*_t1201;
  const double _t1336 = 0.2e1*_t804;
  const double _t1337 = _t1200*_t92;
  const double _t1338 = _t1201*_t438;
  const double _t1339 = _t1128*_t635;
  const double _t1340 = _t1128*_t201;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1341 = _t1128*_t208;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1342 = _t1128*_t405;
  const double _t1343 = _t1131*_t681;
  const double _t1344 = _t1205*_t95;
  const double _t1345 = 0.4e1*_t891;
  const double _t1346 = _t1201*_t806;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1347 = 0.2e1*_t1131;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1348 = _t1347*_t684;
  const double _t1349 = _t1039*_t200;
  const double _t1350 = _t1039*_t757;
  const double _t1351 = 0.2e1*_t891;
  const double _t1352 = -_t1313 + _t1315;
  const double _t1353 = _t1281 + _t1352;
  const double _t1354 = _hc2[2]*_t406;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1355 = _t1095*_t204;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1356 = _t860*_t874;
  const double _t1357 = _t123*_t656;
  const double _t1358 = (0.1e1 / 0.3e1)*_hc2[2]*_t1086*_t1355*_t860 - _t1174*_t1354 - _t1285*_t1356 - _t1287*_t872 + _t1289*_t1356 + _t1292*_t1357;
  const double _t1359 = _t1358*_t95;
  const double _t1360 = _t1133*_t92;
  const double _t1361 = _t1211*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1362 = _t41*_t418;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1363 = 0.2e1*_t1360;
  const double _t1364 = _t216*_t217;
  const double _t1365 = _t1210*_t217;
  const double _t1366 = _t230*_t756;
  const double _t1367 = _t1118*_t710;
  const double _t1368 = _t113*_t898;
  const double _t1369 = _t113*_t902;
  const double _t1370 = _t112*_t1196;
  const double _t1371 = 0.2e1*_t1054;
  const double _t1372 = _t1217*_t226;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1373 = _t110*_t901;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1374 = _t113*_t1190;
  const double _t1375 = 0.4e1*_t902;
  const double _t1376 = 0.3e1*_t819;
  const double _t1377 = 0.2e1*_t1218;
  const double _t1378 = 0.2e1*_t816;
  const double _t1379 = _t110*_t1217;
  const double _t1380 = _t1218*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1381 = _t230*_t432;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1382 = _t1139*_t719;
  const double _t1383 = _t1221*_t95;
  const double _t1384 = 0.4e1*_t905;
  const double _t1385 = _t1218*_t818;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1386 = 0.2e1*_t1139;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1387 = _t1386*_t722;
  const double _t1388 = _t1069*_t200;
  const double _t1389 = _t1069*_t757;
  const double _t1390 = 0.2e1*_t905;
  const double _t1391 = _t1282 + _t1352;
  const double _t1392 = _t110*_t1141;
  const double _t1393 = _t1227*_t95;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1394 = _t450*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1395 = 0.2e1*_t1392;
  const double _t1396 = _t236*_t237;
  const double _t1397 = _t1226*_t237;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1398 = (0.1e1 / 0.3e1)*_t1078;
  const double _t1399 = 0.2e1*_t1080;
  const double _t1400 = 0.2e1*_t739;
  const double _t1401 = ((_hc4[5]) * (_hc4[5]) * (_hc4[5]));
  const double _t1402 = _t11*_t1401;
  const double _t1403 = _hc4[5]*_t305;
  const double _t1404 = 0.18e2*_hc5[5];
  const double _t1405 = _hc5[12]*_t67 + 0.9e1*_hc5[12] + _hc5[9]*_t1404;
  const double _t1406 = _t1082*_t13;
  const double _t1407 = (0.1e1 / 0.3e1)*_hc6[5];
  const double _t1408 = _hc1[12]*rs;
  const double _t1409 = (0.2e1 / 0.3e1)*_t740;
  const double _t1410 = _t1408*_t1409;
  const double _t1411 = _t1095*rs;
  const double _t1412 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t1413 = _t1412*_t36;
  const double _t1414 = 0.4e1*_t1413;
  const double _t1415 = _t1411*_t1414;
  const double _t1416 = 0.2e1*_t965;
  const double _t1417 = _t1416*_t752;
  const double _t1418 = _t1094*_t169;
  const double _t1419 = _t16*_t752;
  const double _t1420 = _t1419*_t963;
  const double _t1421 = _t17*_t745;
  const double _t1422 = _t1421*_t987;
  const double _t1423 = _t17*_t750;
  const double _t1424 = _t1423*_t987;
  const double _t1425 = _t1422 + _t1424;
  const double _t1426 = _t1416*_t742;
  const double _t1427 = (0.4e1 / 0.3e1)*_t1086;
  const double _t1428 = _t1095*_t1427;
  const double _t1429 = _t1428*_t745;
  const double _t1430 = _hc1[9]*_t1088;
  const double _t1431 = _t1430*_t745;
  const double _t1432 = (0.8e1 / 0.27e2)*_t1107;
  const double _t1433 = _t1103*_t1432 - _t1429*_t17 + _t1431*_t17;
  const double _t1434 = _t1428*_t750;
  const double _t1435 = _t1430*_t750;
  const double _t1436 = _t1110*_t1432 - _t1434*_t17 + _t1435*_t17;
  const double _t1437 = _t1433 + _t1436;
  const double _t1438 = (0.1e1 / (M_PI * M_PI));
  const double _t1439 = pow(p->cam_omega, 0.6e1);
  const double _t1440 = _t1438*_t1439;
  const double _t1441 = (0.16e2 / 0.27e2)*_t1440;
  const double _t1442 = pow(rs, 0.6e1);
  const double _t1443 = pow(_t19, -0.9e1);
  const double _t1444 = _t1412*_t1442*_t1443;
  const double _t1445 = _t1441*_t1444;
  const double _t1446 = pow(_t19, -0.7e1);
  const double _t1447 = _t1105*_t1446;
  const double _t1448 = _t1412*_t1447;
  const double _t1449 = (0.4e1 / 0.3e1)*_t1448;
  const double _t1450 = _hc1[12]*_t747;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1451 = pow(_t19, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1452 = _t1412*_t1451;
  const double _t1453 = (0.8e1 / 0.3e1)*_t1452;
  const double _t1454 = 0.2e1*_t1095;
  const double _t1455 = _hc1[5]*_hc1[9];
  const double _t1456 = _t1454*_t1455;
  const double _t1457 = (0.4e1 / 0.9e1)*_t1102;
  const double _t1458 = _t1457*_t176;
  const double _t1459 = _t1106*_t1455;
  const double _t1460 = -_t1103*_t1449 + _t1421*_t1453 - _t1421*_t1456 + _t1445*_t357 + _t1450*_t745 + _t1458*_t1459;
  const double _t1461 = _t1457*_t181;
  const double _t1462 = -_t1110*_t1449 + _t1423*_t1453 - _t1423*_t1456 + _t1445*_t362 + _t1450*_t750 + _t1459*_t1461;
  const double _t1463 = _t1460 + _t1462;
  const double _t1464 = -0.2e1*_t758 - 0.2e1*_t760;
  const double _t1465 = _t1464*_t373;
  const double _t1466 = -0.2e1*_t763 - 0.2e1*_t765;
  const double _t1467 = _t1135*_t388;
  const double _t1468 = -_t1135;
  const double _t1469 = -_t1143;
  const double _t1470 = _t17*_t754;
  const double _t1471 = _t1470*_t986;
  const double _t1472 = _t1471 + _t742;
  const double _t1473 = _t1472*_t94;
  const double _t1474 = 0.3e1*_t1190;
  const double _t1475 = _t1086*_t1122;
  const double _t1476 = (0.4e1 / 0.3e1)*_t1475;
  const double _t1477 = _t1124*_t1427;
  const double _t1478 = _t1430*_t753;
  const double _t1479 = _t1125*_t1432 - _t1477*_t17 + _t1478*_t17;
  const double _t1480 = _t1085 - _t1476*rs + _t1479;
  const double _t1481 = _t1480*_t756;
  const double _t1482 = 0.2e1*_t1118;
  const double _t1483 = 0.3e1*_t891;
  const double _t1484 = _t1207*_t41;
  const double _t1485 = 0.3e1*_t1484;
  const double _t1486 = _t1422 + _t1471;
  const double _t1487 = _t1486*_t430;
  const double _t1488 = (0.1e1 / 0.3e1)*_t740;
  const double _t1489 = _t1122*_t335;
  const double _t1490 = _t1441*_t406;
  const double _t1491 = _t17*_t753;
  const double _t1492 = _t1457*_t204;
  const double _t1493 = -_t1125*_t1449 + _t1444*_t1490 + _t1450*_t753 + _t1453*_t1491 - _t1456*_t1491 + _t1459*_t1492;
  const double _t1494 = _hc1[12]*_t1488*rs + _t1413*_t1454*rs - _t1455*_t1489 + _t1493;
  const double _t1495 = _t1494*_t95;
  const double _t1496 = 0.3e1*_t892;
  const double _t1497 = _t1433 + _t1479;
  const double _t1498 = _t1460 + _t1493;
  const double _t1499 = _t1133*_t1496 + _t1196*_t1473 + _t1204*_t1483 + _t1204*_t1487 + _t1212*_t1347 + _t1341*_t1482 + _t1474*_t807 + _t1481*_t208 + _t1485*_t759 + _t1495*_t94 + _t1497*_t895 + _t1498*_t222;
  const double _t1500 = _t1196*_t1472;
  const double _t1501 = _t1128*_t1482;
  const double _t1502 = 0.3e1*_t905;
  const double _t1503 = _t1223*_t52;
  const double _t1504 = 0.3e1*_t1503;
  const double _t1505 = _t1424 + _t1471;
  const double _t1506 = _t1505*_t462;
  const double _t1507 = 0.3e1*_t906;
  const double _t1508 = _t1436 + _t1479;
  const double _t1509 = _t1462 + _t1493;
  const double _t1510 = _t112*_t1495 + _t112*_t1500 + _t1141*_t1507 + _t1220*_t1502 + _t1220*_t1506 + _t1228*_t1386 + _t1474*_t819 + _t1481*_t230 + _t1501*_t230 + _t1504*_t764 + _t1508*_t908 + _t1509*_t241;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1511 = 0.047272888888888885*_t58;
  const double _t1512 = 0.052732888888888885*_t131;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1513 = _hc4[12]*_t136;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1514 = 0.10546577777777777*_t138;
  const double _t1515 = _t14*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1516 = (0.2e1 / 0.3e1)*_t1402;
  const double _t1517 = _hc6[9]*_t738;
  const double _t1518 = 0.4e1*_t1154;
  const double _t1519 = 0.2e1*_t1243;
  const double _t1520 = _hc4[9]*_t779;
  const double _t1521 = _hc4[12]*_t65;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1522 = (0.1e1 / 0.3e1)*_t146;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1523 = 0.2e1*_t1154;
  const double _t1524 = 0.2e1*_t1257;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1525 = (0.1e1 / 0.3e1)*_t149;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1526 = _t10*_t1149;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1527 = _hc6[1]*_t14;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1528 = _hc6[5]*_t1082;
  const double _t1529 = _t1082*_t739;
  const double _t1530 = _t13*_t1407;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1531 = 0.6e1*_hc5[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1532 = 0.2e1*_t1084;
  const double _t1533 = _t1084*_t1416;
  const double _t1534 = _t1418*_t77;
  const double _t1535 = _t16*_t963;
  const double _t1536 = _t1094*_t583;
  const double _t1537 = _t17*_t786;
  const double _t1538 = _t1537*_t977;
  const double _t1539 = _t600*_t980;
  const double _t1540 = -_t1538 - _t1539;
  const double _t1541 = _t1107*_t1457;
  const double _t1542 = -0.2e1 / 0.3e1*_hc0[1]*_t1086*_t1095*_t17*_t176*_t21*_t22*_t23 + _t1099*_t786 + _t1172*_t1541;
  const double _t1543 = -0.2e1 / 0.3e1*_hc3[1]*_t1086*_t1095*_t17*_t181*_t21*_t22*_t23 + _t1099*_t1167 + _t1176*_t1541;
  const double _t1544 = -_t1542 - _t1543;
  const double _t1545 = _hc0[1]*_t595;
  const double _t1546 = (0.40e2 / 0.27e2)*_t1440;
  const double _t1547 = _t1444*_t1546;
  const double _t1548 = _hc1[12]*_t788;
  const double _t1549 = _t1548*_t746;
  const double _t1550 = (0.4e1 / 0.3e1)*_t1452;
  const double _t1551 = (0.2e1 / 0.3e1)*_t1459;
  const double _t1552 = _t1102*_t1551;
  const double _t1553 = -_hc0[1]*_hc1[5]*_hc1[9]*_t1095*_t17*_t176*_t21*_t22*_t23 - 0.2e1*_hc0[1]*_t1100*_t1101*_t1105*_t1412*_t1446*_t34*_t357 + _t1172*_t1552 + _t1537*_t1550 + _t1545*_t1547 + _t1549*_t786;
  const double _t1554 = _hc3[1]*_t599;
  const double _t1555 = -_hc1[5]*_hc1[9]*_hc3[1]*_t1095*_t17*_t181*_t21*_t22*_t23 - 0.2e1*_hc3[1]*_t1100*_t1101*_t1105*_t1412*_t1446*_t34*_t362 + _t1167*_t1549 + _t1176*_t1552 + _t1547*_t1554 + _t1550*_t600*_t860;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1556 = 0.2e1*_hc0[1];
  const double _t1557 = _t1113*_t1465;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1558 = _t1297*_t1464;
  const double _t1559 = _t1179*_t187;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1560 = _t1468*_t189;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1561 = _t1556*_t1560;
  const double _t1562 = _t1468*_t375;
  const double _t1563 = _t107*_t812;
  const double _t1564 = _t1186*_t1465;
  const double _t1565 = (0.2e1 / 0.9e1)*_hc1[5]*_hc2[1]*_t17*_t204*_t21*_t22*_t23*_t41*_t45*_t746*_t95 + _hc2[1]*_t100*_t41*_t759*_t95*_t96 + 0.2e1*_hc2[1]*_t207*_t41*_t45*_t756*_t96 - 0.2e1*_t800 - 0.2e1*_t803 - 0.2e1*_t805 - 0.2e1*_t809 - 0.2e1*_t811;
  const double _t1566 = _t1297*_t373;
  const double _t1567 = (0.2e1 / 0.9e1)*_hc1[5]*_hc2[1]*_t17*_t204*_t21*_t22*_t23*_t52*_t54*_t746*_t95 + _hc2[1]*_t113*_t52*_t764*_t95*_t96 + 0.2e1*_hc2[1]*_t207*_t52*_t54*_t756*_t96 - 0.2e1*_t813 - 0.2e1*_t815 - 0.2e1*_t817 - 0.2e1*_t821 - 0.2e1*_t823;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1568 = _hc0[1]*_t794;
  const double _t1569 = _t107*_t191;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1570 = -_t1213;
  const double _t1571 = -_t1229;
  const double _t1572 = _t1473*_t412;
  const double _t1573 = _t1118*_t798;
  const double _t1574 = _t756*_t976*_t987;
  const double _t1575 = _t1118*_t978;
  const double _t1576 = -0.2e1 / 0.3e1*_hc2[1]*_t1086*_t1095*_t17*_t204*_t21*_t22*_t23 + _t1099*_t797 + _t1191*_t1541;
  const double _t1577 = -_t1576;
  const double _t1578 = _t1577*_t756;
  const double _t1579 = _t1194*_t1482;
  const double _t1580 = _t635*_t664;
  const double _t1581 = _t1119*_t1580;
  const double _t1582 = 0.3e1*_t883;
  const double _t1583 = _t1480*_t798;
  const double _t1584 = 0.3e1*_t1195;
  const double _t1585 = _t1481*_t207;
  const double _t1586 = (0.9e1 / 0.2e1)*_t97;
  const double _t1587 = _t1196*_t1586;
  const double _t1588 = _t1131*_t891;
  const double _t1589 = _t1481*_t393;
  const double _t1590 = 0.3e1*_t1203;
  const double _t1591 = 0.3e1*_t997;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1592 = _t1131*_t1487;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1593 = -_t1538 - _t978;
  const double _t1594 = _t1204*_t430;
  const double _t1595 = _t1201*_t1487;
  const double _t1596 = _hc2[1]*_t656;
  const double _t1597 = _t746*_t797;
  const double _t1598 = -_hc1[5]*_hc1[9]*_hc2[1]*_t1095*_t17*_t204*_t21*_t22*_t23 - 0.2e1*_hc2[1]*_t1100*_t1101*_t1105*_t1412*_t1446*_t34*_t406 + _t1192*_t1551 + _t1547*_t1596 + _t1548*_t1597 + _t1550*_t976;
  const double _t1599 = -_t1598*_t95;
  const double _t1600 = _t1204*_t1486;
  const double _t1601 = _t1600*_t429;
  const double _t1602 = _t1129*_t215;
  const double _t1603 = 0.3e1*_t1602;
  const double _t1604 = _t1494*_t97;
  const double _t1605 = _t1497*_t216;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1606 = _t1497*_t438;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1607 = -_t1542 - _t1576;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1608 = 0.2e1*_t1202;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1609 = _t1497*_t806;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1610 = _t215*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1611 = _t1497*_t684;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1612 = _t690*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1613 = _t112*_t1472;
  const double _t1614 = _t1613*_t412;
  const double _t1615 = 0.3e1*_t898;
  const double _t1616 = _t1310*_t230;
  const double _t1617 = _t1139*_t905;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1618 = _t1139*_t1506;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1619 = -_t1539 - _t978;
  const double _t1620 = _t1220*_t462;
  const double _t1621 = _t1218*_t1506;
  const double _t1622 = _t1220*_t1505;
  const double _t1623 = _t1622*_t461;
  const double _t1624 = _t1129*_t235;
  const double _t1625 = 0.3e1*_t1624;
  const double _t1626 = _t1508*_t236;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1627 = _t1508*_t467;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1628 = -_t1543 - _t1576;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1629 = 0.2e1*_t1219;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1630 = _t1508*_t818;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1631 = _t235*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1632 = _t1508*_t722;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1633 = _t728*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1634 = ((_hc4[9]) * (_hc4[9]));
  const double _t1635 = (0.8e1 / 0.3e1)*_t1402;
  const double _t1636 = 0.8e1*_t1520;
  const double _t1637 = (0.4e1 / 0.3e1)*_t1521;
  const double _t1638 = 0.4e1*_t739;
  const double _t1639 = 0.4e1*_t1080;
  const double _t1640 = 0.2e1*_t1081;
  const double _t1641 = (0.4e1 / 0.9e1)*_t13;
  const double _t1642 = _hc1[14]*rs;
  const double _t1643 = _t1409*_t744;
  const double _t1644 = ((_hc1[5]) * (_hc1[5]) * (_hc1[5]) * (_hc1[5]));
  const double _t1645 = ((_hc1[9]) * (_hc1[9]));
  const double _t1646 = _t36*rs;
  const double _t1647 = _hc1[9]*_t1086;
  const double _t1648 = _t1095*_t1646*_t1647;
  const double _t1649 = (0.8e1 / 0.3e1)*_t965;
  const double _t1650 = _t1418*_t16;
  const double _t1651 = _t1425*_t343;
  const double _t1652 = _t1094*_t1651;
  const double _t1653 = _t1279*_t1419;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1654 = (0.8e1 / 0.9e1)*_t746;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1655 = _hc1[5]*_t1654;
  const double _t1656 = _t1655*_t745;
  const double _t1657 = _t1656*_t17;
  const double _t1658 = _t1655*_t750;
  const double _t1659 = _t1658*_t17;
  const double _t1660 = _t1657 + _t1659;
  const double _t1661 = _t1086*_t1454;
  const double _t1662 = _hc1[9]*_t986;
  const double _t1663 = _t1107*_t1458 - _t1421*_t1661 + _t1421*_t1662;
  const double _t1664 = _t1107*_t1461 - _t1423*_t1661 + _t1423*_t1662;
  const double _t1665 = _t1663 + _t1664;
  const double _t1666 = _t1440*_t357;
  const double _t1667 = (0.32e2 / 0.27e2)*_t1666;
  const double _t1668 = (0.8e1 / 0.3e1)*_t1448;
  const double _t1669 = _hc1[12]*_t1088;
  const double _t1670 = (0.16e2 / 0.3e1)*_t1452;
  const double _t1671 = 0.4e1*_t1095*_t1455;
  const double _t1672 = (0.8e1 / 0.9e1)*_t1102*_t1459;
  const double _t1673 = -_t1103*_t1668 + _t1421*_t1669 + _t1421*_t1670 - _t1421*_t1671 + _t1444*_t1667 + _t1672*_t176;
  const double _t1674 = (0.32e2 / 0.27e2)*_t1440;
  const double _t1675 = _t1674*_t362;
  const double _t1676 = -_t1110*_t1668 + _t1423*_t1669 + _t1423*_t1670 - _t1423*_t1671 + _t1444*_t1675 + _t1672*_t181;
  const double _t1677 = _t1673 + _t1676;
  const double _t1678 = _t1442/pow(_t19, 0.10e2);
  const double _t1679 = (0.32e2 / 0.3e1)*_t1644*_t1678;
  const double _t1680 = _t1454*_t1645;
  const double _t1681 = _t1104*_t17;
  const double _t1682 = (0.40e2 / 0.3e1)*_t1644*_t1681;
  const double _t1683 = _hc1[14]*_t747;
  const double _t1684 = _t1106*_t1645;
  const double _t1685 = _t1442*_t1443*_t1647;
  const double _t1686 = (0.32e2 / 0.9e1)*_t1685;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1687 = pow(_t19, -0.8e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1688 = _t1105*_t1687;
  const double _t1689 = (0.100e3 / 0.9e1)*_t1644*_t1688;
  const double _t1690 = (0.160e3 / 0.243e3)*_t21*pow(p->cam_omega, 0.8e1)/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1691 = _t1644*pow(rs, 0.8e1)/pow(_t19, 0.12e2);
  const double _t1692 = _t1690*_t1691;
  const double _t1693 = _t1086*_t1103;
  const double _t1694 = _hc1[9]*_t1447;
  const double _t1695 = 0.8e1*_t1694;
  const double _t1696 = 0.16e2*_t1451*_t1647;
  const double _t1697 = (0.8e1 / 0.3e1)*_hc1[5];
  const double _t1698 = _hc1[12]*_t1095;
  const double _t1699 = _t1697*_t1698;
  const double _t1700 = (0.16e2 / 0.27e2)*_hc1[12]*_hc1[5]*_t1106;
  const double _t1701 = _t1103*_t1689 + _t1103*_t1700 - _t1421*_t1680 + _t1421*_t1696 - _t1421*_t1699 + _t1458*_t1684 - _t1666*_t1679 + _t1666*_t1686 - _t1682*_t745 + _t1683*_t745 + _t1692*_t595 - _t1693*_t1695;
  const double _t1702 = _t1440*_t362;
  const double _t1703 = _t1086*_t1110;
  const double _t1704 = _t1110*_t1689 + _t1110*_t1700 - _t1423*_t1680 + _t1423*_t1696 - _t1423*_t1699 + _t1461*_t1684 - _t1679*_t1702 - _t1682*_t750 + _t1683*_t750 + _t1686*_t1702 + _t1692*_t599 - _t1695*_t1703;
  const double _t1705 = _t612*(-0.3e1*_t758 - 0.3e1*_t760);
  const double _t1706 = -0.3e1*_t763 - 0.3e1*_t765;
  const double _t1707 = _t1557*_t624;
  const double _t1708 = _t1465*_t388;
  const double _t1709 = _t1468*_t1708;
  const double _t1710 = 0.4e1*_t892;
  const double _t1711 = -0.2e1*_t1120 - 0.2e1*_t1130 - 0.2e1*_t1132 - 0.2e1*_t1134 - _t1710*_t759;
  const double _t1712 = 0.4e1*_t906;
  const double _t1713 = -0.2e1*_t1136 - 0.2e1*_t1138 - 0.2e1*_t1140 - 0.2e1*_t1142 - _t1712*_t764;
  const double _t1714 = _t1560*_t624;
  const double _t1715 = _t1179*_t624;
  const double _t1716 = -_t1499;
  const double _t1717 = -_t1510;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1718 = _t1654*_t754;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1719 = _t17*_t1718;
  const double _t1720 = _t1719 + _t855;
  const double _t1721 = _t1720*_t664;
  const double _t1722 = _t1119*_t1721;
  const double _t1723 = 0.4e1*_t1500;
  const double _t1724 = _t1107*_t1492 - _t1491*_t1661 + _t1491*_t1662;
  const double _t1725 = _t1084 - _t1475*_t335 + _t1724;
  const double _t1726 = _t1196*_t1725;
  const double _t1727 = 0.2e1*_t1481;
  const double _t1728 = _t1118*_t1128;
  const double _t1729 = 0.3e1*_t1728;
  const double _t1730 = 0.6e1*_t1204;
  const double _t1731 = _t1190*_t215;
  const double _t1732 = 0.4e1*_t1585;
  const double _t1733 = 0.8e1*_t1728;
  const double _t1734 = 0.4e1*_t757;
  const double _t1735 = 0.3e1*_t1480;
  const double _t1736 = _t691*(_t1657 + _t1719);
  const double _t1737 = _t1122*_t1455;
  const double _t1738 = _t1440*_t406;
  const double _t1739 = (0.32e2 / 0.27e2)*_t1738;
  const double _t1740 = 0.4e1*_t1455;
  const double _t1741 = -_t1124*_t17*_t1740 - _t1125*_t1668 + _t1444*_t1739 + _t1491*_t1669 + _t1491*_t1670 + _t1672*_t204;
  const double _t1742 = _t1410 + _t1415 - _t1737*_t568 + _t1741;
  const double _t1743 = _t1742*_t756;
  const double _t1744 = 0.3e1*_t208;
  const double _t1745 = _t1118*_t1494;
  const double _t1746 = 0.4e1*_t1495;
  const double _t1747 = _t1663 + _t1724;
  const double _t1748 = 0.2e1*_t1487;
  const double _t1749 = 0.3e1*_t1497;
  const double _t1750 = _t1673 + _t1741;
  const double _t1751 = 0.3e1*_t1202;
  const double _t1752 = (0.32e2 / 0.9e1)*_t1738;
  const double _t1753 = _t1690*_t656;
  const double _t1754 = _t1086*_t1125;
  const double _t1755 = _t1125*_t1689 + _t1125*_t1700 - 0.8e1 / 0.3e1*_t1470*_t1698 - _t1491*_t1680 + _t1491*_t1696 + _t1492*_t1684 - _t1679*_t1738 - _t1682*_t753 + _t1683*_t753 + _t1685*_t1752 + _t1691*_t1753 - _t1695*_t1754;
  const double _t1756 = _t95*(-_t1122*_t1408*_t1697 - 0.8e1*_t1451*_t1644*_t1646 + _t1488*_t1642 - _t1489*_t1645 + 0.12e2*_t1648 + _t1755);
  const double _t1757 = 0.6e1*_t1220;
  const double _t1758 = _t1190*_t235;
  const double _t1759 = _t1735*_t230;
  const double _t1760 = _t729*(_t1659 + _t1719);
  const double _t1761 = 0.3e1*_t230;
  const double _t1762 = _t1664 + _t1724;
  const double _t1763 = 0.2e1*_t1506;
  const double _t1764 = 0.3e1*_t1508;
  const double _t1765 = _t1676 + _t1741;
  const double _t1766 = 0.3e1*_t1219;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t1767 = _hc5[15]*_t67 + 0.9e1*_hc5[15];
  const double _t1768 = _hc4[15]*_t65;
  const double _t1769 = (0.2e1 / 0.9e1)*_t25;
  const double _t1770 = _t1769*_t80;
  const double _t1771 = _t1770*rs;
  const double _t1772 = _t1769*_t83;
  const double _t1773 = _t1772*rs;
  const double _t1774 = -_t1771 - _t1773;
  const double _t1775 = _t1769*_t96;
  const double _t1776 = _t1775*rs;
  const double _t1777 = -_t1776 - _t46;
  const double _t1778 = _t1777*_t95;
  const double _t1779 = _t1778*_t94;
  const double _t1780 = -_t1771 - _t1776;
  const double _t1781 = _t1780*_t222;
  const double _t1782 = _t1779 + _t1781;
  const double _t1783 = _t112*_t1778;
  const double _t1784 = -_t1773 - _t1776;
  const double _t1785 = _t1784*_t241;
  const double _t1786 = _t1783 + _t1785;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1787 = _hc5[15]*_hc7[0];
  const double _t1788 = 0.052732888888888885*_t128;
  const double _t1789 = 0.052732888888888885*_t487;
  const double _t1790 = _hc7[1]*_t8;
  const double _t1791 = _t130*_t3;
  const double _t1792 = _hc4[15]*_t62;
  const double _t1793 = _t5*_t61;
  const double _t1794 = _hc4[1]*_t1793;
  const double _t1795 = _hc4[15]*_t136;
  const double _t1796 = _hc6[0]*_t1767;
  const double _t1797 = (0.1e1 / 0.3e1)*_t73;
  const double _t1798 = _hc6[15]*_t9;
  const double _t1799 = _hc4[16]*_t65;
  const double _t1800 = _hc5[15]*_t1531 + _hc5[16]*_t67 + 0.9e1*_hc5[16];
  const double _t1801 = _t38*rs;
  const double _t1802 = _t1801*_t573;
  const double _t1803 = (0.1e1 / 0.9e1)*_t25;
  const double _t1804 = _t1803*_t596*rs;
  const double _t1805 = _t1803*_t600*rs;
  const double _t1806 = _t1804 + _t1805;
  const double _t1807 = _t171*_t344;
  const double _t1808 = 0.2e1*_t381;
  const double _t1809 = _t120*_t195;
  const double _t1810 = _t1803*_t641*rs;
  const double _t1811 = _t1778*_t199;
  const double _t1812 = _t1777*_t97;
  const double _t1813 = _t1780*_t212;
  const double _t1814 = _t1804 + _t1810;
  const double _t1815 = _t1814*_t222;
  const double _t1816 = _t1780*_t41;
  const double _t1817 = _t100*_t1816;
  const double _t1818 = _t1778*_t214;
  const double _t1819 = _t1780*_t439;
  const double _t1820 = _t1810*_t203 + _t1811 - _t1812*_t208 + _t1813 + _t1815 - _t1817*_t99 + _t1818 + _t1819;
  const double _t1821 = _t1778*_t228;
  const double _t1822 = _t1784*_t232;
  const double _t1823 = _t1805 + _t1810;
  const double _t1824 = _t1823*_t241;
  const double _t1825 = _t1784*_t52;
  const double _t1826 = _t113*_t1825;
  const double _t1827 = _t1778*_t234;
  const double _t1828 = _t1784*_t468;
  const double _t1829 = _t1810*_t229 - _t1812*_t230 + _t1821 + _t1822 + _t1824 - _t1826*_t99 + _t1827 + _t1828;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1830 = 0.047272888888888885*_hc4[15];
  const double _t1831 = _hc5[15]*_hc7[1];
  const double _t1832 = _hc5[16]*_hc7[0];
  const double _t1833 = 0.10546577777777777*_t254;
  const double _t1834 = 0.052732888888888885*_t1792;
  const double _t1835 = _hc4[16]*_t62;
  const double _t1836 = 0.052732888888888885*_t1787;
  const double _t1837 = _hc4[15]*_t5;
  const double _t1838 = _hc4[1]*_t1837;
  const double _t1839 = _hc5[15]*_t8;
  const double _t1840 = _t130*_t7;
  const double _t1841 = 0.052732888888888885*_hc7[0]*_t135;
  const double _t1842 = _hc2[1]*_t1787;
  const double _t1843 = 0.21093155555555554*_t1842;
  const double _t1844 = _hc2[1]*_t1795;
  const double _t1845 = 0.10546577777777777*_t270;
  const double _t1846 = _hc4[1]*_t1845;
  const double _t1847 = _hc4[2]*_t1793;
  const double _t1848 = _hc4[15]*_t927;
  const double _t1849 = 0.10546577777777777*_t1795;
  const double _t1850 = _t143*_t6;
  const double _t1851 = _t276*_t287;
  const double _t1852 = _t14*_t1767;
  const double _t1853 = _hc4[15]*_t137;
  const double _t1854 = _hc6[1]*_t1767;
  const double _t1855 = _hc6[15]*_t68;
  const double _t1856 = (0.1e1 / 0.3e1)*_t150;
  const double _t1857 = _t1768*_t68;
  const double _t1858 = (0.2e1 / 0.3e1)*_t1799;
  const double _t1859 = _t154*_t301;
  const double _t1860 = _hc4[1]*_t1859;
  const double _t1861 = _hc4[15]*_t1859;
  const double _t1862 = _hc6[16]*_t9;
  const double _t1863 = _t1768*_t9;
  const double _t1864 = _hc4[17]*_t65;
  const double _t1865 = _hc4[15]*_t156;
  const double _t1866 = 0.4e1*_hc4[1];
  const double _t1867 = _hc4[15]*_t315;
  const double _t1868 = _t154*_t156;
  const double _t1869 = _hc6[15]*_t14;
  const double _t1870 = _hc6[0]*_t1800;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1871 = (0.1e1 / 0.3e1)*_t1768;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1872 = 0.6e1*_hc5[15];
  const double _t1873 = _hc5[16]*_t1276 + _hc5[17]*_t67 + 0.9e1*_hc5[17] + _hc5[2]*_t1872;
  const double _t1874 = _t1278*_t38*rs;
  const double _t1875 = _t167*_t79;
  const double _t1876 = _t1875*rs;
  const double _t1877 = _t167*rs;
  const double _t1878 = _t171*_t1774;
  const double _t1879 = _t171*_t346*rs;
  const double _t1880 = (0.1e1 / 0.6e1)*_t25;
  const double _t1881 = _t1880*_t597;
  const double _t1882 = -0.1e1 / 0.9e1*_hc0[2]*_t176*_t20*_t21*_t22*_t23*rs + _t1881*rs;
  const double _t1883 = _t1880*_t601;
  const double _t1884 = -0.1e1 / 0.9e1*_hc3[2]*_t181*_t20*_t21*_t22*_t23*rs + _t1883*rs;
  const double _t1885 = -_t1882 - _t1884;
  const double _t1886 = _t341*_t345;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1887 = _t349*rs;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1888 = _t1887*_t352;
  const double _t1889 = _t1782*_t794;
  const double _t1890 = 0.2e1*_t1786;
  const double _t1891 = _t1782*_t191;
  const double _t1892 = _t188*_t195;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1893 = _t107*_t1782;
  const double _t1894 = _t120*_t1786;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1895 = _t109*_t188;
  const double _t1896 = _t1820*_t191;
  const double _t1897 = _t1769*_t641*rs;
  const double _t1898 = _t1803*_t204;
  const double _t1899 = _hc2[2]*_t1898;
  const double _t1900 = _t1899*rs;
  const double _t1901 = _t1880*_t874;
  const double _t1902 = _t1901*rs;
  const double _t1903 = _t1769*rs;
  const double _t1904 = _t123*_t1903;
  const double _t1905 = _t1778*_t45;
  const double _t1906 = _t1777*_t635;
  const double _t1907 = _t1777*_t201;
  const double _t1908 = _t101*_t1780;
  const double _t1909 = _t1777*_t208;
  const double _t1910 = _t1777*_t405;
  const double _t1911 = _t1780*_t92;
  const double _t1912 = _t1817*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1913 = _t100*_t1778;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1914 = _t1911*_t216;
  const double _t1915 = 0.2e1*_t1914;
  const double _t1916 = _t1816*_t217;
  const double _t1917 = -0.1e1 / 0.9e1*_hc2[2]*_t20*_t204*_t21*_t22*_t23*rs + _t1902;
  const double _t1918 = -_t1882 - _t1917;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1919 = _t1780*_t438;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1920 = _t1331*_t1913 - _t1362*_t1814 + _t1778*_t425 + _t1814*_t440 + _t1814*_t882 + _t1816*_t685 + _t1817*_t888 + _t1897*_t396 + _t1897*_t420 + _t1900*_t203 - _t1902*_t203 - _t1904*_t669 + _t1905*_t197 - _t1906*_t404 - _t1906*_t421 - _t1907*_t208 + _t1908*_t197 + _t1909*_t432 + _t1910*_t671 - _t1911*_t418 - _t1912*_t202 + _t1912*_t206 + _t1913*_t426 + _t1915*_t217 - _t1916*_t681 + _t1918*_t222 + _t1919*_t434;
  const double _t1921 = _t1778*_t54;
  const double _t1922 = _t114*_t1784;
  const double _t1923 = _t110*_t1784;
  const double _t1924 = _t1826*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1925 = _t113*_t1778;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1926 = _t1923*_t236;
  const double _t1927 = 0.2e1*_t1926;
  const double _t1928 = _t1825*_t237;
  const double _t1929 = -_t1884 - _t1917;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1930 = _t1784*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1931 = _t1373*_t1925 + _t1381*_t1777 - _t1394*_t1823 + _t1778*_t457 + _t1823*_t469 + _t1823*_t897 + _t1825*_t723 + _t1826*_t888 + _t1897*_t445 + _t1897*_t452 + _t1900*_t229 - _t1902*_t229 - _t1904*_t709 - _t1906*_t446 - _t1906*_t453 - _t1907*_t230 + _t1910*_t710 + _t1921*_t226 + _t1922*_t226 - _t1923*_t450 - _t1924*_t202 + _t1924*_t206 + _t1925*_t458 + _t1927*_t237 - _t1928*_t719 + _t1929*_t241 + _t1930*_t464;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1932 = 0.15819866666666665*_t128;
  const double _t1933 = _hc5[15]*_hc7[2];
  const double _t1934 = _hc5[16]*_t919;
  const double _t1935 = _hc5[17]*_hc7[0];
  const double _t1936 = 0.15819866666666665*_t1792;
  const double _t1937 = _hc7[1]*_t1792;
  const double _t1938 = _hc4[17]*_t62;
  const double _t1939 = 0.15819866666666665*_t259;
  const double _t1940 = _hc4[1]*_t5;
  const double _t1941 = _hc4[16]*_t1940;
  const double _t1942 = 0.15819866666666665*_t1787;
  const double _t1943 = _hc4[2]*_t1837;
  const double _t1944 = 0.31639733333333331*_t1844;
  const double _t1945 = _hc4[16]*_t136;
  const double _t1946 = _hc2[1]*_t1945;
  const double _t1947 = 0.31639733333333331*_t1787;
  const double _t1948 = _hc2[1]*_t1848;
  const double _t1949 = _hc2[2]*_t1795;
  const double _t1950 = _hc4[16]*_t271;
  const double _t1951 = _hc4[15]*_t288;
  const double _t1952 = _hc4[16]*_t927;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1953 = _hc4[15]*_t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1954 = _hc4[2]*_t1953;
  const double _t1955 = 0.63279466666666662*_t1787;
  const double _t1956 = 0.94919199999999992*_hc4[15];
  const double _t1957 = _hc4[16]*_t4;
  const double _t1958 = _hc6[2]*_t1767;
  const double _t1959 = _hc4[16]*_t137;
  const double _t1960 = _hc4[15]*_t275;
  const double _t1961 = 0.2e1*_t73;
  const double _t1962 = _hc6[16]*_t68;
  const double _t1963 = (0.1e1 / 0.3e1)*_t524;
  const double _t1964 = _hc4[15]*_t281;
  const double _t1965 = _t1867*_t328;
  const double _t1966 = _hc6[17]*_t9;
  const double _t1967 = 0.4e1*_t938;
  const double _t1968 = _t134*_t316;
  const double _t1969 = _hc4[1]*_t303;
  const double _t1970 = _hc4[15]*_t302;
  const double _t1971 = 0.6e1*_t1970;
  const double _t1972 = _hc4[16]*_t303;
  const double _t1973 = _t302*_t319;
  const double _t1974 = _t321*_t536;
  const double _t1975 = _hc4[15]*_t536;
  const double _t1976 = 0.3e1*_t1975;
  const double _t1977 = 0.2e1*_t1853;
  const double _t1978 = _hc4[16]*_t305;
  const double _t1979 = _t12*_t325;
  const double _t1980 = 0.2e1*_hc4[16];
  const double _t1981 = _hc4[16]*_t10;
  const double _t1982 = _hc4[15]*_t10;
  const double _t1983 = _t1982*_t316;
  const double _t1984 = _hc4[1]*_t1982;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1985 = _t13*_t1800;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1986 = _hc4[15]*_t551;
  const double _t1987 = 0.3e1*_t1970;
  const double _t1988 = _hc2[1]*_t155;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1989 = (0.1e1 / 0.3e1)*_hc6[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1990 = _hc6[1]*_t1800;
  const double _t1991 = _hc6[15]*_t158;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1992 = _hc6[0]*_t1768;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1993 = _hc6[0]*_t1873;
  const double _t1994 = 0.18e2*_hc5[16];
  const double _t1995 = 0.2e1*_t37;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1996 = _t1774*_t1801;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1997 = _t1995*_t77;
  const double _t1998 = _t1774*_t77;
  const double _t1999 = _t336*_t581;
  const double _t2000 = _t16*_t1806;
  const double _t2001 = _t336*_t594;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2002 = _t166*_t1774;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2003 = _t16*_t2002;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2004 = _t2003*_t343;
  const double _t2005 = _t2004*_t340*rs;
  const double _t2006 = _t176*_t1803;
  const double _t2007 = _t25*rs;
  const double _t2008 = (0.5e1 / 0.12e2)*_t2007;
  const double _t2009 = (0.1e1 / 0.2e1)*_t2007;
  const double _t2010 = -_hc0[1]*_hc0[2]*_t2009*_t357 + _hc0[3]*_t2006*rs + _t2008*_t967;
  const double _t2011 = _t1803*_t181;
  const double _t2012 = -_hc3[1]*_hc3[2]*_t2009*_t362 + _hc3[3]*_t2011*rs + _t2008*_t970;
  const double _t2013 = _t1782*_t370;
  const double _t2014 = 0.6e1*_t609;
  const double _t2015 = 0.6e1*_t619;
  const double _t2016 = _t1893*_t627;
  const double _t2017 = _t1894*_t629;
  const double _t2018 = _hc3[0]*_t1829;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2019 = _t1894*_t193;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2020 = (0.1e1 / 0.3e1)*_t2007;
  const double _t2021 = _t2020*_t641;
  const double _t2022 = _t2021*_t95;
  const double _t2023 = _t2020*_t872;
  const double _t2024 = _hc2[3]*_t1898*rs;
  const double _t2025 = _t2009*_t983;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2026 = (0.2e1 / 0.3e1)*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2027 = _t2026*rs;
  const double _t2028 = _t2027*_t248;
  const double _t2029 = _t2009*_t874;
  const double _t2030 = _t2008*_t993;
  const double _t2031 = _t2027*_t251;
  const double _t2032 = _t2009*_t407;
  const double _t2033 = _t1812*_t207;
  const double _t2034 = 0.3e1*_t1907;
  const double _t2035 = _t1777*_t397;
  const double _t2036 = _t1777*_t645;
  const double _t2037 = _t1777*_t205;
  const double _t2038 = (0.3e1 / 0.2e1)*_t2037;
  const double _t2039 = _t1006*_t1777;
  const double _t2040 = _t1777*_t671;
  const double _t2041 = _t1012*_t1777;
  const double _t2042 = _t641*_t95;
  const double _t2043 = _t2027*_t2042;
  const double _t2044 = _t2027*_t991;
  const double _t2045 = _t1780*_t197;
  const double _t2046 = _t100*_t1020;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2047 = _t1817*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2048 = 0.3e1*_t1814;
  const double _t2049 = _t100*_t1024;
  const double _t2050 = _t100*_t1025;
  const double _t2051 = _t1814*_t41;
  const double _t2052 = 0.3e1*_t1911;
  const double _t2053 = _t1916*_t215;
  const double _t2054 = 0.3e1*_t2051;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2055 = _t1778*_t215;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2056 = _t2055*_t217;
  const double _t2057 = _t1913*_t92;
  const double _t2058 = _t41*_t685;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2059 = _t1913*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2060 = _t1816*_t684;
  const double _t2061 = 0.2e1*_t434;
  const double _t2062 = _t2024 - _t2025 + _t2030;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2063 = _t1777*_t230;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2064 = _t1784*_t226;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2065 = _t1826*_t207;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2066 = 0.3e1*_t1823;
  const double _t2067 = _t1823*_t52;
  const double _t2068 = 0.3e1*_t1923;
  const double _t2069 = _t1928*_t235;
  const double _t2070 = 0.3e1*_t2067;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2071 = _t1778*_t235;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2072 = _t2071*_t237;
  const double _t2073 = _t110*_t1925;
  const double _t2074 = _t52*_t723;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2075 = _t1925*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2076 = _t1825*_t722;
  const double _t2077 = 0.2e1*_t464;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2078 = (0.1e1 / 0.3e1)*_t956;
  const double _t2079 = _hc4[15]*_t779;
  const double _t2080 = _hc4[19]*_t65;
  const double _t2081 = (0.1e1 / 0.3e1)*_hc6[15];
  const double _t2082 = _hc5[15]*_t782 + _hc5[19]*_t67 + 0.9e1*_hc5[19];
  const double _t2083 = (0.2e1 / 0.3e1)*_t741;
  const double _t2084 = _t2083*_t32;
  const double _t2085 = _t1774*_t965;
  const double _t2086 = (rs * rs * rs);
  const double _t2087 = _hc1[5]*_t1451*_t2086;
  const double _t2088 = (0.4e1 / 0.27e2)*_t2087;
  const double _t2089 = -0.4e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t80*rs + _t1103*_t2088;
  const double _t2090 = -0.4e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t83*rs + _t1110*_t2088;
  const double _t2091 = -_t2089 - _t2090;
  const double _t2092 = _t1126*_t2087;
  const double _t2093 = _t1116*rs - _t2092 + (0.1e1 / 0.3e1)*_t741;
  const double _t2094 = _t2093*_t95;
  const double _t2095 = _t2094*_t94;
  const double _t2096 = _t1118*_t1777;
  const double _t2097 = _t208*_t2096;
  const double _t2098 = _t1780*_t892;
  const double _t2099 = _t2059*_t759;
  const double _t2100 = _t1202*_t1780;
  const double _t2101 = -0.4e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t96*rs + _t2092;
  const double _t2102 = -_t2089 - _t2101;
  const double _t2103 = _t2102*_t222;
  const double _t2104 = _t2095 + _t2097 + _t2098 + _t2099 + _t2100 + _t2103;
  const double _t2105 = _t112*_t2094;
  const double _t2106 = _t2096*_t230;
  const double _t2107 = _t1784*_t906;
  const double _t2108 = _t2075*_t764;
  const double _t2109 = _t1219*_t1784;
  const double _t2110 = -_t2090 - _t2101;
  const double _t2111 = _t2110*_t241;
  const double _t2112 = _t2105 + _t2106 + _t2107 + _t2108 + _t2109 + _t2111;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2113 = 0.10546577777777777*_t768;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2114 = 0.10546577777777777*_t1787;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2115 = _hc5[19]*_hc7[0];
  const double _t2116 = _hc4[19]*_t136;
  const double _t2117 = _hc4[15]*_t830;
  const double _t2118 = _hc4[15]*_t775;
  const double _t2119 = (0.2e1 / 0.3e1)*_t137;
  const double _t2120 = (0.2e1 / 0.3e1)*_t834;
  const double _t2121 = (0.2e1 / 0.3e1)*_t146;
  const double _t2122 = _hc6[15]*_t738;
  const double _t2123 = _t1407*_t1767;
  const double _t2124 = (0.1e1 / 0.3e1)*_t1799;
  const double _t2125 = (0.1e1 / 0.3e1)*_t781;
  const double _t2126 = _hc4[15]*_t780;
  const double _t2127 = (0.2e1 / 0.3e1)*_t149;
  const double _t2128 = _hc4[15]*_t829;
  const double _t2129 = _hc4[16]*_t779;
  const double _t2130 = _hc4[5]*_t1953;
  const double _t2131 = (0.1e1 / 0.3e1)*_hc6[19];
  const double _t2132 = _t2131*_t9;
  const double _t2133 = _hc6[0]*_t2082;
  const double _t2134 = _hc5[16]*_t782 + _hc5[19]*_t1531 + _hc5[20]*_t67 + 0.9e1*_hc5[20] + _hc5[6]*_t1872;
  const double _t2135 = _t16*_t2083;
  const double _t2136 = _t1774*_t743;
  const double _t2137 = (0.2e1 / 0.9e1)*_t787;
  const double _t2138 = _t2137*_t24;
  const double _t2139 = _t2138*_t596;
  const double _t2140 = (0.2e1 / 0.9e1)*_t2087;
  const double _t2141 = _t1102*_t2140;
  const double _t2142 = _t1172*_t2141 - _t2139*rs;
  const double _t2143 = _t2138*_t600;
  const double _t2144 = _t1176*_t2141 - _t2143*rs;
  const double _t2145 = _t2142 + _t2144;
  const double _t2146 = _t1180*_t1782;
  const double _t2147 = _t2137*_t797;
  const double _t2148 = _t1192*_t2140 - _t2147*rs;
  const double _t2149 = _t2148*_t95;
  const double _t2150 = _t1118*_t1810;
  const double _t2151 = _t207*_t2096;
  const double _t2152 = _t2093*_t97;
  const double _t2153 = _t2096*_t412;
  const double _t2154 = _t2153*_t393;
  const double _t2155 = _t2142 + _t2148;
  const double _t2156 = _t1131*_t1816;
  const double _t2157 = -_t1022*_t1812 + _t1200*_t1911 + _t1201*_t1919 + _t1202*_t1814 - _t1610*_t2156 - _t1612*_t2102 + _t1810*_t884 + _t1814*_t892 - _t1817*_t997 - _t1909*_t871 + _t1911*_t808 - _t1912*_t798 + _t1913*_t883 + _t1916*_t891 + _t199*_t2094 + _t199*_t2151 + _t2055*_t890 + _t2059*_t804 + _t208*_t2150 - _t208*_t2152 + _t2094*_t214 + _t2102*_t212 + _t2102*_t439 + _t214*_t2151 + _t2149*_t94 - _t2154*_t94 + _t2155*_t222 + _t2156*_t684;
  const double _t2158 = _t2144 + _t2148;
  const double _t2159 = _t1139*_t1825;
  const double _t2160 = -_t1054*_t1812 + _t112*_t2149 - _t112*_t2154 + _t1217*_t1923 + _t1218*_t1930 + _t1219*_t1823 - _t1631*_t2159 - _t1633*_t2110 + _t1810*_t899 + _t1823*_t906 - _t1826*_t997 + _t1923*_t820 - _t1924*_t798 + _t1925*_t898 + _t1928*_t905 - _t2063*_t871 + _t2071*_t904 + _t2075*_t816 + _t2094*_t228 + _t2094*_t234 + _t2110*_t232 + _t2110*_t468 + _t2150*_t230 + _t2151*_t228 + _t2151*_t234 - _t2152*_t230 + _t2158*_t241 + _t2159*_t722;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2161 = 0.047272888888888885*_t122;
  const double _t2162 = 0.21093155555555554*_t2115;
  const double _t2163 = 0.21093155555555554*_t1844;
  const double _t2164 = _hc2[1]*_t2116;
  const double _t2165 = 0.21093155555555554*_t771;
  const double _t2166 = 0.21093155555555554*_t1787;
  const double _t2167 = _hc4[19]*_t927;
  const double _t2168 = _t139*_t1953;
  const double _t2169 = 0.10546577777777777*_t508;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2170 = (0.4e1 / 0.3e1)*_t1853;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2171 = (0.4e1 / 0.3e1)*_t1959;
  const double _t2172 = _hc4[19]*_t137;
  const double _t2173 = (0.4e1 / 0.3e1)*_t931;
  const double _t2174 = (0.2e1 / 0.3e1)*_t275;
  const double _t2175 = (0.2e1 / 0.3e1)*_t844;
  const double _t2176 = _hc4[5]*_t1848;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2177 = _hc6[5]*_t1767;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2178 = _hc6[16]*_t738;
  const double _t2179 = _hc6[6]*_t1767;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2180 = _t1768*_t738;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2181 = (0.2e1 / 0.3e1)*_hc6[6];
  const double _t2182 = (0.1e1 / 0.3e1)*_t1864;
  const double _t2183 = _hc4[20]*_t65;
  const double _t2184 = (0.2e1 / 0.3e1)*_t839;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2185 = _t1767*_t739;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2186 = (0.1e1 / 0.3e1)*_t848;
  const double _t2187 = (0.2e1 / 0.3e1)*_t1964;
  const double _t2188 = (0.2e1 / 0.3e1)*_t849;
  const double _t2189 = (0.2e1 / 0.3e1)*_t2079;
  const double _t2190 = _t151*_t1795;
  const double _t2191 = _hc4[6]*_t843;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2192 = _t151*_t779;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2193 = (0.4e1 / 0.3e1)*_hc4[15];
  const double _t2194 = (0.4e1 / 0.3e1)*_hc4[5];
  const double _t2195 = _t10*_t2194;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2196 = _hc6[19]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2197 = (0.1e1 / 0.3e1)*_t847;
  const double _t2198 = (0.2e1 / 0.9e1)*_t949;
  const double _t2199 = _hc6[2]*_t14;
  const double _t2200 = 0.4e1*_t551;
  const double _t2201 = 0.4e1*_t952;
  const double _t2202 = _t14*_t158;
  const double _t2203 = _hc6[15]*_t783;
  const double _t2204 = _hc6[5]*_t1800;
  const double _t2205 = _t1768*_t840;
  const double _t2206 = _t739*_t840;
  const double _t2207 = (0.1e1 / 0.3e1)*_t327;
  const double _t2208 = 0.6e1*_hc5[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2209 = (0.4e1 / 0.3e1)*_t741;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2210 = _t1806*_t573;
  const double _t2211 = _t171*_t855;
  const double _t2212 = _t16*_t2136;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2213 = _t169*_t1774;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2214 = _t2213*_t857;
  const double _t2215 = _t2138*rs;
  const double _t2216 = _t1291*_t2087;
  const double _t2217 = -0.2e1 / 0.9e1*_hc0[2]*_hc1[5]*_t1100*_t1101*_t1451*_t2086*_t34*_t357 - 0.1e1 / 0.3e1*_hc1[5]*_t175*_t21*_t22*_t23*_t357*_t746*rs + _t1290*_t2216 + _t2215*_t859;
  const double _t2218 = -0.2e1 / 0.9e1*_hc1[5]*_hc3[2]*_t1100*_t1101*_t1451*_t2086*_t34*_t362 - 0.1e1 / 0.3e1*_hc1[5]*_t180*_t21*_t22*_t23*_t362*_t746*rs + _t1295*_t2216 + _t2215*_t864;
  const double _t2219 = _t1782*_t187;
  const double _t2220 = _t1113*_t1893;
  const double _t2221 = _hc0[2]*_t794;
  const double _t2222 = _t187*_t191;
  const double _t2223 = _t107*_t2104;
  const double _t2224 = _t1820*_t388;
  const double _t2225 = _t1298*_t388;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2226 = _t189*_t1893;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2227 = _t2157*_t388;
  const double _t2228 = _t1308*_t2088;
  const double _t2229 = 0.2e1*_t2149;
  const double _t2230 = _t1777*_t404;
  const double _t2231 = _t1118*_t1897;
  const double _t2232 = _t2020*_t991;
  const double _t2233 = _t2148*_t635;
  const double _t2234 = _t100*_t1911;
  const double _t2235 = _t871*_t95;
  const double _t2236 = _t2093*_t635;
  const double _t2237 = _t201*_t2093;
  const double _t2238 = _t100*_t2051;
  const double _t2239 = _t2047*_t991;
  const double _t2240 = _t208*_t432;
  const double _t2241 = _t2093*_t405;
  const double _t2242 = _t1897*_t95;
  const double _t2243 = _t1904*_t409;
  const double _t2244 = _t1321*_t2153;
  const double _t2245 = _t2153*_t94;
  const double _t2246 = _t1324*_t2096;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2247 = 0.2e1*_t1814;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2248 = _t1310*_t1777;
  const double _t2249 = _t100*_t2094;
  const double _t2250 = _t207*_t878;
  const double _t2251 = _t207*_t879;
  const double _t2252 = _t1906*_t207;
  const double _t2253 = _t412*_t881;
  const double _t2254 = _t100*_t2151;
  const double _t2255 = _t1777*_t432;
  const double _t2256 = _t1910*_t412;
  const double _t2257 = _t1814*_t438;
  const double _t2258 = -0.2e1 / 0.9e1*_hc1[5]*_hc2[2]*_t1100*_t1101*_t1451*_t2086*_t34*_t406 - 0.1e1 / 0.3e1*_hc1[5]*_t123*_t21*_t22*_t23*_t406*_t746*rs + _t1357*_t2216 + _t2215*_t872;
  const double _t2259 = -_t2258*_t95;
  const double _t2260 = _t215*_t2156;
  const double _t2261 = _t2260*_t95;
  const double _t2262 = _t2102*_t92;
  const double _t2263 = _t2102*_t690;
  const double _t2264 = _t2263*_t95;
  const double _t2265 = 0.2e1*_t1911;
  const double _t2266 = _t1032*_t41;
  const double _t2267 = 0.2e1*_t2056;
  const double _t2268 = 0.2e1*_t2262;
  const double _t2269 = _t2102*_t41;
  const double _t2270 = _t1039*_t1778;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2271 = _t1816*_t891;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2272 = _t2055*_t806;
  const double _t2273 = _t1777*_t446;
  const double _t2274 = _t1777*_t710;
  const double _t2275 = _t113*_t2235;
  const double _t2276 = _t2065*_t991;
  const double _t2277 = _t112*_t2153;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2278 = 0.2e1*_t1823;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2279 = _t113*_t2094;
  const double _t2280 = _t113*_t2250;
  const double _t2281 = _t113*_t2151;
  const double _t2282 = _t1823*_t467;
  const double _t2283 = _t2159*_t235;
  const double _t2284 = _t2283*_t95;
  const double _t2285 = _t110*_t2110;
  const double _t2286 = _t2110*_t728;
  const double _t2287 = _t2286*_t95;
  const double _t2288 = 0.2e1*_t1923;
  const double _t2289 = _t1062*_t52;
  const double _t2290 = 0.2e1*_t902;
  const double _t2291 = 0.2e1*_t2285;
  const double _t2292 = _t2110*_t52;
  const double _t2293 = _t1069*_t1778;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2294 = _t1825*_t905;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2295 = _t2071*_t818;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2296 = (0.4e1 / 0.3e1)*_t779;
  const double _t2297 = (0.2e1 / 0.3e1)*_hc6[5];
  const double _t2298 = (0.2e1 / 0.3e1)*_t2080;
  const double _t2299 = _hc4[15]*_t1147;
  const double _t2300 = _hc4[22]*_t65;
  const double _t2301 = (0.2e1 / 0.3e1)*_t847;
  const double _t2302 = (0.2e1 / 0.3e1)*_t956;
  const double _t2303 = _hc5[15]*_t1162 + _hc5[19]*_t1277 + _hc5[22]*_t67 + 0.9e1*_hc5[22];
  const double _t2304 = (0.2e1 / 0.3e1)*_t1083;
  const double _t2305 = _t2209*_t965;
  const double _t2306 = _t1418*_t964;
  const double _t2307 = pow(rs, 0.5e1);
  const double _t2308 = _t1086*_t1687;
  const double _t2309 = _t2307*_t2308;
  const double _t2310 = _t1441*_t2309;
  const double _t2311 = _t1411*_t1427;
  const double _t2312 = _t1451*_t2086;
  const double _t2313 = _hc1[9]*_t2312;
  const double _t2314 = (0.4e1 / 0.27e2)*_t2313;
  const double _t2315 = -0.4e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t80*rs - 0.28e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t176*_t2086*_t34 + _t1103*_t2314 + _t2310*_t357 + _t2311*_t745;
  const double _t2316 = -0.4e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t83*rs - 0.28e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t181*_t2086*_t34 + _t1110*_t2314 + _t2310*_t362 + _t2311*_t750;
  const double _t2317 = -_t2315 - _t2316;
  const double _t2318 = _t1179*_t388;
  const double _t2319 = _t1482*_t2093;
  const double _t2320 = 0.2e1*_t2094;
  const double _t2321 = 0.2e1*_t2151;
  const double _t2322 = _t1480*_t1777;
  const double _t2323 = -0.4e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t96*rs - 0.28e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t204*_t2086*_t34 + _t1126*_t2313 + _t1490*_t2309 + _t2311*_t753;
  const double _t2324 = (0.1e1 / 0.3e1)*_hc1[9]*_t20*_t34*_t35*p->cam_omega - _t1123 - _t2323;
  const double _t2325 = _t2324*_t95;
  const double _t2326 = -_t2315 - _t2323;
  const double _t2327 = _t1121*_t2102 + _t1133*_t2059 + _t1190*_t1817 + _t1204*_t2055 + _t1207*_t1816 + _t1347*_t2271 + _t1473*_t2153 + _t1592*_t1816 + _t1606*_t1780 + _t1608*_t2102 + _t208*_t2319 + _t208*_t2322 + _t222*_t2326 + _t2320*_t807 + _t2321*_t807 + _t2325*_t94;
  const double _t2328 = _t1472*_t2153;
  const double _t2329 = -_t2316 - _t2323;
  const double _t2330 = _t112*_t2325 + _t112*_t2328 + _t1137*_t2110 + _t1141*_t2075 + _t1190*_t1826 + _t1220*_t2071 + _t1223*_t1825 + _t1386*_t2294 + _t1618*_t1825 + _t1627*_t1784 + _t1629*_t2110 + _t230*_t2319 + _t230*_t2322 + _t2320*_t819 + _t2321*_t819 + _t2329*_t241;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2331 = _hc4[22]*_t136;
  const double _t2332 = _hc4[9]*_t1953;
  const double _t2333 = (0.4e1 / 0.3e1)*_t1154;
  const double _t2334 = (0.4e1 / 0.3e1)*_t2172;
  const double _t2335 = (0.2e1 / 0.3e1)*_t1243;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2336 = (0.4e1 / 0.3e1)*_t2079;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2337 = (0.4e1 / 0.3e1)*_t829;
  const double _t2338 = (0.4e1 / 0.3e1)*_t2129;
  const double _t2339 = _hc4[19]*_t779;
  const double _t2340 = (0.4e1 / 0.3e1)*_t1245;
  const double _t2341 = _t2194*_t927;
  const double _t2342 = (0.1e1 / 0.3e1)*_t1159;
  const double _t2343 = (0.2e1 / 0.3e1)*_t2183;
  const double _t2344 = (0.2e1 / 0.3e1)*_t1257;
  const double _t2345 = _hc4[15]*_t1149;
  const double _t2346 = (0.2e1 / 0.3e1)*_t1853;
  const double _t2347 = _t1147*_t151;
  const double _t2348 = (0.4e1 / 0.3e1)*_t10;
  const double _t2349 = _t2130*_t2348;
  const double _t2350 = (0.1e1 / 0.3e1)*_t1863;
  const double _t2351 = _t1081*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2352 = _t13*_t2082;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2353 = _hc6[5]*_t2082;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2354 = (0.2e1 / 0.3e1)*_t1768;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2355 = (0.1e1 / 0.3e1)*_t1992;
  const double _t2356 = _t2209*_t573;
  const double _t2357 = _t16*_t2209;
  const double _t2358 = _t2213*_t964;
  const double _t2359 = _t16*_t2091;
  const double _t2360 = _t1546*_t2309;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2361 = _t1104*_t2086;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2362 = (0.14e2 / 0.9e1)*_t1086*_t1102;
  const double _t2363 = _t2361*_t2362;
  const double _t2364 = (0.2e1 / 0.9e1)*_hc1[9]*rs;
  const double _t2365 = _t2364*_t746;
  const double _t2366 = _t1096*_t1411;
  const double _t2367 = (0.2e1 / 0.9e1)*_t2313;
  const double _t2368 = _t1102*_t2367;
  const double _t2369 = -_t1172*_t2363 + _t1172*_t2368 + _t1545*_t2360 - _t2365*_t786 + _t2366*_t786;
  const double _t2370 = -_t1167*_t2365 + _t1167*_t2366 - _t1176*_t2363 + _t1176*_t2368 + _t1554*_t2360;
  const double _t2371 = _t1556*_t1782;
  const double _t2372 = _t1464*_t2220;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2373 = _t107*_t1820;
  const double _t2374 = _t1893*_t373;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2375 = _t1113*_t2374;
  const double _t2376 = _t1482*_t2148;
  const double _t2377 = _t1777*_t871;
  const double _t2378 = 0.3e1*_t2152;
  const double _t2379 = 0.2e1*_t2249;
  const double _t2380 = _t1577*_t1777;
  const double _t2381 = _t1580*_t2096;
  const double _t2382 = _t1480*_t1810;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2383 = _t2361*_t406;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2384 = -_hc2[1]*_t2362*_t2383 + _t1192*_t2367 + _t1596*_t2360 - _t1597*_t2364 + _t2366*_t797;
  const double _t2385 = _t2384*_t95;
  const double _t2386 = _t207*_t2322;
  const double _t2387 = _t1131*_t2055;
  const double _t2388 = _t1347*_t891;
  const double _t2389 = _t2094*_t215;
  const double _t2390 = _t2322*_t393;
  const double _t2391 = _t215*_t2151;
  const double _t2392 = _t2156*_t430;
  const double _t2393 = _t2102*_t438;
  const double _t2394 = _t2324*_t97;
  const double _t2395 = _t1203*_t207;
  const double _t2396 = _t1486*_t2156;
  const double _t2397 = _t429*_t99;
  const double _t2398 = _t1347*_t1816;
  const double _t2399 = _t41*_t684;
  const double _t2400 = 0.2e1*_t2279;
  const double _t2401 = _t1139*_t2071;
  const double _t2402 = _t1386*_t905;
  const double _t2403 = _t2094*_t235;
  const double _t2404 = _t2151*_t235;
  const double _t2405 = _t2159*_t462;
  const double _t2406 = _t2110*_t467;
  const double _t2407 = _t1505*_t2159;
  const double _t2408 = _t461*_t99;
  const double _t2409 = _t1386*_t1825;
  const double _t2410 = _t52*_t722;
  const double _t2411 = 0.2e1*_t1147;
  const double _t2412 = 0.2e1*_t1520;
  const double _t2413 = (0.1e1 / 0.3e1)*_t1521;
  const double _t2414 = 0.2e1*_hc6[19];
  const double _t2415 = 0.2e1*_t1149;
  const double _t2416 = 0.2e1*_t2079;
  const double _t2417 = _hc4[19]*_t305;
  const double _t2418 = 0.2e1*_hc4[19];
  const double _t2419 = 0.18e2*_hc5[19];
  const double _t2420 = _t1418*_t741;
  const double _t2421 = _t1416*_t741;
  const double _t2422 = _hc1[12]*_t2312;
  const double _t2423 = (0.4e1 / 0.27e2)*_t2422;
  const double _t2424 = (0.16e2 / 0.9e1)*_t1455*_t1687;
  const double _t2425 = _t2307*_t2424;
  const double _t2426 = (0.64e2 / 0.9e1)*_t1412*_t1446*_t2086;
  const double _t2427 = _t1412*pow(rs, 0.7e1)/pow(_t19, 0.11e2);
  const double _t2428 = _t1690*_t2427;
  const double _t2429 = _t1411*_t1740;
  const double _t2430 = -0.4e1 / 0.9e1*_hc1[12]*_t21*_t22*_t23*_t746*_t80*rs - 0.28e2 / 0.9e1*_hc1[5]*_hc1[9]*_t1100*_t1101*_t1104*_t176*_t2086*_t34 + _t1103*_t2423 + _t1103*_t2426 - 0.80e2 / 0.9e1*_t1412*_t1438*_t1439*_t1443*_t2307*_t357 - 0.16e2 / 0.3e1*_t1412*_t1451*_t21*_t22*_t23*_t80*rs + _t1666*_t2425 + _t2428*_t595 + _t2429*_t745;
  const double _t2431 = -0.4e1 / 0.9e1*_hc1[12]*_t21*_t22*_t23*_t746*_t83*rs - 0.28e2 / 0.9e1*_hc1[5]*_hc1[9]*_t1100*_t1101*_t1104*_t181*_t2086*_t34 + _t1110*_t2423 + _t1110*_t2426 - 0.80e2 / 0.9e1*_t1412*_t1438*_t1439*_t1443*_t2307*_t362 - 0.16e2 / 0.3e1*_t1412*_t1451*_t21*_t22*_t23*_t83*rs + _t1702*_t2425 + _t2428*_t599 + _t2429*_t750;
  const double _t2432 = _t1118*_t2093;
  const double _t2433 = 0.3e1*_t2432;
  const double _t2434 = _t1721*_t2096;
  const double _t2435 = 0.6e1*_t2432;
  const double _t2436 = 0.3e1*_t2389;
  const double _t2437 = _t1725*_t2153;
  const double _t2438 = 0.2e1*_t2322;
  const double _t2439 = 0.3e1*_t2102;
  const double _t2440 = _t2439*_t41;
  const double _t2441 = 0.3e1*_t2151;
  const double _t2442 = _t1118*_t2324;
  const double _t2443 = _t1501*_t207;
  const double _t2444 = 0.3e1*_t2386;
  const double _t2445 = _t429*_t757;
  const double _t2446 = 0.3e1*_t2325;
  const double _t2447 = 0.3e1*_t2249;
  const double _t2448 = _t1742*_t1777;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2449 = _t1347*_t2055;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2450 = _t1411*_t753;
  const double _t2451 = -0.4e1 / 0.9e1*_hc1[12]*_t21*_t22*_t23*_t746*_t96*rs - 0.28e2 / 0.9e1*_hc1[5]*_hc1[9]*_t1100*_t1101*_t1104*_t204*_t2086*_t34 + _t1125*_t2426 + _t1126*_t2422 - 0.80e2 / 0.9e1*_t1412*_t1438*_t1439*_t1443*_t2307*_t406 - 0.16e2 / 0.3e1*_t1412*_t1451*_t21*_t22*_t23*_t96*rs + _t1738*_t2307*_t2424 + _t1740*_t2450 + _t1753*_t2427;
  const double _t2452 = _t95*((0.1e1 / 0.3e1)*_hc1[12]*_t20*_t34*_t35*p->cam_omega + 0.2e1*_t1095*_t1412*_t34*_t35*p->cam_omega - 0.2e1*_t1737 - _t2451);
  const double _t2453 = _t1487*_t1816;
  const double _t2454 = 0.2e1*_t1497;
  const double _t2455 = 0.3e1*_t2403;
  const double _t2456 = 0.3e1*_t2110;
  const double _t2457 = _t2456*_t52;
  const double _t2458 = _t461*_t757;
  const double _t2459 = 0.3e1*_t2279;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2460 = _t1386*_t2071;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2461 = _t1506*_t1825;
  const double _t2462 = 0.2e1*_t1508;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t2463 = ((_hc4[15]) * (_hc4[15]));
  const double _t2464 = _t2463*_t5;
  const double _t2465 = (0.2e1 / 0.9e1)*_hc6[15];
  const double _t2466 = _t13*_t1767;
  const double _t2467 = _t136*_t2463;
  const double _t2468 = _hc4[25]*_t65;
  const double _t2469 = 0.6e1*((_hc5[15]) * (_hc5[15])) + _hc5[25]*_t67 + 0.9e1*_hc5[25];
  const double _t2470 = (0.4e1 / 0.9e1)*_t25;
  const double _t2471 = _t2470*_t80;
  const double _t2472 = _t2471*rs;
  const double _t2473 = _t2470*_t83;
  const double _t2474 = _t2473*rs;
  const double _t2475 = -_t2472 - _t2474;
  const double _t2476 = _t1774*_t1887;
  const double _t2477 = _t1102*_t17;
  const double _t2478 = (0.4e1 / 0.27e2)*_t2477;
  const double _t2479 = _t1095*_t2478;
  const double _t2480 = _t176*_t2479 - _t1770;
  const double _t2481 = -_t1772 + _t181*_t2479;
  const double _t2482 = _t2480 + _t2481;
  const double _t2483 = -_t1782;
  const double _t2484 = -_t1786;
  const double _t2485 = _t1355*_t2478 - _t1775;
  const double _t2486 = _t2485*_t95;
  const double _t2487 = _t2486*_t94;
  const double _t2488 = _t2470*_t96;
  const double _t2489 = _t2488*rs;
  const double _t2490 = -_t2489 - _t38;
  const double _t2491 = _t1777*_t2490;
  const double _t2492 = _t208*_t2491;
  const double _t2493 = 0.2e1*_t2059;
  const double _t2494 = -_t2472 - _t2489;
  const double _t2495 = _t1919*_t2494;
  const double _t2496 = _t2480 + _t2485;
  const double _t2497 = _t222*_t2496;
  const double _t2498 = _t1780*_t2493 + _t2487 + _t2492 + _t2495 + _t2497;
  const double _t2499 = _t112*_t2486;
  const double _t2500 = _t230*_t2491;
  const double _t2501 = 0.2e1*_t2075;
  const double _t2502 = -_t2474 - _t2489;
  const double _t2503 = _t1930*_t2502;
  const double _t2504 = _t2481 + _t2485;
  const double _t2505 = _t241*_t2504;
  const double _t2506 = _t1784*_t2501 + _t2499 + _t2500 + _t2503 + _t2505;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2507 = _hc5[25]*_hc7[0];
  const double _t2508 = 0.10546577777777777*_t1792;
  const double _t2509 = 0.052732888888888885*_t2464;
  const double _t2510 = _hc4[25]*_t62;
  const double _t2511 = _hc4[15]*_t1845;
  const double _t2512 = _hc4[25]*_t136;
  const double _t2513 = _t11*_t2463;
  const double _t2514 = 0.10546577777777777*_t2513;
  const double _t2515 = (0.2e1 / 0.9e1)*_t2466;
  const double _t2516 = _hc6[15]*_t1767;
  const double _t2517 = _hc4[15]*_t843;
  const double _t2518 = (0.1e1 / 0.3e1)*_hc6[25];
  const double _t2519 = _t2518*_t9;
  const double _t2520 = _hc4[26]*_t65;
  const double _t2521 = _t10*_t2463;
  const double _t2522 = _hc6[0]*_t2469;
  const double _t2523 = 0.12e2*_hc5[15];
  const double _t2524 = _hc5[16]*_t2523 + _hc5[25]*_t1531 + _hc5[26]*_t67 + 0.9e1*_hc5[26];
  const double _t2525 = _t166*_t965;
  const double _t2526 = _t169*_t2475;
  const double _t2527 = _t1996*_t2526;
  const double _t2528 = _t1887*_t2475;
  const double _t2529 = _t1769*_t596*rs;
  const double _t2530 = _t1769*_t600*rs;
  const double _t2531 = _t2529 + _t2530;
  const double _t2532 = _t1095*_t1102*_t18;
  const double _t2533 = _t2532*_t357;
  const double _t2534 = -0.1e1 / 0.9e1*_hc0[1]*_t176*_t20*_t21*_t22*_t23 + _hc0[1]*_t2533;
  const double _t2535 = _t2532*_t362;
  const double _t2536 = -0.1e1 / 0.9e1*_hc3[1]*_t181*_t20*_t21*_t22*_t23 + _hc3[1]*_t2535;
  const double _t2537 = -_t2534 - _t2536;
  const double _t2538 = _t1774*_t2475;
  const double _t2539 = _t344*_t583;
  const double _t2540 = _t189*_t2483;
  const double _t2541 = _t1782*_t2540;
  const double _t2542 = _t193*_t2484;
  const double _t2543 = _t1890*_t2542;
  const double _t2544 = _t2483*_t375;
  const double _t2545 = _t2484*_t379;
  const double _t2546 = _t120*_t1829;
  const double _t2547 = -_t1820;
  const double _t2548 = -_t1829;
  const double _t2549 = -0.1e1 / 0.9e1*_hc2[1]*_t20*_t204*_t21*_t22*_t23 + _t1191*_t2532;
  const double _t2550 = -_t2549;
  const double _t2551 = _t2550*_t95;
  const double _t2552 = _t1810*_t2490;
  const double _t2553 = _t2485*_t97;
  const double _t2554 = _t207*_t2491;
  const double _t2555 = _t2491*_t412;
  const double _t2556 = _t2555*_t393;
  const double _t2557 = 0.2e1*_t1913;
  const double _t2558 = _t216*_t2494;
  const double _t2559 = _t2494*_t438;
  const double _t2560 = _t1897 + _t2529;
  const double _t2561 = -_t2534 - _t2549;
  const double _t2562 = _t1816*_t2494;
  const double _t2563 = _t2496*_t41;
  const double _t2564 = _t100*_t2563;
  const double _t2565 = 0.2e1*_t1916;
  const double _t2566 = -_t1610*_t2562 + _t1814*_t2559 + _t1897*_t1909 + _t1897*_t1912 - _t1906*_t2047 + _t1911*_t2557 + _t1911*_t2558 + _t1919*_t2560 + _t199*_t2486 + _t199*_t2554 + _t2055*_t2565 + _t2059*_t2247 + _t208*_t2552 - _t208*_t2553 + _t212*_t2496 + _t214*_t2486 + _t214*_t2554 + _t222*_t2561 + _t2496*_t439 + _t2551*_t94 - _t2556*_t94 + _t2562*_t684 - _t2564*_t99;
  const double _t2567 = 0.2e1*_t1925;
  const double _t2568 = _t236*_t2502;
  const double _t2569 = _t2502*_t467;
  const double _t2570 = _t1897 + _t2530;
  const double _t2571 = -_t2536 - _t2549;
  const double _t2572 = _t1825*_t2502;
  const double _t2573 = _t2504*_t52;
  const double _t2574 = _t113*_t2573;
  const double _t2575 = 0.2e1*_t1928;
  const double _t2576 = _t112*_t2551 - _t112*_t2556 - _t1631*_t2572 + _t1823*_t2569 + _t1897*_t1924 + _t1897*_t2063 - _t1906*_t2065 + _t1923*_t2567 + _t1923*_t2568 + _t1930*_t2570 + _t2071*_t2575 + _t2075*_t2278 + _t228*_t2486 + _t228*_t2554 + _t230*_t2552 - _t230*_t2553 + _t232*_t2504 + _t234*_t2486 + _t234*_t2554 + _t241*_t2571 + _t2504*_t468 + _t2572*_t722 - _t2574*_t99;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2577 = _hc5[25]*_hc7[1];
  const double _t2578 = _hc5[26]*_hc7[0];
  const double _t2579 = 0.21093155555555554*_t1835;
  const double _t2580 = 0.052732888888888885*_t2507;
  const double _t2581 = 0.052732888888888885*_t2510;
  const double _t2582 = _hc4[26]*_t62;
  const double _t2583 = 0.21093155555555554*_t1838;
  const double _t2584 = _hc4[25]*_t1940;
  const double _t2585 = _hc4[16]*_t1837;
  const double _t2586 = 0.42186311111111108*_t1844;
  const double _t2587 = 0.42186311111111108*_t1842;
  const double _t2588 = _hc2[1]*_t2512;
  const double _t2589 = _hc2[1]*_t2513;
  const double _t2590 = ((_hc4[16]) * (_hc4[16]));
  const double _t2591 = (0.8e1 / 0.3e1)*_t1853;
  const double _t2592 = (0.8e1 / 0.3e1)*_t1959;
  const double _t2593 = _hc4[25]*_t137;
  const double _t2594 = _hc4[16]*_t1795;
  const double _t2595 = (0.4e1 / 0.3e1)*_t1960;
  const double _t2596 = _hc6[16]*_t1767;
  const double _t2597 = (0.2e1 / 0.3e1)*_hc6[25];
  const double _t2598 = _t2597*_t68;
  const double _t2599 = (0.2e1 / 0.3e1)*_t2516;
  const double _t2600 = _t1767*_t1768;
  const double _t2601 = (0.4e1 / 0.3e1)*_t1799;
  const double _t2602 = (0.2e1 / 0.3e1)*_t1864;
  const double _t2603 = _hc4[1]*_t2513;
  const double _t2604 = (0.4e1 / 0.3e1)*_t1964;
  const double _t2605 = _hc4[15]*_t286*_t542;
  const double _t2606 = _hc4[1]*_t2605;
  const double _t2607 = _t2463*_t315;
  const double _t2608 = 0.4e1*_t2516;
  const double _t2609 = 0.4e1*_t1970;
  const double _t2610 = 0.4e1*_hc4[16];
  const double _t2611 = _t2610*_t302;
  const double _t2612 = _hc4[25]*_t1859;
  const double _t2613 = 0.2e1*_t1975;
  const double _t2614 = _hc6[26]*_t9;
  const double _t2615 = _hc6[25]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2616 = (0.2e1 / 0.3e1)*_t2467;
  const double _t2617 = _t151*_t2513;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2618 = 0.4e1*_hc4[25];
  const double _t2619 = 0.8e1*_t1986;
  const double _t2620 = _hc6[15]*_t1800;
  const double _t2621 = (0.4e1 / 0.3e1)*_t1768;
  const double _t2622 = _hc6[1]*_t2469;
  const double _t2623 = _t13*_t2465;
  const double _t2624 = _hc6[0]*_t2524;
  const double _t2625 = _t171*_t566;
  const double _t2626 = _t1806*rs;
  const double _t2627 = _t169*_t2531*_t346;
  const double _t2628 = -0.2e1 / 0.9e1*_hc0[2]*_t176*_t20*_t21*_t22*_t23*rs + _t2020*_t597;
  const double _t2629 = -0.2e1 / 0.9e1*_hc3[2]*_t181*_t20*_t21*_t22*_t23*rs + _t2020*_t601;
  const double _t2630 = _t2538*_t343*_t344;
  const double _t2631 = (0.5e1 / 0.9e1)*_t1095*_t2477;
  const double _t2632 = _hc0[2]*_t2006 - _hc0[2]*_t2533 + _t1290*_t2631 - _t1881;
  const double _t2633 = _hc3[2]*_t2011 - _hc3[2]*_t2535 + _t1295*_t2631 - _t1883;
  const double _t2634 = _t1786*_t188;
  const double _t2635 = _t1893*_t2483;
  const double _t2636 = _t1894*_t2484;
  const double _t2637 = _t187*_t2540;
  const double _t2638 = _t188*_t2542;
  const double _t2639 = _t189*_t2547;
  const double _t2640 = _t193*_t2548;
  const double _t2641 = _t107*_t2498;
  const double _t2642 = 0.4e1*_t2018;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2643 = _t107*_t2540;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2644 = _t2566*_t388;
  const double _t2645 = _t123*_t2479;
  const double _t2646 = 0.2e1*_t2551;
  const double _t2647 = _t1897*_t2490;
  const double _t2648 = _t2470*rs;
  const double _t2649 = _t2648*_t641;
  const double _t2650 = _t208*_t2490;
  const double _t2651 = _t1903*_t872;
  const double _t2652 = _t2020*_t874;
  const double _t2653 = _t2490*_t671;
  const double _t2654 = _t2485*_t635;
  const double _t2655 = _t201*_t2485;
  const double _t2656 = _t2550*_t635;
  const double _t2657 = _t2485*_t405;
  const double _t2658 = _t2042*_t2648;
  const double _t2659 = _t1321*_t2555;
  const double _t2660 = _t2555*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2661 = _t100*_t2486;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2662 = _t1324*_t2491;
  const double _t2663 = _t1777*_t2649;
  const double _t2664 = 0.4e1*_t2033;
  const double _t2665 = 0.2e1*_t1907;
  const double _t2666 = _t2037*_t207;
  const double _t2667 = 0.3e1*_t1817;
  const double _t2668 = _t1005*_t1777;
  const double _t2669 = _t100*_t2554;
  const double _t2670 = 0.2e1*_t2560;
  const double _t2671 = -_t1354*_t2532 + _t1357*_t2631 + _t1899 - _t1901;
  const double _t2672 = _t2671*_t95;
  const double _t2673 = _t1911*_t2494;
  const double _t2674 = _t215*_t2562;
  const double _t2675 = _t2674*_t95;
  const double _t2676 = _t2496*_t92;
  const double _t2677 = _t2564*_t95;
  const double _t2678 = _t2051*_t2494;
  const double _t2679 = _t1816*_t2560;
  const double _t2680 = 0.4e1*_t2056;
  const double _t2681 = 0.2e1*_t2676;
  const double _t2682 = _t1816*_t2055;
  const double _t2683 = -0.2e1 / 0.9e1*_hc2[2]*_t20*_t204*_t21*_t22*_t23*rs + _t2652;
  const double _t2684 = _t230*_t2490;
  const double _t2685 = _t2490*_t710;
  const double _t2686 = _t113*_t2658;
  const double _t2687 = _t112*_t2555;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2688 = _t113*_t2486;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2689 = _t113*_t2664;
  const double _t2690 = 0.3e1*_t1826;
  const double _t2691 = _t113*_t2554;
  const double _t2692 = 0.2e1*_t2570;
  const double _t2693 = _t1923*_t2502;
  const double _t2694 = _t235*_t2572;
  const double _t2695 = _t2694*_t95;
  const double _t2696 = _t110*_t2504;
  const double _t2697 = _t2574*_t95;
  const double _t2698 = _t2067*_t2502;
  const double _t2699 = _t1825*_t2570;
  const double _t2700 = 0.4e1*_t2072;
  const double _t2701 = 0.2e1*_t2696;
  const double _t2702 = _t1825*_t2071;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2703 = (0.1e1 / 0.3e1)*_t2468;
  const double _t2704 = (0.2e1 / 0.3e1)*_t2185;
  const double _t2705 = _hc4[28]*_t65;
  const double _t2706 = _hc5[19]*_t2523 + _hc5[25]*_t782 + _hc5[28]*_t67 + 0.9e1*_hc5[28];
  const double _t2707 = _t2213*_t2475;
  const double _t2708 = _t16*_t2707;
  const double _t2709 = _hc1[5]*_t1447;
  const double _t2710 = _t1441*_t2709;
  const double _t2711 = _hc1[5]*_t1451;
  const double _t2712 = (0.20e2 / 0.27e2)*_t2477;
  const double _t2713 = _t2711*_t2712;
  const double _t2714 = _t1090 - _t176*_t2713 + _t2710*_t357;
  const double _t2715 = _t1092 - _t181*_t2713 + _t2710*_t362;
  const double _t2716 = _t2714 + _t2715;
  const double _t2717 = (0.8e1 / 0.27e2)*_t2087;
  const double _t2718 = -0.8e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t80*rs + _t1103*_t2717;
  const double _t2719 = -0.8e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t83*rs + _t1110*_t2717;
  const double _t2720 = -_t2718 - _t2719;
  const double _t2721 = _t1465*_t1893;
  const double _t2722 = -_t2104;
  const double _t2723 = -_t2112;
  const double _t2724 = _t1116 + _t1490*_t2709 - _t204*_t2713;
  const double _t2725 = _t2724*_t95;
  const double _t2726 = _t1118*_t2485;
  const double _t2727 = _t2093*_t2490;
  const double _t2728 = _t1125*_t2717;
  const double _t2729 = _t1718*rs + _t2083 - _t2728;
  const double _t2730 = _t1777*_t2729;
  const double _t2731 = _t2714 + _t2724;
  const double _t2732 = -0.8e1 / 0.9e1*_hc1[5]*_t21*_t22*_t23*_t746*_t96*rs + _t2728;
  const double _t2733 = -_t2718 - _t2732;
  const double _t2734 = _t1202*_t2496 + _t1473*_t2555 + _t1487*_t2562 + _t1816*_t2449 + _t1817*_t2320 + _t1817*_t2321 + _t1919*_t2733 + _t208*_t2726 + _t208*_t2727 + _t208*_t2730 + _t2102*_t2493 + _t2102*_t2559 + _t222*_t2731 + _t2271*_t2494 + _t2496*_t892 + _t2554*_t807 + _t2661*_t806 + _t2725*_t94;
  const double _t2735 = _t1472*_t2555;
  const double _t2736 = _t2715 + _t2724;
  const double _t2737 = -_t2719 - _t2732;
  const double _t2738 = _t112*_t2725 + _t112*_t2735 + _t1219*_t2504 + _t1506*_t2572 + _t1825*_t2460 + _t1826*_t2320 + _t1826*_t2321 + _t1930*_t2737 + _t2110*_t2501 + _t2110*_t2569 + _t2294*_t2502 + _t230*_t2726 + _t230*_t2727 + _t230*_t2730 + _t241*_t2736 + _t2504*_t906 + _t2554*_t819 + _t2688*_t818;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2739 = _hc4[28]*_t136;
  const double _t2740 = _hc4[25]*_t2119;
  const double _t2741 = (0.4e1 / 0.3e1)*_t2516;
  const double _t2742 = (0.4e1 / 0.3e1)*_t1945;
  const double _t2743 = _hc4[19]*_t1795;
  const double _t2744 = (0.4e1 / 0.3e1)*_t2128;
  const double _t2745 = _hc4[25]*_t779;
  const double _t2746 = (0.4e1 / 0.3e1)*_t2176;
  const double _t2747 = (0.1e1 / 0.3e1)*_t2520;
  const double _t2748 = (0.2e1 / 0.3e1)*_t2603;
  const double _t2749 = _hc4[5]*_t2513;
  const double _t2750 = (0.2e1 / 0.3e1)*_t1863;
  const double _t2751 = _hc6[15]*_t2082;
  const double _t2752 = (0.2e1 / 0.3e1)*_t1992;
  const double _t2753 = _t2526*_t743;
  const double _t2754 = _t2482*_t743;
  const double _t2755 = _t2212*_t2475;
  const double _t2756 = _t1546*_t2709;
  const double _t2757 = -0.10e2 / 0.9e1*_hc0[1]*_hc1[5]*_t1100*_t1101*_t1451*_t17*_t34*_t357 + _t1545*_t2756 + _t2139;
  const double _t2758 = -0.10e2 / 0.9e1*_hc1[5]*_hc3[1]*_t1100*_t1101*_t1451*_t17*_t34*_t362 + _t1554*_t2756 + _t2143;
  const double _t2759 = _t1089*rs;
  const double _t2760 = _t1457*_t2087;
  const double _t2761 = _t1172*_t2760 - _t2759*_t786;
  const double _t2762 = -_t1167*_t2759 + _t1176*_t2760;
  const double _t2763 = _t1465*_t2483;
  const double _t2764 = _t1464*_t2635;
  const double _t2765 = _t189*_t2722;
  const double _t2766 = _t1893*_t375;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2767 = _t2374*_t2483;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2768 = _t2485*_t871;
  const double _t2769 = -0.10e2 / 0.9e1*_hc1[5]*_hc2[1]*_t1100*_t1101*_t1451*_t17*_t34*_t406 + _t1596*_t2756 + _t2147;
  const double _t2770 = -_t2769*_t95;
  const double _t2771 = _t1810*_t2729;
  const double _t2772 = _t1897*_t2093;
  const double _t2773 = _t2148*_t2490;
  const double _t2774 = _t1191*_t2760 - _t2759*_t797;
  const double _t2775 = _t1777*_t2774;
  const double _t2776 = _t1118*_t2550;
  const double _t2777 = _t2724*_t97;
  const double _t2778 = _t1777*_t1897;
  const double _t2779 = _t2726*_t412;
  const double _t2780 = _t2779*_t393;
  const double _t2781 = _t2661*_t41;
  const double _t2782 = _t1777*_t2047;
  const double _t2783 = _t393*_t671;
  const double _t2784 = _t2249*_t41;
  const double _t2785 = _t1580*_t2491;
  const double _t2786 = _t2151*_t690;
  const double _t2787 = _t215*_t2486;
  const double _t2788 = _t2494*_t891;
  const double _t2789 = _t1487*_t2494;
  const double _t2790 = _t215*_t2554;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2791 = _t2562*_t430;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2792 = _t1486*_t2562;
  const double _t2793 = _t2102*_t2494;
  const double _t2794 = _t2793*_t41;
  const double _t2795 = _t1816*_t2733;
  const double _t2796 = _t2399*_t2496;
  const double _t2797 = _t2688*_t52;
  const double _t2798 = _t1777*_t2065;
  const double _t2799 = _t393*_t710;
  const double _t2800 = _t2279*_t52;
  const double _t2801 = _t2151*_t728;
  const double _t2802 = _t235*_t2486;
  const double _t2803 = _t2502*_t905;
  const double _t2804 = _t1506*_t2502;
  const double _t2805 = _t235*_t2554;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2806 = _t2572*_t462;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2807 = _t1505*_t2572;
  const double _t2808 = _t2110*_t2502;
  const double _t2809 = _t2808*_t52;
  const double _t2810 = _t1825*_t2737;
  const double _t2811 = _t2410*_t2504;
  const double _t2812 = ((_hc4[19]) * (_hc4[19]));
  const double _t2813 = (0.8e1 / 0.3e1)*_t2116;
  const double _t2814 = (0.8e1 / 0.3e1)*_t2079;
  const double _t2815 = _t1147*_t2193;
  const double _t2816 = (0.8e1 / 0.3e1)*_t2339;
  const double _t2817 = _hc4[25]*_t2296;
  const double _t2818 = (0.4e1 / 0.3e1)*_hc6[19];
  const double _t2819 = (0.4e1 / 0.3e1)*_t2080;
  const double _t2820 = (0.2e1 / 0.3e1)*_t2300;
  const double _t2821 = (0.2e1 / 0.3e1)*_t2705;
  const double _t2822 = (0.4e1 / 0.3e1)*_t2345;
  const double _t2823 = (0.4e1 / 0.3e1)*_t2749;
  const double _t2824 = (0.8e1 / 0.3e1)*_t1086;
  const double _t2825 = _t1411*_t2824;
  const double _t2826 = (0.8e1 / 0.27e2)*_t2313;
  const double _t2827 = -0.8e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t80*rs - 0.56e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t176*_t2086*_t34 + _t1103*_t2826 + _t1667*_t2309 + _t2825*_t745;
  const double _t2828 = -0.8e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t83*rs - 0.56e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t181*_t2086*_t34 + _t1110*_t2826 + _t1675*_t2309 + _t2825*_t750;
  const double _t2829 = (0.64e2 / 0.9e1)*_t1105*_t2308;
  const double _t2830 = _t1441*_t1694;
  const double _t2831 = 0.4e1*_t1681;
  const double _t2832 = _hc1[9]*_t1451*_t2712;
  const double _t2833 = _t1086*_t1678;
  const double _t2834 = _t1690*_t2833;
  const double _t2835 = -_t1429 + _t1431 - _t1666*_t2829 + _t1693*_t2831 - _t176*_t2832 + _t2830*_t357 + _t2834*_t595;
  const double _t2836 = -_t1434 + _t1435 - _t1702*_t2829 + _t1703*_t2831 - _t181*_t2832 + _t2830*_t362 + _t2834*_t599;
  const double _t2837 = _t2765*_t388;
  const double _t2838 = _t1482*_t2724;
  const double _t2839 = _t2093*_t2729;
  const double _t2840 = 0.2e1*_t2725;
  const double _t2841 = 0.2e1*_t1572;
  const double _t2842 = _t1721*_t2491;
  const double _t2843 = 0.4e1*_t2432;
  const double _t2844 = _t1480*_t2485;
  const double _t2845 = 0.2e1*_t2328;
  const double _t2846 = 0.2e1*_t2735;
  const double _t2847 = 0.4e1*_t2156;
  const double _t2848 = 0.4e1*_t2102;
  const double _t2849 = _t1725*_t2555;
  const double _t2850 = -_t1477 + _t1478 + _t1490*_t1694 - _t1738*_t2829 + _t1753*_t2833 + _t1754*_t2831 - _t204*_t2832;
  const double _t2851 = _t2850*_t95;
  const double _t2852 = _t2324*_t2490;
  const double _t2853 = -0.8e1 / 0.9e1*_hc1[9]*_t21*_t22*_t23*_t746*_t96*rs - 0.56e2 / 0.27e2*_t1086*_t1100*_t1101*_t1104*_t204*_t2086*_t34 + _t1125*_t2826 + _t1739*_t2309 + _t2450*_t2824;
  const double _t2854 = _t1777*((0.2e1 / 0.3e1)*_hc1[9]*_t20*_t34*_t35*p->cam_omega - _t1476 - _t2853);
  const double _t2855 = 0.2e1*_t2386;
  const double _t2856 = 0.2e1*_t2733;
  const double _t2857 = _t1778*_t429;
  const double _t2858 = 0.2e1*_t2325;
  const double _t2859 = 0.2e1*_t1614;
  const double _t2860 = 0.4e1*_t2159;
  const double _t2861 = 0.4e1*_t2110;
  const double _t2862 = 0.2e1*_t2737;
  const double _t2863 = _t1778*_t461;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2864 = 0.2e1*_t2467;
  const double _t2865 = 0.2e1*_t1768;
  const double _t2866 = ((_hc4[15]) * (_hc4[15]) * (_hc4[15]));
  const double _t2867 = _t11*_t2866;
  const double _t2868 = _hc4[15]*_t305;
  const double _t2869 = 0.18e2*_hc5[15];
  const double _t2870 = _hc5[25]*_t2869 + _hc5[31]*_t67 + 0.9e1*_hc5[31];
  const double _t2871 = _t13*_t2469;
  const double _t2872 = _t1441*_t2361;
  const double _t2873 = -0.4e1 / 0.9e1*_t1095*_t1100*_t1101*_t176*_t34*rs + _t2872*_t357;
  const double _t2874 = -0.4e1 / 0.9e1*_t1095*_t1100*_t1101*_t181*_t34*rs + _t2872*_t362;
  const double _t2875 = -_t2873 - _t2874;
  const double _t2876 = _t2026*_t80;
  const double _t2877 = _t2876*rs;
  const double _t2878 = _t2026*_t83;
  const double _t2879 = _t2878*rs;
  const double _t2880 = -_t2877 - _t2879;
  const double _t2881 = (0.8e1 / 0.27e2)*_t2477;
  const double _t2882 = _t1095*_t2881;
  const double _t2883 = _t176*_t2882 - _t2471;
  const double _t2884 = _t181*_t2882 - _t2473;
  const double _t2885 = _t2883 + _t2884;
  const double _t2886 = -0.2e1*_t1779 - 0.2e1*_t1781;
  const double _t2887 = -0.2e1*_t1783 - 0.2e1*_t1785;
  const double _t2888 = _t2498*_t388;
  const double _t2889 = -_t2498;
  const double _t2890 = -_t2506;
  const double _t2891 = -0.4e1 / 0.9e1*_t1095*_t1100*_t1101*_t204*_t34*rs + _t1441*_t2383;
  const double _t2892 = -_t2891;
  const double _t2893 = _t2892*_t95;
  const double _t2894 = _t1355*_t2881 - _t2488;
  const double _t2895 = _t1777*_t2894;
  const double _t2896 = _t2485*_t2490;
  const double _t2897 = -_t2873 - _t2891;
  const double _t2898 = 0.3e1*_t2486;
  const double _t2899 = _t2026*_t96;
  const double _t2900 = _t2899*rs;
  const double _t2901 = -_t2900 - _t37;
  const double _t2902 = _t2555*_t2901;
  const double _t2903 = 0.3e1*_t2554;
  const double _t2904 = 0.3e1*_t2055;
  const double _t2905 = 0.3e1*_t2059;
  const double _t2906 = -_t2877 - _t2900;
  const double _t2907 = _t2883 + _t2894;
  const double _t2908 = 0.2e1*_t2559;
  const double _t2909 = _t1817*_t2898 + _t1817*_t2903 + _t1919*_t2907 + _t208*_t2895 + _t222*_t2897 + _t2496*_t2905 + _t2496*_t2908 + _t2562*_t2904 + _t2791*_t2906 + _t2893*_t94 + _t2896*_t647 + _t2902*_t94;
  const double _t2910 = -_t2874 - _t2891;
  const double _t2911 = 0.3e1*_t2071;
  const double _t2912 = 0.3e1*_t2075;
  const double _t2913 = -_t2879 - _t2900;
  const double _t2914 = _t2884 + _t2894;
  const double _t2915 = 0.2e1*_t2569;
  const double _t2916 = _t112*_t2893 + _t112*_t2902 + _t1826*_t2898 + _t1826*_t2903 + _t1930*_t2914 + _t230*_t2895 + _t241*_t2910 + _t2504*_t2912 + _t2504*_t2915 + _t2572*_t2911 + _t2806*_t2913 + _t2896*_t706;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t2917 = _hc5[31]*_hc7[0];
  const double _t2918 = 0.15819866666666665*_t2507;
  const double _t2919 = 0.15819866666666665*_t2510;
  const double _t2920 = _hc4[25]*_t1837;
  const double _t2921 = 0.15819866666666665*_t2464;
  const double _t2922 = _hc4[31]*_t136;
  const double _t2923 = _hc4[25]*_t1953;
  const double _t2924 = (0.1e1 / 0.3e1)*_t2466;
  const double _t2925 = (0.2e1 / 0.3e1)*_t2867;
  const double _t2926 = _hc6[25]*_t1767;
  const double _t2927 = 0.2e1*_t2593;
  const double _t2928 = _t1795*_t2610;
  const double _t2929 = _hc4[25]*_t1795;
  const double _t2930 = 0.2e1*_t2516;
  const double _t2931 = _hc4[31]*_t65;
  const double _t2932 = 0.2e1*_t2603;
  const double _t2933 = _t2463*_t316;
  const double _t2934 = 0.3e1*_hc4[25]*_t302;
  const double _t2935 = _hc6[31]*_t9;
  const double _t2936 = _t10*_t2513;
  const double _t2937 = _hc6[0]*_t2870;
  const double _t2938 = _hc6[15]*_t2469;
  const double _t2939 = _t1768*_t2469;
  const double _t2940 = _t13*_t2081;
  const double _t2941 = _t1546*_t2361;
  const double _t2942 = (0.2e1 / 0.3e1)*_t1411;
  const double _t2943 = _t1102*_t2942;
  const double _t2944 = -_t1172*_t2943 + _t1545*_t2941;
  const double _t2945 = -_t1176*_t2943 + _t1554*_t2941;
  const double _t2946 = _t16*_t1995;
  const double _t2947 = _t2482*_t2526;
  const double _t2948 = _t2880*_t345;
  const double _t2949 = _t2020*_t596;
  const double _t2950 = _t2020*_t600;
  const double _t2951 = _t1095*_t1457;
  const double _t2952 = _t17*_t2951;
  const double _t2953 = -0.2e1 / 0.9e1*_hc0[1]*_t176*_t20*_t21*_t22*_t23 + _t1172*_t2952;
  const double _t2954 = -0.2e1 / 0.9e1*_hc3[1]*_t181*_t20*_t21*_t22*_t23 + _t1176*_t2952;
  const double _t2955 = _t2886*_t373;
  const double _t2956 = _t2483*_t2955;
  const double _t2957 = _hc3[1]*_t1890;
  const double _t2958 = _t2484*_t2887*_t377;
  const double _t2959 = _t2635*_t2886;
  const double _t2960 = _t189*_t2889;
  const double _t2961 = _t193*_t2890;
  const double _t2962 = 0.4e1*_hc3[0]*_t2506;
  const double _t2963 = _t2374*_t2886;
  const double _t2964 = _t1894*_t377;
  const double _t2965 = -_t1192*_t2942 + _t1596*_t2941;
  const double _t2966 = _t2965*_t95;
  const double _t2967 = _t2892*_t97;
  const double _t2968 = _t2485*_t2649;
  const double _t2969 = _t1810*_t2894;
  const double _t2970 = 0.2e1*_t2896;
  const double _t2971 = -0.2e1 / 0.9e1*_hc2[1]*_t20*_t204*_t21*_t22*_t23 + _t1191*_t2952;
  const double _t2972 = -_t1777*_t2971;
  const double _t2973 = _t2490*_t2550;
  const double _t2974 = _t2901*_t412;
  const double _t2975 = _t2974*_t94;
  const double _t2976 = 0.3e1*_t2553;
  const double _t2977 = _t2895*_t412;
  const double _t2978 = _t2977*_t393;
  const double _t2979 = 0.3e1*_t2551;
  const double _t2980 = _t2021*_t2490;
  const double _t2981 = _t2027*_t641;
  const double _t2982 = 0.3e1*_t2047;
  const double _t2983 = _t2491*_t2901;
  const double _t2984 = _t2983*_t635;
  const double _t2985 = _t1586*_t2555;
  const double _t2986 = 0.3e1*_t2787;
  const double _t2987 = _t2055*_t2494;
  const double _t2988 = 0.3e1*_t2033;
  const double _t2989 = _t2906*_t430;
  const double _t2990 = _t2496*_t438;
  const double _t2991 = _t2562*_t2906;
  const double _t2992 = _t1816*_t2907;
  const double _t2993 = 0.3e1*_t2563;
  const double _t2994 = _t112*_t2974;
  const double _t2995 = 0.3e1*_t2065;
  const double _t2996 = 0.3e1*_t2802;
  const double _t2997 = _t2071*_t2502;
  const double _t2998 = _t2913*_t462;
  const double _t2999 = _t2504*_t467;
  const double _t3000 = _t2572*_t2913;
  const double _t3001 = _t1825*_t2914;
  const double _t3002 = 0.3e1*_t2573;
  const double _t3003 = 0.4e1*_t2743;
  const double _t3004 = 0.2e1*_t2512;
  const double _t3005 = 0.2e1*_t2745;
  const double _t3006 = (0.1e1 / 0.3e1)*_t2931;
  const double _t3007 = 0.2e1*_t2749;
  const double _t3008 = (0.16e2 / 0.9e1)*_t2711*rs;
  const double _t3009 = _hc1[5]*_t1443*_t2307;
  const double _t3010 = _t1690*_t3009;
  const double _t3011 = -0.16e2 / 0.3e1*_hc1[5]*_t1438*_t1439*_t1446*_t2086*_t357 + _t1103*_t3008 + _t3010*_t595;
  const double _t3012 = -0.16e2 / 0.3e1*_hc1[5]*_t1438*_t1439*_t1446*_t2086*_t362 + _t1110*_t3008 + _t3010*_t599;
  const double _t3013 = (0.40e2 / 0.27e2)*_t2477*_t2711;
  const double _t3014 = _t1656 + _t1667*_t2709 - _t176*_t3013;
  const double _t3015 = _t1658 + _t1675*_t2709 - _t181*_t3013;
  const double _t3016 = -0.4e1 / 0.3e1*_hc1[5]*_t21*_t22*_t23*_t746*_t80*rs + _t1458*_t2087;
  const double _t3017 = -0.4e1 / 0.3e1*_hc1[5]*_t21*_t22*_t23*_t746*_t83*rs + _t1461*_t2087;
  const double _t3018 = -0.16e2 / 0.3e1*_hc1[5]*_t1438*_t1439*_t1446*_t2086*_t406 + _t1125*_t3008 + _t1753*_t3009;
  const double _t3019 = -_t3018*_t95;
  const double _t3020 = _t1118*_t2892;
  const double _t3021 = _t1718 + _t1739*_t2709 - _t204*_t3013;
  const double _t3022 = _t1777*_t3021;
  const double _t3023 = _t2490*_t2724;
  const double _t3024 = _t2093*_t2894;
  const double _t3025 = _t2485*_t2729;
  const double _t3026 = 0.3e1*_t2725;
  const double _t3027 = _t1492*_t2087;
  const double _t3028 = _t2555*(-_t3027 + _t741 + (0.4e1 / 0.3e1)*_t746*_t754*rs);
  const double _t3029 = _t207*_t2895;
  const double _t3030 = _t1720*_t2983;
  const double _t3031 = 0.2e1*_t2563;
  const double _t3032 = -0.4e1 / 0.3e1*_hc1[5]*_t21*_t22*_t23*_t746*_t96*rs + _t3027;
  const double _t3033 = 0.2e1*_t2573;
  const double _t3034 = ((_hc4[25]) * (_hc4[25]));
  const double _t3035 = (0.8e1 / 0.3e1)*_t2867;
  const double _t3036 = 0.8e1*_t2929;
  const double _t3037 = 0.4e1*_t1768;
  const double _t3038 = (0.4e1 / 0.3e1)*_t2931;
  const double _t3039 = 0.4e1*_t2467;
  const double _t3040 = 0.2e1*_t2468;
  const double _t3041 = -0.8e1 / 0.9e1*_t1095*_t1100*_t1101*_t176*_t34*rs + _t1667*_t2361;
  const double _t3042 = -0.8e1 / 0.9e1*_t1095*_t1100*_t1101*_t181*_t34*rs + _t1675*_t2361;
  const double _t3043 = (0.32e2 / 0.9e1)*_t1681;
  const double _t3044 = _t176*_t2951;
  const double _t3045 = _t1688*_t1690;
  const double _t3046 = -_t1666*_t3043 + _t3044 + _t3045*_t595;
  const double _t3047 = _t181*_t2951;
  const double _t3048 = -_t1702*_t3043 + _t3045*_t599 + _t3047;
  const double _t3049 = (0.8e1 / 0.9e1)*_t2007;
  const double _t3050 = _t3049*_t80;
  const double _t3051 = _t3049*_t83;
  const double _t3052 = _t17*_t3044 - _t2876;
  const double _t3053 = _t17*_t3047 - _t2878;
  const double _t3054 = _t2498*_t624;
  const double _t3055 = 0.4e1*_t2059;
  const double _t3056 = 0.4e1*_t2075;
  const double _t3057 = _t1355*_t1457;
  const double _t3058 = -_t1681*_t1752 + _t1688*_t1753 + _t3057;
  const double _t3059 = _t3058*_t95;
  const double _t3060 = -0.8e1 / 0.9e1*_t1095*_t1100*_t1101*_t204*_t34*rs + _t1674*_t2383;
  const double _t3061 = -_t1777*_t3060;
  const double _t3062 = _t2490*_t2892;
  const double _t3063 = 0.4e1*_t2893;
  const double _t3064 = _t2485*_t2894;
  const double _t3065 = _t17*_t3057 - _t2899;
  const double _t3066 = _t2555*_t3065;
  const double _t3067 = 0.3e1*_t2896;
  const double _t3068 = 0.2e1*_t2895;
  const double _t3069 = 0.8e1*_t2896;
  const double _t3070 = 0.4e1*_t3029;
  const double _t3071 = _t3049*_t96;
  const double _t3072 = _t2983*(-_t166 - _t3071);
  const double _t3073 = 0.6e1*_t2562;
  const double _t3074 = 0.4e1*_t2902;
  const double _t3075 = 0.6e1*_t2572;
#endif

  const double f = -_hc0[0]*_t51 + _hc3[0]*_t57 + _hc4[0]*_t2 - _t10*_t14 + _t4*_t8 + _t40*rs + 0.75721099999999997;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t51 - _hc2[1]*_t66 + _hc3[1]*_t57 + _hc4[1]*_t2 + _hc4[1]*_t63 + _hc5[1]*_t60 - _hc6[1]*_t70 + _hc7[1]*_t64 - _t106*_t107 + _t119*_t120 - _t58*_t59 - _t68*_t69 + _t73*_t74 - _t74*_t75 + _t78*rs + _t89*rs;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_hc0[2]*_t51 - _hc2[2]*_t66 + _hc3[2]*_t57 + _hc4[0]*_t125 - _hc4[1]*_t121 + _hc4[2]*_t2 + _hc4[2]*_t63 + _hc5[2]*_t60 - _hc6[2]*_t70 + _hc7[2]*_t64 - _t106*_t187 - _t107*_t192 - _t107*_t225 + _t119*_t188 - _t122*_t59 + _t127*_t128 - _t127*_t131 + _t129*_t130 - _t131*_t140 + _t132*_t133 + _t135*_t61 - _t137*_t139 + _t141*_t143 - _t145*_t68 + _t146*_t147 - _t146*_t148 + _t147*_t149 - _t148*_t149 + _t150*_t74 - _t151*_t152 - _t153*_t74 + _t154*_t157 - _t158*_t69 - _t159*_t162 + _t165*rs + _t168*rs + _t173*rs + _t186*rs + _t195*_t196 + _t243*_t244;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_hc0[3]*_t51 - _hc2[3]*_t247 + _hc2[3]*_t308 - _hc2[3]*_t66 + _hc3[3]*_t57 - _hc4[1]*_t246 + _hc4[1]*_t253 - _hc4[2]*_t245 + _hc4[3]*_t2 + _hc4[3]*_t63 + _hc5[2]*_t262 + _hc5[3]*_t60 - _hc6[3]*_t70 + _hc7[3]*_t64 - _t10*_t298 - _t106*_t368 - _t107*_t442 + _t119*_t369 + _t126*_t263 + _t126*_t280 + _t128*_t255 + _t128*_t257 + _t128*_t268 + _t129*_t260 - _t131*_t255 - _t131*_t257 - _t131*_t268 + _t132*_t280 + _t146*_t150 - _t146*_t153 - _t146*_t295 + _t149*_t150 - _t149*_t153 - _t149*_t295 - _t149*_t326 - _t158*_t322 + _t159*_t325 + _t172*_t336*_t77 - _t192*_t370 + 0.6e1*_t195*_t371 - _t225*_t370 + _t243*_t390 + _t244*_t470 + _t248*_t250 + _t248*_t284 - _t248*_t313 - _t249*_t252 + _t258*_t259 - _t258*_t266 + _t259*_t269 - _t264*_t265 - _t265*_t274 - _t266*_t269 + _t271*_t272 - _t272*_t305 + _t273*_t3 - _t275*_t277 - _t276*_t278 - _t276*_t282 + _t285*_t288 - _t289*_t290 - _t291*_t292 + _t294*_t73 - _t294*_t75 + _t299*_t73 - _t299*_t75 + _t300*_t303 + _t303*_t317 - _t306*_t307 - _t309*_t74 - _t311*_t69 + _t314*_t316 + _t318*_t319 + _t320*_t321 + _t327*_t73 - _t327*_t75 - _t328*_t330 + _t333*rs + _t334*_t336 + _t336*_t337 + _t342*_t345 + _t348*rs + _t354*rs + _t367*rs - _t372*_t376 - _t372*_t384 + _t379*_t380 + _t381*_t382 + _t385*_t386 - _t387*_t388;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.16e2*_hc0[1]*_t387 - 0.8e1*_hc0[3]*_t106 - _hc0[4]*_t51 + 0.4e1*_hc2[3]*_t157 - _hc2[4]*_t247 + _hc2[4]*_t308 - _hc2[4]*_t66 + 0.16e2*_hc3[1]*_t195*_t243 + _hc3[2]*_t118*_t605 + 0.8e1*_hc3[3]*_t119 + _hc3[4]*_t57 - _hc4[1]*_hc4[3]*_t538 + _hc4[1]*_t270*_t486 - 0.18909155555555554*_hc4[1]*_t471 - 0.48e2*_hc4[1]*_t561 + 0.80e2*_hc4[1]*_t563 - 0.2836373333333333*_hc4[2]*_t122 + 0.56727466666666659*_hc4[2]*_t124 + _hc4[2]*_t287*_t517 + 0.6e1*_hc4[2]*_t320 - 0.24e2*_hc4[2]*_t330 - 0.4e1*_hc4[2]*_t549 + 0.4e1*_hc4[3]*_t318 - 0.18909155555555554*_hc4[3]*_t58 + _hc4[4]*_t2 - _hc4[4]*_t548 + _hc4[4]*_t63 + 0.10546577777777777*_hc5[3]*_t261 + _hc5[4]*_t60 - 0.4e1 / 0.9e1*_hc6[3]*_t291 - _hc6[4]*_t70 + _hc7[2]*_t256*_t7 + 0.10546577777777777*_hc7[3]*_t129 + _hc7[4]*_t64 + _t10*_t272*_t531 - _t105*_t621 + _t118*_t623 - _t126*_t496 + _t126*_t502 + _t126*_t503 - _t126*_t512 + _t132*_t486*_t62 - _t132*_t496 + _t132*_t502 + _t132*_t503 - _t132*_t512 + _t134*_t142*_t517 + _t135*_t483 + 0.37818311111111108*_t136*_t474 - 0.42186311111111108*_t137*_t510 - 1.2655893333333332*_t138*_t507 - 3.7967679999999997*_t141*_t160*_t489 + 3.1639733333333329*_t141*_t323*_t475 - 0.4e1 / 0.9e1*_t144*_t311 - _t146*_t518 - _t146*_t520 - _t146*_t527 + _t146*_t532 + _t146*_t537 - _t149*_t518 - _t149*_t520 - _t149*_t527 + _t149*_t532 + _t149*_t537 + _t150*_t523 - 0.8e1*_t152*_t293 - _t153*_t523 + _t155*_t296*_t542 + _t172*_t570 + _t185*_t570 - _t192*_t604 - _t224*_t625 - _t224*_t630 - _t225*_t604 + 0.12e2*_t243*_t610 + _t244*(_t110*_t712*_t723 - _t110*_t717*_t719 + _t114*_t443*_t712 - _t226*_t450*_t713 - _t228*_t655 - _t229*_t640 + _t229*_t642 + _t229*_t657 + _t229*_t666 - _t229*_t668 + _t230*_t667 + 0.4e1*_t232*_t466 - _t234*_t655 - _t235*_t636*_t727 + 0.8e1*_t240*_t455 + _t240*_t737 + _t241*(_t602 + _t703) - _t443*_t54*_t636 + _t444*_t650 - _t445*_t639 + _t445*_t644 - _t445*_t652 + _t446*_t646 - _t446*_t653 + _t447*_t718 + _t449*_t649*_t714 - _t451*_t718 - _t452*_t639 + _t452*_t644 - _t452*_t652 + _t453*_t646 - _t453*_t653 + _t454*_t464*_t712 + _t457*_t650 - 0.4e1*_t458*_t726 + _t458*_t733 + _t459*_t650 + _t463*_t731 + _t465*_t732 - _t466*_t636*_t728 + _t466*_t735 + _t55*(-_hc2[4] - _t565) - _t636*_t725 - _t637*_t705 - _t637*_t715 - _t637*_t720 - _t637*_t721 + _t648*_t706 + _t651*_t705 + _t651*_t715 + _t651*_t720 + _t651*_t721 + _t660*_t707 + _t663*_t708 + _t665*_t708 - _t670*_t709 - _t673*_t711 + _t716*_t717 + _t724*_t730 + _t727*_t734) + _t250*_t477 - _t252*_t472 - 2.5311786666666665*_t254*_t265 + 1.8983839999999998*_t254*_t279 + _t259*_t483 + _t264*_t488 - _t266*_t483 + _t267*_t485 + _t267*_t490 - _t267*_t491 - _t267*_t497 + _t267*_t513 + _t271*_t501 + _t274*_t488 - _t275*_t509 - _t278*_t492 - _t278*_t504 - _t281*_t509 + _t284*_t477 + 3.7967679999999997*_t285*_t515 - 5.0623573333333329*_t285*_t516 - 1.7018239999999998*_t286*_t489 + _t290*_t474*_t71 - 0.16e2*_t293*_t306 + 0.24e2*_t293*_t533 + _t299*_t543 - _t299*_t545 - _t299*_t547 + _t299*_t553 - _t299*_t559 - _t300*_t552 - _t305*_t501 - 0.16e2 / 0.3e1*_t312*_t474 - _t313*_t477 + 0.12e2*_t314*_t555 - 0.48e2*_t314*_t564 - _t317*_t552 + _t323*_t489*_t558 + _t327*_t543 - _t327*_t545 - _t327*_t547 + _t327*_t553 - _t327*_t559 + _t332*_t567*_t87 + _t342*_t567*_t571 + _t342*_t578 + (0.16e2 / 0.3e1)*_t347*_t37*_t77*rs + _t353*_t567*_t572 + _t353*_t584 + _t365*_t567*_t573 + _t365*_t589 - _t372*_t633 - _t376*_t607 + _t380*_t618 + _t380*_t629 + 0.8e1*_t381*_t470 - _t384*_t607 + _t386*_t634 + _t39*rs*(-_hc0[4] - _t565) - _t441*_t631 - _t442*_t606 + _t470*_t632 + _t472*_t473 + 1.1345493333333332*_t475*_t476 + _t478*_t479 + _t478*_t480 - _t479*_t494 - _t480*_t494 + _t481*_t482 + _t481*_t500 - _t482*_t495 + _t484*_t485 + _t484*_t490 - _t484*_t491 - _t484*_t497 + _t484*_t513 + _t486*_t487 - _t492*_t493 - _t493*_t504 - _t495*_t500 - _t498*_t499 - _t498*_t514 - _t505*_t506 + _t521*_t522 - _t521*_t526 + _t522*_t562 + _t524*_t525 + _t524*_t544 - _t526*_t562 - _t528*_t530 + _t528*_t539 - _t530*_t550 + _t534*_t535 + _t535*_t554 + _t539*_t550 + _t540*_t541 - _t540*_t546 + _t541*_t560 - _t546*_t560 - _t556*_t557 + _t580*_t581 + _t580*_t594 + _t588*_t86 + _t593*_t86 + _t603*(_t598 + _t602) + _t608*_t609 + _t608*_t619 + _t609*_t626 - _t611*_t614 - _t611*_t627 + _t619*_t626 - _t69*(0.24e2*_hc5[1]*_hc5[3] + 0.18e2*((_hc5[2]) * (_hc5[2])) + _hc5[4]*_t67 + 0.9e1*_hc5[4]) - _t704*(_t101*_t391*_t674 - _t197*_t418*_t675 - _t199*_t655 - _t203*_t640 + _t203*_t642 + _t203*_t657 + _t203*_t666 - _t203*_t668 + _t208*_t667 + 0.4e1*_t212*_t437 - _t214*_t655 - _t215*_t636*_t689 + 0.8e1*_t221*_t423 + _t221*_t702 + _t222*(_t598 + _t703) - _t391*_t45*_t636 + _t392*_t650 - _t396*_t639 + _t396*_t644 - _t396*_t652 + _t404*_t646 - _t404*_t653 + _t415*_t680 + _t417*_t649*_t676 - _t419*_t680 - _t420*_t639 + _t420*_t644 - _t420*_t652 + _t421*_t646 - _t421*_t653 + _t422*_t434*_t674 + _t425*_t650 - 0.4e1*_t426*_t688 + _t426*_t698 + _t427*_t650 + _t431*_t694 + _t435*_t697 - _t437*_t636*_t690 + _t437*_t700 + _t49*(_hc0[4] - _hc2[4]) - _t636*_t687 - _t637*_t638 - _t637*_t677 - _t637*_t682 - _t637*_t683 + _t638*_t651 + _t647*_t648 + _t651*_t677 + _t651*_t682 + _t651*_t683 + _t659*_t660 + _t661*_t663 + _t661*_t665 - _t669*_t670 - _t672*_t673 + _t674*_t685*_t92 + _t678*_t679 - _t679*_t681*_t92 + _t686*_t692 + _t689*_t699) - _t475*_t558/pow(_hc2[0], 0.7e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_hc3[0]*_t109*_t766 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc7[0]*_t3*_t5 + 0.047272888888888885*_hc4[5]*_t1 + 0.026366444444444442*_hc5[5]*_hc7[0]*_t5*_t6 - _hc6[5]*_t70 + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t752*_t79*p->cam_omega*rs - _t69*_t738 - _t704*_t761 - _t739*_t74 - _t743*_t744;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = -_hc0[1]*_t795 + _hc2[1]*_hc4[5]*_hc6[0]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t71*_t9 + 0.2e1*_hc3[0]*_t109*_t824 + 0.2e1*_hc3[0]*_t193*_t194*_t766 + 0.2e1*_hc3[1]*_t109*_t766 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[6]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[1]*_hc4[5]*_hc7[0]*_t3*_t5 + 0.047272888888888885*_hc4[6]*_t1 + 0.026366444444444442*_hc5[5]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[6]*_hc7[0]*_t5*_t6 - _hc6[1]*_t773 - _hc6[6]*_t70 - _t107*_t796 - _t131*_t769 - _t146*_t777 - _t149*_t777 + (0.2e1 / 0.3e1)*_t16*_t169*_t170*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t33*_t34*_t35*_t752*_t77*_t79*p->cam_omega*rs - _t58*_t767 - _t68*_t774 - _t69*_t783 - _t704*_t812 - _t74*_t781 - _t743*_t784 - _t743*_t785 - _t771*_t772 - _t775*_t776 - _t776*_t780 - _t778*_t779;
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = -_hc0[2]*_t795 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[0]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[5]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[0]*_t6*_t68*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[1]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[6]*_hc6[0]*_t6*_t71*_t9 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t71*_t783 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[1]*_t12*_t71*_t738 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t68*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[6]*_t12*_t71*_t9 + _hc2[2]*_hc4[5]*_hc6[0]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[0]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[5]*_t12*_t71*_t9 + 0.2e1*_hc3[0]*_t109*_t909 + 0.4e1*_hc3[0]*_t193*_t194*_t824 + 0.2e1*_hc3[0]*_t193*_t385*_t766 + 0.2e1*_hc3[0]*_t194*_t377*_t378*_t766 + 0.4e1*_hc3[1]*_t109*_t824 + 0.4e1*_hc3[1]*_t193*_t194*_t766 + 0.2e1*_hc3[2]*_t109*_t766 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[2]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[1]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[2]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[5]*_hc7[0]*_t123*_t3*_t71 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc7[2]*_t3*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[7]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[6]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[2]*_hc4[5]*_hc7[0]*_t3*_t5 + 0.09454577777777777*_hc4[5]*_t11*_t123 - _hc4[5]*_t851 - _hc4[6]*_t121 + 0.047272888888888885*_hc4[7]*_t1 + 0.15819866666666665*_hc5[5]*_hc7[0]*_t123*_t6*_t71 + 0.052732888888888885*_hc5[5]*_hc7[0]*_t134*_t5 + 0.026366444444444442*_hc5[5]*_hc7[2]*_t5*_t6 + 0.052732888888888885*_hc5[6]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[7]*_hc7[0]*_t5*_t6 - _hc6[2]*_t773 - _hc6[7]*_t70 - _t107*_t869 - _t122*_t767 - _t139*_t829 - _t145*_t783 - _t146*_t841 - _t148*_t836 - _t148*_t837 - _t148*_t846 - _t148*_t850 - _t149*_t841 - _t151*_t844 - _t151*_t849 - _t158*_t774 + (0.4e1 / 0.3e1)*_t16*_t169*_t170*_t33*_t34*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t33*_t34*_t35*_t352*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t170*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*_t866*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t164*_t33*_t34*_t35*_t752*_t79*p->cam_omega*rs - _t164*_t854 + (0.4e1 / 0.3e1)*_t169*_t170*_t33*_t34*_t35*_t752*_t77*p->cam_omega*rs - _t172*_t857 - _t187*_t796 - _t187*_t868 - _t265*_t825 - _t266*_t769 - _t285*_t831 - _t291*_t833 - _t292*_t847 - _t327*_t777 + (0.4e1 / 0.3e1)*_t33*_t34*_t35*_t77*_t79*_t793*p->cam_omega*rs - _t376*_t867 - _t388*_t870 - _t499*_t771 - _t508*_t832 - _t514*_t771 - _t525*_t834 - _t544*_t834 - _t69*_t853 - _t704*_t896 - _t74*_t848 - _t743*_t858 - _t775*_t835 - _t775*_t838 - _t775*_t845 - _t780*_t835 - _t780*_t838 - _t780*_t845 - _t826*_t827 - _t827*_t828 - _t839*_t840 - _t842*_t843 - _t855*_t856;
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = -_hc0[3]*_t795 + 0.94919199999999992*_hc2[1]*_hc2[2]*_hc4[0]*_hc4[5]*_hc7[0]*_t3*_t71 + 0.2836373333333333*_hc2[1]*_hc2[2]*_hc4[5]*_t11 + 0.47459599999999996*_hc2[1]*_hc2[2]*_hc5[5]*_hc7[0]*_t6*_t71 + 0.12e2*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[0]*_t68*_t71 + 0.12e2*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[1]*_t71*_t9 + 0.12e2*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[6]*_hc6[0]*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[0]*_hc4[2]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[0]*_hc6[0]*_t134*_t71*_t738 + 0.6e1*_hc2[1]*_hc4[0]*_hc6[5]*_t134*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[1]*_hc6[0]*_t6*_t71*_t783 + 0.6e1*_hc2[1]*_hc4[1]*_hc6[1]*_t6*_t71*_t738 + 0.6e1*_hc2[1]*_hc4[1]*_hc6[5]*_t6*_t68*_t71 + 0.6e1*_hc2[1]*_hc4[1]*_hc6[6]*_t6*_t71*_t9 + 0.3e1*_hc2[1]*_hc4[2]*_hc6[0]*_t6*_t71*_t738 + 0.3e1*_hc2[1]*_hc4[2]*_hc6[5]*_t6*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[5]*_hc6[0]*_t134*_t71*_t9 + 0.3e1*_hc2[1]*_hc4[5]*_hc6[0]*_t158*_t6*_t71 + 0.6e1*_hc2[1]*_hc4[5]*_hc6[1]*_t6*_t68*_t71 + 0.3e1*_hc2[1]*_hc4[5]*_hc6[2]*_t6*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[6]*_hc6[0]*_t6*_t68*_t71 + 0.6e1*_hc2[1]*_hc4[6]*_hc6[1]*_t6*_t71*_t9 + 0.3e1*_hc2[1]*_hc4[7]*_hc6[0]*_t6*_t71*_t9 + _hc2[1]*_hc6[0]*_t12*_t71*_t853 + 0.2e1*_hc2[1]*_hc6[1]*_t12*_t71*_t783 + _hc2[1]*_hc6[2]*_t12*_t71*_t738 + _hc2[1]*_hc6[5]*_t12*_t158*_t71 + 0.2e1*_hc2[1]*_hc6[6]*_t12*_t68*_t71 + _hc2[1]*_hc6[7]*_t12*_t71*_t9 + 0.6e1*_hc2[2]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.3e1*_hc2[2]*_hc4[1]*_hc6[0]*_t6*_t71*_t738 + 0.3e1*_hc2[2]*_hc4[1]*_hc6[5]*_t6*_t71*_t9 + 0.3e1*_hc2[2]*_hc4[5]*_hc6[0]*_t6*_t68*_t71 + 0.3e1*_hc2[2]*_hc4[5]*_hc6[1]*_t6*_t71*_t9 - _hc2[2]*_hc4[5]*_t276*_t927 + 0.3e1*_hc2[2]*_hc4[6]*_hc6[0]*_t6*_t71*_t9 + _hc2[2]*_hc6[0]*_t12*_t71*_t783 + _hc2[2]*_hc6[1]*_t12*_t71*_t738 + _hc2[2]*_hc6[5]*_t12*_t68*_t71 + _hc2[2]*_hc6[6]*_t12*_t71*_t9 + _hc2[3]*_hc4[5]*_hc6[0]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[3]*_hc6[0]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[3]*_hc6[5]*_t12*_t71*_t9 + 0.2e1*_hc3[0]*_t109*(_t1001*_t230 + _t1002*_t711 + _t1004*_t446 + _t1004*_t453 + _t1007*_t228 + _t1007*_t234 - _t1008*_t230 - _t1013*_t1049 - _t1016*_t1050 + _t1017*_t453 - _t1020*_t1061 + _t1024*_t1061 + _t1025*_t1061 - _t1026*_t819 + _t1047*_t988 - _t1048*_t756 - _t1051*_t1052 - _t1053*_t898 - _t1053*_t902 + _t1054*_t402 + _t1055*_t820 + _t1056*_t898 + _t1056*_t902 + _t1057*_t898 + _t1057*_t902 + _t1058*_t716 + _t1059*_t816 - _t1060*_t719 + _t1060*_t722 + _t1062*_t1063 + _t1062*_t1073 - _t1064*_t726 + _t1065*_t900 + _t1066*_t1067 - _t1068*_t907 - _t1070*_t904 - _t1071*_t1072 + _t1071*_t734 + _t1074*_t904 + _t1075*_t904 - _t229*_t982 + _t229*_t985 - _t229*_t994 - _t230*_t999 + _t241*(-_t1046 - _t971) - _t398*_t899 + _t400*_t899 - _t408*_t899 - _t414*_t819 + _t443*_t762 + _t443*_t814 - _t444*_t979 - _t445*_t981 + _t445*_t990 - _t446*_t998 + _t448*_t816 - 0.3e1*_t451*_t816 - _t452*_t981 + _t452*_t990 - _t453*_t998 + _t456*_t907 - _t457*_t979 - _t459*_t979 + _t466*_t906 - _t705*_t997 - _t707*_t995 + _t709*_t989 - _t710*_t996 - _t715*_t997 - _t720*_t997 - _t721*_t997 + _t725*_t757 + _t727*_t905 + _t732*_t908 + _t733*_t902 + _t735*_t907 + _t737*_t816) + 0.6e1*_hc3[0]*_t193*_t194*_t909 + 0.6e1*_hc3[0]*_t193*_t385*_t824 + 0.2e1*_hc3[0]*_t193*_t634*_t766 + 0.6e1*_hc3[0]*_t194*_t377*_t378*_t824 + 0.2e1*_hc3[0]*_t194*_t377*_t628*_t766 + 0.2e1*_hc3[0]*_t194*_t378*_t615*_t616*_t766 + 0.4e1*_hc3[0]*_t377*_t378*_t385*_t766 + 0.6e1*_hc3[1]*_t109*_t909 + 0.12e2*_hc3[1]*_t193*_t194*_t824 + 0.6e1*_hc3[1]*_t193*_t385*_t766 + 0.6e1*_hc3[1]*_t194*_t377*_t378*_t766 + 0.6e1*_hc3[2]*_t109*_t824 + 0.6e1*_hc3[2]*_t193*_t194*_t766 + 0.2e1*_hc3[3]*_t109*_t766 + 0.94919199999999992*_hc4[0]*_hc4[1]*_hc5[5]*_hc7[0]*_t123*_t71 + 0.15819866666666665*_hc4[0]*_hc4[1]*_hc5[5]*_hc7[2]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[1]*_hc5[6]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[1]*_hc5[7]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[2]*_hc5[5]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[2]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[3]*_hc5[5]*_hc7[0]*_t5 + 0.94919199999999992*_hc4[0]*_hc4[5]*_hc5[1]*_hc7[0]*_t123*_t71 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[1]*_hc7[2]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[2]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[3]*_hc7[0]*_t5 + 0.94919199999999992*_hc4[0]*_hc4[5]*_hc7[1]*_t123*_t3*_t71 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc7[3]*_t3*_t5 + 0.31639733333333331*_hc4[0]*_hc4[6]*_hc5[1]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[6]*_hc5[2]*_hc7[0]*_t5 + 0.94919199999999992*_hc4[0]*_hc4[6]*_hc7[0]*_t123*_t3*_t71 + 0.15819866666666665*_hc4[0]*_hc4[6]*_hc7[2]*_t3*_t5 + 0.15819866666666665*_hc4[0]*_hc4[7]*_hc5[1]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[7]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[8]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[1]*_hc4[2]*_hc5[5]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[1]*_hc4[5]*_hc5[1]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[1]*_hc4[5]*_hc5[2]*_hc7[0]*_t5 + 0.94919199999999992*_hc4[1]*_hc4[5]*_hc7[0]*_t123*_t3*_t71 + 0.15819866666666665*_hc4[1]*_hc4[5]*_hc7[2]*_t3*_t5 - _hc4[1]*_hc4[5]*_t10*_t959 + 0.31639733333333331*_hc4[1]*_hc4[6]*_hc5[1]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[1]*_hc4[6]*_hc7[1]*_t3*_t5 + 0.15819866666666665*_hc4[1]*_hc4[7]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[2]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[2]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.15819866666666665*_hc4[2]*_hc4[6]*_hc7[0]*_t3*_t5 - _hc4[2]*_t924 - _hc4[2]*_t943 + 0.052732888888888885*_hc4[3]*_hc4[5]*_hc7[0]*_t3*_t5 + 0.20e2*_hc4[5]*_hc6[0]*_t251*_t323*_t6*_t9 - _hc4[5]*_t910 - _hc4[5]*_t928 - _hc4[5]*_t944 - _hc4[5]*_t958 + 0.2836373333333333*_hc4[6]*_t11*_t123 - _hc4[6]*_t246 - _hc4[6]*_t960 - _hc4[7]*_t245 - _hc4[7]*_t921 - _hc4[7]*_t941 + 0.047272888888888885*_hc4[8]*_t1 - _hc4[8]*_t548 + 0.47459599999999996*_hc5[5]*_hc7[1]*_t123*_t6*_t71 + 0.15819866666666665*_hc5[5]*_hc7[1]*_t134*_t5 - _hc5[5]*_hc7[2]*_t918 + 0.026366444444444442*_hc5[5]*_hc7[3]*_t5*_t6 + 0.47459599999999996*_hc5[6]*_hc7[0]*_t123*_t6*_t71 + 0.15819866666666665*_hc5[6]*_hc7[0]*_t134*_t5 + 0.079099333333333327*_hc5[6]*_hc7[2]*_t5*_t6 - _hc5[6]*_t131*_t919 - _hc5[7]*_hc7[0]*_t918 + 0.079099333333333327*_hc5[7]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[8]*_hc7[0]*_t5*_t6 + (0.20e2 / 0.3e1)*_hc6[0]*_t12*_t251*_t323*_t738 - _hc6[2]*_t738*_t75 - _hc6[2]*_t839 - _hc6[3]*_t773 + (0.20e2 / 0.3e1)*_hc6[5]*_t12*_t251*_t323*_t9 - _hc6[6]*_t68*_t933 - _hc6[7]*_t929 - _hc6[8]*_t70 - _t146*_t848 - _t146*_t935 - _t149*_t848 - _t149*_t935 - _t153*_t836 - _t153*_t837 - _t153*_t846 - _t153*_t850 + 0.2e1*_t16*_t169*_t170*_t33*_t34*_t35*_t866*p->cam_omega*rs + 0.2e1*_t16*_t169*_t33*_t34*_t35*_t352*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t33*_t34*_t35*_t592*_t752*p->cam_omega*rs + 0.2e1*_t16*_t170*_t33*_t34*_t340*_t343*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t170*_t33*_t34*_t340*_t35*_t576*_t577*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t170*_t33*_t34*_t343*_t35*_t587*_t752*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t33*_t34*_t340*_t343*_t35*_t352*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t969 - _t971) + 0.2e1*_t164*_t169*_t170*_t33*_t34*_t35*_t752*p->cam_omega*rs + 0.2e1*_t164*_t33*_t34*_t35*_t79*_t793*p->cam_omega*rs + 0.4e1*_t169*_t170*_t33*_t34*_t35*_t77*_t793*p->cam_omega*rs + 0.2e1*_t169*_t33*_t34*_t35*_t352*_t752*_t77*p->cam_omega*rs - _t169*_t353*_t857 + 0.2e1*_t170*_t33*_t34*_t340*_t343*_t35*_t752*_t77*p->cam_omega*rs - _t172*_t77*_t963 - _t190*_t974 - _t264*_t914 - _t264*_t915 - _t267*_t913 - _t274*_t914 - _t274*_t915 - _t278*_t912 - _t282*_t912 - _t292*_t949 - _t294*_t781 - _t295*_t836 - _t295*_t837 - _t295*_t846 - _t295*_t850 - _t298*_t775 - _t298*_t780 - _t299*_t781 - _t299*_t939 - _t307*_t931 - _t311*_t774 - _t322*_t853 - _t326*_t836 - _t326*_t837 - _t326*_t846 - _t326*_t850 - _t327*_t781 - _t327*_t939 + (0.2e1 / 0.3e1)*_t33*_t332*_t34*_t35*_t752*_t79*p->cam_omega*rs + 0.2e1*_t33*_t34*_t35*_t77*_t79*_t866*p->cam_omega*rs - _t332*_t854 - _t334*_t963 - _t337*_t963 - _t342*_t343*_t857 - _t347*_t964 - _t365*_t966 - _t368*_t796 - _t368*_t868 - _t370*_t376*_t761 - _t370*_t869 - _t471*_t767 - _t483*_t771 - _t484*_t913 - _t493*_t912 - _t498*_t769 - _t507*_t946 - _t510*_t832 - 0.63279466666666662*_t511*_t768 - _t523*_t834 - _t534*_t952 - _t549*_t948 - _t554*_t952 - _t556*_t953 - _t562*_t739 - _t621*_t761 - _t625*_t812 - _t630*_t812 - _t631*_t896 - _t633*_t867 - _t69*(_hc5[2]*_t962 + _hc5[3]*_t782 + _hc5[7]*_t310 + _hc5[8]*_t67 + 0.9e1*_hc5[8]) - _t704*(_t1001*_t208 + _t1002*_t672 + _t1004*_t404 + _t1004*_t421 + _t1007*_t199 + _t1007*_t214 - _t1008*_t208 - _t1009*_t1010 - _t1011*_t1013 - _t1014*_t1016 + _t1017*_t421 - _t1018*_t1019 - _t1020*_t1021 - _t1020*_t1027 - _t1020*_t1031 + _t1021*_t1024 + _t1021*_t1025 + _t1022*_t402 + _t1023*_t808 + _t1024*_t1027 + _t1024*_t1031 + _t1025*_t1027 + _t1025*_t1031 - _t1026*_t807 + _t1028*_t678 + _t1029*_t804 - _t1030*_t681 + _t1030*_t684 + _t1032*_t1033 + _t1032*_t1043 - _t1034*_t688 + _t1035*_t885 + _t1036*_t1037 - _t1038*_t894 - _t1040*_t890 - _t1041*_t1042 + _t1041*_t699 + _t1044*_t890 + _t1045*_t890 - _t203*_t982 + _t203*_t985 - _t203*_t994 - _t208*_t999 + _t222*(-_t1046 - _t969) + _t391*_t799 + _t391*_t802 - _t392*_t979 - _t396*_t981 + _t396*_t990 - _t398*_t884 + _t400*_t884 - _t404*_t998 - _t408*_t884 - _t414*_t807 + _t416*_t804 - 0.3e1*_t419*_t804 - _t420*_t981 + _t420*_t990 - _t421*_t998 + _t424*_t894 - _t425*_t979 - _t427*_t979 + _t437*_t892 - _t638*_t997 - _t659*_t995 + _t669*_t989 - _t671*_t996 - _t677*_t997 - _t682*_t997 - _t683*_t997 + _t687*_t757 + _t689*_t891 + _t697*_t895 + _t698*_t887 + _t700*_t894 + _t702*_t804 + _t988*_t992) - _t75*_t936 - _t75*_t955 - _t75*_t961 - _t775*_t930 - _t775*_t934 - _t775*_t951 - _t780*_t930 - _t780*_t934 - _t780*_t951 - _t826*_t911 - _t826*_t920 - _t828*_t911 - _t828*_t920 - _t829*_t926 - _t844*_t932 - _t844*_t942 - _t847*_t947 - _t867*_t972 - _t870*_t973 - _t896*_t975 - _t916*_t917 - _t917*_t925 - _t922*_t923 - _t931*_t940 - _t933*_t954 - _t937*_t938 - _t938*_t950 - _t956*_t957;
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc3[0]*_t109*_t1143 + 0.2e1*_hc3[0]*_t1115*_t193*_t766 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc7[0]*_t3*_t5 + 0.047272888888888885*_hc4[9]*_t1 + 0.026366444444444442*_hc5[9]*_hc7[0]*_t5*_t6 - _hc6[9]*_t70 + 0.052732888888888885*_hc7[0]*_t1076*_t3*_t5 - _t1077*_t1078 - _t1079*_t775 - _t1079*_t780 - _t1080*_t151 - _t1081*_t74 - _t1082*_t69 - _t1085*_t744 + (0.4e1 / 0.3e1)*_t1086*_t16*_t32*_t34*_t35*_t746*p->cam_omega*rs - _t1087*_t752 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1113*_t1114 - _t1135*_t704;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = -_hc0[1]*_t1181 - _hc0[1]*_t1183 + 0.2e1*_hc2[1]*_hc4[0]*_hc6[0]*_t1076*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[0]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[5]*_t6*_t71*_t9 + _hc2[1]*_hc4[9]*_hc6[0]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t1082*_t12*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[9]*_t12*_t71*_t9 + 0.2e1*_hc3[0]*_t109*_t1229 + 0.2e1*_hc3[0]*_t1115*_t193*_t824 + 0.2e1*_hc3[0]*_t1115*_t377*_t378*_t766 + 0.2e1*_hc3[0]*_t1143*_t193*_t194 + 0.2e1*_hc3[0]*_t1187*_t193*_t766 + 0.2e1*_hc3[1]*_t109*_t1143 + 0.2e1*_hc3[1]*_t1115*_t193*_t766 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[9]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[10]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[6]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[9]*_hc7[0]*_t3*_t5 + 0.047272888888888885*_hc4[10]*_t1 + 0.10546577777777777*_hc4[5]*_hc4[6]*_hc7[0]*_t3*_t5 - _hc4[6]*_t1156 + 0.052732888888888885*_hc5[1]*_hc7[0]*_t1076*_t5 + 0.026366444444444442*_hc5[10]*_hc7[0]*_t5*_t6 + 0.026366444444444442*_hc5[9]*_hc7[1]*_t5*_t6 - _hc6[1]*_t1160 - _hc6[10]*_t70 + 0.052732888888888885*_hc7[1]*_t1076*_t3*_t5 - _t107*_t1184 - _t107*_t1185 - _t1077*_t949 - _t1078*_t833 - _t1079*_t836 - _t1079*_t837 - _t1079*_t846 - _t1079*_t850 - _t1085*_t784 - _t1085*_t785 + (0.4e1 / 0.3e1)*_t1086*_t16*_t34*_t35*_t746*_t79*_t86*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t32*_t34*_t35*_t746*_t77*p->cam_omega*rs - _t1087*_t793 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t33*_t34*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t169*_t33*_t34*_t35*_t752*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t16*_t169*_t170*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t1114*_t1186 - _t1144*_t58 - _t1146*_t131 - _t1147*_t778 - _t1148*_t138 - _t1149*_t778 - _t1150*_t138 - _t1151*_t68 - _t1152*_t775 - _t1152*_t780 - _t1153*_t146 - _t1153*_t149 - _t1154*_t148 - _t1155*_t146 - _t1155*_t149 - _t1158*_t75 - _t1159*_t74 - _t1161*_t776 - _t1163*_t69 - _t1164*_t573 - _t1165*_t964 + (0.2e1 / 0.3e1)*_t1169*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1178*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1182*_t867 - _t1213*_t704 - _t771*_t825 - _t775*_t841 - _t780*_t841;
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = -_hc0[2]*_t1181 - _hc0[2]*_t1183 + 0.8e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[0]*_t71*_t738 + 0.8e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[5]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[9]*_hc6[0]*_t71*_t9 + 0.8e1*_hc2[1]*_hc4[0]*_hc4[5]*_hc4[6]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc6[0]*_t1076*_t68*_t71 + 0.4e1*_hc2[1]*_hc4[0]*_hc6[1]*_t1076*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[1]*_hc6[0]*_t1076*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[0]*_t1082*_t6*_t71 + 0.4e1*_hc2[1]*_hc4[1]*_hc6[5]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[9]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[10]*_hc6[0]*_t6*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[5]*_hc6[0]*_t6*_t71*_t783 + 0.4e1*_hc2[1]*_hc4[5]*_hc6[1]*_t6*_t71*_t738 + 0.4e1*_hc2[1]*_hc4[5]*_hc6[5]*_t6*_t68*_t71 + 0.4e1*_hc2[1]*_hc4[5]*_hc6[6]*_t6*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[6]*_hc6[0]*_t6*_t71*_t738 + 0.4e1*_hc2[1]*_hc4[6]*_hc6[5]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[9]*_hc6[0]*_t6*_t68*_t71 + 0.2e1*_hc2[1]*_hc4[9]*_hc6[1]*_t6*_t71*_t9 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t1163*_t12*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[1]*_t1082*_t12*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[10]*_t12*_t71*_t9 + (0.4e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t71*_t783 + (0.4e1 / 0.3e1)*_hc2[1]*_hc6[6]*_t12*_t71*_t738 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[9]*_t12*_t68*_t71 + 0.2e1*_hc2[2]*_hc4[0]*_hc6[0]*_t1076*_t71*_t9 + 0.2e1*_hc2[2]*_hc4[5]*_hc6[0]*_t6*_t71*_t738 + 0.2e1*_hc2[2]*_hc4[5]*_hc6[5]*_t6*_t71*_t9 + _hc2[2]*_hc4[9]*_hc6[0]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[0]*_t1082*_t12*_t71 + (0.2e1 / 0.3e1)*_hc2[2]*_hc6[5]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[9]*_t12*_t71*_t9 + 0.2e1*_hc3[0]*_t109*(_t1017*_t710*_t756 + _t1049*_t1325 + _t1051*_t1215 + _t1054*_t1319 - _t1061*_t1318 - _t1061*_t1327 + _t1062*_t1375 + _t1066*_t1377 + _t1071*_t1390 + _t1074*_t1220 + _t1075*_t1220 + _t110*_t1384*_t822 + _t112*_t1359 + _t1128*_t1381 + _t1129*_t457 - _t113*_t1375*_t997 + _t1137*_t907 + _t1190*_t444 + _t1190*_t457 + _t1190*_t459 - _t1214*_t873 + _t1214*_t875 + _t1216*_t226 + _t1219*_t907 - _t1220*_t1388 + _t1221*_t888 + _t1222*_t1389 + _t1223*_t1373 + _t1223*_t458 + _t1224*_t226 - _t1225*_t1394 + _t1225*_t469 + _t1225*_t897 + _t1226*_t723 + _t1227*_t888 + _t1228*_t464 + _t1309*_t707 - _t1311*_t446 - _t1311*_t453 - _t1312*_t446 - _t1312*_t453 - _t1313*_t1366 - _t1313*_t899 + _t1315*_t1366 + _t1315*_t899 + _t1317*_t1367 - _t1318*_t1368 - _t1318*_t1369 + _t1320*_t228 + _t1320*_t234 - _t1322*_t228 - _t1322*_t234 - _t1326*_t230 - _t1327*_t1368 + _t1329*_t819 + _t1334*_t1376 - _t1339*_t446 - _t1339*_t453 - _t1340*_t230 + _t1342*_t710 - _t1370*_t395 + _t1370*_t403 - _t1371*_t879 + _t1372*_t764 + _t1373*_t1374 + _t1377*_t722*_t818 + _t1378*_t1379 + _t1378*_t1380 - _t1382*_t898 - _t1382*_t902 - _t1383*_t202 + _t1383*_t206 - _t1385*_t719 + _t1387*_t898 + _t1387*_t902 + _t1391*_t908 - _t1392*_t450 - _t1393*_t202 + _t1393*_t206 + _t1395*_t1396 - _t1397*_t719 + _t241*(_t1296 + _t1358) + 0.4e1*_t816*_t900) + 0.2e1*_hc3[0]*_t1115*_t193*_t909 + 0.4e1*_hc3[0]*_t1115*_t377*_t378*_t824 + 0.2e1*_hc3[0]*_t1115*_t377*_t628*_t766 + 0.2e1*_hc3[0]*_t1115*_t378*_t615*_t616*_t766 + 0.2e1*_hc3[0]*_t1143*_t193*_t385 + 0.2e1*_hc3[0]*_t1143*_t194*_t377*_t378 + 0.4e1*_hc3[0]*_t1187*_t193*_t824 + 0.4e1*_hc3[0]*_t1187*_t377*_t378*_t766 + 0.4e1*_hc3[0]*_t1229*_t193*_t194 + 0.2e1*_hc3[0]*_t1305*_t193*_t766 + 0.4e1*_hc3[1]*_t109*_t1229 + 0.4e1*_hc3[1]*_t1115*_t193*_t824 + 0.4e1*_hc3[1]*_t1115*_t377*_t378*_t766 + 0.4e1*_hc3[1]*_t1143*_t193*_t194 + 0.4e1*_hc3[1]*_t1187*_t193*_t766 + 0.2e1*_hc3[2]*_t109*_t1143 + 0.2e1*_hc3[2]*_t1115*_t193*_t766 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[10]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[9]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[10]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[10]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[11]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[2]*_hc5[9]*_hc7[0]*_t5 + 0.63279466666666662*_hc4[0]*_hc4[5]*_hc5[5]*_hc7[0]*_t123*_t71 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[5]*_hc7[2]*_t5 + 0.21093155555555554*_hc4[0]*_hc4[5]*_hc5[6]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[7]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[0]*_hc4[6]*_hc5[5]*_hc7[1]*_t5 + 0.21093155555555554*_hc4[0]*_hc4[6]*_hc5[6]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[7]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[9]*_hc5[1]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[2]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[9]*_hc7[0]*_t123*_t3*_t71 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc7[2]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[10]*_hc7[0]*_t3*_t5 + 0.21093155555555554*_hc4[1]*_hc4[5]*_hc5[5]*_hc7[1]*_t5 + 0.21093155555555554*_hc4[1]*_hc4[5]*_hc5[6]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[1]*_hc4[6]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[9]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[9]*_hc7[1]*_t3*_t5 - _hc4[1]*_t1233*_t768 - _hc4[10]*_t121 - _hc4[10]*_t1236 - _hc4[10]*_t1259 + 0.047272888888888885*_hc4[11]*_t1 - _hc4[11]*_t548 + 0.10546577777777777*_hc4[2]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[2]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[2]*_t1268 + 0.21093155555555554*_hc4[5]*_hc4[6]*_hc5[1]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[5]*_hc4[6]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[5]*_hc4[7]*_hc7[0]*_t3*_t5 - _hc4[6]*_t1233*_t4 - _hc4[7]*_t1156 + 0.09454577777777777*_hc4[9]*_t11*_t123 - _hc4[9]*_t1260 - _hc4[9]*_t1267 + 0.10546577777777777*_hc5[1]*_hc7[1]*_t1076*_t5 - _hc5[10]*_hc7[0]*_t827 + 0.052732888888888885*_hc5[10]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[11]*_hc7[0]*_t5*_t6 + 0.052732888888888885*_hc5[2]*_hc7[0]*_t1076*_t5 + 0.15819866666666665*_hc5[9]*_hc7[0]*_t123*_t6*_t71 + 0.052732888888888885*_hc5[9]*_hc7[0]*_t134*_t5 - _hc5[9]*_hc7[1]*_t827 + 0.026366444444444442*_hc5[9]*_hc7[2]*_t5*_t6 - _hc6[0]*_t1163*_t148 - _hc6[10]*_t1239 - _hc6[10]*_t148*_t9 - _hc6[11]*_t70 - _hc6[2]*_t1160 - 0.4e1 / 0.3e1*_hc6[6]*_t839 - 0.4e1 / 0.9e1*_hc6[6]*_t949 - _hc6[7]*_t1240 + 0.31639733333333331*_hc7[0]*_t1076*_t123*_t3*_t71 + 0.10546577777777777*_hc7[0]*_t1235*_t3*_t5 + 0.052732888888888885*_hc7[2]*_t1076*_t3*_t5 - _t10*_t1076*_t1273 - _t107*_t1135*_t376 - _t1079*_t936 - _t1079*_t955 - _t1079*_t961 - _t1080*_t1248 - _t1081*_t1256 - _t1081*_t1266 - 0.4e1 / 0.3e1*_t1084*_t856 - _t1085*_t16*_t172 - _t1085*_t164*_t32 - _t1085*_t858 + (0.4e1 / 0.3e1)*_t1086*_t16*_t169*_t170*_t34*_t35*_t746*_t86*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t16*_t184*_t34*_t35*_t746*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t164*_t32*_t34*_t35*_t746*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t1086*_t34*_t35*_t746*_t77*_t79*_t86*p->cam_omega*rs - _t1087*_t866 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t33*_t34*_t35*_t866*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t16*_t33*_t34*_t340*_t343*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t33*_t34*_t340*_t35*_t576*_t577*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t33*_t34*_t343*_t35*_t587*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t164*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t169*_t33*_t34*_t35*_t77*_t793*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t33*_t34*_t340*_t343*_t35*_t752*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t16*_t169*_t33*_t34*_t35*_t352*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t16*_t170*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1112*_t164*_t33*_t34*_t35*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1112*_t169*_t170*_t33*_t34*_t35*_t77*p->cam_omega*rs - _t1113*_t974 - _t1114*_t1304 - _t1135*_t1302 - _t1144*_t122 - _t1145*_t1230 - _t1146*_t266 - _t1148*_t508 - _t1150*_t508 - _t1151*_t158 - _t1153*_t299 - _t1153*_t327 - _t1154*_t1247 - _t1154*_t1264 - _t1155*_t327 - _t1158*_t153 - _t1161*_t835 - _t1161*_t838 - _t1161*_t845 - _t1163*_t145 - _t1164*_t1278 - _t1165*_t1279*_t77 + (0.4e1 / 0.3e1)*_t1169*_t16*_t169*_t33*_t34*_t35*_t793*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t16*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t169*_t33*_t34*_t35*_t752*_t77*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1178*_t16*_t169*_t170*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1178*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t1182*_t1300 - _t1182*_t187*_t761 - _t1184*_t187 - _t1185*_t187 - _t1213*_t1306 - _t1231*_t826 - _t1231*_t828 - _t1232*_t499 - _t1232*_t514 - _t1234*_t499 - _t1234*_t514 - _t1235*_t843 - _t1238*_t139 - _t1241*_t836 - _t1241*_t837 - _t1241*_t846 - _t1241*_t850 - _t1242*_t775 - _t1242*_t780 - _t1243*_t525 - _t1243*_t544 - _t1244*_t775 - _t1244*_t780 - _t1245*_t1246 - _t1245*_t1261 - _t1249*_t546 - _t1250*_t68*_t75 - _t1251*_t146 - _t1251*_t149 - _t1252*_t153 - _t1253*_t557 - _t1254*_t836 - _t1254*_t837 - _t1254*_t846 - _t1254*_t850 - _t1255*_t775 - _t1255*_t780 - _t1257*_t525 - _t1257*_t544 - _t1258*_t775 - _t1258*_t780 - _t1262*_t1263 - _t1265*_t835 - _t1265*_t845 - _t1269*_t775 - _t1269*_t780 - _t1270*_t546 - _t1271*_t954 - _t1272*_t148 - _t1274*_t330 - _t1275*_t853 - _t1279*_t16*_t171*_t793 - _t1279*_t573*_t793 - _t1280*_t581 - _t1280*_t594 + (0.2e1 / 0.3e1)*_t1283*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs - _t1297*_t614 - _t1298*_t1300 - _t1299*_t761 - _t1301*_t761 - _t1303*_t896 - _t1307*_t191 + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(_t1293 + _t1296) - _t69*(_hc5[10]*_t1276 + _hc5[11]*_t67 + 0.9e1*_hc5[11] + _hc5[2]*_t1162 + 0.12e2*((_hc5[6]) * (_hc5[6])) + _hc5[7]*_t1277) - _t704*(_t1010*_t1017 + _t1011*_t1325 + _t1018*_t1198 - _t1021*_t1318 - _t1021*_t1327 + _t1022*_t1319 - _t1027*_t1318 - _t1027*_t1327 - _t1031*_t1318 - _t1031*_t1327 + 0.4e1*_t1032*_t887 + _t1036*_t1335 + _t1041*_t1351 + _t1044*_t1204 + _t1045*_t1204 + _t1121*_t894 + _t1129*_t425 - _t1189*_t873 + _t1189*_t875 + _t1190*_t392 + _t1190*_t425 + _t1190*_t427 + _t1199*_t197 + _t1202*_t894 - _t1204*_t1349 + _t1205*_t888 + _t1206*_t1350 + _t1207*_t1331 + _t1207*_t426 + _t1208*_t197 - _t1209*_t1362 + _t1209*_t440 + _t1209*_t882 + _t1210*_t685 + _t1211*_t888 + _t1212*_t434 + _t1309*_t659 - _t1311*_t404 - _t1311*_t421 - _t1312*_t404 - _t1312*_t421 - _t1313*_t1314 - _t1313*_t884 + _t1314*_t1315 + _t1315*_t884 + _t1316*_t1317 + _t1320*_t199 + _t1320*_t214 - _t1322*_t199 - _t1322*_t214 - _t1323*_t395 + _t1323*_t403 - _t1326*_t208 - _t1328*_t879 + _t1329*_t807 + _t1330*_t759 + _t1331*_t1332 + _t1333*_t1334 + _t1335*_t684*_t806 + _t1336*_t1337 + _t1336*_t1338 - _t1339*_t404 - _t1339*_t421 - _t1340*_t208 + _t1341*_t432 + _t1342*_t671 - _t1343*_t883 - _t1343*_t887 - _t1344*_t202 + _t1344*_t206 + _t1345*_t810*_t92 - _t1346*_t681 + _t1348*_t883 + _t1348*_t887 + _t1353*_t895 + _t1359*_t94 - _t1360*_t418 - _t1361*_t202 + _t1361*_t206 + _t1363*_t1364 - _t1365*_t681 + _t222*(_t1293 + _t1358) + 0.4e1*_t804*_t885) - 0.42186311111111108*_t768*_t914 - _t825*_t917;
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.4e1*_hc1[5]*_hc1[9]*_t16*_t32*_t34*_t35*_t746*p->cam_omega*rs + 0.2e1*_hc3[0]*_t109*_t1510 + 0.4e1*_hc3[0]*_t1115*_t1143*_t193 + 0.2e1*_hc3[0]*_t1115*_t1466*_t377*_t766 + 0.2e1*_hc3[0]*_t1469*_t193*_t766 + 0.052732888888888885*_hc4[0]*_hc4[12]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[9]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[9]*_hc5[5]*_hc7[0]*_t5 + 0.047272888888888885*_hc4[12]*_t1 - _hc4[12]*_t548 + 0.15819866666666665*_hc4[5]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[9]*_t1403 + 0.026366444444444442*_hc5[12]*_hc7[0]*_t5*_t6 + 0.15819866666666665*_hc5[5]*_hc7[0]*_t1076*_t5 - _hc6[12]*_t70 - _hc6[9]*_t1398 - _hc6[9]*_t847 - _t1081*_t775 - _t1081*_t780 - _t1082*_t956 - _t1084*_t1417 + 0.4e1*_t1086*_t16*_t34*_t35*_t746*_t752*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t1112*_t16*_t169*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t33*_t34*_t343*_t35*_t752*p->cam_omega*rs - _t1112*_t1426 - _t1114*_t1468 - _t1154*_t1400 - _t1179*_t1467 - _t1297*_t1465 - _t1399*_t775 - _t1399*_t780 - _t1402*_t151 - _t1405*_t69 - _t1406*_t1407 - _t1410*_t744 - _t1415*_t744 - _t1418*_t1420 + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1463*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1499*_t704;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = 0.4e1*_hc1[5]*_hc1[9]*_t16*_t34*_t35*_t746*_t79*_t86*p->cam_omega*rs + 0.4e1*_hc1[5]*_hc1[9]*_t32*_t34*_t35*_t746*_t77*p->cam_omega*rs + 0.6e1*_hc2[1]*_hc4[0]*_hc4[5]*_hc4[9]*_hc6[0]*_t71*_t9 + 0.6e1*_hc2[1]*_hc4[0]*_hc6[0]*_t1076*_t71*_t738 + 0.6e1*_hc2[1]*_hc4[0]*_hc6[5]*_t1076*_t71*_t9 + _hc2[1]*_hc4[12]*_hc6[0]*_t6*_t71*_t9 + 0.3e1*_hc2[1]*_hc4[5]*_hc6[0]*_t1082*_t6*_t71 + 0.6e1*_hc2[1]*_hc4[5]*_hc6[5]*_t6*_t71*_t738 + 0.3e1*_hc2[1]*_hc4[5]*_hc6[9]*_t6*_t71*_t9 + 0.3e1*_hc2[1]*_hc4[9]*_hc6[0]*_t6*_t71*_t738 + 0.3e1*_hc2[1]*_hc4[9]*_hc6[5]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t1405*_t71 + 0.2e1*_hc2[1]*_hc6[0]*_t1401*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[12]*_t12*_t71*_t9 + _hc2[1]*_hc6[5]*_t1082*_t12*_t71 + _hc2[1]*_hc6[9]*_t12*_t71*_t738 + 0.2e1*_hc3[0]*_t109*(-_t1054*_t1574 - _t1054*_t1575 - _t1054*_t1590 + _t1061*_t1474 + _t1064*_t1374 + _t112*_t1599 - _t1128*_t1616 + _t1139*_t1502*_t902 - _t1188*_t1614 + _t1217*_t1395 + 0.3e1*_t1220*_t1389 - _t1221*_t1591 + _t1223*_t1615 + _t1225*_t1507 + _t1225*_t1629 - _t1226*_t1382 + _t1226*_t1387 - _t1227*_t1591 + _t1228*_t1377 - _t1367*_t1590 - _t1370*_t978 + _t1374*_t1615 - _t1383*_t978 + _t1385*_t1502 + 0.3e1*_t1392*_t820 - _t1393*_t978 + _t1397*_t1502 + _t1495*_t228 + _t1495*_t234 + _t1500*_t228 + _t1500*_t234 + _t1501*_t446 + _t1501*_t453 + _t1504*_t816 - _t1509*_t1633 + _t1509*_t232 + _t1509*_t468 - _t1573*_t1614 + _t1578*_t230 + _t1579*_t230 - _t1581*_t1613 - _t1583*_t230 + _t1584*_t819 + _t1585*_t228 + _t1585*_t234 - _t1587*_t819 - _t1589*_t710 - _t1604*_t230 + _t1615*_t1617 + _t1618*_t898 + _t1618*_t902 + _t1619*_t1620 + _t1621*_t818 + _t1622*_t730 - _t1623*_t99 + _t1625*_t904 + _t1626*_t898 + _t1627*_t816 + _t1628*_t908 - _t1630*_t1631 + _t1632*_t818 + _t241*(-_t1555 - _t1598)) + 0.4e1*_hc3[0]*_t1115*_t1143*_t377*_t378 + 0.4e1*_hc3[0]*_t1115*_t1229*_t193 + 0.2e1*_hc3[0]*_t1115*_t1466*_t377*_t824 + 0.2e1*_hc3[0]*_t1115*_t1466*_t615*_t616*_t766 + 0.2e1*_hc3[0]*_t1115*_t1567*_t377*_t766 + 0.4e1*_hc3[0]*_t1143*_t1187*_t193 + 0.2e1*_hc3[0]*_t1187*_t1466*_t377*_t766 + 0.2e1*_hc3[0]*_t1469*_t193*_t824 + 0.2e1*_hc3[0]*_t1469*_t377*_t378*_t766 + 0.2e1*_hc3[0]*_t1510*_t193*_t194 + 0.2e1*_hc3[0]*_t1571*_t193*_t766 + 0.2e1*_hc3[1]*_t109*_t1510 + 0.4e1*_hc3[1]*_t1115*_t1143*_t193 + 0.2e1*_hc3[1]*_t1115*_t1466*_t377*_t766 + 0.2e1*_hc3[1]*_t1469*_t193*_t766 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[12]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[10]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[12]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[12]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[13]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[10]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[9]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[6]*_hc5[9]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[9]*_hc5[5]*_hc7[1]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[9]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[12]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[1]*_hc4[5]*_hc5[9]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[1]*_hc4[9]*_hc5[5]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[10]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[10]*_t1403 - _hc4[12]*_t1511 + 0.047272888888888885*_hc4[13]*_t1 - _hc4[13]*_t548 + 0.31639733333333331*_hc4[5]*_hc4[6]*_hc5[5]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[5]*_hc4[9]*_hc5[1]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[5]*_hc4[9]*_hc7[1]*_t3*_t5 + 0.15819866666666665*_hc4[6]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[9]*_t924 - _hc4[9]*_t943 - _hc5[12]*_hc7[0]*_t1512 + 0.026366444444444442*_hc5[12]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[13]*_hc7[0]*_t5*_t6 + 0.15819866666666665*_hc5[5]*_hc7[1]*_t1076*_t5 + 0.15819866666666665*_hc5[6]*_hc7[0]*_t1076*_t5 - _hc6[0]*_t1405*_t776 - _hc6[1]*_t1529 - _hc6[10]*_t1398 - _hc6[10]*_t847 - _hc6[12]*_t1515 - _hc6[12]*_t776*_t9 - _hc6[13]*_t70 - _hc6[9]*_t839 - _t1081*_t836 - _t1081*_t837 - _t1081*_t846 - _t1081*_t850 + 0.4e1*_t1086*_t16*_t169*_t170*_t34*_t35*_t746*_t752*p->cam_omega*rs + 0.4e1*_t1086*_t16*_t34*_t35*_t746*_t79*_t793*p->cam_omega*rs + 0.4e1*_t1086*_t34*_t35*_t746*_t752*_t77*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t1112*_t16*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t1112*_t169*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t1178*_t16*_t169*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t33*_t34*_t343*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t33*_t34*_t35*_t576*_t577*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t33*_t34*_t343*_t35*_t752*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1540*_t16*_t33*_t34*_t343*_t35*_t752*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1112*_t1169*_t16*_t169*_t33*_t34*_t35*p->cam_omega*rs - _t1112*_t1535*_t171 - _t1112*_t573*_t963 - _t1114*_t1570 - _t1135*_t1559 - 0.31639733333333331*_t1145*_t771 - _t1157*_t949 - _t1159*_t775 - _t1159*_t780 - _t1161*_t781 - _t1161*_t939 - _t1163*_t1530 - _t1163*_t956 - _t1165*_t1532*_t16 - _t1169*_t1420*_t169 + (0.2e1 / 0.3e1)*_t1169*_t1425*_t16*_t33*_t34*_t343*_t35*_t752*p->cam_omega*rs - _t1178*_t1426 - _t1179*_t1307 - _t1182*_t1467 - _t1232*_t912 - _t1234*_t912 - _t1238*_t946 - _t1245*_t937 - _t1245*_t950 - _t1249*_t1400 - _t1265*_t781 - _t1265*_t939 - _t1270*_t1400 - _t1298*_t1467 - _t1399*_t836 - _t1399*_t837 - _t1399*_t846 - _t1399*_t850 - _t1405*_t1527 - _t1406*_t953 - _t1410*_t784 - _t1410*_t785 - _t1415*_t784 - _t1415*_t785 - _t1418*_t1535*_t793 - _t1420*_t1536 + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t33*_t34*_t35*_t793*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1437*_t16*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1437*_t169*_t33*_t34*_t35*_t752*_t77*p->cam_omega*rs - _t146*_t1516 + (0.2e1 / 0.3e1)*_t1463*_t16*_t169*_t170*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1463*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t149*_t1516 - _t1499*_t1568 - _t1499*_t1569 - _t1513*_t1514 - _t1513*_t778 - _t1517*_t75 - _t1518*_t834 - _t1519*_t775 - _t1519*_t780 - _t1520*_t932 - _t1520*_t942 - _t1521*_t1522 - _t1521*_t1525 - _t1523*_t781 - _t1524*_t775 - _t1524*_t780 - _t1526*_t948 - _t1528*_t75 - _t1532*_t573*_t752 - _t1533*_t793 - _t1534*_t752*_t963 + (0.2e1 / 0.3e1)*_t1544*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs - _t1556*_t1557*_t761 - _t1557*_t1563 - _t1558*_t613 - _t1560*_t1563 - _t1561*_t761 - _t1562*_t867 - _t1564*_t867 - _t1565*_t1566 + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t1553 - _t1555) - _t69*(_hc5[10]*_t1404 + _hc5[12]*_t1531 + _hc5[13]*_t67 + 0.9e1*_hc5[13] + _hc5[9]*_t962) - _t704*(-_t1022*_t1574 - _t1022*_t1575 - _t1022*_t1590 + _t1031*_t1474 + _t1034*_t1332 + _t1131*_t1483*_t887 - _t1188*_t1572 + _t1200*_t1363 + 0.3e1*_t1204*_t1350 - _t1205*_t1591 + _t1207*_t1582 + _t1209*_t1496 + _t1209*_t1608 - _t1210*_t1343 + _t1210*_t1348 - _t1211*_t1591 + _t1212*_t1335 - _t1310*_t1341 - _t1316*_t1590 - _t1323*_t978 + _t1332*_t1582 - _t1344*_t978 + _t1346*_t1483 + 0.3e1*_t1360*_t808 - _t1361*_t978 + _t1365*_t1483 - _t1473*_t1581 + _t1485*_t804 + _t1495*_t199 + _t1495*_t214 - _t1498*_t1612 + _t1498*_t212 + _t1498*_t439 + _t1500*_t199 + _t1500*_t214 + _t1501*_t404 + _t1501*_t421 - _t1572*_t1573 + _t1578*_t208 + _t1579*_t208 + _t1582*_t1588 - _t1583*_t208 + _t1584*_t807 + _t1585*_t199 + _t1585*_t214 - _t1587*_t807 - _t1589*_t671 + _t1592*_t883 + _t1592*_t887 + _t1593*_t1594 + _t1595*_t806 + _t1599*_t94 + _t1600*_t692 - _t1601*_t99 + _t1603*_t890 - _t1604*_t208 + _t1605*_t883 + _t1606*_t804 + _t1607*_t895 - _t1609*_t1610 + _t1611*_t806 + _t222*(-_t1553 - _t1598));
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = (0.16e2 / 0.3e1)*_hc1[12]*_hc1[5]*_t16*_t32*_t34*_t35*_t746*p->cam_omega*rs + 0.16e2*_hc1[5]*_hc1[9]*_t16*_t34*_t35*_t746*_t752*_t79*p->cam_omega*rs + 0.2e1*_hc3[0]*_t109*(_t1054*_t1733 + _t112*_t1726 + _t112*_t1756 + _t1128*_t1759 + 0.6e1*_t1141*_t1503 + 0.6e1*_t1226*_t1374 + 0.8e1*_t1226*_t1617 + 0.3e1*_t1226*_t1618 + _t1228*_t1764 + _t1384*_t1630 + _t1509*_t1712 + _t1509*_t1766 + _t1613*_t1722 + _t1614*_t1727 + _t1614*_t1729 + _t1620*_t1762 + _t1622*_t1760 + _t1623*_t1734 + _t1624*_t1757 + _t1630*_t1763 + _t1723*_t819 + _t1732*_t819 + _t1743*_t230 + _t1745*_t1761 + _t1746*_t819 + _t1757*_t1758 + _t1765*_t908 + _t241*(_t1704 + _t1755)) + 0.6e1*_hc3[0]*_t1115*_t1143*_t1466*_t377 + 0.2e1*_hc3[0]*_t1115*_t1466*_t1706*_t615*_t766 + 0.6e1*_hc3[0]*_t1115*_t1510*_t193 + 0.2e1*_hc3[0]*_t1115*_t1713*_t377*_t766 + 0.6e1*_hc3[0]*_t1143*_t1469*_t193 + 0.4e1*_hc3[0]*_t1466*_t1469*_t377*_t766 + 0.2e1*_hc3[0]*_t1717*_t193*_t766 + 0.21093155555555554*_hc4[0]*_hc4[12]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[14]*_hc7[0]*_t3*_t5 + 0.21093155555555554*_hc4[0]*_hc4[5]*_hc5[12]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[9]*_hc5[9]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[12]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[12]*_hc4[5]*_t538 + 0.047272888888888885*_hc4[14]*_t1 - _hc4[14]*_t548 + 0.63279466666666662*_hc4[5]*_hc4[9]*_hc5[5]*_hc7[0]*_t5 + 0.026366444444444442*_hc5[14]*_hc7[0]*_t5*_t6 + 0.31639733333333331*_hc5[9]*_hc7[0]*_t1076*_t5 - 0.4e1 / 0.9e1*_hc6[12]*_t1078 - 0.4e1 / 0.3e1*_hc6[12]*_t847 - _hc6[14]*_t70 - _hc6[5]*_t1405*_t1641 + 0.15819866666666665*_hc7[0]*_t1634*_t3*_t5 - 0.8e1*_t1080*_t1154 - _t1081*_t1518 - 0.4e1*_t1084*_t1112*_t965 - 0.4e1*_t1084*_t1650*_t752 + 0.8e1*_t1086*_t1094*_t16*_t169*_t34*_t35*_t746*_t752*p->cam_omega*rs + 0.8e1*_t1086*_t1112*_t16*_t34*_t35*_t746*_t79*p->cam_omega*rs + 0.2e1*_t1094*_t1112*_t1425*_t16*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t1660*_t33*_t34*_t35*_t577*_t752*p->cam_omega*rs + 0.2e1*_t1094*_t1463*_t16*_t169*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t1665*_t33*_t34*_t343*_t35*_t752*p->cam_omega*rs + 0.2e1*_t1112*_t1437*_t16*_t169*_t33*_t34*_t35*p->cam_omega*rs - 0.16e2 / 0.3e1*_t1112*_t1650*_t742 - _t1114*_t1716 - _t1135*_t1707 - _t1135*_t1714 - _t1161*_t1639 - _t1161*_t1640 - _t1250*_t1406 - _t1265*_t1639 - _t1265*_t1640 - _t1274*_t1526 - 0.4e1 / 0.3e1*_t1405*_t956 - _t1408*_t1649*_t740*_t752 - 0.16e2*_t1411*_t1413*_t752*_t965 + (0.4e1 / 0.3e1)*_t1425*_t1437*_t16*_t33*_t34*_t343*_t35*_t752*p->cam_omega*rs - _t1437*_t1653*_t169 + 0.16e2*_t1451*_t16*_t1644*_t32*_t34*_t35*p->cam_omega*rs - _t1463*_t1649*_t742 - _t1499*_t1715 - _t1517*_t1638 - _t1528*_t1638 - _t1558*_t1705 - _t1566*_t1711 + 0.4e1*_t16*_t1645*_t32*_t34*_t35*_t746*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t1677*_t169*_t33*_t34*_t35*_t752*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(_t1701 + _t1704) - _t1634*_t305 - _t1635*_t775 - _t1635*_t780 - _t1636*_t775 - _t1636*_t780 - _t1637*_t775 - _t1637*_t780 - _t1642*_t1643 - 0.24e2*_t1648*_t744 - _t1652*_t1653 - _t1709*_t761 - _t69*(0.24e2*_hc5[12]*_hc5[5] + _hc5[14]*_t67 + 0.9e1*_hc5[14] + 0.18e2*((_hc5[9]) * (_hc5[9]))) - _t704*(_t1022*_t1733 + 0.6e1*_t1133*_t1484 + 0.6e1*_t1210*_t1332 + 0.8e1*_t1210*_t1588 + 0.3e1*_t1210*_t1592 + _t1212*_t1749 + _t1341*_t1735 + _t1345*_t1609 + _t1473*_t1722 + _t1498*_t1710 + _t1498*_t1751 + _t1572*_t1727 + _t1572*_t1729 + _t1594*_t1747 + _t1600*_t1736 + _t1601*_t1734 + _t1602*_t1730 + _t1609*_t1748 + _t1723*_t807 + _t1726*_t94 + _t1730*_t1731 + _t1732*_t807 + _t1743*_t208 + _t1744*_t1745 + _t1746*_t807 + _t1750*_t895 + _t1756*_t94 + _t222*(_t1701 + _t1755));
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc4[15]*_t2 + _hc4[15]*_t63 + _hc5[15]*_t60 - _hc6[15]*_t70 - _t1767*_t69 - _t1768*_t74 + _t1774*_t603 - _t1782*_t704 + _t1786*_t244 + _t40;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc4[15]*_t1511 + _hc4[15]*_t1789 + _hc4[15]*_t1794 + _hc4[15]*_t318 + _hc4[16]*_t2 + _hc4[16]*_t63 + _hc5[15]*_t1790 + _hc5[16]*_t60 - _hc6[15]*_t1515 - _hc6[16]*_t70 - _t1512*_t1787 - _t1514*_t1795 - _t1522*_t1768 - _t1525*_t1768 - _t1527*_t1767 - _t1568*_t1782 - _t1569*_t1782 + _t1774*_t1802 + _t1774*_t1807 + _t1786*_t1808 + _t1786*_t1809 + _t1787*_t1788 + _t1791*_t1792 - _t1795*_t778 + _t1796*_t1797 - _t1796*_t776 + _t1797*_t1798 - _t1798*_t776 - _t1799*_t74 - _t1800*_t69 + _t1806*_t603 - _t1820*_t704 + _t1829*_t244 + _t78 + _t89;
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_hc0[2]*_t1889 + _hc2[2]*_t1865 + _hc4[15]*_t125 - _hc4[15]*_t1260 - _hc4[15]*_t1267 + _hc4[15]*_t1847 + _hc4[15]*_t1851 - _hc4[15]*_t851 - _hc4[16]*_t121 - _hc4[16]*_t1236 - _hc4[16]*_t1259 + _hc4[16]*_t1846 + _hc4[16]*_t1868 + _hc4[17]*_t2 + _hc4[17]*_t63 + _hc5[15]*_t1841 + _hc5[16]*_t1840 + _hc5[17]*_t60 - _hc6[16]*_t1239 - _hc6[17]*_t70 - _hc6[2]*_t1852 + _hc7[2]*_t1839 + _t10*_t1866*_t1867 - _t122*_t1830 + _t127*_t1835 + _t127*_t1838 - _t1302*_t1782 - _t1306*_t1820 + _t133*_t1831 + _t133*_t1832 - _t137*_t1843 - _t139*_t1848 + _t140*_t1835 + _t140*_t1838 - _t145*_t1800 - _t146*_t1858 + _t146*_t1861 + _t147*_t1854 + _t147*_t1855 + _t147*_t1862 + _t147*_t1870 - _t148*_t1854 - _t148*_t1855 - _t148*_t1862 - _t148*_t1870 - _t149*_t1858 + _t149*_t1861 - _t158*_t1869 + _t165 + _t168 + _t173 + _t1774*_t1874 + _t1774*_t1886 + _t1774*_t1888 + _t1786*_t1892 + _t1787*_t1850 + _t1792*_t1833 + _t1796*_t1856 + _t1796*_t1860 - _t1796*_t835 - _t1796*_t838 - _t1796*_t845 + _t1798*_t1856 + _t1798*_t1860 - _t1798*_t835 - _t1798*_t838 - _t1798*_t845 + _t1806*_t1876 + _t1806*_t1879 + _t1829*_t1895 + _t1829*_t390 - _t1831*_t827 - _t1832*_t827 + _t1834*_t267 + _t1834*_t484 + _t1836*_t259 - _t1836*_t266 - _t1844*_t499 - _t1844*_t514 - _t1849*_t508 - _t1853*_t525 - _t1853*_t544 - _t1857*_t840 + _t186 - _t1863*_t292 - _t1864*_t74 - _t187*_t1891 - _t1871*_t327 - _t1873*_t69 + _t1877*_t1878 + _t1885*_t603 + _t1890*_t610 - _t1893*_t376 + _t1894*_t609 + _t1894*_t619 - _t1896*_t388 - _t1920*_t704 + _t1931*_t244;
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = -_hc0[3]*_t1889 + _hc2[3]*_t1865 + _hc3[1]*_t1786*_t2014 + _hc3[1]*_t1786*_t2015 + _hc3[1]*_t1829*_t605 + _hc3[3]*_t109*_t1890 + _hc4[1]*_hc4[17]*_t271 + _hc4[1]*_t1787*_t288 + _hc4[15]*_hc4[3]*_t1793 + 0.6e1*_hc4[15]*_t134*_t1988 + 0.2836373333333333*_hc4[15]*_t473 - _hc4[15]*_t507*_t945 + 0.20e2*_hc4[15]*_t563 - _hc4[15]*_t910 - _hc4[15]*_t928 - _hc4[15]*_t944 - _hc4[15]*_t958 - _hc4[16]*_t246 + _hc4[16]*_t253 + 0.3e1*_hc4[16]*_t320 - _hc4[16]*_t960 - _hc4[17]*_t245 + 0.3e1*_hc4[17]*_t318 - _hc4[17]*_t921 - _hc4[17]*_t941 + _hc4[18]*_t2 - _hc4[18]*_t548 + _hc4[18]*_t63 + _hc4[2]*_t1950 - _hc4[2]*_t1978 + _hc4[2]*_t1983 + _hc4[3]*_t1836*_t62 + _hc5[15]*_t273 + _hc5[16]*_t260*_t7 + _hc5[17]*_t262 + _hc5[18]*_t60 - _hc6[17]*_t929 - _hc6[18]*_t70 - _hc6[2]*_t1857 - _hc6[3]*_t1852 + _hc7[3]*_t1839 + _t109*_t1829*_t369 + _t126*_t1951 + _t1278*_t1806*_t336 + _t128*_t1934 - _t131*_t1934 + _t132*_t1951 + _t142*_t1956*_t285 - _t146*_t1864 + _t146*_t1965 + _t146*_t1972 + _t146*_t1976 - _t149*_t1864 + _t149*_t1965 + _t149*_t1972 + _t149*_t1976 + _t150*_t1854 + _t150*_t1855 + _t150*_t1862 + _t150*_t1870 - _t153*_t1854 - _t153*_t1855 - _t153*_t1862 - _t153*_t1870 + _t164*_t1878*_t336 + _t171*_t1806*_t569*_t77 + _t172*_t1997 - _t1768*_t562 + _t1774*_t341*_t578 + _t1774*_t588 + _t1774*_t593 - _t1782*_t621 + _t1786*_t195*_t369 + _t1786*_t623 + _t1787*_t248*_t283*_t6 + _t1796*_t1963 - _t1796*_t1967 + _t1796*_t1968 + _t1796*_t1973 + _t1796*_t1974 + _t1796*_t1979 - _t1796*_t298 - _t1796*_t930 - _t1796*_t934 - _t1796*_t951 + _t1798*_t1963 - _t1798*_t1967 + _t1798*_t1968 + _t1798*_t1973 + _t1798*_t1974 + _t1798*_t1979 - _t1798*_t298 - _t1798*_t930 - _t1798*_t934 - _t1798*_t951 - _t1799*_t294 - _t1799*_t299 - _t1799*_t327 - _t1820*_t368*_t91 - _t1820*_t625 - _t1820*_t630 - _t1830*_t471 + _t1831*_t1939 + _t1831*_t280 - _t1831*_t911 - _t1831*_t920 + _t1832*_t1939 + _t1832*_t263 + _t1832*_t280 - _t1832*_t911 - _t1832*_t920 + _t1834*_t482 + _t1834*_t500 + _t1835*_t255 + _t1835*_t257 + _t1835*_t268 - _t1836*_t498 + _t1838*_t255 + _t1838*_t257 + _t1838*_t268 - _t1844*_t483 - _t1848*_t926 - _t1849*_t510 + _t185*_t1997 - _t1853*_t523 + _t1854*_t1969 - _t1854*_t295 - _t1854*_t326 + _t1855*_t1969 - _t1855*_t295 - _t1855*_t326 + _t1862*_t1969 - _t1862*_t295 - _t1862*_t326 - _t1863*_t947 - _t1869*_t311 + _t1870*_t1969 - _t1870*_t295 - _t1870*_t326 - _t1873*_t322 + _t1885*_t336*_t573 + _t1885*_t589 - _t1891*_t368 - _t1893*_t633 - _t1893*_t972 + _t1894*_t194*_t618 - _t1896*_t973 - _t190*_t2016 - _t1920*_t631 - _t1920*_t975 + 0.6e1*_t1931*_t381 + _t1931*_t632 + _t1932*_t1933 + _t1932*_t1935 - _t1933*_t918 - _t1935*_t918 + _t1936*_t479 + _t1937*_t256 + _t1938*_t258 + _t1938*_t269 + _t194*_t2017 + _t1941*_t916 + _t1941*_t925 + _t1942*_t488 + _t1943*_t258 + _t1943*_t269 - _t1944*_t267 - _t1944*_t484 - _t1945*_t926 - _t1946*_t264 - _t1946*_t274 - _t1947*_t278 - _t1947*_t282 - _t1947*_t493 - _t1948*_t264 - _t1948*_t274 - _t1949*_t916 - _t1949*_t925 - _t1952*_t923 - _t1954*_t277 - _t1955*_t511 + _t1956*_t4*_t515 + _t1957*_t288 + _t1958*_t73 - _t1958*_t75 - _t1959*_t307 - _t1959*_t940 - _t1960*_t932 - _t1960*_t942 + _t1961*_t1962 + _t1961*_t1990 - _t1962*_t933 - _t1964*_t932 - _t1964*_t942 + _t1966*_t73 - _t1966*_t75 + _t1971*_t293 - _t1977*_t299 - _t1977*_t327 - _t1980*_t549 + _t1981*_t315*_t328 + 0.6e1*_t1984*_t555 - _t1984*_t959 - _t1985*_t292 - _t1986*_t534 - _t1986*_t554 + _t1987*_t299 + _t1987*_t327 - _t1989*_t556 - _t1990*_t933 + _t1991*_t73 - _t1991*_t75 - _t1992*_t957 + _t1993*_t73 - _t1993*_t75 + _t1995*_t334 + _t1996*_t332*_t79 + _t1998*_t1999 + _t1998*_t2001 + _t1999*_t2000 + _t2000*_t2001 + _t2005*_t352 - _t2013*_t376 - _t2013*_t384 + _t2014*_t2018 + _t2015*_t2018 + _t2019*_t634 + _t244*(_t1000*_t2063 - _t1020*_t2069 + _t1024*_t2069 + _t1025*_t2069 - _t1026*_t1826 - _t1047*_t2027 - _t1048*_t1777 - _t1049*_t2041 + _t1050*_t2043 - _t1052*_t2064 - _t1053*_t1923 - _t1053*_t2067 + _t1055*_t1925 + _t1056*_t1923 + _t1056*_t2067 + _t1057*_t1923 + _t1057*_t2067 + _t1059*_t1823 + _t1063*_t2072 + _t1065*_t2073 + _t1067*_t1926 - _t1068*_t1929 - _t1070*_t1928 - _t1072*_t1825*_t464 + _t1073*_t2072 + _t1074*_t1928 + _t1075*_t1928 + 0.3e1*_t1396*_t2064 + _t1778*_t725 + _t1823*_t448 + _t1823*_t737 - _t1826*_t414 + _t1921*_t443 + _t1922*_t443 - _t1924*_t398 + _t1924*_t400 - _t1924*_t408 + _t1929*_t456 + _t1929*_t735 + _t1930*_t732 + _t2022*_t444 + _t2022*_t457 + _t2022*_t459 + _t2023*_t445 + _t2023*_t452 + _t2024*_t229 - _t2025*_t229 - _t2028*_t709 - _t2029*_t445 - _t2029*_t452 + _t2030*_t229 + _t2031*_t707 + _t2032*_t710 - _t2033*_t705 - _t2033*_t715 - _t2033*_t720 - _t2033*_t721 - _t2034*_t446 - _t2034*_t453 - _t2035*_t230 + _t2036*_t711 + _t2038*_t446 + _t2038*_t453 + _t2039*_t228 + _t2039*_t234 - _t2044*_t453 - _t2063*_t695 + _t2065*_t402 + _t2066*_t2074 - _t2066*_t451 + _t2068*_t723 - _t2068*_t726 - _t2070*_t726 + _t2071*_t727 + _t2075*_t466 + _t2076*_t2077 + _t241*(_t2012 + _t2062)) + _t333 + _t342*_t343*_t88 + _t348 + _t354 + _t367 + _t603*(_t2010 + _t2012) - _t69*(_hc5[17]*_t310 + _hc5[18]*_t67 + 0.9e1*_hc5[18] + _hc5[2]*_t1994 + _hc5[3]*_t1872) - _t704*(_t1000*_t1909 - _t1009*_t2040 - _t1011*_t2041 + _t1014*_t2043 - _t1019*_t2045 - _t1020*_t2053 + _t1023*_t1913 + _t1024*_t2053 + _t1025*_t2053 - _t1026*_t1817 + _t1029*_t1814 + _t1033*_t2056 + _t1035*_t2057 + _t1037*_t1914 - _t1038*_t1918 - _t1040*_t1916 - _t1042*_t1816*_t434 + _t1043*_t2056 + _t1044*_t1916 + _t1045*_t1916 + 0.3e1*_t1364*_t2045 + _t1778*_t687 + _t1814*_t416 + _t1814*_t702 - _t1817*_t414 + _t1905*_t391 + _t1908*_t391 - _t1909*_t695 - _t1911*_t2046 + _t1911*_t2049 + _t1911*_t2050 - _t1912*_t398 + _t1912*_t400 - _t1912*_t408 + _t1918*_t424 + _t1918*_t700 + _t1919*_t697 + _t199*_t2039 + _t2022*_t392 + _t2022*_t425 + _t2022*_t427 + _t2023*_t396 + _t2023*_t420 + _t2024*_t203 - _t2025*_t203 - _t2027*_t992 - _t2028*_t669 - _t2029*_t396 - _t2029*_t420 + _t203*_t2030 + _t2031*_t659 + _t2032*_t671 - _t2033*_t638 - _t2033*_t677 - _t2033*_t682 - _t2033*_t683 - _t2034*_t404 - _t2034*_t421 - _t2035*_t208 + _t2036*_t672 + _t2038*_t404 + _t2038*_t421 + _t2039*_t214 - _t2044*_t421 - _t2046*_t2051 + _t2047*_t402 + _t2048*_t2058 - _t2048*_t419 + _t2049*_t2051 + _t2050*_t2051 + _t2052*_t685 - _t2052*_t688 - _t2054*_t688 + _t2055*_t689 + _t2059*_t437 + _t2060*_t2061 + _t222*(_t2010 + _t2062));
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc3[0]*_t109*_t2112 + 0.2e1*_hc3[0]*_t1115*_t1786*_t193 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[19]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[5]*_hc7[0]*_t3*_t5 + 0.047272888888888885*_hc4[19]*_t1 + 0.026366444444444442*_hc5[19]*_hc7[0]*_t5*_t6 - _hc6[15]*_t773 - _hc6[19]*_t70 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs - _t1303*_t1782 - _t151*_t2079 - _t16*_t2084 + (0.2e1 / 0.3e1)*_t16*_t2091*_t33*_t34*_t35*_t79*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t752*_t79*p->cam_omega - _t1767*_t2078 - _t1767*_t774 - _t1871*_t775 - _t1871*_t780 - _t2080*_t74 - _t2081*_t847 - _t2082*_t69 - _t2085*_t743 - _t2104*_t704;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = -_hc0[1]*_t2146 + 0.2e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[0]*_t71*_t9 + _hc2[1]*_hc4[15]*_hc6[0]*_t6*_t71*_t738 + _hc2[1]*_hc4[15]*_hc6[5]*_t6*_t71*_t9 + _hc2[1]*_hc4[19]*_hc6[0]*_t6*_t71*_t9 + _hc2[1]*_hc4[5]*_hc6[0]*_t1767*_t6*_t71 + _hc2[1]*_hc4[5]*_hc6[15]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t2082*_t71 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[15]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[19]*_t12*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t1767*_t71 + 0.2e1*_hc3[0]*_t109*_t2160 + 0.2e1*_hc3[0]*_t1115*_t1786*_t377*_t378 + 0.2e1*_hc3[0]*_t1115*_t1829*_t193 + 0.2e1*_hc3[0]*_t1187*_t1786*_t193 + 0.2e1*_hc3[0]*_t193*_t194*_t2112 + 0.2e1*_hc3[1]*_t109*_t2112 + 0.2e1*_hc3[1]*_t1115*_t1786*_t193 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[19]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[5]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[16]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[19]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[19]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[20]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[15]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[16]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[6]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[15]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[19]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[1]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[15]*_hc4[6]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[16]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[19]*_t1511 + 0.047272888888888885*_hc4[20]*_t1 - _hc4[20]*_t548 + 0.026366444444444442*_hc5[19]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[20]*_hc7[0]*_t5*_t6 - _hc6[16]*_t773 - _hc6[19]*_t1515 - _hc6[20]*_t70 - _hc6[6]*_t1852 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t1806*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t1774*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t169*_t1774*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1169*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs - _t1182*_t1893 - _t1298*_t1893 - _t1303*_t1820 - _t151*_t2128 - _t151*_t2129 - _t1512*_t2115 - _t1514*_t2116 - _t1522*_t2080 - _t1525*_t2080 - _t1527*_t2082 - _t1568*_t2104 - _t1569*_t2104 + (0.2e1 / 0.3e1)*_t16*_t169*_t170*_t2091*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t170*_t33*_t34*_t35*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t2145*_t33*_t34*_t35*_t79*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*_t793*p->cam_omega - _t1796*_t2120 - _t1796*_t2125 - _t1798*_t2120 - _t1798*_t2125 - _t1800*_t2078 - _t1800*_t774 - _t1806*_t966 - _t1844*_t2113 - _t1854*_t777 - _t1863*_t953 - _t1869*_t783 - _t1871*_t836 - _t1871*_t837 - _t1871*_t850 - _t1878*_t857 - _t1989*_t847 - _t2079*_t2121 - _t2079*_t2127 - _t2081*_t839 - _t2084*_t77 + (0.2e1 / 0.3e1)*_t2091*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t2114*_t771 - _t2116*_t778 - _t2117*_t772 - _t2118*_t2119 - _t2119*_t2126 - _t2122*_t776 - _t2123*_t75 - _t2124*_t775 - _t2124*_t780 - _t2130*_t778 - _t2132*_t75 - _t2133*_t776 - _t2134*_t69 - _t2135*_t87 - _t2136*_t573 - _t2157*_t704 + (0.2e1 / 0.3e1)*_t33*_t34*_t35*_t752*_t77*_t79*p->cam_omega;
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = -_hc0[2]*_t2146 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[15]*_hc6[0]*_t71*_t738 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[15]*_hc6[5]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[19]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[0]*_t1767*_t71 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[1]*_hc4[5]*_hc6[15]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[0]*_t68*_t71 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[1]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[6]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[16]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[1]*_hc4[15]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[0]*_t2082*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[15]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[19]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[1]*_hc6[5]*_t1767*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[0]*_t6*_t71*_t783 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[1]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[5]*_t6*_t68*_t71 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[6]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[16]*_hc6[0]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[16]*_hc6[5]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[0]*_t6*_t68*_t71 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[1]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[20]*_hc6[0]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[0]*_t1800*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[1]*_t1767*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[15]*_t6*_t68*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[16]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[6]*_hc6[0]*_t1767*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[6]*_hc6[15]*_t6*_t71*_t9 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t2134*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[1]*_t12*_t2082*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[15]*_t12*_t71*_t783 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[16]*_t12*_t71*_t738 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[19]*_t12*_t68*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[20]*_t12*_t71*_t9 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t1800*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[6]*_t12*_t1767*_t71 + 0.2e1*_hc2[2]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[0]*_t71*_t9 + _hc2[2]*_hc4[15]*_hc6[0]*_t6*_t71*_t738 + _hc2[2]*_hc4[15]*_hc6[5]*_t6*_t71*_t9 + _hc2[2]*_hc4[19]*_hc6[0]*_t6*_t71*_t9 + _hc2[2]*_hc4[5]*_hc6[0]*_t1767*_t6*_t71 + _hc2[2]*_hc4[5]*_hc6[15]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[0]*_t12*_t2082*_t71 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[15]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[19]*_t12*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[2]*_hc6[5]*_t12*_t1767*_t71 + 0.2e1*_hc3[0]*_t109*(_t1017*_t2274 + _t1049*_t2246 + _t1051*_t1925 - _t1054*_t1907 - _t1054*_t2243 + _t1054*_t2255 + _t1061*_t2242 - _t1061*_t2252 + _t1062*_t2288 + _t1074*_t2159 + _t1075*_t2159 + _t110*_t2071*_t903 + _t112*_t2259 + _t1214*_t1900 - _t1214*_t1902 - _t1218*_t1825*_t719 + _t1219*_t1929 - _t1310*_t2273 - _t1313*_t2063 + _t1315*_t2063 - _t1367*_t2232 + _t1368*_t2242 - _t1368*_t2252 + _t1369*_t2242 - _t1369*_t2252 + _t1372*_t1784 + _t1373*_t2279 + _t1373*_t2281 + _t1377*_t1926 + _t1377*_t2076 + _t1377*_t2282 + _t1378*_t2073 + _t1379*_t2278 + _t1381*_t2093 - _t1382*_t1923 - _t1382*_t2067 + _t1387*_t1923 + _t1387*_t2067 - _t1388*_t2159 + _t1389*_t1928 + _t1391*_t1930 - _t1394*_t2158 + _t1396*_t2291 - _t1826*_t2251 + _t1826*_t2253 + _t1900*_t899 - _t1902*_t899 - _t1923*_t2275 - _t1923*_t2280 - _t1924*_t873 + _t1924*_t875 + _t1929*_t906 - _t202*_t2284 - _t202*_t2287 + _t206*_t2284 + _t206*_t2287 + _t2064*_t820 + _t2065*_t880 - _t2067*_t2275 - _t2067*_t2280 - _t2069*_t2235 - _t2069*_t2250 + _t2072*_t2290 + _t2074*_t2110 + _t2075*_t907 + _t2094*_t444 + _t2094*_t457 + _t2094*_t459 + _t2110*_t447 + _t2110*_t736 + _t2151*_t444 + _t2151*_t457 + _t2151*_t459 + _t2158*_t469 + _t2158*_t897 - _t2228*_t707 + _t2229*_t228 + _t2229*_t234 + _t2231*_t446 + _t2231*_t453 - _t2233*_t230 - _t2236*_t446 - _t2236*_t453 - _t2237*_t230 + _t2241*_t710 - _t2244*_t228 - _t2244*_t234 - _t2248*_t453 + _t2256*_t819 + _t2276*_t876 - _t2277*_t395 + _t2277*_t403 + _t2278*_t2289 + _t2278*_t900 + _t2283*_t888 - _t2285*_t450 + _t2286*_t888 - _t2292*_t726 + _t2293*_t904 + _t2294*_t464 + _t2295*_t464 + _t241*(-_t2218 - _t2258)) + 0.2e1*_hc3[0]*_t1115*_t1786*_t377*_t628 + 0.2e1*_hc3[0]*_t1115*_t1786*_t378*_t615*_t616 + 0.4e1*_hc3[0]*_t1115*_t1829*_t377*_t378 + 0.2e1*_hc3[0]*_t1115*_t193*_t1931 + 0.4e1*_hc3[0]*_t1187*_t1786*_t377*_t378 + 0.4e1*_hc3[0]*_t1187*_t1829*_t193 + 0.2e1*_hc3[0]*_t1305*_t1786*_t193 + 0.4e1*_hc3[0]*_t193*_t194*_t2160 + 0.2e1*_hc3[0]*_t193*_t2112*_t385 + 0.2e1*_hc3[0]*_t194*_t2112*_t377*_t378 + 0.4e1*_hc3[1]*_t109*_t2160 + 0.4e1*_hc3[1]*_t1115*_t1786*_t377*_t378 + 0.4e1*_hc3[1]*_t1115*_t1829*_t193 + 0.4e1*_hc3[1]*_t1187*_t1786*_t193 + 0.4e1*_hc3[1]*_t193*_t194*_t2112 + 0.2e1*_hc3[2]*_t109*_t2112 + 0.2e1*_hc3[2]*_t1115*_t1786*_t193 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[19]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[1]*_hc5[20]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[15]*_hc5[5]*_hc7[0]*_t123*_t71 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[5]*_hc7[2]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[15]*_hc5[6]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[7]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[16]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[16]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[17]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[1]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[19]*_hc5[2]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[19]*_hc7[0]*_t123*_t3*_t71 + 0.052732888888888885*_hc4[0]*_hc4[19]*_hc7[2]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[2]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[20]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[20]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[21]*_hc7[0]*_t3*_t5 + 0.31639733333333331*_hc4[0]*_hc4[5]*_hc5[15]*_hc7[0]*_t123*_t71 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[15]*_hc7[2]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[16]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[17]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc5[15]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc5[16]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[7]*_hc5[15]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[15]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[15]*_hc5[6]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[16]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[19]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[19]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[20]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc5[15]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc5[16]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[6]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[2]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[1]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[5]*_hc5[2]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[15]*_hc4[5]*_hc7[0]*_t123*_t3*_t71 + 0.052732888888888885*_hc4[15]*_hc4[5]*_hc7[2]*_t3*_t5 - _hc4[15]*_hc4[5]*_t10*_t1273 + 0.10546577777777777*_hc4[15]*_hc4[6]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[6]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[15]*_hc4[7]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[16]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[16]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[16]*_hc4[6]*_hc7[0]*_t3*_t5 - _hc4[16]*_t2191 + 0.052732888888888885*_hc4[17]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[17]*_t2192 + 0.052732888888888885*_hc4[19]*_hc4[2]*_hc7[0]*_t3*_t5 + 0.09454577777777777*_hc4[19]*_t11*_t123 - _hc4[19]*_t1260 - _hc4[19]*_t1267 - _hc4[19]*_t2161 - _hc4[19]*_t851 + 0.052732888888888885*_hc4[2]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 - _hc4[20]*_t121 - _hc4[20]*_t1236 - _hc4[20]*_t1259 + 0.047272888888888885*_hc4[21]*_t1 - _hc4[21]*_t548 - _hc4[5]*_t151*_t1954 - _hc4[6]*_t2168 - _hc4[7]*_t2190 + 0.15819866666666665*_hc5[19]*_hc7[0]*_t123*_t6*_t71 + 0.052732888888888885*_hc5[19]*_hc7[0]*_t134*_t5 - _hc5[19]*_hc7[1]*_t827 + 0.026366444444444442*_hc5[19]*_hc7[2]*_t5*_t6 - _hc5[20]*_hc7[0]*_t827 + 0.052732888888888885*_hc5[20]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[21]*_hc7[0]*_t5*_t6 - _hc6[0]*_t148*_t2134 - _hc6[1]*_t148*_t2082 - _hc6[16]*_t2184 - _hc6[16]*_t2198 - _hc6[17]*_t2197 - _hc6[17]*_t773 - _hc6[19]*_t148*_t68 - _hc6[19]*_t2202 - _hc6[20]*_t1239 - _hc6[20]*_t148*_t9 - _hc6[21]*_t70 - _hc6[7]*_t1852 + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t1885*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t1774*_t33*_t34*_t340*_t35*_t576*_t577*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t1774*_t33*_t34*_t343*_t35*_t587*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t16*_t1806*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t164*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t169*_t1806*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t1774*_t33*_t34*_t340*_t343*_t35*_t77*p->cam_omega*rs - _t1113*_t2016 - _t1152*_t1854 - _t1152*_t1855 - _t1152*_t1862 - _t1152*_t1870 + (0.4e1 / 0.3e1)*_t1169*_t16*_t169*_t1806*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t16*_t1774*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t169*_t1774*_t33*_t34*_t35*_t77*p->cam_omega*rs - _t1182*_t2219 - _t1182*_t2224 - _t1248*_t2079 - _t1256*_t2080 - _t1262*_t2193 - _t1266*_t2080 - _t1278*_t2136 + (0.2e1 / 0.3e1)*_t1283*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs - _t1299*_t1782 - _t1301*_t1782 - _t1302*_t2104 - _t1303*_t1920 - _t1304*_t2226 - _t1306*_t2157 - _t139*_t2167 - _t145*_t2134 - _t148*_t2178 - _t148*_t2179 - _t148*_t2203 - _t148*_t2204 - _t153*_t2123 - _t153*_t2132 - _t1559*_t1820 + (0.4e1 / 0.3e1)*_t16*_t169*_t170*_t2145*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t169*_t170*_t33*_t34*_t35*_t793*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t2091*_t33*_t34*_t35*_t352*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t33*_t34*_t35*_t352*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t170*_t2091*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t170*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*_t866*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t2217 - _t2218) - _t164*_t2084 + (0.2e1 / 0.3e1)*_t164*_t2091*_t33*_t34*_t35*_t79*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t164*_t33*_t34*_t35*_t752*_t79*p->cam_omega + (0.4e1 / 0.3e1)*_t169*_t170*_t2091*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t169*_t170*_t33*_t34*_t35*_t752*_t77*p->cam_omega - _t172*_t2135 - _t1796*_t2173 - _t1796*_t2175 - _t1796*_t2186 - _t1796*_t2188 - _t1796*_t2201 - _t1798*_t2173 - _t1798*_t2175 - _t1798*_t2186 - _t1798*_t2188 - _t1798*_t2201 - _t1800*_t2206 - _t1820*_t2225 - _t1831*_t2165 - _t1832*_t2165 - _t1843*_t829 - _t185*_t2135 - _t1854*_t841 - _t1855*_t841 - _t1857*_t2181 - _t1858*_t836 - _t1858*_t837 - _t1858*_t846 - _t1858*_t850 - _t1862*_t841 - _t1869*_t853 - _t1870*_t841 - _t1871*_t936 - _t1871*_t955 - _t1871*_t961 - _t1873*_t2078 - _t1873*_t774 - _t1885*_t966 - _t191*_t2227 - _t1946*_t825 - _t1948*_t825 - _t1949*_t2113 - _t1952*_t2195 - _t1957*_t831 - _t1985*_t833 - _t1991*_t777 - _t1998*_t2211 - _t2000*_t2211 - _t2080*_t2207 - _t2082*_t2199 - _t2104*_t2221 - _t2104*_t2222 - _t2114*_t917 - 0.052732888888888885*_t2115*_t266 - _t2116*_t2169 - _t2117*_t499 - _t2117*_t514 - _t2118*_t2174 - _t2118*_t2200 - _t2121*_t2183 - _t2122*_t835 - _t2122*_t838 - _t2122*_t845 - _t2126*_t2174 - _t2126*_t2200 - _t2127*_t2183 - _t2128*_t525 - _t2128*_t544 - _t2129*_t525 - _t2129*_t544 - _t2130*_t2169 - _t2133*_t835 - _t2133*_t838 - _t2133*_t845 + (0.4e1 / 0.3e1)*_t2145*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t2162*_t265 - _t2163*_t826 - _t2163*_t828 - _t2164*_t499 - _t2164*_t514 - _t2166*_t915 - _t2170*_t836 - _t2170*_t837 - _t2170*_t846 - _t2170*_t850 - _t2171*_t775 - _t2171*_t780 - _t2172*_t525 - _t2172*_t544 - _t2176*_t525 - _t2176*_t544 - _t2177*_t835 - _t2177*_t845 - _t2180*_t292 - _t2182*_t775 - _t2182*_t780 - _t2185*_t292 - _t2187*_t775 - _t2187*_t780 - _t2189*_t299 - _t2189*_t327 - _t2196*_t835 - _t2196*_t845 - _t2205*_t783 - _t2209*_t856 - _t2210*_t855 - _t2212*_t581 - _t2214*_t352 - _t2220*_t614 - _t2223*_t376 + (0.4e1 / 0.3e1)*_t33*_t34*_t35*_t77*_t79*_t793*p->cam_omega - _t69*(_hc5[16]*_t852 + _hc5[17]*_t782 + _hc5[19]*_t2208 + _hc5[20]*_t1276 + _hc5[21]*_t67 + 0.9e1*_hc5[21] + _hc5[7]*_t1872) - _t704*(_t1011*_t2246 + _t1017*_t2040 + _t1018*_t1913 + _t1021*_t2242 - _t1021*_t2252 - _t1022*_t1907 - _t1022*_t2243 + _t1022*_t2255 + _t1027*_t2242 - _t1027*_t2252 + _t1031*_t2242 - _t1031*_t2252 + _t1032*_t2265 + _t1044*_t2156 + _t1045*_t2156 + _t1189*_t1900 - _t1189*_t1902 - _t1201*_t1816*_t681 + _t1202*_t1918 - _t1310*_t2230 - _t1313*_t1909 + _t1315*_t1909 - _t1316*_t2232 + _t1330*_t1780 + _t1331*_t2249 + _t1331*_t2254 + _t1335*_t1914 + _t1335*_t2060 + _t1335*_t2257 + _t1336*_t2057 + _t1337*_t2247 - _t1343*_t1911 - _t1343*_t2051 + _t1348*_t1911 + _t1348*_t2051 - _t1349*_t2156 + _t1350*_t1916 + _t1353*_t1919 - _t1362*_t2155 + _t1364*_t2268 - _t1817*_t2251 + _t1817*_t2253 + _t1900*_t884 - _t1902*_t884 - _t1912*_t873 + _t1912*_t875 + _t1918*_t892 + _t199*_t2229 - _t199*_t2244 - _t202*_t2261 - _t202*_t2264 + _t2045*_t808 + _t2047*_t880 - _t2053*_t2235 - _t2053*_t2250 + _t2055*_t889*_t92 + _t2058*_t2102 + _t2059*_t894 + _t206*_t2261 + _t206*_t2264 - _t208*_t2233 - _t208*_t2237 + _t2093*_t2240 + _t2094*_t392 + _t2094*_t425 + _t2094*_t427 + _t2102*_t415 + _t2102*_t701 + _t214*_t2229 - _t214*_t2244 + _t2151*_t392 + _t2151*_t425 + _t2151*_t427 + _t2155*_t440 + _t2155*_t882 + _t222*(-_t2217 - _t2258) - _t2228*_t659 + _t2231*_t404 + _t2231*_t421 - _t2234*_t2235 - _t2234*_t2250 - _t2235*_t2238 - _t2236*_t404 - _t2236*_t421 - _t2238*_t2250 + _t2239*_t876 + _t2241*_t671 - _t2245*_t395 + _t2245*_t403 + _t2247*_t2266 + _t2247*_t885 - _t2248*_t421 + _t2256*_t807 + _t2259*_t94 + _t2260*_t888 - _t2262*_t418 + _t2263*_t888 + _t2267*_t887 - _t2269*_t688 + _t2270*_t890 + _t2271*_t434 + _t2272*_t434);
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.2e1*_hc3[0]*_t109*_t2330 + 0.2e1*_hc3[0]*_t1115*_t1466*_t1786*_t377 + 0.4e1*_hc3[0]*_t1115*_t193*_t2112 + 0.2e1*_hc3[0]*_t1469*_t1786*_t193 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[9]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[22]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[19]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[15]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[15]*_t1268 + 0.10546577777777777*_hc4[19]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[19]*_t1156 + 0.047272888888888885*_hc4[22]*_t1 + 0.052732888888888885*_hc5[15]*_hc7[0]*_t1076*_t5 + 0.026366444444444442*_hc5[22]*_hc7[0]*_t5*_t6 - _hc6[15]*_t1160 - _hc6[19]*_t1240 - _hc6[19]*_t2301 - _hc6[22]*_t70 - _t1079*_t2122 - _t1085*_t2085 + (0.4e1 / 0.3e1)*_t1086*_t16*_t1774*_t34*_t35*_t746*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t16*_t32*_t34*_t35*_t746*p->cam_omega - _t1087*_t2091 + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t1774*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t16*_t169*_t2091*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t1112*_t16*_t33*_t34*_t35*_t79*p->cam_omega - _t1151*_t1767 - _t1153*_t1796 - _t1153*_t1798 - _t1155*_t1796 - _t1155*_t1798 - _t1157*_t1863 - _t1161*_t1871 - _t1275*_t2082 + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs - _t151*_t2299 - _t1557*_t1893 - _t1560*_t1893 + (0.2e1 / 0.3e1)*_t16*_t2317*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1774*_t2306 - _t2082*_t2302 - _t2104*_t2318 - _t2118*_t2296 - _t2126*_t2296 - _t2180*_t2297 - _t2185*_t2297 - _t2298*_t775 - _t2298*_t780 - _t2300*_t74 - _t2303*_t69 - _t2304*_t744 - _t2305*_t752 - _t2327*_t704;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[0]*_t71*_t738 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[5]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[9]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[19]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[0]*_hc6[0]*_t1076*_t1767*_t71 + 0.2e1*_hc2[1]*_hc4[0]*_hc6[15]*_t1076*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[0]*_t1076*_t71*_t9 + _hc2[1]*_hc4[15]*_hc6[0]*_t1082*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[5]*_t6*_t71*_t738 + _hc2[1]*_hc4[15]*_hc6[9]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[0]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[5]*_t6*_t71*_t9 + _hc2[1]*_hc4[22]*_hc6[0]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[0]*_t2082*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[15]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[19]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[5]*_t1767*_t6*_t71 + _hc2[1]*_hc4[9]*_hc6[0]*_t1767*_t6*_t71 + _hc2[1]*_hc4[9]*_hc6[15]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t2303*_t71 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[15]*_t1082*_t12*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[19]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[22]*_t12*_t71*_t9 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t2082*_t71 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[9]*_t12*_t1767*_t71 - _hc2[1]*_t1145*_t1849 + 0.2e1*_hc3[0]*_t109*(_t1054*_t2231 - _t1054*_t2236 - _t1054*_t2248 + _t112*_t2385 + _t1137*_t2158 - _t1188*_t2065 + _t1190*_t2069 + _t1195*_t1826 - _t1197*_t1826 + _t1215*_t2285 + _t1217*_t2291 + _t1218*_t2295 + _t1220*_t2293 - _t1221*_t2033 + _t1222*_t2403 + _t1222*_t2404 + _t1223*_t1923 + _t1225*_t2075 - _t1227*_t2033 - _t1367*_t2378 + _t1374*_t1923 + _t1374*_t2067 + _t1377*_t2294 + _t1377*_t2406 - _t1382*_t2292 + _t1383*_t1810 + _t1386*_t2110*_t2410 + _t1389*_t2409 + _t1392*_t1925 + _t1393*_t1810 + _t1397*_t2071 + _t1503*_t1823 - _t1508*_t1631*_t1825 - _t1573*_t2065 - _t1613*_t2381 + _t1614*_t2150 - _t1614*_t2377 - _t1616*_t2093 + _t1618*_t1923 + _t1618*_t2067 + _t1619*_t2405 + _t1621*_t1825 + _t1624*_t1928 + _t1626*_t1923 + _t1627*_t1823 + _t1628*_t1930 + _t1629*_t2158 + _t1632*_t1825 - _t1633*_t2329 - _t1826*_t2395 + _t1923*_t2402 + _t2067*_t2402 + 0.2e1*_t2110*_t2289 + _t2229*_t819 - _t2244*_t819 - _t2250*_t2283 - _t2250*_t2286 - _t2277*_t978 + _t228*_t2325 + _t228*_t2328 + _t228*_t2386 + _t2281*_t2290 + 0.2e1*_t2281*_t898 - _t2284*_t871 - _t2287*_t871 + _t230*_t2376 + _t230*_t2380 + _t230*_t2382 - _t230*_t2394 + _t2319*_t446 + _t2319*_t453 + _t232*_t2329 + _t2325*_t234 + _t2328*_t234 + _t2329*_t468 + _t234*_t2386 - _t2390*_t710 + _t2400*_t898 + _t2400*_t902 + _t2401*_t898 + _t2401*_t902 - _t2407*_t2408 + _t2407*_t730 + _t241*(_t2370 + _t2384)) + 0.2e1*_hc3[0]*_t1115*_t1466*_t1786*_t615*_t616 + 0.2e1*_hc3[0]*_t1115*_t1466*_t1829*_t377 + 0.2e1*_hc3[0]*_t1115*_t1567*_t1786*_t377 + 0.4e1*_hc3[0]*_t1115*_t193*_t2160 + 0.4e1*_hc3[0]*_t1115*_t2112*_t377*_t378 + 0.2e1*_hc3[0]*_t1187*_t1466*_t1786*_t377 + 0.4e1*_hc3[0]*_t1187*_t193*_t2112 + 0.2e1*_hc3[0]*_t1469*_t1786*_t377*_t378 + 0.2e1*_hc3[0]*_t1469*_t1829*_t193 + 0.2e1*_hc3[0]*_t1571*_t1786*_t193 + 0.2e1*_hc3[0]*_t193*_t194*_t2330 + 0.2e1*_hc3[1]*_t109*_t2330 + 0.2e1*_hc3[1]*_t1115*_t1466*_t1786*_t377 + 0.4e1*_hc3[1]*_t1115*_t193*_t2112 + 0.2e1*_hc3[1]*_t1469*_t1786*_t193 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[22]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[10]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[10]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[9]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[16]*_hc5[9]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[6]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[20]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[22]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[22]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[23]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[19]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[20]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[6]*_hc5[19]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[15]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[16]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[15]*_hc5[9]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[19]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[22]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[1]*_hc4[5]*_hc5[19]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[9]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[10]*_hc4[15]*_hc7[0]*_t3*_t5 - _hc4[10]*_t2190 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[5]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[6]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[6]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[9]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[15]*_hc4[9]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[16]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[16]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[16]*_t1268 - _hc4[16]*_t2347 + 0.10546577777777777*_hc4[19]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[19]*_hc4[5]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[19]*_hc4[6]*_hc7[0]*_t3*_t5 - _hc4[19]*_t2191 - _hc4[19]*_t4*_t831 + 0.10546577777777777*_hc4[20]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[20]*_t1156 - _hc4[22]*_t1511 + 0.047272888888888885*_hc4[23]*_t1 - _hc4[23]*_t548 + 0.10546577777777777*_hc4[5]*_hc4[6]*_hc5[15]*_hc7[0]*_t5 - _hc4[6]*_t2349 + 0.052732888888888885*_hc5[15]*_hc7[1]*_t1076*_t5 + 0.052732888888888885*_hc5[16]*_hc7[0]*_t1076*_t5 - _hc5[22]*_hc7[0]*_t1512 + 0.026366444444444442*_hc5[22]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[23]*_hc7[0]*_t5*_t6 - _hc6[0]*_t2303*_t776 - _hc6[10]*_t1852 - _hc6[10]*_t2350 - _hc6[16]*_t1160 - _hc6[19]*_t148*_t738 - _hc6[19]*_t2184 - _hc6[19]*_t2198 - _hc6[20]*_t1240 - _hc6[20]*_t2301 - _hc6[22]*_t1515 - _hc6[22]*_t776*_t9 - _hc6[23]*_t70 - _t1079*_t2178 - _t1079*_t2203 - _t1079*_t2204 - _t1082*_t2081*_t75 - _t1085*_t16*_t1878 - _t1085*_t1774*_t573 - _t1085*_t1806*_t965 + (0.4e1 / 0.3e1)*_t1086*_t16*_t169*_t170*_t1774*_t34*_t35*_t746*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t16*_t1806*_t34*_t35*_t746*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t16*_t34*_t35*_t746*_t79*_t86*p->cam_omega + (0.4e1 / 0.3e1)*_t1086*_t1774*_t34*_t35*_t746*_t77*_t79*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1086*_t32*_t34*_t35*_t746*_t77*p->cam_omega - _t1087*_t2145 + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t1774*_t33*_t34*_t35*_t576*_t577*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t1806*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t1774*_t33*_t34*_t343*_t35*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1540*_t16*_t1774*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t16*_t169*_t2145*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t33*_t34*_t35*_t793*p->cam_omega + (0.4e1 / 0.3e1)*_t1094*_t16*_t2091*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t16*_t33*_t34*_t340*_t343*_t35*_t752*p->cam_omega + (0.4e1 / 0.3e1)*_t1094*_t169*_t2091*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t169*_t33*_t34*_t35*_t752*_t77*p->cam_omega + (0.2e1 / 0.3e1)*_t1112*_t16*_t169*_t170*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1112*_t33*_t34*_t35*_t77*_t79*p->cam_omega - _t1113*_t2104*_t620 - _t1150*_t1842 - _t1151*_t1800 - _t1152*_t2122 - _t1152*_t2133 - _t1152*_t2177 - _t1152*_t2196 - _t1153*_t1854 - _t1153*_t1855 - _t1153*_t1862 - _t1153*_t1870 - _t1155*_t1854 - _t1155*_t1855 - _t1155*_t1870 - _t1157*_t1767*_t75 - _t1157*_t1857 - _t1158*_t1799 - _t1161*_t2124 - _t1161*_t2346 - _t1163*_t1869 - _t1163*_t2355 - _t1165*_t2357 + (0.2e1 / 0.3e1)*_t1169*_t1425*_t16*_t1774*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t16*_t169*_t2091*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1169*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega - _t1169*_t2358 + (0.2e1 / 0.3e1)*_t1178*_t16*_t33*_t34*_t35*_t79*p->cam_omega - _t1179*_t2227 - _t1232*_t2114 - _t1252*_t1799 - _t1265*_t2346 - _t1270*_t2354 - _t1272*_t1871 - _t1275*_t2134 - _t1418*_t2000*_t855 + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t1806*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1437*_t16*_t1774*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1437*_t169*_t1774*_t33*_t34*_t35*_t77*p->cam_omega*rs - _t148*_t2353 - _t1514*_t2331 - _t1514*_t2332 - _t1522*_t2300 - _t1525*_t2300 - _t1527*_t2303 - _t1534*_t1774*_t855 - _t1536*_t1774*_t964 + (0.2e1 / 0.3e1)*_t1544*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs - _t1557*_t2371 - _t1557*_t2373 - _t1559*_t2104 - _t1560*_t2373 - _t1561*_t1782 - _t1562*_t1893 - _t1564*_t1893 - _t1565*_t2375 - _t1568*_t2327 - _t1569*_t2327 - _t1570*_t2226 + (0.2e1 / 0.3e1)*_t16*_t169*_t170*_t2317*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(_t2369 + _t2370) - _t1796*_t2335 - _t1796*_t2340 - _t1796*_t2342 - _t1796*_t2344 - _t1798*_t2335 - _t1798*_t2340 - _t1798*_t2342 - _t1798*_t2344 - _t1853*_t2333 - _t1989*_t2351 - _t2082*_t2206 - _t2091*_t573*_t855 - _t2104*_t2225 - _t2117*_t825 - _t2118*_t2337 - _t2118*_t2341 - _t2121*_t2299 - _t2121*_t2345 - _t2122*_t841 - _t2126*_t2337 - _t2126*_t2341 - _t2127*_t2299 - _t2127*_t2345 - _t2133*_t841 - _t2134*_t2302 - _t2162*_t771 - _t2164*_t825 - _t2167*_t2195 - _t2177*_t841 - _t2180*_t2181 - _t2181*_t2185 - _t2196*_t841 - _t2211*_t2359 - _t2298*_t836 - _t2298*_t837 - _t2298*_t846 - _t2298*_t850 - _t2304*_t784 - _t2304*_t785 - _t2305*_t793 + (0.2e1 / 0.3e1)*_t2317*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t2331*_t778 - _t2332*_t778 - _t2334*_t775 - _t2334*_t780 - _t2336*_t836 - _t2336*_t837 - _t2336*_t846 - _t2336*_t850 - _t2338*_t775 - _t2338*_t780 - _t2339*_t525 - _t2339*_t544 - _t2343*_t775 - _t2343*_t780 - _t2352*_t833 - _t2356*_t752 - _t2372*_t613 - _t69*(_hc5[10]*_t1872 + _hc5[16]*_t1162 + _hc5[19]*_t852 + _hc5[20]*_t1277 + _hc5[22]*_t1531 + _hc5[23]*_t67 + 0.9e1*_hc5[23]) - _t704*(_t1021*_t2321 + _t1022*_t2231 - _t1022*_t2236 - _t1022*_t2248 + _t1027*_t2321 + _t1121*_t2155 - _t1188*_t2047 + _t1190*_t2053 + _t1195*_t1817 - _t1197*_t1817 + _t1198*_t2262 + _t1200*_t2268 + _t1201*_t2272 + _t1204*_t2270 - _t1205*_t2033 + _t1206*_t2389 + _t1206*_t2391 + _t1207*_t1911 + _t1209*_t2059 - _t1211*_t2033 - _t1310*_t208*_t2093 - _t1316*_t2378 + _t1332*_t1911 + _t1332*_t2051 + _t1335*_t2271 + _t1335*_t2393 - _t1343*_t2269 + _t1344*_t1810 + _t1347*_t2102*_t2399 + _t1350*_t2398 + _t1360*_t1913 + _t1361*_t1810 + _t1365*_t2055 - _t1473*_t2381 + _t1484*_t1814 - _t1497*_t1610*_t1816 + _t1572*_t2150 - _t1572*_t2377 - _t1573*_t2047 + _t1592*_t1911 + _t1592*_t2051 + _t1593*_t2392 + _t1595*_t1816 + _t1602*_t1916 + _t1605*_t1911 + _t1606*_t1814 + _t1607*_t1919 + _t1608*_t2155 + _t1611*_t1816 - _t1612*_t2326 - _t1817*_t2395 + _t1911*_t2388 + _t199*_t2325 + _t199*_t2328 + _t199*_t2386 + _t2051*_t2388 + _t208*_t2376 + _t208*_t2380 + _t208*_t2382 - _t208*_t2394 + 0.2e1*_t2102*_t2266 + _t212*_t2326 + _t214*_t2325 + _t214*_t2328 + _t214*_t2386 + _t222*(_t2369 + _t2384) + _t2229*_t807 - _t2244*_t807 - _t2245*_t978 - _t2250*_t2260 - _t2250*_t2263 - _t2261*_t871 - _t2264*_t871 + _t2319*_t404 + _t2319*_t421 + _t2326*_t439 + _t2379*_t883 + _t2379*_t887 + _t2385*_t94 + _t2387*_t883 + _t2387*_t887 - _t2390*_t671 - _t2396*_t2397 + _t2396*_t692);
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = -_hc1[12]*_t1643 + 0.4e1*_hc1[5]*_hc1[9]*_t16*_t1774*_t34*_t35*_t746*_t79*p->cam_omega*rs + 0.4e1*_hc1[5]*_hc1[9]*_t16*_t32*_t34*_t35*_t746*p->cam_omega + 0.2e1*_hc3[0]*_t109*(_t1054*_t2435 + _t112*_t2437 + _t112*_t2452 + _t1220*_t2455 + _t1221*_t2441 + _t1226*_t2459 + _t1226*_t2460 + _t1227*_t2441 + _t1374*_t2457 + _t1376*_t2328 + _t1474*_t2283 + _t1495*_t1826 + _t1500*_t1826 + _t1504*_t2110 + _t1507*_t2329 + _t1508*_t2295 + _t1509*_t2075 + _t1585*_t1826 + _t1613*_t2434 + _t1614*_t2433 + _t1614*_t2438 + 0.6e1*_t1617*_t2292 + _t1618*_t2457 + _t1623*_t1778 + _t1625*_t2159 + _t1627*_t2456 + _t1759*_t2093 + _t1760*_t2407 + _t1761*_t2442 + _t1762*_t2405 + _t1764*_t2294 + _t1765*_t1930 + _t1766*_t2329 + _t1826*_t2443 + _t230*_t2448 + 0.3e1*_t2407*_t2458 + _t241*(-_t2431 - _t2451) + _t2444*_t819 + _t2446*_t819 + _t2461*_t2462) + 0.2e1*_hc3[0]*_t1115*_t1466*_t1706*_t1786*_t615 + 0.6e1*_hc3[0]*_t1115*_t1466*_t2112*_t377 + 0.2e1*_hc3[0]*_t1115*_t1713*_t1786*_t377 + 0.6e1*_hc3[0]*_t1115*_t193*_t2330 + 0.4e1*_hc3[0]*_t1466*_t1469*_t1786*_t377 + 0.6e1*_hc3[0]*_t1469*_t193*_t2112 + 0.2e1*_hc3[0]*_t1717*_t1786*_t193 + 0.052732888888888885*_hc4[0]*_hc4[12]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[15]*_hc5[12]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[19]*_hc5[9]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[22]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[24]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[0]*_hc4[5]*_hc5[22]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[9]*_hc5[19]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[12]*_hc4[15]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[15]*_hc4[5]*_hc5[9]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[15]*_hc4[9]*_hc5[5]*_hc7[0]*_t5 - _hc4[15]*_t151*_t1513 + 0.31639733333333331*_hc4[19]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[19]*_hc4[9]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[22]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[22]*_t1403 + 0.047272888888888885*_hc4[24]*_t1 - _hc4[24]*_t548 + 0.15819866666666665*_hc4[5]*_hc4[9]*_hc5[15]*_hc7[0]*_t5 - _hc4[9]*_t2417 + 0.15819866666666665*_hc5[19]*_hc7[0]*_t1076*_t5 + 0.026366444444444442*_hc5[24]*_hc7[0]*_t5*_t6 - _hc6[12]*_t1852 - _hc6[12]*_t2350 - _hc6[15]*_t1529 - _hc6[22]*_t1398 - _hc6[22]*_t847 - _hc6[24]*_t70 - _hc6[9]*_t2185 - _t1081*_t2122 - _t1081*_t2133 - _t1081*_t2177 - _t1081*_t2196 - _t1083*_t1417 + 0.4e1*_t1086*_t1094*_t16*_t169*_t1774*_t34*_t35*_t746*p->cam_omega*rs + 0.4e1*_t1086*_t16*_t2091*_t34*_t35*_t746*_t79*p->cam_omega*rs + 0.4e1*_t1086*_t16*_t34*_t35*_t746*_t752*_t79*p->cam_omega + (0.4e1 / 0.3e1)*_t1094*_t1112*_t16*_t169*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t1660*_t1774*_t33*_t34*_t35*_t577*p->cam_omega*rs + 0.2e1*_t1094*_t1425*_t16*_t2091*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t33*_t34*_t343*_t35*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t16*_t1665*_t1774*_t33*_t34*_t343*_t35*p->cam_omega*rs + 0.2e1*_t1094*_t16*_t169*_t2317*_t33*_t34*_t35*p->cam_omega*rs - _t1095*_t1414*_t744 - _t1112*_t2421 - _t1157*_t2352 - _t1161*_t2080 - _t1161*_t2416 - _t1253*_t2414 - _t1265*_t2080 - _t1265*_t2416 - _t1399*_t2122 - _t1399*_t2133 - _t1399*_t2177 - _t1399*_t2196 - _t1400*_t2353 - _t1405*_t1869 - _t1405*_t2355 - _t1406*_t2131 - _t1410*_t2085 - _t1415*_t2085 - 0.4e1*_t1418*_t2359*_t742 - 0.2e1*_t1419*_t2420 + (0.4e1 / 0.3e1)*_t1425*_t1437*_t16*_t1774*_t33*_t34*_t343*_t35*p->cam_omega*rs - _t1426*_t2317 - _t1437*_t1535*_t2213 + 0.2e1*_t1437*_t16*_t169*_t2091*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t33*_t34*_t35*_t752*p->cam_omega + (0.2e1 / 0.3e1)*_t1463*_t16*_t33*_t34*_t35*_t79*p->cam_omega - _t1516*_t1796 - _t1516*_t1798 - _t1517*_t1768 - _t1518*_t2079 - _t1523*_t2080 - _t1526*_t2418 - _t1528*_t1768 - _t1530*_t2303 - _t1532*_t1650*_t1774 - _t1533*_t2091 - _t1535*_t1652*_t1774 + (0.2e1 / 0.3e1)*_t16*_t1677*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t2430 - _t2431) - _t1705*_t2372 - _t1707*_t2104 - _t1709*_t1782 - _t1711*_t2375 - _t1714*_t2104 - _t1715*_t2327 - _t1716*_t2226 - _t1796*_t2412 - _t1796*_t2413 - _t1798*_t2412 - _t1798*_t2413 - _t2118*_t2411 - _t2118*_t2415 - _t2126*_t2411 - _t2126*_t2415 - _t2300*_t775 - _t2300*_t780 - _t2303*_t956 - _t2332*_t946 - _t2339*_t937 - _t2339*_t950 - _t69*(_hc5[12]*_t1872 + _hc5[22]*_t1404 + _hc5[24]*_t67 + 0.9e1*_hc5[24] + _hc5[9]*_t2419) - _t704*(_t1022*_t2435 + _t1204*_t2436 + _t1205*_t2441 + _t1210*_t2447 + _t1210*_t2449 + _t1211*_t2441 + _t1332*_t2440 + _t1333*_t2328 + _t1473*_t2434 + _t1474*_t2260 + _t1480*_t1744*_t2093 + _t1485*_t2102 + _t1495*_t1817 + _t1496*_t2326 + _t1497*_t2272 + _t1498*_t2059 + _t1500*_t1817 + _t1572*_t2433 + _t1572*_t2438 + _t1585*_t1817 + 0.6e1*_t1588*_t2269 + _t1592*_t2440 + _t1601*_t1778 + _t1603*_t2156 + _t1606*_t2439 + _t1736*_t2396 + _t1744*_t2442 + _t1747*_t2392 + _t1749*_t2271 + _t1750*_t1919 + _t1751*_t2326 + _t1817*_t2443 + _t208*_t2448 + _t222*(-_t2430 - _t2451) + 0.3e1*_t2396*_t2445 + _t2437*_t94 + _t2444*_t807 + _t2446*_t807 + _t2452*_t94 + _t2453*_t2454);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc4[25]*_t2 + _hc4[25]*_t63 + _hc5[25]*_t60 - _hc6[25]*_t70 - _t151*_t2467 + _t1792*_t2114 - _t1796*_t2354 - _t1798*_t2354 + _t2002*_t965 + _t2019*_t2484 - _t2226*_t2483 + _t244*_t2506 + _t2464*_t61 - _t2465*_t2466 - _t2468*_t74 - _t2469*_t69 + _t2475*_t2476 + _t2482*_t603 - _t2498*_t704;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc3[1]*_t2543 + _hc4[16]*_t2511 - _hc4[16]*_t2517 - _hc4[25]*_t1511 + _hc4[25]*_t1789 + _hc4[25]*_t1794 + _hc4[25]*_t318 + _hc4[26]*_t2 + _hc4[26]*_t63 + _hc5[25]*_t1790 + _hc5[26]*_t60 - _hc6[16]*_t2515 - _hc6[25]*_t1515 - _hc6[26]*_t70 + _t126*_t2509 + _t130*_t2464*_t3 - _t138*_t2514 + _t147*_t2516 - _t148*_t2516 - _t1512*_t2507 - _t1514*_t2512 - _t1522*_t2468 - _t1525*_t2468 - _t1527*_t2469 + _t154*_t2521*_t286 - _t1556*_t2541 - _t1568*_t2498 - _t1569*_t2498 + _t171*_t2003 + _t1774*_t1875 + 0.10546577777777777*_t1787*_t1835 + 0.10546577777777777*_t1787*_t1838 + _t1788*_t2507 + _t1791*_t2510 - _t1795*_t1843 - _t1796*_t1858 + _t1796*_t1861 - _t1796*_t2170 + _t1797*_t2522 - _t1798*_t1858 + _t1798*_t1861 - _t1798*_t2170 + _t1802*_t2482 + _t1806*_t2525 + _t1806*_t2528 + _t1807*_t2482 + _t1808*_t2506 + _t1809*_t2506 + _t1831*_t2508 + _t1832*_t2508 - _t1854*_t2354 - _t1855*_t2354 - _t1862*_t2354 - _t1870*_t2354 - _t1893*_t2544 + _t1894*_t2545 - _t1985*_t2465 + _t2019*_t2548 - _t2121*_t2467 - _t2127*_t2467 - _t2226*_t2547 - _t2373*_t2540 + _t244*_t2576 + _t2476*_t2531 - _t2512*_t778 - _t2513*_t778 + _t2519*_t73 - _t2519*_t75 - _t2520*_t74 - _t2522*_t776 - _t2524*_t69 + _t2527*_t77 + _t2537*_t603 + _t2538*_t2539 + _t2542*_t2546 - _t2566*_t704;
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = -0.2e1*_hc0[2]*_t2541 + _hc3[2]*_t2543 + _hc4[1]*_t10*_t2618*_t315 + _hc4[15]*_t1955*_t287 - _hc4[16]*_t1953*_t506 + _hc4[17]*_t2511 - _hc4[17]*_t2517 - _hc4[2]*_t2617 + _hc4[25]*_t125 - _hc4[25]*_t1260 - _hc4[25]*_t1267 - _hc4[25]*_t139*_t927 + _hc4[25]*_t1847 + _hc4[25]*_t1851 - _hc4[25]*_t2161 + _hc4[25]*_t320 - _hc4[26]*_t121 - _hc4[26]*_t1236 - _hc4[26]*_t1259 + _hc4[26]*_t1846 + _hc4[26]*_t1868 + _hc4[27]*_t2 - _hc4[27]*_t548 + _hc4[27]*_t63 + 0.21093155555555554*_hc5[16]*_t1937 + _hc5[25]*_hc7[2]*_t8 + _hc5[25]*_t1841 + _hc5[26]*_t1840 + _hc5[27]*_t60 - _hc6[16]*_t1641*_t1800 - 0.4e1 / 0.3e1*_hc6[16]*_t1857 - _hc6[17]*_t2515 - _hc6[25]*_t2202 - _hc6[26]*_t1239 - _hc6[27]*_t70 + _t120*_t1931*_t2542 + _t120*_t2506*_t609 + _t120*_t2506*_t619 - _t1230*_t2507 - _t1246*_t2594 - _t1247*_t2516 - _t1248*_t2467 - _t1256*_t2468 - _t1261*_t2594 - _t1264*_t2516 - _t1266*_t2468 + _t127*_t2582 + _t127*_t2584 - _t1273*_t2521 + _t1278*_t2002 - _t1302*_t2498 - _t1306*_t2566 + _t133*_t2577 + _t133*_t2578 + _t140*_t2582 + _t140*_t2584 + _t142*_t2463*_t276 - _t145*_t2524 + _t146*_t2612 + _t147*_t2614 + _t147*_t2622 + _t147*_t2624 - _t148*_t2614 - _t148*_t2622 - _t148*_t2624 + _t149*_t2612 + _t150*_t2519 + _t150*_t2599 - _t153*_t2519 - _t153*_t2599 + _t164*_t2527 + _t169*_t2003*_t352 + _t171*_t1877*_t2482 - _t1782*_t2547*_t620 + _t1786*_t2548*_t622 - _t1796*_t2592 - _t1796*_t2595 - _t1796*_t2602 - _t1796*_t2604 + _t1796*_t2606 + _t1796*_t2611 + _t1796*_t2613 - _t1796*_t2619 - _t1798*_t2592 - _t1798*_t2595 - _t1798*_t2602 - _t1798*_t2604 + _t1798*_t2606 + _t1798*_t2611 + _t1798*_t2613 - _t1798*_t2619 + _t1806*_t1877*_t2526 - _t1820*_t2637 + _t1829*_t2638 + _t1831*_t2579 + _t1831*_t2583 - _t1831*_t2586 + _t1832*_t2579 + _t1832*_t2583 - _t1832*_t2586 + _t1833*_t2464 + _t1833*_t2510 + _t1845*_t2590 - 0.8e1 / 0.3e1*_t1848*_t1981 - _t1848*_t2587 + _t1850*_t2507 - _t1854*_t2591 - _t1854*_t2601 + _t1854*_t2609 - _t1855*_t2591 - _t1855*_t2601 + _t1855*_t2609 + _t1856*_t2522 + _t1860*_t2522 + _t1860*_t2615 - _t1862*_t2591 - _t1862*_t2601 + _t1862*_t2609 + _t1866*_t1988*_t2463 - _t1870*_t2591 - _t1870*_t2601 + _t1870*_t2609 - _t1873*_t2623 + _t1874*_t2482 + _t1876*_t2537 + _t1877*_t2213*_t2531 + _t1877*_t2538*_t583 + _t1879*_t2537 + _t1885*_t2525 + _t1885*_t2528 + _t1886*_t2482 + _t1888*_t2482 + _t1892*_t2506 + _t1895*_t2576 - _t191*_t2644 + _t1920*_t2226 - _t1920*_t2643 - _t1931*_t2019 + _t1933*_t2508 + _t1935*_t2508 + _t1938*_t2114 + _t1941*_t2166 + _t1943*_t2114 - _t1945*_t2587 - _t1949*_t2166 - _t1966*_t2354 + _t1981*_t2605 - _t1990*_t2621 - _t1991*_t2354 - _t1993*_t2354 + _t1998*_t2625 + _t2000*_t2625 + _t2004*_t341 + _t2005*_t2531 - _t2016*_t2483 + _t2017*_t2484 - _t2121*_t2520 - _t2127*_t2520 - _t2169*_t2512 - _t2199*_t2469 - _t2207*_t2468 + _t2210*_t566 - _t2219*_t2544 - _t2219*_t2639 - _t2221*_t2498 - _t2222*_t2498 - _t2224*_t2544 - _t2224*_t2639 + _t244*(_t1049*_t2662 + _t1074*_t2572 + _t1075*_t2572 + _t110*_t2278*_t2568 + _t112*_t2672 + _t1373*_t2688 + _t1373*_t2691 + _t1381*_t2485 - _t1388*_t2572 - _t1394*_t2571 + _t1396*_t2701 + 0.4e1*_t1823*_t2073 + _t1826*_t2666 + _t1900*_t2684 - _t1902*_t2684 + _t1923*_t2686 - _t1923*_t2689 + _t1923*_t2700 + _t1924*_t2651 - _t1924*_t2652 + _t1927*_t2570 + _t1929*_t2501 + _t1929*_t2569 + _t1930*(-_t2629 - _t2683) - _t202*_t2695 - _t202*_t2697 - _t2044*_t2274 + _t206*_t2695 + _t206*_t2697 + _t2063*_t2651 - _t2063*_t2652 + _t2064*_t2567 + _t2064*_t2568 - _t2065*_t2665 + _t2067*_t2686 - _t2067*_t2689 + _t2067*_t2700 + _t2069*_t2658 - _t2069*_t2664 + _t2074*_t2504 + _t2076*_t2692 + _t2077*_t2702 - _t2232*_t2685 + _t2273*_t2649 - _t2276*_t2648 + _t2278*_t2410*_t2502 + _t228*_t2646 - _t228*_t2659 + _t2282*_t2692 + _t2293*_t2575 - _t230*_t2655 - _t230*_t2656 + _t234*_t2646 - _t234*_t2659 + _t241*(_t2633 + _t2671) + _t2486*_t444 + _t2486*_t457 + _t2486*_t459 + _t2504*_t447 + _t2504*_t736 + _t2554*_t444 + _t2554*_t457 + _t2554*_t459 + _t2571*_t469 + _t2571*_t897 - _t2573*_t726 + _t2574*_t888 + _t2645*_t707 + _t2647*_t446 + _t2647*_t453 - _t2654*_t446 - _t2654*_t453 + _t2657*_t710 + _t2663*_t453 + _t2668*_t2690 - _t2687*_t395 + _t2687*_t403 - _t2693*_t719 + _t2693*_t734 + _t2694*_t888 - _t2696*_t450 - _t2698*_t719 - _t2699*_t719) + _t2463*_t555*_t945 + _t2475*_t2626*_t346*_t583 + _t2476*(-_t2628 - _t2629) + 0.2e1*_t2506*_t610 + _t2509*_t267 + _t2509*_t484 - _t2514*_t508 - _t2522*_t835 - _t2522*_t838 - _t2522*_t845 + _t2538*_t340*_t578 + _t2545*_t2634 + _t2545*_t2642 + _t2576*_t390 - _t2577*_t827 - _t2578*_t827 + _t2580*_t259 - _t2580*_t266 + _t2581*_t267 + _t2581*_t484 + _t2585*_t499 + _t2585*_t514 - _t2588*_t499 - _t2588*_t514 - _t2589*_t499 - _t2589*_t514 - _t2590*_t843 - _t2593*_t525 - _t2593*_t544 + _t2596*_t541 - _t2596*_t546 + _t2598*_t73 - _t2598*_t75 - _t2600*_t557 - _t2603*_t525 - _t2603*_t544 + _t2607*_t307 + _t2607*_t940 + _t2608*_t533 - _t2615*_t835 - _t2615*_t845 - _t2616*_t299 - _t2616*_t327 - _t2618*_t330 + _t2620*_t541 - _t2620*_t546 + _t2626*_t2627 + _t2630*_t587 + _t2634*_t2640 - _t2635*_t614 + _t2636*_t618 + _t2640*_t2642 - _t2641*_t376 + _t603*(_t2632 + _t2633) - _t69*(0.12e2*((_hc5[16]) * (_hc5[16])) + _hc5[17]*_t2523 + _hc5[25]*_t2208 + _hc5[26]*_t1276 + _hc5[27]*_t67 + 0.9e1*_hc5[27]) - _t704*(_t1011*_t2662 + _t1044*_t2562 + _t1045*_t2562 + _t1331*_t2661 + _t1331*_t2669 - _t1349*_t2562 - _t1362*_t2561 + _t1364*_t2681 + 0.4e1*_t1814*_t2057 + _t1817*_t2666 + _t1900*_t2650 - _t1902*_t2650 + _t1909*_t2651 - _t1909*_t2652 + _t1911*_t2680 + _t1912*_t2651 - _t1912*_t2652 + _t1915*_t2560 + _t1918*_t2493 + _t1918*_t2559 + _t1919*(-_t2628 - _t2683) + _t199*_t2646 - _t199*_t2659 - _t202*_t2675 - _t202*_t2677 - _t2040*_t2044 + _t2045*_t2557 + _t2045*_t2558 - _t2047*_t2665 + _t2051*_t2680 + _t2053*_t2658 - _t2053*_t2664 + _t2058*_t2496 + _t206*_t2675 + _t206*_t2677 + _t2060*_t2670 + _t2061*_t2682 - _t208*_t2655 - _t208*_t2656 + _t214*_t2646 - _t214*_t2659 + _t222*(_t2632 + _t2671) + _t2230*_t2649 - _t2232*_t2653 + _t2234*_t2658 - _t2234*_t2664 + _t2238*_t2658 - _t2238*_t2664 - _t2239*_t2648 + _t2240*_t2485 + _t2247*_t2399*_t2494 + _t2247*_t2558*_t92 + _t2257*_t2670 + _t2270*_t2565 + _t2486*_t392 + _t2486*_t425 + _t2486*_t427 + _t2496*_t415 + _t2496*_t701 + _t2554*_t392 + _t2554*_t425 + _t2554*_t427 + _t2561*_t440 + _t2561*_t882 - _t2563*_t688 + _t2564*_t888 + _t2645*_t659 + _t2647*_t404 + _t2647*_t421 - _t2654*_t404 - _t2654*_t421 + _t2657*_t671 - _t2660*_t395 + _t2660*_t403 + _t2663*_t421 + _t2667*_t2668 + _t2672*_t94 - _t2673*_t681 + _t2673*_t699 + _t2674*_t888 - _t2676*_t418 - _t2678*_t681 - _t2679*_t681);
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.2e1*_hc3[0]*_t109*_t2738 + 0.2e1*_hc3[0]*_t1115*_t193*_t2506 + 0.2e1*_hc3[0]*_t1466*_t1786*_t2484*_t377 + 0.2e1*_hc3[0]*_t1786*_t193*_t2723 + 0.2e1*_hc3[0]*_t193*_t2112*_t2484 + 0.10546577777777777*_hc4[0]*_hc4[15]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[25]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[28]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[25]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[19]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 - _hc4[19]*_t2517 + 0.052732888888888885*_hc4[25]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[25]*_t2192 + 0.047272888888888885*_hc4[28]*_t1 - _hc4[5]*_t2617 + 0.026366444444444442*_hc5[28]*_hc7[0]*_t5*_t6 + 0.052732888888888885*_hc5[5]*_hc7[0]*_t2463*_t5 - _hc6[15]*_t2704 - _hc6[19]*_t2515 - _hc6[25]*_t773 - _hc6[28]*_t70 + (0.4e1 / 0.3e1)*_t1094*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t2482*_t33*_t34*_t35*p->cam_omega*rs - _t1303*_t2498 + (0.2e1 / 0.3e1)*_t1425*_t16*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t2720*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t2091*_t2475*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t2091*_t33*_t34*_t35*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t2716*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1774*_t2305 - _t1796*_t2298 - _t1796*_t2336 - _t1798*_t2298 - _t1798*_t2336 - _t2078*_t2469 - _t2104*_t2643 - _t2122*_t2354 - _t2133*_t2354 - _t2177*_t2354 - _t2196*_t2354 - _t2226*_t2722 - _t2352*_t2465 - _t2469*_t774 - _t2482*_t966 - _t2483*_t2721 - _t2518*_t847 - _t2616*_t775 - _t2616*_t780 - _t2703*_t775 - _t2703*_t780 - _t2705*_t74 - _t2706*_t69 - _t2708*_t743 - _t2734*_t704;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = -_hc0[1]*_t1180*_t2498 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[19]*_hc6[0]*_t71*_t9 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[0]*_t1767*_t71 + 0.4e1*_hc2[1]*_hc4[0]*_hc4[15]*_hc4[5]*_hc6[15]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[0]*_hc4[25]*_hc4[5]*_hc6[0]*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[0]*_hc6[0]*_t2463*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[0]*_hc6[5]*_t2463*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[0]*_t2082*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[15]*_t6*_t71*_t738 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[19]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[15]*_hc6[5]*_t1767*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[0]*_t1767*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[19]*_hc6[15]*_t6*_t71*_t9 + _hc2[1]*_hc4[25]*_hc6[0]*_t6*_t71*_t738 + _hc2[1]*_hc4[25]*_hc6[5]*_t6*_t71*_t9 + _hc2[1]*_hc4[28]*_hc6[0]*_t6*_t71*_t9 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[0]*_t2463*_t71*_t9 + _hc2[1]*_hc4[5]*_hc6[0]*_t2469*_t6*_t71 + 0.2e1*_hc2[1]*_hc4[5]*_hc6[15]*_t1767*_t6*_t71 + _hc2[1]*_hc4[5]*_hc6[25]*_t6*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[0]*_t12*_t2706*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[15]*_t12*_t2082*_t71 + (0.2e1 / 0.3e1)*_hc2[1]*_hc6[19]*_t12*_t1767*_t71 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[25]*_t12*_t71*_t738 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[28]*_t12*_t71*_t9 + (0.1e1 / 0.3e1)*_hc2[1]*_hc6[5]*_t12*_t2469*_t71 + 0.2e1*_hc3[0]*_t109*(_t1054*_t2552 - _t1054*_t2553 + _t1054*_t2778 + _t1062*_t2573 + _t112*_t2770 - _t112*_t2780 - _t1139*_t1631*_t2573 + _t1139*_t2811 + _t1217*_t2696 + _t1219*_t2571 - _t1310*_t2798 + _t1377*_t2702 + _t1380*_t2504 + _t1389*_t2572 + _t1506*_t2699 - _t1613*_t2785 + _t1614*_t2552 + _t1614*_t2778 + _t1619*_t2806 - _t1631*_t2809 - _t1631*_t2810 - _t1633*_t2736 + _t1826*_t2229 - _t1826*_t2244 + _t1897*_t2284 + _t1897*_t2287 + _t1923*_t2400 + _t1923*_t2460 + _t1923*_t2803 + _t1923*_t2804 + _t1925*_t2291 + _t1926*_t2737 + _t1930*(_t2762 + _t2774) + _t2065*_t2231 - _t2065*_t2236 + _t2067*_t2460 + _t2067*_t2803 + _t2067*_t2804 + _t2069*_t2320 + _t2069*_t2321 + 0.2e1*_t2072*_t2292 + _t2076*_t2737 + _t2158*_t2501 + _t2158*_t2569 - _t2252*_t2283 - _t2252*_t2286 + _t2278*_t2800 + _t2278*_t2801 + _t228*_t2725 + _t228*_t2735 + _t2281*_t2288 + _t2282*_t2737 + _t2285*_t2568 + _t2293*_t2409 + _t2294*_t2570 - _t230*_t2768 + _t230*_t2771 + _t230*_t2772 + _t230*_t2773 + _t230*_t2775 + _t230*_t2776 - _t230*_t2777 + _t232*_t2736 + _t234*_t2725 + _t234*_t2735 + _t2406*_t2570 - _t2408*_t2807 + _t241*(-_t2758 - _t2769) + _t2410*_t2808 + _t2551*_t819 - _t2556*_t819 + _t2571*_t906 - _t2574*_t997 - _t2687*_t978 + _t2688*_t898 + _t2691*_t898 + _t2691*_t902 - _t2694*_t997 - _t2695*_t798 + _t2696*_t820 - _t2697*_t798 + _t2726*_t446 + _t2726*_t453 - _t2727*_t2799 + _t2727*_t446 + _t2727*_t453 - _t2730*_t2799 + _t2730*_t446 + _t2730*_t453 + _t2736*_t468 + _t2797*_t816 + _t2802*_t904 + _t2805*_t904 + _t2807*_t730) + 0.2e1*_hc3[0]*_t1115*_t193*_t2576 + 0.2e1*_hc3[0]*_t1115*_t2506*_t377*_t378 + 0.2e1*_hc3[0]*_t1187*_t193*_t2506 + 0.2e1*_hc3[0]*_t1466*_t1786*_t2484*_t615*_t616 + 0.2e1*_hc3[0]*_t1466*_t1786*_t2548*_t377 + 0.2e1*_hc3[0]*_t1466*_t1829*_t2484*_t377 + 0.2e1*_hc3[0]*_t1567*_t1786*_t2484*_t377 - 0.2e1*_hc3[0]*_t1786*_t193*_t2160 + 0.2e1*_hc3[0]*_t1786*_t2723*_t377*_t378 + 0.2e1*_hc3[0]*_t1829*_t193*_t2723 + 0.2e1*_hc3[0]*_t193*_t194*_t2738 + 0.2e1*_hc3[0]*_t193*_t2112*_t2548 + 0.2e1*_hc3[0]*_t193*_t2160*_t2484 + 0.2e1*_hc3[0]*_t2112*_t2484*_t377*_t378 + 0.2e1*_hc3[1]*_t109*_t2738 + 0.2e1*_hc3[1]*_t1115*_t193*_t2506 + 0.2e1*_hc3[1]*_t1466*_t1786*_t2484*_t377 + 0.2e1*_hc3[1]*_t1786*_t193*_t2723 + 0.2e1*_hc3[1]*_t193*_t2112*_t2484 + 0.052732888888888885*_hc4[0]*_hc4[1]*_hc5[28]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[15]*_hc5[19]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[15]*_hc5[20]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[16]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[15]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[19]*_hc5[16]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[20]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[25]*_hc5[5]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[25]*_hc5[6]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[26]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[28]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[28]*_hc7[1]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[29]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[25]*_hc7[1]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[26]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[6]*_hc5[25]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[15]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[1]*_hc4[19]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[25]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[1]*_hc4[28]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[1]*_hc4[5]*_hc5[25]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[16]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[19]*_hc5[1]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[19]*_hc7[1]*_t3*_t5 + 0.10546577777777777*_hc4[15]*_hc4[20]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[15]*_hc7[1]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[5]*_hc5[16]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[6]*_hc5[15]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[16]*_hc4[19]*_hc7[0]*_t3*_t5 - _hc4[16]*_hc4[19]*_t843 + 0.10546577777777777*_hc4[16]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 - _hc4[16]*_t2349 - _hc4[19]*_t1848*_t2348 - _hc4[19]*_t2168 - _hc4[20]*_t2517 + 0.052732888888888885*_hc4[25]*_hc4[5]*_hc5[1]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[25]*_hc4[5]*_hc7[1]*_t3*_t5 - _hc4[25]*_hc4[5]*_t11*_t778 + 0.052732888888888885*_hc4[25]*_hc4[6]*_hc7[0]*_t3*_t5 - _hc4[25]*_hc4[6]*_t136*_t151 - _hc4[25]*_t772*_t830 + 0.052732888888888885*_hc4[26]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[26]*_t2192 - _hc4[28]*_t1511 + 0.047272888888888885*_hc4[29]*_t1 - _hc4[29]*_t548 - _hc4[6]*_t2617 - _hc5[28]*_hc7[0]*_t1512 + 0.026366444444444442*_hc5[28]*_hc7[1]*_t5*_t6 + 0.026366444444444442*_hc5[29]*_hc7[0]*_t5*_t6 + 0.052732888888888885*_hc5[5]*_hc7[1]*_t2463*_t5 + 0.052732888888888885*_hc5[6]*_hc7[0]*_t2463*_t5 - _hc6[0]*_t2706*_t776 - 0.2e1 / 0.3e1*_hc6[16]*_t2180 - 0.2e1 / 0.9e1*_hc6[16]*_t2352 - _hc6[16]*_t2704 - _hc6[19]*_t148*_t1767 - 0.2e1 / 0.3e1*_hc6[19]*_t1857 - 0.2e1 / 0.9e1*_hc6[19]*_t1985 - _hc6[20]*_t2515 - _hc6[20]*_t2750 - _hc6[25]*_t14*_t783 - _hc6[26]*_t2197 - _hc6[26]*_t773 - _hc6[28]*_t1515 - _hc6[28]*_t776*_t9 - _hc6[29]*_t70 - _hc6[6]*_t14*_t2469 - _t1079*_t2620 + (0.4e1 / 0.3e1)*_t1094*_t16*_t169*_t1806*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t2537*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t16*_t1774*_t33*_t34*_t340*_t343*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t16*_t2482*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1094*_t169*_t1774*_t33*_t34*_t35*_t77*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t169*_t2482*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1169*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1169*_t16*_t169*_t2482*_t33*_t34*_t35*p->cam_omega*rs - _t1182*_t2641 - _t1298*_t2641 - _t1303*_t2566 - _t1407*_t2469*_t75 + (0.2e1 / 0.3e1)*_t1425*_t16*_t1774*_t2475*_t33*_t34*_t35*_t576*_t577*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1425*_t16*_t1774*_t2531*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1425*_t16*_t1806*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1425*_t1774*_t2475*_t33*_t34*_t343*_t35*_t77*p->cam_omega*rs - _t148*_t2751 - _t1514*_t2739 - _t1522*_t2705 - _t1525*_t2705 - _t1527*_t2706 + (0.2e1 / 0.3e1)*_t1540*_t16*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs - _t1556*_t2104*_t2540 - _t1565*_t2767 - _t1568*_t2734 - _t1569*_t2734 + (0.4e1 / 0.3e1)*_t16*_t169*_t170*_t2091*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t170*_t2716*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs*(_t2761 + _t2762) + (0.2e1 / 0.3e1)*_t16*_t169*_t1806*_t2720*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t2091*_t2531*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t2145*_t2475*_t33*_t34*_t35*p->cam_omega*rs - _t16*_t171*_t2754 + (0.2e1 / 0.3e1)*_t16*_t1774*_t2720*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t2091*_t2475*_t33*_t34*_t340*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t2145*_t33*_t34*_t35*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t2757 - _t2758) + (0.2e1 / 0.3e1)*_t169*_t1774*_t2720*_t33*_t34*_t35*_t77*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t169*_t2091*_t2475*_t33*_t34*_t35*_t77*p->cam_omega*rs - _t1774*_t2356 - _t1796*_t2334 - _t1796*_t2338 - _t1796*_t2343 - _t1796*_t2744 - _t1796*_t2746 - _t1798*_t2334 - _t1798*_t2338 - _t1798*_t2343 - _t1798*_t2744 - _t1798*_t2746 - _t1806*_t2305 - _t1843*_t2116 - _t1844*_t2162 - _t1854*_t2298 - _t1854*_t2336 - _t1855*_t2298 - _t1855*_t2336 - _t1858*_t2122 - _t1858*_t2133 - _t1858*_t2177 - _t1858*_t2196 - _t1862*_t2298 - _t1862*_t2336 - _t1870*_t2298 - _t1870*_t2336 - _t1878*_t2357 - _t1998*_t2753 - _t2000*_t2753 - _t2078*_t2524 - _t2082*_t2205 + (0.4e1 / 0.3e1)*_t2091*_t33*_t34*_t35*_t77*_t79*p->cam_omega - _t2113*_t2588 - _t2113*_t2589 - _t2117*_t2166 - _t2118*_t2742 - _t2120*_t2522 - _t2120*_t2615 - _t2121*_t2745 - _t2121*_t2749 - _t2122*_t2170 - _t2125*_t2522 - _t2126*_t2742 - _t2127*_t2745 - _t2127*_t2749 - _t2133*_t2170 - _t2134*_t2623 - _t2134*_t2752 + _t2157*_t2226 - _t2157*_t2643 - _t2170*_t2177 - _t2170*_t2196 - _t2179*_t2354 - _t2203*_t2354 - _t2204*_t2354 - _t2214*_t2531 - _t2223*_t2544 - _t2223*_t2639 - _t2371*_t2763 - _t2371*_t2765 - _t2373*_t2763 - _t2373*_t2765 - _t2468*_t9*_t953 - 0.10546577777777777*_t2507*_t771 - _t2516*_t841 - _t2518*_t738*_t75 - _t2518*_t839 - _t2519*_t781 - _t2524*_t774 - _t2537*_t966 - _t2547*_t2721 - _t2616*_t836 - _t2616*_t837 - _t2616*_t846 - _t2616*_t850 - _t2622*_t777 - _t2703*_t836 - _t2703*_t837 - _t2703*_t850 + (0.2e1 / 0.3e1)*_t2716*_t33*_t34*_t35*_t77*_t79*p->cam_omega*rs - _t2722*_t2766 - _t2739*_t778 - _t2740*_t775 - _t2740*_t780 - _t2741*_t834 - _t2743*_t525 - _t2743*_t544 - _t2747*_t775 - _t2747*_t780 - _t2748*_t775 - _t2748*_t780 - _t2754*_t573 - _t2755*_t583 - _t2764*_t613 - _t69*(0.12e2*_hc5[16]*_hc5[19] + _hc5[20]*_t2523 + 0.6e1*_hc5[25]*_hc5[6] + _hc5[26]*_t782 + _hc5[28]*_t1531 + _hc5[29]*_t67 + 0.9e1*_hc5[29]) - _t704*(_t1022*_t2552 - _t1022*_t2553 + _t1022*_t2778 + _t1032*_t2563 - _t1131*_t1610*_t2563 + _t1131*_t2796 + _t1200*_t2676 + _t1202*_t2561 - _t1310*_t2782 + _t1335*_t2682 + _t1338*_t2496 + _t1350*_t2562 - _t1473*_t2785 + _t1487*_t2679 + _t1572*_t2552 + _t1572*_t2778 + _t1593*_t2791 - _t1610*_t2794 - _t1610*_t2795 - _t1612*_t2731 + _t1817*_t2229 - _t1817*_t2244 + _t1897*_t2261 + _t1897*_t2264 + _t1911*_t2379 + _t1911*_t2449 + _t1911*_t2788 + _t1911*_t2789 + _t1913*_t2268 + _t1914*_t2733 + _t1919*(_t2761 + _t2774) + _t199*_t2725 + _t199*_t2735 + _t2047*_t2231 - _t2047*_t2236 + _t2051*_t2449 + _t2051*_t2788 + _t2051*_t2789 + _t2053*_t2320 + _t2053*_t2321 + _t2060*_t2733 - _t208*_t2768 + _t208*_t2771 + _t208*_t2772 + _t208*_t2773 + _t208*_t2775 + _t208*_t2776 - _t208*_t2777 + _t212*_t2731 + _t214*_t2725 + _t214*_t2735 + _t2155*_t2493 + _t2155*_t2559 + _t222*(-_t2757 - _t2769) + _t2247*_t2784 + _t2247*_t2786 - _t2252*_t2260 - _t2252*_t2263 + _t2254*_t2265 + _t2257*_t2733 + _t2262*_t2558 + _t2267*_t2269 + _t2270*_t2398 + _t2271*_t2560 + _t2393*_t2560 - _t2397*_t2792 + _t2399*_t2793 + _t2551*_t807 - _t2556*_t807 + _t2561*_t892 - _t2564*_t997 - _t2660*_t978 + _t2661*_t883 + _t2669*_t883 + _t2669*_t887 - _t2674*_t997 - _t2675*_t798 + _t2676*_t808 - _t2677*_t798 + _t2726*_t404 + _t2726*_t421 - _t2727*_t2783 + _t2727*_t404 + _t2727*_t421 - _t2730*_t2783 + _t2730*_t404 + _t2730*_t421 + _t2731*_t439 + _t2770*_t94 - _t2780*_t94 + _t2781*_t804 + _t2787*_t890 + _t2790*_t890 + _t2792*_t692);
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = 0.2e1*_hc3[0]*_t109*(_t112*_t2849 + _t112*_t2851 + _t1137*_t2736 + _t1141*_t2797 + _t1220*_t2802 + _t1220*_t2805 + _t1226*_t2691 + _t1371*_t2726 + _t1371*_t2727 + _t1371*_t2730 + _t1374*_t2573 + _t1390*_t2809 + _t1503*_t2504 + _t1505*_t2409*_t2863 + _t1613*_t2779 + _t1613*_t2842 + _t1618*_t2573 + _t1624*_t2572 + _t1627*_t2504 + _t1629*_t2736 + _t1758*_t2572 + _t1760*_t2807 + _t1762*_t2806 + _t1763*_t2809 + _t1826*_t2845 + _t1826*_t2855 + _t1826*_t2858 + _t1930*(-_t2828 - _t2853) + _t2065*_t2843 + _t2294*_t2862 + _t230*_t2838 + _t230*_t2844 + _t230*_t2852 + _t230*_t2854 + _t2329*_t2501 + _t2329*_t2569 + _t2401*_t2861*_t52 + _t2402*_t2573 + _t2403*_t2860 + _t2404*_t2860 + _t2406*_t2862 + _t241*(_t2836 + _t2850) + 0.2e1*_t2458*_t2807 + _t2461*_t2862 + _t2462*_t2702 + _t2727*_t2859 + _t2730*_t2859 + _t2800*_t2861 + _t2801*_t2861 + _t2839*_t706 + _t2840*_t819 + _t2846*_t819) + 0.2e1*_hc3[0]*_t1115*_t1466*_t2506*_t377 + 0.4e1*_hc3[0]*_t1115*_t193*_t2738 + 0.2e1*_hc3[0]*_t1466*_t1706*_t1786*_t2484*_t615 + 0.4e1*_hc3[0]*_t1466*_t1786*_t2723*_t377 + 0.4e1*_hc3[0]*_t1466*_t2112*_t2484*_t377 + 0.2e1*_hc3[0]*_t1469*_t193*_t2506 + 0.2e1*_hc3[0]*_t1713*_t1786*_t2484*_t377 - 0.2e1*_hc3[0]*_t1786*_t193*_t2330 + 0.4e1*_hc3[0]*_t193*_t2112*_t2723 + 0.2e1*_hc3[0]*_t193*_t2330*_t2484 + 0.10546577777777777*_hc4[0]*_hc4[15]*_hc5[22]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[0]*_hc4[19]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[22]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[25]*_hc5[9]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[0]*_hc4[28]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[30]*_hc7[0]*_t3*_t5 + 0.10546577777777777*_hc4[0]*_hc4[5]*_hc5[28]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[9]*_hc5[25]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[15]*_hc4[19]*_hc5[5]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[22]*_hc7[0]*_t3*_t5 + 0.21093155555555554*_hc4[15]*_hc4[5]*_hc5[19]*_hc7[0]*_t5 + 0.10546577777777777*_hc4[15]*_hc4[9]*_hc5[15]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[19]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 - _hc4[19]*_t10*_t1263*_t1953 - _hc4[22]*_t2517 + 0.10546577777777777*_hc4[25]*_hc4[5]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[25]*_hc4[9]*_hc7[0]*_t3*_t5 - _hc4[25]*_t1268 - _hc4[25]*_t2347 + 0.10546577777777777*_hc4[28]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[28]*_t1156 + 0.047272888888888885*_hc4[30]*_t1 - _hc4[30]*_t548 - _hc4[9]*_t2617 + 0.052732888888888885*_hc5[25]*_hc7[0]*_t1076*_t5 + 0.026366444444444442*_hc5[30]*_hc7[0]*_t5*_t6 + 0.052732888888888885*_hc5[9]*_hc7[0]*_t2463*_t5 - _hc6[15]*_t1082*_t2354 - _hc6[19]*_t1641*_t2082 - _hc6[22]*_t2515 - _hc6[22]*_t2750 - _hc6[25]*_t1160 - _hc6[28]*_t1240 - _hc6[28]*_t2301 - _hc6[30]*_t70 - _hc6[5]*_t1079*_t2469 + 0.10546577777777777*_hc7[0]*_t2812*_t3*_t5 - _t1080*_t2741 - _t1081*_t2599 - 0.4e1 / 0.3e1*_t1083*_t2085 - _t1085*_t2482*_t965 - _t1085*_t2708 + (0.4e1 / 0.3e1)*_t1086*_t16*_t169*_t1774*_t2475*_t34*_t35*_t746*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t1086*_t16*_t1774*_t34*_t35*_t746*_t79*p->cam_omega + (0.4e1 / 0.3e1)*_t1086*_t16*_t2482*_t34*_t35*_t746*_t79*p->cam_omega*rs - _t1087*_t2716 + (0.4e1 / 0.3e1)*_t1094*_t1425*_t16*_t1774*_t33*_t34*_t343*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t1425*_t16*_t2482*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t1094*_t16*_t169*_t2091*_t33*_t34*_t35*p->cam_omega + (0.4e1 / 0.3e1)*_t1094*_t16*_t169*_t2716*_t33*_t34*_t35*p->cam_omega*rs - _t1151*_t2469 - _t1153*_t2522 - _t1153*_t2615 - _t1155*_t2522 - _t1158*_t2468 - _t1161*_t2616 - _t1161*_t2703 - _t1250*_t2600 - _t1252*_t2468 - _t1253*_t2597 - _t1265*_t2616 - _t1271*_t2751 - _t1275*_t2706 + (0.2e1 / 0.3e1)*_t1425*_t16*_t1660*_t1774*_t2475*_t33*_t34*_t35*_t577*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1425*_t16*_t1774*_t2720*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1425*_t16*_t2091*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1437*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1437*_t16*_t169*_t2482*_t33*_t34*_t35*p->cam_omega*rs - _t1557*_t2641 - _t1560*_t2641 + (0.2e1 / 0.3e1)*_t16*_t1665*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs*(-_t2827 - _t2828) + (0.4e1 / 0.3e1)*_t16*_t169*_t2091*_t2720*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t169*_t2317*_t2475*_t33*_t34*_t35*p->cam_omega*rs - 0.8e1 / 0.3e1*_t16*_t1774*_t2420 + (0.4e1 / 0.3e1)*_t16*_t2317*_t33*_t34*_t35*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(_t2835 + _t2836) - _t1649*_t2091*_t741 - _t1651*_t2538*_t964 - _t1705*_t2764 - _t1708*_t1782*_t2722 - _t1708*_t2104*_t2483 - _t1711*_t2767 - _t1796*_t2815 - _t1796*_t2816 - _t1796*_t2820 - _t1796*_t2822 - _t1798*_t2815 - _t1798*_t2816 - _t1798*_t2820 - _t1798*_t2822 - _t2104*_t2837 - _t2118*_t2813 - _t2122*_t2814 - _t2122*_t2819 - _t2126*_t2813 - _t2133*_t2814 - _t2133*_t2819 - _t2177*_t2814 - _t2177*_t2819 - _t2180*_t2818 - _t2185*_t2818 - _t2196*_t2814 - _t2196*_t2819 + _t2226*_t2327 - _t2302*_t2706 - _t2303*_t2623 - _t2303*_t2752 - _t2306*_t2482 - _t2318*_t2734 - _t2327*_t2643 - _t2333*_t2467 - _t2351*_t2518 - _t2353*_t2621 - _t2358*_t2720 - _t2359*_t2526*_t855 - _t2812*_t843 - _t2817*_t775 - _t2817*_t780 - _t2821*_t775 - _t2821*_t780 - _t2823*_t775 - _t2823*_t780 - _t69*(0.12e2*((_hc5[19]) * (_hc5[19])) + _hc5[22]*_t2523 + _hc5[25]*_t1162 + _hc5[28]*_t1277 + _hc5[30]*_t67 + 0.9e1*_hc5[30]) - _t704*(_t1121*_t2731 + _t1133*_t2781 + _t1204*_t2787 + _t1204*_t2790 + _t1210*_t2669 + _t1328*_t2726 + _t1328*_t2727 + _t1328*_t2730 + _t1332*_t2563 + _t1351*_t2794 + _t1473*_t2779 + _t1473*_t2842 + _t1484*_t2496 + _t1486*_t2398*_t2857 + _t1592*_t2563 + _t1602*_t2562 + _t1606*_t2496 + _t1608*_t2731 + _t1731*_t2562 + _t1736*_t2792 + _t1747*_t2791 + _t1748*_t2794 + _t1817*_t2845 + _t1817*_t2855 + _t1817*_t2858 + _t1919*(-_t2827 - _t2853) + _t2047*_t2843 + _t208*_t2838 + _t208*_t2844 + _t208*_t2852 + _t208*_t2854 + _t222*(_t2835 + _t2850) + _t2271*_t2856 + _t2326*_t2493 + _t2326*_t2559 + _t2387*_t2848*_t41 + _t2388*_t2563 + _t2389*_t2847 + _t2391*_t2847 + _t2393*_t2856 + 0.2e1*_t2445*_t2792 + _t2453*_t2856 + _t2454*_t2682 + _t2727*_t2841 + _t2730*_t2841 + _t2784*_t2848 + _t2786*_t2848 + _t2839*_t647 + _t2840*_t807 + _t2846*_t807 + _t2849*_t94 + _t2851*_t94);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc3[0]*_t109*_t2916 + 0.2e1*_hc3[0]*_t1786*_t193*_t2890 + 0.2e1*_hc3[0]*_t1786*_t2484*_t2887*_t377 + 0.4e1*_hc3[0]*_t193*_t2484*_t2506 + 0.15819866666666665*_hc4[0]*_hc4[15]*_hc5[25]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[25]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[31]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[15]*_hc4[25]*_hc7[0]*_t3*_t5 - _hc4[25]*_t2868 + 0.047272888888888885*_hc4[31]*_t1 - _hc4[31]*_t548 + 0.15819866666666665*_hc5[15]*_hc7[0]*_t2463*_t5 + 0.026366444444444442*_hc5[31]*_hc7[0]*_t5*_t6 - _hc6[25]*_t1863 - _hc6[31]*_t70 - _t151*_t2867 + 0.2e1*_t16*_t169*_t1774*_t2475*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t2885*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t169*_t2475*_t2482*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t1774*_t2475*_t2880*_t33*_t34*_t343*_t35*p->cam_omega*rs + 0.2e1*_t16*_t2482*_t33*_t34*_t35*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t2875*_t33*_t34*_t35*_t79*p->cam_omega*rs - _t1796*_t2468 - _t1796*_t2864 - _t1798*_t2468 - _t1798*_t2864 - _t1992*_t2469 - _t2081*_t2871 - _t2226*_t2889 - _t2466*_t2518 - _t2516*_t2865 - _t2540*_t2888 - _t2767*_t2886 - _t2870*_t69 - _t2909*_t704;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = 0.4e1*_hc3[0]*_t2542*_t2576 + _hc4[15]*_hc4[26]*_t271 - _hc4[25]*_t1848*_t945 + _hc4[25]*_t1950 - _hc4[25]*_t1978 + _hc4[25]*_t1983 - _hc4[26]*_t2868 - _hc4[31]*_t1511 + _hc4[31]*_t1789 + _hc4[31]*_t1791*_t62 + _hc4[31]*_t1794 + _hc4[31]*_t318 + _hc4[32]*_t2 - _hc4[32]*_t548 + _hc4[32]*_t63 + _hc5[31]*_t1790 + _hc5[32]*_t60 - _hc6[1]*_t2939 - _hc6[25]*_t1857 - _hc6[26]*_t1863 - _hc6[26]*_t2924 - _hc6[31]*_t1515 - _hc6[32]*_t70 - _t146*_t2925 - _t149*_t2925 - _t1512*_t2917 - _t1514*_t2922 - _t1522*_t2931 - _t1525*_t2931 - _t1527*_t2870 + _t154*_t155*_t2866 - _t1568*_t2909 - _t1569*_t2909 + _t171*_t2482*_t2946 + _t1774*_t2531*_t2948 + _t1774*_t2539*_t2885 + _t1788*_t2917 - _t1796*_t2520 - _t1796*_t2927 - _t1796*_t2928 - _t1796*_t2932 + _t1796*_t2933 + _t1796*_t2934 + _t1797*_t2935 + _t1797*_t2937 - _t1798*_t2520 - _t1798*_t2927 - _t1798*_t2928 - _t1798*_t2932 + _t1798*_t2933 + _t1798*_t2934 - _t1799*_t2522 - _t1799*_t2615 - _t1799*_t2930 + _t1802*_t2875 + _t1806*_t1887*_t2885 + _t1806*_t2475*_t2948 + _t1807*_t2875 + _t1808*_t2916 + _t1809*_t2916 + _t1831*_t2919 + _t1831*_t2921 + _t1832*_t2919 + _t1832*_t2921 + _t1835*_t2918 + _t1838*_t2918 - 0.31639733333333331*_t1844*_t2507 - _t1853*_t2608 - _t1854*_t2468 - _t1854*_t2864 - _t1855*_t2468 - _t1855*_t2864 - _t1862*_t2468 - _t1862*_t2864 - _t1870*_t2468 - _t1870*_t2864 + _t1877*_t2947 + _t1894*_t2890*_t379 + _t1936*_t2577 + _t1936*_t2578 + _t1942*_t2582 + _t1942*_t2584 + _t1947*_t2585 - _t1947*_t2588 - _t1947*_t2589 + _t1971*_t2516 - _t1977*_t2522 - _t1977*_t2615 - _t1980*_t2936 - _t1985*_t2518 + _t1987*_t2522 + _t1987*_t2615 - _t1989*_t2871 - _t1992*_t2524 + _t1995*_t2000*_t2526 + _t1995*_t2537*_t965 + _t1996*_t2475*_t2880*_t571 + _t1996*_t2885*_t572 + _t1997*_t2482*_t79 + _t1997*_t2707 - _t2019*_t2576 + _t2213*_t2531*_t2946 + _t2226*_t2566 - _t2371*_t2956 - _t2371*_t2960 - _t2373*_t2956 - _t2373*_t2960 + _t244*(-_t1049*_t2984 + _t112*_t2966 - _t112*_t2978 - _t1631*_t3001 - _t1633*_t2910 + _t1826*_t2979 - _t1826*_t2985 + 0.3e1*_t1925*_t2696 + _t1926*_t2914 + _t1928*_t2996 + _t1930*(-_t2954 - _t2971) + _t2021*_t2687 + _t2021*_t2695 + _t2021*_t2697 + _t2065*_t2980 + _t2066*_t2797 + _t2068*_t2688 + _t2068*_t2691 + _t2068*_t2997 + _t2069*_t2903 + _t2070*_t2691 + _t2072*_t3002 + _t2076*_t2914 + _t228*_t2893 + _t228*_t2902 + _t2282*_t2914 + 0.3e1*_t2293*_t2572 - _t230*_t2967 + _t230*_t2968 + _t230*_t2969 + _t230*_t2972 + _t232*_t2910 + _t234*_t2893 + _t234*_t2902 - _t2408*_t3000 + _t241*(_t2945 + _t2965) - _t2502*_t2573*_t719 + 0.2e1*_t2502*_t2811 + _t2552*_t2994 - _t2553*_t2995 + _t2568*_t2701 + _t2571*_t2912 + _t2571*_t2915 - _t2574*_t2988 - _t2685*_t2976 + _t2692*_t2999 + _t2693*_t2998 - _t2694*_t2988 + _t2698*_t2911 + _t2698*_t2998 + _t2699*_t2911 + _t2699*_t2998 + _t2778*_t2994 + _t2798*_t2981 + _t2806*(_t2021 + _t2950) + _t2895*_t446 + _t2895*_t453 + _t2910*_t468 + _t2970*_t446 + _t2970*_t453 + _t2973*_t706 + _t3000*_t730) + _t2475*_t2482*_t584 + _t2476*(-_t2953 - _t2954) + _t2482*_t2627*rs + _t2484*_t2964*(_hc2[1]*_t113*_t1784*_t52*_t95*_t96 + 0.2e1*_hc2[1]*_t1777*_t207*_t52*_t54*_t96 - 0.2e1*_t1821 - 0.2e1*_t1822 - 0.2e1*_t1824 - 0.2e1*_t1827 - 0.2e1*_t1828 - _t1897*_t229) - _t2498*_t2637 + _t2506*_t2638 - _t2524*_t2940 + _t2526*_t2537*_t582 + _t2538*_t2880*_t578 + _t2538*_t2946*_t583 - _t2540*_t2644 - _t2544*_t2888 + _t2545*_t2962 + _t2546*_t2958 + _t2546*_t2961 - _t2547*_t2963 + _t2548*_t2887*_t2964 + _t258*_t2920 - _t2596*_t2865 - _t2620*_t2865 + _t2630*(_t2949 + _t2950) + _t2636*_t2887*_t617 - _t2639*_t2888 + _t2640*_t2962 + _t269*_t2920 - _t2766*_t2889 - _t2767*(_hc2[1]*_t100*_t1780*_t41*_t95*_t96 + 0.2e1*_hc2[1]*_t1777*_t207*_t41*_t45*_t96 - 0.2e1*_t1811 - 0.2e1*_t1813 - 0.2e1*_t1815 - 0.2e1*_t1818 - 0.2e1*_t1819 - _t1897*_t203) - _t277*_t2923 - _t2922*_t778 + _t2926*_t73 - _t2926*_t75 - _t2929*_t932 - _t2929*_t942 - _t2935*_t776 - _t2937*_t776 + _t2938*_t73 - _t2938*_t75 + _t2957*_t2958 + _t2957*_t2961 - _t2959*_t613 + _t603*(_t2944 + _t2945) - _t69*(_hc5[25]*_t1994 + _hc5[26]*_t2869 + _hc5[31]*_t1531 + _hc5[32]*_t67 + 0.9e1*_hc5[32]) - _t704*(-_t1011*_t2984 - _t1610*_t2992 - _t1612*_t2897 + _t1817*_t2979 - _t1817*_t2985 + 0.3e1*_t1913*_t2676 + _t1914*_t2907 + _t1916*_t2986 + _t1919*(-_t2953 - _t2971) + _t199*_t2893 + _t199*_t2902 + _t2021*_t2660 + _t2021*_t2675 + _t2021*_t2677 + _t2047*_t2980 + _t2048*_t2781 + _t2052*_t2661 + _t2052*_t2669 + _t2052*_t2987 + _t2053*_t2903 + _t2054*_t2669 + _t2056*_t2993 + _t2060*_t2907 - _t208*_t2967 + _t208*_t2968 + _t208*_t2969 + _t208*_t2972 + _t212*_t2897 + _t214*_t2893 + _t214*_t2902 + _t222*(_t2944 + _t2965) + _t2257*_t2907 + 0.3e1*_t2270*_t2562 - _t2397*_t2991 - _t2494*_t2563*_t681 + 0.2e1*_t2494*_t2796 + _t2552*_t2975 - _t2553*_t2982 + _t2558*_t2681 + _t2561*_t2905 + _t2561*_t2908 - _t2564*_t2988 - _t2653*_t2976 + _t2670*_t2990 + _t2673*_t2989 - _t2674*_t2988 + _t2678*_t2904 + _t2678*_t2989 + _t2679*_t2904 + _t2679*_t2989 + _t2778*_t2975 + _t2782*_t2981 + _t2791*(_t2021 + _t2949) + _t2895*_t404 + _t2895*_t421 + _t2897*_t439 + _t2966*_t94 + _t2970*_t404 + _t2970*_t421 + _t2973*_t647 - _t2978*_t94 + _t2991*_t692);
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = 0.2e1*_hc3[0]*_t109*(_t1049*_t3030 + _t1054*_t2970 + _t112*_t3019 + _t112*_t3028 + _t1219*_t2910 + _t1613*_t2977 + _t1614*_t2970 + _t1760*_t3000 + _t1826*_t3026 + _t1930*(_t3015 + _t3021) + 0.3e1*_t2159*_t2805 + _t2159*_t2996 + _t2281*_t3002 + _t2294*_t2914 + _t230*_t3020 + _t230*_t3022 + _t230*_t3024 + _t2401*_t3002 + _t2406*_t2914 + _t241*(-_t3012 - _t3018) + _t2441*_t2694 + _t2455*_t2572 + _t2456*_t2797 + _t2457*_t2691 + _t2457*_t2997 + _t2458*_t3000 + _t2459*_t2573 + _t2461*_t2914 + _t2690*_t2735 + _t2726*_t2995 + _t2727*_t2994 + _t2727*_t2995 + _t2730*_t2994 + _t2730*_t2995 + _t2736*_t2912 + _t2736*_t2915 + _t2803*_t3033 + _t2804*_t3033 + _t2806*(-_t3017 - _t3032) + 0.3e1*_t2807*_t2863 + _t2809*_t2998 + _t2810*_t2911 + _t2810*_t2998 + _t2862*_t2999 + _t2893*_t819 + _t2902*_t819 + _t2910*_t906 + _t3023*_t706 + _t3025*_t706 + _t3029*_t819) + 0.2e1*_hc3[0]*_t1115*_t193*_t2916 + 0.2e1*_hc3[0]*_t1466*_t1786*_t2890*_t377 + 0.4e1*_hc3[0]*_t1466*_t2484*_t2506*_t377 + 0.2e1*_hc3[0]*_t1706*_t1786*_t2484*_t2887*_t615 - 0.2e1*_hc3[0]*_t1786*_t193*_t2738 + 0.2e1*_hc3[0]*_t1786*_t2484*_t377*(-0.2e1*_t2105 - 0.2e1*_t2106 - 0.2e1*_t2107 - 0.2e1*_t2108 - 0.2e1*_t2109 - 0.2e1*_t2111) + 0.2e1*_hc3[0]*_t1786*_t2723*_t2887*_t377 + 0.2e1*_hc3[0]*_t193*_t2112*_t2890 + 0.4e1*_hc3[0]*_t193*_t2484*_t2738 + 0.4e1*_hc3[0]*_t193*_t2506*_t2723 + 0.2e1*_hc3[0]*_t2112*_t2484*_t2887*_t377 + 0.15819866666666665*_hc4[0]*_hc4[15]*_hc5[28]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[19]*_hc5[25]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[25]*_hc5[19]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[0]*_hc4[28]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[31]*_hc5[5]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[33]*_hc7[0]*_t3*_t5 + 0.052732888888888885*_hc4[0]*_hc4[5]*_hc5[31]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[15]*_hc4[19]*_hc5[15]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[15]*_hc4[25]*_hc5[5]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[15]*_hc4[28]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[15]*_hc4[5]*_hc5[25]*_hc7[0]*_t5 + 0.15819866666666665*_hc4[19]*_hc4[25]*_hc7[0]*_t3*_t5 + 0.15819866666666665*_hc4[25]*_hc4[5]*_hc5[15]*_hc7[0]*_t5 - _hc4[25]*_t2417 - _hc4[28]*_t2868 + 0.052732888888888885*_hc4[31]*_hc4[5]*_hc7[0]*_t3*_t5 - _hc4[31]*_t2192 + 0.047272888888888885*_hc4[33]*_t1 - _hc4[33]*_t548 + 0.15819866666666665*_hc5[19]*_hc7[0]*_t2463*_t5 + 0.026366444444444442*_hc5[33]*_hc7[0]*_t5*_t6 - _hc6[25]*_t2180 - _hc6[25]*_t2185 - _hc6[28]*_t1863 - _hc6[28]*_t2924 - _hc6[31]*_t2197 - _hc6[31]*_t773 - _hc6[33]*_t70 - _hc6[5]*_t2939 + 0.2e1*_t1094*_t16*_t169*_t2482*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1094*_t16*_t169*_t2875*_t33*_t34*_t35*p->cam_omega*rs - _t1303*_t2909 + 0.2e1*_t1425*_t16*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t1425*_t16*_t1774*_t2885*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t1425*_t16*_t2475*_t2482*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t1660*_t1774*_t2475*_t2880*_t33*_t34*_t35*_t577*p->cam_omega*rs + 0.2e1*_t16*_t169*_t1774*_t2720*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs*(_t3014 + _t3015) + 0.2e1*_t16*_t169*_t2091*_t2475*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t2091*_t2885*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t169*_t2475*_t2716*_t33*_t34*_t35*p->cam_omega*rs + (0.4e1 / 0.3e1)*_t16*_t169*_t2482*_t2720*_t33*_t34*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs*(-_t3016 - _t3017) + (0.2e1 / 0.3e1)*_t16*_t1774*_t2720*_t2880*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t16*_t2091*_t2475*_t2880*_t33*_t34*_t343*_t35*p->cam_omega*rs - _t16*_t2213*_t2885*_t743 + 0.2e1*_t16*_t2716*_t33*_t34*_t35*_t79*p->cam_omega - _t16*_t2947*_t855 + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(-_t3011 - _t3012) - _t1705*_t2959 - _t1796*_t2705 - _t1796*_t3003 - _t1796*_t3005 - _t1796*_t3007 - _t1798*_t2705 - _t1798*_t3003 - _t1798*_t3005 - _t1798*_t3007 - _t1992*_t2706 - _t2078*_t2870 - _t2079*_t2608 - _t2080*_t2522 - _t2080*_t2615 - _t2080*_t2930 - _t2118*_t3004 - _t2122*_t2468 - _t2122*_t2864 - _t2126*_t3004 - _t2131*_t2871 - _t2133*_t2468 - _t2133*_t2864 - _t2177*_t2468 - _t2177*_t2864 - _t2196*_t2468 - _t2196*_t2864 - _t2223*_t2956 - _t2223*_t2960 + _t2226*_t2734 - _t2352*_t2518 - _t2414*_t2600 - _t2416*_t2522 - _t2416*_t2615 - _t2418*_t2936 - _t2421*_t2482 - _t2498*_t2837 - _t2540*_t2734*_t388 - _t2706*_t2940 - 0.2e1*_t2708*_t741 - _t2721*_t2889 - _t2722*_t2963 - _t2751*_t2865 - _t2755*_t2880*_t343 - _t2763*_t2888 - _t2767*(-0.2e1*_t2095 - 0.2e1*_t2097 - 0.2e1*_t2098 - 0.2e1*_t2099 - 0.2e1*_t2100 - 0.2e1*_t2103) - _t2870*_t774 - _t2875*_t743*_t965 - _t2923*_t946 - _t2925*_t775 - _t2925*_t780 - _t2938*_t739 - _t3006*_t775 - _t3006*_t780 - _t69*(_hc5[25]*_t2419 + _hc5[28]*_t2869 + _hc5[31]*_t782 + _hc5[33]*_t67 + 0.9e1*_hc5[33]) - _t704*(_t1011*_t3030 + _t1022*_t2970 + _t1202*_t2897 + _t1473*_t2977 + _t1572*_t2970 + _t1736*_t2991 + _t1817*_t3026 + _t1919*(_t3014 + _t3021) + _t208*_t3020 + _t208*_t3022 + _t208*_t3024 + 0.3e1*_t2156*_t2790 + _t2156*_t2986 + _t222*(-_t3011 - _t3018) + _t2254*_t2993 + _t2271*_t2907 + _t2387*_t2993 + _t2393*_t2907 + _t2436*_t2562 + _t2439*_t2781 + _t2440*_t2669 + _t2440*_t2987 + _t2441*_t2674 + _t2445*_t2991 + _t2447*_t2563 + _t2453*_t2907 + _t2667*_t2735 + _t2726*_t2982 + _t2727*_t2975 + _t2727*_t2982 + _t2730*_t2975 + _t2730*_t2982 + _t2731*_t2905 + _t2731*_t2908 + _t2788*_t3031 + _t2789*_t3031 + _t2791*(-_t3016 - _t3032) + 0.3e1*_t2792*_t2857 + _t2794*_t2989 + _t2795*_t2904 + _t2795*_t2989 + _t2856*_t2990 + _t2893*_t807 + _t2897*_t892 + _t2902*_t807 + _t3019*_t94 + _t3023*_t647 + _t3025*_t647 + _t3028*_t94 + _t3029*_t807);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = 0.2e1*_hc3[0]*_t109*(_t1049*_t3072 + _t112*_t3059 + _t112*_t3066 + _t1761*_t3062 + _t1761*_t3064 + _t1826*_t3063 + _t1826*_t3070 + _t1826*_t3074 + _t1930*(-_t3042 - _t3060) + _t2065*_t3069 + _t230*_t3061 + _t241*(_t3048 + _t3058) + _t2502*_t2998*_t3002 + 0.6e1*_t2504*_t2797 + 0.3e1*_t2569*_t2910 + 0.6e1*_t2573*_t2691 + 0.8e1*_t2573*_t2997 + 0.4e1*_t2702*_t2914 + _t2802*_t3075 + _t2805*_t3075 + _t2806*(_t3053 + _t3065) + 0.4e1*_t2863*_t3000 + _t2910*_t3056 + 0.3e1*_t2914*_t2999 + _t2994*_t3067 + _t2994*_t3068 + 0.2e1*_t2998*_t3001 + _t3000*_t729*(-_t3051 - _t3071)) - 0.2e1*_hc3[0]*_t1786*_t193*_t2916 + 0.2e1*_hc3[0]*_t1786*_t2484*_t2887*_t615*(-0.3e1*_t1783 - 0.3e1*_t1785) + 0.2e1*_hc3[0]*_t1786*_t2484*_t377*(-_t1784*_t3056 - 0.2e1*_t2499 - 0.2e1*_t2500 - 0.2e1*_t2503 - 0.2e1*_t2505) + 0.4e1*_hc3[0]*_t1786*_t2887*_t2890*_t377 + 0.6e1*_hc3[0]*_t193*_t2484*_t2916 + 0.6e1*_hc3[0]*_t193*_t2506*_t2890 + 0.6e1*_hc3[0]*_t2484*_t2506*_t2887*_t377 + 0.21093155555555554*_hc4[0]*_hc4[15]*_hc5[31]*_hc7[0]*_t5 + 0.31639733333333331*_hc4[0]*_hc4[25]*_hc5[25]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[0]*_hc4[31]*_hc5[15]*_hc7[0]*_t5 + 0.052732888888888885*_hc4[0]*_hc4[34]*_hc7[0]*_t3*_t5 + 0.63279466666666662*_hc4[15]*_hc4[25]*_hc5[15]*_hc7[0]*_t5 + 0.21093155555555554*_hc4[15]*_hc4[31]*_hc7[0]*_t3*_t5 - _hc4[15]*_hc4[31]*_t538 + 0.047272888888888885*_hc4[34]*_t1 - _hc4[34]*_t548 + 0.31639733333333331*_hc5[25]*_hc7[0]*_t2463*_t5 + 0.026366444444444442*_hc5[34]*_hc7[0]*_t5*_t6 - _hc6[15]*_t1641*_t2870 - _hc6[31]*_t1641*_t1767 - 0.4e1 / 0.3e1*_hc6[31]*_t1863 - _hc6[34]*_t70 + 0.15819866666666665*_hc7[0]*_t3*_t3034*_t5 + (0.8e1 / 0.3e1)*_t16*_t169*_t1774*_t2885*_t33*_t34*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t169*_t1774*_t33*_t34*_t35*p->cam_omega*rs*(-_t3041 - _t3042) + (0.16e2 / 0.3e1)*_t16*_t169*_t2475*_t2482*_t33*_t34*_t35*p->cam_omega + 0.2e1*_t16*_t169*_t2475*_t2875*_t33*_t34*_t35*p->cam_omega*rs + 0.2e1*_t16*_t169*_t2482*_t2885*_t33*_t34*_t35*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t16*_t1774*_t2475*_t2880*_t33*_t34*_t343*_t35*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t1774*_t2475*_t2880*_t33*_t34*_t35*_t577*p->cam_omega*rs*(-_t3050 - _t3051) + (0.2e1 / 0.3e1)*_t16*_t1774*_t2475*_t33*_t34*_t343*_t35*p->cam_omega*rs*(_t3052 + _t3053) + (0.4e1 / 0.3e1)*_t16*_t1774*_t2880*_t2885*_t33*_t34*_t343*_t35*p->cam_omega*rs + 0.2e1*_t16*_t2475*_t2482*_t2880*_t33*_t34*_t343*_t35*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t16*_t2875*_t33*_t34*_t35*_t79*p->cam_omega + (0.2e1 / 0.3e1)*_t16*_t33*_t34*_t35*_t79*p->cam_omega*rs*(_t3046 + _t3048) - _t1782*_t2889*_t2955*_t388 - _t1796*_t3035 - _t1796*_t3036 - _t1796*_t3038 - _t1798*_t3035 - _t1798*_t3036 - _t1798*_t3038 - 0.4e1 / 0.3e1*_t1992*_t2870 + _t2226*_t2909 - 0.8e1*_t2467*_t2516 - _t2468*_t2608 - _t2522*_t3039 - _t2522*_t3040 - _t2540*_t2909*_t624 - _t2597*_t2871 - _t2615*_t3039 - _t2615*_t3040 - _t2618*_t2936 - _t2767*(-_t1780*_t3055 - 0.2e1*_t2487 - 0.2e1*_t2492 - 0.2e1*_t2495 - 0.2e1*_t2497) - _t2926*_t3037 - _t2938*_t3037 - _t2956*_t3054 - _t2959*_t612*(-0.3e1*_t1779 - 0.3e1*_t1781) - _t2960*_t3054 - _t3034*_t305 - _t69*(0.24e2*_hc5[15]*_hc5[31] + 0.18e2*((_hc5[25]) * (_hc5[25])) + _hc5[34]*_t67 + 0.9e1*_hc5[34]) - _t704*(_t1011*_t3072 + _t1744*_t3062 + _t1744*_t3064 + _t1817*_t3063 + _t1817*_t3070 + _t1817*_t3074 + _t1919*(-_t3041 - _t3060) + _t2047*_t3069 + _t208*_t3061 + _t222*(_t3046 + _t3058) + _t2494*_t2989*_t2993 + 0.6e1*_t2496*_t2781 + 0.3e1*_t2559*_t2897 + 0.6e1*_t2563*_t2669 + 0.8e1*_t2563*_t2987 + 0.4e1*_t2682*_t2907 + _t2787*_t3073 + _t2790*_t3073 + _t2791*(_t3052 + _t3065) + 0.4e1*_t2857*_t2991 + _t2897*_t3055 + 0.3e1*_t2907*_t2990 + _t2975*_t3067 + _t2975*_t3068 + 0.2e1*_t2989*_t2992 + _t2991*_t691*(-_t3050 - _t3071) + _t3059*_t94 + _t3066*_t94);
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs2_fs(const xc_func_type *p, double s, double *out) {

  const double _t1 = xc_expm1(-s);
  const double _t2 = (0.1e1 / (expm1(0.20e2))) + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1 + 0.1e1;
  const double _t6 = -_t5;
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t3/_t7;
  const double _t9 = _t6*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _t5*_t8;
  const double _t11 = (0.1e1 / (_t2 * _t2));
  const double _t12 = (_t6 * _t6);
  const double _t13 = (0.1e1 / (_t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = 0.1e1/((_t2 * _t2 * _t2)*(_t7 * _t7 * _t7));
  const double _t15 = 0.2e1*_t14;
  const double _t16 = 0.2e1*_t1 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _t11*_t13;
  const double _t18 = _t12*_t14;
#endif

  const double f = -xc_log1p(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_t9;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_t10 + _t11*_t12*_t13;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t11*_t13*_t16*_t6 + _t11*_t13*_t5*_t6 - _t15*(_t6 * _t6 * _t6) - _t9;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -_t10 + 0.2e1*_t12*_t17 - _t15*(_t5 * _t5 * _t5) + _t16*_t17*_t5 - _t16*_t17*_t6 + _t17*(_t5 * _t5) + _t18*(-0.6e1*_t1 - 0.6e1) + _t18*(-0.4e1*_t1 - 0.4e1) + 0.6e1*(_t6 * _t6 * _t6 * _t6)/((_t2 * _t2 * _t2 * _t2)*(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_ds4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fx(const xc_func_type *p, double rs, double z, double x, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (M_PI * M_PI));
  const double _t9 = (0.1e1 / 0.48e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t15 = (0.1e1 / 0.576e3)*_t14;
#endif
  double _hc0[5];
  hjs2_fs(p, _t2*x, _hc0);
  double _hc1[35];
  hjs_f1(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t4;
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[3]*_t9;
  const double _t11 = _hc0[1]*_hc1[2];
  const double _t12 = (0.1e1 / 0.16e2)*_hc0[2]*_t8;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = _hc0[1]*_t12;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[1]*_t3;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[1]*_t5 + _hc1[2]*_t7;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[1]*_t10 + _hc1[3]*_t13 + _t11*_t12;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_t15 + (0.1e1 / 0.192e3)*((_hc0[2]) * (_hc0[2]))*_hc1[2]*_t14 + (0.1e1 / 0.96e2)*_hc0[2]*_hc1[3]*_t14*_t6 + (0.1e1 / 0.144e3)*_hc0[3]*_t11*_t14 + _hc0[4]*_hc1[1]*_t15;
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dx = _hc1[6]*_t3;
  out[6] = d2f_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dx2 = _hc1[6]*_t5 + _hc1[7]*_t7;
  out[7] = d3f_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dx3 = _hc1[6]*_t10 + _hc1[7]*_t16 + _hc1[8]*_t13;
  out[8] = d4f_dz_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc1[9];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dx = _hc1[10]*_t3;
  out[10] = d3f_dz2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dx2 = _hc1[10]*_t5 + _hc1[11]*_t7;
  out[11] = d4f_dz2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc1[12];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dx = _hc1[13]*_t3;
  out[13] = d4f_dz3_dx;
  const double d4f_dz4 = _hc1[14];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc1[16]*_t3;
  out[16] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc1[16]*_t5 + _hc1[17]*_t7;
  out[17] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = _hc1[16]*_t10 + _hc1[17]*_t16 + _hc1[18]*_t13;
  out[18] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc1[19];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dx = _hc1[20]*_t3;
  out[20] = d3f_drs_dz_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dx2 = _hc1[20]*_t5 + _hc1[21]*_t7;
  out[21] = d4f_drs_dz_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc1[22];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dx = _hc1[23]*_t3;
  out[23] = d4f_drs_dz2_dx;
  const double d4f_drs_dz3 = _hc1[24];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc1[26]*_t3;
  out[26] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = _hc1[26]*_t5 + _hc1[27]*_t7;
  out[27] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc1[28];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dx = _hc1[29]*_t3;
  out[29] = d4f_drs2_dz_dx;
  const double d4f_drs2_dz2 = _hc1[30];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = _hc1[32]*_t3;
  out[32] = d4f_drs3_dx;
  const double d4f_drs3_dz = _hc1[33];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[34];
  out[34] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_one_minus_chi_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  hjs_lambda(p, s, _hc0);
  const double _t1 = (rs * rs);
  const double _t2 = (0.2e1 / 0.9e1)*_t1;
  const double _t3 = POW_1_3(0.18e2);
  const double _t4 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t5 = ((p->cam_omega) * (p->cam_omega));
  const double _t6 = _t3*_t4*_t5;
  const double _t7 = _hc0[0] + _t2*_t6;
  const double _t8 = sqrt(_t7);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = POW_1_3(0.12e2);
  const double _t11 = _t10*p->cam_omega/M_CBRTPI;
  const double _t12 = (0.1e1 / 0.3e1)*_t11;
  const double _t13 = _t12*rs + _t8;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t14*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = pow(_t7, -0.3e1 / 0.2e1);
  const double _t17 = _t14*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = _t17*_t18;
  const double _t20 = (0.1e1 / (_t7));
  const double _t21 = (0.1e1 / (_t13 * _t13));
  const double _t22 = _t20*_t21;
  const double _t23 = _hc0[1]*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = _t18*_t22;
  const double _t25 = ((_hc0[1]) * (_hc0[1]));
  const double _t26 = (0.3e1 / 0.4e1)*_hc0[0];
  const double _t27 = pow(_t7, -0.5e1 / 0.2e1);
  const double _t28 = _t14*_t27;
  const double _t29 = _t25*_t28;
  const double _t30 = (0.1e1 / (_t7 * _t7));
  const double _t31 = _t21*_t30;
  const double _t32 = _t25*_t31;
  const double _t33 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t34 = _t16*_t33;
  const double _t35 = _t25*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t37 = _hc0[1]*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t39 = (0.15e2 / 0.8e1)*_t38;
  const double _t40 = pow(_t7, -0.7e1 / 0.2e1);
  const double _t41 = _t14*_t40;
  const double _t42 = _hc0[0]*_t41;
  const double _t43 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t44 = _t21*_t43;
  const double _t45 = _hc0[0]*_t44;
  const double _t46 = _t27*_t33;
  const double _t47 = _hc0[0]*_t46;
  const double _t48 = (0.1e1 / (_t13 * _t13 * _t13 * _t13));
  const double _t49 = _t30*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = 0.4e1*_hc0[3];
  const double _t51 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t52 = (0.15e2 / 0.2e1)*_t51;
  const double _t53 = ((_hc0[2]) * (_hc0[2]));
  const double _t54 = 0.3e1*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = _hc0[0]*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _hc0[3]*_t55;
  const double _t57 = 0.3e1*_t56;
  const double _t58 = _hc0[0]*_t51;
  const double _t59 = (0.105e3 / 0.16e2)*_t58;
  const double _t60 = _t14/pow(_t7, 0.9e1 / 0.2e1);
  const double _t61 = _t21/(_t7 * _t7 * _t7 * _t7);
  const double _t62 = _t33*_t40;
  const double _t63 = (0.15e2 / 0.4e1)*_t43;
  const double _t64 = pow(_t13, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = (0.3e1 / 0.2e1)*_hc0[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t66 = (0.9e1 / 0.4e1)*_hc0[0];
  const double _t67 = _t53*_t66;
  const double _t68 = (0.27e2 / 0.2e1)*_hc0[2];
  const double _t69 = 0.9e1*_hc0[2];
  const double _t70 = (0.45e2 / 0.4e1)*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = _t25*_t42;
  const double _t72 = _t25*_t45;
  const double _t73 = _t25*_t47;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t74 = _hc0[0]*_hc0[2];
  const double _t75 = _t25*_t49;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = (0.2e1 / 0.9e1)*_t6;
  const double _t77 = _t17*_t76;
  const double _t78 = _hc0[0]*_t77;
  const double _t79 = _t6*_t9;
  const double _t80 = (0.2e1 / 0.9e1)*_t79;
  const double _t81 = -_t12 - _t80*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t82 = _t37*_t76;
  const double _t83 = (0.1e1 / 0.3e1)*_t28;
  const double _t84 = _t6*rs;
  const double _t85 = _t55*_t84;
  const double _t86 = _t31*_t76;
  const double _t87 = _t55*rs;
  const double _t88 = _t21*_t81;
  const double _t89 = _t88*_t9;
  const double _t90 = _hc0[1]*_t16;
  const double _t91 = _t18*_t88;
  const double _t92 = _t33*_t81;
  const double _t93 = _t20*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = _hc0[2]*_t77;
  const double _t95 = (0.5e1 / 0.6e1)*_t71;
  const double _t96 = (0.2e1 / 0.3e1)*_t84;
  const double _t97 = (0.1e1 / 0.3e1)*_t84;
  const double _t98 = _hc0[0]*_t93;
  const double _t99 = _t16*_t25;
  const double _t100 = _t16*_t91;
  const double _t101 = 0.2e1*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc0[3]*rs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = _hc0[0]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t104 = _hc0[1]*_hc0[2];
  const double _t105 = _t104*_t84;
  const double _t106 = 0.2e1*_t105;
  const double _t107 = _t38*_t84;
  const double _t108 = _hc0[0]*_t38;
  const double _t109 = _t108*_t84;
  const double _t110 = _t88*_t90;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = _t27*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = (0.9e1 / 0.2e1)*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = _t30*_t92;
  const double _t114 = _t48*_t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t115 = _t112*_t114;
  const double _t116 = (0.9e1 / 0.2e1)*_t55;
  const double _t117 = _hc0[2]*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t118 = _hc0[0]*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _t118*_t40;
  const double _t120 = _hc0[0]*_t27;
  const double _t121 = 0.3e1*_t64;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t122 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t123 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t124 = _t10*_t122*_t123;
  const double _t125 = _t1*_t124;
  const double _t126 = (0.4e1 / 0.9e1)*_t16;
  const double _t127 = _t126*_t84;
  const double _t128 = _t1*_t124*_t16;
  const double _t129 = (0.4e1 / 0.27e2)*_t128 - _t80;
  const double _t130 = _hc0[0]*_t9;
  const double _t131 = _t130*_t21;
  const double _t132 = (0.4e1 / 0.9e1)*_t79;
  const double _t133 = -0.2e1 / 0.3e1*_t11 - _t132*rs;
  const double _t134 = _t133*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t135 = _t55*_t6;
  const double _t136 = (0.1e1 / 0.9e1)*_t6;
  const double _t137 = _t136*_t31;
  const double _t138 = _hc0[1]*_t124;
  const double _t139 = (0.4e1 / 0.9e1)*_t1;
  const double _t140 = _t139*_t28;
  const double _t141 = _t1*_t42;
  const double _t142 = (0.10e2 / 0.9e1)*_t141;
  const double _t143 = _t138*_t45;
  const double _t144 = (0.10e2 / 0.27e2)*_t1;
  const double _t145 = _t127*_t88;
  const double _t146 = _t30*_t33;
  const double _t147 = _t136*_t146;
  const double _t148 = _t133*_t55;
  const double _t149 = _t148*rs;
  const double _t150 = (0.2e1 / 0.3e1)*_t113;
  const double _t151 = _t129*_t21;
  const double _t152 = _hc0[1]*_t9;
  const double _t153 = _t2*_t27;
  const double _t154 = (0.1e1 / 0.9e1)*_hc0[1]*_t16*_t3*_t4*_t5 - _t138*_t153;
  const double _t155 = _t151*_t18;
  const double _t156 = _t129*_t33;
  const double _t157 = _t20*_t55;
  const double _t158 = _hc0[1]*_t18;
  const double _t159 = _t133*_t81;
  const double _t160 = _t159*_t34;
  const double _t161 = _t114*_t133;
  const double _t162 = _t161*_t20;
  const double _t163 = _t162*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t164 = _hc0[2]*_t124;
  const double _t165 = _t125*_t25;
  const double _t166 = _hc0[0]*_t60;
  const double _t167 = _hc0[0]*_t165;
  const double _t168 = _t74*_t96;
  const double _t169 = _t25*_t6;
  const double _t170 = (0.4e1 / 0.3e1)*rs;
  const double _t171 = _t169*_t170;
  const double _t172 = _t169*rs;
  const double _t173 = _t133*_t172;
  const double _t174 = _hc0[0]*_t43;
  const double _t175 = _hc0[2]*_t9;
  const double _t176 = _t156*_t20;
  const double _t177 = _t152*_t21;
  const double _t178 = 0.2e1*_t154;
  const double _t179 = _t16*_t21;
  const double _t180 = _t154*_t179;
  const double _t181 = _t157*_t33;
  const double _t182 = _t25*_t26;
  const double _t183 = _t151*_t27;
  const double _t184 = _t156*_t30;
  const double _t185 = _t129*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t186 = (rs * rs * rs);
  const double _t187 = pow(p->cam_omega, 0.6e1)/(M_PI * M_PI);
  const double _t188 = _t186*_t187;
  const double _t189 = (0.4e1 / 0.3e1)*_t103*_t124;
  const double _t190 = (0.2e1 / 0.3e1)*_t6;
  const double _t191 = (0.4e1 / 0.3e1)*_hc0[0];
  const double _t192 = _t187*_t27;
  const double _t193 = _t186*_t192;
  const double _t194 = (0.4e1 / 0.9e1)*_t10*_t122*_t123*_t16*rs - 0.16e2 / 0.27e2*_t193;
  const double _t195 = _t151*_t16;
  const double _t196 = _hc0[0]*_t96;
  const double _t197 = (0.8e1 / 0.27e2)*_t128 - _t132;
  const double _t198 = _t130*_t92;
  const double _t199 = _t130*_t133;
  const double _t200 = 0.2e1*_t156;
  const double _t201 = (0.2e1 / 0.3e1)*_t79;
  const double _t202 = -_t11 - _t201*rs;
  const double _t203 = _t161*_t202;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t204 = _hc0[1]*_t188;
  const double _t205 = _t188*_t55;
  const double _t206 = (0.8e1 / 0.9e1)*rs;
  const double _t207 = _t125*_t55;
  const double _t208 = _t138*_t27;
  const double _t209 = _t179*_t194;
  const double _t210 = _t159*_t47;
  const double _t211 = _t202*_t49;
  const double _t212 = _t129*_t34;
  const double _t213 = _t197*_t34*_t81;
  const double _t214 = 0.3e1*_t185;
  const double _t215 = _t199*_t33;
  const double _t216 = 0.2e1*_t202;
  const double _t217 = _t159*_t64;
  const double _t218 = _t3*pow(p->cam_omega, 0.8e1)*(rs * rs * rs * rs)/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t219 = _hc0[0]*_t206*_t6;
  const double _t220 = _t191*_t6;
  const double _t221 = (0.8e1 / 0.3e1)*_t125;
  const double _t222 = _t124*_t126;
  const double _t223 = _t130*_t197;
#endif

  const double f = _hc0[0]*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_t14*_t9 - _hc0[1]*_t19 - _t18*_t23;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_t15 - _hc0[2]*_t19 - _hc0[2]*_t24 - _t17*_t25 + _t18*_t35 - _t22*_t25 + _t26*_t29 + _t26*_t32;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.9e1 / 0.4e1)*_hc0[0]*_hc0[1]*_hc0[2]*_t14*_t27 + (0.3e1 / 0.2e1)*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t33 + (0.9e1 / 0.4e1)*_hc0[0]*_hc0[1]*_hc0[2]*_t21*_t30 + _hc0[3]*_t14*_t9 - _hc0[3]*_t19 - _hc0[3]*_t24 + (0.9e1 / 0.4e1)*_t14*_t27*_t38 + (0.3e1 / 0.2e1)*_t16*_t33*_t38 + (0.9e1 / 0.4e1)*_t21*_t30*_t38 - _t23*_t36 - _t26*_t38*_t49 - _t36*_t37 - 0.3e1 / 0.2e1*_t38*_t47 - _t39*_t42 - _t39*_t45;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_t15 - _hc0[4]*_t19 - _hc0[4]*_t24 - _t17*_t54 - _t22*_t54 - _t23*_t50 + _t27*_t51*_t64*_t65 + _t28*_t57 + _t28*_t67 + _t29*_t68 + _t31*_t57 + _t31*_t67 + _t32*_t68 + _t34*_t53*_t65 + 0.2e1*_t34*_t56 + _t35*_t69 - _t37*_t50 - _t41*_t52 - _t44*_t52 - 0.6e1*_t46*_t51 + _t48*_t58*_t63 - 0.3e1*_t49*_t51 + (0.45e2 / 0.8e1)*_t58*_t62 + _t59*_t60 + _t59*_t61 - _t69*_t73 - _t70*_t71 - _t70*_t72 - 0.9e1 / 0.2e1*_t74*_t75;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t21*_t81*_t9 - _t78*rs;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[1]*_t89 - _t55*_t93 - _t82*rs + _t83*_t85 + _t86*_t87 - _t90*_t91;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = (0.1e1 / 0.3e1)*_hc0[0]*_hc0[2]*_t14*_t27*_t3*_t4*_t5*rs + (0.2e1 / 0.9e1)*_hc0[0]*_hc0[2]*_t21*_t3*_t30*_t4*_t5*rs + (0.3e1 / 0.2e1)*_hc0[0]*_t16*_t25*_t48*_t81 + (0.3e1 / 0.4e1)*_hc0[0]*_t21*_t25*_t27*_t81 + (0.3e1 / 0.2e1)*_hc0[0]*_t25*_t30*_t33*_t81 - _hc0[2]*_t100 + _hc0[2]*_t21*_t81*_t9 - _hc0[2]*_t98 - _t101*_t93 + (0.2e1 / 0.3e1)*_t14*_t25*_t27*_t3*_t4*_t5*rs + (0.4e1 / 0.9e1)*_t21*_t25*_t3*_t30*_t4*_t5*rs - _t72*_t96 - _t73*_t97 - _t84*_t95 - _t88*_t99 - _t94*rs;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[0]*_t102*_t86 + _hc0[2]*_t113*_t116 - _hc0[3]*_t100 + _hc0[3]*_t103*_t97 + _hc0[3]*_t89 - _hc0[3]*_t98 - _t102*_t77 + _t104*_t111*_t66 - 0.6e1*_t104*_t93 + (0.4e1 / 0.3e1)*_t105*_t31 - 0.5e1 / 0.2e1*_t105*_t42 - _t105*_t47 + _t106*_t28 - _t106*_t45 - 0.5e1 / 0.2e1*_t107*_t41 - 0.2e1*_t107*_t44 - _t107*_t46 - _t108*_t121*_t30*_t81 + _t108*_t43*_t48*_t96 - _t108*_t63*_t92 + (0.35e2 / 0.12e2)*_t109*_t60 + (0.5e1 / 0.2e1)*_t109*_t61 + (0.5e1 / 0.3e1)*_t109*_t62 - _t110*_t36 + (0.9e1 / 0.4e1)*_t111*_t38 + _t112*_t113 + _t114*_t116*_t117 - _t115*_t120 + _t115*_t16 - _t119*_t39;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = (0.4e1 / 0.9e1)*_t103*_t125 - _t118*_t127 + _t129*_t131 + _t130*_t134 - _t78;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[1]*_t145 - _hc0[1]*_t163 + (0.2e1 / 0.3e1)*_t111*_t85 + _t131*_t154 + _t134*_t152 + _t135*_t83 + _t137*_t55 + _t138*_t140 - _t138*_t142 - _t143*_t144 + _t147*_t149 + _t150*_t85 + _t151*_t152 - _t155*_t90 - _t156*_t157 - _t158*_t160 - _t82;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[0]*_t121*_t159*_t99 - _hc0[2]*_t145 - _hc0[2]*_t160*_t18 - _hc0[2]*_t163 - _t101*_t176 + _t111*_t168 + _t111*_t171 + _t113*_t168 + _t113*_t171 - _t114*_t120*_t171 - _t117*_t155 - 0.5e1 / 0.3e1*_t119*_t172 - 0.1e1 / 0.3e1*_t120*_t173*_t48 + _t131*(_t117*_t136 - _t153*_t164 + (0.5e1 / 0.9e1)*_t165*_t40 - 0.1e1 / 0.6e1*_t169*_t27) + _t133*_t147*_t74*rs + _t134*_t175 - _t136*_t73 + _t137*_t74 + _t140*_t164 - _t142*_t164 - _t144*_t164*_t45 + (0.2e1 / 0.9e1)*_t146*_t173 + _t151*_t175 - _t151*_t99 + _t159*_t182*_t46 - _t159*_t35 + _t159*_t66*_t75 - 0.3e1*_t162*_t25 + (0.35e2 / 0.9e1)*_t165*_t166 - 0.20e2 / 0.9e1*_t165*_t41 - 0.20e2 / 0.27e2*_t165*_t44 + (0.17e2 / 0.9e1)*_t167*_t61 + (0.2e1 / 0.3e1)*_t167*_t62 - 0.19e2 / 0.9e1*_t172*_t174*_t92 - 0.5e1 / 0.18e2*_t173*_t174*_t33 - _t176*_t74 + _t177*_t178 - _t178*_t181 - _t180*_t55 + _t182*_t183 + _t184*_t25*_t65 + _t185*_t65*_t99 + (0.2e1 / 0.3e1)*_t29*_t6 + _t32*_t76 - 0.7e1 / 0.18e2*_t6*_t72 + _t6*_t74*_t83 - _t6*_t95 - _t94;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t111*_t125*_t191 - _t118*_t16*_t190 + _t130*_t203 + _t131*_t194 - _t160*_t196 - 0.80e2 / 0.27e2*_t188*_t42 + _t189*rs - _t195*_t196 + _t197*_t198 + _t199*_t200;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_hc0[1]*_t114*_t197*_t20*_t65 - _hc0[1]*_t160*_t96 + _hc0[1]*_t210*_t84 + (0.4e1 / 0.3e1)*_t1*_t111*_t138 - _t110*_t190 + _t111*_t135 - _t124*_t148*_t2*_t33*_t43 + _t131*((0.40e2 / 0.27e2)*_t204*_t40 - 0.2e1 / 0.3e1*_t208*rs) + _t133*_t152*_t200 - _t133*_t157*_t214 + _t135*_t150 + _t136*_t149*_t211 + _t138*_t170*_t28 - 0.10e2 / 0.3e1*_t138*_t42*rs - _t143*_t206 + _t147*_t197*_t87 - _t148*_t212 - _t151*_t90*_t96 + _t152*_t197*_t92 + _t152*_t203 - _t157*_t216*_t217 - _t158*_t209 - _t158*_t213 + (0.4e1 / 0.3e1)*_t159*_t49*_t85 + _t177*_t194 + _t178*_t215 - _t18*_t203*_t90 - _t180*_t196 - _t181*_t194 + _t183*_t85 + (0.10e2 / 0.9e1)*_t184*_t85 + _t198*((0.2e1 / 0.9e1)*_hc0[1]*_t16*_t3*_t4*_t5 - _t139*_t208) - 0.80e2 / 0.27e2*_t204*_t41 + (0.280e3 / 0.27e2)*_t205*_t60 + (0.64e2 / 0.27e2)*_t205*_t61 - 0.10e2 / 0.3e1*_t207*_t40*_t88 - 0.16e2 / 0.9e1*_t207*_t43*_t92 + _t211*_t76*_t81*_t87;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = (0.16e2 / 0.3e1)*_hc0[0]*_t111*_t124*rs - 0.16e2 / 0.9e1*_hc0[0]*_t133*_t212*_t84 + _t114*_t216*_t223 - 0.320e3 / 0.27e2*_t119*_t188 + _t120*_t151*_t221 + _t130*_t161*(_t1*_t222 - _t201) + _t130*_t202*_t217*(-0.4e1 / 0.3e1*_t11 - _t206*_t79) + _t131*(-0.32e2 / 0.9e1*_t1*_t192 + (0.160e3 / 0.243e3)*_t218*_t40 + _t222) - 0.160e3 / 0.9e1*_t141*_t187 + 0.3e1*_t156*_t223 - _t16*_t203*_t219 - _t160*_t220 + (0.1120e4 / 0.243e3)*_t166*_t218 + _t189 + 0.3e1*_t194*_t215 - _t195*_t220 + _t198*((0.8e1 / 0.9e1)*_t10*_t122*_t123*_t16*rs - 0.32e2 / 0.27e2*_t193) + _t199*_t202*_t214 - _t209*_t219 + _t210*_t221 - _t213*_t219;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_chi_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  hjs_lambda(p, s, _hc0);
  const double _t1 = POW_1_3(0.18e2);
  const double _t2 = (rs * rs);
  const double _t3 = _t1*_t2;
  const double _t4 = _hc0[0] + (0.2e1 / 0.9e1)*_t3*((p->cam_omega) * (p->cam_omega))/(M_CBRTPI * M_CBRTPI);
  const double _t5 = pow(_t4, -0.1e1 / 0.2e1);
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7*p->cam_omega;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = pow(_t4, -0.3e1 / 0.2e1);
  const double _t11 = (0.1e1 / 0.6e1)*_t10;
  const double _t12 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t11*_t8;
  const double _t14 = _hc0[2]*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = pow(_t4, -0.5e1 / 0.2e1);
  const double _t17 = _t16*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[3]*_t13;
  const double _t19 = pow(_t4, -0.7e1 / 0.2e1);
  const double _t20 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t21 = (0.5e1 / 0.8e1)*_t19*_t20*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t22 = _t16*_t9;
  const double _t23 = pow(_t4, -0.9e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t15*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t25 = _t24*rs;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (M_PI));
  const double _t27 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t28 = _t26*_t27;
  const double _t29 = _t10*_t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _t16*_t28;
  const double _t31 = _hc0[1]*_t30;
  const double _t32 = (0.2e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t2*_t28;
  const double _t34 = _hc0[1]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.4e1 / 0.3e1)*_t29;
  const double _t36 = (rs * rs * rs);
  const double _t37 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t38 = pow(p->cam_omega, 0.5e1);
  const double _t39 = _t37*_t38;
  const double _t40 = _t1*_t16*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t34*_t39;
  const double _t42 = _t1*_t36;
  const double _t43 = (0.20e2 / 0.27e2)*_t42;
  const double _t44 = (rs * rs * rs * rs);
  const double _t45 = (0.1e1 / (M_PI * M_PI * M_CBRTPI));
  const double _t46 = pow(p->cam_omega, 0.7e1);
  const double _t47 = _t19*_t45*_t46*_t6;
#endif

  const double f = (0.1e1 / 0.3e1)*_t5*_t8*rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_t12*rs;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_t14*rs + (0.1e1 / 0.4e1)*_t15*_t17*rs;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.3e1 / 0.4e1)*_hc0[1]*_hc0[2]*_t16*_t6*_t7*p->cam_omega*rs - _t18*rs - _t21*rs;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = (0.35e2 / 0.16e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t23*_t8*rs + (0.3e1 / 0.4e1)*((_hc0[2]) * (_hc0[2]))*_t17*rs - 0.15e2 / 0.4e1*_hc0[2]*_t25*_t8 + _hc0[3]*_t22*rs - _hc0[4]*_t13*rs;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.4e1 / 0.9e1*_t2*_t29 + (0.1e1 / 0.3e1)*_t5*_t6*_t7*p->cam_omega;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t12 + _t31*_t32;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = (0.2e1 / 0.3e1)*_hc0[2]*_t16*_t2*_t26*_t27 - _t14 + (0.1e1 / 0.4e1)*_t15*_t16*_t6*_t7*p->cam_omega - 0.5e1 / 0.3e1*_t24*_t33;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = (0.3e1 / 0.4e1)*_hc0[2]*_t22 - 0.5e1*_hc0[2]*_t33*_t34 + _hc0[3]*_t30*_t32 - _t18 + (0.35e2 / 0.6e1)*_t20*_t23*_t33 - _t21;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_t35*rs + (0.8e1 / 0.27e2)*_t36*_t40;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0.2e1*_hc0[1]*_t16*_t26*_t27*rs - _t41*_t43;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = -_hc0[2]*_t19*_t39*_t43 + 0.2e1*_hc0[2]*_t30*rs + (0.70e2 / 0.27e2)*_t15*_t23*_t39*_t42 - 0.5e1*_t25*_t28;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.16e2 / 0.9e1)*_t1*_t16*_t2*_t37*_t38 - _t35 - 0.80e2 / 0.81e2*_t44*_t47;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = (0.280e3 / 0.81e2)*_hc0[1]*_t23*_t44*_t45*_t46*_t6 - 0.40e2 / 0.9e1*_t3*_t41 + 0.2e1*_t31;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = (0.2240e4 / 0.243e3)*_t23*pow(p->cam_omega, 0.9e1)*pow(rs, 0.5e1)/(M_PI * M_PI * M_PI) - 0.800e3 / 0.81e2*_t36*_t47 + (0.40e2 / 0.9e1)*_t40*rs;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fF_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  hjs_zeta(p, s, _hc0);
  const double _t1 = (s * s);
  const double _t2 = -0.80088075000000003*_t1 - 3.2035230000000001;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*_t3;
  const double _t5 = (s * s * s);
  const double _t6 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = (s * s * s * s);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = 19.221138*_t6;
  const double _t10 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
#endif

  const double f = 4.2141105276909201*_hc0[0] - _t1*_t3 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 4.2141105276909201*_hc0[1] - _t4*s - 1.6017615000000001*_t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 4.2141105276909201*_hc0[2] - 8.0088074999999996*_t1*_t6 - _t4 - 5.1312798057645006*_t7*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 4.2141105276909201*_hc0[3] - 24.657259315803167*_t10*pow(s, 0.5e1) - 46.181518251880505*_t5*_t8 - _t9*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 4.2141105276909201*_hc0[4] - 200.11991242481551*_t1*_t8 - 345.20163042124432*_t10*_t7 - _t9 - 157.98019467027942*pow(s, 0.6e1)/pow(_t2, 0.5e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = 0;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = 0;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fG_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  hjs_lambda(p, s, _hc0);
  double _hc1[5];
  hjs_eta(p, s, _hc1);
  double _hc2[5];
  hjs_zeta(p, s, _hc2);
  double _hc3[15];
  hjs_fF_z0(p, 0, s, _hc3);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = pow(_hc0[0], 0.7e1 / 0.2e1);
  const double _t3 = -0.12e2 / 0.5e1*_hc1[0] + (0.12e2 / 0.5e1)*_hc2[0];
  const double _t4 = sqrt(_hc1[0]);
  const double _t5 = sqrt(_hc2[0]);
  const double _t6 = _t4 + _t5;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t3*_t7 + (0.4e1 / 0.5e1)*sqrt(M_PI);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 2.7259595999999999*_t1;
  const double _t10 = pow(_hc0[0], 0.5e1 / 0.2e1);
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = (0.7e1 / 0.2e1)*_t8;
  const double _t13 = -0.12e2 / 0.5e1*_hc1[1] + (0.12e2 / 0.5e1)*_hc2[1];
  const double _t14 = (0.1e1 / (_t4));
  const double _t15 = _hc1[1]*_t14;
  const double _t16 = (0.1e1 / (_t5));
  const double _t17 = _hc2[1]*_t16;
  const double _t18 = -0.1e1 / 0.2e1*_t15 - 0.1e1 / 0.2e1*_t17;
  const double _t19 = (0.1e1 / (_t6 * _t6));
  const double _t20 = _t19*_t3;
  const double _t21 = _t13*_t7 + _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc0[1]) * (_hc0[1]));
  const double _t23 = _hc0[2]*_t10;
  const double _t24 = pow(_hc0[0], 0.3e1 / 0.2e1);
  const double _t25 = _t22*_t24;
  const double _t26 = -0.12e2 / 0.5e1*_hc1[2] + (0.12e2 / 0.5e1)*_hc2[2];
  const double _t27 = _t13*_t19;
  const double _t28 = 0.2e1*_t18;
  const double _t29 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t30 = _t29*_t3;
  const double _t31 = -_t15 - _t17;
  const double _t32 = _t18*_t31;
  const double _t33 = _hc1[2]*_t14;
  const double _t34 = _hc2[2]*_t16;
  const double _t35 = pow(_hc1[0], -0.3e1 / 0.2e1);
  const double _t36 = ((_hc1[1]) * (_hc1[1]));
  const double _t37 = pow(_hc2[0], -0.3e1 / 0.2e1);
  const double _t38 = ((_hc2[1]) * (_hc2[1]));
  const double _t39 = -0.1e1 / 0.2e1*_t33 - 0.1e1 / 0.2e1*_t34 + (0.1e1 / 0.4e1)*_t35*_t36 + (0.1e1 / 0.4e1)*_t37*_t38;
  const double _t40 = _t20*_t39 + _t26*_t7 + _t27*_t28 + _t30*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t42 = _hc0[1]*_hc0[2];
  const double _t43 = 16.3557576*_hc0[0];
  const double _t44 = _hc0[3]*_t10;
  const double _t45 = _t24*_t8;
  const double _t46 = (0.105e3 / 0.4e1)*_t45;
  const double _t47 = sqrt(_hc0[0]);
  const double _t48 = _t41*_t47;
  const double _t49 = -0.12e2 / 0.5e1*_hc1[3] + (0.12e2 / 0.5e1)*_hc2[3];
  const double _t50 = _t18*_t19;
  const double _t51 = _t13*_t29;
  const double _t52 = 0.3e1*_t39;
  const double _t53 = -0.3e1 / 0.2e1*_t15 - 0.3e1 / 0.2e1*_t17;
  const double _t54 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t55 = _t3*_t32*_t54;
  const double _t56 = -_t33 - _t34 + (0.1e1 / 0.2e1)*_t35*_t36 + (0.1e1 / 0.2e1)*_t37*_t38;
  const double _t57 = _t18*_t30;
  const double _t58 = _hc1[3]*_t14;
  const double _t59 = _hc2[3]*_t16;
  const double _t60 = pow(_hc1[0], -0.5e1 / 0.2e1);
  const double _t61 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t60;
  const double _t62 = pow(_hc2[0], -0.5e1 / 0.2e1);
  const double _t63 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t62;
  const double _t64 = (0.3e1 / 0.4e1)*_hc1[1]*_hc1[2]*_t35 + (0.3e1 / 0.4e1)*_hc2[1]*_hc2[2]*_t37 - 0.1e1 / 0.2e1*_t58 - 0.1e1 / 0.2e1*_t59 - 0.3e1 / 0.8e1*_t61 - 0.3e1 / 0.8e1*_t63;
  const double _t65 = _t30*_t31;
  const double _t66 = _t20*_t64 + 0.3e1*_t26*_t50 + _t27*_t52 + 0.3e1*_t32*_t51 + 0.2e1*_t39*_t65 + _t49*_t7 + _t53*_t55 + _t56*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = ((_hc0[2]) * (_hc0[2]));
  const double _t68 = _hc0[1]*_hc0[3];
  const double _t69 = _hc0[2]*_t22;
  const double _t70 = 0.6e1*_t26;
  const double _t71 = _t53*_t54;
  const double _t72 = _t3*_t71;
#endif

  const double f = -0.90865319999999994*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + 0.047459600000000005*_hc0[0]*_hc3[0] + 0.028363733333333332*_t1 - _t2*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.056727466666666664*_hc0[0]*_hc0[1] + 0.047459600000000005*_hc0[0]*_hc3[1] + 0.047459600000000005*_hc0[1]*_hc3[0] - _hc0[1]*_t9 - _t11*_t12 - _t2*_t21;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.056727466666666664*_hc0[0]*_hc0[2] + 0.047459600000000005*_hc0[0]*_hc3[2] - 5.4519191999999999*_hc0[0]*_t22 + 0.094919200000000009*_hc0[1]*_hc3[1] + 0.047459600000000005*_hc0[2]*_hc3[0] - _hc0[2]*_t9 - 0.7e1*_t11*_t21 - _t12*_t23 - _t2*_t40 + 0.056727466666666664*_t22 - 0.35e2 / 0.4e1*_t25*_t8;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.056727466666666664*_hc0[0]*_hc0[3] + 0.047459600000000005*_hc0[0]*_hc3[3] + 0.17018239999999998*_hc0[1]*_hc0[2] + 0.14237880000000003*_hc0[1]*_hc3[2] + 0.14237880000000003*_hc0[2]*_hc3[1] + 0.047459600000000005*_hc0[3]*_hc3[0] - _hc0[3]*_t9 - 0.21e2 / 0.2e1*_t11*_t40 - _t12*_t44 - _t2*_t66 - 0.21e2 / 0.2e1*_t21*_t23 - 0.105e3 / 0.4e1*_t21*_t25 - 5.4519191999999999*_t41 - _t42*_t43 - _t42*_t46 - 0.105e3 / 0.8e1*_t48*_t8;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = 0.056727466666666664*_hc0[0]*_hc0[4] + 0.047459600000000005*_hc0[0]*_hc3[4] - 21.807676799999999*_hc0[0]*_t68 - 0.105e3 / 0.16e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t8/_t47 + 0.22690986666666665*_hc0[1]*_hc0[3] + 0.18983840000000002*_hc0[1]*_hc3[3] + 0.28475760000000006*_hc0[2]*_hc3[2] + 0.18983840000000002*_hc0[3]*_hc3[1] + 0.047459600000000005*_hc0[4]*_hc3[0] - _hc0[4]*_t10*_t12 - _hc0[4]*_t9 - 0.14e2*_t11*_t66 - _t2*(0.4e1*_t13*_t32*_t71 + 0.4e1*_t18*_t51*_t56 + _t19*_t39*_t70 + _t20*(_hc1[1]*_hc1[3]*_t35 + (0.3e1 / 0.4e1)*((_hc1[2]) * (_hc1[2]))*_t35 - 0.9e1 / 0.4e1*_hc1[2]*_t36*_t60 - 0.1e1 / 0.2e1*_hc1[4]*_t14 + _hc2[1]*_hc2[3]*_t37 + (0.3e1 / 0.4e1)*((_hc2[2]) * (_hc2[2]))*_t37 - 0.9e1 / 0.4e1*_hc2[2]*_t38*_t62 - 0.1e1 / 0.2e1*_hc2[4]*_t16 + (0.15e2 / 0.16e2)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))/pow(_hc2[0], 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))/pow(_hc1[0], 0.7e1 / 0.2e1)) + 0.4e1*_t27*_t64 + _t28*_t56*_t72 + _t29*_t32*_t70 + _t3*_t32*_t53*(-0.2e1*_t15 - 0.2e1*_t17)/pow(_t6, 0.5e1) + _t30*_t52*_t56 + 0.8e1*_t31*_t39*_t51 + _t31*_t52*_t72 + 0.4e1*_t49*_t50 + _t55*(-0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34 + (0.3e1 / 0.4e1)*_t35*_t36 + (0.3e1 / 0.4e1)*_t37*_t38) + _t57*((0.3e1 / 0.2e1)*_hc1[1]*_hc1[2]*_t35 + (0.3e1 / 0.2e1)*_hc2[1]*_hc2[2]*_t37 - _t58 - _t59 - 0.3e1 / 0.4e1*_t61 - 0.3e1 / 0.4e1*_t63) + 0.3e1*_t64*_t65 + _t7*(-0.12e2 / 0.5e1*_hc1[4] + (0.12e2 / 0.5e1)*_hc2[4])) - 0.105e3*_t21*_t24*_t42 - 0.14e2*_t21*_t44 - 0.105e3 / 0.2e1*_t21*_t48 - 0.21e2*_t23*_t40 - 0.105e3 / 0.2e1*_t25*_t40 - _t43*_t67 - 0.35e2*_t45*_t68 - _t46*_t67 - 0.315e3 / 0.4e1*_t47*_t69*_t8 + 0.17018239999999998*_t67 - 32.711515200000001*_t69;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = 0;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = 0;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = 0;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = 0;
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_f1_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  hjs_eta(p, s, _hc0);
  double _hc1[5];
  hjs_lambda(p, s, _hc1);
  double _hc2[5];
  hjs_zeta(p, s, _hc2);
  double _hc3[15];
  hjs_one_minus_chi_z0(p, rs, s, _hc3);
  double _hc4[15];
  hjs_chi_z0(p, rs, s, _hc4);
  double _hc5[15];
  hjs_fG_z0(p, rs, s, _hc5);
  double _hc6[15];
  hjs_fF_z0(p, 0, s, _hc6);
  const double _t1 = (0.1e1 / ((_hc1[0])));
  const double _t2 = 0.047272888888888885*_t1;
  const double _t3 = _hc4[0] + 0.2e1;
  const double _t4 = _hc6[0]*_t3;
  const double _t5 = (0.1e1 / ((_hc1[0]) * (_hc1[0])));
  const double _t6 = ((_hc3[0]) * (_hc3[0]));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.026366444444444442*_t7;
  const double _t9 = 0.3e1*((_hc4[0]) * (_hc4[0])) + 0.9e1*_hc4[0] + 0.8e1;
  const double _t10 = _hc5[0]*_t9;
  const double _t11 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t12 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]));
  const double _t13 = _t11*_t12;
  const double _t14 = (0.1e1 / 0.9e1)*_t13;
  const double _t15 = -_hc2[0];
  const double _t16 = -_hc0[0] - _t15;
  const double _t17 = (rs * rs);
  const double _t18 = (0.2e1 / 0.9e1)*_t17;
  const double _t19 = POW_1_3(0.18e2);
  const double _t20 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t21 = ((p->cam_omega) * (p->cam_omega));
  const double _t22 = _t19*_t20*_t21;
  const double _t23 = _t18*_t22;
  const double _t24 = _hc0[0] + _t23;
  const double _t25 = sqrt(_t24);
  const double _t26 = _hc2[0] + _t23;
  const double _t27 = sqrt(_t26);
  const double _t28 = _t25 + _t27;
  const double _t29 = POW_1_3(0.12e2);
  const double _t30 = (0.1e1 / (M_CBRTPI));
  const double _t31 = _t29*_t30*p->cam_omega;
  const double _t32 = (0.2e1 / 0.3e1)*_t31;
  const double _t33 = _t32/_t28;
  const double _t34 = _t16*_t33;
  const double _t35 = _hc0[0] - _hc1[0];
  const double _t36 = _hc1[0] + _t23;
  const double _t37 = sqrt(_t36);
  const double _t38 = _t25 + _t37;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = (0.1e1 / 0.3e1)*_t31;
  const double _t41 = _t37 + _t40*rs;
  const double _t42 = (0.1e1 / (_t41));
  const double _t43 = _t39*_t42;
  const double _t44 = _t35*_t43;
  const double _t45 = 0.2e1*xc_log1p(_t44);
  const double _t46 = -_hc1[0] - _t15;
  const double _t47 = _t27 + _t37;
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t42*_t48;
  const double _t50 = _t46*_t49;
  const double _t51 = 0.2e1*xc_log1p(_t50);
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _hc1[1]*_t5;
  const double _t53 = 0.047272888888888885*_hc3[0];
  const double _t54 = _hc6[0]*_t8;
  const double _t55 = 0.052732888888888885*_t4;
  const double _t56 = _hc3[0]*_t5;
  const double _t57 = _t55*_t56;
  const double _t58 = _t3*_t8;
  const double _t59 = _t11*_t6;
  const double _t60 = _t55*_t59;
  const double _t61 = 0.6e1*_hc4[0];
  const double _t62 = _hc4[1]*_t61 + 0.9e1*_hc4[1];
  const double _t63 = _hc5[0]*_t14;
  const double _t64 = _t14*_t9;
  const double _t65 = (0.1e1 / ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0])));
  const double _t66 = _t12*_t65;
  const double _t67 = _hc1[1]*_t66;
  const double _t68 = (0.1e1 / 0.3e1)*_t10;
  const double _t69 = _hc3[1]*_t59;
  const double _t70 = -_hc2[1];
  const double _t71 = -_hc0[1] - _t70;
  const double _t72 = _t33*_t71;
  const double _t73 = (0.1e1 / (_t28 * _t28));
  const double _t74 = (0.1e1 / (_t25));
  const double _t75 = _hc0[1]*_t74;
  const double _t76 = (0.1e1 / 0.2e1)*_t75;
  const double _t77 = (0.1e1 / (_t27));
  const double _t78 = _hc2[1]*_t77;
  const double _t79 = (0.1e1 / 0.2e1)*_t78;
  const double _t80 = -_t76 - _t79;
  const double _t81 = _t73*_t80;
  const double _t82 = _t16*_t32;
  const double _t83 = _t81*_t82;
  const double _t84 = _t44 + 0.1e1;
  const double _t85 = (0.1e1 / (_t84));
  const double _t86 = _hc0[1] - _hc1[1];
  const double _t87 = _t43*_t86;
  const double _t88 = _t35*_t39;
  const double _t89 = (0.1e1 / (_t41 * _t41));
  const double _t90 = (0.1e1 / (_t37));
  const double _t91 = _hc1[1]*_t90;
  const double _t92 = (0.1e1 / 0.2e1)*_t91;
  const double _t93 = _t89*_t92;
  const double _t94 = (0.1e1 / (_t38 * _t38));
  const double _t95 = _t42*_t94;
  const double _t96 = -_t76 - _t92;
  const double _t97 = _t35*_t96;
  const double _t98 = _t95*_t97;
  const double _t99 = _t87 - _t88*_t93 + _t98;
  const double _t100 = _t85*_t99;
  const double _t101 = 0.2e1*_hc0[0];
  const double _t102 = _t50 + 0.1e1;
  const double _t103 = (0.1e1 / (_t102));
  const double _t104 = -_hc1[1] - _t70;
  const double _t105 = _t104*_t49;
  const double _t106 = _t46*_t48;
  const double _t107 = (0.1e1 / (_t47 * _t47));
  const double _t108 = _t107*_t42;
  const double _t109 = -_t79 - _t92;
  const double _t110 = _t109*_t46;
  const double _t111 = _t108*_t110;
  const double _t112 = _t105 - _t106*_t93 + _t111;
  const double _t113 = _t103*_t112;
  const double _t114 = 0.2e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t115 = 0.09454577777777777*_t52;
  const double _t116 = _hc1[2]*_t5;
  const double _t117 = ((_hc1[1]) * (_hc1[1]));
  const double _t118 = _t11*_t117;
  const double _t119 = 0.09454577777777777*_t118;
  const double _t120 = _hc4[1]*_hc6[0];
  const double _t121 = 0.10546577777777777*_t120;
  const double _t122 = _hc3[1]*_t56;
  const double _t123 = _hc4[1]*_t7;
  const double _t124 = 0.052732888888888885*_hc6[1];
  const double _t125 = _hc1[1]*_t59;
  const double _t126 = _hc6[1]*_t3;
  const double _t127 = 0.10546577777777777*_t122;
  const double _t128 = ((_hc3[1]) * (_hc3[1]));
  const double _t129 = _t128*_t5;
  const double _t130 = _hc3[0]*_t11;
  const double _t131 = _hc3[1]*_t130;
  const double _t132 = _hc1[1]*_t4;
  const double _t133 = 0.21093155555555554*_t132;
  const double _t134 = 0.10546577777777777*_t126;
  const double _t135 = _t4*_t6;
  const double _t136 = _t117*_t65;
  const double _t137 = 0.15819866666666665*_t136;
  const double _t138 = _hc5[1]*_t13;
  const double _t139 = (0.2e1 / 0.9e1)*_t138;
  const double _t140 = _hc5[0]*_t62;
  const double _t141 = (0.2e1 / 0.3e1)*_t67;
  const double _t142 = (0.2e1 / 0.3e1)*_t69;
  const double _t143 = _hc5[1]*_t9;
  const double _t144 = _hc1[2]*_t66;
  const double _t145 = (0.2e1 / 0.3e1)*_t10;
  const double _t146 = _t128*_t130;
  const double _t147 = _hc3[2]*_t59;
  const double _t148 = 0.2e1*_hc1[1];
  const double _t149 = _t10*_t65;
  const double _t150 = _t149*_t6;
  const double _t151 = _hc3[1]*_t150;
  const double _t152 = 0.6e1*((_hc4[1]) * (_hc4[1])) + _hc4[2]*_t61 + 0.9e1*_hc4[2];
  const double _t153 = _t10*_t12;
  const double _t154 = pow(_hc1[0], -0.5e1);
  const double _t155 = _t117*_t154;
  const double _t156 = (0.4e1 / 0.3e1)*_t155;
  const double _t157 = -_hc2[2];
  const double _t158 = -_hc0[2] - _t157;
  const double _t159 = _t158*_t33;
  const double _t160 = (0.4e1 / 0.3e1)*_t31;
  const double _t161 = _t160*_t71;
  const double _t162 = _t161*_t81;
  const double _t163 = (0.1e1 / (_t28 * _t28 * _t28));
  const double _t164 = -_t75 - _t78;
  const double _t165 = _t163*_t164;
  const double _t166 = _t165*_t80;
  const double _t167 = _t166*_t82;
  const double _t168 = _hc0[2]*_t74;
  const double _t169 = ((_hc0[1]) * (_hc0[1]));
  const double _t170 = pow(_t24, -0.3e1 / 0.2e1);
  const double _t171 = _t169*_t170;
  const double _t172 = -0.1e1 / 0.2e1*_t168 + (0.1e1 / 0.4e1)*_t171;
  const double _t173 = _hc2[2]*_t77;
  const double _t174 = ((_hc2[1]) * (_hc2[1]));
  const double _t175 = pow(_t26, -0.3e1 / 0.2e1);
  const double _t176 = _t174*_t175;
  const double _t177 = -0.1e1 / 0.2e1*_t173 + (0.1e1 / 0.4e1)*_t176;
  const double _t178 = _t172 + _t177;
  const double _t179 = _t178*_t73;
  const double _t180 = _t179*_t82;
  const double _t181 = 0.4e1*_hc0[1];
  const double _t182 = 0.4e1*_hc2[1];
  const double _t183 = (0.1e1 / (_t84 * _t84));
  const double _t184 = -_t99;
  const double _t185 = _t183*_t184;
  const double _t186 = _t185*_t99;
  const double _t187 = (0.1e1 / (_t102 * _t102));
  const double _t188 = -_t112;
  const double _t189 = _t187*_t188;
  const double _t190 = _t112*_t114;
  const double _t191 = _hc0[2] - _hc1[2];
  const double _t192 = _t191*_t43;
  const double _t193 = _t39*_t86;
  const double _t194 = _t89*_t91;
  const double _t195 = _hc1[2]*_t90;
  const double _t196 = (0.1e1 / 0.2e1)*_t195;
  const double _t197 = _t88*_t89;
  const double _t198 = pow(_t36, -0.3e1 / 0.2e1);
  const double _t199 = _t117*_t198;
  const double _t200 = (0.1e1 / 0.4e1)*_t199;
  const double _t201 = (0.1e1 / (_t41 * _t41 * _t41));
  const double _t202 = _t201*_t88;
  const double _t203 = (0.1e1 / (_t36));
  const double _t204 = _t117*_t203;
  const double _t205 = _t202*_t204;
  const double _t206 = _t86*_t95;
  const double _t207 = _t206*_t96;
  const double _t208 = _t94*_t97;
  const double _t209 = (0.1e1 / (_t38 * _t38 * _t38));
  const double _t210 = _t209*_t42;
  const double _t211 = -_t75 - _t91;
  const double _t212 = _t211*_t97;
  const double _t213 = _t210*_t212;
  const double _t214 = -_t196 + _t200;
  const double _t215 = _t172 + _t214;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t216 = _t35*_t95;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t217 = _t215*_t216;
  const double _t218 = _t192 - _t193*_t194 - _t194*_t208 - _t196*_t197 + _t197*_t200 + (0.1e1 / 0.2e1)*_t205 + 0.2e1*_t207 + _t213 + _t217;
  const double _t219 = _t218*_t85;
  const double _t220 = -_hc1[2] - _t157;
  const double _t221 = _t220*_t49;
  const double _t222 = _t104*_t48;
  const double _t223 = _t106*_t89;
  const double _t224 = _t106*_t201;
  const double _t225 = _t204*_t224;
  const double _t226 = _t104*_t108;
  const double _t227 = _t109*_t226;
  const double _t228 = _t107*_t110;
  const double _t229 = (0.1e1 / (_t47 * _t47 * _t47));
  const double _t230 = _t229*_t42;
  const double _t231 = -_t78 - _t91;
  const double _t232 = _t110*_t231;
  const double _t233 = _t230*_t232;
  const double _t234 = _t177 + _t214;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t235 = _t108*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t236 = _t234*_t235;
  const double _t237 = -_t194*_t222 - _t194*_t228 - _t196*_t223 + _t200*_t223 + _t221 + (0.1e1 / 0.2e1)*_t225 + 0.2e1*_t227 + _t233 + _t236;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t238 = _t103*_t114;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t239 = 0.14181866666666665*_t52;
  const double _t240 = 0.14181866666666665*_t116;
  const double _t241 = _t5*_t53;
  const double _t242 = _hc1[1]*_hc1[2];
  const double _t243 = 0.2836373333333333*_hc3[0];
  const double _t244 = _t11*_t243;
  const double _t245 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t246 = _t245*_t65;
  const double _t247 = 0.2836373333333333*_t118;
  const double _t248 = _hc4[1]*_hc6[1];
  const double _t249 = 0.31639733333333331*_t248;
  const double _t250 = 0.15819866666666665*_hc4[2];
  const double _t251 = _hc6[0]*_t250;
  const double _t252 = 0.15819866666666665*_t120;
  const double _t253 = _hc3[2]*_t56;
  const double _t254 = 0.079099333333333327*_hc6[2];
  const double _t255 = _hc6[1]*_t7;
  const double _t256 = 0.079099333333333327*_t255;
  const double _t257 = 0.15819866666666665*_t129;
  const double _t258 = 0.63279466666666662*_t120;
  const double _t259 = _hc1[1]*_t131;
  const double _t260 = _hc1[2]*_t59;
  const double _t261 = _hc6[2]*_t3;
  const double _t262 = 0.15819866666666665*_t261;
  const double _t263 = 0.15819866666666665*_t126;
  const double _t264 = _t4*_t5;
  const double _t265 = 0.15819866666666665*_t264;
  const double _t266 = _hc3[1]*_hc3[2];
  const double _t267 = _hc6[1]*_t257;
  const double _t268 = 0.63279466666666662*_t126;
  const double _t269 = _hc1[1]*_hc3[2];
  const double _t270 = 0.31639733333333331*_t4;
  const double _t271 = _t130*_t270;
  const double _t272 = _hc1[2]*_t131;
  const double _t273 = _t136*_t6;
  const double _t274 = 0.47459599999999996*_t273;
  const double _t275 = _t11*_t128;
  const double _t276 = _hc1[1]*_t275;
  const double _t277 = 0.47459599999999996*_t65;
  const double _t278 = _t135*_t277;
  const double _t279 = _hc3[1]*_t4;
  const double _t280 = _hc3[0]*_t65;
  const double _t281 = _t117*_t280;
  const double _t282 = 0.94919199999999992*_t281;
  const double _t283 = _t154*_t245;
  const double _t284 = 0.63279466666666662*_t135;
  const double _t285 = _t13*_t62;
  const double _t286 = (0.1e1 / 0.3e1)*_hc5[2];
  const double _t287 = _hc5[1]*_t62;
  const double _t288 = 0.2e1*_t287;
  const double _t289 = 0.2e1*_t146;
  const double _t290 = ((_hc3[1]) * (_hc3[1]) * (_hc3[1]));
  const double _t291 = _t11*_t290;
  const double _t292 = (0.2e1 / 0.3e1)*_t291;
  const double _t293 = _hc5[2]*_t9;
  const double _t294 = 0.6e1*_hc1[1];
  const double _t295 = _hc3[1]*_t6;
  const double _t296 = _t295*_t65;
  const double _t297 = _t294*_t296;
  const double _t298 = _t10*_t130;
  const double _t299 = 0.2e1*_t298;
  const double _t300 = _t12*_t155;
  const double _t301 = 0.4e1*_t140;
  const double _t302 = _t66*_t68;
  const double _t303 = _hc3[3]*_t59;
  const double _t304 = 0.18e2*_hc4[1];
  const double _t305 = _hc4[2]*_t304 + _hc4[3]*_t61 + 0.9e1*_hc4[3];
  const double _t306 = _t153*_t154;
  const double _t307 = 0.4e1*_t306;
  const double _t308 = _t10*_t128;
  const double _t309 = _t280*_t294;
  const double _t310 = _hc1[1]*_t150;
  const double _t311 = 0.3e1*_hc3[2];
  const double _t312 = 0.3e1*_hc1[2];
  const double _t313 = (0.1e1 / 0.3e1)*_t138;
  const double _t314 = pow(_hc1[0], -0.6e1);
  const double _t315 = _t245*_t314;
  const double _t316 = (0.20e2 / 0.3e1)*_t315;
  const double _t317 = 0.4e1*_t300;
  const double _t318 = _hc5[0]*_t152;
  const double _t319 = 0.12e2*_t10;
  const double _t320 = _t155*_t295;
  const double _t321 = -_hc2[3];
  const double _t322 = -_hc0[3] - _t321;
  const double _t323 = _t322*_t33;
  const double _t324 = 0.2e1*_t31;
  const double _t325 = _t158*_t324;
  const double _t326 = _t325*_t81;
  const double _t327 = _t324*_t71;
  const double _t328 = _t166*_t327;
  const double _t329 = _t179*_t327;
  const double _t330 = _t80*_t82;
  const double _t331 = (0.1e1 / (_t28 * _t28 * _t28 * _t28));
  const double _t332 = (0.3e1 / 0.2e1)*_t75;
  const double _t333 = (0.3e1 / 0.2e1)*_t78;
  const double _t334 = -_t332 - _t333;
  const double _t335 = _t331*_t334;
  const double _t336 = _t164*_t335;
  const double _t337 = _t330*_t336;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t338 = _t16*_t160;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t339 = _t165*_t338;
  const double _t340 = _t178*_t339;
  const double _t341 = -_t168 + (0.1e1 / 0.2e1)*_t171;
  const double _t342 = -_t173 + (0.1e1 / 0.2e1)*_t176;
  const double _t343 = _t341 + _t342;
  const double _t344 = _t163*_t343;
  const double _t345 = _t330*_t344;
  const double _t346 = _hc0[3]*_t74;
  const double _t347 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t348 = pow(_t24, -0.5e1 / 0.2e1);
  const double _t349 = _t347*_t348;
  const double _t350 = -0.3e1 / 0.4e1*_hc0[1]*_hc0[2]*_t170 + (0.1e1 / 0.2e1)*_t346 + (0.3e1 / 0.8e1)*_t349;
  const double _t351 = _hc2[3]*_t77;
  const double _t352 = ((_hc2[1]) * (_hc2[1]) * (_hc2[1]));
  const double _t353 = pow(_t26, -0.5e1 / 0.2e1);
  const double _t354 = _t352*_t353;
  const double _t355 = -0.3e1 / 0.4e1*_hc2[1]*_hc2[2]*_t175 + (0.1e1 / 0.2e1)*_t351 + (0.3e1 / 0.8e1)*_t354;
  const double _t356 = -_t350 - _t355;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t357 = _t73*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t358 = _t356*_t357;
  const double _t359 = 0.6e1*_hc0[2];
  const double _t360 = 0.6e1*_hc2[2];
  const double _t361 = 0.6e1*_hc0[1];
  const double _t362 = _hc2[1]*_t112;
  const double _t363 = _t101*_t99;
  const double _t364 = (0.1e1 / (_t84 * _t84 * _t84));
  const double _t365 = _hc1[1]*_t35*_t39*_t89*_t90 - 0.2e1*_t87 - 0.2e1*_t98;
  const double _t366 = _t364*_t365;
  const double _t367 = _t184*_t366;
  const double _t368 = (0.1e1 / (_t102 * _t102 * _t102));
  const double _t369 = _hc1[1]*_t46*_t48*_t89*_t90 - 0.2e1*_t105 - 0.2e1*_t111;
  const double _t370 = _t368*_t369;
  const double _t371 = _t188*_t190;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t372 = _hc2[1]*_t103;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t373 = 0.6e1*_t237;
  const double _t374 = -_t218;
  const double _t375 = _t183*_t374;
  const double _t376 = -_t237;
  const double _t377 = _t187*_t190;
  const double _t378 = _t185*_t218;
  const double _t379 = 0.4e1*_hc0[0];
  const double _t380 = _hc2[0]*_t189;
  const double _t381 = 0.4e1*_t380;
  const double _t382 = _hc0[3] - _hc1[3];
  const double _t383 = _t191*_t39;
  const double _t384 = (0.3e1 / 0.2e1)*_t91;
  const double _t385 = _t384*_t89;
  const double _t386 = (0.3e1 / 0.2e1)*_t195;
  const double _t387 = _t193*_t89;
  const double _t388 = _hc1[3]*_t90;
  const double _t389 = (0.1e1 / 0.2e1)*_t388;
  const double _t390 = (0.3e1 / 0.4e1)*_t198;
  const double _t391 = _t242*_t390;
  const double _t392 = (0.3e1 / 0.2e1)*_t203;
  const double _t393 = _t242*_t392;
  const double _t394 = (0.3e1 / 0.4e1)*_t199;
  const double _t395 = _t193*_t201;
  const double _t396 = (0.3e1 / 0.2e1)*_t204;
  const double _t397 = pow(_t36, -0.5e1 / 0.2e1);
  const double _t398 = _t245*_t397;
  const double _t399 = (0.3e1 / 0.8e1)*_t398;
  const double _t400 = (0.1e1 / (_t36 * _t36));
  const double _t401 = _t245*_t400;
  const double _t402 = (0.3e1 / 0.4e1)*_t401;
  const double _t403 = (0.1e1 / (_t41 * _t41 * _t41 * _t41));
  const double _t404 = _t245*_t403;
  const double _t405 = _t390*_t404;
  const double _t406 = _t95*_t96;
  const double _t407 = 0.3e1*_t191;
  const double _t408 = _t194*_t94;
  const double _t409 = _t408*_t86;
  const double _t410 = 0.3e1*_t96;
  const double _t411 = _t208*_t89;
  const double _t412 = _t201*_t396;
  const double _t413 = _t210*_t86;
  const double _t414 = _t413*_t96;
  const double _t415 = 0.3e1*_t211;
  const double _t416 = 0.3e1*_t206;
  const double _t417 = _t209*_t212;
  const double _t418 = _t215*_t35;
  const double _t419 = _t418*_t94;
  const double _t420 = -_t332 - _t384;
  const double _t421 = (0.1e1 / (_t38 * _t38 * _t38 * _t38));
  const double _t422 = _t42*_t421;
  const double _t423 = _t212*_t422;
  const double _t424 = (0.1e1 / 0.2e1)*_t199;
  const double _t425 = -_t195 + _t424;
  const double _t426 = _t341 + _t425;
  const double _t427 = _t210*_t97;
  const double _t428 = -0.3e1 / 0.4e1*_hc1[1]*_hc1[2]*_t198 + _t389 + _t399;
  const double _t429 = -_t350 - _t428;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t430 = _t210*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t431 = _t211*_t430;
  const double _t432 = 0.2e1*_t431;
  const double _t433 = -_t197*_t389 + _t197*_t391 - _t197*_t399 + _t202*_t393 - _t202*_t402 + _t208*_t412 + _t215*_t416 + _t215*_t432 + _t216*_t429 + _t382*_t43 - _t383*_t385 - _t385*_t417 - _t385*_t419 - _t386*_t387 - _t386*_t411 + _t387*_t394 + _t394*_t411 + _t395*_t396 - _t405*_t88 + _t406*_t407 - _t409*_t410 + _t414*_t415 + _t420*_t423 + _t426*_t427;
  const double _t434 = _t433*_t85;
  const double _t435 = -_hc1[3] - _t321;
  const double _t436 = _t220*_t48;
  const double _t437 = _t222*_t89;
  const double _t438 = _t201*_t222;
  const double _t439 = _t108*_t109;
  const double _t440 = 0.3e1*_t220;
  const double _t441 = _t107*_t194;
  const double _t442 = _t104*_t441;
  const double _t443 = 0.3e1*_t109;
  const double _t444 = _t228*_t89;
  const double _t445 = _t104*_t230;
  const double _t446 = _t109*_t445;
  const double _t447 = 0.3e1*_t231;
  const double _t448 = 0.3e1*_t226;
  const double _t449 = _t229*_t232;
  const double _t450 = _t234*_t46;
  const double _t451 = _t107*_t450;
  const double _t452 = -_t333 - _t384;
  const double _t453 = (0.1e1 / (_t47 * _t47 * _t47 * _t47));
  const double _t454 = _t42*_t453;
  const double _t455 = _t232*_t454;
  const double _t456 = _t342 + _t425;
  const double _t457 = _t110*_t230;
  const double _t458 = -_t355 - _t428;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t459 = _t230*_t46;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t460 = _t231*_t459;
  const double _t461 = 0.2e1*_t460;
  const double _t462 = -_t106*_t405 - _t223*_t389 + _t223*_t391 - _t223*_t399 + _t224*_t393 - _t224*_t402 + _t228*_t412 + _t234*_t448 + _t234*_t461 + _t235*_t458 - _t385*_t436 - _t385*_t449 - _t385*_t451 - _t386*_t437 - _t386*_t444 + _t394*_t437 + _t394*_t444 + _t396*_t438 + _t435*_t49 + _t439*_t440 - _t442*_t443 + _t446*_t447 + _t452*_t455 + _t456*_t457;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t463 = _hc1[3]*_t5;
  const double _t464 = 1.1345493333333332*_hc3[1];
  const double _t465 = _t11*_t242;
  const double _t466 = _hc1[1]*_hc1[3];
  const double _t467 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t468 = _hc3[0]*_t154;
  const double _t469 = ((_hc1[2]) * (_hc1[2]));
  const double _t470 = 0.63279466666666662*_t122;
  const double _t471 = _hc4[1]*_hc6[2];
  const double _t472 = _hc4[2]*_hc6[1];
  const double _t473 = 0.21093155555555554*_t122;
  const double _t474 = _hc4[3]*_hc6[0];
  const double _t475 = 0.63279466666666662*_t248;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t476 = _hc4[2]*_hc6[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t477 = 0.31639733333333331*_t253;
  const double _t478 = 0.21093155555555554*_hc3[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t479 = _t120*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t480 = _t266*_t5;
  const double _t481 = _hc1[2]*_t117;
  const double _t482 = 0.31639733333333331*_t129;
  const double _t483 = 1.2655893333333332*_t259;
  const double _t484 = 1.2655893333333332*_t120;
  const double _t485 = _t130*_t269;
  const double _t486 = 0.63279466666666662*_t125;
  const double _t487 = 0.21093155555555554*_t125;
  const double _t488 = 1.2655893333333332*_t276;
  const double _t489 = 0.31639733333333331*_t260;
  const double _t490 = _hc1[3]*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t491 = 0.21093155555555554*_t120;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t492 = _hc6[3]*_t3;
  const double _t493 = ((_hc3[2]) * (_hc3[2]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t494 = _t6*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t495 = 1.8983839999999998*_t242*_t494;
  const double _t496 = 3.7967679999999997*_hc3[1]*_t281;
  const double _t497 = 1.2655893333333332*_t126;
  const double _t498 = _hc3[3]*_t130;
  const double _t499 = _t11*_t266;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t500 = _hc1[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t501 = 0.63279466666666662*_t500;
  const double _t502 = _hc3[2]*_t130;
  const double _t503 = _hc1[3]*_t4;
  const double _t504 = _t283*_t6;
  const double _t505 = 2.5311786666666665*_t504;
  const double _t506 = 0.94919199999999992*_t273;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t507 = 0.21093155555555554*_t126;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t508 = _t242*_t280;
  const double _t509 = _t245*_t468;
  const double _t510 = 1.8983839999999998*_t4;
  const double _t511 = (0.8e1 / 0.3e1)*_t291;
  const double _t512 = _t130*_t266;
  const double _t513 = 0.8e1*_t512;
  const double _t514 = _hc5[2]*_t62;
  const double _t515 = 0.4e1*_t67;
  const double _t516 = 0.4e1*_t287;
  const double _t517 = _hc1[3]*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t518 = (0.4e1 / 0.3e1)*_t140;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t519 = 0.4e1*_t69;
  const double _t520 = (0.4e1 / 0.3e1)*_t303;
  const double _t521 = _t12*_t140;
  const double _t522 = _t154*_t242;
  const double _t523 = 0.16e2*_t522;
  const double _t524 = _t128*_t280;
  const double _t525 = 0.24e2*_hc1[1];
  const double _t526 = _t524*_t525;
  const double _t527 = 0.12e2*_t140;
  const double _t528 = _t269*_t494;
  const double _t529 = 0.12e2*_t296;
  const double _t530 = _hc1[2]*_t529;
  const double _t531 = (0.8e1 / 0.3e1)*_t298;
  const double _t532 = (0.80e2 / 0.3e1)*_t315;
  const double _t533 = _hc5[3]*_t9;
  const double _t534 = (0.4e1 / 0.3e1)*_t67;
  const double _t535 = 0.8e1*_hc1[1];
  const double _t536 = 0.2e1*_t144;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t537 = (0.4e1 / 0.3e1)*_t143;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t538 = 0.4e1*_t146;
  const double _t539 = (0.4e1 / 0.3e1)*_t69;
  const double _t540 = 0.2e1*_t147;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t541 = _t59*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t542 = _t10*_t275;
  const double _t543 = 0.24e2*_t10;
  const double _t544 = _hc1[1]*_t280;
  const double _t545 = _t12*_t143;
  const double _t546 = 0.48e2*_t320;
  const double _t547 = _hc1[1]*_t529;
  const double _t548 = 0.12e2*_t143;
  const double _t549 = 0.6e1*_hc3[2];
  const double _t550 = _t13*_t152;
  const double _t551 = (0.2e1 / 0.3e1)*_hc5[2];
  const double _t552 = 0.40e2*_t153;
  const double _t553 = 0.8e1*_t300;
  const double _t554 = _hc5[0]*_t305;
  const double _t555 = _hc5[1]*_t152;
  const double _t556 = _t10*_t315;
  const double _t557 = _t117*_t468;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t558 = _t155*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t559 = -_hc2[4];
  const double _t560 = (0.8e1 / 0.3e1)*_t31;
  const double _t561 = _t322*rs;
  const double _t562 = _t158*rs;
  const double _t563 = 0.4e1*_t31;
  const double _t564 = _t562*_t563;
  const double _t565 = _t560*_t71;
  const double _t566 = _t565*_t80;
  const double _t567 = _t71*rs;
  const double _t568 = _t344*rs;
  const double _t569 = _t73*rs;
  const double _t570 = _t330*rs;
  const double _t571 = pow(_t28, -0.5e1);
  const double _t572 = 0.2e1*_t75;
  const double _t573 = 0.2e1*_t78;
  const double _t574 = _t571*(-_t572 - _t573);
  const double _t575 = _t334*_t574;
  const double _t576 = _t164*_t575;
  const double _t577 = _t16*_t324;
  const double _t578 = _t336*_t577*rs;
  const double _t579 = _t338*rs;
  const double _t580 = _t343*_t579;
  const double _t581 = -0.3e1 / 0.2e1*_t168 + (0.3e1 / 0.4e1)*_t171;
  const double _t582 = -0.3e1 / 0.2e1*_t173 + (0.3e1 / 0.4e1)*_t176;
  const double _t583 = _t581 + _t582;
  const double _t584 = _t164*_t583;
  const double _t585 = _t165*_t577;
  const double _t586 = _t585*rs;
  const double _t587 = -0.3e1 / 0.2e1*_hc0[1]*_hc0[2]*_t170 + _t346 + (0.3e1 / 0.4e1)*_t349;
  const double _t588 = -0.3e1 / 0.2e1*_hc2[1]*_hc2[2]*_t175 + _t351 + (0.3e1 / 0.4e1)*_t354;
  const double _t589 = rs*(-_t587 - _t588);
  const double _t590 = _t568*_t577;
  const double _t591 = pow(_t24, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t592 = _hc0[1]*_t170;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t593 = _t169*_t348;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t594 = (0.15e2 / 0.16e2)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t591 + (0.3e1 / 0.4e1)*((_hc0[2]) * (_hc0[2]))*_t170 - 0.9e1 / 0.4e1*_hc0[2]*_t593 + _hc0[3]*_t592 - 0.1e1 / 0.2e1*_hc0[4]*_t74;
  const double _t595 = pow(_t26, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t596 = _hc2[1]*_t175;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t597 = _t174*_t353;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t598 = (0.15e2 / 0.16e2)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]) * (_hc2[1]))*_t595 + (0.3e1 / 0.4e1)*((_hc2[2]) * (_hc2[2]))*_t175 - 0.9e1 / 0.4e1*_hc2[2]*_t597 + _hc2[3]*_t596 - 0.1e1 / 0.2e1*_hc2[4]*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t599 = _t357*rs;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t600 = 0.12e2*_hc0[2];
  const double _t601 = 0.12e2*_t189;
  const double _t602 = 0.8e1*_hc0[1];
  const double _t603 = _t602*_t99;
  const double _t604 = 0.8e1*_t362;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t605 = _t188*_t370;
  const double _t606 = _hc2[2]*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t607 = _t184*_t363;
  const double _t608 = (0.1e1 / (_t84 * _t84 * _t84 * _t84));
  const double _t609 = _t608*((0.3e1 / 0.2e1)*_hc1[1]*_t35*_t39*_t89*_t90 - 0.3e1*_t87 - 0.3e1*_t98);
  const double _t610 = _t365*_t609;
  const double _t611 = (0.1e1 / (_t102 * _t102 * _t102 * _t102));
  const double _t612 = _t611*((0.3e1 / 0.2e1)*_hc1[1]*_t46*_t48*_t89*_t90 - 0.3e1*_t105 - 0.3e1*_t111);
  const double _t613 = _t369*_t612;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t614 = _t187*_t376;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t615 = _t366*_t379;
  const double _t616 = _t374*_t615;
  const double _t617 = 0.4e1*_hc2[0]*_t370;
  const double _t618 = _t376*_t617;
  const double _t619 = 0.6e1*_hc0[0];
  const double _t620 = _t367*_t619;
  const double _t621 = _hc2[0]*_t373;
  const double _t622 = _t364*(0.2e1*_hc1[1]*_t35*_t89*_t90*_t94*_t96 + 0.2e1*_hc1[1]*_t39*_t86*_t89*_t90 + _hc1[2]*_t35*_t39*_t89*_t90 - 0.2e1*_t192 - _t197*_t424 - _t205 - 0.4e1*_t207 - 0.2e1*_t213 - 0.2e1*_t217);
  const double _t623 = _t368*(0.2e1*_hc1[1]*_t104*_t48*_t89*_t90 + 0.2e1*_hc1[1]*_t107*_t109*_t46*_t89*_t90 + _hc1[2]*_t46*_t48*_t89*_t90 - 0.2e1*_t221 - _t223*_t424 - _t225 - 0.4e1*_t227 - 0.2e1*_t233 - 0.2e1*_t236);
  const double _t624 = _t375*_t619;
  const double _t625 = _t185*_t619;
  const double _t626 = -_t183*_t433;
  const double _t627 = -_t462;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t628 = 0.2e1*_t91;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t629 = _t628*_t89;
  const double _t630 = _t195*_t89;
  const double _t631 = _t39*_t407;
  const double _t632 = 0.2e1*_t388;
  const double _t633 = (0.1e1 / 0.2e1)*_hc1[4]*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t634 = _hc1[1]*_t198;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t635 = _hc1[3]*_t634;
  const double _t636 = _hc1[2]*_t634;
  const double _t637 = 0.3e1*_t636;
  const double _t638 = _t203*_t242;
  const double _t639 = 0.6e1*_t638;
  const double _t640 = 0.2e1*_t203*_t466;
  const double _t641 = _t199*_t89;
  const double _t642 = (0.3e1 / 0.2e1)*_t641;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t643 = _t201*_t204;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t644 = (0.3e1 / 0.2e1)*_t398;
  const double _t645 = 0.3e1*_t401;
  const double _t646 = 0.3e1*_t198;
  const double _t647 = _t404*_t646;
  const double _t648 = pow(_t36, -0.7e1 / 0.2e1);
  const double _t649 = (0.15e2 / 0.16e2)*_t467*_t648;
  const double _t650 = (0.1e1 / (_t36 * _t36 * _t36));
  const double _t651 = _t202*_t650;
  const double _t652 = (0.15e2 / 0.8e1)*_t467;
  const double _t653 = _t467*_t88;
  const double _t654 = (0.9e1 / 0.4e1)*_t397;
  const double _t655 = _t403*_t654;
  const double _t656 = pow(_t41, -0.5e1);
  const double _t657 = (0.3e1 / 0.2e1)*_t400*_t656;
  const double _t658 = _t390*_t469;
  const double _t659 = _t392*_t469;
  const double _t660 = _t481*_t654;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t661 = _t202*_t400;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t662 = (0.9e1 / 0.2e1)*_t481;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t663 = _t403*_t88;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t664 = (0.9e1 / 0.2e1)*_t663;
  const double _t665 = _hc1[2]*_t199;
  const double _t666 = 0.6e1*_t191;
  const double _t667 = _t666*_t96;
  const double _t668 = 0.6e1*_t630;
  const double _t669 = _t86*_t94;
  const double _t670 = _t669*_t96;
  const double _t671 = _t201*_t639;
  const double _t672 = 0.6e1*_t643;
  const double _t673 = _t201*_t645;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t674 = _t194*_t209;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t675 = _t674*_t86;
  const double _t676 = 0.3e1*_t417;
  const double _t677 = 0.3e1*_t419;
  const double _t678 = _t422*_t86;
  const double _t679 = _t420*_t678;
  const double _t680 = 0.4e1*_t211;
  const double _t681 = _t211*_t413;
  const double _t682 = _t212*_t420;
  const double _t683 = _t426*_t97;
  const double _t684 = _t35*_t94;
  const double _t685 = _t42/pow(_t38, 0.5e1);
  const double _t686 = _t685*(-_t572 - _t628);
  const double _t687 = -_t386 + _t394;
  const double _t688 = _t581 + _t687;
  const double _t689 = (0.3e1 / 0.4e1)*_t398;
  const double _t690 = -0.3e1 / 0.2e1*_hc1[1]*_hc1[2]*_t198 + _t388 + _t689;
  const double _t691 = -_t587 - _t690;
  const double _t692 = _t420*_t422;
  const double _t693 = 0.3e1*_t431;
  const double _t694 = 0.3e1*_t426;
  const double _t695 = -_t633 + _t635 + _t649 + _t658 - _t660;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t696 = _t101*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t697 = _t440*_t48;
  const double _t698 = _t224*_t650;
  const double _t699 = _t106*_t467;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t700 = _t224*_t400;
  const double _t701 = _t106*_t403;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t702 = (0.9e1 / 0.2e1)*_t701;
  const double _t703 = 0.6e1*_t220;
  const double _t704 = _t109*_t703;
  const double _t705 = _t104*_t107;
  const double _t706 = _t109*_t705;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t707 = _t194*_t229;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t708 = _t104*_t707;
  const double _t709 = 0.3e1*_t449;
  const double _t710 = 0.3e1*_t451;
  const double _t711 = _t104*_t454;
  const double _t712 = _t452*_t711;
  const double _t713 = 0.4e1*_t231;
  const double _t714 = _t231*_t445;
  const double _t715 = _t232*_t452;
  const double _t716 = _t110*_t456;
  const double _t717 = _t107*_t46;
  const double _t718 = _t42/pow(_t47, 0.5e1);
  const double _t719 = _t718*(-_t573 - _t628);
  const double _t720 = _t582 + _t687;
  const double _t721 = -_t588 - _t690;
  const double _t722 = _t452*_t454;
  const double _t723 = 0.3e1*_t460;
  const double _t724 = 0.3e1*_t456;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t725 = _hc4[5]*_t61 + 0.9e1*_hc4[5];
  const double _t726 = _hc3[5]*_t59;
  const double _t727 = (0.2e1 / 0.9e1)*_t22;
  const double _t728 = _t727*_t74;
  const double _t729 = _t728*rs;
  const double _t730 = _t727*_t77;
  const double _t731 = _t730*rs;
  const double _t732 = -_t729 - _t731;
  const double _t733 = _t727*_t90;
  const double _t734 = _t733*rs;
  const double _t735 = -_t40 - _t734;
  const double _t736 = _t735*_t89;
  const double _t737 = _t736*_t88;
  const double _t738 = -_t729 - _t734;
  const double _t739 = _t216*_t738;
  const double _t740 = _t737 + _t739;
  const double _t741 = _t48*_t736;
  const double _t742 = _t46*_t741;
  const double _t743 = -_t731 - _t734;
  const double _t744 = _t235*_t743;
  const double _t745 = _t742 + _t744;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t746 = 0.047272888888888885*_hc3[5];
  const double _t747 = _hc4[5]*_hc6[0];
  const double _t748 = 0.052732888888888885*_t747;
  const double _t749 = 0.052732888888888885*_hc3[5];
  const double _t750 = _hc4[5]*_t8;
  const double _t751 = _t124*_t3;
  const double _t752 = _hc3[5]*_t56;
  const double _t753 = _hc3[5]*_t5;
  const double _t754 = _t55*_t753;
  const double _t755 = _hc1[1]*_hc3[5];
  const double _t756 = _t130*_t755;
  const double _t757 = _t14*_t725;
  const double _t758 = _hc5[5]*_t14;
  const double _t759 = _hc5[0]*_t725;
  const double _t760 = (0.1e1 / 0.3e1)*_t67;
  const double _t761 = (0.1e1 / 0.3e1)*_t69;
  const double _t762 = (0.1e1 / 0.3e1)*_t726;
  const double _t763 = _hc3[1]*_t145;
  const double _t764 = _hc3[5]*_t130;
  const double _t765 = _hc5[5]*_t9;
  const double _t766 = _hc3[6]*_t59;
  const double _t767 = 0.6e1*_hc4[5];
  const double _t768 = _hc4[1]*_t767 + _hc4[6]*_t61 + 0.9e1*_hc4[6];
  const double _t769 = _t73*_t732;
  const double _t770 = _t32*rs;
  const double _t771 = _t71*_t770;
  const double _t772 = (0.1e1 / 0.9e1)*_t22;
  const double _t773 = _t592*_t772*rs;
  const double _t774 = _t596*_t772*rs;
  const double _t775 = _t773 + _t774;
  const double _t776 = _t165*_t732;
  const double _t777 = _t82*rs;
  const double _t778 = 0.2e1*_t85;
  const double _t779 = _t740*_t778;
  const double _t780 = 0.2e1*_t745;
  const double _t781 = _t185*_t740;
  const double _t782 = _t114*_t745;
  const double _t783 = _t634*_t772*rs;
  const double _t784 = _t39*_t736;
  const double _t785 = _t784*_t86;
  const double _t786 = _t735*_t91;
  const double _t787 = _t738*_t95;
  const double _t788 = _t787*_t86;
  const double _t789 = _t773 + _t783;
  const double _t790 = _t216*_t789;
  const double _t791 = _t35*_t738;
  const double _t792 = _t791*_t94;
  const double _t793 = _t736*_t94;
  const double _t794 = _t793*_t97;
  const double _t795 = _t211*_t738;
  const double _t796 = _t430*_t795;
  const double _t797 = _t197*_t783 - _t202*_t786 + _t785 + _t788 + _t790 - _t792*_t93 + _t794 + _t796;
  const double _t798 = _t104*_t741;
  const double _t799 = _t108*_t743;
  const double _t800 = _t104*_t799;
  const double _t801 = _t774 + _t783;
  const double _t802 = _t235*_t801;
  const double _t803 = _t46*_t743;
  const double _t804 = _t107*_t803;
  const double _t805 = _t107*_t736;
  const double _t806 = _t110*_t805;
  const double _t807 = _t231*_t743;
  const double _t808 = _t459*_t807;
  const double _t809 = _t223*_t783 - _t224*_t786 + _t798 + _t800 + _t802 - _t804*_t93 + _t806 + _t808;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t810 = _hc4[5]*_hc6[1];
  const double _t811 = _hc4[6]*_hc6[0];
  const double _t812 = 0.10546577777777777*_t248;
  const double _t813 = _t56*_t749;
  const double _t814 = _hc3[6]*_t56;
  const double _t815 = _hc3[1]*_t753;
  const double _t816 = _hc4[6]*_t7;
  const double _t817 = 0.052732888888888885*_t129;
  const double _t818 = 0.21093155555555554*_t747;
  const double _t819 = 0.10546577777777777*_t125;
  const double _t820 = 0.10546577777777777*_t264;
  const double _t821 = _hc3[1]*_hc3[6];
  const double _t822 = _hc3[6]*_t130;
  const double _t823 = _t11*_t755;
  const double _t824 = 0.10546577777777777*_t764;
  const double _t825 = _t137*_t6;
  const double _t826 = _hc3[5]*_t270;
  const double _t827 = (0.2e1 / 0.9e1)*_hc5[6];
  const double _t828 = _hc3[5]*_t131;
  const double _t829 = _hc5[1]*_t725;
  const double _t830 = _hc5[5]*_t62;
  const double _t831 = (0.1e1 / 0.3e1)*_t144;
  const double _t832 = (0.2e1 / 0.3e1)*_t146;
  const double _t833 = (0.1e1 / 0.3e1)*_t147;
  const double _t834 = _t62*_t726;
  const double _t835 = (0.2e1 / 0.3e1)*_t766;
  const double _t836 = _t148*_t296;
  const double _t837 = 0.2e1*_t140;
  const double _t838 = _t494*_t755;
  const double _t839 = (0.4e1 / 0.3e1)*_t298;
  const double _t840 = _hc3[2]*_t145;
  const double _t841 = _t12*_t156;
  const double _t842 = _hc5[6]*_t9;
  const double _t843 = _t726*_t9;
  const double _t844 = _hc3[7]*_t59;
  const double _t845 = _hc3[5]*_t275;
  const double _t846 = _hc3[5]*_t150;
  const double _t847 = 0.4e1*_t10;
  const double _t848 = _t280*_t755;
  const double _t849 = _hc3[1]*_t848;
  const double _t850 = 0.2e1*_t143;
  const double _t851 = 0.2e1*_hc3[6];
  const double _t852 = _hc5[0]*_t768;
  const double _t853 = _hc3[5]*_t558;
  const double _t854 = 0.12e2*_hc4[6];
  const double _t855 = _hc4[1]*_t854 + _hc4[2]*_t767 + _hc4[7]*_t61 + 0.9e1*_hc4[7];
  const double _t856 = _t158*_t769;
  const double _t857 = _t73*_t775;
  const double _t858 = _t857*rs;
  const double _t859 = _t161*rs;
  const double _t860 = _t339*rs;
  const double _t861 = (0.1e1 / 0.6e1)*_t22;
  const double _t862 = _t593*_t861;
  const double _t863 = -0.1e1 / 0.9e1*_hc0[2]*_t170*_t19*_t20*_t21*rs + _t862*rs;
  const double _t864 = _t597*_t861;
  const double _t865 = -0.1e1 / 0.9e1*_hc2[2]*_t175*_t19*_t20*_t21*rs + _t864*rs;
  const double _t866 = -_t863 - _t865;
  const double _t867 = _t336*_t732;
  const double _t868 = _t344*_t732;
  const double _t869 = _t189*_t745;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t870 = _t101*_t740;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t871 = _t797*_t85;
  const double _t872 = _t103*_t809;
  const double _t873 = _t375*_t740;
  const double _t874 = _t185*_t797;
  const double _t875 = _t634*_t727*rs;
  const double _t876 = _t198*_t772;
  const double _t877 = _hc1[2]*_t876;
  const double _t878 = _t877*rs;
  const double _t879 = _t117*_t397;
  const double _t880 = _t861*_t879;
  const double _t881 = _t880*rs;
  const double _t882 = _t727*rs;
  const double _t883 = _t117*_t882;
  const double _t884 = _t628*_t735;
  const double _t885 = _t195*_t735;
  const double _t886 = _t424*_t735;
  const double _t887 = _t396*_t735;
  const double _t888 = 0.2e1*_t206;
  const double _t889 = _t792*_t89;
  const double _t890 = _t35*_t789;
  const double _t891 = (0.1e1 / 0.2e1)*_t643;
  const double _t892 = _t793*_t86;
  const double _t893 = 0.2e1*_t892;
  const double _t894 = _t201*_t884;
  const double _t895 = 0.2e1*_t413;
  const double _t896 = _t35*_t795;
  const double _t897 = _t209*_t736;
  const double _t898 = -0.1e1 / 0.9e1*_hc1[2]*_t19*_t198*_t20*_t21*rs + _t881;
  const double _t899 = -_t863 - _t898;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t900 = _t35*_t793;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t901 = _t35*_t422;
  const double _t902 = _t795*_t901;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t903 = _t430*_t738;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t904 = _t191*_t784 + _t191*_t787 - _t196*_t889 + _t197*_t878 - _t197*_t881 + _t200*_t889 - _t202*_t885 + _t202*_t886 - _t208*_t894 + _t212*_t897 + _t215*_t900 + _t216*_t899 + _t387*_t875 - _t395*_t884 - _t408*_t890 - _t409*_t738 + _t411*_t875 + _t420*_t902 + _t426*_t903 + _t432*_t789 - _t661*_t883 + _t663*_t887 - _t674*_t896 + _t789*_t888 + _t792*_t891 + _t795*_t895 + _t893*_t96;
  const double _t905 = 0.2e1*_t226;
  const double _t906 = _t804*_t89;
  const double _t907 = _t46*_t801;
  const double _t908 = _t104*_t805;
  const double _t909 = 0.2e1*_t908;
  const double _t910 = 0.2e1*_t445;
  const double _t911 = _t46*_t807;
  const double _t912 = _t229*_t736;
  const double _t913 = -_t865 - _t898;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t914 = _t46*_t805;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t915 = _t454*_t46;
  const double _t916 = _t807*_t915;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t917 = _t459*_t743;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t918 = _t109*_t909 - _t196*_t906 + _t200*_t906 + _t220*_t741 + _t220*_t799 + _t223*_t878 - _t223*_t881 - _t224*_t885 + _t224*_t886 - _t228*_t894 + _t232*_t912 + _t234*_t914 + _t235*_t913 + _t437*_t875 - _t438*_t884 - _t441*_t907 - _t442*_t743 + _t444*_t875 + _t452*_t916 + _t456*_t917 + _t461*_t801 - _t700*_t883 + _t701*_t887 - _t707*_t911 + _t801*_t905 + _t804*_t891 + _t807*_t910;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t919 = 0.2836373333333333*_hc3[5];
  const double _t920 = 0.15819866666666665*_t122;
  const double _t921 = _hc4[5]*_hc6[2];
  const double _t922 = 0.31639733333333331*_hc4[6]*_hc6[1];
  const double _t923 = _hc4[7]*_hc6[0];
  const double _t924 = 0.15819866666666665*_t253;
  const double _t925 = 0.15819866666666665*_t752;
  const double _t926 = _hc6[1]*_t752;
  const double _t927 = _hc3[7]*_t56;
  const double _t928 = 0.15819866666666665*_t747;
  const double _t929 = _t5*_t821;
  const double _t930 = 0.31639733333333331*_t120;
  const double _t931 = _hc3[2]*_t753;
  const double _t932 = 0.63279466666666662*_t259;
  const double _t933 = 0.31639733333333331*_t747;
  const double _t934 = 0.31639733333333331*_t756;
  const double _t935 = _hc1[1]*_t822;
  const double _t936 = _hc3[1]*_t823;
  const double _t937 = _hc1[2]*_t764;
  const double _t938 = 0.15819866666666665*_t125;
  const double _t939 = 0.15819866666666665*_t260;
  const double _t940 = 0.31639733333333331*_t126;
  const double _t941 = _hc3[1]*_hc3[7];
  const double _t942 = _hc3[6]*_t265;
  const double _t943 = _hc3[1]*_t747;
  const double _t944 = _hc3[5]*_t282;
  const double _t945 = _t11*_t821;
  const double _t946 = _t270*_t823;
  const double _t947 = _hc1[2]*_hc3[1];
  const double _t948 = 0.63279466666666662*_t747;
  const double _t949 = 0.94919199999999992*_hc3[5];
  const double _t950 = _hc3[6]*_t4;
  const double _t951 = _hc5[2]*_t725;
  const double _t952 = 0.2e1*_t512;
  const double _t953 = _t130*_t821;
  const double _t954 = _hc3[5]*_t502;
  const double _t955 = _hc5[6]*_t62;
  const double _t956 = 0.2e1*_t67;
  const double _t957 = (0.1e1 / 0.3e1)*_t517;
  const double _t958 = 0.2e1*_t69;
  const double _t959 = (0.1e1 / 0.3e1)*_t303;
  const double _t960 = 0.2e1*_t845;
  const double _t961 = _hc5[7]*_t9;
  const double _t962 = 0.4e1*_t759;
  const double _t963 = _t12*_t522;
  const double _t964 = _t128*_t309;
  const double _t965 = _t494*_t759;
  const double _t966 = _hc1[1]*_t311;
  const double _t967 = 0.6e1*_t838;
  const double _t968 = _t140*_t494;
  const double _t969 = _hc3[6]*_t294;
  const double _t970 = _t296*_t312;
  const double _t971 = _hc3[5]*_t312;
  const double _t972 = 0.2e1*_t828;
  const double _t973 = 0.4e1*_t143;
  const double _t974 = _hc3[6]*_t299;
  const double _t975 = 0.2e1*_t10;
  const double _t976 = _hc3[5]*_t975;
  const double _t977 = _t12*_t316;
  const double _t978 = _hc3[5]*_t10;
  const double _t979 = _t280*_t978;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t980 = _t13*_t768;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t981 = 0.4e1*_t765;
  const double _t982 = 0.12e2*_t320;
  const double _t983 = _t494*_t765;
  const double _t984 = 0.3e1*_t838;
  const double _t985 = _t143*_t494;
  const double _t986 = 0.6e1*_t755;
  const double _t987 = (0.1e1 / 0.3e1)*_hc5[6];
  const double _t988 = _hc5[1]*_t768;
  const double _t989 = _hc5[5]*_t152;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t990 = _hc5[0]*_t726;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t991 = _hc3[5]*_t6;
  const double _t992 = _hc3[1]*_hc3[5];
  const double _t993 = _hc5[0]*_t855;
  const double _t994 = 0.18e2*_hc4[6];
  const double _t995 = _t165*_t775;
  const double _t996 = _t327*rs;
  const double _t997 = _t732*_t777;
  const double _t998 = _t170*_t772;
  const double _t999 = _t22*rs;
  const double _t1000 = (0.5e1 / 0.12e2)*_t999;
  const double _t1001 = (0.1e1 / 0.2e1)*_t999;
  const double _t1002 = -_hc0[1]*_hc0[2]*_t1001*_t348 + _hc0[3]*_t998*rs + _t1000*_t347*_t591;
  const double _t1003 = _t175*_t772;
  const double _t1004 = -_hc2[1]*_hc2[2]*_t1001*_t353 + _hc2[3]*_t1003*rs + _t1000*_t352*_t595;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1005 = _t335*_t732;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1006 = _t331*_t732;
  const double _t1007 = _t1006*_t777;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1008 = _t163*_t732;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1009 = _hc2[1]*_t745;
  const double _t1010 = 0.6e1*_t605;
  const double _t1011 = 0.6e1*_t614;
  const double _t1012 = _t622*_t870;
  const double _t1013 = _t623*_t782;
  const double _t1014 = _hc2[0]*_t809;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1015 = _t187*_t782;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1016 = 0.6e1*_t918;
  const double _t1017 = (0.1e1 / 0.3e1)*_t999;
  const double _t1018 = _t1017*_t634;
  const double _t1019 = _t1018*_t89;
  const double _t1020 = _hc1[2]*_t198;
  const double _t1021 = _t1017*_t1020;
  const double _t1022 = _hc1[3]*_t876*rs;
  const double _t1023 = _t1001*_t242*_t397;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1024 = (0.2e1 / 0.3e1)*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1025 = _t1024*rs;
  const double _t1026 = _t1025*_t242;
  const double _t1027 = _t1001*_t879;
  const double _t1028 = _t117*_t400;
  const double _t1029 = _t1025*_t1028;
  const double _t1030 = _t1000*_t245*_t648;
  const double _t1031 = _t1025*_t245;
  const double _t1032 = _t1001*_t398;
  const double _t1033 = _t201*_t786;
  const double _t1034 = 0.3e1*_t885;
  const double _t1035 = _t388*_t735;
  const double _t1036 = (0.3e1 / 0.2e1)*_t636*_t735;
  const double _t1037 = _t638*_t735;
  const double _t1038 = _t199*_t735;
  const double _t1039 = (0.3e1 / 0.2e1)*_t1038;
  const double _t1040 = _t204*_t403*_t735;
  const double _t1041 = (0.9e1 / 0.2e1)*_t1040;
  const double _t1042 = _t689*_t735;
  const double _t1043 = _t663*_t735;
  const double _t1044 = (0.9e1 / 0.4e1)*_t401;
  const double _t1045 = _t656*_t88;
  const double _t1046 = _t245*_t646*_t735;
  const double _t1047 = _t634*_t89;
  const double _t1048 = _t1025*_t1047;
  const double _t1049 = _t201*_t208;
  const double _t1050 = _t386*_t89;
  const double _t1051 = _t669*_t738;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1052 = _t201*_t792;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1053 = _t394*_t89;
  const double _t1054 = _t201*_t402;
  const double _t1055 = _t890*_t94;
  const double _t1056 = 0.6e1*_t1033;
  const double _t1057 = 0.3e1*_t795;
  const double _t1058 = _t209*_t896;
  const double _t1059 = _t86*_t897;
  const double _t1060 = 0.3e1*_t892;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1061 = _t420*_t901;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1062 = _t1061*_t789;
  const double _t1063 = _t413*_t738;
  const double _t1064 = _t430*_t789;
  const double _t1065 = _t420*_t421;
  const double _t1066 = _t421*_t736;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1067 = 0.2e1*_t897;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1068 = _t420*_t686;
  const double _t1069 = _t1022 - _t1023 + _t1030;
  const double _t1070 = 0.2e1*_t738;
  const double _t1071 = _t1070*_t426;
  const double _t1072 = _t701*_t735;
  const double _t1073 = _t106*_t656;
  const double _t1074 = _t201*_t228;
  const double _t1075 = _t705*_t743;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1076 = _t201*_t804;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1077 = _t107*_t907;
  const double _t1078 = 0.3e1*_t807;
  const double _t1079 = _t229*_t911;
  const double _t1080 = _t104*_t912;
  const double _t1081 = 0.3e1*_t908;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1082 = _t452*_t915;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1083 = _t1082*_t801;
  const double _t1084 = _t445*_t743;
  const double _t1085 = _t459*_t801;
  const double _t1086 = _t452*_t453;
  const double _t1087 = _t453*_t736;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1088 = 0.2e1*_t912;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1089 = _t452*_t719;
  const double _t1090 = 0.2e1*_t743;
  const double _t1091 = _t1090*_t456;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t1092 = 0.10546577777777777*_t752;
  const double _t1093 = ((_hc3[5]) * (_hc3[5]));
  const double _t1094 = _t1093*_t5;
  const double _t1095 = (0.2e1 / 0.9e1)*_hc5[5];
  const double _t1096 = _t13*_t725;
  const double _t1097 = (0.2e1 / 0.3e1)*_t726;
  const double _t1098 = _t1093*_t130;
  const double _t1099 = _hc3[9]*_t59;
  const double _t1100 = 0.6e1*((_hc4[5]) * (_hc4[5])) + _hc4[9]*_t61 + 0.9e1*_hc4[9];
  const double _t1101 = (0.4e1 / 0.9e1)*_t22;
  const double _t1102 = _t1101*_t74;
  const double _t1103 = _t1102*rs;
  const double _t1104 = _t1101*_t77;
  const double _t1105 = _t1104*rs;
  const double _t1106 = -_t1103 - _t1105;
  const double _t1107 = _t1008*_t1106;
  const double _t1108 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t1109 = ((p->cam_omega) * (p->cam_omega) * (p->cam_omega) * (p->cam_omega));
  const double _t1110 = _t1108*_t1109*_t29;
  const double _t1111 = _t1110*_t17;
  const double _t1112 = (0.4e1 / 0.27e2)*_t1111;
  const double _t1113 = _t1112*_t170 - _t728;
  const double _t1114 = _t1112*_t175 - _t730;
  const double _t1115 = _t1113 + _t1114;
  const double _t1116 = -_t740;
  const double _t1117 = _t183*_t870;
  const double _t1118 = -_t745;
  const double _t1119 = _t1112*_t198 - _t733;
  const double _t1120 = _t1119*_t89;
  const double _t1121 = _t1120*_t88;
  const double _t1122 = _t1101*_t90;
  const double _t1123 = _t1122*rs;
  const double _t1124 = -_t1123 - _t32;
  const double _t1125 = _t1124*_t735;
  const double _t1126 = _t1125*_t202;
  const double _t1127 = 0.2e1*_t900;
  const double _t1128 = -_t1103 - _t1123;
  const double _t1129 = _t1128*_t903;
  const double _t1130 = _t1113 + _t1119;
  const double _t1131 = _t1130*_t216;
  const double _t1132 = _t1121 + _t1126 + _t1127*_t738 + _t1129 + _t1131;
  const double _t1133 = _t106*_t1120;
  const double _t1134 = _t1125*_t224;
  const double _t1135 = 0.2e1*_t914;
  const double _t1136 = -_t1105 - _t1123;
  const double _t1137 = _t1136*_t917;
  const double _t1138 = _t1114 + _t1119;
  const double _t1139 = _t1138*_t235;
  const double _t1140 = _t1133 + _t1134 + _t1135*_t743 + _t1137 + _t1139;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1141 = 0.047272888888888885*_hc3[9];
  const double _t1142 = _hc4[9]*_hc6[0];
  const double _t1143 = 0.052732888888888885*_t1142;
  const double _t1144 = 0.10546577777777777*_t747;
  const double _t1145 = 0.052732888888888885*_hc3[9];
  const double _t1146 = _hc4[9]*_t8;
  const double _t1147 = 0.052732888888888885*_t1094;
  const double _t1148 = _hc3[9]*_t56;
  const double _t1149 = _hc3[1]*_hc3[9];
  const double _t1150 = _t5*_t55;
  const double _t1151 = _hc3[5]*_t820;
  const double _t1152 = _hc3[9]*_t130;
  const double _t1153 = 0.10546577777777777*_t1152;
  const double _t1154 = _t1093*_t11;
  const double _t1155 = 0.10546577777777777*_t1154;
  const double _t1156 = _hc5[9]*_t14;
  const double _t1157 = (0.4e1 / 0.3e1)*_t828;
  const double _t1158 = _hc5[5]*_t725;
  const double _t1159 = (0.2e1 / 0.3e1)*_t1098;
  const double _t1160 = (0.1e1 / 0.3e1)*_t1099;
  const double _t1161 = 0.2e1*_t838;
  const double _t1162 = _hc3[5]*_t839;
  const double _t1163 = (0.1e1 / 0.3e1)*_hc5[9];
  const double _t1164 = _t1163*_t9;
  const double _t1165 = _hc3[10]*_t59;
  const double _t1166 = _hc3[9]*_t150;
  const double _t1167 = _t10*_t1093;
  const double _t1168 = _t1100*_t14;
  const double _t1169 = _hc5[0]*_t1100;
  const double _t1170 = 0.6e1*_hc4[9];
  const double _t1171 = _hc4[1]*_t1170 + _hc4[10]*_t61 + 0.9e1*_hc4[10] + _hc4[5]*_t854;
  const double _t1172 = _t338*_t73;
  const double _t1173 = _t1115*_t73;
  const double _t1174 = _t163*_t775;
  const double _t1175 = _t1106*_t1174;
  const double _t1176 = _t592*_t727*rs;
  const double _t1177 = _t596*_t727*rs;
  const double _t1178 = _t1176 + _t1177;
  const double _t1179 = _t1008*_t1178;
  const double _t1180 = _t1110*_t18;
  const double _t1181 = _t1180*_t348;
  const double _t1182 = _hc0[1]*_t1181 - 0.1e1 / 0.9e1*_hc0[1]*_t170*_t19*_t20*_t21;
  const double _t1183 = _t1180*_t353;
  const double _t1184 = _hc2[1]*_t1183 - 0.1e1 / 0.9e1*_hc2[1]*_t175*_t19*_t20*_t21;
  const double _t1185 = -_t1182 - _t1184;
  const double _t1186 = _t1005*_t1106;
  const double _t1187 = _t1115*_t165;
  const double _t1188 = _t1116*_t183;
  const double _t1189 = 0.2e1*_t1188*_t740;
  const double _t1190 = _t1118*_t187;
  const double _t1191 = _t1190*_t780;
  const double _t1192 = _t1116*_t366;
  const double _t1193 = _t1118*_t370;
  const double _t1194 = _t1132*_t778;
  const double _t1195 = 0.2e1*_t1140;
  const double _t1196 = _t1132*_t185;
  const double _t1197 = _t114*_t1140;
  const double _t1198 = _t1188*_t797;
  const double _t1199 = _t114*_t1190;
  const double _t1200 = -_t797;
  const double _t1201 = -_t809;
  const double _t1202 = _t1120*_t39;
  const double _t1203 = _hc1[1]*_t397;
  const double _t1204 = -0.1e1 / 0.9e1*_hc1[1]*_t19*_t198*_t20*_t21 + _t1180*_t1203;
  const double _t1205 = -_t1204;
  const double _t1206 = _t1205*_t89;
  const double _t1207 = _t1124*_t783;
  const double _t1208 = _t735*_t875;
  const double _t1209 = _t1125*_t201;
  const double _t1210 = _t1119*_t91;
  const double _t1211 = _t1125*_t403;
  const double _t1212 = _t1211*_t384;
  const double _t1213 = _t1120*_t94;
  const double _t1214 = _t1128*_t738;
  const double _t1215 = _t1130*_t95;
  const double _t1216 = _t1128*_t430;
  const double _t1217 = _t1176 + _t875;
  const double _t1218 = -_t1182 - _t1204;
  const double _t1219 = _t1214*_t35;
  const double _t1220 = _t1219*_t209;
  const double _t1221 = _t1130*_t35;
  const double _t1222 = _t1221*_t94;
  const double _t1223 = _t1130*_t430;
  const double _t1224 = -_t1052*_t884 + _t1061*_t1214 + _t1067*_t896 + _t1127*_t789 + _t1202*_t86 + _t1206*_t88 + _t1207*_t202 + _t1208*_t202 + _t1209*_t193 + _t1209*_t208 - _t1210*_t202 - _t1212*_t88 + _t1213*_t97 + _t1214*_t413 + _t1215*_t86 + _t1216*_t789 + _t1217*_t903 + _t1218*_t216 - _t1220*_t93 - _t1222*_t93 + _t1223*_t211 + _t738*_t893 + _t875*_t889;
  const double _t1225 = _t1120*_t48;
  const double _t1226 = _t107*_t1120;
  const double _t1227 = _t1136*_t743;
  const double _t1228 = _t108*_t1138;
  const double _t1229 = _t1136*_t459;
  const double _t1230 = _t1177 + _t875;
  const double _t1231 = -_t1184 - _t1204;
  const double _t1232 = _t1227*_t46;
  const double _t1233 = _t1232*_t229;
  const double _t1234 = _t1138*_t46;
  const double _t1235 = _t107*_t1234;
  const double _t1236 = _t1138*_t459;
  const double _t1237 = _t104*_t1225 + _t104*_t1228 + _t106*_t1206 - _t106*_t1212 - _t1076*_t884 + _t1082*_t1227 + _t1088*_t911 + _t110*_t1226 + _t1135*_t801 + _t1207*_t224 + _t1208*_t224 + _t1209*_t222 + _t1209*_t228 - _t1210*_t224 + _t1227*_t445 + _t1229*_t801 + _t1230*_t917 + _t1231*_t235 - _t1233*_t93 - _t1235*_t93 + _t1236*_t231 + _t743*_t909 + _t875*_t906;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1238 = _hc4[10]*_hc6[0];
  const double _t1239 = _hc4[9]*_hc6[1];
  const double _t1240 = _hc3[10]*_t56;
  const double _t1241 = 0.21093155555555554*_t814;
  const double _t1242 = _t1145*_t56;
  const double _t1243 = 0.21093155555555554*_t815;
  const double _t1244 = _t1149*_t5;
  const double _t1245 = _hc3[6]*_t753;
  const double _t1246 = 0.42186311111111108*_t756;
  const double _t1247 = _hc1[1]*_t1152;
  const double _t1248 = 0.42186311111111108*_t823;
  const double _t1249 = _hc1[1]*_t1154;
  const double _t1250 = _hc3[1]*_hc3[10];
  const double _t1251 = ((_hc3[6]) * (_hc3[6]));
  const double _t1252 = _t11*_t1149;
  const double _t1253 = (0.8e1 / 0.3e1)*_t828;
  const double _t1254 = (0.8e1 / 0.3e1)*_t953;
  const double _t1255 = _t1149*_t130;
  const double _t1256 = (0.4e1 / 0.3e1)*_t954;
  const double _t1257 = (0.8e1 / 0.3e1)*_hc3[6]*_t764;
  const double _t1258 = _hc5[6]*_t725;
  const double _t1259 = (0.2e1 / 0.3e1)*_hc5[9];
  const double _t1260 = _t1259*_t62;
  const double _t1261 = (0.2e1 / 0.3e1)*_t1158;
  const double _t1262 = (0.2e1 / 0.3e1)*_t1165;
  const double _t1263 = (0.4e1 / 0.3e1)*_t766;
  const double _t1264 = (0.2e1 / 0.3e1)*_t844;
  const double _t1265 = _hc3[1]*_t1154;
  const double _t1266 = (0.4e1 / 0.3e1)*_t845;
  const double _t1267 = _t280*_t535*_t992;
  const double _t1268 = _t1093*_t280;
  const double _t1269 = _hc1[1]*_t1268;
  const double _t1270 = 0.4e1*_t1158;
  const double _t1271 = 0.4e1*_t838;
  const double _t1272 = _hc3[6]*_t962;
  const double _t1273 = _hc1[1]*_t494;
  const double _t1274 = _hc3[9]*_t148;
  const double _t1275 = 0.2e1*_hc1[2]*_hc3[5];
  const double _t1276 = _hc5[10]*_t9;
  const double _t1277 = _hc5[9]*_t9;
  const double _t1278 = 0.8e1*_t853;
  const double _t1279 = _hc3[6]*_t981;
  const double _t1280 = _hc5[5]*_t768;
  const double _t1281 = _hc5[1]*_t726;
  const double _t1282 = _hc5[1]*_t1100;
  const double _t1283 = 0.4e1*_hc3[9];
  const double _t1284 = _hc5[0]*_t1171;
  const double _t1285 = _t32*_t562;
  const double _t1286 = _t1178*_t579;
  const double _t1287 = _t1185*_t73;
  const double _t1288 = _t1106*_t775;
  const double _t1289 = _t335*_t579;
  const double _t1290 = _t1106*_t163;
  const double _t1291 = -0.2e1 / 0.9e1*_hc0[2]*_t170*_t19*_t20*_t21*rs + _t1017*_t593;
  const double _t1292 = -0.2e1 / 0.9e1*_hc2[2]*_t175*_t19*_t20*_t21*rs + _t1017*_t597;
  const double _t1293 = _t1008*_t777;
  const double _t1294 = _t1106*_t997;
  const double _t1295 = _t1006*_t1106;
  const double _t1296 = _t1295*_t777;
  const double _t1297 = (0.5e1 / 0.9e1)*_t1111;
  const double _t1298 = -_hc0[2]*_t1181 + _hc0[2]*_t998 + _t1297*_t169*_t591 - _t862;
  const double _t1299 = _hc2[2]*_t1003 - _hc2[2]*_t1183 + _t1297*_t174*_t595 - _t864;
  const double _t1300 = _t181*_t740;
  const double _t1301 = _t182*_t745;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1302 = _t1116*_t870;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1303 = _t1118*_t782;
  const double _t1304 = _t1190*_t182;
  const double _t1305 = _t1200*_t183;
  const double _t1306 = _t1201*_t187;
  const double _t1307 = _t101*_t1132;
  const double _t1308 = _t379*_t797;
  const double _t1309 = 0.4e1*_t1014;
  const double _t1310 = _t1224*_t379;
  const double _t1311 = _t1112*_t117;
  const double _t1312 = 0.2e1*_t1206;
  const double _t1313 = _t1124*_t875;
  const double _t1314 = _t1101*rs;
  const double _t1315 = _t1314*_t634;
  const double _t1316 = _t1315*_t735;
  const double _t1317 = _t1124*_t202;
  const double _t1318 = _t1020*_t882;
  const double _t1319 = _t202*_t735;
  const double _t1320 = _t1017*_t879;
  const double _t1321 = _t1017*_t1028*_t1124;
  const double _t1322 = _t1119*_t628;
  const double _t1323 = _t1119*_t195;
  const double _t1324 = _t1205*_t628;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1325 = _t1119*_t202;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1326 = _t1119*_t396;
  const double _t1327 = _t1047*_t1314;
  const double _t1328 = _t1028*_t1314;
  const double _t1329 = _t1211*_t91;
  const double _t1330 = 0.3e1*_t1329;
  const double _t1331 = _t1211*_t88;
  const double _t1332 = _t1045*_t1125;
  const double _t1333 = 0.3e1*_t204;
  const double _t1334 = _t1213*_t86;
  const double _t1335 = 0.2e1*_t96;
  const double _t1336 = 0.4e1*_t1033;
  const double _t1337 = _t201*_t885;
  const double _t1338 = _t1038*_t201;
  const double _t1339 = 0.3e1*_t1040;
  const double _t1340 = _t1209*_t669;
  const double _t1341 = _t1128*_t895;
  const double _t1342 = 0.2e1*_t1217;
  const double _t1343 = -_hc1[2]*_t1180*_t397 + _t117*_t1297*_t648 + _t877 - _t880;
  const double _t1344 = _t1343*_t89;
  const double _t1345 = _t1220*_t89;
  const double _t1346 = _t1222*_t89;
  const double _t1347 = _t1128*_t674;
  const double _t1348 = _t1217*_t791;
  const double _t1349 = _t890*_t897;
  const double _t1350 = 0.2e1*_t1130;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1351 = 0.2e1*_t1128;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1352 = _t1061*_t738;
  const double _t1353 = _t1130*_t211;
  const double _t1354 = _t1066*_t420;
  const double _t1355 = -0.2e1 / 0.9e1*_hc1[2]*_t19*_t198*_t20*_t21*rs + _t1320;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1356 = _t35*_t897;
  const double _t1357 = _t1214*_t901;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1358 = _t1124*_t224;
  const double _t1359 = _t224*_t735;
  const double _t1360 = _t1119*_t224;
  const double _t1361 = _t106*_t1211;
  const double _t1362 = _t1073*_t1125;
  const double _t1363 = _t104*_t1226;
  const double _t1364 = 0.2e1*_t109;
  const double _t1365 = _t1209*_t705;
  const double _t1366 = _t1136*_t910;
  const double _t1367 = 0.2e1*_t1230;
  const double _t1368 = _t1233*_t89;
  const double _t1369 = _t1235*_t89;
  const double _t1370 = _t1136*_t707;
  const double _t1371 = _t1230*_t803;
  const double _t1372 = _t907*_t912;
  const double _t1373 = 0.2e1*_t1138;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1374 = 0.2e1*_t1136;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1375 = _t1082*_t743;
  const double _t1376 = _t1138*_t231;
  const double _t1377 = _t1087*_t452;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t1378 = _t46*_t912;
  const double _t1379 = _t1227*_t915;
  const double _t1380 = (0.1e1 / 0.3e1)*_t1096;
  const double _t1381 = 0.2e1*_t1098;
  const double _t1382 = 0.2e1*_t726;
  const double _t1383 = ((_hc3[5]) * (_hc3[5]) * (_hc3[5]));
  const double _t1384 = _t11*_t1383;
  const double _t1385 = _hc3[5]*_t299;
  const double _t1386 = 0.18e2*_hc4[5];
  const double _t1387 = _hc4[12]*_t61 + 0.9e1*_hc4[12] + _hc4[9]*_t1386;
  const double _t1388 = _t1100*_t13;
  const double _t1389 = (0.1e1 / 0.3e1)*_hc5[5];
  const double _t1390 = pow(p->cam_omega, 0.6e1)/(M_PI * M_PI);
  const double _t1391 = (rs * rs * rs);
  const double _t1392 = (0.16e2 / 0.27e2)*_t1391;
  const double _t1393 = _t1390*_t1392;
  const double _t1394 = -0.4e1 / 0.9e1*_t1108*_t1109*_t170*_t29*rs + _t1393*_t348;
  const double _t1395 = -0.4e1 / 0.9e1*_t1108*_t1109*_t175*_t29*rs + _t1393*_t353;
  const double _t1396 = -_t1394 - _t1395;
  const double _t1397 = _t1024*_t74;
  const double _t1398 = _t1397*rs;
  const double _t1399 = _t1024*_t77;
  const double _t1400 = _t1399*rs;
  const double _t1401 = -_t1398 - _t1400;
  const double _t1402 = (0.8e1 / 0.27e2)*_t1111;
  const double _t1403 = -_t1102 + _t1402*_t170;
  const double _t1404 = -_t1104 + _t1402*_t175;
  const double _t1405 = _t1403 + _t1404;
  const double _t1406 = -0.2e1*_t737 - 0.2e1*_t739;
  const double _t1407 = _t1406*_t364;
  const double _t1408 = -0.2e1*_t742 - 0.2e1*_t744;
  const double _t1409 = _t1132*_t379;
  const double _t1410 = -_t1132;
  const double _t1411 = -_t1140;
  const double _t1412 = _t1390*_t397;
  const double _t1413 = -0.4e1 / 0.9e1*_t1108*_t1109*_t198*_t29*rs + _t1392*_t1412;
  const double _t1414 = -_t1413;
  const double _t1415 = _t1414*_t89;
  const double _t1416 = -_t1122 + _t1402*_t198;
  const double _t1417 = _t1416*_t735;
  const double _t1418 = 0.2e1*_t1124;
  const double _t1419 = -_t1394 - _t1413;
  const double _t1420 = _t1024*_t90;
  const double _t1421 = _t1420*rs;
  const double _t1422 = -_t1421 - _t31;
  const double _t1423 = _t1211*_t1422;
  const double _t1424 = 0.3e1*_t1213;
  const double _t1425 = 0.3e1*_t1209;
  const double _t1426 = 0.3e1*_t1214;
  const double _t1427 = 0.3e1*_t900;
  const double _t1428 = -_t1398 - _t1421;
  const double _t1429 = _t1403 + _t1416;
  const double _t1430 = _t1130*_t1427 + _t1223*_t1351 + _t1325*_t1418 + _t1356*_t1426 + _t1357*_t1428 + _t1415*_t88 + _t1417*_t202 + _t1419*_t216 + _t1423*_t88 + _t1424*_t791 + _t1425*_t792 + _t1429*_t903;
  const double _t1431 = _t1119*_t1418;
  const double _t1432 = -_t1395 - _t1413;
  const double _t1433 = 0.3e1*_t1226;
  const double _t1434 = 0.3e1*_t1227;
  const double _t1435 = 0.3e1*_t914;
  const double _t1436 = -_t1400 - _t1421;
  const double _t1437 = _t1404 + _t1416;
  const double _t1438 = _t106*_t1415 + _t106*_t1423 + _t1138*_t1435 + _t1236*_t1374 + _t1378*_t1434 + _t1379*_t1436 + _t1417*_t224 + _t1425*_t804 + _t1431*_t224 + _t1432*_t235 + _t1433*_t803 + _t1437*_t917;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t1439 = 0.052732888888888885*_hc4[12]*_hc6[0];
  const double _t1440 = 0.15819866666666665*_t1142;
  const double _t1441 = 0.15819866666666665*_t1148;
  const double _t1442 = _hc3[9]*_t753;
  const double _t1443 = 0.15819866666666665*_t1094;
  const double _t1444 = _hc3[12]*_t130;
  const double _t1445 = (0.2e1 / 0.3e1)*_t1384;
  const double _t1446 = _hc5[9]*_t725;
  const double _t1447 = 0.2e1*_t1255;
  const double _t1448 = _hc3[9]*_t764;
  const double _t1449 = _hc3[12]*_t59;
  const double _t1450 = (0.1e1 / 0.3e1)*_t1449;
  const double _t1451 = 0.2e1*_t1265;
  const double _t1452 = _t1093*_t309;
  const double _t1453 = 0.3e1*_hc1[1]*_hc3[9];
  const double _t1454 = _hc5[12]*_t9;
  const double _t1455 = _t10*_t1154;
  const double _t1456 = _hc5[0]*_t1387;
  const double _t1457 = _hc5[5]*_t1100;
  const double _t1458 = (0.40e2 / 0.27e2)*_t1390*_t1391;
  const double _t1459 = (0.2e1 / 0.3e1)*_t1110*rs;
  const double _t1460 = _hc0[1]*_t348;
  const double _t1461 = _hc0[1]*_t1458*_t591 - _t1459*_t1460;
  const double _t1462 = _hc2[1]*_t353;
  const double _t1463 = _hc2[1]*_t1458*_t595 - _t1459*_t1462;
  const double _t1464 = _t1106*_t577;
  const double _t1465 = _t1017*_t592;
  const double _t1466 = _t1017*_t596;
  const double _t1467 = _t1405*_t777;
  const double _t1468 = (0.4e1 / 0.9e1)*_t1110;
  const double _t1469 = _t1468*_t17;
  const double _t1470 = -0.2e1 / 0.9e1*_hc0[1]*_t170*_t19*_t20*_t21 + _t1460*_t1469;
  const double _t1471 = -0.2e1 / 0.9e1*_hc2[1]*_t175*_t19*_t20*_t21 + _t1462*_t1469;
  const double _t1472 = 0.2e1*_hc0[1]*_t740;
  const double _t1473 = _t1116*_t1407;
  const double _t1474 = _hc2[1]*_t780;
  const double _t1475 = _t1408*_t368;
  const double _t1476 = _t1118*_t1475;
  const double _t1477 = _t1302*_t1406;
  const double _t1478 = _t1410*_t183;
  const double _t1479 = _t1411*_t187;
  const double _t1480 = 0.4e1*_hc2[0]*_t1140;
  const double _t1481 = _t101*_t797;
  const double _t1482 = _t114*_t809;
  const double _t1483 = _t1302*_t364;
  const double _t1484 = _hc1[1]*_t1458*_t648 - _t1203*_t1459;
  const double _t1485 = _t1484*_t89;
  const double _t1486 = _t1414*_t91;
  const double _t1487 = _t1416*_t783;
  const double _t1488 = _t1417*_t201;
  const double _t1489 = -0.2e1 / 0.9e1*_hc1[1]*_t19*_t198*_t20*_t21 + _t1203*_t1469;
  const double _t1490 = -_t1489*_t735;
  const double _t1491 = _t1205*_t1418;
  const double _t1492 = _t1422*_t663;
  const double _t1493 = _t1422*_t875;
  const double _t1494 = 0.3e1*_t1124;
  const double _t1495 = _t1210*_t1494;
  const double _t1496 = _t1417*_t384;
  const double _t1497 = 0.3e1*_t738;
  const double _t1498 = 0.3e1*_t1206;
  const double _t1499 = _t1052*_t1124;
  const double _t1500 = _t1025*_t634*_t735;
  const double _t1501 = _t1422*_t628;
  const double _t1502 = 0.3e1*_t1210;
  const double _t1503 = _t1431*_t201;
  const double _t1504 = (0.9e1 / 0.2e1)*_t1329;
  const double _t1505 = 0.3e1*_t1120;
  const double _t1506 = 0.3e1*_t1033;
  const double _t1507 = _t1214*_t1428;
  const double _t1508 = _t1428*_t901;
  const double _t1509 = _t1128*_t1508;
  const double _t1510 = _t1507*_t35;
  const double _t1511 = _t1429*_t791;
  const double _t1512 = _t1221*_t897;
  const double _t1513 = _t1422*_t701;
  const double _t1514 = 0.3e1*_t743;
  const double _t1515 = _t1076*_t1124;
  const double _t1516 = _t1227*_t1436;
  const double _t1517 = _t1436*_t915;
  const double _t1518 = _t1136*_t1517;
  const double _t1519 = _t1516*_t46;
  const double _t1520 = _t1437*_t803;
  const double _t1521 = _t1234*_t912;
  const double _t1522 = ((_hc3[9]) * (_hc3[9]));
  const double _t1523 = (0.8e1 / 0.3e1)*_t1384;
  const double _t1524 = 0.8e1*_t1448;
  const double _t1525 = (0.4e1 / 0.3e1)*_t1449;
  const double _t1526 = 0.4e1*_t726;
  const double _t1527 = 0.4e1*_t1098;
  const double _t1528 = 0.2e1*_t1099;
  const double _t1529 = _t1390*_t348;
  const double _t1530 = (0.32e2 / 0.27e2)*_t1391;
  const double _t1531 = -0.8e1 / 0.9e1*_t1108*_t1109*_t170*_t29*rs + _t1529*_t1530;
  const double _t1532 = _t1390*_t353;
  const double _t1533 = -0.8e1 / 0.9e1*_t1108*_t1109*_t175*_t29*rs + _t1530*_t1532;
  const double _t1534 = (0.32e2 / 0.9e1)*_t17;
  const double _t1535 = _t1468*_t170;
  const double _t1536 = (0.160e3 / 0.243e3)*_t19*pow(p->cam_omega, 0.8e1)*(rs * rs * rs * rs)/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1537 = -_t1529*_t1534 + _t1535 + _t1536*_t591;
  const double _t1538 = _t1468*_t175;
  const double _t1539 = -_t1532*_t1534 + _t1536*_t595 + _t1538;
  const double _t1540 = (0.8e1 / 0.9e1)*_t22*rs;
  const double _t1541 = _t1540*_t74;
  const double _t1542 = _t1540*_t77;
  const double _t1543 = -_t1397 + _t1535*_t17;
  const double _t1544 = -_t1399 + _t1538*_t17;
  const double _t1545 = _t1132*_t619;
  const double _t1546 = 0.4e1*_t900;
  const double _t1547 = 0.4e1*_t914;
  const double _t1548 = _t1468*_t198;
  const double _t1549 = -_t1412*_t1534 + _t1536*_t648 + _t1548;
  const double _t1550 = _t1549*_t89;
  const double _t1551 = -0.8e1 / 0.9e1*_t1108*_t1109*_t198*_t29*rs + _t1412*_t1530;
  const double _t1552 = -_t1551*_t735;
  const double _t1553 = _t1414*_t1494;
  const double _t1554 = 0.4e1*_t1415;
  const double _t1555 = 0.3e1*_t1416;
  const double _t1556 = -_t1420 + _t1548*_t17;
  const double _t1557 = _t1211*_t1556;
  const double _t1558 = _t1119*_t1494;
  const double _t1559 = 0.2e1*_t1417;
  const double _t1560 = _t1540*_t90;
  const double _t1561 = _t1422*(-_t1560 - _t160);
  const double _t1562 = 0.8e1*_t1119;
  const double _t1563 = 0.4e1*_t1488;
  const double _t1564 = 0.4e1*_t1423;
  const double _t1565 = 0.6e1*_t1120;
  const double _t1566 = 0.6e1*_t1221;
  const double _t1567 = 0.6e1*_t1209;
  const double _t1568 = 0.6e1*_t1234;
#endif

  const double f = -_hc0[0]*_t45 + _hc2[0]*_t51 + _hc3[0]*_t2 - _t10*_t14 + _t34*rs + _t4*_t8 + 0.75721099999999997;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -_hc0[1]*_t45 - _hc1[1]*_t60 + _hc2[1]*_t51 + _hc3[1]*_t2 + _hc3[1]*_t57 + _hc4[1]*_t54 - _hc5[1]*_t64 + _hc6[1]*_t58 - _t100*_t101 + _t113*_t114 - _t52*_t53 - _t62*_t63 + _t67*_t68 - _t68*_t69 + _t72*rs + _t83*rs;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -_hc0[2]*_t45 - _hc1[2]*_t60 + _hc2[2]*_t51 + _hc3[0]*_t119 - _hc3[1]*_t115 + _hc3[2]*_t2 + _hc3[2]*_t57 + _hc4[2]*_t54 - _hc5[2]*_t64 + _hc6[2]*_t58 - _t100*_t181 - _t101*_t186 - _t101*_t219 + _t113*_t182 - _t116*_t53 + _t121*_t122 - _t121*_t125 + _t123*_t124 - _t125*_t134 + _t126*_t127 + _t129*_t55 - _t131*_t133 + _t135*_t137 - _t139*_t62 + _t140*_t141 - _t140*_t142 + _t141*_t143 - _t142*_t143 + _t144*_t68 - _t145*_t146 - _t147*_t68 + _t148*_t151 - _t152*_t63 - _t153*_t156 + _t159*rs + _t162*rs + _t167*rs + _t180*rs + _t189*_t190 + _t237*_t238;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -_hc0[3]*_t45 - _hc1[3]*_t241 + _hc1[3]*_t302 - _hc1[3]*_t60 + _hc2[3]*_t51 - _hc3[1]*_t240 + _hc3[1]*_t247 - _hc3[2]*_t239 + _hc3[3]*_t2 + _hc3[3]*_t57 + _hc4[2]*_t256 + _hc4[3]*_t54 - _hc5[3]*_t64 + _hc6[3]*_t58 - _t10*_t292 - _t100*_t359 - _t101*_t434 + _t113*_t360 + _t120*_t257 + _t120*_t274 + _t122*_t249 + _t122*_t251 + _t122*_t262 + _t123*_t254 - _t125*_t249 - _t125*_t251 - _t125*_t262 + _t126*_t274 + _t140*_t144 - _t140*_t147 - _t140*_t289 + _t140*_t297 + _t143*_t144 - _t143*_t147 - _t143*_t289 + _t143*_t297 - _t143*_t317 + _t151*_t312 - _t152*_t313 + _t153*_t316 - _t186*_t361 + 0.6e1*_t189*_t362 - _t219*_t361 + _t237*_t381 + _t238*_t462 + _t242*_t244 + _t242*_t278 - _t242*_t307 - _t243*_t246 + _t252*_t253 - _t252*_t260 + _t253*_t263 - _t258*_t259 - _t259*_t268 - _t260*_t263 + _t265*_t266 - _t266*_t299 + _t267*_t3 - _t269*_t271 - _t270*_t272 - _t270*_t276 + _t279*_t282 - _t283*_t284 - _t285*_t286 + _t288*_t67 - _t288*_t69 + _t293*_t67 - _t293*_t69 - _t300*_t301 - _t303*_t68 - _t305*_t63 + _t308*_t309 + _t310*_t311 + _t318*_t67 - _t318*_t69 - _t319*_t320 + _t323*rs + _t326*rs + _t328*rs + _t329*rs + _t337*rs + _t340*rs + _t345*rs + _t358*rs - _t363*_t367 - _t363*_t375 + _t370*_t371 + _t372*_t373 + _t376*_t377 - _t378*_t379;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -0.16e2*_hc0[1]*_t378 - 0.8e1*_hc0[3]*_t100 - _hc0[4]*_t45 + _hc1[2]*_t150*_t549 + _hc1[2]*_t319*_t524 + 0.4e1*_hc1[3]*_t151 - _hc1[4]*_t241 + _hc1[4]*_t302 - _hc1[4]*_t60 + 0.16e2*_hc2[1]*_t189*_t237 + _hc2[2]*_t112*_t601 + 0.8e1*_hc2[3]*_t113 + _hc2[4]*_t51 - _hc3[1]*_hc3[3]*_t531 + _hc3[1]*_t264*_t478 - 0.18909155555555554*_hc3[1]*_t463 - 0.2836373333333333*_hc3[2]*_t116 + 0.56727466666666659*_hc3[2]*_t118 + _hc3[2]*_t281*_t510 - 0.4e1*_hc3[2]*_t542 - _hc3[2]*_t543*_t558 + 0.4e1*_hc3[3]*_t310 - 0.18909155555555554*_hc3[3]*_t52 + _hc3[4]*_t2 - _hc3[4]*_t541 + _hc3[4]*_t57 + 0.10546577777777777*_hc4[3]*_t255 + _hc4[4]*_t54 - 0.4e1 / 0.9e1*_hc5[3]*_t285 - _hc5[4]*_t64 + _hc6[2]*_t250*_t7 + 0.10546577777777777*_hc6[3]*_t123 + _hc6[4]*_t58 - 0.48e2*_t10*_t295*_t522 + _t112*_t618 - _t120*_t488 + _t120*_t495 + _t120*_t496 - _t120*_t505 + _t126*_t478*_t56 - _t126*_t488 + _t126*_t495 + _t126*_t496 - _t126*_t505 + _t128*_t136*_t510 + _t129*_t475 + 0.37818311111111108*_t130*_t466 - 0.42186311111111108*_t131*_t503 - 0.42186311111111108*_t132*_t498 - 1.2655893333333332*_t132*_t499 - 3.7967679999999997*_t135*_t154*_t481 + 3.1639733333333329*_t135*_t314*_t467 - 0.4e1 / 0.9e1*_t138*_t305 - _t140*_t511 - _t140*_t513 - _t140*_t520 + _t140*_t526 + _t140*_t530 - _t140*_t546 - _t143*_t511 - _t143*_t513 - _t143*_t520 + _t143*_t526 + _t143*_t530 - _t143*_t546 + _t144*_t516 - 0.8e1*_t146*_t287 - _t147*_t516 + _t149*_t290*_t535 + _t163*_t330*_t589 + (0.16e2 / 0.3e1)*_t165*_t178*_t31*_t567 + _t166*_t564 + _t178*_t578 + _t178*_t590 + _t179*_t564 - _t186*_t600 - _t218*_t620 - _t218*_t624 - _t219*_t600 + 0.12e2*_t237*_t606 + _t238*(_t108*_t234*_t703 - 0.6e1*_t109*_t231*_t708 + _t109*_t712*_t713 - _t222*_t647 - _t223*_t633 + _t223*_t635 + _t223*_t649 + _t223*_t658 - _t223*_t660 + _t224*_t640 + _t224*_t659 + 0.4e1*_t226*_t458 - _t228*_t647 + _t228*_t671 - _t228*_t673 - _t229*_t629*_t716 + _t230*_t231*_t704 - 0.6e1*_t234*_t442 + _t234*_t459*_t724 + 0.8e1*_t234*_t714 + _t235*(_t598 + _t695) + 0.4e1*_t435*_t439 - _t435*_t48*_t629 + _t436*_t642 - _t437*_t632 + _t437*_t637 - _t437*_t644 + _t438*_t639 - _t438*_t645 - _t441*_t704 + _t443*_t641*_t705 - _t444*_t632 + _t444*_t637 - _t444*_t644 + 0.4e1*_t446*_t456 + _t447*_t450*_t722 + _t449*_t642 - _t450*_t707*_t713 + _t451*_t642 - _t453*_t629*_t715 + _t455*_t720 + _t457*_t721 - _t458*_t629*_t717 + _t458*_t723 + _t49*(-_hc1[4] - _t559) - _t630*_t697 - _t630*_t709 - _t630*_t710 + _t643*_t697 + _t643*_t709 + _t643*_t710 + _t652*_t698 + _t655*_t699 + _t657*_t699 - _t662*_t700 - _t665*_t702 - _t668*_t706 + _t672*_t706 + _t715*_t719 + 0.2e1*_t716*_t722) + _t244*_t469 - _t246*_t464 - 2.5311786666666665*_t248*_t259 + 1.8983839999999998*_t248*_t273 + _t253*_t475 + _t258*_t480 - _t260*_t475 + _t261*_t477 + _t261*_t482 - _t261*_t483 - _t261*_t489 + _t261*_t506 + _t265*_t493 + _t266*_t543*_t544 + _t268*_t480 - _t272*_t484 - _t272*_t497 - _t275*_t501 + _t278*_t469 + 3.7967679999999997*_t279*_t508 - 5.0623573333333329*_t279*_t509 - 1.7018239999999998*_t280*_t481 + _t284*_t466*_t65 + _t287*_t296*_t525 - 0.16e2*_t287*_t300 + _t293*_t536 - _t293*_t538 - _t293*_t540 + _t293*_t547 - _t293*_t553 + 0.80e2*_t295*_t556 - _t299*_t493 - 0.16e2 / 0.3e1*_t306*_t466 - _t307*_t469 - 0.48e2*_t308*_t557 + _t314*_t481*_t552 + _t318*_t536 - _t318*_t538 - _t318*_t540 + _t318*_t547 - _t318*_t553 + _t33*rs*(-_hc0[4] - _t559) + _t331*_t570*_t584 + _t335*_t580*_t80 + _t336*_t566*rs + _t356*_t565*_t569 + _t356*_t586 - _t363*_t626 - _t367*_t603 + _t371*_t613 + _t371*_t623 + 0.8e1*_t372*_t462 - _t375*_t603 + _t377*_t627 + 0.6e1*_t380*_t462 - _t433*_t625 - _t434*_t602 + _t464*_t465 + 1.1345493333333332*_t467*_t468 + _t470*_t471 + _t470*_t472 - _t471*_t486 - _t472*_t486 + _t473*_t474 + _t473*_t492 - _t474*_t487 + _t476*_t477 + _t476*_t482 - _t476*_t483 - _t476*_t489 + _t476*_t506 + _t478*_t479 - _t484*_t485 - _t485*_t497 - _t487*_t492 - _t490*_t491 - _t490*_t507 - _t501*_t502 + _t514*_t515 - _t514*_t519 + _t515*_t555 + _t517*_t518 + _t517*_t537 - _t519*_t555 - _t521*_t523 + _t521*_t532 - _t523*_t545 + _t527*_t528 + _t528*_t548 + _t532*_t545 + _t533*_t534 - _t533*_t539 + _t534*_t554 - _t539*_t554 - _t550*_t551 + _t560*_t561*_t81 + _t566*_t568 + _t570*_t576 + _t599*(_t594 + _t598) + _t604*_t605 + _t604*_t614 + _t605*_t621 - _t607*_t610 - _t607*_t622 + _t614*_t621 - _t616*_t99 - _t63*(0.24e2*_hc4[1]*_hc4[3] + 0.18e2*((_hc4[2]) * (_hc4[2])) + _hc4[4]*_t61 + 0.9e1*_hc4[4]) - _t696*(-_t193*_t647 - _t197*_t633 + _t197*_t635 + _t197*_t649 + _t197*_t658 - _t197*_t660 + _t202*_t640 + _t202*_t659 + 0.4e1*_t206*_t429 - _t208*_t647 + _t208*_t671 - _t208*_t673 - _t209*_t629*_t683 + _t210*_t211*_t667 - 0.6e1*_t211*_t675*_t96 - 0.6e1*_t215*_t409 + _t215*_t430*_t694 + _t215*_t666*_t95 + 0.8e1*_t215*_t681 + _t216*(_t594 + _t695) - _t382*_t39*_t629 + 0.4e1*_t382*_t406 + _t383*_t642 - _t387*_t632 + _t387*_t637 - _t387*_t644 + _t395*_t639 - _t395*_t645 - _t408*_t667 + _t410*_t641*_t669 - _t411*_t632 + _t411*_t637 - _t411*_t644 + 0.4e1*_t414*_t426 + _t415*_t418*_t692 + _t417*_t642 - _t418*_t674*_t680 + _t419*_t642 - _t421*_t629*_t682 + _t423*_t688 + _t427*_t691 - _t429*_t629*_t684 + _t429*_t693 + _t43*(_hc0[4] - _hc1[4]) - _t630*_t631 - _t630*_t676 - _t630*_t677 + _t631*_t643 + _t643*_t676 + _t643*_t677 + _t651*_t652 + _t653*_t655 + _t653*_t657 - _t661*_t662 - _t664*_t665 - _t668*_t670 + _t670*_t672 + _t679*_t680*_t96 + _t682*_t686 + 0.2e1*_t683*_t692) - _t467*_t552/pow(_hc1[0], 0.7e1);
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc3[5]*_t2 + _hc3[5]*_t57 + _hc4[5]*_t54 - _hc5[5]*_t64 + _t238*_t745 + _t34 + _t599*_t732 - _t63*_t725 - _t68*_t726 - _t696*_t740;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_hc0[1]*_t779 + _hc3[1]*_t754 + _hc3[6]*_t2 + _hc3[6]*_t57 + _hc4[6]*_t54 - _hc5[1]*_t757 - _hc5[6]*_t64 + _hc6[1]*_t750 - _t101*_t781 + _t122*_t748 - _t125*_t748 - _t140*_t762 - _t143*_t762 + _t150*_t755 + _t189*_t782 + _t238*_t809 + _t372*_t780 - 0.10546577777777777*_t4*_t756 + _t479*_t749 - _t52*_t746 + _t599*_t775 - _t62*_t758 - _t63*_t768 - _t68*_t766 - _t696*_t797 + _t72 + _t751*_t752 + _t759*_t760 - _t759*_t761 + _t760*_t765 - _t761*_t765 - _t763*_t764 + _t769*_t771 + _t776*_t777 + _t83;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_hc0[2]*_t779 + _hc1[2]*_t846 + _hc3[2]*_t754 + _hc3[5]*_t119 - _hc3[6]*_t115 + _hc3[7]*_t2 + _hc3[7]*_t57 + _hc4[7]*_t54 - 0.2e1 / 0.3e1*_hc5[1]*_t834 - _hc5[2]*_t757 - _hc5[7]*_t64 + _hc6[2]*_t750 - _t101*_t873 - _t116*_t746 + _t121*_t814 + _t121*_t815 + _t124*_t816 + _t127*_t810 + _t127*_t811 - _t133*_t822 + _t134*_t814 + _t134*_t815 - _t139*_t768 - _t140*_t835 + _t141*_t829 + _t141*_t830 + _t141*_t842 + _t141*_t852 - _t142*_t829 - _t142*_t830 - _t142*_t842 - _t142*_t852 - _t143*_t835 - _t145*_t845 - _t152*_t758 + _t159 + _t161*_t858 + _t162 + _t167 + _t180 - _t181*_t781 - _t181*_t871 + _t182*_t869 + _t182*_t872 + _t238*_t918 + _t253*_t748 - _t259*_t818 - _t260*_t748 + _t261*_t813 - 0.21093155555555554*_t279*_t823 + _t281*_t826 - _t285*_t827 - _t286*_t843 + _t310*_t851 - _t318*_t762 - _t367*_t870 - _t379*_t874 + _t381*_t809 + _t476*_t813 - _t491*_t756 - _t500*_t824 - _t507*_t756 - _t518*_t828 - _t537*_t828 + _t599*_t866 + _t605*_t782 + _t606*_t780 + _t614*_t782 - _t63*_t855 - _t68*_t844 - _t696*_t904 + _t747*_t817 + _t747*_t825 + _t752*_t812 + _t759*_t831 - _t759*_t832 - _t759*_t833 + _t759*_t836 - _t759*_t841 - _t764*_t840 + _t765*_t831 - _t765*_t832 - _t765*_t833 + _t765*_t836 - _t765*_t841 + _t770*_t856 + _t775*_t860 + _t776*_t859 + _t777*_t867 + _t777*_t868 - _t810*_t819 - _t811*_t819 + _t820*_t821 - _t821*_t839 + _t837*_t838 + _t838*_t850 + _t847*_t849 - _t847*_t853;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = -0.12e2*_hc0[1]*_t874 - _hc0[3]*_t779 - _hc1[1]*_hc3[7]*_t271 - _hc1[2]*_hc3[6]*_t271 + _hc1[3]*_t846 + _hc2[1]*_t601*_t809 + _hc2[3]*_t103*_t780 + _hc3[2]*_t942 - _hc3[2]*_t946 - _hc3[2]*_t974 + _hc3[3]*_t56*_t748 + _hc3[3]*_t754 - _hc3[5]*_t145*_t498 - 1.2655893333333332*_hc3[5]*_t4*_t509 + _hc3[6]*_t150*_t312 - _hc3[6]*_t240 + _hc3[6]*_t247 - _hc3[6]*_t319*_t558 - _hc3[7]*_t239 + 0.3e1*_hc3[7]*_t310 + _hc3[8]*_t2 - _hc3[8]*_t541 + _hc3[8]*_t57 + _hc4[5]*_t267 + _hc4[7]*_t256 + _hc4[8]*_t54 - _hc5[2]*_t834 - _hc5[3]*_t757 - 0.1e1 / 0.3e1*_hc5[3]*_t843 - 0.1e1 / 0.3e1*_hc5[7]*_t285 - _hc5[8]*_t64 + _hc6[3]*_t750 + _t10*_t549*_t848 + _t1005*_t580 + _t1007*_t584 + _t1008*_t589*_t82 + _t1009*_t1010 + _t1009*_t1011 + _t1010*_t1014 + _t1011*_t1014 - _t1012*_t184 + _t1013*_t188 + _t1015*_t627 + _t1016*_t372 + _t1016*_t380 - _t11*_t826*_t947 + _t120*_t944 + _t122*_t922 - _t125*_t922 + _t126*_t944 + _t128*_t149*_t986 - 0.63279466666666662*_t132*_t945 + _t136*_t279*_t949 - _t140*_t844 - _t140*_t960 - _t143*_t844 - _t143*_t960 + _t144*_t829 + _t144*_t830 + _t144*_t842 + _t144*_t852 - _t147*_t829 - _t147*_t830 - _t147*_t842 - _t147*_t852 - _t184*_t610*_t870 + _t188*_t613*_t782 + _t238*(_t1019*_t436 + _t1019*_t449 + _t1019*_t451 + _t1021*_t437 + _t1021*_t444 + _t1022*_t223 - _t1023*_t223 - _t1026*_t700 - _t1027*_t437 - _t1027*_t444 - _t1029*_t1074 - _t1029*_t438 + _t1030*_t223 + _t1031*_t698 + _t1032*_t701 - _t1033*_t697 - _t1033*_t709 - _t1033*_t710 - _t1034*_t1074 - _t1034*_t438 - _t1035*_t224 + _t1036*_t224 + _t1037*_t702 + _t1039*_t1074 + _t1039*_t438 + _t1041*_t222 + _t1041*_t228 - _t1042*_t224 - _t1044*_t1072 - _t1046*_t1073 + _t1048*_t706 - _t1050*_t1075 - _t1050*_t1077 - _t1050*_t1079 + _t1053*_t1075 + _t1053*_t1077 + _t1053*_t1079 - _t1054*_t804 - _t1056*_t706 - _t107*_t220*_t385*_t743 + _t1075*_t412 + _t1076*_t393 + _t1077*_t412 - _t1078*_t708 + _t1078*_t712 + _t1079*_t412 + _t108*_t440*_t801 + _t1080*_t109*_t447 + _t1081*_t234 + _t1082*_t1091 + _t1083*_t447 + _t1084*_t724 + _t1085*_t724 - _t1086*_t385*_t911 + _t1087*_t715 + _t1088*_t231*_t450 + _t1089*_t911 + _t109*_t440*_t805 - _t229*_t385*_t456*_t803 + _t230*_t440*_t807 + _t235*(_t1004 + _t1069) - _t385*_t717*_t913 - _t389*_t906 + _t391*_t906 - _t399*_t906 - _t405*_t804 + _t435*_t741 + _t435*_t799 - 0.3e1*_t442*_t801 - _t447*_t707*_t907 + _t448*_t913 + _t458*_t914 + 0.6e1*_t714*_t801 + _t716*_t912 + _t720*_t916 + _t721*_t917 + _t723*_t913) + _t242*_t277*_t6*_t747 - _t246*_t919 + _t249*_t814 + _t249*_t815 + _t250*_t926 + _t251*_t814 + _t251*_t815 + _t252*_t927 + _t252*_t931 + _t254*_t816 + _t257*_t811 - _t258*_t935 - _t258*_t936 - _t261*_t934 + _t262*_t814 + _t262*_t815 + _t263*_t927 + _t263*_t931 + _t265*_t941 - _t268*_t935 - _t268*_t936 - _t272*_t933 + _t274*_t810 + _t274*_t811 - _t276*_t933 + _t282*_t943 + _t282*_t950 - _t286*_t980 + _t287*_t967 - _t288*_t766 - _t289*_t829 - _t289*_t830 - _t289*_t842 - _t289*_t852 - _t292*_t759 - _t292*_t765 - _t293*_t766 - _t293*_t972 + _t293*_t984 + _t297*_t829 + _t297*_t830 + _t297*_t842 + _t297*_t852 - _t299*_t941 - _t301*_t953 - _t305*_t758 - 0.1e1 / 0.3e1*_t305*_t990 - _t313*_t855 - _t317*_t829 - _t317*_t830 - _t317*_t842 - _t317*_t852 - _t318*_t766 - _t318*_t972 + _t318*_t984 - _t319*_t522*_t991 + _t319*_t544*_t821 + _t32*_t561*_t769 + _t323 + _t325*_t776*rs + _t325*_t858 + _t326 + _t327*_t569*_t866 + _t328 + _t329 + _t337 + _t340 + _t345 + _t358 - _t359*_t781 - _t359*_t871 + _t360*_t869 + _t360*_t872 - _t361*_t367*_t740 - _t361*_t85*_t904 - _t361*_t873 + _t4*_t508*_t949 - _t463*_t746 + _t465*_t919 + _t471*_t925 + _t474*_t813 - _t475*_t756 - _t476*_t934 + _t480*_t928 - _t485*_t933 - _t490*_t748 + _t492*_t813 - _t499*_t976 - _t503*_t824 - _t504*_t948 - _t516*_t828 + _t527*_t849 - _t527*_t853 - _t542*_t851 - _t543*_t557*_t992 + _t548*_t849 - _t548*_t853 - _t550*_t987 - _t555*_t726 + 0.20e2*_t556*_t991 + _t563*_t567*_t995 + _t576*_t997 + _t578*_t775 + _t586*_t866 + _t590*_t775 + _t599*(_t1002 + _t1004) - _t616*_t740 + _t618*_t745 - _t620*_t797 - _t624*_t797 - _t625*_t904 - _t626*_t870 - _t63*(_hc4[2]*_t994 + _hc4[3]*_t767 + _hc4[7]*_t304 + _hc4[8]*_t61 + 0.9e1*_hc4[8]) + _t67*_t951 + _t67*_t961 + _t67*_t989 + _t67*_t993 - _t69*_t951 - _t69*_t961 - _t69*_t989 - _t69*_t993 - _t696*(_t1019*_t383 + _t1019*_t417 + _t1019*_t419 + _t1021*_t387 + _t1021*_t411 + _t1022*_t197 - _t1023*_t197 - _t1026*_t661 - _t1027*_t387 - _t1027*_t411 - _t1029*_t1049 - _t1029*_t395 + _t1030*_t197 + _t1031*_t651 + _t1032*_t663 - _t1033*_t631 - _t1033*_t676 - _t1033*_t677 - _t1034*_t1049 - _t1034*_t395 - _t1035*_t202 + _t1036*_t202 + _t1037*_t664 + _t1039*_t1049 + _t1039*_t395 + _t1041*_t193 + _t1041*_t208 - _t1042*_t202 - _t1043*_t1044 - _t1045*_t1046 + _t1048*_t670 - _t1050*_t1051 - _t1050*_t1055 - _t1050*_t1058 + _t1051*_t1053 + _t1051*_t412 + _t1052*_t393 + _t1053*_t1055 + _t1053*_t1058 - _t1054*_t792 + _t1055*_t412 - _t1056*_t670 - _t1057*_t675 + _t1057*_t679 + _t1058*_t412 + _t1059*_t415*_t96 + _t1060*_t215 + _t1061*_t1071 + _t1062*_t415 + _t1063*_t694 + _t1064*_t694 - _t1065*_t385*_t896 + _t1066*_t682 + _t1067*_t211*_t418 + _t1068*_t896 - _t191*_t385*_t738*_t94 - _t209*_t385*_t426*_t791 + _t210*_t407*_t795 + _t216*(_t1002 + _t1069) + _t382*_t784 + _t382*_t787 - _t385*_t684*_t899 - _t389*_t889 + _t391*_t889 - _t399*_t889 - _t405*_t792 + _t407*_t789*_t95 + _t407*_t793*_t96 - 0.3e1*_t409*_t789 - _t415*_t674*_t890 + _t416*_t899 + _t429*_t900 + 0.6e1*_t681*_t789 + _t683*_t897 + _t688*_t902 + _t691*_t903 + _t693*_t899) - _t759*_t952 + _t759*_t957 - _t759*_t959 + _t759*_t964 + _t759*_t970 + _t759*_t977 - _t759*_t982 - _t765*_t952 + _t765*_t957 - _t765*_t959 + _t765*_t964 + _t765*_t970 + _t765*_t977 - _t765*_t982 + _t810*_t924 - _t810*_t932 - _t810*_t939 + _t811*_t924 - _t811*_t932 - _t811*_t939 - _t837*_t954 - _t850*_t954 + _t867*_t996 + _t868*_t996 + _t920*_t921 + _t920*_t923 - _t921*_t938 - _t923*_t938 + _t929*_t930 + _t929*_t940 - _t930*_t937 - _t937*_t940 + 0.6e1*_t947*_t979 - _t953*_t973 + _t955*_t956 - _t955*_t958 + _t956*_t988 - _t958*_t988 - _t962*_t963 - _t963*_t981 + _t965*_t966 + _t966*_t983 + _t968*_t969 + _t968*_t971 + _t969*_t985 + _t971*_t985;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc3[9]*_t2 + _hc3[9]*_t57 + _hc4[9]*_t54 - _hc5[9]*_t64 + _t1015*_t1118 + _t1092*_t747 + _t1094*_t55 - _t1095*_t1096 - _t1097*_t759 - _t1097*_t765 - _t1098*_t145 - _t1099*_t68 - _t1100*_t63 + _t1107*_t777 + _t1115*_t599 - _t1116*_t1117 - _t1132*_t696 + _t1140*_t238 + _t338*_t769;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[1]*_t1189 - _hc0[1]*_t1194 + _hc1[1]*_t1166 + _hc2[1]*_t1191 + _hc3[10]*_t2 + _hc3[10]*_t57 + _hc3[6]*_t1151 - _hc3[6]*_t1162 + _hc4[10]*_t54 - _hc5[1]*_t1168 - _hc5[10]*_t64 + _hc6[1]*_t1146 - _t101*_t1196 - _t101*_t1198 + _t1015*_t1201 + _t1092*_t810 + _t1092*_t811 + _t1094*_t751 - _t1095*_t980 - _t1096*_t827 - _t1097*_t829 - _t1097*_t830 - _t1097*_t842 - _t1097*_t852 + _t1107*_t771 - _t1117*_t1200 - _t1141*_t52 + _t1143*_t122 - _t1143*_t125 + _t1144*_t814 + _t1144*_t815 + _t1145*_t479 + _t1147*_t120 + _t1148*_t751 + _t1149*_t1150 - _t1152*_t763 - _t1153*_t132 - _t1154*_t763 - _t1155*_t132 - _t1156*_t62 - _t1157*_t759 - _t1157*_t765 + _t1158*_t141 - _t1158*_t142 - _t1159*_t140 - _t1159*_t143 - _t1160*_t140 - _t1160*_t143 + _t1161*_t759 + _t1161*_t765 + _t1164*_t67 - _t1164*_t69 - _t1165*_t68 + _t1167*_t148*_t280 + _t1169*_t760 - _t1169*_t761 - _t1171*_t63 + _t1172*_t775 + _t1173*_t771 + _t1175*_t777 + _t1179*_t777 + _t1185*_t599 + _t1186*_t777 + _t1187*_t777 - _t1192*_t870 + _t1193*_t782 + _t1195*_t372 + _t1197*_t189 + _t1199*_t809 - _t1224*_t696 + _t1237*_t238 + _t161*_t769 + _t339*_t732 - _t756*_t818 - _t759*_t835 - _t765*_t835;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = -_hc0[2]*_t1189 - _hc0[2]*_t1194 + 0.4e1*_hc1[1]*_hc3[1]*_t1093*_t149 + _hc1[1]*_t1270*_t296 + _hc1[2]*_t1166 + _hc1[2]*_t1268*_t975 + _hc2[2]*_t1191 - _hc3[10]*_t115 - _hc3[10]*_t130*_t133 + _hc3[10]*_t148*_t150 + _hc3[11]*_t2 - _hc3[11]*_t541 + _hc3[11]*_t57 + _hc3[2]*_hc3[9]*_t1150 + _hc3[5]*_t281*_t948 + _hc3[6]*_t535*_t979 + _hc3[7]*_t1151 - _hc3[7]*_t1162 + _hc3[9]*_t119 - _hc3[9]*_t145*_t275 + _hc3[9]*_t270*_t281 + _hc4[10]*_t124*_t7 + _hc4[11]*_t54 + 0.21093155555555554*_hc4[6]*_t926 - 0.2e1 / 0.9e1*_hc5[10]*_t285 - _hc5[11]*_t64 - _hc5[2]*_t1168 - 0.4e1 / 0.3e1*_hc5[6]*_t834 - 0.4e1 / 0.9e1*_hc5[6]*_t980 - 0.2e1 / 0.9e1*_hc5[7]*_t1096 + _hc6[2]*_t1146 - _t10*_t1283*_t558 + _t1005*_t1286 - _t101*_t1188*_t904 - _t1012*_t1116 + _t1013*_t1118 - _t1015*_t918 + _t103*_t1237*_t182 + _t1092*_t921 + _t1092*_t923 + _t1093*_t136*_t270 + _t1094*_t812 - _t1095*_t13*_t855 - _t1097*_t961 - _t1097*_t989 - _t1097*_t993 - 0.4e1 / 0.3e1*_t1098*_t287 - _t1099*_t286*_t9 - 0.2e1 / 0.3e1*_t1099*_t287 + _t1107*_t1285 + _t1115*_t336*_t777 + _t1115*_t568*_t82 + _t1117*_t904 + _t1140*_t182*_t189 - _t1141*_t116 - 0.21093155555555554*_t1142*_t259 + _t1142*_t817 + _t1142*_t825 + _t1143*_t253 - _t1143*_t260 + _t1144*_t927 + _t1144*_t931 + _t1147*_t261 + _t1147*_t476 + _t1148*_t812 + _t1149*_t544*_t847 - _t1152*_t840 - _t1153*_t500 - _t1154*_t840 - _t1155*_t500 - _t1156*_t152 - 0.4e1 / 0.3e1*_t1158*_t146 - 0.8e1 / 0.3e1*_t1158*_t300 - _t1159*_t293 - _t1159*_t318 - _t1160*_t318 + _t1164*_t144 - _t1164*_t147 - 0.8e1*_t1167*_t557 + _t1169*_t831 - _t1169*_t832 - _t1169*_t833 + _t1169*_t836 - _t1169*_t841 - _t1171*_t139 + _t1172*_t866 + _t1173*_t1285 + _t1174*_t1286 + _t1175*_t859 + _t1179*_t859 + _t1185*_t860 + _t1186*_t859 + _t1187*_t859 - _t1192*_t1300 - _t1192*_t1308 + _t1193*_t1301 + _t1193*_t1309 + _t1195*_t606 - _t1196*_t181 + _t1197*_t605 + _t1197*_t614 - _t1198*_t181 + _t1199*_t918 - _t1200*_t615*_t740 + _t1201*_t617*_t745 + _t121*_t1240 + _t121*_t1244 - _t1224*_t181*_t85 + _t1237*_t381 + _t1238*_t127 - _t1238*_t819 + _t1239*_t127 - _t1239*_t819 + _t1240*_t134 + _t1241*_t810 + _t1241*_t811 + _t1242*_t261 + _t1242*_t476 + _t1243*_t810 + _t1243*_t811 + _t1244*_t134 + _t1245*_t491 + _t1245*_t507 - _t1246*_t810 - _t1246*_t811 - _t1247*_t491 - _t1247*_t507 - _t1248*_t943 - _t1248*_t950 - _t1249*_t491 - _t1249*_t507 + _t1250*_t820 - _t1250*_t839 + _t1251*_t820 - _t1251*_t839 - _t1252*_t133 - _t1253*_t829 - _t1253*_t830 - _t1253*_t842 - _t1253*_t852 - _t1254*_t759 - _t1254*_t765 - _t1255*_t518 - _t1255*_t537 - _t1256*_t759 - _t1256*_t765 - _t1257*_t140 - _t1257*_t143 + _t1258*_t534 - _t1258*_t539 + _t1260*_t67 - _t1260*_t69 + _t1261*_t144 - _t1261*_t147 - _t1262*_t140 - _t1262*_t143 - _t1263*_t829 - _t1263*_t830 - _t1263*_t842 - _t1263*_t852 - _t1264*_t759 - _t1264*_t765 - _t1265*_t518 - _t1265*_t537 - _t1266*_t759 - _t1266*_t765 + _t1267*_t759 + _t1267*_t765 + _t1269*_t301 + _t1269*_t973 + _t1271*_t829 + _t1271*_t830 + _t1271*_t842 + _t1271*_t852 + _t1272*_t1273 + _t1273*_t1279 + _t1274*_t968 + _t1274*_t985 + _t1275*_t965 + _t1275*_t983 + _t1276*_t141 - _t1276*_t142 - _t1277*_t832 + _t1277*_t836 - _t1277*_t841 - _t1278*_t759 - _t1278*_t765 + _t1280*_t534 - _t1280*_t539 - 0.4e1 / 0.3e1*_t1281*_t768 + _t1282*_t141 - _t1282*_t142 + _t1284*_t141 - _t1284*_t142 + _t1287*_t859 + _t1288*_t1289 + _t1290*_t777*_t866 + _t1293*(-_t1291 - _t1292) + _t1294*_t575 + _t1296*_t583 - _t1300*_t1305 + _t1301*_t1306 - _t1302*_t610 + _t1303*_t613 + _t1304*_t809 - _t1305*_t1308 + _t1306*_t1309 - _t1307*_t367 - _t1307*_t375 - _t1310*_t185 + _t16*_t560*_t995 + _t160*_t856 + _t238*(-_t1029*_t1072 + _t106*_t1344 + _t1074*_t1313 + _t1074*_t1316 - _t1074*_t1322 + _t1075*_t1327 - _t1075*_t1336 - _t1076*_t1328 + _t1077*_t1327 - _t1077*_t1336 + _t1079*_t1327 - _t1079*_t1336 + 0.4e1*_t1080*_t807 + _t1082*_t1376 + _t1083*_t1374 + _t1084*_t1367 + _t1085*_t1367 - _t1086*_t1232*_t194 + _t1089*_t1232 - _t1090*_t1337*_t717 + _t1090*_t220*_t805 + _t1091*_t1378 + _t1120*_t449 + _t1135*_t913 - _t1138*_t442 + _t1209*_t436 + _t1209*_t449 + _t1209*_t451 + _t1225*_t220 + _t1226*_t450 + _t1227*_t220*_t230 - _t1227*_t708 + 0.2e1*_t1227*_t712 + _t1228*_t220 + _t1229*_t913 - _t1231*_t441*_t46 + _t1231*_t461 + _t1231*_t905 + _t1233*_t891 + _t1235*_t891 + _t1236*_t456 + _t1311*_t698 + _t1312*_t222 + _t1312*_t228 + _t1313*_t438 + _t1316*_t438 + _t1318*_t1359 + _t1318*_t906 - _t1320*_t1359 - _t1320*_t906 - _t1321*_t701 - _t1322*_t438 - _t1323*_t224 - _t1324*_t224 + _t1326*_t701 - _t1330*_t222 - _t1330*_t228 + _t1333*_t1362 + _t1338*_t804 + _t1339*_t804 + _t1358*_t878 - _t1358*_t881 + _t1360*_t424 - _t1361*_t386 + _t1361*_t394 + _t1363*_t1364 + _t1364*_t1365 + _t1366*_t801 + _t1367*_t1375 - _t1368*_t196 + _t1368*_t200 - _t1369*_t196 + _t1369*_t200 - _t1370*_t907 - _t1371*_t707 + _t1372*_t713 + _t1373*_t714 - _t1376*_t46*_t707 + 0.2e1*_t1377*_t911 + _t1379*_t720 + _t235*(_t1299 + _t1343) + 0.4e1*_t801*_t908 + _t917*(-_t1292 - _t1355)) + _t338*_t867 + _t338*_t868 - _t551*_t725*_t726 + _t565*_t776 + _t565*_t857 + _t599*(_t1298 + _t1299) - _t63*(0.12e2*_hc4[1]*_hc4[10] + _hc4[11]*_t61 + 0.9e1*_hc4[11] + _hc4[2]*_t1170 + 0.12e2*_hc4[5]*_hc4[7] + 0.12e2*((_hc4[6]) * (_hc4[6]))) - _t696*(-_t1029*_t1043 + _t1049*_t1313 + _t1049*_t1316 - _t1049*_t1322 + _t1051*_t1327 - _t1051*_t1336 - _t1052*_t1328 + _t1055*_t1327 - _t1055*_t1336 + _t1058*_t1327 - _t1058*_t1336 + 0.4e1*_t1059*_t795 + _t1061*_t1353 + _t1062*_t1351 + _t1063*_t1342 + _t1064*_t1342 - _t1065*_t1219*_t194 + _t1068*_t1219 - _t1070*_t1337*_t684 + _t1070*_t191*_t793 + _t1071*_t1356 + _t1120*_t417 + _t1127*_t899 - _t1130*_t409 + _t1202*_t191 + _t1209*_t383 + _t1209*_t417 + _t1209*_t419 + _t1213*_t418 + _t1214*_t191*_t210 - _t1214*_t675 + 0.2e1*_t1214*_t679 + _t1215*_t191 + _t1216*_t899 - _t1218*_t35*_t408 + _t1218*_t432 + _t1218*_t888 + _t1220*_t891 + _t1222*_t891 + _t1223*_t426 + _t1311*_t651 + _t1312*_t193 + _t1312*_t208 + _t1313*_t395 + _t1316*_t395 + _t1317*_t878 - _t1317*_t881 + _t1318*_t1319 + _t1318*_t889 - _t1319*_t1320 - _t1320*_t889 - _t1321*_t663 - _t1322*_t395 - _t1323*_t202 - _t1324*_t202 + _t1325*_t424 + _t1326*_t663 - _t1330*_t193 - _t1330*_t208 - _t1331*_t386 + _t1331*_t394 + _t1332*_t1333 + _t1334*_t1335 + _t1335*_t1340 + _t1338*_t792 + _t1339*_t792 + _t1341*_t789 + _t1342*_t1352 + _t1344*_t88 - _t1345*_t196 + _t1345*_t200 - _t1346*_t196 + _t1346*_t200 - _t1347*_t890 - _t1348*_t674 + _t1349*_t680 + _t1350*_t681 - _t1353*_t35*_t674 + 0.2e1*_t1354*_t896 + _t1357*_t688 + _t216*(_t1298 + _t1343) + 0.4e1*_t789*_t892 + _t903*(-_t1291 - _t1355)) - 0.42186311111111108*_t747*_t935 + _t818*_t929 - _t818*_t937 - 0.8e1 / 0.3e1*_t945*_t978;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc2[0]*_t103*_t1438 + 0.4e1*_hc2[0]*_t1118*_t1140*_t187 + 0.2e1*_hc2[0]*_t1118*_t1408*_t368*_t745 + 0.2e1*_hc2[0]*_t1411*_t187*_t745 + 0.052732888888888885*_hc3[0]*_hc3[12]*_hc6[0]*_t3*_t5 + 0.15819866666666665*_hc3[0]*_hc3[5]*_hc4[9]*_hc6[0]*_t5 + 0.15819866666666665*_hc3[0]*_hc3[9]*_hc4[5]*_hc6[0]*_t5 + 0.047272888888888885*_hc3[12]*_t1 - _hc3[12]*_t541 + 0.15819866666666665*_hc3[5]*_hc3[9]*_hc6[0]*_t3*_t5 - _hc3[9]*_t1385 + 0.026366444444444442*_hc4[12]*_hc6[0]*_t5*_t6 + 0.15819866666666665*_hc4[5]*_hc6[0]*_t1093*_t5 - _hc5[12]*_t64 - _hc5[9]*_t1380 - _hc5[9]*_t843 - _t1099*_t759 - _t1099*_t765 - _t1100*_t990 + (0.4e1 / 0.3e1)*_t1106*_t1115*_t16*_t163*_t29*_t30*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1106*_t1401*_t16*_t29*_t30*_t331*_t732*p->cam_omega*rs + 0.2e1*_t1106*_t16*_t163*_t29*_t30*_t732*p->cam_omega + 0.2e1*_t1115*_t16*_t29*_t30*_t73*p->cam_omega - _t1117*_t1410 - _t1158*_t1382 - _t1188*_t1409 - _t1302*_t1407 - _t1381*_t759 - _t1381*_t765 - _t1384*_t145 - _t1387*_t63 - _t1388*_t1389 + (0.2e1 / 0.3e1)*_t1396*_t16*_t29*_t30*_t73*p->cam_omega*rs + (0.2e1 / 0.3e1)*_t1405*_t16*_t163*_t29*_t30*_t732*p->cam_omega*rs - _t1430*_t696;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_hc0[1]*_t1430*_t778 + 0.4e1*_hc2[0]*_t1190*_t1237 + _hc3[1]*_hc3[12]*_t1150 + _hc3[10]*_hc3[5]*_t265 - _hc3[10]*_t1385 + _hc3[12]*_t310 + 0.052732888888888885*_hc3[12]*_t479 - 0.047272888888888885*_hc3[12]*_t52 + _hc3[12]*_t56*_t751 + _hc3[13]*_t2 - _hc3[13]*_t541 + _hc3[13]*_t57 + _hc3[9]*_t10*_t280*_t986 + _hc3[9]*_t942 - _hc3[9]*_t946 - _hc3[9]*_t974 + _hc4[12]*_hc6[1]*_t8 + _hc4[13]*_t54 - _hc5[1]*_t1387*_t14 - _hc5[10]*_t1380 - _hc5[10]*_t843 - _hc5[12]*_t14*_t62 - _hc5[13]*_t64 - _hc5[9]*_t834 + _t1005*_t1464 + _t1005*_t1467 + _t1007*_t1178*_t1401 + _t1008*_t1405*_t771 - _t101*_t1430*_t185 - _t1015*_t1237 - _t1099*_t829 - _t1099*_t830 - _t1099*_t842 - _t1099*_t852 - _t1100*_t1281 + _t1106*_t1115*_t1289 + _t1107*_t327 + _t1115*_t1286*_t163 + _t1115*_t1290*_t859 + _t1115*_t585 + _t1117*_t1224 - _t1132*_t1188*_t181 + _t114*_t1438*_t189 + _t1140*_t1304 - 0.31639733333333331*_t1142*_t756 - 0.2e1*_t1158*_t766 + _t1158*_t967 - _t1163*_t980 - _t1165*_t759 - _t1165*_t765 - _t1169*_t766 - _t1169*_t972 + _t1169*_t984 - _t1171*_t13*_t1389 - _t1171*_t990 + _t1173*_t327 + _t1174*_t1464 + _t1174*_t1467 + _t1179*_t577 + _t1185*_t1290*_t579 - _t1188*_t1310 - _t1192*_t1409 + _t1193*_t1480 - _t1200*_t1407*_t870 + _t1201*_t1475*_t782 + _t122*_t1439 + _t1238*_t925 + _t1239*_t925 + _t1240*_t928 + _t1244*_t928 + _t1245*_t933 - _t1247*_t933 - _t1249*_t933 - _t125*_t1439 - _t1252*_t976 - _t1258*_t1382 - _t1270*_t828 - _t1272*_t764 - _t1277*_t766 - _t1277*_t972 + _t1277*_t984 - _t1279*_t764 - _t1280*_t1382 + _t1287*_t577 + _t1288*_t1401*_t331*_t777 + _t1293*(-_t1470 - _t1471) + _t1294*_t1401*_t574 + _t1295*_t1401*_t771 + _t1296*(_t1465 + _t1466) + _t1303*_t1408*_t612 + _t1303*_t368*(_hc1[1]*_t107*_t46*_t743*_t89*_t90 + 0.2e1*_hc1[1]*_t201*_t46*_t48*_t735*_t90 - _t223*_t875 - 0.2e1*_t798 - 0.2e1*_t800 - 0.2e1*_t802 - 0.2e1*_t806 - 0.2e1*_t808) - _t1305*_t1409 + _t1306*_t1480 - 0.10546577777777777*_t132*_t1444 - _t1381*_t829 - _t1381*_t830 - _t1381*_t842 - _t1381*_t852 + _t1383*_t148*_t149 - _t1388*_t987 + _t1396*_t165*_t777 + _t1396*_t73*_t771 - _t140*_t1445 - _t140*_t1450 - _t1410*_t366*_t870 + _t1411*_t370*_t782 - _t143*_t1445 - _t143*_t1450 + 0.2e1*_t1438*_t372 + _t1440*_t814 + _t1440*_t815 + _t1441*_t810 + _t1441*_t811 + _t1442*_t252 + _t1442*_t263 + _t1443*_t810 + _t1443*_t811 - _t1444*_t763 + _t1446*_t67 - _t1446*_t69 - _t1447*_t759 - _t1447*_t765 - _t1448*_t837 - _t1448*_t850 - _t1451*_t759 - _t1451*_t765 + _t1452*_t759 + _t1452*_t765 + _t1453*_t965 + _t1453*_t983 + _t1454*_t760 - _t1454*_t761 - _t1455*_t851 + _t1456*_t760 - _t1456*_t761 + _t1457*_t67 - _t1457*_t69 - _t1472*_t1473 - _t1472*_t1478 - _t1473*_t1481 + _t1474*_t1476 + _t1474*_t1479 + _t1476*_t1482 - _t1477*_t609 - _t1478*_t1481 + _t1479*_t1482 - _t1483*(0.2e1*_hc1[1]*_t201*_t35*_t39*_t735*_t90 + _hc1[1]*_t35*_t738*_t89*_t90*_t94 - _t197*_t875 - 0.2e1*_t785 - 0.2e1*_t788 - 0.2e1*_t790 - 0.2e1*_t794 - 0.2e1*_t796) + _t238*(_t1018*_t1361 + _t1018*_t1368 + _t1018*_t1369 + _t1018*_t1515 + _t106*_t1485 + _t1072*_t1493 + _t1076*_t1500 - _t1076*_t1502 + _t1077*_t1425 + _t1079*_t1425 + _t1079*_t1505 + _t1080*_t1434 + _t1081*_t1138 + _t1082*_t1136*_t1373 + _t1084*_t1437 + _t1085*_t1437 + 0.3e1*_t1136*_t1372 + _t1138*_t1366 + _t1207*_t1513 + 0.2e1*_t1229*_t1231 + _t1230*_t1517*_t743 + _t1231*_t1435 + 0.3e1*_t1232*_t1377 - _t1233*_t1506 - _t1234*_t1370 - _t1235*_t1506 + _t1236*_t1367 + _t1315*_t1360 - _t1362*_t1501 + _t1363*_t1514 + _t1365*_t1514 + 0.3e1*_t1371*_t912 + _t1375*_t1437 + _t1379*(_t1018 + _t1466) + _t1415*_t222 + _t1415*_t228 + _t1423*_t222 + _t1423*_t228 + _t1431*_t438 + _t1432*_t226 + _t1432*_t460 - _t1432*_t717*_t93 + _t1433*_t907 - _t1486*_t224 + _t1487*_t224 + _t1488*_t222 + _t1488*_t228 + _t1490*_t224 + _t1491*_t224 - _t1495*_t701 - _t1496*_t701 + _t1498*_t804 + _t1503*_t228 - _t1504*_t804 + _t1516*_t711 + _t1518*_t801 - _t1519*_t453*_t93 + _t1519*_t719 - _t1520*_t229*_t93 + _t1521*_t447 + _t235*(_t1463 + _t1484) + _t917*(-_t1471 - _t1489)) + _t599*(_t1461 + _t1463) - _t63*(0.6e1*_hc4[1]*_hc4[12] + _hc4[10]*_t1386 + _hc4[13]*_t61 + 0.9e1*_hc4[13] + _hc4[9]*_t994) - _t696*(_t1018*_t1331 + _t1018*_t1345 + _t1018*_t1346 + _t1018*_t1499 + _t1043*_t1493 + _t1052*_t1500 - _t1052*_t1502 + _t1055*_t1425 + _t1058*_t1425 + _t1058*_t1505 + _t1059*_t1426 + _t1060*_t1130 + _t1061*_t1128*_t1350 + _t1063*_t1429 + _t1064*_t1429 + 0.3e1*_t1128*_t1349 + _t1130*_t1341 + _t1207*_t1492 + 0.2e1*_t1216*_t1218 + _t1217*_t1508*_t738 + _t1218*_t1427 + 0.3e1*_t1219*_t1354 - _t1220*_t1506 - _t1221*_t1347 - _t1222*_t1506 + _t1223*_t1342 + _t1315*_t1325 - _t1332*_t1501 + _t1334*_t1497 + _t1340*_t1497 + 0.3e1*_t1348*_t897 + _t1352*_t1429 + _t1357*(_t1018 + _t1465) + _t1415*_t193 + _t1415*_t208 + _t1419*_t206 + _t1419*_t431 - _t1419*_t684*_t93 + _t1423*_t193 + _t1423*_t208 + _t1424*_t890 + _t1431*_t395 + _t1485*_t88 - _t1486*_t202 + _t1487*_t202 + _t1488*_t193 + _t1488*_t208 + _t1490*_t202 + _t1491*_t202 - _t1495*_t663 - _t1496*_t663 + _t1498*_t792 + _t1503*_t208 - _t1504*_t792 + _t1507*_t678 + _t1509*_t789 - _t1510*_t421*_t93 + _t1510*_t686 - _t1511*_t209*_t93 + _t1512*_t415 + _t216*(_t1461 + _t1484) + _t903*(-_t1470 - _t1489));
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = 0.2e1*_hc2[0]*_t103*(_t106*_t1550 + _t106*_t1557 + _t107*_t1209*_t1568 + 0.4e1*_t1087*_t1519 + _t1090*_t1437*_t1517 + 0.8e1*_t1136*_t1521 + 0.3e1*_t1138*_t1518 + _t1226*_t1568 + 0.3e1*_t1229*_t1432 + _t1233*_t1565 + _t1233*_t1567 + 0.3e1*_t1236*_t1437 + _t1360*_t1555 + _t1362*_t1561 + _t1379*(_t1544 + _t1556) + _t1432*_t1547 + _t1513*_t1558 + _t1513*_t1559 + _t1515*_t1562 + _t1519*_t718*(-_t1542 - _t1560) + 0.4e1*_t1520*_t912 + _t1552*_t224 + _t1553*_t224 + _t1554*_t804 + _t1563*_t804 + _t1564*_t804 + _t235*(_t1539 + _t1549) + _t917*(-_t1533 - _t1551)) + 0.6e1*_hc2[0]*_t1118*_t1140*_t1408*_t368 + 0.2e1*_hc2[0]*_t1118*_t1408*_t611*_t745*(-0.3e1*_t742 - 0.3e1*_t744) + 0.6e1*_hc2[0]*_t1118*_t1438*_t187 + 0.2e1*_hc2[0]*_t1118*_t368*_t745*(-0.2e1*_t1133 - 0.2e1*_t1134 - 0.2e1*_t1137 - 0.2e1*_t1139 - _t1547*_t743) + 0.6e1*_hc2[0]*_t1140*_t1411*_t187 + 0.4e1*_hc2[0]*_t1408*_t1411*_t368*_t745 - 0.2e1*_hc2[0]*_t1438*_t187*_t745 + 0.21093155555555554*_hc3[0]*_hc3[12]*_hc4[5]*_hc6[0]*_t5 + 0.052732888888888885*_hc3[0]*_hc3[14]*_hc6[0]*_t3*_t5 + 0.21093155555555554*_hc3[0]*_hc3[5]*_hc4[12]*_hc6[0]*_t5 + 0.31639733333333331*_hc3[0]*_hc3[9]*_hc4[9]*_hc6[0]*_t5 + 0.21093155555555554*_hc3[12]*_hc3[5]*_hc6[0]*_t3*_t5 - _hc3[12]*_hc3[5]*_t531 + 0.047272888888888885*_hc3[14]*_t1 - _hc3[14]*_t541 + 0.63279466666666662*_hc3[5]*_hc3[9]*_hc4[5]*_hc6[0]*_t5 + 0.026366444444444442*_hc4[14]*_hc6[0]*_t5*_t6 + 0.31639733333333331*_hc4[9]*_hc6[0]*_t1093*_t5 - 0.4e1 / 0.9e1*_hc5[12]*_t1096 - 0.4e1 / 0.3e1*_hc5[12]*_t843 - _hc5[14]*_t64 - 0.4e1 / 0.9e1*_hc5[5]*_t13*_t1387 + 0.15819866666666665*_hc6[0]*_t1522*_t3*_t5 - 0.8e1*_t1098*_t1158 - _t1099*_t1270 + 0.2e1*_t1106*_t1115*_t1401*_t16*_t29*_t30*_t331*p->cam_omega*rs + (0.16e2 / 0.3e1)*_t1106*_t1115*_t16*_t163*_t29*_t30*p->cam_omega + 0.2e1*_t1106*_t1396*_t16*_t163*_t29*_t30*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t1106*_t1401*_t16*_t29*_t30*_t331*_t732*p->cam_omega + (0.2e1 / 0.3e1)*_t1106*_t1401*_t16*_t29*_t30*_t571*_t732*p->cam_omega*rs*(-_t1541 - _t1542) + (0.2e1 / 0.3e1)*_t1106*_t16*_t29*_t30*_t331*_t732*p->cam_omega*rs*(_t1543 + _t1544) + 0.2e1*_t1115*_t1405*_t16*_t163*_t29*_t30*p->cam_omega*rs + _t1117*_t1430 - _t1169*_t1527 - _t1169*_t1528 - _t1188*_t1430*_t619 - _t1259*_t1388 - _t1277*_t1527 - _t1277*_t1528 - _t1283*_t1455 - 0.4e1 / 0.3e1*_t1387*_t990 + (0.8e1 / 0.3e1)*_t1396*_t16*_t29*_t30*_t73*p->cam_omega + (0.4e1 / 0.3e1)*_t1401*_t1405*_t16*_t29*_t30*_t331*_t732*p->cam_omega*rs + (0.8e1 / 0.3e1)*_t1405*_t16*_t163*_t29*_t30*_t732*p->cam_omega - _t1407*_t1410*_t379*_t740 - _t1446*_t1526 - _t1457*_t1526 - _t1473*_t1545 - _t1477*_t608*(-0.3e1*_t737 - 0.3e1*_t739) - _t1478*_t1545 - _t1483*(-0.2e1*_t1121 - 0.2e1*_t1126 - 0.2e1*_t1129 - 0.2e1*_t1131 - _t1546*_t738) - _t1522*_t299 - _t1523*_t759 - _t1523*_t765 - _t1524*_t759 - _t1524*_t765 - _t1525*_t759 - _t1525*_t765 + (0.2e1 / 0.3e1)*_t16*_t163*_t29*_t30*_t732*p->cam_omega*rs*(-_t1531 - _t1533) + (0.2e1 / 0.3e1)*_t16*_t29*_t30*_t73*p->cam_omega*rs*(_t1537 + _t1539) - _t63*(0.24e2*_hc4[12]*_hc4[5] + _hc4[14]*_t61 + 0.9e1*_hc4[14] + 0.18e2*((_hc4[9]) * (_hc4[9]))) - _t696*(0.4e1*_t1066*_t1510 + _t1070*_t1429*_t1508 + 0.8e1*_t1128*_t1512 + 0.3e1*_t1130*_t1509 + _t1209*_t1566*_t94 + _t1213*_t1566 + 0.3e1*_t1216*_t1419 + _t1220*_t1565 + _t1220*_t1567 + 0.3e1*_t1223*_t1429 + _t1325*_t1555 + _t1332*_t1561 + _t1357*(_t1543 + _t1556) + _t1419*_t1546 + _t1492*_t1558 + _t1492*_t1559 + _t1499*_t1562 + _t1510*_t685*(-_t1541 - _t1560) + 0.4e1*_t1511*_t897 + _t1550*_t88 + _t1552*_t202 + _t1553*_t202 + _t1554*_t792 + _t1557*_t88 + _t1563*_t792 + _t1564*_t792 + _t216*(_t1537 + _t1549) + _t903*(-_t1531 - _t1551));
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void hjs_fx_z0(const xc_func_type *p, double rs, double x, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (0.1e1 / 0.12e2)*_t1/(M_CBRTPI * M_CBRTPI);
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = (0.1e1 / 0.24e2)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t8 = (0.1e1 / (M_PI * M_PI));
  const double _t9 = (0.1e1 / 0.48e2)*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = _t1/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t15 = (0.1e1 / 0.576e3)*_t14;
#endif
  double _hc0[5];
  hjs2_fs(p, _t2*x, _hc0);
  double _hc1[15];
  hjs_f1_z0(p, rs, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _hc0[1]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _hc0[2]*_t4;
  const double _t6 = ((_hc0[1]) * (_hc0[1]));
  const double _t7 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = _hc0[3]*_t9;
  const double _t11 = _hc0[1]*_hc1[2];
  const double _t12 = (0.1e1 / 0.16e2)*_hc0[2]*_t8;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t9;
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[1]*_t3;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _hc1[1]*_t5 + _hc1[2]*_t7;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _hc1[1]*_t10 + _hc1[3]*_t13 + _t11*_t12;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4]*_t15 + (0.1e1 / 0.192e3)*((_hc0[2]) * (_hc0[2]))*_hc1[2]*_t14 + (0.1e1 / 0.96e2)*_hc0[2]*_hc1[3]*_t14*_t6 + (0.1e1 / 0.144e3)*_hc0[3]*_t11*_t14 + _hc0[4]*_hc1[1]*_t15;
  out[4] = d4f_dx4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dx = _hc1[6]*_t3;
  out[6] = d2f_drs_dx;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dx2 = _hc1[6]*_t5 + _hc1[7]*_t7;
  out[7] = d3f_drs_dx2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dx3 = _hc0[1]*_hc1[7]*_t12 + _hc1[6]*_t10 + _hc1[8]*_t13;
  out[8] = d4f_drs_dx3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dx = _hc1[10]*_t3;
  out[10] = d3f_drs2_dx;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dx2 = _hc1[10]*_t5 + _hc1[11]*_t7;
  out[11] = d4f_drs2_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dx = _hc1[13]*_t3;
  out[13] = d4f_drs3_dx;
  const double d4f_drs4 = _hc1[14];
  out[14] = d4f_drs4;
#endif
}

GPU_DEVICE_FUNCTION static inline void lda_x_spin_z0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;

  const double f = -_t2/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t2/(rs * rs);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.3e1 / 0.8e1*_t1/(rs * rs * rs);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.9e1 / 0.8e1)*_t1/(rs * rs * rs * rs);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t1/pow(rs, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_X_HJS_B88_V2_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_x_hjs_b88_v2.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_x_hjs_params *params = (const gga_x_hjs_params *)(p->params);
  (void)params;
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[15];
  hjs_fx_z0(p, _t5, _t6*_t9, _hc0);
  double _hc1[5];
  lda_x_spin_z0(p, _t5, _hc1);
  const double _t11 = 0.2e1*my_piecewise3(_t10, 0, _hc0[0]*_hc1[0]);
  const double zk = _t11;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t12 = (0.1e1 / 0.6e1)*_t6;
  const double _t13 = _t12*_t3;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t17 = (0.4e1 / 0.3e1)*_t16;
  const double _t21 = 0.2e1*na;
  const double _t22 = (0.1e1 / (_t8));
  const double _t23 = _t22*_t7;
  const double _t14 = _hc0[0]*_hc1[1];
  const double _t15 = _hc0[1]*_t9;
  const double _t18 = _hc0[5]*_t3;
  const double _t19 = -_t12*_t18 - _t15*_t17;
  const double _t20 = my_piecewise3(_t10, 0, _hc1[0]*_t19 - _t13*_t14);
  const double _t24 = _hc0[1]*_t23;
  const double _t25 = _hc1[0]*_t6;
  const double _t26 = 0.2e1*my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_t24*_t25);
  const double dF_dna = _t11 + _t20*_t21;
  const double dF_dgaa = _t26*na;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double _t27 = (0.2e1 / 0.9e1)*_t16;
  const double _t28 = _t27*_t3;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t32 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t39 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t40 = (0.28e2 / 0.9e1)*_t39;
  const double _t41 = _t17*_t9;
  const double _t46 = POW_1_3(0.12e2);
  const double _t47 = _t22*_t46;
  const double _t48 = (0.1e1 / 0.12e2)*_t2;
  const double _t49 = _t30*_t48;
  const double _t50 = _t47*_t49;
  const double _t52 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t54 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t55 = (0.2e1 / 0.3e1)*_t54;
  const double _t56 = (0.2e1 / 0.3e1)*_t16;
  const double _t61 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t64 = (0.1e1 / (gaa));
  const double _t29 = (0.1e1 / 0.36e2)*_hc0[0];
  const double _t33 = _hc1[2]*_t32;
  const double _t34 = _t31*_t33;
  const double _t35 = _t30*_t34;
  const double _t36 = _t19*_t3;
  const double _t37 = _hc1[1]*_t6;
  const double _t38 = (0.1e1 / 0.3e1)*_t37;
  const double _t42 = -_hc0[2]*_t41 - _hc0[6]*_t13;
  const double _t43 = -_hc0[6]*_t41 - _hc0[9]*_t13;
  const double _t44 = -_t13*_t43 + _t15*_t40 + _t18*_t27 - _t41*_t42;
  const double _t45 = my_piecewise3(_t10, 0, _hc1[0]*_t44 + _t14*_t28 + _t29*_t35 - _t36*_t38);
  const double _t51 = _hc0[1]*_hc1[1];
  const double _t53 = _hc0[2]*_t52;
  const double _t57 = _hc0[6]*_t47;
  const double _t58 = -_t24*_t56 - _t49*_t57 - _t53*_t55;
  const double _t59 = my_piecewise3(_t10, 0, _hc1[0]*_t58 - _t50*_t51);
  const double _t60 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t62 = _hc0[1]*_t61;
  const double _t63 = _t62*_t7;
  const double _t65 = 0.2e1*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc0[2]*_hc1[0]*_t30*_t52*_t64 - _t6*_t60*_t63);
  const double d2F_dna2 = 0.4e1*_t20 + _t21*_t45;
  const double d2F_dna_dgaa = _t21*_t59 + _t26;
  const double d2F_dgaa2 = _t65*na;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double _t66 = (0.1e1 / (na * na * na * na));
  const double _t69 = (0.14e2 / 0.27e2)*_t39;
  const double _t70 = _t3*_t69;
  const double _t71 = (0.1e1 / 0.9e1)*_t54;
  const double _t74 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t75 = (0.280e3 / 0.27e2)*_t74;
  const double _t76 = _t40*_t9;
  const double _t84 = _t2*_t71;
  const double _t85 = _t47*_t84;
  const double _t86 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t91 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t92 = (0.14e2 / 0.9e1)*_t91;
  const double _t93 = (0.14e2 / 0.9e1)*_t39;
  const double _t94 = _t23*_t56;
  const double _t95 = _t52*_t55;
  const double _t100 = _t2*_t46;
  const double _t101 = _t100*_t30;
  const double _t103 = M_CBRT3;
  const double _t104 = _t103*_t64;
  const double _t105 = _t48*_t66;
  const double _t106 = _t104*_t105;
  const double _t108 = pow(na, -0.5e1);
  const double _t109 = (0.2e1 / 0.3e1)*_t108;
  const double _t110 = (0.1e1 / 0.3e1)*_t54;
  const double _t114 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t117 = (0.1e1 / (gaa * gaa));
  const double _t67 = _hc1[3]/M_PI;
  const double _t68 = _t66*_t67;
  const double _t72 = _hc0[0]*_t34;
  const double _t73 = _t37*_t4;
  const double _t77 = -_hc0[3]*_t41 - _hc0[7]*_t13;
  const double _t78 = -_hc0[10]*_t13 - _hc0[7]*_t41;
  const double _t79 = _hc0[2]*_t76 + _hc0[6]*_t28 - _t13*_t78 - _t41*_t77;
  const double _t80 = -_hc0[10]*_t41 - _hc0[12]*_t13;
  const double _t81 = _hc0[6]*_t76 + _hc0[9]*_t28 - _t13*_t80 - _t41*_t78;
  const double _t82 = (0.4e1 / 0.9e1)*_t1*_t16*_t2*_t43 - _t13*_t81 - _t15*_t75 - _t18*_t69 + (0.56e2 / 0.9e1)*_t39*_t42*_t7*_t8 - _t41*_t79;
  const double _t83 = my_piecewise3(_t10, 0, _hc1[0]*_t82 + (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t16*_t19*_t2 + (0.1e1 / 0.12e2)*_hc1[2]*_t19*_t30*_t31*_t32 - _t14*_t70 - _t29*_t68 - _t44*_t73 - _t71*_t72);
  const double _t87 = _t33*_t86;
  const double _t88 = _t66*_t87;
  const double _t89 = _hc0[1]*_t22;
  const double _t90 = _t3*_t38;
  const double _t96 = -_hc0[2]*_t94 - _hc0[3]*_t95 - _hc0[7]*_t50;
  const double _t97 = -_hc0[10]*_t50 - _hc0[6]*_t94 - _hc0[7]*_t95;
  const double _t98 = -_t13*_t97 + _t24*_t93 - _t41*_t96 - _t42*_t94 + _t53*_t92 + _t57*_t84;
  const double _t99 = my_piecewise3(_t10, 0, _hc1[0]*_t98 + _t51*_t85 - _t58*_t90 + (0.1e1 / 0.36e2)*_t88*_t89);
  const double _t102 = _hc1[1]*_t62;
  const double _t107 = _hc0[3]*_t22;
  const double _t111 = (0.1e1 / 0.3e1)*_hc0[1]*_t16*_t61*_t7 + (0.1e1 / 0.24e2)*_hc0[6]*_t2*_t30*_t46*_t61 - _hc0[7]*_t104*_t105 - _t107*_t109 - _t110*_t53*_t64;
  const double _t112 = my_piecewise3(_t10, 0, -_hc0[2]*_hc1[1]*_t106 + _hc1[0]*_t111 + (0.1e1 / 0.24e2)*_t101*_t102);
  const double _t113 = _hc0[3]*_t61;
  const double _t115 = _hc0[1]*_t7;
  const double _t116 = _t114*_t115;
  const double _t118 = 0.2e1*my_piecewise3(_t10, 0, -0.3e1 / 0.8e1*_hc1[0]*_t117*_t30*_t53 + _t113*_t60*_t66 + (0.3e1 / 0.8e1)*_t116*_t25);
  const double d3F_dna3 = _t21*_t83 + 0.6e1*_t45;
  const double d3F_dna2_dgaa = _t21*_t99 + 0.4e1*_t59;
  const double d3F_dna_dgaa2 = _t112*_t21 + _t65;
  const double d3F_dgaa3 = _t118*na;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double _t119 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t120 = (0.140e3 / 0.81e2)*_t74;
  const double _t122 = _t75*_t9;
  const double _t126 = (0.7e1 / 0.27e2)*_t2*_t91;
  const double _t127 = _t52*_t92;
  const double _t128 = _t23*_t93;
  const double _t130 = (0.1e1 / 0.18e2)*_t100*_t54;
  const double _t131 = _t109*_t22;
  const double _t132 = _t110*_t52*_t64;
  const double _t133 = (0.1e1 / 0.16e2)*_t114;
  const double _t121 = _hc1[1]*_t3;
  const double _t123 = -_hc0[11]*_t13 - _hc0[8]*_t41;
  const double _t124 = -_hc0[11]*_t41 - _hc0[13]*_t13;
  const double _t125 = _hc0[10]*_t28 + _hc0[7]*_t76 - _t123*_t41 - _t124*_t13;
  const double _t129 = -_hc0[11]*_t50 - _hc0[7]*_t94 - _hc0[8]*_t95;
  const double d4F_dna4 = _t21*my_piecewise3(_t10, 0, (0.1e1 / 0.216e3)*_hc0[0]*_hc1[4]*_t1*_t119/(M_PI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc0[0]*_t108*_t67 + _hc1[0]*((0.3640e4 / 0.81e2)*_t119*_t15 + _t120*_t18 - _t13*(-_hc0[6]*_t122 - _hc0[9]*_t70 + (0.4e1 / 0.9e1)*_t1*_t16*_t2*_t80 - _t125*_t41 - _t13*(_hc0[10]*_t76 + _hc0[12]*_t28 - _t124*_t41 - _t13*(-_hc0[13]*_t41 - _hc0[14]*_t13)) + (0.56e2 / 0.9e1)*_t39*_t7*_t78*_t8) - _t3*_t43*_t93 + _t3*_t56*_t81 + (0.28e2 / 0.3e1)*_t39*_t79*_t9 - _t41*(-_hc0[2]*_t122 - _hc0[6]*_t70 + (0.4e1 / 0.9e1)*_t1*_t16*_t2*_t78 - _t125*_t13 + (0.56e2 / 0.9e1)*_t39*_t7*_t77*_t8 - _t41*(_hc0[3]*_t76 + _hc0[7]*_t28 - _t123*_t13 - _t41*(-_hc0[4]*_t41 - _hc0[8]*_t13))) - 0.280e3 / 0.9e1*_t42*_t74*_t9) - 0.56e2 / 0.27e2*_hc1[1]*_t36*_t39 + _t120*_t14*_t3 + _t121*_t17*_t44 - 0.4e1 / 0.9e1*_t19*_t34*_t54 - 0.1e1 / 0.9e1*_t19*_t68 - 0.2e1 / 0.3e1*_t3*_t37*_t82 + (0.1e1 / 0.6e1)*_t35*_t44 + (0.40e2 / 0.81e2)*_t72*_t91) + 0.8e1*_t83;
  const double d4F_dna3_dgaa = _t21*my_piecewise3(_t10, 0, _hc1[0]*((0.4e1 / 0.9e1)*_t1*_t16*_t2*_t97 - _t126*_t57 - _t13*(_hc0[10]*_t85 + _hc0[6]*_t128 + _hc0[7]*_t127 - _t129*_t41 - _t13*(-_hc0[10]*_t94 - _hc0[11]*_t95 - _hc0[13]*_t50) - _t78*_t94) + (0.28e2 / 0.9e1)*_t22*_t39*_t42*_t7 - 0.140e3 / 0.27e2*_t24*_t74 + (0.56e2 / 0.9e1)*_t39*_t7*_t8*_t96 - _t41*(_hc0[2]*_t128 + _hc0[3]*_t127 + _hc0[7]*_t85 - _t129*_t13 - _t41*(-_hc0[4]*_t95 - _hc0[8]*_t50 - _t107*_t56*_t7) - _t77*_t94) - 0.140e3 / 0.27e2*_t53/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t79*_t94) + (0.2e1 / 0.3e1)*_hc1[1]*_t1*_t16*_t2*_t58 + (0.1e1 / 0.12e2)*_hc1[2]*_t30*_t31*_t32*_t58 - 0.1e1 / 0.9e1*_t108*_t87*_t89 - 0.1e1 / 0.72e2*_t119*_t24*_t67 - _t126*_t47*_t51 - _t73*_t98) + 0.6e1*_t99;
  const double d4F_dna2_dgaa2 = 0.4e1*_t112 + _t21*my_piecewise3(_t10, 0, (0.1e1 / 0.9e1)*_hc0[2]*_hc1[1]*_t103*_t108*_t2*_t64 + (0.1e1 / 0.72e2)*_hc0[2]*_hc1[2]*_t119*_t32*_t64*_t7*_t86 + _hc1[0]*((0.7e1 / 0.9e1)*_hc0[2]*_t52*_t64*_t91 + (0.14e2 / 0.9e1)*_hc0[3]*_t22/pow(na, 0.6e1) - _hc0[6]*_t130*_t61 + (0.1e1 / 0.9e1)*_hc0[7]*_t103*_t108*_t2*_t64 - _t13*((0.1e1 / 0.24e2)*_hc0[10]*_t2*_t30*_t46*_t61 - _hc0[11]*_t106 + (0.1e1 / 0.3e1)*_hc0[6]*_t16*_t61*_t7 - _hc0[7]*_t132 - _hc0[8]*_t131) + (0.1e1 / 0.3e1)*_t16*_t42*_t61*_t7 - _t17*_t23*_t96 - 0.7e1 / 0.9e1*_t39*_t63 - _t41*((0.1e1 / 0.3e1)*_hc0[2]*_t16*_t61*_t7 - _hc0[3]*_t132 - _hc0[4]*_t131 + (0.1e1 / 0.24e2)*_hc0[7]*_t2*_t30*_t46*_t61 - _hc0[8]*_t106)) - _t102*_t130 - _t111*_t90 - 0.1e1 / 0.72e2*_t62*_t88);
  const double d4F_dna_dgaa3 = _t118 + _t21*my_piecewise3(_t10, 0, (0.1e1 / 0.8e1)*_hc0[2]*_hc1[1]*_t103*_t117*_t2*_t66 + _hc1[0]*((0.1e1 / 0.2e1)*_hc0[2]*_t117*_t52*_t54 - 0.1e1 / 0.3e1*_hc0[4]*_t64*_t7/(na * na * na * na * na * na * POW_1_3(na)) - _hc0[6]*_t101*_t133 + (0.1e1 / 0.8e1)*_hc0[7]*_t103*_t117*_t2*_t66 - 0.1e1 / 0.24e2*_hc0[8]*_t119*_t3*_t61 - 0.1e1 / 0.2e1*_t116*_t16) - _t101*_t133*_t51 - 0.1e1 / 0.24e2*_t113*_t119*_t121);
  const double d4F_dgaa4 = _t21*my_piecewise3(_t10, 0, (0.15e2 / 0.16e2)*_hc0[2]*_hc1[0]*_t30*_t52/(gaa * gaa * gaa) - 0.3e1 / 0.4e1*_hc0[3]*_hc1[0]*_t114*_t66 + (0.1e1 / 0.8e1)*_hc0[4]*_hc1[0]*_t117*_t119*_t7 - 0.15e2 / 0.16e2*_t115*_t25/pow(gaa, 0.7e1 / 0.2e1));
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = -nb;
  const double _t2 = _t1 + na;
  const double _t3 = na + nb;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t2*_t4;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t3);
  const double _t10 = sqrt(gaa);
  const double _t11 = (0.1e1 / (na * POW_1_3(na)));
  const double _t12 = sqrt(gbb);
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t14 = -p->dens_threshold + na <= 0;
  const double _t15 = -_t1 - p->dens_threshold <= 0;
  double _hc0[5];
  z_thr(p, _t5, _hc0);
  double _hc1[35];
  hjs_fx(p, _t9, _hc0[0], _t10*_t11, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t9, _hc0[0], _hc2);
  double _hc3[5];
  z_thr(p, -_t5, _hc3);
  double _hc4[35];
  hjs_fx(p, _t9, _hc3[0], _t12*_t13, _hc4);
  double _hc5[15];
  lda_x_spin(p, _t9, _hc3[0], _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc4[0]*_hc5[0]);
  const double zk = _t16;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t17 = (0.1e1 / (_t3 * POW_1_3(_t3)));
  const double _t18 = _t17*_t8;
  const double _t19 = (0.1e1 / 0.6e1)*_t18;
  const double _t21 = -_t4;
  const double _t22 = (0.1e1 / (_t3 * _t3));
  const double _t23 = _t2*_t22;
  const double _t24 = _t21 + _t23;
  const double _t31 = -_t24;
  const double _t34 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t35 = _t10*_t34;
  const double _t36 = (0.4e1 / 0.3e1)*_t35;
  const double _t41 = _t23 + _t4;
  const double _t42 = -_t41;
  const double _t50 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t51 = (0.4e1 / 0.3e1)*_t50;
  const double _t56 = (0.1e1 / (_t10));
  const double _t61 = (0.1e1 / (_t12));
  const double _t20 = -_hc5[5]*_t19;
  const double _t25 = _hc3[1]*_t24;
  const double _t26 = _hc5[1]*_t25 + _t20;
  const double _t27 = _hc4[15]*_t19;
  const double _t28 = _hc4[5]*_t25 - _t27;
  const double _t29 = my_piecewise3(_t15, 0, _hc4[0]*_t26 + _hc5[0]*_t28);
  const double _t30 = -_hc2[5]*_t19;
  const double _t32 = _hc0[1]*_t31;
  const double _t33 = _hc2[1]*_t32 + _t30;
  const double _t37 = _hc1[15]*_t19;
  const double _t38 = _hc0[1]*_hc1[5]*_t31 - _hc1[1]*_t36 - _t37;
  const double _t39 = my_piecewise3(_t14, 0, _hc1[0]*_t33 + _hc2[0]*_t38);
  const double _t40 = _t29 + _t39;
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = _hc2[1]*_t43 + _t30;
  const double _t45 = _hc1[5]*_t43 - _t37;
  const double _t46 = my_piecewise3(_t14, 0, _hc1[0]*_t44 + _hc2[0]*_t45);
  const double _t47 = _hc3[1]*_t41;
  const double _t48 = _hc5[1]*_t47 + _t20;
  const double _t49 = _hc4[1]*_t12;
  const double _t52 = _hc3[1]*_hc4[5]*_t41 - _t27 - _t49*_t51;
  const double _t53 = my_piecewise3(_t15, 0, _hc4[0]*_t48 + _hc5[0]*_t52);
  const double _t54 = _t46 + _t53;
  const double _t55 = _hc2[0]*_t11;
  const double _t57 = _hc1[1]*_t56;
  const double _t58 = (0.1e1 / 0.2e1)*_t57;
  const double _t59 = my_piecewise3(_t14, 0, _t55*_t58);
  const double _t60 = _hc5[0]*_t13;
  const double _t62 = _hc4[1]*_t61;
  const double _t63 = (0.1e1 / 0.2e1)*_t62;
  const double _t64 = my_piecewise3(_t15, 0, _t60*_t63);
  const double dF_dna = _t16 + _t3*_t40;
  const double dF_dnb = _t16 + _t3*_t54;
  const double dF_dgaa = _t3*_t59;
  const double dF_dgbb = _t3*_t64;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double _t66 = (0.1e1 / (_t3 * _t3 * POW_1_3(_t3)));
  const double _t67 = (0.2e1 / 0.9e1)*_t66;
  const double _t68 = _t67*_t8;
  const double _t70 = 0.2e1*_t22;
  const double _t71 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t72 = 0.2e1*_t71;
  const double _t73 = _t2*_t72;
  const double _t74 = -_t70 + _t73;
  const double _t75 = -_t74;
  const double _t77 = (_t24 * _t24);
  const double _t95 = (_t31 * _t31);
  const double _t103 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t104 = (0.28e2 / 0.9e1)*_t103;
  const double _t123 = _t12*_t51;
  const double _t146 = _t70 + _t73;
  const double _t148 = (_t42 * _t42);
  const double _t154 = -_t146;
  const double _t156 = (_t41 * _t41);
  const double _t160 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t161 = (0.28e2 / 0.9e1)*_t160;
  const double _t166 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t167 = (0.2e1 / 0.3e1)*_t166;
  const double _t168 = (0.2e1 / 0.3e1)*_t34;
  const double _t169 = (0.1e1 / 0.12e2)*_t18;
  const double _t170 = _t11*_t56;
  const double _t176 = _t13*_t61;
  const double _t177 = _t169*_t176;
  const double _t183 = (0.1e1 / 0.2e1)*_t170;
  const double _t186 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t187 = (0.2e1 / 0.3e1)*_t186;
  const double _t188 = (0.2e1 / 0.3e1)*_t50;
  const double _t191 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t194 = (0.1e1 / (gaa));
  const double _t195 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t197 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t200 = (0.1e1 / (gbb));
  const double _t201 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t65 = 0.2e1*_t28;
  const double _t69 = _hc5[5]*_t68;
  const double _t76 = _hc3[1]*_t75;
  const double _t78 = _hc3[2]*_t77;
  const double _t79 = -_hc5[9]*_t19;
  const double _t80 = _hc5[6]*_t25 + _t79;
  const double _t81 = -_hc5[6]*_t19;
  const double _t82 = _hc5[2]*_t25 + _t81;
  const double _t83 = _hc5[1]*_t76 + _hc5[1]*_t78 - _t19*_t80 + _t25*_t82 + _t69;
  const double _t84 = _hc4[15]*_t68;
  const double _t85 = _hc4[25]*_t19;
  const double _t86 = _hc4[19]*_t25 - _t85;
  const double _t87 = _hc4[19]*_t19;
  const double _t88 = _hc4[9]*_t25 - _t87;
  const double _t89 = _hc4[5]*_t76 + _hc4[5]*_t78 - _t19*_t86 + _t25*_t88 + _t84;
  const double _t90 = my_piecewise3(_t15, 0, _hc4[0]*_t83 + _hc5[0]*_t89 + _t26*_t65);
  const double _t91 = 0.2e1*_t33;
  const double _t92 = _hc2[5]*_t8;
  const double _t93 = _t67*_t92;
  const double _t94 = _hc0[1]*_t74;
  const double _t96 = _hc0[2]*_t95;
  const double _t97 = -_hc2[9]*_t19;
  const double _t98 = _hc2[6]*_t32 + _t97;
  const double _t99 = -_hc2[6]*_t19;
  const double _t100 = _hc2[2]*_t32 + _t99;
  const double _t101 = _hc2[1]*_t94 + _hc2[1]*_t96 + _t100*_t32 - _t19*_t98 + _t93;
  const double _t102 = _hc1[1]*_t10;
  const double _t105 = _hc1[15]*_t68;
  const double _t106 = _hc1[16]*_t19;
  const double _t107 = _hc0[1]*_hc1[6]*_t31 - _hc1[2]*_t36 - _t106;
  const double _t108 = _hc1[25]*_t19;
  const double _t109 = _hc0[1]*_hc1[19]*_t31 - _hc1[16]*_t36 - _t108;
  const double _t110 = _hc1[19]*_t19;
  const double _t111 = _hc1[6]*_t36 + _t110;
  const double _t112 = _hc0[1]*_hc1[9]*_t31 - _t111;
  const double _t113 = _hc1[5]*_t94 + _hc1[5]*_t96 + _t102*_t104 + _t105 - _t107*_t36 - _t109*_t19 + _t112*_t32;
  const double _t114 = my_piecewise3(_t14, 0, _hc1[0]*_t101 + _hc2[0]*_t113 + _t38*_t91);
  const double _t115 = _t114 + _t90;
  const double _t116 = _hc5[2]*_t47 + _t81;
  const double _t117 = _hc3[2]*_t24;
  const double _t118 = _hc5[1]*_t41;
  const double _t119 = _hc3[1]*_t73;
  const double _t120 = _hc5[6]*_t47 + _t79;
  const double _t121 = -_t120*_t19 + _t69;
  const double _t122 = -_hc5[1]*_t119 + _t116*_t25 + _t117*_t118 + _t121;
  const double _t124 = _hc3[1]*_hc4[9]*_t41 - _hc4[6]*_t123 - _t87;
  const double _t125 = _hc4[5]*_t117;
  const double _t126 = _hc3[1]*_hc4[19]*_t41 - _hc4[16]*_t123 - _t85;
  const double _t127 = -_t126*_t19 + _t84;
  const double _t128 = -_hc4[5]*_t119 + _t124*_t25 + _t125*_t41 + _t127;
  const double _t129 = my_piecewise3(_t15, 0, _hc4[0]*_t122 + _hc5[0]*_t128 + _t26*_t52 + _t28*_t48);
  const double _t130 = _hc2[2]*_t43 + _t99;
  const double _t131 = _hc0[2]*_t31;
  const double _t132 = _t131*_t42;
  const double _t133 = _hc0[1]*_t73;
  const double _t134 = _hc2[6]*_t43 + _t97;
  const double _t135 = -_t134*_t19 + _t93;
  const double _t136 = _hc2[1]*_t132 + _hc2[1]*_t133 + _t130*_t32 + _t135;
  const double _t137 = -_t110;
  const double _t138 = _hc1[9]*_t43 + _t137;
  const double _t139 = _hc1[6]*_t43;
  const double _t140 = -_t106 + _t139;
  const double _t141 = _hc1[19]*_t43 - _t108;
  const double _t142 = _t105 - _t141*_t19;
  const double _t143 = _hc1[5]*_t132 + _hc1[5]*_t133 + _t138*_t32 - _t140*_t36 + _t142;
  const double _t144 = my_piecewise3(_t14, 0, _hc1[0]*_t136 + _hc2[0]*_t143 + _t33*_t45 + _t38*_t44);
  const double _t145 = 0.2e1*_t45;
  const double _t147 = _hc0[1]*_t146;
  const double _t149 = _hc0[2]*_t148;
  const double _t150 = _hc2[1]*_t147 + _hc2[1]*_t149 + _t130*_t43 + _t135;
  const double _t151 = _hc1[5]*_t147 + _hc1[5]*_t149 + _t138*_t43 + _t142;
  const double _t152 = my_piecewise3(_t14, 0, _hc1[0]*_t150 + _hc2[0]*_t151 + _t145*_t44);
  const double _t153 = 0.2e1*_t48;
  const double _t155 = _hc3[1]*_t154;
  const double _t157 = _hc3[2]*_t156;
  const double _t158 = _hc5[1]*_t155 + _hc5[1]*_t157 + _t116*_t47 + _t121;
  const double _t159 = _hc3[1]*_hc4[6]*_t41 - _hc4[16]*_t19 - _hc4[2]*_t123;
  const double _t162 = _hc4[5]*_t155 + _hc4[5]*_t157 - _t123*_t159 + _t124*_t47 + _t127 + _t161*_t49;
  const double _t163 = my_piecewise3(_t15, 0, _hc4[0]*_t158 + _hc5[0]*_t162 + _t153*_t52);
  const double _t164 = _t152 + _t163;
  const double _t165 = _t11*_t58;
  const double _t171 = _hc1[16]*_t170;
  const double _t172 = _t169*_t171;
  const double _t173 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[6]*_t11*_t31*_t56 - _hc1[2]*_t167 - _t168*_t57 - _t172;
  const double _t174 = my_piecewise3(_t14, 0, _hc2[0]*_t173 + _t165*_t33);
  const double _t175 = _t13*_t63;
  const double _t178 = _hc4[16]*_t177;
  const double _t179 = _hc4[6]*_t176;
  const double _t180 = (0.1e1 / 0.2e1)*_t25;
  const double _t181 = -_t178 + _t179*_t180;
  const double _t182 = my_piecewise3(_t15, 0, _hc5[0]*_t181 + _t175*_t26);
  const double _t184 = _t139*_t183 - _t172;
  const double _t185 = my_piecewise3(_t14, 0, _hc2[0]*_t184 + _t165*_t44);
  const double _t189 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[6]*_t13*_t41*_t61 - _hc4[2]*_t187 - _t178 - _t188*_t62;
  const double _t190 = my_piecewise3(_t15, 0, _hc5[0]*_t189 + _t175*_t48);
  const double _t192 = _hc1[1]*_t191;
  const double _t193 = (0.1e1 / 0.4e1)*_t192;
  const double _t196 = my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_hc1[2]*_hc2[0]*_t194*_t195 - _t193*_t55);
  const double _t198 = _hc4[1]*_t197;
  const double _t199 = (0.1e1 / 0.4e1)*_t198;
  const double _t202 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_hc4[2]*_hc5[0]*_t200*_t201 - _t199*_t60);
  const double d2F_dna2 = _t115*_t3 + 0.2e1*_t29 + 0.2e1*_t39;
  const double d2F_dna_dnb = _t3*(_t129 + _t144) + _t40 + _t54;
  const double d2F_dnb2 = _t164*_t3 + 0.2e1*_t46 + 0.2e1*_t53;
  const double d2F_dna_dgaa = _t174*_t3 + _t59;
  const double d2F_dna_dgbb = _t182*_t3 + _t64;
  const double d2F_dnb_dgaa = _t185*_t3 + _t59;
  const double d2F_dnb_dgbb = _t190*_t3 + _t64;
  const double d2F_dgaa2 = _t196*_t3;
  const double d2F_dgbb2 = _t202*_t3;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double _t205 = (0.1e1 / (_t3 * _t3 * _t3 * POW_1_3(_t3)));
  const double _t206 = (0.14e2 / 0.27e2)*_t205;
  const double _t207 = _t206*_t8;
  const double _t209 = 0.6e1*_t71;
  const double _t210 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t211 = _t2*_t210;
  const double _t212 = 0.6e1*_t211;
  const double _t213 = -_t209 + _t212;
  const double _t215 = (_t24 * _t24 * _t24);
  const double _t217 = 0.4e1*_t22;
  const double _t218 = 0.4e1*_t71;
  const double _t219 = _t2*_t218;
  const double _t220 = -_t217 + _t219;
  const double _t221 = -_t220;
  const double _t223 = (0.4e1 / 0.9e1)*_t66;
  const double _t224 = _t223*_t8;
  const double _t254 = -_t213;
  const double _t256 = (_t31 * _t31 * _t31);
  const double _t260 = -_t2*_t22;
  const double _t261 = _t260 + _t4;
  const double _t278 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t279 = (0.280e3 / 0.27e2)*_t278;
  const double _t283 = (0.56e2 / 0.9e1)*_t103;
  const double _t285 = _t10*_t104;
  const double _t314 = _t212 - 0.2e1*_t71;
  const double _t338 = -_t314;
  const double _t341 = _t21 + _t260;
  const double _t342 = _t341*_t95;
  const double _t394 = _t12*_t161;
  const double _t408 = _t148*_t261;
  const double _t428 = _t209 + _t212;
  const double _t429 = -_t428;
  const double _t431 = (_t42 * _t42 * _t42);
  const double _t435 = _t217 + _t219;
  const double _t442 = (_t41 * _t41 * _t41);
  const double _t444 = -_t435;
  const double _t446 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t447 = (0.280e3 / 0.27e2)*_t446;
  const double _t453 = (0.56e2 / 0.9e1)*_t160;
  const double _t457 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t458 = (0.14e2 / 0.9e1)*_t457;
  const double _t459 = (0.14e2 / 0.9e1)*_t103;
  const double _t460 = _t66*_t8;
  const double _t461 = (0.1e1 / 0.9e1)*_t460;
  const double _t463 = _t168*_t56;
  const double _t464 = _t169*_t170;
  const double _t474 = _t176*_t461;
  const double _t494 = _t188*_t61;
  const double _t504 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t505 = (0.14e2 / 0.9e1)*_t504;
  const double _t507 = (0.14e2 / 0.9e1)*_t160;
  const double _t508 = (0.1e1 / 0.2e1)*_t176;
  const double _t513 = _t166*_t194;
  const double _t515 = _t56/pow(na, 0.5e1);
  const double _t516 = (0.1e1 / 0.4e1)*_t191;
  const double _t517 = _t194*_t195;
  const double _t518 = (0.1e1 / 0.24e2)*_t18;
  const double _t525 = _t13*_t197;
  const double _t527 = _t200*_t201;
  const double _t528 = _t518*_t527;
  const double _t532 = _t11*_t516;
  const double _t535 = _t186*_t200;
  const double _t537 = _t61/pow(nb, 0.5e1);
  const double _t538 = (0.1e1 / 0.4e1)*_t525;
  const double _t541 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t544 = (0.1e1 / (gaa * gaa));
  const double _t547 = (0.1e1 / (na * na * na * na));
  const double _t548 = _t191*_t547;
  const double _t549 = (0.1e1 / 0.8e1)*_t548;
  const double _t551 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t554 = (0.1e1 / (gbb * gbb));
  const double _t557 = (0.1e1 / (nb * nb * nb * nb));
  const double _t558 = _t197*_t557;
  const double _t559 = (0.1e1 / 0.8e1)*_t558;
  const double _t203 = 0.3e1*_t28;
  const double _t204 = 0.3e1*_t26;
  const double _t208 = -_hc5[5]*_t207;
  const double _t214 = _hc3[1]*_t213;
  const double _t216 = _hc3[3]*_t215;
  const double _t222 = _hc5[1]*_t117;
  const double _t225 = 0.2e1*_t82;
  const double _t226 = _hc5[9]*_t68;
  const double _t227 = -_hc5[12]*_t19;
  const double _t228 = _hc5[10]*_t25 + _t227;
  const double _t229 = -_hc5[10]*_t19;
  const double _t230 = _hc5[7]*_t25 + _t229;
  const double _t231 = _hc5[6]*_t76 + _hc5[6]*_t78 - _t19*_t228 + _t226 + _t230*_t25;
  const double _t232 = _hc5[6]*_t68;
  const double _t233 = -_hc5[7]*_t19;
  const double _t234 = _hc5[3]*_t25 + _t233;
  const double _t235 = _hc5[2]*_t76 + _hc5[2]*_t78 - _t19*_t230 + _t232 + _t234*_t25;
  const double _t236 = _hc5[1]*_t214 + _hc5[1]*_t216 - _t19*_t231 + _t208 + _t221*_t222 + _t222*_t75 + _t224*_t80 + _t225*_t76 + _t225*_t78 + _t235*_t25;
  const double _t237 = -_hc4[15]*_t207;
  const double _t238 = 0.2e1*_t88;
  const double _t239 = _hc4[25]*_t68;
  const double _t240 = _hc4[31]*_t19;
  const double _t241 = _hc4[28]*_t25 - _t240;
  const double _t242 = _hc4[28]*_t19;
  const double _t243 = _hc4[22]*_t25 - _t242;
  const double _t244 = _hc4[19]*_t76 + _hc4[19]*_t78 - _t19*_t241 + _t239 + _t243*_t25;
  const double _t245 = _hc4[19]*_t68;
  const double _t246 = _hc4[22]*_t19;
  const double _t247 = _hc4[12]*_t25 - _t246;
  const double _t248 = _hc4[9]*_t76 + _hc4[9]*_t78 - _t19*_t243 + _t245 + _t247*_t25;
  const double _t249 = _hc4[5]*_t214 + _hc4[5]*_t216 + _t125*_t221 + _t125*_t75 - _t19*_t244 + _t224*_t86 + _t237 + _t238*_t76 + _t238*_t78 + _t248*_t25;
  const double _t250 = my_piecewise3(_t15, 0, _hc4[0]*_t236 + _hc5[0]*_t249 + _t203*_t83 + _t204*_t89);
  const double _t251 = 0.3e1*_t38;
  const double _t252 = 0.3e1*_t33;
  const double _t253 = -_t206*_t92;
  const double _t255 = _hc0[1]*_t254;
  const double _t257 = _hc0[3]*_t256;
  const double _t258 = _hc2[1]*_t131;
  const double _t259 = _t8*_t98;
  const double _t262 = _hc0[1]*_t261;
  const double _t263 = _hc2[2]*_t262 + _t99;
  const double _t264 = 0.2e1*_t96;
  const double _t265 = 0.2e1*_t94;
  const double _t266 = _hc2[9]*_t68;
  const double _t267 = -_hc2[12]*_t19;
  const double _t268 = _hc2[10]*_t32 + _t267;
  const double _t269 = -_hc2[10]*_t19;
  const double _t270 = _hc2[7]*_t32 + _t269;
  const double _t271 = _hc2[6]*_t94 + _hc2[6]*_t96 - _t19*_t268 + _t266 + _t270*_t32;
  const double _t272 = -_hc2[7]*_t19;
  const double _t273 = _hc2[3]*_t32 + _t272;
  const double _t274 = _hc2[6]*_t68;
  const double _t275 = _hc2[2]*_t96 + _t274;
  const double _t276 = _hc2[2]*_t94 - _t19*_t270 + _t273*_t32 + _t275;
  const double _t277 = _hc2[1]*_t255 + _hc2[1]*_t257 + _t100*_t265 - _t19*_t271 + _t220*_t258 + _t223*_t259 + _t253 + _t258*_t74 + _t263*_t264 + _t276*_t32;
  const double _t280 = -_hc1[15]*_t207;
  const double _t281 = _hc1[5]*_t131;
  const double _t282 = _t10*_t107;
  const double _t284 = _hc0[1]*_hc1[9]*_t261 - _t111;
  const double _t286 = _hc1[16]*_t68;
  const double _t287 = _hc1[6]*_t94;
  const double _t288 = _hc1[6]*_t96;
  const double _t289 = _hc1[17]*_t19;
  const double _t290 = _hc0[1]*_hc1[7]*_t31 - _hc1[3]*_t36 - _t289;
  const double _t291 = _hc1[26]*_t19;
  const double _t292 = _hc0[1]*_hc1[20]*_t31 - _hc1[17]*_t36 - _t291;
  const double _t293 = _hc1[20]*_t19;
  const double _t294 = _hc1[7]*_t36 + _t293;
  const double _t295 = _hc0[1]*_hc1[10]*_t31 - _t294;
  const double _t296 = _hc1[2]*_t285 - _t19*_t292 + _t286 + _t287 + _t288 - _t290*_t36 + _t295*_t32;
  const double _t297 = _hc1[25]*_t68;
  const double _t298 = _hc1[31]*_t19;
  const double _t299 = _hc0[1]*_hc1[28]*_t31 - _hc1[26]*_t36 - _t298;
  const double _t300 = _hc1[28]*_t19;
  const double _t301 = _hc1[20]*_t36 + _t300;
  const double _t302 = _hc0[1]*_hc1[22]*_t31 - _t301;
  const double _t303 = _hc1[16]*_t285 + _hc1[19]*_t94 + _hc1[19]*_t96 - _t19*_t299 - _t292*_t36 + _t297 + _t302*_t32;
  const double _t304 = _hc1[22]*_t19;
  const double _t305 = _hc1[10]*_t36 + _t304;
  const double _t306 = _hc0[1]*_hc1[12]*_t31 - _t305;
  const double _t307 = _hc1[19]*_t68;
  const double _t308 = _hc1[6]*_t285 + _hc1[9]*_t96 + _t307;
  const double _t309 = _hc1[9]*_t94 - _t19*_t302 - _t295*_t36 + _t306*_t32 + _t308;
  const double _t310 = _hc1[5]*_t255 + _hc1[5]*_t257 - _t102*_t279 + _t109*_t224 + _t112*_t265 - _t19*_t303 + _t220*_t281 + _t264*_t284 + _t280 + _t281*_t74 + _t282*_t283 - _t296*_t36 + _t309*_t32;
  const double _t311 = my_piecewise3(_t14, 0, _hc1[0]*_t277 + _hc2[0]*_t310 + _t101*_t251 + _t113*_t252);
  const double _t312 = _t250 + _t311;
  const double _t313 = 0.2e1*_t26;
  const double _t315 = _hc3[1]*_t314;
  const double _t316 = _hc3[2]*_t75;
  const double _t317 = _hc3[3]*_t77;
  const double _t318 = _t117*_t41;
  const double _t319 = _hc5[7]*_t47 + _t229;
  const double _t320 = _hc5[10]*_t47 + _t227;
  const double _t321 = -_t19*_t320 + _t226;
  const double _t322 = -_hc5[6]*_t119 + _hc5[6]*_t318 + _t25*_t319 + _t321;
  const double _t323 = _hc5[3]*_t47 + _t233;
  const double _t324 = -_t19*_t319 + _t232;
  const double _t325 = -_hc5[2]*_t119 + _hc5[2]*_t318 + _t25*_t323 + _t324;
  const double _t326 = _hc5[1]*_t315 + _t116*_t76 + _t116*_t78 + _t118*_t316 + _t118*_t317 - _t119*_t82 + _t120*_t68 - _t19*_t322 + _t208 - _t219*_t222 + _t25*_t325 + _t318*_t82 + _t68*_t80;
  const double _t327 = _hc4[5]*_t41;
  const double _t328 = _hc3[1]*_hc4[22]*_t41 - _hc4[20]*_t123 - _t242;
  const double _t329 = _hc3[1]*_hc4[28]*_t41 - _hc4[26]*_t123 - _t240;
  const double _t330 = -_t19*_t329 + _t239;
  const double _t331 = -_hc4[19]*_t119 + _hc4[19]*_t318 + _t25*_t328 + _t330;
  const double _t332 = _hc3[1]*_hc4[12]*_t41 - _hc4[10]*_t123 - _t246;
  const double _t333 = -_t19*_t328 + _t245;
  const double _t334 = -_hc4[9]*_t119 + _hc4[9]*_t318 + _t25*_t332 + _t333;
  const double _t335 = _hc4[5]*_t315 - _t119*_t88 + _t124*_t76 + _t124*_t78 - _t125*_t219 + _t126*_t68 - _t19*_t331 + _t237 + _t25*_t334 + _t316*_t327 + _t317*_t327 + _t318*_t88 + _t68*_t86;
  const double _t336 = my_piecewise3(_t15, 0, _hc4[0]*_t326 + _hc5[0]*_t335 + _t122*_t65 + _t128*_t313 + _t48*_t89 + _t52*_t83);
  const double _t337 = 0.2e1*_t38;
  const double _t339 = _hc0[1]*_t338;
  const double _t340 = _hc0[3]*_hc2[1];
  const double _t343 = _hc0[2]*_t42;
  const double _t344 = _t343*_t74;
  const double _t345 = _hc0[1]*_t341;
  const double _t346 = _hc2[2]*_t345 + _t99;
  const double _t347 = _hc2[7]*_t43 + _t269;
  const double _t348 = _hc2[10]*_t43 + _t267;
  const double _t349 = -_t19*_t348 + _t266;
  const double _t350 = _hc2[6]*_t132 + _hc2[6]*_t133 + _t32*_t347 + _t349;
  const double _t351 = _hc2[3]*_t43 + _t272;
  const double _t352 = _hc2[2]*_t133;
  const double _t353 = -_t19*_t347 + _t274;
  const double _t354 = _hc2[2]*_t132 + _t32*_t351 + _t352 + _t353;
  const double _t355 = _hc2[1]*_t339 + _hc2[1]*_t344 + _t100*_t132 + _t100*_t133 + _t130*_t94 + _t134*_t68 - _t19*_t350 + _t219*_t258 + _t253 + _t32*_t354 + _t340*_t342 + _t346*_t96 + _t68*_t98;
  const double _t356 = _hc0[3]*_hc1[5];
  const double _t357 = _hc1[9]*_t345 + _t137;
  const double _t358 = -_t293;
  const double _t359 = _hc1[10]*_t43;
  const double _t360 = _t358 + _t359;
  const double _t361 = _hc1[7]*_t43;
  const double _t362 = -_t289 + _t361;
  const double _t363 = _hc1[6]*_t132;
  const double _t364 = _hc1[20]*_t43;
  const double _t365 = -_t291 + _t364;
  const double _t366 = -_t19*_t365 + _t286;
  const double _t367 = _hc1[6]*_t133 + _t32*_t360 - _t36*_t362 + _t363 + _t366;
  const double _t368 = -_t300;
  const double _t369 = _hc1[22]*_t43 + _t368;
  const double _t370 = _hc1[28]*_t43 - _t298;
  const double _t371 = -_t19*_t370 + _t297;
  const double _t372 = _hc1[19]*_t132 + _hc1[19]*_t133 + _t32*_t369 - _t36*_t365 + _t371;
  const double _t373 = -_t19*_t369;
  const double _t374 = -_t304;
  const double _t375 = _hc1[12]*_t43 + _t374;
  const double _t376 = _hc1[9]*_t133 + _t307;
  const double _t377 = _hc1[9]*_t132 + _t32*_t375 - _t36*_t360 + _t373 + _t376;
  const double _t378 = _hc1[5]*_t339 + _hc1[5]*_t344 + _t109*_t68 + _t112*_t132 + _t112*_t133 + _t138*_t94 + _t140*_t285 + _t141*_t68 - _t19*_t372 + _t219*_t281 + _t280 + _t32*_t377 + _t342*_t356 + _t357*_t96 - _t36*_t367;
  const double _t379 = my_piecewise3(_t14, 0, _hc1[0]*_t355 + _hc2[0]*_t378 + _t101*_t45 + _t113*_t44 + _t136*_t337 + _t143*_t91);
  const double _t380 = 0.2e1*_t129 + 0.2e1*_t144;
  const double _t381 = 0.2e1*_t52;
  const double _t382 = _hc5[2]*_t155 + _hc5[2]*_t157 + _t323*_t47 + _t324;
  const double _t383 = _hc3[1]*_t72;
  const double _t384 = _hc5[1]*_t156;
  const double _t385 = _hc3[3]*_t24;
  const double _t386 = _hc3[1]*_t219;
  const double _t387 = 0.2e1*_t116;
  const double _t388 = _hc3[1]*_t212;
  const double _t389 = _hc3[2]*_t118;
  const double _t390 = _hc5[6]*_t155 + _hc5[6]*_t157 + _t319*_t47 + _t321;
  const double _t391 = _t120*_t224 - _t19*_t390 + _t208;
  const double _t392 = _hc5[1]*_t383 + _hc5[1]*_t388 - _t116*_t386 + _t154*_t222 - _t219*_t389 + _t25*_t382 + _t318*_t387 + _t384*_t385 + _t391;
  const double _t393 = _hc3[1]*_hc4[10]*_t41 - _hc4[20]*_t19 - _hc4[7]*_t123;
  const double _t395 = _hc4[6]*_t394 + _hc4[9]*_t155 + _hc4[9]*_t157 - _t123*_t393 + _t332*_t47 + _t333;
  const double _t396 = _t156*_t385;
  const double _t397 = 0.2e1*_t124;
  const double _t398 = _hc3[2]*_t327;
  const double _t399 = _hc3[1]*_hc4[20]*_t41 - _hc4[17]*_t123 - _hc4[26]*_t19;
  const double _t400 = _hc4[16]*_t394 + _hc4[19]*_t155 + _hc4[19]*_t157 - _t123*_t399 + _t328*_t47 + _t330;
  const double _t401 = _t126*_t224 - _t19*_t400 + _t237;
  const double _t402 = _hc4[5]*_t383 + _hc4[5]*_t388 + _hc4[5]*_t396 - _t124*_t386 + _t125*_t154 - _t219*_t398 + _t25*_t395 + _t318*_t397 + _t401;
  const double _t403 = my_piecewise3(_t15, 0, _hc4[0]*_t392 + _hc5[0]*_t402 + _t122*_t381 + _t128*_t153 + _t158*_t28 + _t162*_t26);
  const double _t404 = 0.2e1*_t44;
  const double _t405 = _hc2[2]*_t149;
  const double _t406 = _hc2[2]*_t147 + _t351*_t43 + _t353 + _t405;
  const double _t407 = _hc0[1]*_t72;
  const double _t409 = _hc0[1]*_t212;
  const double _t410 = 0.2e1*_t132;
  const double _t411 = _hc0[1]*_t219;
  const double _t412 = _hc2[1]*_t343;
  const double _t413 = _hc2[6]*_t147 + _hc2[6]*_t149 + _t347*_t43 + _t349;
  const double _t414 = _t134*_t224 - _t19*_t413 + _t253;
  const double _t415 = -_hc2[1]*_t407 - _hc2[1]*_t409 + _t130*_t410 + _t130*_t411 + _t146*_t258 + _t219*_t412 + _t32*_t406 + _t340*_t408 + _t414;
  const double _t416 = _hc1[9]*_t149 + _t307;
  const double _t417 = _hc1[9]*_t147 + _t373 + _t375*_t43 + _t416;
  const double _t418 = _hc1[6]*_t147;
  const double _t419 = _hc1[6]*_t149;
  const double _t420 = _t360*_t43 + _t366 + _t418 + _t419;
  const double _t421 = _hc1[5]*_t343;
  const double _t422 = _hc1[19]*_t147 + _hc1[19]*_t149 + _t369*_t43 + _t371;
  const double _t423 = _t141*_t224 - _t19*_t422 + _t280;
  const double _t424 = -_hc1[5]*_t407 - _hc1[5]*_t409 + _t138*_t410 + _t138*_t411 + _t146*_t281 + _t219*_t421 + _t32*_t417 + _t356*_t408 - _t36*_t420 + _t423;
  const double _t425 = my_piecewise3(_t14, 0, _hc1[0]*_t415 + _hc2[0]*_t424 + _t136*_t145 + _t143*_t404 + _t150*_t38 + _t151*_t33);
  const double _t426 = 0.3e1*_t45;
  const double _t427 = 0.3e1*_t44;
  const double _t430 = _hc0[1]*_t429;
  const double _t432 = _hc0[3]*_t431;
  const double _t433 = 0.2e1*_t147;
  const double _t434 = 0.2e1*_t149;
  const double _t436 = _hc2[1]*_t430 + _hc2[1]*_t432 + _t130*_t433 + _t146*_t412 + _t346*_t434 + _t406*_t43 + _t412*_t435 + _t414;
  const double _t437 = _hc1[5]*_t430 + _hc1[5]*_t432 + _t138*_t433 + _t146*_t421 + _t357*_t434 + _t417*_t43 + _t421*_t435 + _t423;
  const double _t438 = my_piecewise3(_t14, 0, _hc1[0]*_t436 + _hc2[0]*_t437 + _t150*_t426 + _t151*_t427);
  const double _t439 = 0.3e1*_t52;
  const double _t440 = 0.3e1*_t48;
  const double _t441 = _hc3[1]*_t428;
  const double _t443 = _hc3[3]*_t442;
  const double _t445 = _hc5[1]*_t441 + _hc5[1]*_t443 + _t154*_t389 + _t155*_t387 + _t157*_t387 + _t382*_t47 + _t389*_t444 + _t391;
  const double _t448 = _hc4[6]*_t157;
  const double _t449 = _hc4[6]*_t155;
  const double _t450 = _hc3[1]*_hc4[7]*_t41 - _hc4[17]*_t19 - _hc4[3]*_t123;
  const double _t451 = _hc4[16]*_t68 + _hc4[2]*_t394 - _t123*_t450 - _t19*_t399 + _t393*_t47 + _t448 + _t449;
  const double _t452 = _t12*_t159;
  const double _t454 = _hc4[5]*_t441 + _hc4[5]*_t443 - _t123*_t451 + _t154*_t398 + _t155*_t397 + _t157*_t397 + _t395*_t47 + _t398*_t444 + _t401 - _t447*_t49 + _t452*_t453;
  const double _t455 = my_piecewise3(_t15, 0, _hc4[0]*_t445 + _hc5[0]*_t454 + _t158*_t439 + _t162*_t440);
  const double _t456 = _t438 + _t455;
  const double _t462 = _t171*_t461;
  const double _t465 = _hc1[17]*_t464;
  const double _t466 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[7]*_t11*_t31*_t56 - _hc1[2]*_t463 - _hc1[3]*_t167 - _t465;
  const double _t467 = _hc1[26]*_t464;
  const double _t468 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[20]*_t11*_t31*_t56 - _hc1[16]*_t463 - _hc1[17]*_t167 - _t467;
  const double _t469 = _hc1[20]*_t464;
  const double _t470 = _hc1[6]*_t463 + _hc1[7]*_t167 + _t469;
  const double _t471 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[10]*_t11*_t31*_t56 - _t470;
  const double _t472 = _hc1[2]*_t458 - _t107*_t463 + _t183*_t287 + _t183*_t288 - _t19*_t468 + _t32*_t471 - _t36*_t466 + _t459*_t57 + _t462;
  const double _t473 = my_piecewise3(_t14, 0, _hc2[0]*_t472 + _t101*_t165 + _t173*_t91);
  const double _t475 = _hc4[16]*_t474;
  const double _t476 = (0.1e1 / 0.2e1)*_t179;
  const double _t477 = _hc4[26]*_t177;
  const double _t478 = _t176*_t180;
  const double _t479 = _hc4[20]*_t478 - _t477;
  const double _t480 = _hc4[20]*_t177;
  const double _t481 = _hc4[10]*_t478 - _t480;
  const double _t482 = -_t19*_t479 + _t25*_t481 + _t475 + _t476*_t76 + _t476*_t78;
  const double _t483 = my_piecewise3(_t15, 0, _hc5[0]*_t482 + _t175*_t83 + _t181*_t313);
  const double _t484 = -_t469;
  const double _t485 = _t183*_t359 + _t484;
  const double _t486 = _t183*_t361 - _t465;
  const double _t487 = _hc0[1]*_t71;
  const double _t488 = _t170*_t487;
  const double _t489 = _hc1[6]*_t488;
  const double _t490 = _t183*_t364 - _t467;
  const double _t491 = -_t19*_t490 + _t462;
  const double _t492 = -_t140*_t463 + _t183*_t363 + _t2*_t489 + _t32*_t485 - _t36*_t486 + _t491;
  const double _t493 = my_piecewise3(_t14, 0, _hc2[0]*_t492 + _t136*_t165 + _t173*_t44 + _t184*_t33);
  const double _t495 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[10]*_t13*_t41*_t61 - _hc4[6]*_t494 - _hc4[7]*_t187 - _t480;
  const double _t496 = _hc3[1]*_t71;
  const double _t497 = _t179*_t496;
  const double _t498 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[20]*_t13*_t41*_t61 - _hc4[16]*_t494 - _hc4[17]*_t187 - _t477;
  const double _t499 = -_t19*_t498 + _t475;
  const double _t500 = -_t2*_t497 + _t25*_t495 + _t318*_t476 + _t499;
  const double _t501 = my_piecewise3(_t15, 0, _hc5[0]*_t500 + _t122*_t175 + _t181*_t48 + _t189*_t26);
  const double _t502 = _t183*_t418 + _t183*_t419 + _t43*_t485 + _t491;
  const double _t503 = my_piecewise3(_t14, 0, _hc2[0]*_t502 + _t150*_t165 + _t184*_t404);
  const double _t506 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[7]*_t13*_t41*_t61 - _hc4[17]*_t177 - _hc4[2]*_t494 - _hc4[3]*_t187;
  const double _t509 = _hc4[2]*_t505 - _t123*_t506 - _t159*_t494 + _t448*_t508 + _t449*_t508 + _t47*_t495 + _t499 + _t507*_t62;
  const double _t510 = my_piecewise3(_t15, 0, _hc5[0]*_t509 + _t153*_t189 + _t158*_t175);
  const double _t511 = _t11*_t193;
  const double _t512 = (0.1e1 / 0.4e1)*_hc1[2]*_t194*_t195;
  const double _t514 = (0.1e1 / 0.3e1)*_hc1[3];
  const double _t519 = -0.1e1 / 0.24e2*_hc1[16]*_t11*_t17*_t191*_t6*_t7 + _hc1[17]*_t517*_t518;
  const double _t520 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[7]*_t194*_t195*_t31 + (0.1e1 / 0.3e1)*_hc1[1]*_t191*_t34 - 0.1e1 / 0.3e1*_hc1[2]*_t513 - _hc1[6]*_t11*_t32*_t516 - _t514*_t515 - _t519;
  const double _t521 = my_piecewise3(_t14, 0, _hc2[0]*_t520 - _t33*_t511 + _t33*_t512);
  const double _t522 = _t13*_t199;
  const double _t523 = (0.1e1 / 0.4e1)*_hc4[2]*_t200*_t201;
  const double _t524 = (0.1e1 / 0.4e1)*_t25;
  const double _t526 = _hc4[6]*_t525;
  const double _t529 = -0.1e1 / 0.24e2*_hc4[16]*_t13*_t17*_t197*_t6*_t7 + _hc4[17]*_t528;
  const double _t530 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[7]*_t200*_t201*_t24 - _t524*_t526 - _t529;
  const double _t531 = my_piecewise3(_t15, 0, _hc5[0]*_t530 - _t26*_t522 + _t26*_t523);
  const double _t533 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[7]*_t194*_t195*_t42 - _t139*_t532 - _t519;
  const double _t534 = my_piecewise3(_t14, 0, _hc2[0]*_t533 - _t44*_t511 + _t44*_t512);
  const double _t536 = (0.1e1 / 0.3e1)*_hc4[3];
  const double _t539 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[7]*_t200*_t201*_t41 + (0.1e1 / 0.3e1)*_hc4[1]*_t197*_t50 - 0.1e1 / 0.3e1*_hc4[2]*_t535 - _hc4[6]*_t47*_t538 - _t529 - _t536*_t537;
  const double _t540 = my_piecewise3(_t15, 0, _hc5[0]*_t539 - _t48*_t522 + _t48*_t523);
  const double _t542 = _hc1[1]*_t541;
  const double _t543 = (0.3e1 / 0.8e1)*_t542;
  const double _t545 = (0.3e1 / 0.8e1)*_hc1[2]*_t544;
  const double _t546 = _hc1[3]*_hc2[0];
  const double _t550 = my_piecewise3(_t14, 0, -_hc2[0]*_t195*_t545 + _t543*_t55 + _t546*_t549);
  const double _t552 = _hc4[1]*_t551;
  const double _t553 = (0.3e1 / 0.8e1)*_t552;
  const double _t555 = (0.3e1 / 0.8e1)*_hc4[2]*_t554;
  const double _t556 = _hc4[3]*_hc5[0];
  const double _t560 = my_piecewise3(_t15, 0, -_hc5[0]*_t201*_t555 + _t553*_t60 + _t556*_t559);
  const double d3F_dna3 = 0.3e1*_t114 + _t3*_t312 + 0.3e1*_t90;
  const double d3F_dna2_dnb = _t115 + _t3*(_t336 + _t379) + _t380;
  const double d3F_dna_dnb2 = _t164 + _t3*(_t403 + _t425) + _t380;
  const double d3F_dnb3 = 0.3e1*_t152 + 0.3e1*_t163 + _t3*_t456;
  const double d3F_dna2_dgaa = 0.2e1*_t174 + _t3*_t473;
  const double d3F_dna2_dgbb = 0.2e1*_t182 + _t3*_t483;
  const double d3F_dna_dnb_dgaa = _t174 + _t185 + _t3*_t493;
  const double d3F_dna_dnb_dgbb = _t182 + _t190 + _t3*_t501;
  const double d3F_dnb2_dgaa = 0.2e1*_t185 + _t3*_t503;
  const double d3F_dnb2_dgbb = 0.2e1*_t190 + _t3*_t510;
  const double d3F_dna_dgaa2 = _t196 + _t3*_t521;
  const double d3F_dna_dgbb2 = _t202 + _t3*_t531;
  const double d3F_dnb_dgaa2 = _t196 + _t3*_t534;
  const double d3F_dnb_dgbb2 = _t202 + _t3*_t540;
  const double d3F_dgaa3 = _t3*_t550;
  const double d3F_dgbb3 = _t3*_t560;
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
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double _t561 = (0.140e3 / 0.81e2)/(_t3 * _t3 * _t3 * _t3 * POW_1_3(_t3));
  const double _t562 = _t561*_t8;
  const double _t564 = 0.24e2*_t210;
  const double _t565 = 0.24e2*_t2/pow(_t3, 0.5e1);
  const double _t566 = -_t564 + _t565;
  const double _t570 = 0.12e2*_t71;
  const double _t571 = 0.12e2*_t210;
  const double _t572 = _t2*_t571;
  const double _t573 = -_t570 + _t572;
  const double _t574 = 0.2e1*_t213;
  const double _t576 = 0.6e1*_t22;
  const double _t577 = _t2*_t209;
  const double _t578 = _t576 - _t577;
  const double _t580 = (0.14e2 / 0.9e1)*_t205;
  const double _t581 = _t580*_t8;
  const double _t584 = (0.2e1 / 0.3e1)*_t460;
  const double _t628 = -_t573;
  const double _t629 = 0.2e1*_t254;
  const double _t632 = 0.6e1*na - 0.6e1*nb;
  const double _t633 = -_t576 + _t632*_t71;
  const double _t635 = 0.4e1*na - 0.4e1*nb;
  const double _t636 = -_t217 + _t635*_t71;
  const double _t637 = 0.2e1*na - 0.2e1*nb;
  const double _t638 = _t637*_t71 - _t70;
  const double _t663 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t669 = _t10*_t279;
  const double _t676 = _t10*_t283;
  const double _t715 = _t565 - _t571;
  const double _t725 = _t572 - 0.4e1*_t71;
  const double _t729 = (0.28e2 / 0.27e2)*_t205;
  const double _t730 = _t729*_t8;
  const double _t734 = 0.8e1*_t2*_t71;
  const double _t768 = -_t725;
  const double _t771 = _t256*_t341;
  const double _t776 = _t31*_t42;
  const double _t779 = _t220*_t73;
  const double _t834 = 0.2e1*_t314;
  const double _t836 = 0.8e1*(_t2 * _t2)/pow(_t3, 0.6e1);
  const double _t864 = _t637*_t71 + _t70;
  const double _t869 = _t148*_t638;
  const double _t870 = _t148*_t95;
  const double _t871 = 0.2e1*_t338;
  const double _t898 = _t261*_t431;
  const double _t899 = 0.18e2*_t211;
  const double _t902 = 0.3e1*_t146;
  const double _t905 = _t146*_t577;
  const double _t908 = _t2*_t570;
  const double _t924 = 0.3e1*_t154;
  const double _t932 = _t12*_t447;
  const double _t937 = _t12*_t453;
  const double _t947 = _t564 + _t565;
  const double _t955 = _t570 + _t572;
  const double _t956 = -_t955;
  const double _t957 = _t146*_t435;
  const double _t958 = _t217 + _t635*_t71;
  const double _t959 = _t576 + _t632*_t71;
  const double _t960 = 0.2e1*_t429;
  const double _t961 = 0.3e1*_t435;
  const double _t967 = -_t576 - _t577;
  const double _t968 = 0.2e1*_t428;
  const double _t978 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t980 = (0.7e1 / 0.27e2)*_t205*_t8;
  const double _t982 = _t459*_t56;
  const double _t983 = _t170*_t461;
  const double _t1009 = _t170*_t73;
  const double _t1029 = 0.3e1*_t211;
  const double _t1032 = _t507*_t61;
  const double _t1037 = (0.1e1 / 0.3e1)*_t513;
  const double _t1038 = (0.1e1 / 0.3e1)*_t515;
  const double _t1039 = _t517*_t518;
  const double _t1043 = (0.4e1 / 0.3e1)*_t34*_t56;
  const double _t1045 = _t11*_t191;
  const double _t1046 = (0.1e1 / 0.18e2)*_t460;
  const double _t1057 = (0.1e1 / 0.3e1)*_t535;
  const double _t1058 = (0.1e1 / 0.3e1)*_t537;
  const double _t1065 = (0.1e1 / 0.16e2)*_t18;
  const double _t1067 = (0.1e1 / 0.48e2)*_t18;
  const double _t1069 = (0.3e1 / 0.8e1)*_t544;
  const double _t1075 = (0.3e1 / 0.8e1)*_t551;
  const double _t1076 = (0.3e1 / 0.8e1)*_t201*_t554;
  const double _t1077 = (0.3e1 / 0.8e1)*_t541;
  const double _t563 = _hc5[5]*_t562;
  const double _t567 = -_hc3[1]*_t566;
  const double _t568 = _hc3[4]*(_t24 * _t24 * _t24 * _t24);
  const double _t569 = _hc3[2]*(_t75 * _t75);
  const double _t575 = _hc5[1]*_t221;
  const double _t579 = _hc5[1]*_t317;
  const double _t582 = 0.3e1*_t82;
  const double _t583 = _t117*_t582;
  const double _t585 = 0.3e1*_t235;
  const double _t586 = -_hc5[9]*_t207;
  const double _t587 = _hc5[6]*_t117;
  const double _t588 = 0.2e1*_t230;
  const double _t589 = _hc5[12]*_t68;
  const double _t590 = -_hc5[14]*_t19;
  const double _t591 = -_hc5[13]*_t19;
  const double _t592 = _hc5[11]*_t25 + _t591;
  const double _t593 = _hc5[10]*_t68;
  const double _t594 = -_hc5[11]*_t19;
  const double _t595 = _hc5[8]*_t25 + _t594;
  const double _t596 = _hc5[7]*_t76 + _hc5[7]*_t78 - _t19*_t592 + _t25*_t595 + _t593;
  const double _t597 = -_hc5[6]*_t207;
  const double _t598 = _hc5[2]*_t117;
  const double _t599 = 0.2e1*_t234;
  const double _t600 = _hc5[7]*_t68;
  const double _t601 = -_hc5[8]*_t19;
  const double _t602 = _hc4[15]*_t562;
  const double _t603 = _hc4[5]*_t221;
  const double _t604 = _hc4[5]*_t317;
  const double _t605 = 0.3e1*_t88;
  const double _t606 = _t117*_t605;
  const double _t607 = 0.3e1*_t248;
  const double _t608 = -_hc4[25]*_t207;
  const double _t609 = _hc4[19]*_t117;
  const double _t610 = 0.2e1*_t243;
  const double _t611 = _hc4[31]*_t68;
  const double _t612 = _hc4[34]*_t19;
  const double _t613 = _hc4[33]*_t19;
  const double _t614 = _hc4[30]*_t25 - _t613;
  const double _t615 = _hc4[28]*_t68;
  const double _t616 = _hc4[30]*_t19;
  const double _t617 = _hc4[24]*_t25 - _t616;
  const double _t618 = _hc4[22]*_t76 + _hc4[22]*_t78 - _t19*_t614 + _t25*_t617 + _t615;
  const double _t619 = -_hc4[19]*_t207;
  const double _t620 = _hc4[9]*_t117;
  const double _t621 = 0.2e1*_t247;
  const double _t622 = _hc4[22]*_t68;
  const double _t623 = _hc4[24]*_t19;
  const double _t624 = _t561*_t92;
  const double _t625 = _hc0[1]*_t566;
  const double _t626 = _hc0[4]*(_t31 * _t31 * _t31 * _t31);
  const double _t627 = _hc0[2]*(_t74 * _t74);
  const double _t630 = _hc0[2]*_t74;
  const double _t631 = _t220*_t630;
  const double _t634 = _t340*_t95;
  const double _t639 = 0.3e1*_t257;
  const double _t640 = 0.3e1*_t255;
  const double _t641 = 0.3e1*_t131;
  const double _t642 = _t100*_t641;
  const double _t643 = _hc0[1]*_t638;
  const double _t644 = _hc2[3]*_t262 + _t272;
  const double _t645 = -0.1e1 / 0.36e2*_hc2[10]*_t17*_t6*_t7;
  const double _t646 = _hc2[7]*_t262;
  const double _t647 = 0.3e1*_t96;
  const double _t648 = 0.3e1*_t94;
  const double _t649 = -_hc2[9]*_t207;
  const double _t650 = _hc2[6]*_t131;
  const double _t651 = _hc2[12]*_t68;
  const double _t652 = -_hc2[14]*_t19;
  const double _t653 = -_hc2[13]*_t19;
  const double _t654 = _hc2[11]*_t32 + _t653;
  const double _t655 = _hc2[10]*_t68;
  const double _t656 = -_hc2[11]*_t19;
  const double _t657 = _hc2[8]*_t32 + _t656;
  const double _t658 = _hc2[7]*_t94 + _hc2[7]*_t96 - _t19*_t654 + _t32*_t657 + _t655;
  const double _t659 = -_hc2[6]*_t207;
  const double _t660 = _hc2[2]*_t131;
  const double _t661 = _hc2[7]*_t68;
  const double _t662 = -_hc2[8]*_t19;
  const double _t664 = _hc1[15]*_t562;
  const double _t665 = _t356*_t95;
  const double _t666 = _t112*_t641;
  const double _t667 = _hc0[1]*_hc1[12]*_t261 - _t305;
  const double _t668 = (0.2e1 / 0.9e1)*_hc1[20];
  const double _t670 = -_hc1[16]*_t207;
  const double _t671 = _hc1[6]*_t255;
  const double _t672 = _hc1[6]*_t257;
  const double _t673 = _hc1[6]*_t131;
  const double _t674 = _t673*_t74;
  const double _t675 = _t220*_t673;
  const double _t677 = _hc1[17]*_t68;
  const double _t678 = _hc1[7]*_t94;
  const double _t679 = _hc1[7]*_t96;
  const double _t680 = _hc1[18]*_t19;
  const double _t681 = _hc1[27]*_t19;
  const double _t682 = _hc0[1]*_hc1[21]*_t31 - _hc1[18]*_t36 - _t681;
  const double _t683 = _hc1[21]*_t19;
  const double _t684 = _hc0[1]*_hc1[11]*_t31 - _hc1[8]*_t36 - _t683;
  const double _t685 = _hc1[26]*_t68;
  const double _t686 = _hc1[20]*_t94;
  const double _t687 = _hc1[20]*_t96;
  const double _t688 = _hc1[32]*_t19;
  const double _t689 = _hc0[1]*_hc1[29]*_t31 - _hc1[27]*_t36 - _t688;
  const double _t690 = _hc1[29]*_t19;
  const double _t691 = _hc0[1]*_hc1[23]*_t31 - _hc1[21]*_t36 - _t690;
  const double _t692 = _hc1[17]*_t285 - _t19*_t689 + _t32*_t691 - _t36*_t682 + _t685 + _t686 + _t687;
  const double _t693 = _t460*_t668;
  const double _t694 = _hc1[10]*_t94;
  const double _t695 = _hc1[10]*_t96;
  const double _t696 = _hc1[23]*_t19;
  const double _t697 = _hc0[1]*_hc1[13]*_t31 - _hc1[11]*_t36 - _t696;
  const double _t698 = _hc1[7]*_t285 - _t19*_t691 + _t32*_t697 - _t36*_t684 + _t693 + _t694 + _t695;
  const double _t699 = -_hc1[25]*_t207;
  const double _t700 = _hc1[19]*_t131;
  const double _t701 = _hc1[31]*_t68;
  const double _t702 = _hc1[34]*_t19;
  const double _t703 = _hc1[33]*_t19;
  const double _t704 = _hc0[1]*_hc1[30]*_t31 - _hc1[29]*_t36 - _t703;
  const double _t705 = _hc1[28]*_t68;
  const double _t706 = _hc1[30]*_t19;
  const double _t707 = _hc0[1]*_hc1[24]*_t31 - _hc1[23]*_t36 - _t706;
  const double _t708 = _hc1[20]*_t285 + _hc1[22]*_t94 + _hc1[22]*_t96 - _t19*_t704 + _t32*_t707 - _t36*_t691 + _t705;
  const double _t709 = -_hc1[19]*_t207;
  const double _t710 = _hc1[9]*_t131;
  const double _t711 = _hc1[22]*_t68;
  const double _t712 = _hc1[24]*_t19;
  const double _t713 = 0.3e1*_t122;
  const double _t714 = 0.3e1*_t128;
  const double _t716 = -_hc3[1]*_t715;
  const double _t717 = _hc5[2]*_t41;
  const double _t718 = _hc5[8]*_t47 + _t594;
  const double _t719 = _hc5[11]*_t47 + _t591;
  const double _t720 = -_t19*_t719 + _t593;
  const double _t721 = -_hc5[7]*_t119 + _hc5[7]*_t318 + _t25*_t718 + _t720;
  const double _t722 = _hc5[4]*_t47 + _t601;
  const double _t723 = -_t19*_t718 + _t600;
  const double _t724 = 0.2e1*_t325;
  const double _t726 = _t116*_t117;
  const double _t727 = _hc3[4]*_t215;
  const double _t728 = _t225*_t41;
  const double _t731 = _hc5[6]*_t41;
  const double _t732 = -_t19*(_hc5[13]*_t47 + _t590) + _t589;
  const double _t733 = _t118*_t385;
  const double _t735 = _t117*_t734;
  const double _t736 = _t316*_t73;
  const double _t737 = _hc3[2]*_t73;
  const double _t738 = _t224*_t322 + _t563;
  const double _t739 = _t327*_t385;
  const double _t740 = _t238*_t41;
  const double _t741 = _t117*_t124;
  const double _t742 = _t224*_t331;
  const double _t743 = 0.2e1*_t334;
  const double _t744 = _hc4[19]*_t41;
  const double _t745 = _hc3[1]*_hc4[30]*_t41 - _hc4[29]*_t123 - _t613;
  const double _t746 = -_t19*(_hc3[1]*_hc4[33]*_t41 - _hc4[32]*_t123 - _t612) + _t611;
  const double _t747 = _hc3[1]*_hc4[24]*_t41 - _hc4[23]*_t123 - _t616;
  const double _t748 = -_t19*_t745 + _t615;
  const double _t749 = -_hc4[22]*_t119 + _hc4[22]*_t318 + _t25*_t747 + _t748;
  const double _t750 = _hc4[9]*_t41;
  const double _t751 = _hc3[1]*_hc4[14]*_t41 - _hc4[13]*_t123 - _t623;
  const double _t752 = -_t19*_t747 + _t622;
  const double _t753 = 0.3e1*_t143;
  const double _t754 = 0.3e1*_t136;
  const double _t755 = _hc0[1]*_t715;
  const double _t756 = _hc0[3]*_t342;
  const double _t757 = _hc2[3]*_t345 + _t272;
  const double _t758 = _hc2[8]*_t43 + _t656;
  const double _t759 = _hc2[11]*_t43 + _t653;
  const double _t760 = -_t19*_t759 + _t655;
  const double _t761 = _hc2[7]*_t132 + _hc2[7]*_t133 + _t32*_t758 + _t760;
  const double _t762 = _hc2[4]*_t43 + _t662;
  const double _t763 = -_t19*_t758 + _t661;
  const double _t764 = 0.2e1*_t339;
  const double _t765 = _hc0[2]*_t261*_t341;
  const double _t766 = _hc2[7]*_t345;
  const double _t767 = _t18*(-_t645 - 0.1e1 / 0.6e1*_t766) + _t274;
  const double _t769 = _t130*_t131;
  const double _t770 = _hc0[4]*_hc2[1];
  const double _t772 = 0.2e1*_t344;
  const double _t773 = 0.2e1*_t756;
  const double _t774 = _t269 + _t766;
  const double _t775 = -_t19*(_hc2[13]*_t43 + _t652) + _t651;
  const double _t777 = _t340*_t776;
  const double _t778 = _hc0[2]*_hc2[1];
  const double _t780 = _t630*_t73;
  const double _t781 = _t131*_t734;
  const double _t782 = _t224*_t350 + _t624;
  const double _t783 = _hc1[12]*_t345 + _t374;
  const double _t784 = _hc1[13]*_t43;
  const double _t785 = -_t696 + _t784;
  const double _t786 = _hc1[11]*_t43;
  const double _t787 = -_t683 + _t786;
  const double _t788 = _hc1[10]*_t132;
  const double _t789 = _hc1[23]*_t43;
  const double _t790 = -_t690 + _t789;
  const double _t791 = -_t19*_t790 + _t693;
  const double _t792 = _hc1[10]*_t133 + _t32*_t785 - _t36*_t787 + _t788 + _t791;
  const double _t793 = _hc1[24]*_t43 - _t706;
  const double _t794 = _hc1[30]*_t43 - _t703;
  const double _t795 = -_t19*_t794 + _t705;
  const double _t796 = _hc1[22]*_t132 + _hc1[22]*_t133 + _t32*_t793 - _t36*_t790 + _t795;
  const double _t797 = _hc1[14]*_t43 - _t712;
  const double _t798 = -_t19*_t793 + _t711;
  const double _t799 = _hc1[22]*_t345;
  const double _t800 = _t18*((0.1e1 / 0.36e2)*_hc1[28]*_t17*_t6*_t7 - 0.1e1 / 0.6e1*_t799);
  const double _t801 = _hc1[10]*_t345;
  const double _t802 = _hc1[6]*_t339;
  const double _t803 = _hc1[6]*_t756;
  const double _t804 = _hc1[6]*_t344;
  const double _t805 = _t358 + _t801;
  const double _t806 = _hc1[8]*_t43;
  const double _t807 = _hc1[7]*_t132;
  const double _t808 = _hc1[21]*_t43;
  const double _t809 = -_t681 + _t808;
  const double _t810 = -_t19*_t809 + _t677;
  const double _t811 = _hc1[20]*_t132;
  const double _t812 = _hc1[29]*_t43;
  const double _t813 = -_t688 + _t812;
  const double _t814 = -_t19*_t813 + _t685;
  const double _t815 = _hc1[20]*_t133 + _t32*_t790 - _t36*_t809 + _t811 + _t814;
  const double _t816 = _t131*_t138;
  const double _t817 = _hc0[4]*_hc1[5];
  const double _t818 = _t368 + _t799;
  const double _t819 = -_t19*(_hc1[33]*_t43 - _t702) + _t701;
  const double _t820 = _t356*_t776;
  const double _t821 = _hc0[2]*_hc1[5];
  const double _t822 = _t224*_t372 + _t664;
  const double _t823 = _hc3[1]*_t565;
  const double _t824 = -_hc5[1]*_t823;
  const double _t825 = _hc5[3]*_t155 + _hc5[3]*_t157 + _t47*_t722 + _t723;
  const double _t826 = 0.2e1*_t323;
  const double _t827 = _hc3[2]*_t717;
  const double _t828 = _hc5[7]*_t155 + _hc5[7]*_t157 + _t47*_t718 + _t720;
  const double _t829 = -_t19*_t828 + _t224*_t319 + _t597;
  const double _t830 = _t154*_t316;
  const double _t831 = _t117*_t154;
  const double _t832 = _hc3[3]*_t75;
  const double _t833 = _hc3[4]*_t77;
  const double _t835 = _t387*_t41;
  const double _t837 = _hc3[2]*_t836;
  const double _t838 = 0.2e1*_t319;
  const double _t839 = _hc3[2]*_t731;
  const double _t840 = -_t19*(_hc5[10]*_t155 + _hc5[10]*_t157 + _t47*_t719 + _t732) + _t224*_t320 + _t586;
  const double _t841 = _hc3[2]*_t41;
  const double _t842 = _t219*_t841;
  const double _t843 = _hc3[1]*_hc4[13]*_t41 - _hc4[11]*_t123 - _hc4[23]*_t19;
  const double _t844 = _hc4[10]*_t394 + _hc4[12]*_t155 + _hc4[12]*_t157 - _t123*_t843 + _t47*_t751 + _t752;
  const double _t845 = 0.2e1*_t332;
  const double _t846 = _hc3[2]*_t750;
  const double _t847 = _hc3[1]*_hc4[23]*_t41 - _hc4[21]*_t123 - _hc4[29]*_t19;
  const double _t848 = _hc4[20]*_t394 + _hc4[22]*_t155 + _hc4[22]*_t157 - _t123*_t847 + _t47*_t747 + _t748;
  const double _t849 = -_t19*_t848 + _t224*_t328 + _t619;
  const double _t850 = _hc4[5]*_t156;
  const double _t851 = _t397*_t41;
  const double _t852 = 0.2e1*_t328;
  const double _t853 = _hc3[2]*_t744;
  const double _t854 = _hc3[1]*_hc4[29]*_t41 - _hc4[27]*_t123 - _hc4[32]*_t19;
  const double _t855 = -_t19*(_hc4[26]*_t394 + _hc4[28]*_t155 + _hc4[28]*_t157 - _t123*_t854 + _t47*_t745 + _t746) + _t224*_t329 + _t608;
  const double _t856 = -_hc4[5]*_t823 + _t602;
  const double _t857 = _hc0[1]*_t565;
  const double _t858 = _hc2[1]*_t857;
  const double _t859 = _hc2[3]*_t147 + _hc2[3]*_t149 + _t43*_t762 + _t763;
  const double _t860 = _hc0[3]*_t408;
  const double _t861 = _hc2[2]*_t343;
  const double _t862 = _hc2[7]*_t147 + _hc2[7]*_t149 + _t43*_t758 + _t760;
  const double _t863 = -_t19*_t862 + _t224*_t347 + _t659;
  const double _t865 = _hc0[1]*_t864;
  const double _t866 = _hc2[2]*_t865 + _t345*_t757 + _t405 + _t767;
  const double _t867 = _t146*_t630;
  const double _t868 = _t131*_t146;
  const double _t872 = _hc2[6]*_t343;
  const double _t873 = -_t19*(_hc2[10]*_t147 + _hc2[10]*_t149 + _t43*_t759 + _t775) + _t224*_t348 + _t649;
  const double _t874 = _t219*_t343;
  const double _t875 = _hc1[5]*_t857;
  const double _t876 = _hc1[12]*_t147 + _hc1[12]*_t149 + _t43*_t797 + _t798;
  const double _t877 = _hc1[10]*_t147;
  const double _t878 = _hc1[10]*_t149;
  const double _t879 = _t43*_t785 + _t791 + _t877 + _t878;
  const double _t880 = _hc1[9]*_t343;
  const double _t881 = _hc1[22]*_t147 + _hc1[22]*_t149 + _t43*_t793 + _t795;
  const double _t882 = -_t19*_t881 + _t224*_t369 + _t709;
  const double _t883 = _hc1[9]*_t865 + _t345*_t783 + _t416 + _t800;
  const double _t884 = _hc1[7]*_t147;
  const double _t885 = _hc1[7]*_t149;
  const double _t886 = _t146*_t673;
  const double _t887 = _hc1[6]*_t860;
  const double _t888 = _hc1[6]*_t343;
  const double _t889 = _hc1[20]*_t147;
  const double _t890 = _hc1[20]*_t149;
  const double _t891 = _t43*_t790 + _t814 + _t889 + _t890;
  const double _t892 = -_t19*_t891 + _t224*_t365 + _t670;
  const double _t893 = _hc1[19]*_t343;
  const double _t894 = -_t19*(_hc1[28]*_t147 + _hc1[28]*_t149 + _t43*_t794 + _t819) + _t224*_t370 + _t699;
  const double _t895 = _hc2[2]*_t430 + _hc2[2]*_t432 + _t146*_t861 + _t351*_t433 + _t43*_t859 + _t434*_t757 + _t435*_t861 + _t863;
  const double _t896 = _hc0[1]*_t209;
  const double _t897 = _hc0[1]*_t571;
  const double _t900 = _hc0[1]*_t899;
  const double _t901 = 0.3e1*_t132;
  const double _t903 = 0.3e1*_t860;
  const double _t904 = _hc0[1]*_t577;
  const double _t906 = _t148*_t340;
  const double _t907 = _t130*_t343;
  const double _t909 = -_t134*_t581 - _t19*(_hc2[6]*_t430 + _hc2[6]*_t432 + _t146*_t872 + _t347*_t433 + _t43*_t862 + _t434*_t774 + _t435*_t872 + _t873) + _t413*_t584 + _t624;
  const double _t910 = _hc1[9]*_t430 + _hc1[9]*_t432 + _t146*_t880 + _t375*_t433 + _t43*_t876 + _t434*_t783 + _t435*_t880 + _t882;
  const double _t911 = _hc1[6]*_t430;
  const double _t912 = _hc1[6]*_t432;
  const double _t913 = _t146*_t888;
  const double _t914 = _t435*_t888;
  const double _t915 = _t148*_t356;
  const double _t916 = _t138*_t343;
  const double _t917 = -_t141*_t581 - _t19*(_hc1[19]*_t430 + _hc1[19]*_t432 + _t146*_t893 + _t369*_t433 + _t43*_t881 + _t434*_t818 + _t435*_t893 + _t894) + _t422*_t584 + _t664;
  const double _t918 = _hc5[2]*_t441 + _hc5[2]*_t443 + _t154*_t827 + _t155*_t826 + _t157*_t826 + _t444*_t827 + _t47*_t825 + _t829;
  const double _t919 = _hc3[1]*_t571;
  const double _t920 = _hc3[1]*_t209;
  const double _t921 = _hc3[4]*_t24*_t442;
  const double _t922 = _hc3[1]*_t577;
  const double _t923 = 0.3e1*_t382;
  const double _t925 = 0.3e1*_t116;
  const double _t926 = _hc3[1]*_t899;
  const double _t927 = _t841*_t908;
  const double _t928 = _hc3[2]*_t154;
  const double _t929 = _t577*_t928;
  const double _t930 = _hc3[3]*_t384;
  const double _t931 = -_t120*_t581 - _t19*(_hc5[6]*_t441 + _hc5[6]*_t443 + _t154*_t839 + _t155*_t838 + _t157*_t838 + _t444*_t839 + _t47*_t828 + _t840) + _t390*_t584 + _t563;
  const double _t933 = _hc4[10]*_t157;
  const double _t934 = _hc4[10]*_t155;
  const double _t935 = _hc3[1]*_hc4[11]*_t41 - _hc4[21]*_t19 - _hc4[8]*_t123;
  const double _t936 = _hc4[20]*_t68 + _hc4[7]*_t394 - _t123*_t935 - _t19*_t847 + _t47*_t843 + _t933 + _t934;
  const double _t938 = -_hc4[6]*_t932 + _hc4[9]*_t441 + _hc4[9]*_t443 - _t123*_t936 + _t154*_t846 + _t155*_t845 + _t157*_t845 + _t393*_t937 + _t444*_t846 + _t47*_t844 + _t849;
  const double _t939 = 0.3e1*_t395;
  const double _t940 = 0.3e1*_t124;
  const double _t941 = _hc3[3]*_t850;
  const double _t942 = _hc4[20]*_t157;
  const double _t943 = _hc4[20]*_t155;
  const double _t944 = _hc3[1]*_hc4[21]*_t41 - _hc4[18]*_t123 - _hc4[27]*_t19;
  const double _t945 = _hc4[17]*_t394 + _hc4[26]*_t68 - _t123*_t944 - _t19*_t854 + _t47*_t847 + _t942 + _t943;
  const double _t946 = -_t126*_t581 - _t19*(-_hc4[16]*_t932 + _hc4[19]*_t441 + _hc4[19]*_t443 - _t123*_t945 + _t154*_t853 + _t155*_t852 + _t157*_t852 + _t399*_t937 + _t444*_t853 + _t47*_t848 + _t855) + _t400*_t584;
  const double _t948 = _hc0[1]*_t947;
  const double _t949 = _hc0[2]*(_t146 * _t146);
  const double _t950 = _hc0[4]*(_t42 * _t42 * _t42 * _t42);
  const double _t951 = 0.3e1*_t430;
  const double _t952 = 0.3e1*_t147;
  const double _t953 = 0.3e1*_t149;
  const double _t954 = 0.3e1*_t432;
  const double _t962 = -_hc3[1]*_t947;
  const double _t963 = _hc3[2]*(_t154 * _t154);
  const double _t964 = _hc3[4]*(_t41 * _t41 * _t41 * _t41);
  const double _t965 = _hc3[2]*_t444;
  const double _t966 = _t154*_t965;
  const double _t969 = _t41*_t925;
  const double _t970 = _hc4[6]*_t443;
  const double _t971 = _hc4[6]*_t441;
  const double _t972 = _hc4[6]*_t41;
  const double _t973 = _t965*_t972;
  const double _t974 = _t928*_t972;
  const double _t975 = 0.2e1*_t393;
  const double _t976 = _hc4[7]*_t157;
  const double _t977 = _hc4[7]*_t155;
  const double _t979 = _t41*_t940;
  const double _t981 = -_t171*_t980;
  const double _t984 = _hc1[17]*_t983;
  const double _t985 = _hc1[18]*_t464;
  const double _t986 = _hc1[27]*_t464;
  const double _t987 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[21]*_t11*_t31*_t56 - _hc1[17]*_t463 - _hc1[18]*_t167 - _t986;
  const double _t988 = _hc1[21]*_t464;
  const double _t989 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[11]*_t11*_t31*_t56 - _hc1[7]*_t463 - _hc1[8]*_t167 - _t988;
  const double _t990 = _hc1[26]*_t983;
  const double _t991 = _hc1[32]*_t464;
  const double _t992 = _hc1[29]*_t464;
  const double _t993 = (0.1e1 / 0.2e1)*_hc0[1]*_hc1[23]*_t11*_t31*_t56 - _hc1[20]*_t463 - _hc1[21]*_t167 - _t992;
  const double _t994 = _hc1[20]*_t983;
  const double _t995 = _hc1[23]*_t464;
  const double _t996 = -_hc4[16]*_t176*_t980;
  const double _t997 = _t117*_t476;
  const double _t998 = 0.2e1*_t481;
  const double _t999 = _hc4[26]*_t474;
  const double _t1000 = _hc4[20]*_t508;
  const double _t1001 = _hc4[32]*_t177;
  const double _t1002 = _hc4[29]*_t177;
  const double _t1003 = _hc4[23]*_t478 - _t1002;
  const double _t1004 = _hc4[20]*_t474;
  const double _t1005 = _hc4[10]*_t508;
  const double _t1006 = _hc4[23]*_t177;
  const double _t1007 = 0.2e1*_t493;
  const double _t1008 = 0.2e1*_t136;
  const double _t1010 = _t183*_t801 + _t484;
  const double _t1011 = _t183*_t786 - _t988;
  const double _t1012 = _t2*_t488;
  const double _t1013 = _t183*_t808 - _t986;
  const double _t1014 = -_t1013*_t19 + _t984;
  const double _t1015 = _t183*_t789 - _t992;
  const double _t1016 = -_t19*(_t183*_t812 - _t991) + _t990;
  const double _t1017 = _t183*_t784 - _t995;
  const double _t1018 = -_t1015*_t19 + _t994;
  const double _t1019 = 0.2e1*_t501;
  const double _t1020 = 0.2e1*_t122;
  const double _t1021 = _t508*_t972;
  const double _t1022 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[23]*_t13*_t41*_t61 - _hc4[20]*_t494 - _hc4[21]*_t187 - _t1002;
  const double _t1023 = _t2*_t496;
  const double _t1024 = _t1023*_t176;
  const double _t1025 = -_t19*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[29]*_t13*_t41*_t61 - _hc4[26]*_t494 - _hc4[27]*_t187 - _t1001) + _t999;
  const double _t1026 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[13]*_t13*_t41*_t61 - _hc4[10]*_t494 - _hc4[11]*_t187 - _t1006;
  const double _t1027 = _t1004 - _t1022*_t19;
  const double _t1028 = _t1017*_t43 + _t1018 + _t183*_t877 + _t183*_t878;
  const double _t1030 = -_t19*(_t1015*_t43 + _t1016 + _t183*_t889 + _t183*_t890) + _t224*_t490 + _t981;
  const double _t1031 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[11]*_t13*_t41*_t61 - _hc4[21]*_t177 - _hc4[7]*_t494 - _hc4[8]*_t187;
  const double _t1033 = _hc4[6]*_t1032 + _hc4[7]*_t505 + _t1026*_t47 + _t1027 - _t1031*_t123 - _t393*_t494 + _t508*_t933 + _t508*_t934;
  const double _t1034 = 0.2e1*_t495;
  const double _t1035 = (0.1e1 / 0.2e1)*_hc3[1]*_hc4[21]*_t13*_t41*_t61 - _hc4[17]*_t494 - _hc4[18]*_t187 - _hc4[27]*_t177;
  const double _t1036 = -_t19*(_hc4[16]*_t1032 + _hc4[17]*_t505 + _t1022*_t47 + _t1025 - _t1035*_t123 - _t399*_t494 + _t508*_t942 + _t508*_t943) + _t224*_t498 + _t996;
  const double _t1040 = -0.1e1 / 0.24e2*_hc1[20]*_t11*_t17*_t191*_t6*_t7 + _hc1[21]*_t1039;
  const double _t1041 = _hc1[7]*_t32;
  const double _t1042 = -0.1e1 / 0.24e2*_hc1[17]*_t11*_t17*_t191*_t6*_t7 + _hc1[18]*_t1039;
  const double _t1044 = -0.1e1 / 0.24e2*_hc1[26]*_t11*_t17*_t191*_t6*_t7 + _hc1[27]*_t1039;
  const double _t1047 = _hc1[16]*_t1045*_t1046 - 0.1e1 / 0.18e2*_hc1[17]*_t194*_t195*_t6*_t66*_t7;
  const double _t1048 = _t524*_t525;
  const double _t1049 = -0.1e1 / 0.24e2*_hc4[20]*_t13*_t17*_t197*_t6*_t7 + _hc4[21]*_t528;
  const double _t1050 = -0.1e1 / 0.24e2*_hc4[26]*_t13*_t17*_t197*_t6*_t7 + _hc4[27]*_t528;
  const double _t1051 = (0.1e1 / 0.4e1)*_t526;
  const double _t1052 = _hc4[16]*_t1046*_t525;
  const double _t1053 = -0.1e1 / 0.18e2*_hc4[17]*_t200*_t201*_t6*_t66*_t7 + _t1052;
  const double _t1054 = (0.1e1 / 0.4e1)*_hc0[1]*_hc1[11]*_t194*_t195*_t42 - _t1040 - _t359*_t532;
  const double _t1055 = _t1047 + _t19*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[21]*_t194*_t195*_t42 - _t1044 - _t364*_t532);
  const double _t1056 = (0.1e1 / 0.2e1)*_t1023;
  const double _t1059 = _t19*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[21]*_t200*_t201*_t41 + (0.1e1 / 0.3e1)*_hc4[16]*_t197*_t50 - _hc4[17]*_t1057 - _hc4[18]*_t1058 - _hc4[20]*_t47*_t538 - _t1050);
  const double _t1060 = (0.1e1 / 0.4e1)*_hc3[1]*_hc4[11]*_t200*_t201*_t41 - _hc4[10]*_t47*_t538 + (0.1e1 / 0.3e1)*_hc4[6]*_t197*_t50 - _hc4[7]*_t1057 - _hc4[8]*_t1058 - _t1049;
  const double _t1061 = _hc4[7]*_t47;
  const double _t1062 = _t11*_t543;
  const double _t1063 = _t195*_t545;
  const double _t1064 = _hc1[3]*_t549;
  const double _t1066 = _hc1[16]*_t1065*_t11*_t541;
  const double _t1068 = _hc1[18]*_t1067*_t548;
  const double _t1070 = _t13*_t553;
  const double _t1071 = _t201*_t555;
  const double _t1072 = _hc4[3]*_t559;
  const double _t1073 = _hc4[16]*_t1065*_t13*_t551;
  const double _t1074 = _hc4[18]*_t1067*_t558;
  const double d4F_dna4 = 0.4e1*_t250 + _t3*(my_piecewise3(_t14, 0, _hc1[0]*(_hc2[1]*_t625 + _hc2[1]*_t626 + _hc2[1]*_t627 + _hc2[1]*_t631 + _t100*_t640 - _t19*(_hc2[6]*_t255 + _hc2[6]*_t257 - _t19*(_hc2[10]*_t94 + _hc2[10]*_t96 - _t19*(_hc2[13]*_t32 + _t652) + _t32*_t654 + _t651) + _t220*_t650 + _t224*_t268 + _t264*(_t269 + _t646) + _t265*_t270 + _t32*_t658 + _t649 + _t650*_t74) + _t220*_t642 + _t258*_t628 + _t258*_t629 - _t259*_t580 + _t263*_t639 + _t271*_t584 + _t276*_t648 + _t32*(_hc2[2]*_t255 + _hc2[2]*_t257 - _t19*_t658 + _t220*_t660 + _t224*_t270 + _t264*_t644 + _t265*_t273 + _t32*(_hc2[3]*_t94 + _hc2[3]*_t96 - _t19*_t657 + _t32*(_hc2[4]*_t32 + _t662) + _t661) + _t659 + _t660*_t74) + _t624 + _t633*_t634 + _t634*_t636 + _t634*_t638 + _t642*_t74 + _t647*(_hc2[2]*_t643 + _t18*(-_t645 - 0.1e1 / 0.6e1*_t646) + _t262*_t644 + _t275)) + _hc2[0]*(_hc1[5]*_t625 + _hc1[5]*_t626 + _hc1[5]*_t627 + _hc1[5]*_t631 + (0.28e2 / 0.3e1)*_t10*_t103*_t296 + (0.3640e4 / 0.81e2)*_t102*_t663 - _t109*_t581 + _t112*_t640 - _t19*(-_hc1[16]*_t669 + _hc1[19]*_t255 + _hc1[19]*_t257 - _t19*(_hc1[26]*_t285 + _hc1[28]*_t94 + _hc1[28]*_t96 - _t19*(_hc0[1]*_hc1[33]*_t31 - _hc1[32]*_t36 - _t702) + _t32*_t704 - _t36*_t689 + _t701) + _t220*_t700 + _t224*_t299 + _t264*(_hc0[1]*_hc1[22]*_t261 - _t301) + _t265*_t302 + _t292*_t676 + _t32*_t708 - _t36*_t692 + _t699 + _t700*_t74) + _t220*_t666 - 0.280e3 / 0.9e1*_t278*_t282 + _t281*_t628 + _t281*_t629 + _t284*_t639 + _t303*_t584 + _t309*_t648 + _t32*(-_hc1[6]*_t669 + _hc1[9]*_t255 + _hc1[9]*_t257 - _t19*_t708 + _t220*_t710 + _t224*_t302 + _t264*_t667 + _t265*_t306 + _t295*_t676 + _t32*(_hc1[10]*_t285 + _hc1[12]*_t94 + _hc1[12]*_t96 - _t19*_t707 + _t32*(_hc0[1]*_hc1[14]*_t31 - _hc1[13]*_t36 - _t712) - _t36*_t697 + _t711) - _t36*_t698 + _t709 + _t710*_t74) - _t36*(-_hc1[2]*_t669 - _t19*_t692 + _t224*_t292 + _t264*(_hc0[1]*_hc1[10]*_t261 - _t294) + _t265*_t295 + _t290*_t676 + _t32*_t698 - _t36*(_hc1[3]*_t285 - _t19*_t682 + _t32*_t684 - _t36*(_hc0[1]*_hc1[8]*_t31 - _hc1[4]*_t36 - _t680) + _t677 + _t678 + _t679) + _t670 + _t671 + _t672 + _t674 + _t675) + _t633*_t665 + _t636*_t665 + _t638*_t665 + _t647*(_hc1[9]*_t643 + _t18*(-0.1e1 / 0.6e1*_hc1[22]*_t262 + (0.1e1 / 0.36e2)*_hc1[28]*_t18 + _t35*_t668) + _t262*_t667 + _t308 + _t35*(-0.4e1 / 0.3e1*_hc1[10]*_t262 + (0.16e2 / 0.9e1)*_hc1[7]*_t35 + _t18*_t668)) + _t664 + _t666*_t74) + 0.6e1*_t101*_t113 + 0.4e1*_t277*_t38 + 0.4e1*_t310*_t33) + my_piecewise3(_t15, 0, _hc4[0]*(_hc5[1]*_t567 + _hc5[1]*_t568 + _hc5[1]*_t569 - _t19*(_hc5[6]*_t214 + _hc5[6]*_t216 - _t19*(_hc5[10]*_t76 + _hc5[10]*_t78 - _t19*(_hc5[13]*_t25 + _t590) + _t25*_t592 + _t589) + _t221*_t587 + _t224*_t228 + _t25*_t596 + _t586 + _t587*_t75 + _t588*_t76 + _t588*_t78) + _t214*_t582 + _t216*_t582 + _t221*_t583 + _t222*_t573 + _t222*_t574 + _t231*_t584 + _t25*(_hc5[2]*_t214 + _hc5[2]*_t216 - _t19*_t596 + _t221*_t598 + _t224*_t230 + _t25*(_hc5[3]*_t76 + _hc5[3]*_t78 - _t19*_t595 + _t25*(_hc5[4]*_t25 + _t601) + _t600) + _t597 + _t598*_t75 + _t599*_t76 + _t599*_t78) + _t316*_t575 + _t317*_t575 + _t563 + _t578*_t579 + _t579*_t75 - _t581*_t80 + _t583*_t75 + _t585*_t76 + _t585*_t78) + _hc5[0]*(_hc4[5]*_t567 + _hc4[5]*_t568 + _hc4[5]*_t569 + _t125*_t573 + _t125*_t574 - _t19*(_hc4[19]*_t214 + _hc4[19]*_t216 - _t19*(_hc4[28]*_t76 + _hc4[28]*_t78 - _t19*(_hc4[33]*_t25 - _t612) + _t25*_t614 + _t611) + _t221*_t609 + _t224*_t241 + _t25*_t618 + _t608 + _t609*_t75 + _t610*_t76 + _t610*_t78) + _t214*_t605 + _t216*_t605 + _t221*_t606 + _t244*_t584 + _t25*(_hc4[9]*_t214 + _hc4[9]*_t216 - _t19*_t618 + _t221*_t620 + _t224*_t243 + _t25*(_hc4[12]*_t76 + _hc4[12]*_t78 - _t19*_t617 + _t25*(_hc4[14]*_t25 - _t623) + _t622) + _t619 + _t620*_t75 + _t621*_t76 + _t621*_t78) + _t316*_t603 + _t317*_t603 + _t578*_t604 - _t581*_t86 + _t602 + _t604*_t75 + _t606*_t75 + _t607*_t76 + _t607*_t78) + 0.4e1*_t236*_t28 + 0.4e1*_t249*_t26 + 0.6e1*_t83*_t89)) + 0.4e1*_t311;
  const double d4F_dna3_dnb = _t3*(my_piecewise3(_t14, 0, _hc1[0]*(_hc2[1]*_t755 + _hc2[1]*_t780 + _t100*_t764 + _t100*_t772 + _t100*_t781 + _t130*_t255 + _t132*_t276 + _t133*_t276 - _t134*_t207 - _t19*(_hc2[6]*_t339 + _hc2[6]*_t344 + _hc2[6]*_t756 + _t132*_t270 + _t133*_t270 - _t19*(_hc2[10]*_t132 + _hc2[10]*_t133 + _t32*_t759 + _t775) + _t219*_t650 + _t268*_t68 + _t32*_t761 + _t347*_t94 + _t348*_t68 + _t649 + _t774*_t96) + _t220*_t769 + _t220*_t777 + _t254*_t412 + _t257*_t346 + _t258*_t338 + _t258*_t768 - _t259*_t729 + _t263*_t773 + _t264*(_hc2[2]*_t765 + _t262*_t757 + _t352 + _t767) + _t265*_t354 + _t271*_t68 + _t32*(_hc2[2]*_t339 + _hc2[2]*_t344 + _hc2[2]*_t756 + _t132*_t273 + _t133*_t273 - _t19*_t761 + _t219*_t660 + _t270*_t68 + _t32*(_hc2[3]*_t132 + _hc2[3]*_t133 + _t32*_t762 + _t763) + _t347*_t68 + _t351*_t94 + _t659 + _t757*_t96) + _t577*_t634 + _t74*_t769 + _t74*_t777 + _t770*_t771 + _t778*_t779 + _t782) + _hc2[0]*(_hc1[5]*_t755 + _hc1[5]*_t780 - _t109*_t730 + _t112*_t764 + _t112*_t772 + _t112*_t781 + _t132*_t309 + _t133*_t309 + _t138*_t255 - _t140*_t669 - _t141*_t207 - _t19*(_hc1[19]*_t339 + _hc1[19]*_t344 + _hc1[19]*_t756 + _t132*_t302 + _t133*_t302 - _t19*(_hc1[28]*_t132 + _hc1[28]*_t133 + _t32*_t794 - _t36*_t813 + _t819) + _t219*_t700 + _t285*_t365 + _t299*_t68 + _t32*_t796 - _t36*_t815 + _t369*_t94 + _t370*_t68 + _t699 + _t818*_t96) + _t220*_t816 + _t220*_t820 + _t254*_t421 + _t257*_t357 + _t264*(_hc1[9]*_t765 + _t262*_t783 + _t35*((0.2e1 / 0.9e1)*_hc1[20]*_t17*_t6*_t7 - 0.4e1 / 0.3e1*_t801) + _t376 + _t800) + _t265*_t377 + _t281*_t338 + _t281*_t768 + _t284*_t773 + _t303*_t68 + _t32*(_hc1[9]*_t339 + _hc1[9]*_t344 + _hc1[9]*_t756 + _t132*_t306 + _t133*_t306 - _t19*_t796 + _t219*_t710 + _t285*_t360 + _t302*_t68 + _t32*(_hc1[12]*_t132 + _hc1[12]*_t133 + _t32*_t797 - _t36*_t785 + _t798) - _t36*_t792 + _t369*_t68 + _t375*_t94 + _t709 + _t783*_t96) - _t36*(_t132*_t295 + _t133*_t295 - _t19*_t815 + _t219*_t673 + _t285*_t362 + _t292*_t68 + _t32*_t792 - _t36*(_hc1[7]*_t133 + _t32*_t787 - _t36*(-_t680 + _t806) + _t807 + _t810) + _t360*_t94 + _t365*_t68 + _t670 + _t802 + _t803 + _t804 + _t805*_t96) + _t367*_t676 + _t577*_t665 + _t74*_t816 + _t74*_t820 + _t771*_t817 + _t779*_t821 + _t822) + _t101*_t753 + _t113*_t754 + _t251*_t355 + _t252*_t378 + _t277*_t45 + _t310*_t44) + my_piecewise3(_t15, 0, _hc4[0]*(_hc5[1]*_t716 - _hc5[1]*_t736 + _t116*_t214 + _t116*_t216 + _t118*_t727 - _t119*_t235 - _t120*_t207 - _t19*(_hc5[6]*_t315 - _t119*_t230 - _t19*(-_hc5[10]*_t119 + _hc5[10]*_t318 + _t25*_t719 + _t732) - _t219*_t587 + _t228*_t68 + _t230*_t318 + _t25*_t721 + _t316*_t731 + _t317*_t731 + _t319*_t76 + _t319*_t78 + _t320*_t68 + _t586) + _t213*_t389 + _t221*_t726 + _t221*_t733 + _t222*_t314 + _t222*_t725 + _t225*_t315 + _t231*_t68 + _t235*_t318 + _t25*(_hc5[2]*_t315 - _t119*_t234 - _t19*_t721 - _t219*_t598 + _t230*_t68 + _t234*_t318 + _t25*(-_hc5[3]*_t119 + _hc5[3]*_t318 + _t25*_t722 + _t723) + _t316*_t717 + _t317*_t717 + _t319*_t68 + _t323*_t76 + _t323*_t78 + _t597) + _t316*_t728 + _t317*_t728 - _t575*_t737 - _t577*_t579 + _t724*_t76 + _t724*_t78 + _t726*_t75 - _t730*_t80 + _t733*_t75 - _t735*_t82 + _t738) + _hc5[0]*(_hc4[5]*_t716 - _hc4[5]*_t736 - _t119*_t248 + _t124*_t214 + _t124*_t216 + _t125*_t314 + _t125*_t725 - _t126*_t207 - _t19*(_hc4[19]*_t315 - _t119*_t243 - _t19*(-_hc4[28]*_t119 + _hc4[28]*_t318 + _t25*_t745 + _t746) - _t219*_t609 + _t241*_t68 + _t243*_t318 + _t25*_t749 + _t316*_t744 + _t317*_t744 + _t328*_t76 + _t328*_t78 + _t329*_t68 + _t608) + _t213*_t398 + _t221*_t739 + _t221*_t741 + _t238*_t315 + _t244*_t68 + _t248*_t318 + _t25*(_hc4[9]*_t315 - _t119*_t247 - _t19*_t749 - _t219*_t620 + _t243*_t68 + _t247*_t318 + _t25*(-_hc4[12]*_t119 + _hc4[12]*_t318 + _t25*_t751 + _t752) + _t316*_t750 + _t317*_t750 + _t328*_t68 + _t332*_t76 + _t332*_t78 + _t619) + _t316*_t740 + _t317*_t740 + _t327*_t727 - _t577*_t604 + _t602 - _t603*_t737 - _t730*_t86 - _t735*_t88 + _t739*_t75 + _t741*_t75 + _t742 + _t743*_t76 + _t743*_t78) + _t203*_t326 + _t204*_t335 + _t236*_t52 + _t249*_t48 + _t713*_t89 + _t714*_t83)) + _t312 + 0.3e1*_t336 + 0.3e1*_t379;
  const double d4F_dna2_dnb2 = _t3*(my_piecewise3(_t14, 0, _hc1[0]*(_hc2[1]*_t867 - _t100*_t407 - _t100*_t409 + _t100*_t868 + _t100*_t874 + _t130*_t764 + _t130*_t772 - _t134*_t730 - _t19*(-_hc2[6]*_t407 - _hc2[6]*_t409 + _hc2[6]*_t860 + _t146*_t650 + _t219*_t872 + _t32*_t862 + _t347*_t410 + _t347*_t411 + _t873) - _t206*_t259 - _t218*_t258 - _t258*_t572 + _t263*_t860 + _t32*(-_hc2[2]*_t407 - _hc2[2]*_t409 + _hc2[2]*_t860 + _t146*_t660 + _t219*_t861 + _t32*_t859 + _t351*_t410 + _t351*_t411 + _t863) + _t340*_t869 + _t346*_t773 + _t354*_t410 + _t354*_t411 + _t406*_t94 + _t412*_t871 + _t413*_t68 + _t634*_t864 + _t734*_t769 + _t734*_t777 + _t770*_t870 + _t778*_t836 + _t782 + _t858 + _t866*_t96) + _hc2[0]*(_hc1[5]*_t867 - _t109*_t207 - _t112*_t407 - _t112*_t409 + _t112*_t868 + _t112*_t874 + _t138*_t764 + _t138*_t772 - _t141*_t730 - _t19*(-_hc1[19]*_t407 - _hc1[19]*_t409 + _hc1[19]*_t860 + _t146*_t700 + _t219*_t893 + _t32*_t881 - _t36*_t891 + _t369*_t410 + _t369*_t411 + _t894) - _t218*_t281 - _t281*_t572 + _t284*_t860 + _t285*_t420 + _t32*(-_hc1[9]*_t407 - _hc1[9]*_t409 + _hc1[9]*_t860 + _t146*_t710 + _t219*_t880 + _t32*_t876 - _t36*_t879 + _t375*_t410 + _t375*_t411 + _t882) + _t356*_t869 + _t357*_t773 - _t36*(-_hc1[6]*_t407 - _hc1[6]*_t409 + _t219*_t888 + _t32*_t879 - _t36*(_t43*_t787 + _t810 + _t884 + _t885) + _t360*_t410 + _t360*_t411 + _t886 + _t887 + _t892) + _t377*_t410 + _t377*_t411 + _t417*_t94 + _t421*_t871 + _t422*_t68 + _t665*_t864 + _t734*_t816 + _t734*_t820 + _t817*_t870 + _t821*_t836 + _t822 + _t875 + _t883*_t96) + _t101*_t151 + _t113*_t150 + 0.4e1*_t136*_t143 + _t145*_t355 + _t337*_t415 + _t378*_t404 + _t424*_t91) + my_piecewise3(_t15, 0, _hc4[0]*(_hc5[1]*_t830 + _hc5[1]*_t837 - _t120*_t730 + _t154*_t579 - _t19*(_hc5[6]*_t383 + _hc5[6]*_t388 + _hc5[6]*_t396 + _t154*_t587 - _t219*_t839 + _t25*_t828 + _t318*_t838 - _t319*_t386 + _t840) - _t207*_t80 + _t218*_t222 + _t222*_t572 + _t25*(_hc5[2]*_t383 + _hc5[2]*_t388 + _hc5[2]*_t396 + _t154*_t598 - _t219*_t827 + _t25*_t825 + _t318*_t826 - _t323*_t386 + _t829) + _t315*_t387 + _t316*_t835 + _t317*_t835 + _t318*_t724 - _t325*_t386 + _t382*_t76 + _t382*_t78 + _t383*_t82 + _t384*_t832 + _t384*_t833 + _t388*_t82 + _t389*_t834 + _t390*_t68 + _t396*_t82 - _t726*_t734 - _t733*_t734 + _t738 + _t82*_t831 - _t82*_t842 + _t824) + _hc5[0]*(_hc4[5]*_t830 + _hc4[5]*_t837 + _t125*_t218 + _t125*_t572 - _t126*_t730 + _t154*_t604 - _t19*(_hc4[19]*_t383 + _hc4[19]*_t388 + _hc4[19]*_t396 + _t154*_t609 - _t219*_t853 + _t25*_t848 + _t318*_t852 - _t328*_t386 + _t855) - _t207*_t86 + _t25*(_hc4[9]*_t383 + _hc4[9]*_t388 + _hc4[9]*_t396 + _t154*_t620 - _t219*_t846 + _t25*_t844 + _t318*_t845 - _t332*_t386 + _t849) + _t315*_t397 + _t316*_t851 + _t317*_t851 + _t318*_t743 - _t334*_t386 + _t383*_t88 + _t388*_t88 + _t395*_t76 + _t395*_t78 + _t396*_t88 + _t398*_t834 + _t400*_t68 - _t734*_t739 - _t734*_t741 + _t742 + _t831*_t88 + _t832*_t850 + _t833*_t850 - _t842*_t88 + _t856) + 0.4e1*_t122*_t128 + _t153*_t335 + _t158*_t89 + _t162*_t83 + _t313*_t402 + _t326*_t381 + _t392*_t65)) + 0.2e1*_t336 + 0.2e1*_t379 + 0.2e1*_t403 + 0.2e1*_t425;
  const double d4F_dna_dnb3 = _t3*(my_piecewise3(_t14, 0, _hc1[0]*(_hc2[1]*_t897 - _t130*_t896 - _t130*_t900 + _t146*_t777 - _t209*_t412 + _t258*_t429 + _t32*_t895 + _t346*_t903 + _t406*_t901 + _t406*_t904 - _t412*_t899 + _t435*_t777 + _t577*_t906 + _t769*_t902 + _t770*_t898 + _t778*_t905 + _t858 + _t907*_t908 + _t909) + _hc2[0]*(_hc1[5]*_t897 - _t138*_t896 - _t138*_t900 + _t146*_t820 - _t209*_t421 + _t281*_t429 + _t32*_t910 + _t357*_t903 - _t36*(_t360*_t433 + _t43*_t879 + _t434*_t805 + _t892 + _t911 + _t912 + _t913 + _t914) + _t417*_t901 + _t417*_t904 - _t421*_t899 + _t435*_t820 + _t577*_t915 + _t816*_t902 + _t817*_t898 + _t821*_t905 + _t875 + _t908*_t916 + _t917) + _t150*_t753 + _t151*_t754 + _t33*_t437 + _t38*_t436 + _t415*_t426 + _t424*_t427) + my_piecewise3(_t15, 0, _hc4[0]*(-_hc5[1]*_t919 + _hc5[1]*_t921 - _hc5[1]*_t929 + _t116*_t920 + _t116*_t926 - _t116*_t927 + _t154*_t733 + _t209*_t389 + _t222*_t428 + _t25*_t918 + _t318*_t923 - _t382*_t922 + _t389*_t899 + _t396*_t925 + _t444*_t733 - _t577*_t930 + _t726*_t924 + _t824 + _t931) + _hc5[0]*(-_hc4[5]*_t919 + _hc4[5]*_t921 - _hc4[5]*_t929 + _t124*_t920 + _t124*_t926 - _t124*_t927 + _t125*_t428 + _t154*_t739 + _t209*_t398 + _t25*_t938 + _t318*_t939 - _t395*_t922 + _t396*_t940 + _t398*_t899 + _t444*_t739 - _t577*_t941 + _t741*_t924 + _t856 + _t946) + _t158*_t714 + _t162*_t713 + _t26*_t454 + _t28*_t445 + _t392*_t439 + _t402*_t440)) + 0.3e1*_t403 + 0.3e1*_t425 + _t456;
  const double d4F_dnb4 = _t3*(my_piecewise3(_t14, 0, _hc1[0]*(_hc2[1]*_t948 + _hc2[1]*_t949 + _hc2[1]*_t950 + _t130*_t951 + _t346*_t954 + _t406*_t952 + _t412*_t956 + _t412*_t960 + _t43*_t895 + _t778*_t957 + _t864*_t906 + _t866*_t953 + _t902*_t907 + _t906*_t958 + _t906*_t959 + _t907*_t961 + _t909) + _hc2[0]*(_hc1[5]*_t948 + _hc1[5]*_t949 + _hc1[5]*_t950 + _t138*_t951 + _t357*_t954 + _t417*_t952 + _t421*_t956 + _t421*_t960 + _t43*_t910 + _t821*_t957 + _t864*_t915 + _t883*_t953 + _t902*_t916 + _t915*_t958 + _t915*_t959 + _t916*_t961 + _t917) + 0.6e1*_t150*_t151 + 0.4e1*_t436*_t45 + 0.4e1*_t437*_t44) + my_piecewise3(_t15, 0, _hc4[0]*(_hc5[1]*_t962 + _hc5[1]*_t963 + _hc5[1]*_t964 + _hc5[1]*_t966 + _t154*_t930 + _t155*_t923 + _t157*_t923 + _t389*_t955 + _t389*_t968 + _t441*_t925 + _t443*_t925 + _t444*_t930 + _t47*_t918 + _t928*_t969 + _t930*_t967 + _t931 + _t965*_t969) + _hc5[0]*(_hc4[5]*_t962 + _hc4[5]*_t963 + _hc4[5]*_t964 + _hc4[5]*_t966 + (0.28e2 / 0.3e1)*_t12*_t160*_t451 - _t123*(-_hc4[16]*_t207 - _hc4[2]*_t932 - _t123*(_hc4[17]*_t68 + _hc4[3]*_t394 - _t123*(_hc3[1]*_hc4[8]*_t41 - _hc4[18]*_t19 - _hc4[4]*_t123) - _t19*_t944 + _t47*_t935 + _t976 + _t977) + _t155*_t975 + _t157*_t975 - _t19*_t945 + _t224*_t399 + _t450*_t937 + _t47*_t936 + _t970 + _t971 + _t973 + _t974) + _t154*_t941 + _t155*_t939 + _t157*_t939 + _t398*_t955 + _t398*_t968 + _t441*_t940 + _t443*_t940 + _t444*_t941 - 0.280e3 / 0.9e1*_t446*_t452 + _t47*_t938 + (0.3640e4 / 0.81e2)*_t49*_t978 + _t602 + _t928*_t979 + _t941*_t967 + _t946 + _t965*_t979) + 0.6e1*_t158*_t162 + 0.4e1*_t445*_t52 + 0.4e1*_t454*_t48)) + 0.4e1*_t438 + 0.4e1*_t455;
  const double d4F_dna3_dgaa = _t3*my_piecewise3(_t14, 0, _hc2[0]*(-0.140e3 / 0.27e2*_hc1[2]/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t104*_t107*_t56 + _t183*_t671 + _t183*_t672 + _t183*_t674 + _t183*_t675 - _t19*(_hc1[16]*_t982 + _hc1[17]*_t458 + _t183*_t686 + _t183*_t687 - _t19*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[29]*_t11*_t31*_t56 - _hc1[26]*_t463 - _hc1[27]*_t167 - _t991) - _t292*_t463 + _t32*_t993 - _t36*_t987 + _t990) + _t224*_t468 + _t264*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[10]*_t11*_t261*_t56 - _t470) + _t265*_t471 - 0.140e3 / 0.27e2*_t278*_t57 - _t296*_t463 + _t32*(_hc1[6]*_t982 + _hc1[7]*_t458 + _t183*_t694 + _t183*_t695 - _t19*_t993 - _t295*_t463 + _t32*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[13]*_t11*_t31*_t56 - _hc1[10]*_t463 - _hc1[11]*_t167 - _t995) - _t36*_t989 + _t994) - _t36*(_hc1[2]*_t982 + _hc1[3]*_t458 + _t183*_t678 + _t183*_t679 - _t19*_t987 - _t290*_t463 + _t32*_t989 - _t36*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[8]*_t11*_t31*_t56 - _hc1[3]*_t463 - _hc1[4]*_t167 - _t985) + _t984) + _t466*_t676 + _t981) + 0.3e1*_t101*_t173 + _t165*_t277 + _t252*_t472) + 0.3e1*_t473;
  const double d4F_dna3_dgbb = _t3*my_piecewise3(_t15, 0, _hc5[0]*(-_t19*(_t1000*_t76 + _t1000*_t78 + _t1003*_t25 - _t19*(_hc4[29]*_t478 - _t1001) + _t999) + _t214*_t476 + _t216*_t476 + _t221*_t997 + _t224*_t479 + _t25*(-_t1003*_t19 + _t1004 + _t1005*_t76 + _t1005*_t78 + _t25*(_hc4[13]*_t478 - _t1006)) + _t75*_t997 + _t76*_t998 + _t78*_t998 + _t996) + _t175*_t236 + 0.3e1*_t181*_t83 + _t204*_t482) + 0.3e1*_t483;
  const double d4F_dna2_dnb_dgaa = _t1007 + _t3*my_piecewise3(_t14, 0, _hc2[0]*(_t1009*_t673 + _t1010*_t96 + _t132*_t471 + _t133*_t471 + _t140*_t982 + _t183*_t802 + _t183*_t803 + _t183*_t804 - _t19*(_hc1[20]*_t1012 - _t1013*_t36 + _t1015*_t32 + _t1016 + _t183*_t811 - _t365*_t463) + _t285*_t486 + _t32*(_hc1[10]*_t1012 - _t1011*_t36 + _t1017*_t32 + _t1018 + _t183*_t788 - _t360*_t463) - _t36*(_hc1[7]*_t1012 + _t1011*_t32 + _t1014 + _t183*_t807 - _t36*(_t183*_t806 - _t985) - _t362*_t463) - _t367*_t463 + _t468*_t68 + _t485*_t94 + _t490*_t68 + _t981) + _t1008*_t173 + _t101*_t184 + _t165*_t355 + _t44*_t472 + _t492*_t91) + _t473;
  const double d4F_dna2_dnb_dgbb = _t1019 + _t3*my_piecewise3(_t15, 0, _hc5[0]*(_t1021*_t316 + _t1021*_t317 - _t117*_t179*_t73 - _t119*_t481 - _t19*(-_hc4[20]*_t1024 + _t1000*_t318 + _t1022*_t25 + _t1025) + _t25*(-_hc4[10]*_t1024 + _t1005*_t318 + _t1026*_t25 + _t1027) + _t315*_t476 + _t318*_t481 + _t479*_t68 + _t495*_t76 + _t495*_t78 + _t498*_t68 + _t996) + _t1020*_t181 + _t175*_t326 + _t189*_t83 + _t313*_t500 + _t48*_t482) + _t483;
  const double d4F_dna_dnb2_dgaa = _t1007 + _t3*my_piecewise3(_t14, 0, _hc2[0]*(-_hc0[1]*_hc1[6]*_t1029*_t170 + _t1009*_t888 + _t1028*_t32 + _t1030 + _t183*_t886 + _t183*_t887 - _t36*(_t1011*_t43 + _t1014 + _t183*_t884 + _t183*_t885) + _t410*_t485 + _t411*_t485 - _t420*_t463 - _t489) + _t1008*_t184 + _t150*_t173 + _t165*_t415 + _t33*_t502 + _t404*_t492) + _t503;
  const double d4F_dna_dnb2_dgbb = _t1019 + _t3*my_piecewise3(_t15, 0, _hc5[0]*(_hc3[1]*_t1029*_t179 + _t1033*_t25 + _t1034*_t318 + _t1036 - _t176*_t737*_t972 - _t386*_t495 + _t396*_t476 + _t476*_t831 + _t497) + _t1020*_t189 + _t153*_t500 + _t158*_t181 + _t175*_t392 + _t26*_t509) + _t510;
  const double d4F_dnb3_dgaa = _t3*my_piecewise3(_t14, 0, _hc2[0]*(_t1010*_t434 + _t1028*_t43 + _t1030 + _t183*_t911 + _t183*_t912 + _t183*_t913 + _t183*_t914 + _t433*_t485) + 0.3e1*_t150*_t184 + _t165*_t436 + _t427*_t502) + 0.3e1*_t503;
  const double d4F_dnb3_dgbb = _t3*my_piecewise3(_t15, 0, _hc5[0]*(-0.140e3 / 0.27e2*_hc4[2]/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t1033*_t47 + _t1034*_t155 + _t1034*_t157 + _t1036 - _t123*(_hc4[17]*_t474 + _hc4[2]*_t1032 + _hc4[3]*_t505 + _t1031*_t47 - _t1035*_t19 - _t123*((0.1e1 / 0.2e1)*_hc3[1]*_hc4[8]*_t13*_t41*_t61 - _hc4[18]*_t177 - _hc4[3]*_t494 - _hc4[4]*_t187) - _t450*_t494 + _t508*_t976 + _t508*_t977) + _t159*_t161*_t61 - 0.140e3 / 0.27e2*_t446*_t62 - _t451*_t494 + _t506*_t937 + _t508*_t970 + _t508*_t971 + _t508*_t973 + _t508*_t974) + 0.3e1*_t158*_t189 + _t175*_t445 + _t440*_t509) + 0.3e1*_t510;
  const double d4F_dna2_dgaa2 = _t3*my_piecewise3(_t14, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[7]*_t194*_t195*_t74 + _hc0[1]*_t31*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[11]*_t194*_t195*_t31 - _hc1[10]*_t32*_t532 + (0.1e1 / 0.3e1)*_hc1[6]*_t191*_t34 - _hc1[7]*_t1037 - _hc1[8]*_t1038 - _t1040) + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[7]*_t194*_t195*_t95 + (0.7e1 / 0.9e1)*_hc1[2]*_t194*_t457 + (0.7e1 / 0.9e1)*_hc1[3]*_t56/pow(na, 0.6e1) - 0.7e1 / 0.9e1*_t103*_t192 - _t1043*_t466 - _t1047 + (0.1e1 / 0.3e1)*_t107*_t191*_t34 - _t19*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[21]*_t194*_t195*_t31 + (0.1e1 / 0.3e1)*_hc1[16]*_t191*_t34 - _hc1[17]*_t1037 - _hc1[18]*_t1038 - _hc1[20]*_t32*_t532 - _t1044) - _t287*_t532 - _t288*_t532 - _t36*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[8]*_t194*_t195*_t31 + (0.1e1 / 0.3e1)*_hc1[2]*_t191*_t34 - _hc1[4]*_t1038 - _t1041*_t532 - _t1042 - _t513*_t514)) - _t101*_t511 + _t101*_t512 + _t520*_t91) + 0.2e1*_t521;
  const double d4F_dna2_dgbb2 = _t3*my_piecewise3(_t15, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[7]*_t200*_t201*_t75 + _hc3[1]*_t24*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[11]*_t200*_t201*_t24 - _hc4[10]*_t1048 - _t1049) + (0.1e1 / 0.4e1)*_hc3[2]*_hc4[7]*_t200*_t201*_t77 - _t1051*_t76 - _t1051*_t78 - _t1053 - _t19*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[21]*_t200*_t201*_t24 - _hc4[20]*_t1048 - _t1050)) + _t313*_t530 - _t522*_t83 + _t523*_t83) + 0.2e1*_t531;
  const double d4F_dna_dnb_dgaa2 = _t3*my_piecewise3(_t14, 0, _hc2[0]*((0.1e1 / 0.2e1)*_hc0[1]*_hc1[7]*_t194*_t195*_t2*_t71 + _hc0[1]*_t1054*_t31 + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[7]*_t194*_t195*_t31*_t42 - 0.1e1 / 0.2e1*_hc1[6]*_t1045*_t2*_t487 - _t1043*_t486 - _t1055 + (0.1e1 / 0.3e1)*_t140*_t191*_t34 - _t36*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[8]*_t194*_t195*_t42 - _t1042 - _t361*_t532) - _t363*_t532) - _t136*_t511 + _t136*_t512 + _t33*_t533 + _t44*_t520) + _t521 + _t534;
  const double d4F_dna_dnb_dgbb2 = _t3*my_piecewise3(_t15, 0, _hc5[0]*(_hc4[17]*_t1046*_t527 - _hc4[7]*_t1056*_t527 + (0.1e1 / 0.4e1)*_hc4[7]*_t318*_t527 - _t1051*_t318 - _t1052 + _t1056*_t526 - _t1059 + _t1060*_t25) - _t122*_t522 + _t122*_t523 + _t26*_t539 + _t48*_t530) + _t531 + _t540;
  const double d4F_dnb2_dgaa2 = _t3*my_piecewise3(_t14, 0, _hc2[0]*((0.1e1 / 0.4e1)*_hc0[1]*_hc1[7]*_t146*_t194*_t195 + _hc0[1]*_t1054*_t42 + (0.1e1 / 0.4e1)*_hc0[2]*_hc1[7]*_t148*_t194*_t195 - _t1055 - _t418*_t532 - _t419*_t532) - _t150*_t511 + _t150*_t512 + _t404*_t533) + 0.2e1*_t534;
  const double d4F_dnb2_dgbb2 = _t3*my_piecewise3(_t15, 0, _hc5[0]*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[7]*_t154*_t200*_t201 + _hc3[1]*_t1060*_t41 + (0.1e1 / 0.4e1)*_hc3[2]*_hc4[7]*_t156*_t200*_t201 + (0.7e1 / 0.9e1)*_hc4[2]*_t200*_t504 + (0.7e1 / 0.9e1)*_hc4[3]*_t61/pow(nb, 0.6e1) - _t1053 - _t1059 - _t123*((0.1e1 / 0.4e1)*_hc3[1]*_hc4[8]*_t200*_t201*_t41 + (0.1e1 / 0.24e2)*_hc4[17]*_t13*_t17*_t197*_t6*_t7 - _hc4[18]*_t528 + (0.1e1 / 0.3e1)*_hc4[2]*_t197*_t50 - _hc4[4]*_t1058 - _t1061*_t538 - _t535*_t536) + (0.1e1 / 0.3e1)*_t159*_t197*_t50 - 0.7e1 / 0.9e1*_t160*_t198 - _t448*_t538 - _t449*_t538 - _t506*_t51*_t61) + _t153*_t539 - _t158*_t522 + _t158*_t523) + 0.2e1*_t540;
  const double d4F_dna_dgaa3 = _t3*my_piecewise3(_t14, 0, _hc2[0]*((0.3e1 / 0.8e1)*_hc0[1]*_hc1[6]*_t11*_t31*_t541 + (0.1e1 / 0.8e1)*_hc0[1]*_hc1[8]*_t191*_t31*_t547 + (0.1e1 / 0.16e2)*_hc1[17]*_t17*_t195*_t544*_t6*_t7 + (0.1e1 / 0.2e1)*_hc1[2]*_t166*_t544 - 0.1e1 / 0.6e1*_hc1[4]*_t194/(na * na * na * na * na * na * POW_1_3(na)) - _t1041*_t1069*_t195 - _t1066 - _t1068 - 0.1e1 / 0.2e1*_t34*_t542) + _t1062*_t33 - _t1063*_t33 + _t1064*_t33) + _t550;
  const double d4F_dna_dgbb3 = _t3*my_piecewise3(_t15, 0, _hc5[0]*((0.1e1 / 0.16e2)*_hc4[17]*_t18*_t201*_t554 + _hc4[6]*_t1075*_t13*_t25 - _hc4[7]*_t1076*_t25 + _hc4[8]*_t25*_t559 - _t1073 - _t1074) + _t1070*_t26 - _t1071*_t26 + _t1072*_t26) + _t560;
  const double d4F_dnb_dgaa3 = _t3*my_piecewise3(_t14, 0, _hc2[0]*((0.1e1 / 0.16e2)*_hc1[17]*_t18*_t195*_t544 - _t1066 - _t1068 - _t1069*_t195*_t361 + _t1077*_t11*_t139 + _t549*_t806) + _t1062*_t44 - _t1063*_t44 + _t1064*_t44) + _t550;
  const double d4F_dnb_dgbb3 = _t3*my_piecewise3(_t15, 0, _hc5[0]*((0.3e1 / 0.8e1)*_hc3[1]*_hc4[6]*_t13*_t41*_t551 + (0.1e1 / 0.8e1)*_hc3[1]*_hc4[8]*_t197*_t41*_t557 + (0.1e1 / 0.16e2)*_hc4[17]*_t17*_t201*_t554*_t6*_t7 + (0.1e1 / 0.2e1)*_hc4[2]*_t186*_t554 - 0.1e1 / 0.6e1*_hc4[4]*_t200/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) - _t1061*_t1076 - _t1073 - _t1074 - 0.1e1 / 0.2e1*_t50*_t552) + _t1070*_t48 - _t1071*_t48 + _t1072*_t48) + _t560;
  const double d4F_dgaa4 = _t3*my_piecewise3(_t14, 0, -0.15e2 / 0.16e2*_hc1[1]*_t55/pow(gaa, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc1[2]*_hc2[0]*_t195/(gaa * gaa * gaa) + (0.1e1 / 0.16e2)*_hc1[4]*_hc2[0]*_t544*_t663 - _t1077*_t546*_t547);
  const double d4F_dgbb4 = _t3*my_piecewise3(_t15, 0, -0.15e2 / 0.16e2*_hc4[1]*_t60/pow(gbb, 0.7e1 / 0.2e1) + (0.15e2 / 0.16e2)*_hc4[2]*_hc5[0]*_t201/(gbb * gbb * gbb) + (0.1e1 / 0.16e2)*_hc4[4]*_hc5[0]*_t554*_t978 - _t1075*_t556*_t557);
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
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif
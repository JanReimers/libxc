/*
  Generated from python/mgga_exc/mgga_x_mggac.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mggac
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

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

static inline void z_thr(const xc_func_type *p, double z, double *out) {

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

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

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

static inline void mgga_alpha_safe(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = (POW_1_3(XC_EPSILON) * POW_1_3(XC_EPSILON));
  const double _t6 = _t4 > _t5;
  const double _t7 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = (0.5e1 / 0.9e1)*_t7;
  const double _t9 = _t8*my_piecewise3(_t6, _t4, _t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.1e1 / (t * t));
  const double _t11 = my_piecewise3(_t6, _t10*_t3, 0);
  const double _t12 = _t8*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.10e2 / 0.9e1)*_t7;
  const double _t14 = (0.1e1 / (t * t * t));
  const double _t15 = my_piecewise3(_t6, -0.1e1 / 0.4e1*_t14*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = (0.5e1 / 0.3e1)*_t7;
  const double _t17 = (0.1e1 / (t * t * t * t));
  const double _t18 = my_piecewise3(_t6, (0.3e1 / 0.4e1)*_t17*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = (0.1e1 / 0.4e1)*_t1;
  const double _t20 = _t8*my_piecewise3(_t6, -_t19*x, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.1e1 / 0.4e1)*_t10;
  const double _t22 = my_piecewise3(_t6, _t21*x, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = (0.1e1 / 0.2e1)*_t14;
  const double _t24 = my_piecewise3(_t6, -_t23*x, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _t8*my_piecewise3(_t6, -_t19, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = my_piecewise3(_t6, _t21, 0);
#endif

  const double f = _t9*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t12 + _t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t13 + _t12*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t12*_t18 + _t15*_t16;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t12*my_piecewise3(_t6, -0.3e1*_t2/pow(t, 0.5e1), 0) + (0.20e2 / 0.9e1)*_t18*_t7;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t20*t;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t12*_t22 + _t20;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t12*_t24 + _t13*_t22;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t12*my_piecewise3(_t6, (0.3e1 / 0.2e1)*_t17*x, 0) + _t16*_t24;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t25*t;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t12*_t26 + _t25;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t12*my_piecewise3(_t6, -_t23, 0) + _t13*_t26;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = 0;
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = 0;
  out[14] = d4f_dx4;
#endif
}

static inline void mbrxc_aux_dfdx(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x) - 0.3e1*x + 0.6e1;
  const double _t2 = x - 0.3e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = x + 0.1e1;
  const double _t5 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = exp(-0.2e1 / 0.3e1*x);
  const double _t7 = _t5*_t6;
  const double _t8 = _t3*_t7;
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = 0.2e1*x - 0.3e1;
  const double _t11 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t12 = (0.1e1 / (POW_1_3(_t4)));
  const double _t13 = _t3*_t6;
  const double _t14 = _t12*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t16 = _t15*_t7;
  const double _t17 = _t1*_t16;
  const double _t18 = (0.8e1 / 0.9e1)*_t10;
  const double _t19 = (0.8e1 / 0.27e2)*_t1;
  const double _t20 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t21 = _t13*_t20;
  const double _t22 = _t1*_t21;
  const double _t23 = _t11*_t7;
  const double _t24 = _t10*_t23;
  const double _t25 = _t12*_t6;
  const double _t26 = _t11*_t25;
  const double _t27 = _t1*_t26;
  const double _t28 = _t1*_t23;
  const double _t29 = _t1*_t14;
  const double _t30 = _t18*_t8 - 0.16e2 / 0.9e1*_t28 + (0.16e2 / 0.27e2)*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = pow(_t2, -0.5e1);
  const double _t32 = _t15*_t25;
  const double _t33 = _t1*_t32;
  const double _t34 = _t10*_t16;
  const double _t35 = _t11*_t20*_t6;
  const double _t36 = _t1*_t35;
  const double _t37 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t38 = _t13*_t37;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = (0.64e2 / 0.81e2)*_t10;
  const double _t40 = _t1*_t7;
  const double _t41 = _t1*_t6;
#endif

  const double f = -_t1*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.4e1 / 0.3e1)*_t1*_t11*_t5*_t6 - 0.4e1 / 0.9e1*_t1*_t14 + (0.4e1 / 0.9e1)*_t1*_t3*_t5*_t6 - _t10*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t14*_t18 - 0.4e1*_t17 - _t19*_t8 + (0.4e1 / 0.27e2)*_t22 + (0.8e1 / 0.3e1)*_t24 + (0.16e2 / 0.9e1)*_t27 + _t30 - 0.4e1 / 0.3e1*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.8e1*_t1*_t15*_t5*_t6 + (0.16e2 / 0.81e2)*_t1*_t3*_t5*_t6 + 0.16e2*_t1*_t31*_t5*_t6 - 0.16e2 / 0.81e2*_t1*_t38 + (0.16e2 / 0.3e1)*_t10*_t11*_t12*_t6 + (0.16e2 / 0.9e1)*_t10*_t12*_t3*_t6 + (0.4e1 / 0.9e1)*_t10*_t20*_t3*_t6 + 0.8e1*_t11*_t5*_t6 - 0.8e1 / 0.3e1*_t14 - _t19*_t21 - 0.16e2 / 0.3e1*_t24 - 0.32e2 / 0.9e1*_t27 + (0.8e1 / 0.3e1)*_t3*_t5*_t6 - _t30 - 0.8e1*_t33 - 0.12e2*_t34 - 0.8e1 / 0.9e1*_t36;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.112e3 / 0.243e3)*_t1*_t13/(_t4 * _t4 * _t4 * POW_1_3(_t4)) + (0.128e3 / 0.3e1)*_t1*_t25*_t31 + (0.128e3 / 0.243e3)*_t1*_t38 - 0.32e2 / 0.243e3*_t1*_t8 - 0.64e2 / 0.27e2*_t10*_t14 - 0.32e2 / 0.27e2*_t10*_t21 - 0.128e3 / 0.9e1*_t10*_t26 + 0.64e2*_t10*_t31*_t7 - 0.32e2*_t10*_t32 - 0.32e2 / 0.9e1*_t10*_t35 + (0.128e3 / 0.81e2)*_t11*_t37*_t41 + (0.64e2 / 0.9e1)*_t14 + (0.16e2 / 0.3e1)*_t15*_t20*_t41 - 0.48e2*_t16 - 0.32e2 / 0.3e1*_t17 + (0.16e2 / 0.9e1)*_t21 + (0.32e2 / 0.81e2)*_t22 - 0.64e2 / 0.3e1*_t23 + (0.64e2 / 0.9e1)*_t24 + (0.64e2 / 0.3e1)*_t26 + (0.128e3 / 0.27e2)*_t27 - 0.128e3 / 0.81e2*_t28 + (0.128e3 / 0.243e3)*_t29 - 0.128e3 / 0.3e1*_t31*_t40 + (0.64e2 / 0.3e1)*_t33 + 0.32e2*_t34 + (0.64e2 / 0.27e2)*_t36 - _t38*_t39 + _t39*_t8 - 0.32e2 / 0.9e1*_t8 - 0.80e2*_t40/pow(_t2, 0.6e1);
  out[4] = d4f_dx4;
#endif
}

static inline void mbrxc_Q(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[15];
  mgga_alpha_safe(p, x, t, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = 0.10000000000000001*_hc0[0] - 11.29491*_t1 + 0.1e1;
  const double _t3 = 2.0*_hc0[0] + 3.7649699999999999*_t1 + 3.7120000000000002;
  const double _t4 = M_CBRT2*(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t4/_t3;
  const double _t6 = (0.4e1 / 0.3e1)*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc0[0]*_hc0[1];
  const double _t8 = 22.58982*_t7;
  const double _t9 = 0.10000000000000001*_hc0[1] - _t8;
  const double _t10 = -2.0*_hc0[1] - 7.5299399999999999*_t7;
  const double _t11 = _t4/(_t3 * _t3);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.4e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = ((_hc0[1]) * (_hc0[1]));
  const double _t15 = _hc0[0]*_hc0[2];
  const double _t16 = 22.58982*_t14 + 22.58982*_t15;
  const double _t17 = 0.10000000000000001*_hc0[2] - _t16;
  const double _t18 = (0.8e1 / 0.3e1)*_t9;
  const double _t19 = -2.0*_hc0[2] - 7.5299399999999999*_t14 - 7.5299399999999999*_t15;
  const double _t20 = _t11*_t19;
  const double _t21 = -4.0*_hc0[1] - 15.05988*_t7;
  const double _t22 = _t4/(_t3 * _t3 * _t3);
  const double _t23 = _t21*_t22;
  const double _t24 = _t10*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc0[0]*_hc0[3];
  const double _t26 = _hc0[1]*_hc0[2];
  const double _t27 = 0.10000000000000001*_hc0[3] - 22.58982*_t25 - 67.769459999999995*_t26;
  const double _t28 = 0.4e1*_t9;
  const double _t29 = 0.4e1*_t12;
  const double _t30 = -2.0*_hc0[3] - 7.5299399999999999*_t25 - 22.58982*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t11*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t2*_t23;
  const double _t33 = (0.8e1 / 0.3e1)*_t32;
  const double _t34 = -4.0*_hc0[2] - 15.05988*_t14 - 15.05988*_t15;
  const double _t35 = _t22*_t34;
  const double _t36 = _t10*_t13;
  const double _t37 = -6.0*_hc0[1] - _t8;
  const double _t38 = _t4/(_t3 * _t3 * _t3 * _t3);
  const double _t39 = _t37*_t38;
  const double _t40 = _t21*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = _hc0[0]*_hc0[4];
  const double _t42 = _hc0[1]*_hc0[3];
  const double _t43 = ((_hc0[2]) * (_hc0[2]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = 0.8e1*_t17;
  const double _t46 = _t23*_t9;
  const double _t47 = _t10*_t35;
  const double _t48 = (0.16e2 / 0.3e1)*_t9;
  const double _t49 = 0.4e1*_t32;
  const double _t50 = _t22*(-4.0*_hc0[3] - 15.05988*_t25 - 45.179639999999999*_t26);
  const double _t51 = _t10*_t40;
  const double _t52 = _t2*_t35;
  const double _t53 = 0.4e1*_t19;
  const double _t54 = _t2*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = (0.8e1 / 0.3e1)*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = _t39*_t55;
  const double _t57 = _t34*_t56;
  const double _t58 = _t38*(-6.0*_hc0[2] - _t16);
  const double _t59 = _t21*_t36;
  const double _t60 = _t4/pow(_t3, 0.5e1);
  const double _t61 = _t60*(-8.0*_hc0[1] - 30.119759999999999*_t7);
  const double _t62 = _t37*_t61;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t63 = _hc0[0]*_hc0[5];
  const double _t64 = 22.58982*_t63;
  const double _t65 = 0.10000000000000001*_hc0[5] - _t64;
  const double _t66 = -2.0*_hc0[5] - 7.5299399999999999*_t63;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _hc0[0]*_hc0[6];
  const double _t68 = _hc0[1]*_hc0[5];
  const double _t69 = 22.58982*_t67 + 22.58982*_t68;
  const double _t70 = 0.10000000000000001*_hc0[6] - _t69;
  const double _t71 = (0.4e1 / 0.3e1)*_t66;
  const double _t72 = (0.4e1 / 0.3e1)*_t65;
  const double _t73 = -2.0*_hc0[6] - 7.5299399999999999*_t67 - 7.5299399999999999*_t68;
  const double _t74 = _t13*_t66;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc0[0]*_hc0[7];
  const double _t76 = _hc0[1]*_hc0[6];
  const double _t77 = _hc0[2]*_hc0[5];
  const double _t78 = 0.10000000000000001*_hc0[7] - 22.58982*_t75 - 45.179639999999999*_t76 - 22.58982*_t77;
  const double _t79 = _t11*_t73;
  const double _t80 = (0.8e1 / 0.3e1)*_t70;
  const double _t81 = _t11*_t17;
  const double _t82 = _t23*_t66;
  const double _t83 = -2.0*_hc0[7] - 7.5299399999999999*_t75 - 15.05988*_t76 - 7.5299399999999999*_t77;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _hc0[0]*_hc0[8];
  const double _t85 = _hc0[1]*_hc0[7];
  const double _t86 = _hc0[2]*_hc0[6];
  const double _t87 = _hc0[3]*_hc0[5];
  const double _t88 = _t11*_t83;
  const double _t89 = 0.4e1*_t73;
  const double _t90 = 0.4e1*_t70;
  const double _t91 = _t35*_t66;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t92 = (0.8e1 / 0.3e1)*_t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t40*_t66;
  const double _t94 = _t58*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = ((_hc0[5]) * (_hc0[5]));
  const double _t96 = _hc0[0]*_hc0[9];
  const double _t97 = 22.58982*_t95 + 22.58982*_t96;
  const double _t98 = 0.10000000000000001*_hc0[9] - _t97;
  const double _t99 = _t11*_t66;
  const double _t100 = -2.0*_hc0[9] - 7.5299399999999999*_t95 - 7.5299399999999999*_t96;
  const double _t101 = -4.0*_hc0[5] - 15.05988*_t63;
  const double _t102 = _t101*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t103 = _hc0[0]*_hc0[10];
  const double _t104 = _hc0[1]*_hc0[9];
  const double _t105 = _hc0[5]*_hc0[6];
  const double _t106 = 0.10000000000000001*_hc0[10] - 22.58982*_t103 - 22.58982*_t104 - 45.179639999999999*_t105;
  const double _t107 = (0.4e1 / 0.3e1)*_t100;
  const double _t108 = (0.4e1 / 0.3e1)*_t98;
  const double _t109 = _t102*_t71;
  const double _t110 = -2.0*_hc0[10] - 7.5299399999999999*_t103 - 7.5299399999999999*_t104 - 15.05988*_t105;
  const double _t111 = _t102*_t13;
  const double _t112 = -4.0*_hc0[6] - 15.05988*_t67 - 15.05988*_t68;
  const double _t113 = _t22*_t74;
  const double _t114 = _t100*_t13;
  const double _t115 = _t101*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t11*_t110;
  const double _t117 = (0.16e2 / 0.3e1)*_t70;
  const double _t118 = _hc0[0]*_hc0[11];
  const double _t119 = _hc0[1]*_hc0[10];
  const double _t120 = _hc0[2]*_hc0[9];
  const double _t121 = _hc0[5]*_hc0[7];
  const double _t122 = ((_hc0[6]) * (_hc0[6]));
  const double _t123 = _t102*_t18;
  const double _t124 = _t112*_t22;
  const double _t125 = _t18*_t66;
  const double _t126 = (0.16e2 / 0.3e1)*_t65;
  const double _t127 = _t100*_t23;
  const double _t128 = _t124*_t55;
  const double _t129 = _t101*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t130 = _t101*_t74;
  const double _t131 = 90.359279999999984*_t5;
  const double _t132 = _hc0[5]*_hc0[9];
  const double _t133 = 30.119759999999999*_t2;
  const double _t134 = _t11*_t133;
  const double _t135 = 0.4e1*_t65;
  const double _t136 = _t100*_t11;
  const double _t137 = 0.4e1*_t99;
  const double _t138 = _t135*_t66;
  const double _t139 = _t102*_t55;
  const double _t140 = -4.0*_hc0[9] - 15.05988*_t95 - 15.05988*_t96;
  const double _t141 = -6.0*_hc0[5] - _t64;
  const double _t142 = _t141*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t143 = _hc0[10]*_hc0[5];
  const double _t144 = _hc0[6]*_hc0[9];
  const double _t145 = 0.4e1*_t98;
  const double _t146 = _t102*_t65;
  const double _t147 = _t102*_t66;
  const double _t148 = _t140*_t22;
  const double _t149 = _t71*_t9;
  const double _t150 = _t101*_t142;
  const double _t151 = _t13*_t73;
  const double _t152 = _t130*_t38;
  const double _t153 = _t130*_t141;
  const double _t154 = ((_hc0[9]) * (_hc0[9]));
  const double _t155 = _t132*_t2;
  const double _t156 = 0.8e1*_t98;
  const double _t157 = _t126*_t66;
  const double _t158 = 0.4e1*_t100*_t2;
#endif

  const double f = _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t12*_t13 + _t6*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t18 + _t13*_t20 + _t13*_t24 + _t17*_t6;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t17*_t29 + _t19*_t33 + _t20*_t28 + _t24*_t28 + _t27*_t6 + _t30*_t31 + _t35*_t36 + _t36*_t40;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t10*_t57 + (0.16e2 / 0.3e1)*_t12*_t27 + (0.32e2 / 0.3e1)*_t19*_t46 + _t20*_t45 + _t24*_t45 + (0.16e2 / 0.3e1)*_t30*_t44 + _t30*_t49 + _t31*(-2.0*_hc0[4] - 7.5299399999999999*_t41 - 30.119759999999999*_t42 - 22.58982*_t43) + _t36*_t50 + _t47*_t48 + _t48*_t51 + _t52*_t53 + _t53*_t54 + _t58*_t59 + _t59*_t62 + _t6*(0.10000000000000001*_hc0[4] - 22.58982*_t41 - 90.359279999999998*_t42 - 67.769459999999995*_t43);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t31*_t66 + _t6*_t65;
  out[5] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t12*_t72 + _t23*_t74 + _t31*_t73 + _t44*_t71 + _t6*_t70;
  out[6] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = _t12*_t80 + _t18*_t79 + _t18*_t82 + _t20*_t72 + _t24*_t72 + _t31*_t83 + _t33*_t73 + _t35*_t74 + _t40*_t74 + _t6*_t78 + _t71*_t81;
  out[7] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _t11*_t27*_t71 + _t11*_t30*_t72 + 0.4e1*_t17*_t82 + _t19*_t23*_t92 + _t20*_t90 + _t21*_t62*_t74 + _t21*_t94 + _t24*_t90 + _t28*_t88 + _t28*_t91 + _t28*_t93 + _t29*_t78 + _t31*(-2.0*_hc0[8] - 7.5299399999999999*_t84 - 22.58982*_t85 - 22.58982*_t86 - 7.5299399999999999*_t87) + 0.8e1*_t46*_t73 + _t47*_t72 + _t49*_t83 + _t50*_t74 + _t51*_t72 + _t52*_t89 + _t54*_t89 + _t57*_t66 + _t6*(0.10000000000000001*_hc0[8] - 22.58982*_t84 - 67.769459999999995*_t85 - 67.769459999999995*_t86 - 22.58982*_t87) + _t81*_t89;
  out[8] = d4f_dx_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = _t100*_t31 + _t102*_t74 + _t6*_t98 + _t92*_t99;
  out[9] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _t106*_t6 + _t107*_t44 + _t108*_t12 + _t109*_t9 + _t110*_t31 + _t111*_t73 + _t112*_t113 + _t114*_t23 + _t115*_t74 + _t79*_t92 + _t80*_t99 + _t82*_t92;
  out[10] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = _t101*_t94 + (0.8e1 / 0.3e1)*_t106*_t12 + _t107*_t81 + _t108*_t20 + _t108*_t24 + _t109*_t17 + _t110*_t33 + _t111*_t83 + _t112*_t56*_t66 + _t113*(-4.0*_hc0[7] - 15.05988*_t75 - 30.119759999999999*_t76 - 15.05988*_t77) + _t114*_t35 + _t114*_t40 + _t115*_t125 + _t116*_t18 + _t117*_t79 + _t117*_t82 + _t123*_t73 + _t124*_t125 + _t126*_t23*_t73 + _t127*_t18 + _t128*_t73 + _t129*_t73 + _t130*_t62 + _t31*(-2.0*_hc0[11] - 7.5299399999999999*_t118 - 15.05988*_t119 - 7.5299399999999999*_t120 - 15.05988*_t121 - 15.05988*_t122) + _t6*(0.10000000000000001*_hc0[11] - 22.58982*_t118 - 45.179639999999999*_t119 - 22.58982*_t120 - 45.179639999999999*_t121 - 45.179639999999999*_t122) + (0.8e1 / 0.3e1)*_t78*_t99 + _t88*_t92 + _t91*_t92 + _t92*_t93;
  out[11] = d4f_dx2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = _t100*_t139 + _t102*_t138 + _t113*_t140 + _t130*_t142 - _t131*_t132 - _t132*_t134 + _t135*_t136 + _t137*_t98;
  out[12] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = _t100*_t123 + _t100*_t128 + _t100*_t129 + _t106*_t137 + _t110*_t139 + _t112*_t142*_t74 + _t113*(-4.0*_hc0[10] - 15.05988*_t103 - 15.05988*_t104 - 30.119759999999999*_t105) + _t115*_t138 + _t116*_t135 - 90.359279999999984*_t12*_t132 + _t124*_t138 + _t127*_t135 - _t132*_t133*_t23 - 30.119759999999999*_t132*_t44 + _t136*_t90 + _t140*_t39*_t74 + _t145*_t79 + _t145*_t82 + _t146*_t89 + _t147*_t90 + _t148*_t149 + _t148*_t151 + _t149*_t150 + _t150*_t151 + _t152*(-6.0*_hc0[6] - _t69) + _t153*_t61 + _t31*(-22.58982*_t143 - 22.58982*_t144) + _t6*(-67.769459999999995*_t143 - 67.769459999999995*_t144);
  out[13] = d4f_dx3_dt;
  const double d4f_dx4 = (0.32e2 / 0.3e1)*_t100*_t146 - 90.359279999999998*_t102*_t155 - 120.47904*_t11*_t132*_t65 - _t131*_t154 - 361.43711999999994*_t132*_t99 - _t134*_t154 + _t136*_t156 + _t140*_t142*_t55*_t66 + _t147*_t156 + _t148*_t157 + _t148*_t158 + _t150*_t157 + _t150*_t158 + _t152*(-6.0*_hc0[9] - _t97) + _t153*_t60*(-8.0*_hc0[5] - 30.119759999999999*_t63) - 60.239519999999999*_t155*_t22*_t66;
  out[14] = d4f_dx4;
#endif
}

static inline void mbrxc_v0(const xc_func_type *p, double x, double *out) {

  const double _t1 = xc_expm1(-x);
  const double _t2 = (x * x);
  const double _t3 = _t2 + 0.5e1*x + 0.8e1;
  const double _t4 = -_t1*_t3 - x*(x + 0.5e1);
  const double _t5 = (0.1e1 / (x));
  const double _t6 = x + 0.1e1;
  const double _t7 = (0.1e1 / (POW_1_3(_t6)));
  const double _t8 = M_CBRT2;
  const double _t9 = M_CBRTPI;
  const double _t10 = (0.1e1 / (M_CBRT3));
  const double _t11 = exp((0.1e1 / 0.3e1)*x);
  const double _t12 = M_CBRTPI*_t10*_t11*_t8*_t9;
  const double _t13 = _t12*_t7;
  const double _t14 = _t13*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (_t2));
  const double _t16 = (0.1e1 / (_t6 * POW_1_3(_t6)));
  const double _t17 = _t1 + 0.1e1;
  const double _t18 = -_t17;
  const double _t19 = _t18*_t3;
  const double _t20 = 0.2e1*x + 0.5e1;
  const double _t21 = -_t1*_t20 - _t19 - _t20;
  const double _t22 = _t14*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = _t14*_t4;
  const double _t24 = _t18*_t20;
  const double _t25 = _t17*_t3;
  const double _t26 = -0.2e1*_t1 - 0.2e1*_t24 - _t25 - 0.2e1;
  const double _t27 = (0.1e1 / 0.3e1)*_t14;
  const double _t28 = (0.1e1 / (x * x * x));
  const double _t29 = _t13*_t28;
  const double _t30 = _t12*_t16;
  const double _t31 = _t15*_t30;
  const double _t32 = (0.1e1 / (_t6 * _t6 * POW_1_3(_t6)));
  const double _t33 = _t12*_t5;
  const double _t34 = _t32*_t33;
  const double _t35 = (0.4e1 / 0.27e2)*_t4;
  const double _t36 = -0.2e1 / 0.3e1*M_CBRTPI*_t10*_t11*_t15*_t21*_t7*_t8*_t9 - 0.2e1 / 0.9e1*M_CBRTPI*_t10*_t11*_t16*_t21*_t5*_t8*_t9 + _t26*_t27 + (0.2e1 / 0.3e1)*_t29*_t4 + (0.2e1 / 0.9e1)*_t31*_t4 + _t34*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = (0.1e1 / (x * x * x * x));
  const double _t38 = _t21*_t29;
  const double _t39 = (0.1e1 / (_t6 * _t6 * _t6 * POW_1_3(_t6)));
  const double _t40 = 0.6e1*_t1 - 0.3e1*_t17*_t20 - _t19 + 0.6e1;
  const double _t41 = _t21*_t34;
#endif

  const double f = -0.1e1 / 0.3e1*_t14*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t15*_t4*_t7*_t8*_t9 + (0.1e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t16*_t4*_t5*_t8*_t9 - 0.1e1 / 0.9e1*_t14*_t4 - 0.1e1 / 0.3e1*_t22;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.2e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t15*_t4*_t7*_t8*_t9 + (0.2e1 / 0.27e2)*M_CBRTPI*_t10*_t11*_t16*_t4*_t5*_t8*_t9 - 0.2e1 / 0.9e1*_t22 - 0.1e1 / 0.27e2*_t23 - _t36;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = M_CBRTPI*_t10*_t11*_t15*_t26*_t7*_t8*_t9 + (0.4e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t15*_t32*_t4*_t8*_t9 + (0.1e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t15*_t4*_t7*_t8*_t9 + (0.1e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t16*_t26*_t5*_t8*_t9 + (0.2e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t16*_t28*_t4*_t8*_t9 + (0.1e1 / 0.27e2)*M_CBRTPI*_t10*_t11*_t16*_t4*_t5*_t8*_t9 + 0.2e1*M_CBRTPI*_t10*_t11*_t37*_t4*_t7*_t8*_t9 + (0.28e2 / 0.81e2)*M_CBRTPI*_t10*_t11*_t39*_t4*_t5*_t8*_t9 - 0.2e1 / 0.3e1*_t21*_t31 - 0.1e1 / 0.9e1*_t22 - 0.1e1 / 0.81e2*_t23 - _t27*_t40 - _t36 - 0.2e1*_t38 - 0.4e1 / 0.9e1*_t41;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.16e2 / 0.9e1)*M_CBRTPI*_t10*_t11*_t15*_t21*_t32*_t8*_t9 + (0.4e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t15*_t21*_t7*_t8*_t9 + (0.4e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t15*_t26*_t7*_t8*_t9 + (0.16e2 / 0.27e2)*M_CBRTPI*_t10*_t11*_t15*_t32*_t4*_t8*_t9 + (0.4e1 / 0.81e2)*M_CBRTPI*_t10*_t11*_t15*_t4*_t7*_t8*_t9 + (0.4e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t15*_t40*_t7*_t8*_t9 + (0.8e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t16*_t21*_t28*_t8*_t9 + (0.4e1 / 0.27e2)*M_CBRTPI*_t10*_t11*_t16*_t21*_t5*_t8*_t9 + (0.4e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t16*_t26*_t5*_t8*_t9 + (0.8e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t16*_t28*_t4*_t8*_t9 + (0.4e1 / 0.243e3)*M_CBRTPI*_t10*_t11*_t16*_t4*_t5*_t8*_t9 + (0.4e1 / 0.9e1)*M_CBRTPI*_t10*_t11*_t16*_t40*_t5*_t8*_t9 + 0.8e1*M_CBRTPI*_t10*_t11*_t21*_t37*_t7*_t8*_t9 + (0.112e3 / 0.81e2)*M_CBRTPI*_t10*_t11*_t21*_t39*_t5*_t8*_t9 + (0.8e1 / 0.3e1)*M_CBRTPI*_t10*_t11*_t37*_t4*_t7*_t8*_t9 + (0.112e3 / 0.243e3)*M_CBRTPI*_t10*_t11*_t39*_t4*_t5*_t8*_t9 - 0.112e3 / 0.81e2*_t12*_t15*_t39*_t4 - 0.16e2 / 0.9e1*_t12*_t28*_t32*_t4 - 0.8e1*_t13*_t4/pow(x, 0.5e1) - 0.2e1 / 0.9e1*_t14*_t26 - 0.4e1 / 0.9e1*_t14*_t40 - 0.8e1 / 0.9e1*_t21*_t31 - 0.4e1 / 0.81e2*_t22 - 0.1e1 / 0.243e3*_t23 - 0.4e1*_t26*_t29 - 0.4e1 / 0.3e1*_t26*_t31 - 0.8e1 / 0.9e1*_t26*_t34 - _t27*(-0.12e2*_t1 - 0.4e1*_t24 - _t25 - 0.12e2) - 0.4e1 / 0.9e1*_t29*_t4 - 0.8e1 / 0.3e1*_t30*_t37*_t4 - _t31*_t35 - 0.280e3 / 0.243e3*_t33*_t4/(_t6 * _t6 * _t6 * _t6 * POW_1_3(_t6)) - 0.8e1 / 0.81e2*_t34*_t4 - 0.8e1 / 0.3e1*_t38 - 0.16e2 / 0.27e2*_t41;
  out[4] = d4f_dx4;
#endif
}

static inline void mbrxc_v_smallq(const xc_func_type *p, double x, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (M_CBRT3));
  const double _t4 = M_CBRTPI*_t1*_t2*_t3;
  const double _t5 = (x * x);
  const double _t6 = (x * x * x);
  const double _t7 = (x * x * x * x);
  const double _t8 = _t4*_t7;
  const double _t9 = pow(x, 0.5e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (0.2e1 / 0.9e1)*_t4;
  const double _t11 = _t4*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t4*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (0.104e3 / 0.45e2)*_t4;
#endif

  const double f = (0.1e1 / 0.9e1)*M_CBRTPI*_t1*_t2*_t3*_t6 + (0.67e2 / 0.810e3)*M_CBRTPI*_t1*_t2*_t3*_t9 - 0.1e1 / 0.9e1*_t4*_t5 - 0.208e3 / 0.2835e4*_t4*pow(x, 0.6e1) - _t4 - 0.13e2 / 0.135e3*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.3e1)*M_CBRTPI*_t1*_t2*_t3*_t5 + (0.67e2 / 0.162e3)*M_CBRTPI*_t1*_t2*_t3*_t7 - _t10*x - 0.52e2 / 0.135e3*_t11 - 0.416e3 / 0.945e3*_t4*_t9;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = (0.134e3 / 0.81e2)*M_CBRTPI*_t1*_t2*_t3*_t6 + (0.2e1 / 0.3e1)*M_CBRTPI*_t1*_t2*_t3*x - _t10 - 0.52e2 / 0.45e2*_t12 - 0.416e3 / 0.189e3*_t8;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.134e3 / 0.27e2)*M_CBRTPI*_t1*_t2*_t3*_t5 + (0.2e1 / 0.3e1)*M_CBRTPI*_t1*_t2*_t3 - 0.1664e4 / 0.189e3*_t11 - _t13*x;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.268e3 / 0.27e2)*M_CBRTPI*_t1*_t2*_t3*x - 0.1664e4 / 0.63e2*_t12 - _t13;
  out[4] = d4f_dx4;
#endif
}

static inline void mbrxc_v(const xc_func_type *p, double x, double *out) {

  double _hc0[5];
  mbrxc_v_smallq(p, x, _hc0);
  const double _t1 = sqrt(XC_EPSILON);
  const double _t2 = x > _t1;
  const double _t3 = x < _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
#endif
  double _hc1[5];
  mbrxc_v0(p, my_piecewise3(_t2, x, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1], _hc1[1]*_t4);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[2], _hc1[2]*(_t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t3, _hc0[3], _hc1[3]*(_t4 * _t4 * _t4));
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t3, _hc0[4], _hc1[4]*(_t4 * _t4 * _t4 * _t4));
  out[4] = d4f_dx4;
#endif
}

static inline void mbrxc_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[15];
  mbrxc_Q(p, x, t, _hc0);
  const double _t1 = xc_mgga_x_mbrxc_get_x(_hc0[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = M_CBRT2;
  const double _t7 = (0.2e1 / 0.3e1)/((_hc0[0]) * (_hc0[0]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t11 = (0.4e1 / 0.3e1)*_t10;
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t14 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*(M_PI * M_CBRTPI);
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = _t12*_t16;
  const double _t18 = (0.8e1 / 0.9e1)*_t17;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (M_PI * M_PI);
  const double _t23 = pow(_hc0[0], -0.6e1);
  const double _t24 = _t22*_t23;
  const double _t25 = (0.64e2 / 0.27e2)*_t24;
  const double _t26 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t33 = (0.64e2 / 0.9e1)*_t24;
  const double _t43 = pow(_hc0[0], -0.5e1);
  const double _t44 = (0.16e2 / 0.3e1)*_t43;
  const double _t53 = _hc0[1]*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t57 = _t22/pow(_hc0[0], 0.7e1);
  const double _t58 = _t56*_t57;
  const double _t59 = (0.256e3 / 0.9e1)*_t58;
  const double _t61 = (0.256e3 / 0.3e1)*_t58;
  const double _t64 = (0.128e3 / 0.9e1)*_t24;
  const double _t65 = _hc0[2]*_t64;
  const double _t67 = _hc0[1]*_hc0[3];
  const double _t70 = _hc0[2]*_t12;
  const double _t71 = (0.128e3 / 0.3e1)*_t70;
  const double _t72 = 0.16e2*_t43;
  const double _t74 = ((_hc0[2]) * (_hc0[2]));
  const double _t76 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI)/pow(_hc0[0], 0.8e1);
  const double _t77 = _t56*_t76;
  const double _t78 = _t2*_t77;
  const double _t91 = 0.32e2*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t109 = (0.8e1 / 0.3e1)*_t10;
  const double _t116 = _hc0[5]*_t12;
  const double _t119 = _hc0[1]*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t126 = (0.256e3 / 0.9e1)*_t57;
  const double _t127 = _hc0[5]*_t126;
  const double _t128 = _hc0[6]*_t33;
  const double _t129 = _hc0[5]*_t53;
  const double _t131 = (0.64e2 / 0.3e1)*_t129;
  const double _t132 = _hc0[2]*_hc0[6];
  const double _t133 = (0.256e3 / 0.3e1)*_t57;
  const double _t134 = _hc0[5]*_t133;
  const double _t135 = _hc0[6]*_t12;
  const double _t136 = (0.64e2 / 0.3e1)*_t135;
  const double _t139 = _hc0[5]*_t26;
  const double _t140 = 0.12e2*_hc0[6];
  const double _t141 = _t2*_t76;
  const double _t142 = _hc0[5]*_t141;
  const double _t143 = _hc0[5]*_t91;
  const double _t147 = _t139*_t141;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t149 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t154 = _hc0[1]*_t149;
  const double _t155 = _hc0[1]*_hc0[9];
  const double _t156 = _t149*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t157 = (0.256e3 / 0.27e2)*_t119*_t24;
  const double _t158 = _hc0[5]*_t119;
  const double _t159 = (0.256e3 / 0.9e1)*_t158;
  const double _t160 = _hc0[2]*_hc0[9];
  const double _t161 = _hc0[1]*_hc0[10];
  const double _t162 = _hc0[5]*_hc0[7];
  const double _t163 = _hc0[9]*_t12;
  const double _t164 = _hc0[2]*_t149;
  const double _t165 = ((_hc0[6]) * (_hc0[6]));
  const double _t167 = _t12*_t149;
  const double _t168 = (0.64e2 / 0.3e1)*_t158;
  const double _t170 = _t133*_t167;
  const double _t171 = _t149*_t72;
  const double _t174 = _t141*_t167;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t176 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t177 = _hc0[5]*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t178 = _hc0[1]*_t176;
  const double _t180 = _hc0[1]*_t177;
  const double _t181 = (0.64e2 / 0.3e1)*_t180;
  const double _t182 = _hc0[10]*_hc0[5];
  const double _t183 = _hc0[6]*_hc0[9];
  const double _t184 = _hc0[1]*_hc0[12];
  const double _t185 = _t133*_t178;
  const double _t187 = _hc0[6]*_t149;
  const double _t188 = (0.64e2 / 0.3e1)*_t187;
  const double _t191 = _t141*_t178;
  const double _t192 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t193 = _t133*_t192;
  const double _t194 = _hc0[9]*_t64;
  const double _t195 = _hc0[12]*_hc0[5];
  const double _t196 = _hc0[9]*_t149;
  const double _t197 = (0.128e3 / 0.3e1)*_t196;
  const double _t198 = ((_hc0[9]) * (_hc0[9]));
  const double _t200 = _t141*_t192;
#endif
  double _hc1[5];
  mbrxc_v(p, _t1, _hc1);
#ifndef XC_DONT_COMPILE_VXC
  double _hc2[5];
  mbrxc_aux_dfdx(p, _t1, _hc2);
  const double _t3 = _hc1[1]*_t2;
  const double _t4 = _hc0[1]*_t3;
  const double _t5 = (M_CBRTPI * M_CBRTPI)/_hc2[0];
  const double _t6 = _t4*_t5;
  const double _t8 = _t3*_t5;
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t12*_t8;
  const double _t15 = _hc1[2]*_t14/((_hc2[0]) * (_hc2[0]));
  const double _t19 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t20 = _hc1[1]*_hc2[1]*_t14;
  const double _t21 = _t19*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t19*_t26;
  const double _t28 = _hc1[3]*_t27;
  const double _t29 = (0.1e1 / ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0])));
  const double _t30 = _t26*_t29;
  const double _t31 = _hc1[1]*_hc2[2];
  const double _t32 = _t25*_t31;
  const double _t34 = _hc1[2]*_hc2[1];
  const double _t35 = _t30*_t34;
  const double _t36 = _t10*_t6;
  const double _t37 = 0.4e1*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t39 = (0.8e1 / 0.3e1)*_t38;
  const double _t40 = _hc0[1]*_t39;
  const double _t41 = 0.4e1*_t8;
  const double _t42 = _t16*_t41;
  const double _t45 = _t15*_t26;
  const double _t46 = ((_hc2[1]) * (_hc2[1]));
  const double _t47 = _t26*_t46;
  const double _t48 = pow(_hc2[0], -0.5e1);
  const double _t49 = _hc1[1]*_t48;
  const double _t50 = _t33*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = _t16*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = (0.8e1 / 0.3e1)*_t51;
  const double _t54 = _t20*_t27;
  const double _t55 = _hc1[3]*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _t29*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _t29*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t63 = _t12*_t55;
  const double _t66 = (0.32e2 / 0.9e1)*_t38;
  const double _t68 = _t12*_t60;
  const double _t69 = _t24*_t62;
  const double _t73 = _t72*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _t10*_t41;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = (0.256e3 / 0.81e2)*_hc1[4];
  const double _t80 = _t29*_t79;
  const double _t81 = 0.32e2*_t15;
  const double _t82 = _t23*_t81;
  const double _t83 = _t46*_t49;
  const double _t84 = (0.32e2 / 0.9e1)*_t51;
  const double _t85 = _t17*_t8;
  const double _t86 = _t3*_t77;
  const double _t87 = (0.256e3 / 0.81e2)*_hc2[3]*_t48;
  const double _t88 = _hc1[2]*_t78;
  const double _t89 = (0.1024e4 / 0.81e2)*_hc2[2]*_t48;
  const double _t90 = (0.512e3 / 0.27e2)*_hc1[3]*_hc2[1]*_t48;
  const double _t92 = _t21*_t91;
  const double _t93 = _t43*_t81;
  const double _t94 = _t24*_t83;
  const double _t95 = pow(_hc2[0], -0.6e1);
  const double _t96 = (0.2560e4 / 0.81e2)*_hc2[1]*_hc2[2]*_t95;
  const double _t97 = _t21*_t43;
  const double _t98 = 0.32e2*_t97;
  const double _t99 = (0.1280e4 / 0.27e2)*((_hc2[1]) * (_hc2[1]) * (_hc2[1]))/pow(_hc2[0], 0.7e1);
  const double _t100 = (0.1280e4 / 0.27e2)*_t95;
  const double _t101 = _t100*_t46;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t102 = _t11*_t6;
  const double _t103 = (0.8e1 / 0.9e1)*_t38;
  const double _t104 = _hc0[5]*_t103;
  const double _t105 = (0.8e1 / 0.9e1)*_t51;
  const double _t106 = _hc0[5]*_t105;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t25*_t55;
  const double _t108 = _t107*_t12;
  const double _t110 = _t109*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = _hc0[5]*_t111;
  const double _t113 = (0.16e2 / 0.9e1)*_t38;
  const double _t114 = _hc0[6]*_t113;
  const double _t115 = _t29*_t32;
  const double _t117 = _t33*_t62;
  const double _t118 = (0.16e2 / 0.9e1)*_t51;
  const double _t120 = _t17*_t41;
  const double _t121 = _t15*_t44;
  const double _t122 = _t46*_t50;
  const double _t123 = _t21*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t124 = _hc0[5]*_t55;
  const double _t125 = _t124*_t33;
  const double _t130 = _t33*_t60;
  const double _t137 = _hc0[5]*_t16*_t6;
  const double _t138 = _t15*_t72;
  const double _t144 = _t21*_t72;
  const double _t145 = _t3*_t76;
  const double _t146 = _t139*_t145;
  const double _t148 = _hc1[2]*_t89;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t150 = _t107*_t149;
  const double _t151 = _t109*_t8;
  const double _t152 = _hc0[5]*_t151;
  const double _t153 = _hc0[9]*_t103;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t166 = _t126*_t55;
  const double _t169 = _t126*_t60;
  const double _t172 = _t141*_t80;
  const double _t173 = _t145*_t167;
  const double _t175 = _hc1[2]*_t101;
  const double _t179 = _t149*_t55;
  const double _t186 = _t149*_t60;
  const double _t189 = _t156*_t8;
  const double _t190 = _t176*_t4*_t76;
  const double _t199 = _t145*_t192;
  const double _t201 = _hc1[2]*_t200;
#endif

  const double f = -0.1e1 / 0.2e1*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t9 - _t11*_t13 - _t15*_t18 + _t18*_t21;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_hc0[2]*_t37 - _hc0[2]*_t40 + _hc0[3]*_t9 + _t25*_t28 + _t26*_t42 - _t30*_t32 - _t33*_t35 + _t44*_t45 - _t44*_t54 + _t47*_t50 + _t52*_t53;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.24e2*_hc0[2]*_t85 - 0.16e2 / 0.3e1*_hc0[3]*_t36 + _hc0[4]*_t9 - _t101*_t88 - _t39*_t74 + _t52*_t74 - _t55*_t59 - _t56*_t73 - _t56*_t82 + _t56*_t92 + _t59*_t60 + _t61*_t62 - _t61*_t83 + _t63*_t65 - _t65*_t68 - _t66*_t67 + _t67*_t84 - _t69*_t71 + _t70*_t93 - _t70*_t98 + _t71*_t94 - _t74*_t75 - _t78*_t80 + _t78*_t90 + _t86*_t87 - _t86*_t96 + _t86*_t99 + _t88*_t89;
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
  const double df_dx = _hc0[5]*_t9;
  out[15] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = -_hc0[1]*_t104 + _hc0[1]*_t106 - _hc0[5]*_t102 + _hc0[6]*_t9;
  out[16] = d2f_dx_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx_dt2 = -_hc0[1]*_t114 - _hc0[2]*_t104 + _hc0[2]*_t106 - _hc0[2]*_t112 + _hc0[5]*_t108 + _hc0[5]*_t120 - _hc0[6]*_t110 + _hc0[7]*_t9 - _t115*_t116 - _t116*_t117 + _t116*_t121 + _t116*_t122 - _t116*_t123 + _t118*_t119;
  out[17] = d3f_dx_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx_dt3 = _hc0[1]*_hc0[7]*_t52 + 0.12e2*_hc0[2]*_t137 - _hc0[3]*_t104 + _hc0[3]*_t106 - _hc0[3]*_t112 - _hc0[7]*_t37 - _hc0[7]*_t40 + _hc0[8]*_t9 - _hc1[2]*_t100*_t142*_t47 + _t125*_t53 - _t127*_t28 + _t127*_t30*_t31 + _t128*_t63 - _t128*_t68 - _t129*_t130 + _t129*_t138 - _t129*_t144 - _t131*_t69 + _t131*_t94 - _t132*_t39 + _t132*_t52 - _t132*_t75 + _t134*_t35 - _t134*_t47*_t49 + _t135*_t138 - _t135*_t144 - _t136*_t69 + _t136*_t94 - _t139*_t73 + _t140*_t85 - _t142*_t30*_t79 - _t143*_t45 + _t143*_t54 + _t146*_t87 - _t146*_t96 + _t146*_t99 + _t147*_t148 + _t147*_t90;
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
  const double d2f_dx2 = _hc0[9]*_t9 - _t103*_t149 + _t105*_t149 - _t111*_t149;
  out[25] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx2_dt = _hc0[1]*_t150 - _hc0[1]*_t153 + _hc0[10]*_t9 + _hc0[5]*_hc0[6]*_t118 - _hc0[5]*_t114 - _hc0[6]*_t152 - _hc0[9]*_t102 + _t105*_t155 - _t115*_t154 - _t117*_t154 + _t121*_t154 + _t122*_t154 - _t123*_t154 + 0.4e1*_t156*_t6;
  out[26] = d3f_dx2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx2_dt2 = -_hc0[10]*_t110 + _hc0[11]*_t9 + _hc0[2]*_t150 - _hc0[2]*_t153 - _hc0[5]*_t157*_t60 + 0.16e2*_hc0[6]*_t137 - _hc0[7]*_t152 + _hc0[9]*_t108 + _hc0[9]*_t120 + _t105*_t160 - _t111*_t160 - _t113*_t161 - _t113*_t162 - _t113*_t165 - _t115*_t163 - _t115*_t164 - _t117*_t163 - _t117*_t164 + _t118*_t161 + _t118*_t162 + _t118*_t165 + _t121*_t163 + _t121*_t164 + _t122*_t163 + _t122*_t164 - _t123*_t163 - _t123*_t164 + _t124*_t157 - _t13*_t171 + _t148*_t174 + _t15*_t168*_t43 - _t151*_t165 - _t159*_t69 + _t159*_t94 + _t164*_t42 - _t166*_t167 + _t167*_t169 - _t167*_t172 - _t167*_t82 + _t167*_t92 - _t168*_t97 + _t170*_t62 - _t170*_t83 + _t173*_t87 - _t173*_t96 + _t173*_t99 - _t174*_t175 + _t174*_t90;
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
  const double d3f_dx3 = _hc0[12]*_t9 + _t107*_t176 - _t115*_t176 - _t117*_t176 + _t121*_t176 + _t122*_t176 - _t123*_t176 + _t176*_t42 - _t177*_t39 + _t177*_t52 - _t177*_t75;
  out[31] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx3_dt = -_hc0[12]*_t102 + _hc0[13]*_t9 - _hc0[6]*_t171*_t21 - _t103*_t184 + _t105*_t184 + _t125*_t155 + _t128*_t179 - _t128*_t186 - _t130*_t180 + _t138*_t180 + _t138*_t187 + _t140*_t189 - _t144*_t180 + _t148*_t191 + 0.12e2*_t16*_t177*_t6 - _t166*_t178 + _t169*_t178 - _t172*_t178 - _t175*_t191 - _t176*_t6*_t72 - _t178*_t82 + _t178*_t92 - _t181*_t69 + _t181*_t94 - _t182*_t39 + _t182*_t52 - _t182*_t75 - _t183*_t39 + _t183*_t52 - _t183*_t75 + _t185*_t62 - _t185*_t83 - _t188*_t69 + _t188*_t94 + _t190*_t87 - _t190*_t96 + _t190*_t99 + _t191*_t90;
  out[32] = d4f_dx3_dt;
  const double d4f_dx3_du = 0;
  out[33] = d4f_dx3_du;
  const double d4f_dx4 = _hc0[14]*_t9 + 0.24e2*_hc0[9]*_t189 - 0.16e2 / 0.3e1*_t10*_t195*_t8 - _t101*_t201 - _t166*_t192 + _t169*_t192 - _t172*_t192 + _t179*_t194 - _t186*_t194 - _t192*_t73 - _t192*_t82 + _t192*_t92 + _t193*_t62 - _t193*_t83 - _t195*_t66 + _t195*_t84 + _t196*_t93 - _t196*_t98 - _t197*_t69 + _t197*_t94 - _t198*_t39 + _t198*_t52 - _t198*_t75 + _t199*_t87 - _t199*_t96 + _t199*_t99 + _t200*_t90 + _t201*_t89;
  out[34] = d4f_dx4;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t6 = sqrt(sigma_ss);
  const double _t7 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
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
  const double _t16 = (0.1e1 / (_t6));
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
  const double _t44 = (0.1e1 / (n_s * n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t49 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = (0.5e1 / 0.3e1)*_t31;
  const double _t54 = (0.4e1 / 0.3e1)*_t6;
  const double _t55 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = (0.5e1 / 0.3e1)*tau_s;
  const double _t60 = _t35*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.10e2 / 0.3e1)*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = (0.1e1 / 0.6e1)*_t27;
  const double _t71 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t75 = (0.2e1 / 0.3e1)*_t74;
  const double _t76 = (0.2e1 / 0.3e1)*_t16;
  const double _t77 = (0.5e1 / 0.6e1)*tau_s;
  const double _t78 = _t16*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.2e1 / 0.3e1)*_t49;
  const double _t84 = (0.3e1 / 0.2e1)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = _t16*_t37;
  const double _t89 = pow(n_s, -0.7e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t94 = (0.1e1 / 0.3e1)*_t32;
  const double _t95 = (0.1e1 / 0.3e1)*_t16;
  const double _t96 = _t13*_t95;
  const double _t99 = (0.5e1 / 0.12e2)*tau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t103 = _t32*_t99;
  const double _t106 = _t29*tau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t110 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t114 = (0.1e1 / 0.3e1)*_t5;
  const double _t115 = (0.40e2 / 0.9e1)*_t74;
  const double _t117 = (0.28e2 / 0.9e1)*_t6;
  const double _t120 = _t54*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t131 = (0.40e2 / 0.9e1)*tau_s;
  const double _t133 = _t44*_t54;
  const double _t135 = _t52*tau_s;
  const double _t144 = (0.14e2 / 0.9e1)*_t24;
  const double _t145 = (0.14e2 / 0.9e1)*_t16;
  const double _t146 = (0.20e2 / 0.9e1)*tau_s;
  const double _t147 = _t55*_t76;
  const double _t148 = _t44*_t78;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t154 = (0.1e1 / 0.72e2)*_t16;
  const double _t155 = _t44*_t84;
  const double _t156 = _t48*tau_s;
  const double _t157 = (0.1e1 / 0.18e2)*_t13;
  const double _t158 = (0.4e1 / 0.3e1)*_t55;
  const double _t159 = _t74*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t165 = (0.440e3 / 0.27e2)*_t24;
  const double _t167 = (0.280e3 / 0.27e2)*_t6;
  const double _t170 = _t11*_t117;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t191 = _t11*_t145;
  const double _t192 = _t146*_t16;
  const double _t194 = _t115*tau_s;
#endif
  double _hc0[15];
  lda_x_spin(p, _t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[35];
  mbrxc_f(p, _t5*_t6, 0, _t7*tau_s, _hc1);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[1]*_t7);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[2]*_t11);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t8, 0, _hc0[0]*_hc1[3]*_t13);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _hc1[15]*_t16;
  const double _t18 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t19 = my_piecewise3(_t8, 0, _t17*_t18*_t5);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _t16*_t18;
  const double _t22 = _hc1[16]*_t21;
  const double _t23 = my_piecewise3(_t8, 0, _t20*_t22);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t25 = _hc1[17]*_t24;
  const double _t26 = my_piecewise3(_t8, 0, _t20*_t25);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (0.1e1 / 0.4e1)*_hc0[0];
  const double _t30 = _hc1[15]*_t29;
  const double _t33 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[25]*_t31*_t32 - _t28*_t30*_t5);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _t28*_t29;
  const double _t36 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[26]*_t32*_t35 - _t22*_t34);
  const double _t39 = (0.3e1 / 0.8e1)*_hc0[0];
  const double _t40 = _t38*_t39;
  const double _t41 = _hc1[15]*_t5;
  const double _t43 = _hc1[25]*_t42;
  const double _t45 = _hc1[31]*_t44;
  const double _t46 = (0.1e1 / 0.8e1)*_hc0[0]*_t29;
  const double _t47 = my_piecewise3(_t8, 0, -_t31*_t39*_t43 + _t40*_t41 + _t45*_t46);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t50 = _hc0[5]*_t3;
  const double _t51 = (0.1e1 / 0.6e1)*_t50;
  const double _t53 = _hc1[1]*_t52;
  const double _t56 = _hc1[15]*_t55;
  const double _t57 = -_t53*tau_s - _t54*_t56;
  const double _t58 = my_piecewise3(_t8, 0, _hc0[0]*_t57 - _hc1[0]*_t5*_t51);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc1[16]*_t44;
  const double _t62 = -_hc1[2]*_t60 - _t53 - _t54*_t61;
  const double _t63 = my_piecewise3(_t8, 0, _hc0[0]*_t62 - _hc1[1]*_t21*_t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[3]*_t37;
  const double _t66 = _hc1[17]*_t48;
  const double _t67 = -_hc1[2]*_t64 - _t54*_t66 - _t59*_t65;
  const double _t68 = my_piecewise3(_t8, 0, _hc0[0]*_t67 - _hc1[2]*_t24*_t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[4]*_t59;
  const double _t72 = _hc1[18]*_t54;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = (0.1e1 / 0.12e2)*_t50;
  const double _t79 = -_hc1[25]*_t75 - _t56*_t76 - _t61*_t78;
  const double _t80 = my_piecewise3(_t8, 0, _hc0[0]*_t79 - _t17*_t31*_t73);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t35*_t50;
  const double _t82 = _hc1[16]*_t81;
  const double _t85 = _t16*_t66;
  const double _t86 = -_hc1[26]*_t83 - _t61*_t84 - _t77*_t85;
  const double _t87 = my_piecewise3(_t8, 0, _hc0[0]*_t86 - 0.1e1 / 0.12e2*_t16*_t82);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t90 = _hc1[27]*_t89;
  const double _t91 = _hc1[18]*_t78;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t92 = (0.1e1 / 0.24e2)*_t50;
  const double _t93 = _hc1[25]*_t32;
  const double _t97 = _hc1[26]*_t32;
  const double _t98 = _t49*_t97;
  const double _t100 = (0.1e1 / 0.3e1)*_hc1[15]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[16]*_t29*_t44*tau_s - _hc1[25]*_t74*_t94 - _hc1[31]*_t96 - _t98*_t99;
  const double _t101 = my_piecewise3(_t8, 0, _hc0[0]*_t100 + _t30*_t31*_t92 - _t44*_t92*_t93);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _hc1[32]*_t15;
  const double _t104 = (0.1e1 / 0.16e2)*_t50;
  const double _t105 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t107 = (0.2e1 / 0.9e1)*_hc1[0];
  const double _t108 = (0.1e1 / 0.36e2)*_hc1[0];
  const double _t111 = _hc0[9]*_t109*_t110;
  const double _t112 = _t111*_t31;
  const double _t113 = _t50*_t57;
  const double _t116 = _hc1[1]*_t115;
  const double _t118 = _hc1[15]*_t11;
  const double _t119 = _hc1[2]*_t52;
  const double _t121 = -_hc1[16]*_t120 - _t119*tau_s;
  const double _t122 = _t121*_t52;
  const double _t123 = _hc1[16]*_t52;
  const double _t124 = -_hc1[25]*_t120 - _t123*tau_s;
  const double _t125 = _t116*tau_s + _t117*_t118 - _t120*_t124 - _t122*tau_s;
  const double _t126 = my_piecewise3(_t8, 0, _hc0[0]*_t125 + _t107*_t50*_t55 + _t108*_t112 - _t113*_t114);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t127 = (0.2e1 / 0.9e1)*_t50;
  const double _t128 = (0.1e1 / 0.36e2)*_hc1[1];
  const double _t129 = _t114*_t50;
  const double _t130 = _hc1[2]*_t49;
  const double _t132 = _hc1[16]*_t13;
  const double _t134 = -_hc1[17]*_t133 - _hc1[3]*_t60 - _t119;
  const double _t136 = -_hc1[17]*_t60 - _hc1[26]*_t133 - _t123;
  const double _t137 = _t116 + _t117*_t132 - _t120*_t136 - _t122 + _t130*_t131 - _t134*_t135;
  const double _t138 = my_piecewise3(_t8, 0, _hc0[0]*_t137 + _hc1[1]*_t127*_t44 + _t111*_t128*_t35 - _t129*_t62);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t139 = _hc1[3]*_t131;
  const double _t140 = _hc1[17]*_t117;
  const double _t141 = _hc1[27]*_t48;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t142 = _t50*_t74;
  const double _t143 = _t111*_t44;
  const double _t149 = -_hc1[16]*_t147 - _hc1[17]*_t148 - _hc1[26]*_t75;
  const double _t150 = _t149*_t52;
  const double _t151 = -_hc1[25]*_t147 - _hc1[26]*_t148 - _hc1[31]*_t75;
  const double _t152 = _hc1[25]*_t144 + _t118*_t145 - _t120*_t151 - _t124*_t147 + _t132*_t146*_t16 - _t150*tau_s;
  const double _t153 = my_piecewise3(_t8, 0, _hc0[0]*_t152 - _t129*_t79 + (0.1e1 / 0.9e1)*_t142*_t17 + (0.1e1 / 0.72e2)*_t143*_t17);
  const double _t160 = _hc0[12]/M_PI;
  const double _t161 = _t160*_t44;
  const double _t162 = (0.14e2 / 0.27e2)*_t50;
  const double _t163 = (0.1e1 / 0.9e1)*_t111;
  const double _t164 = _hc0[5]*_t4*_t5;
  const double _t166 = _hc1[1]*_t165;
  const double _t168 = _hc1[15]*_t35;
  const double _t169 = _hc1[2]*_t115;
  const double _t171 = _hc1[3]*_t52;
  const double _t172 = -_hc1[17]*_t120 - _t171*tau_s;
  const double _t173 = _t172*_t52;
  const double _t174 = _hc1[17]*_t52;
  const double _t175 = -_hc1[26]*_t120 - _t174*tau_s;
  const double _t176 = _hc1[16]*_t170 - _t120*_t175 + _t169*tau_s - _t173*tau_s;
  const double _t177 = _t176*_t52;
  const double _t178 = _hc1[16]*_t115;
  const double _t179 = _t175*_t52;
  const double _t180 = _hc1[26]*_t52;
  const double _t181 = -_hc1[31]*_t120 - _t180*tau_s;
  const double _t182 = _hc1[25]*_t170 - _t120*_t181 + _t178*tau_s - _t179*tau_s;
  const double _t183 = (0.56e2 / 0.9e1)*_t11*_t124*_t6 - _t120*_t182 + (0.80e2 / 0.9e1)*_t121*_t74*tau_s - _t166*tau_s - _t167*_t168 - _t177*tau_s;
  const double _t184 = my_piecewise3(_t8, 0, _hc0[0]*_t183 + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t57 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t57 - _hc1[0]*_t11*_t162 - _hc1[0]*_t163*_t74 - _t108*_t161 - _t125*_t164);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc1[2]*tau_s;
  const double _t186 = _hc1[16]*_t167;
  const double _t187 = -_hc1[18]*_t60 - _hc1[27]*_t133 - _t174;
  const double _t188 = _hc1[26]*_t13;
  const double _t189 = _hc1[15]*_t49;
  const double _t190 = _hc1[16]*tau_s;
  const double _t193 = -_hc1[26]*_t147 - _hc1[27]*_t148 - _hc1[32]*_t75;
  const double _t195 = -_hc1[18]*_t135 - _hc1[27]*_t120;
  const double _t196 = -_hc1[27]*_t135 - _hc1[32]*_t120;
  const double _t197 = _hc1[17]*_t194 + _hc1[26]*_t170 - _t120*_t196 - _t135*_t195;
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
  const double d4f_dtau_s4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc0[0]*_hc1[4]*_t15));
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
  const double d4f_dsigma_ss_dtau_s3 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, _hc1[18]*_t20*_t27));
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
  const double d4f_dsigma_ss2_dtau_s2 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_hc0[0]*_hc1[27]*_t32*_t37 - _t25*_t34));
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
  const double d3f_dsigma_ss3 = my_piecewise3(_t8, 0, _t47*n_s);
  out[31] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss3_dtau_s = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, -_hc1[26]*_t35*_t39*_t42 + _hc1[32]*_t46*_t48 + _t22*_t40));
  out[32] = d4f_dsigma_ss3_dtau_s;
  const double d4f_dsigma_ss3_dlapl_s = 0;
  out[33] = d4f_dsigma_ss3_dlapl_s;
  const double d4f_dsigma_ss4 = my_piecewise3(_t8, 0, n_s*my_piecewise3(_t8, 0, (0.15e2 / 0.16e2)*_hc0[0]*_hc1[25]*_t31/(sigma_ss * sigma_ss * sigma_ss) + (0.1e1 / 0.16e2)*_hc0[0]*_hc1[34]*_t42*_t49 - 0.15e2 / 0.16e2*_hc0[0]*_t41/pow(sigma_ss, 0.7e1 / 0.2e1) - _t40*_t45));
  out[34] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t8, 0, _t58*n_s + _t9);
  out[35] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t8, 0, _t10 + _t63*n_s);
  out[36] = d2f_dn_s_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dtau_s2 = my_piecewise3(_t8, 0, _t12 + _t68*n_s);
  out[37] = d3f_dn_s_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dtau_s3 = my_piecewise3(_t8, 0, _t14 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.5e1*_t65 - _t70/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - _t71*_t72) - _hc1[3]*_t50*_t69));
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
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t8, 0, _t19 + _t80*n_s);
  out[45] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, _t23 + _t87*n_s);
  out[46] = d3f_dn_s_dsigma_ss_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss_dtau_s2 = my_piecewise3(_t8, 0, _t26 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t71*_t91 - 0.7e1 / 0.3e1*_t85 - 0.2e1 / 0.3e1*_t90) - _hc1[17]*_t73*_t88));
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
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t8, 0, _t101*n_s + _t33);
  out[51] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss2_dtau_s = my_piecewise3(_t8, 0, _t36 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.3e1 / 0.4e1)*_hc1[16]*_t29*_t44 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t48*tau_s - _t102*_t95 - _t103*_t90 - 0.3e1 / 0.4e1*_t98) + (0.1e1 / 0.24e2)*_t29*_t82 - _t48*_t92*_t97));
  out[52] = d4f_dn_s_dsigma_ss2_dtau_s;
  const double d4f_dn_s_dsigma_ss2_dlapl_s = 0;
  out[53] = d4f_dn_s_dsigma_ss2_dlapl_s;
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t8, 0, _t47 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.1e1 / 0.2e1)*_hc1[25]*_t42*_t74 + (0.5e1 / 0.8e1)*_hc1[26]*_t42*_t49*tau_s - _hc1[34]*_t32*_t69 - 0.5e1 / 0.24e2*_t102*_t106 - 0.1e1 / 0.2e1*_t38*_t56 - 0.5e1 / 0.8e1*_t38*_t61*tau_s) - _hc1[15]*_t104*_t31*_t38 - 0.1e1 / 0.48e2*_hc1[31]*_t105*_t29 + _t104*_t43*_t44));
  out[54] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t8, 0, _t126*n_s + 0.2e1*_t58);
  out[55] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dtau_s = my_piecewise3(_t8, 0, _t138*n_s + 0.2e1*_t63);
  out[56] = d3f_dn_s2_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dtau_s2 = my_piecewise3(_t8, 0, 0.2e1*_t68 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-_t120*(-_hc1[17]*_t64 - _hc1[18]*_t37*_t59 - _t141*_t54) + (0.80e2 / 0.9e1)*_t130 - 0.10e2 / 0.3e1*_t134*_t31 - _t135*(-_hc1[3]*_t64 - _t37*_t70 - _t48*_t72) + _t139*_t89 + _t140*_t15) + (0.1e1 / 0.36e2)*_hc1[2]*_t111*_t37 + _hc1[2]*_t127*_t48 - _t129*_t67));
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
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t8, 0, _t153*n_s + 0.2e1*_t80);
  out[61] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss_dtau_s = my_piecewise3(_t8, 0, 0.2e1*_t87 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.34e2 / 0.9e1)*_hc1[16]*_t13*_t16 + (0.20e2 / 0.9e1)*_hc1[17]*_t15*_t16*tau_s + (0.14e2 / 0.9e1)*_hc1[26]*_t27 - _t120*(-_hc1[26]*_t155 - _hc1[32]*_t83 - _t141*_t78) - _t135*(-_hc1[17]*_t155 - 0.5e1 / 0.6e1*_hc1[18]*_t156*_t16 - _hc1[27]*_t83) - _t136*_t147 - _t150) + (0.1e1 / 0.9e1)*_hc1[16]*_t105*_t16 + _hc1[16]*_t111*_t154*_t48 - _t129*_t86));
  out[62] = d4f_dn_s2_dsigma_ss_dtau_s;
  const double d4f_dn_s2_dsigma_ss_dlapl_s = 0;
  out[63] = d4f_dn_s2_dsigma_ss_dlapl_s;
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t8, 0, 0.2e1*_t101 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.7e1 / 0.9e1)*_hc1[25]*_t24*_t32 + (0.10e2 / 0.9e1)*_hc1[26]*_t27*_t32*tau_s + (0.7e1 / 0.9e1)*_hc1[31]*_t16*_t37 - 0.10e2 / 0.9e1*_t106*_t132 - 0.7e1 / 0.9e1*_t118*_t29 - _t120*((0.1e1 / 0.3e1)*_hc1[25]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[26]*_t29*_t44*tau_s - _hc1[31]*_t159 - _hc1[32]*_t103*_t49 - _hc1[34]*_t96) + (0.1e1 / 0.3e1)*_t124*_t29*_t55 - _t135*((0.1e1 / 0.3e1)*_hc1[16]*_t29*_t55 + (0.5e1 / 0.12e2)*_hc1[17]*_t29*_t44*tau_s - _hc1[26]*_t159 - _hc1[27]*_t32*_t49*_t99 - _hc1[32]*_t96) - _t151*_t158*_t16) - _t100*_t129 + (0.1e1 / 0.144e3)*_t111*_t49*_t93 - 0.1e1 / 0.18e2*_t142*_t30 - 0.1e1 / 0.144e3*_t143*_t30 + _t157*_t50*_t93));
  out[64] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t8, 0, 0.3e1*_t126 + _t184*n_s);
  out[65] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dtau_s = my_piecewise3(_t8, 0, 0.3e1*_t138 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.56e2 / 0.9e1)*_t11*_t136*_t6 - _t120*(_hc1[17]*_t131*_t49 + _t117*_t188 - _t120*(-_hc1[27]*_t60 - _hc1[32]*_t133 - _t180) - _t135*_t187 + _t178 - _t179) + (0.80e2 / 0.9e1)*_t121*_t74 + (0.80e2 / 0.9e1)*_t134*_t74*tau_s - _t135*(-_t120*_t187 + _t13*_t140 - _t135*(-_hc1[4]*_t60 - _t171 - _t44*_t72) + _t139*_t49 + _t169 - _t173) - _t166 - _t177 - 0.440e3 / 0.27e2*_t185*_t27 - _t186*_t37) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t62 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t62 - _hc1[1]*_t13*_t162 - _hc1[1]*_t163*_t49 - _t128*_t160*_t48 - _t137*_t164));
  out[66] = d4f_dn_s3_dtau_s;
  const double d4f_dn_s3_dlapl_s = 0;
  out[67] = d4f_dn_s3_dlapl_s;
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t8, 0, 0.3e1*_t153 + n_s*my_piecewise3(_t8, 0, _hc0[0]*(-0.140e3 / 0.27e2*_hc1[25]*_t48 + (0.28e2 / 0.9e1)*_t11*_t124*_t16 + (0.56e2 / 0.9e1)*_t11*_t151*_t6 - _t120*(_hc1[25]*_t191 + _hc1[31]*_t144 - _t120*(-_hc1[31]*_t147 - _hc1[32]*_t148 - _hc1[34]*_t75) - _t135*_t193 - _t147*_t181 + _t188*_t192) - _t135*(_hc1[16]*_t191 + _hc1[17]*_t13*_t192 + _hc1[26]*_t144 - _t120*_t193 - _t135*(-_hc1[17]*_t147 - _hc1[27]*_t75 - _t44*_t91) - _t147*_t175) - _t147*_t182 + (0.80e2 / 0.9e1)*_t149*_t74*tau_s - 0.140e3 / 0.27e2*_t16*_t168 - 0.220e3 / 0.27e2*_t190*_t88) + (0.2e1 / 0.3e1)*_hc0[5]*_t1*_t2*_t55*_t79 + (0.1e1 / 0.12e2)*_hc0[9]*_t109*_t110*_t31*_t79 - _t111*_t157*_t17 - _t152*_t164 - _t154*_t160*_t189 - 0.7e1 / 0.27e2*_t17*_t24*_t50));
  out[68] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t8, 0, 0.4e1*_t184 + n_s*my_piecewise3(_t8, 0, _hc0[0]*((0.6160e4 / 0.81e2)*_hc1[1]*_t156 + (0.28e2 / 0.3e1)*_t11*_t182*_t6 - _t120*(-_hc1[25]*_t167*_t35 + (0.56e2 / 0.9e1)*_t11*_t181*_t6 - _t120*(_hc1[26]*_t194 + _hc1[31]*_t170 - _t120*(-_hc1[32]*_t135 - _hc1[34]*_t120) - _t135*_t196) - _t135*_t197 - _t165*_t190 + (0.80e2 / 0.9e1)*_t175*_t74*tau_s) - 0.440e3 / 0.9e1*_t121*_t24*tau_s - 0.280e3 / 0.9e1*_t124*_t35*_t6 - _t135*((0.56e2 / 0.9e1)*_t11*_t175*_t6 - _t120*_t197 - _t135*(_hc1[3]*_t194 + _t11*_t140 - _t120*_t195 - _t135*(-_hc1[4]*_t135 - _t55*_t72)) - _t165*_t185 + (0.80e2 / 0.9e1)*_t172*_t74*tau_s - _t186*_t35) + (0.40e2 / 0.3e1)*_t176*_t74*tau_s + (0.3640e4 / 0.81e2)*_t189*_t6) + (0.1e1 / 0.216e3)*_hc0[14]*_hc1[0]*_t1*_t49/(M_PI * M_CBRTPI) + (0.40e2 / 0.81e2)*_hc1[0]*_t111*_t24 + (0.140e3 / 0.81e2)*_hc1[0]*_t81 + _t107*_t13*_t160 - 0.56e2 / 0.27e2*_t11*_t113 - 0.4e1 / 0.9e1*_t111*_t57*_t74 + (0.1e1 / 0.6e1)*_t112*_t125 + _t125*_t158*_t50 - 0.1e1 / 0.9e1*_t161*_t57 - 0.2e1 / 0.3e1*_t183*_t5*_t50));
  out[69] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  double _hc0[70];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  double _hc0[70];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[70];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[35];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[15];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[55];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[36];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2];
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc1[65];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc1[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = (0.1e1 / 0.4e1)*_hc1[56];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = (0.1e1 / 0.8e1)*_hc0[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = (0.1e1 / 0.4e1)*_hc0[37];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = (0.1e1 / 0.16e2)*_hc0[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = (0.1e1 / 0.8e1)*_hc0[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = (0.1e1 / 0.4e1)*_hc0[3];
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc1[69];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc1[68];
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dta = (0.1e1 / 0.8e1)*_hc1[66];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc1[64];
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dta = (0.1e1 / 0.16e2)*_hc1[62];
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = (0.1e1 / 0.8e1)*_hc1[57];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[54];
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dta = (0.1e1 / 0.32e2)*_hc0[52];
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dta2 = (0.1e1 / 0.16e2)*_hc0[47];
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = (0.1e1 / 0.8e1)*_hc0[38];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[34];
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dta = (0.1e1 / 0.64e2)*_hc0[32];
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dta2 = (0.1e1 / 0.32e2)*_hc0[27];
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dta3 = (0.1e1 / 0.16e2)*_hc0[18];
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = (0.1e1 / 0.8e1)*_hc0[4];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dna2_dtb = 0;
  const double d3F_dna_dnb_dta = 0;
  const double d3F_dna_dnb_dtb = 0;
  const double d3F_dnb2_dta = 0;
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _hc0[3];
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _hc1[3];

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[70];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[70];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[70];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[70];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[35];
  const double dF_dnb = _hc1[35];
  const double dF_dgaa = _hc0[15];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[15];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[55];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[55];
  const double d2F_dna_dgaa = _hc0[45];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[45];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[36];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[36];
  const double d2F_dgaa2 = _hc0[25];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[25];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[16];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[16];
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[2];
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc1[2];
  const double d3F_dna3 = _hc2[65];
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _hc3[65];
  const double d3F_dna2_dgaa = _hc2[61];
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _hc3[61];
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = _hc2[56];
  const double d3F_dna2_dtb = 0;
  const double d3F_dna_dnb_dta = 0;
  const double d3F_dna_dnb_dtb = 0;
  const double d3F_dnb2_dta = 0;
  const double d3F_dnb2_dtb = _hc3[56];
  const double d3F_dna_dgaa2 = _hc0[51];
  const double d3F_dna_dgaa_dgab = 0;
  const double d3F_dna_dgaa_dgbb = 0;
  const double d3F_dna_dgab2 = 0;
  const double d3F_dna_dgab_dgbb = 0;
  const double d3F_dna_dgbb2 = 0;
  const double d3F_dnb_dgaa2 = 0;
  const double d3F_dnb_dgaa_dgab = 0;
  const double d3F_dnb_dgaa_dgbb = 0;
  const double d3F_dnb_dgab2 = 0;
  const double d3F_dnb_dgab_dgbb = 0;
  const double d3F_dnb_dgbb2 = _hc1[51];
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dlb = 0;
  const double d3F_dna_dgab_dla = 0;
  const double d3F_dna_dgab_dlb = 0;
  const double d3F_dna_dgbb_dla = 0;
  const double d3F_dna_dgbb_dlb = 0;
  const double d3F_dnb_dgaa_dla = 0;
  const double d3F_dnb_dgaa_dlb = 0;
  const double d3F_dnb_dgab_dla = 0;
  const double d3F_dnb_dgab_dlb = 0;
  const double d3F_dnb_dgbb_dla = 0;
  const double d3F_dnb_dgbb_dlb = 0;
  const double d3F_dna_dgaa_dta = _hc0[46];
  const double d3F_dna_dgaa_dtb = 0;
  const double d3F_dna_dgab_dta = 0;
  const double d3F_dna_dgab_dtb = 0;
  const double d3F_dna_dgbb_dta = 0;
  const double d3F_dna_dgbb_dtb = 0;
  const double d3F_dnb_dgaa_dta = 0;
  const double d3F_dnb_dgaa_dtb = 0;
  const double d3F_dnb_dgab_dta = 0;
  const double d3F_dnb_dgab_dtb = 0;
  const double d3F_dnb_dgbb_dta = 0;
  const double d3F_dnb_dgbb_dtb = _hc1[46];
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dlb = 0;
  const double d3F_dna_dlb2 = 0;
  const double d3F_dnb_dla2 = 0;
  const double d3F_dnb_dla_dlb = 0;
  const double d3F_dnb_dlb2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dla_dtb = 0;
  const double d3F_dna_dlb_dta = 0;
  const double d3F_dna_dlb_dtb = 0;
  const double d3F_dnb_dla_dta = 0;
  const double d3F_dnb_dla_dtb = 0;
  const double d3F_dnb_dlb_dta = 0;
  const double d3F_dnb_dlb_dtb = 0;
  const double d3F_dna_dta2 = _hc0[37];
  const double d3F_dna_dta_dtb = 0;
  const double d3F_dna_dtb2 = 0;
  const double d3F_dnb_dta2 = 0;
  const double d3F_dnb_dta_dtb = 0;
  const double d3F_dnb_dtb2 = _hc1[37];
  const double d3F_dgaa3 = _hc0[31];
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _hc1[31];
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dlb = 0;
  const double d3F_dgaa_dgab_dla = 0;
  const double d3F_dgaa_dgab_dlb = 0;
  const double d3F_dgaa_dgbb_dla = 0;
  const double d3F_dgaa_dgbb_dlb = 0;
  const double d3F_dgab2_dla = 0;
  const double d3F_dgab2_dlb = 0;
  const double d3F_dgab_dgbb_dla = 0;
  const double d3F_dgab_dgbb_dlb = 0;
  const double d3F_dgbb2_dla = 0;
  const double d3F_dgbb2_dlb = 0;
  const double d3F_dgaa2_dta = _hc0[26];
  const double d3F_dgaa2_dtb = 0;
  const double d3F_dgaa_dgab_dta = 0;
  const double d3F_dgaa_dgab_dtb = 0;
  const double d3F_dgaa_dgbb_dta = 0;
  const double d3F_dgaa_dgbb_dtb = 0;
  const double d3F_dgab2_dta = 0;
  const double d3F_dgab2_dtb = 0;
  const double d3F_dgab_dgbb_dta = 0;
  const double d3F_dgab_dgbb_dtb = 0;
  const double d3F_dgbb2_dta = 0;
  const double d3F_dgbb2_dtb = _hc1[26];
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dlb = 0;
  const double d3F_dgaa_dlb2 = 0;
  const double d3F_dgab_dla2 = 0;
  const double d3F_dgab_dla_dlb = 0;
  const double d3F_dgab_dlb2 = 0;
  const double d3F_dgbb_dla2 = 0;
  const double d3F_dgbb_dla_dlb = 0;
  const double d3F_dgbb_dlb2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dla_dtb = 0;
  const double d3F_dgaa_dlb_dta = 0;
  const double d3F_dgaa_dlb_dtb = 0;
  const double d3F_dgab_dla_dta = 0;
  const double d3F_dgab_dla_dtb = 0;
  const double d3F_dgab_dlb_dta = 0;
  const double d3F_dgab_dlb_dtb = 0;
  const double d3F_dgbb_dla_dta = 0;
  const double d3F_dgbb_dla_dtb = 0;
  const double d3F_dgbb_dlb_dta = 0;
  const double d3F_dgbb_dlb_dtb = 0;
  const double d3F_dgaa_dta2 = _hc0[17];
  const double d3F_dgaa_dta_dtb = 0;
  const double d3F_dgaa_dtb2 = 0;
  const double d3F_dgab_dta2 = 0;
  const double d3F_dgab_dta_dtb = 0;
  const double d3F_dgab_dtb2 = 0;
  const double d3F_dgbb_dta2 = 0;
  const double d3F_dgbb_dta_dtb = 0;
  const double d3F_dgbb_dtb2 = _hc1[17];
  const double d3F_dla3 = 0;
  const double d3F_dla2_dlb = 0;
  const double d3F_dla_dlb2 = 0;
  const double d3F_dlb3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla2_dtb = 0;
  const double d3F_dla_dlb_dta = 0;
  const double d3F_dla_dlb_dtb = 0;
  const double d3F_dlb2_dta = 0;
  const double d3F_dlb2_dtb = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dla_dta_dtb = 0;
  const double d3F_dla_dtb2 = 0;
  const double d3F_dlb_dta2 = 0;
  const double d3F_dlb_dta_dtb = 0;
  const double d3F_dlb_dtb2 = 0;
  const double d3F_dta3 = _hc0[3];
  const double d3F_dta2_dtb = 0;
  const double d3F_dta_dtb2 = 0;
  const double d3F_dtb3 = _hc1[3];
  const double d4F_dna4 = _hc2[69];
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = _hc3[69];
  const double d4F_dna3_dgaa = _hc2[68];
  const double d4F_dna3_dgab = 0;
  const double d4F_dna3_dgbb = 0;
  const double d4F_dna2_dnb_dgaa = 0;
  const double d4F_dna2_dnb_dgab = 0;
  const double d4F_dna2_dnb_dgbb = 0;
  const double d4F_dna_dnb2_dgaa = 0;
  const double d4F_dna_dnb2_dgab = 0;
  const double d4F_dna_dnb2_dgbb = 0;
  const double d4F_dnb3_dgaa = 0;
  const double d4F_dnb3_dgab = 0;
  const double d4F_dnb3_dgbb = _hc3[68];
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dlb = 0;
  const double d4F_dna2_dnb_dla = 0;
  const double d4F_dna2_dnb_dlb = 0;
  const double d4F_dna_dnb2_dla = 0;
  const double d4F_dna_dnb2_dlb = 0;
  const double d4F_dnb3_dla = 0;
  const double d4F_dnb3_dlb = 0;
  const double d4F_dna3_dta = _hc2[66];
  const double d4F_dna3_dtb = 0;
  const double d4F_dna2_dnb_dta = 0;
  const double d4F_dna2_dnb_dtb = 0;
  const double d4F_dna_dnb2_dta = 0;
  const double d4F_dna_dnb2_dtb = 0;
  const double d4F_dnb3_dta = 0;
  const double d4F_dnb3_dtb = _hc3[66];
  const double d4F_dna2_dgaa2 = _hc2[64];
  const double d4F_dna2_dgaa_dgab = 0;
  const double d4F_dna2_dgaa_dgbb = 0;
  const double d4F_dna2_dgab2 = 0;
  const double d4F_dna2_dgab_dgbb = 0;
  const double d4F_dna2_dgbb2 = 0;
  const double d4F_dna_dnb_dgaa2 = 0;
  const double d4F_dna_dnb_dgaa_dgab = 0;
  const double d4F_dna_dnb_dgaa_dgbb = 0;
  const double d4F_dna_dnb_dgab2 = 0;
  const double d4F_dna_dnb_dgab_dgbb = 0;
  const double d4F_dna_dnb_dgbb2 = 0;
  const double d4F_dnb2_dgaa2 = 0;
  const double d4F_dnb2_dgaa_dgab = 0;
  const double d4F_dnb2_dgaa_dgbb = 0;
  const double d4F_dnb2_dgab2 = 0;
  const double d4F_dnb2_dgab_dgbb = 0;
  const double d4F_dnb2_dgbb2 = _hc3[64];
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dlb = 0;
  const double d4F_dna2_dgab_dla = 0;
  const double d4F_dna2_dgab_dlb = 0;
  const double d4F_dna2_dgbb_dla = 0;
  const double d4F_dna2_dgbb_dlb = 0;
  const double d4F_dna_dnb_dgaa_dla = 0;
  const double d4F_dna_dnb_dgaa_dlb = 0;
  const double d4F_dna_dnb_dgab_dla = 0;
  const double d4F_dna_dnb_dgab_dlb = 0;
  const double d4F_dna_dnb_dgbb_dla = 0;
  const double d4F_dna_dnb_dgbb_dlb = 0;
  const double d4F_dnb2_dgaa_dla = 0;
  const double d4F_dnb2_dgaa_dlb = 0;
  const double d4F_dnb2_dgab_dla = 0;
  const double d4F_dnb2_dgab_dlb = 0;
  const double d4F_dnb2_dgbb_dla = 0;
  const double d4F_dnb2_dgbb_dlb = 0;
  const double d4F_dna2_dgaa_dta = _hc2[62];
  const double d4F_dna2_dgaa_dtb = 0;
  const double d4F_dna2_dgab_dta = 0;
  const double d4F_dna2_dgab_dtb = 0;
  const double d4F_dna2_dgbb_dta = 0;
  const double d4F_dna2_dgbb_dtb = 0;
  const double d4F_dna_dnb_dgaa_dta = 0;
  const double d4F_dna_dnb_dgaa_dtb = 0;
  const double d4F_dna_dnb_dgab_dta = 0;
  const double d4F_dna_dnb_dgab_dtb = 0;
  const double d4F_dna_dnb_dgbb_dta = 0;
  const double d4F_dna_dnb_dgbb_dtb = 0;
  const double d4F_dnb2_dgaa_dta = 0;
  const double d4F_dnb2_dgaa_dtb = 0;
  const double d4F_dnb2_dgab_dta = 0;
  const double d4F_dnb2_dgab_dtb = 0;
  const double d4F_dnb2_dgbb_dta = 0;
  const double d4F_dnb2_dgbb_dtb = _hc3[62];
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dlb = 0;
  const double d4F_dna2_dlb2 = 0;
  const double d4F_dna_dnb_dla2 = 0;
  const double d4F_dna_dnb_dla_dlb = 0;
  const double d4F_dna_dnb_dlb2 = 0;
  const double d4F_dnb2_dla2 = 0;
  const double d4F_dnb2_dla_dlb = 0;
  const double d4F_dnb2_dlb2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dla_dtb = 0;
  const double d4F_dna2_dlb_dta = 0;
  const double d4F_dna2_dlb_dtb = 0;
  const double d4F_dna_dnb_dla_dta = 0;
  const double d4F_dna_dnb_dla_dtb = 0;
  const double d4F_dna_dnb_dlb_dta = 0;
  const double d4F_dna_dnb_dlb_dtb = 0;
  const double d4F_dnb2_dla_dta = 0;
  const double d4F_dnb2_dla_dtb = 0;
  const double d4F_dnb2_dlb_dta = 0;
  const double d4F_dnb2_dlb_dtb = 0;
  const double d4F_dna2_dta2 = _hc2[57];
  const double d4F_dna2_dta_dtb = 0;
  const double d4F_dna2_dtb2 = 0;
  const double d4F_dna_dnb_dta2 = 0;
  const double d4F_dna_dnb_dta_dtb = 0;
  const double d4F_dna_dnb_dtb2 = 0;
  const double d4F_dnb2_dta2 = 0;
  const double d4F_dnb2_dta_dtb = 0;
  const double d4F_dnb2_dtb2 = _hc3[57];
  const double d4F_dna_dgaa3 = _hc0[54];
  const double d4F_dna_dgaa2_dgab = 0;
  const double d4F_dna_dgaa2_dgbb = 0;
  const double d4F_dna_dgaa_dgab2 = 0;
  const double d4F_dna_dgaa_dgab_dgbb = 0;
  const double d4F_dna_dgaa_dgbb2 = 0;
  const double d4F_dna_dgab3 = 0;
  const double d4F_dna_dgab2_dgbb = 0;
  const double d4F_dna_dgab_dgbb2 = 0;
  const double d4F_dna_dgbb3 = 0;
  const double d4F_dnb_dgaa3 = 0;
  const double d4F_dnb_dgaa2_dgab = 0;
  const double d4F_dnb_dgaa2_dgbb = 0;
  const double d4F_dnb_dgaa_dgab2 = 0;
  const double d4F_dnb_dgaa_dgab_dgbb = 0;
  const double d4F_dnb_dgaa_dgbb2 = 0;
  const double d4F_dnb_dgab3 = 0;
  const double d4F_dnb_dgab2_dgbb = 0;
  const double d4F_dnb_dgab_dgbb2 = 0;
  const double d4F_dnb_dgbb3 = _hc1[54];
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dlb = 0;
  const double d4F_dna_dgaa_dgab_dla = 0;
  const double d4F_dna_dgaa_dgab_dlb = 0;
  const double d4F_dna_dgaa_dgbb_dla = 0;
  const double d4F_dna_dgaa_dgbb_dlb = 0;
  const double d4F_dna_dgab2_dla = 0;
  const double d4F_dna_dgab2_dlb = 0;
  const double d4F_dna_dgab_dgbb_dla = 0;
  const double d4F_dna_dgab_dgbb_dlb = 0;
  const double d4F_dna_dgbb2_dla = 0;
  const double d4F_dna_dgbb2_dlb = 0;
  const double d4F_dnb_dgaa2_dla = 0;
  const double d4F_dnb_dgaa2_dlb = 0;
  const double d4F_dnb_dgaa_dgab_dla = 0;
  const double d4F_dnb_dgaa_dgab_dlb = 0;
  const double d4F_dnb_dgaa_dgbb_dla = 0;
  const double d4F_dnb_dgaa_dgbb_dlb = 0;
  const double d4F_dnb_dgab2_dla = 0;
  const double d4F_dnb_dgab2_dlb = 0;
  const double d4F_dnb_dgab_dgbb_dla = 0;
  const double d4F_dnb_dgab_dgbb_dlb = 0;
  const double d4F_dnb_dgbb2_dla = 0;
  const double d4F_dnb_dgbb2_dlb = 0;
  const double d4F_dna_dgaa2_dta = _hc0[52];
  const double d4F_dna_dgaa2_dtb = 0;
  const double d4F_dna_dgaa_dgab_dta = 0;
  const double d4F_dna_dgaa_dgab_dtb = 0;
  const double d4F_dna_dgaa_dgbb_dta = 0;
  const double d4F_dna_dgaa_dgbb_dtb = 0;
  const double d4F_dna_dgab2_dta = 0;
  const double d4F_dna_dgab2_dtb = 0;
  const double d4F_dna_dgab_dgbb_dta = 0;
  const double d4F_dna_dgab_dgbb_dtb = 0;
  const double d4F_dna_dgbb2_dta = 0;
  const double d4F_dna_dgbb2_dtb = 0;
  const double d4F_dnb_dgaa2_dta = 0;
  const double d4F_dnb_dgaa2_dtb = 0;
  const double d4F_dnb_dgaa_dgab_dta = 0;
  const double d4F_dnb_dgaa_dgab_dtb = 0;
  const double d4F_dnb_dgaa_dgbb_dta = 0;
  const double d4F_dnb_dgaa_dgbb_dtb = 0;
  const double d4F_dnb_dgab2_dta = 0;
  const double d4F_dnb_dgab2_dtb = 0;
  const double d4F_dnb_dgab_dgbb_dta = 0;
  const double d4F_dnb_dgab_dgbb_dtb = 0;
  const double d4F_dnb_dgbb2_dta = 0;
  const double d4F_dnb_dgbb2_dtb = _hc1[52];
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dlb = 0;
  const double d4F_dna_dgaa_dlb2 = 0;
  const double d4F_dna_dgab_dla2 = 0;
  const double d4F_dna_dgab_dla_dlb = 0;
  const double d4F_dna_dgab_dlb2 = 0;
  const double d4F_dna_dgbb_dla2 = 0;
  const double d4F_dna_dgbb_dla_dlb = 0;
  const double d4F_dna_dgbb_dlb2 = 0;
  const double d4F_dnb_dgaa_dla2 = 0;
  const double d4F_dnb_dgaa_dla_dlb = 0;
  const double d4F_dnb_dgaa_dlb2 = 0;
  const double d4F_dnb_dgab_dla2 = 0;
  const double d4F_dnb_dgab_dla_dlb = 0;
  const double d4F_dnb_dgab_dlb2 = 0;
  const double d4F_dnb_dgbb_dla2 = 0;
  const double d4F_dnb_dgbb_dla_dlb = 0;
  const double d4F_dnb_dgbb_dlb2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dla_dtb = 0;
  const double d4F_dna_dgaa_dlb_dta = 0;
  const double d4F_dna_dgaa_dlb_dtb = 0;
  const double d4F_dna_dgab_dla_dta = 0;
  const double d4F_dna_dgab_dla_dtb = 0;
  const double d4F_dna_dgab_dlb_dta = 0;
  const double d4F_dna_dgab_dlb_dtb = 0;
  const double d4F_dna_dgbb_dla_dta = 0;
  const double d4F_dna_dgbb_dla_dtb = 0;
  const double d4F_dna_dgbb_dlb_dta = 0;
  const double d4F_dna_dgbb_dlb_dtb = 0;
  const double d4F_dnb_dgaa_dla_dta = 0;
  const double d4F_dnb_dgaa_dla_dtb = 0;
  const double d4F_dnb_dgaa_dlb_dta = 0;
  const double d4F_dnb_dgaa_dlb_dtb = 0;
  const double d4F_dnb_dgab_dla_dta = 0;
  const double d4F_dnb_dgab_dla_dtb = 0;
  const double d4F_dnb_dgab_dlb_dta = 0;
  const double d4F_dnb_dgab_dlb_dtb = 0;
  const double d4F_dnb_dgbb_dla_dta = 0;
  const double d4F_dnb_dgbb_dla_dtb = 0;
  const double d4F_dnb_dgbb_dlb_dta = 0;
  const double d4F_dnb_dgbb_dlb_dtb = 0;
  const double d4F_dna_dgaa_dta2 = _hc0[47];
  const double d4F_dna_dgaa_dta_dtb = 0;
  const double d4F_dna_dgaa_dtb2 = 0;
  const double d4F_dna_dgab_dta2 = 0;
  const double d4F_dna_dgab_dta_dtb = 0;
  const double d4F_dna_dgab_dtb2 = 0;
  const double d4F_dna_dgbb_dta2 = 0;
  const double d4F_dna_dgbb_dta_dtb = 0;
  const double d4F_dna_dgbb_dtb2 = 0;
  const double d4F_dnb_dgaa_dta2 = 0;
  const double d4F_dnb_dgaa_dta_dtb = 0;
  const double d4F_dnb_dgaa_dtb2 = 0;
  const double d4F_dnb_dgab_dta2 = 0;
  const double d4F_dnb_dgab_dta_dtb = 0;
  const double d4F_dnb_dgab_dtb2 = 0;
  const double d4F_dnb_dgbb_dta2 = 0;
  const double d4F_dnb_dgbb_dta_dtb = 0;
  const double d4F_dnb_dgbb_dtb2 = _hc1[47];
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dlb = 0;
  const double d4F_dna_dla_dlb2 = 0;
  const double d4F_dna_dlb3 = 0;
  const double d4F_dnb_dla3 = 0;
  const double d4F_dnb_dla2_dlb = 0;
  const double d4F_dnb_dla_dlb2 = 0;
  const double d4F_dnb_dlb3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla2_dtb = 0;
  const double d4F_dna_dla_dlb_dta = 0;
  const double d4F_dna_dla_dlb_dtb = 0;
  const double d4F_dna_dlb2_dta = 0;
  const double d4F_dna_dlb2_dtb = 0;
  const double d4F_dnb_dla2_dta = 0;
  const double d4F_dnb_dla2_dtb = 0;
  const double d4F_dnb_dla_dlb_dta = 0;
  const double d4F_dnb_dla_dlb_dtb = 0;
  const double d4F_dnb_dlb2_dta = 0;
  const double d4F_dnb_dlb2_dtb = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dla_dta_dtb = 0;
  const double d4F_dna_dla_dtb2 = 0;
  const double d4F_dna_dlb_dta2 = 0;
  const double d4F_dna_dlb_dta_dtb = 0;
  const double d4F_dna_dlb_dtb2 = 0;
  const double d4F_dnb_dla_dta2 = 0;
  const double d4F_dnb_dla_dta_dtb = 0;
  const double d4F_dnb_dla_dtb2 = 0;
  const double d4F_dnb_dlb_dta2 = 0;
  const double d4F_dnb_dlb_dta_dtb = 0;
  const double d4F_dnb_dlb_dtb2 = 0;
  const double d4F_dna_dta3 = _hc0[38];
  const double d4F_dna_dta2_dtb = 0;
  const double d4F_dna_dta_dtb2 = 0;
  const double d4F_dna_dtb3 = 0;
  const double d4F_dnb_dta3 = 0;
  const double d4F_dnb_dta2_dtb = 0;
  const double d4F_dnb_dta_dtb2 = 0;
  const double d4F_dnb_dtb3 = _hc1[38];
  const double d4F_dgaa4 = _hc0[34];
  const double d4F_dgaa3_dgab = 0;
  const double d4F_dgaa3_dgbb = 0;
  const double d4F_dgaa2_dgab2 = 0;
  const double d4F_dgaa2_dgab_dgbb = 0;
  const double d4F_dgaa2_dgbb2 = 0;
  const double d4F_dgaa_dgab3 = 0;
  const double d4F_dgaa_dgab2_dgbb = 0;
  const double d4F_dgaa_dgab_dgbb2 = 0;
  const double d4F_dgaa_dgbb3 = 0;
  const double d4F_dgab4 = 0;
  const double d4F_dgab3_dgbb = 0;
  const double d4F_dgab2_dgbb2 = 0;
  const double d4F_dgab_dgbb3 = 0;
  const double d4F_dgbb4 = _hc1[34];
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dlb = 0;
  const double d4F_dgaa2_dgab_dla = 0;
  const double d4F_dgaa2_dgab_dlb = 0;
  const double d4F_dgaa2_dgbb_dla = 0;
  const double d4F_dgaa2_dgbb_dlb = 0;
  const double d4F_dgaa_dgab2_dla = 0;
  const double d4F_dgaa_dgab2_dlb = 0;
  const double d4F_dgaa_dgab_dgbb_dla = 0;
  const double d4F_dgaa_dgab_dgbb_dlb = 0;
  const double d4F_dgaa_dgbb2_dla = 0;
  const double d4F_dgaa_dgbb2_dlb = 0;
  const double d4F_dgab3_dla = 0;
  const double d4F_dgab3_dlb = 0;
  const double d4F_dgab2_dgbb_dla = 0;
  const double d4F_dgab2_dgbb_dlb = 0;
  const double d4F_dgab_dgbb2_dla = 0;
  const double d4F_dgab_dgbb2_dlb = 0;
  const double d4F_dgbb3_dla = 0;
  const double d4F_dgbb3_dlb = 0;
  const double d4F_dgaa3_dta = _hc0[32];
  const double d4F_dgaa3_dtb = 0;
  const double d4F_dgaa2_dgab_dta = 0;
  const double d4F_dgaa2_dgab_dtb = 0;
  const double d4F_dgaa2_dgbb_dta = 0;
  const double d4F_dgaa2_dgbb_dtb = 0;
  const double d4F_dgaa_dgab2_dta = 0;
  const double d4F_dgaa_dgab2_dtb = 0;
  const double d4F_dgaa_dgab_dgbb_dta = 0;
  const double d4F_dgaa_dgab_dgbb_dtb = 0;
  const double d4F_dgaa_dgbb2_dta = 0;
  const double d4F_dgaa_dgbb2_dtb = 0;
  const double d4F_dgab3_dta = 0;
  const double d4F_dgab3_dtb = 0;
  const double d4F_dgab2_dgbb_dta = 0;
  const double d4F_dgab2_dgbb_dtb = 0;
  const double d4F_dgab_dgbb2_dta = 0;
  const double d4F_dgab_dgbb2_dtb = 0;
  const double d4F_dgbb3_dta = 0;
  const double d4F_dgbb3_dtb = _hc1[32];
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dlb = 0;
  const double d4F_dgaa2_dlb2 = 0;
  const double d4F_dgaa_dgab_dla2 = 0;
  const double d4F_dgaa_dgab_dla_dlb = 0;
  const double d4F_dgaa_dgab_dlb2 = 0;
  const double d4F_dgaa_dgbb_dla2 = 0;
  const double d4F_dgaa_dgbb_dla_dlb = 0;
  const double d4F_dgaa_dgbb_dlb2 = 0;
  const double d4F_dgab2_dla2 = 0;
  const double d4F_dgab2_dla_dlb = 0;
  const double d4F_dgab2_dlb2 = 0;
  const double d4F_dgab_dgbb_dla2 = 0;
  const double d4F_dgab_dgbb_dla_dlb = 0;
  const double d4F_dgab_dgbb_dlb2 = 0;
  const double d4F_dgbb2_dla2 = 0;
  const double d4F_dgbb2_dla_dlb = 0;
  const double d4F_dgbb2_dlb2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dla_dtb = 0;
  const double d4F_dgaa2_dlb_dta = 0;
  const double d4F_dgaa2_dlb_dtb = 0;
  const double d4F_dgaa_dgab_dla_dta = 0;
  const double d4F_dgaa_dgab_dla_dtb = 0;
  const double d4F_dgaa_dgab_dlb_dta = 0;
  const double d4F_dgaa_dgab_dlb_dtb = 0;
  const double d4F_dgaa_dgbb_dla_dta = 0;
  const double d4F_dgaa_dgbb_dla_dtb = 0;
  const double d4F_dgaa_dgbb_dlb_dta = 0;
  const double d4F_dgaa_dgbb_dlb_dtb = 0;
  const double d4F_dgab2_dla_dta = 0;
  const double d4F_dgab2_dla_dtb = 0;
  const double d4F_dgab2_dlb_dta = 0;
  const double d4F_dgab2_dlb_dtb = 0;
  const double d4F_dgab_dgbb_dla_dta = 0;
  const double d4F_dgab_dgbb_dla_dtb = 0;
  const double d4F_dgab_dgbb_dlb_dta = 0;
  const double d4F_dgab_dgbb_dlb_dtb = 0;
  const double d4F_dgbb2_dla_dta = 0;
  const double d4F_dgbb2_dla_dtb = 0;
  const double d4F_dgbb2_dlb_dta = 0;
  const double d4F_dgbb2_dlb_dtb = 0;
  const double d4F_dgaa2_dta2 = _hc0[27];
  const double d4F_dgaa2_dta_dtb = 0;
  const double d4F_dgaa2_dtb2 = 0;
  const double d4F_dgaa_dgab_dta2 = 0;
  const double d4F_dgaa_dgab_dta_dtb = 0;
  const double d4F_dgaa_dgab_dtb2 = 0;
  const double d4F_dgaa_dgbb_dta2 = 0;
  const double d4F_dgaa_dgbb_dta_dtb = 0;
  const double d4F_dgaa_dgbb_dtb2 = 0;
  const double d4F_dgab2_dta2 = 0;
  const double d4F_dgab2_dta_dtb = 0;
  const double d4F_dgab2_dtb2 = 0;
  const double d4F_dgab_dgbb_dta2 = 0;
  const double d4F_dgab_dgbb_dta_dtb = 0;
  const double d4F_dgab_dgbb_dtb2 = 0;
  const double d4F_dgbb2_dta2 = 0;
  const double d4F_dgbb2_dta_dtb = 0;
  const double d4F_dgbb2_dtb2 = _hc1[27];
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dlb = 0;
  const double d4F_dgaa_dla_dlb2 = 0;
  const double d4F_dgaa_dlb3 = 0;
  const double d4F_dgab_dla3 = 0;
  const double d4F_dgab_dla2_dlb = 0;
  const double d4F_dgab_dla_dlb2 = 0;
  const double d4F_dgab_dlb3 = 0;
  const double d4F_dgbb_dla3 = 0;
  const double d4F_dgbb_dla2_dlb = 0;
  const double d4F_dgbb_dla_dlb2 = 0;
  const double d4F_dgbb_dlb3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla2_dtb = 0;
  const double d4F_dgaa_dla_dlb_dta = 0;
  const double d4F_dgaa_dla_dlb_dtb = 0;
  const double d4F_dgaa_dlb2_dta = 0;
  const double d4F_dgaa_dlb2_dtb = 0;
  const double d4F_dgab_dla2_dta = 0;
  const double d4F_dgab_dla2_dtb = 0;
  const double d4F_dgab_dla_dlb_dta = 0;
  const double d4F_dgab_dla_dlb_dtb = 0;
  const double d4F_dgab_dlb2_dta = 0;
  const double d4F_dgab_dlb2_dtb = 0;
  const double d4F_dgbb_dla2_dta = 0;
  const double d4F_dgbb_dla2_dtb = 0;
  const double d4F_dgbb_dla_dlb_dta = 0;
  const double d4F_dgbb_dla_dlb_dtb = 0;
  const double d4F_dgbb_dlb2_dta = 0;
  const double d4F_dgbb_dlb2_dtb = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dla_dta_dtb = 0;
  const double d4F_dgaa_dla_dtb2 = 0;
  const double d4F_dgaa_dlb_dta2 = 0;
  const double d4F_dgaa_dlb_dta_dtb = 0;
  const double d4F_dgaa_dlb_dtb2 = 0;
  const double d4F_dgab_dla_dta2 = 0;
  const double d4F_dgab_dla_dta_dtb = 0;
  const double d4F_dgab_dla_dtb2 = 0;
  const double d4F_dgab_dlb_dta2 = 0;
  const double d4F_dgab_dlb_dta_dtb = 0;
  const double d4F_dgab_dlb_dtb2 = 0;
  const double d4F_dgbb_dla_dta2 = 0;
  const double d4F_dgbb_dla_dta_dtb = 0;
  const double d4F_dgbb_dla_dtb2 = 0;
  const double d4F_dgbb_dlb_dta2 = 0;
  const double d4F_dgbb_dlb_dta_dtb = 0;
  const double d4F_dgbb_dlb_dtb2 = 0;
  const double d4F_dgaa_dta3 = _hc0[18];
  const double d4F_dgaa_dta2_dtb = 0;
  const double d4F_dgaa_dta_dtb2 = 0;
  const double d4F_dgaa_dtb3 = 0;
  const double d4F_dgab_dta3 = 0;
  const double d4F_dgab_dta2_dtb = 0;
  const double d4F_dgab_dta_dtb2 = 0;
  const double d4F_dgab_dtb3 = 0;
  const double d4F_dgbb_dta3 = 0;
  const double d4F_dgbb_dta2_dtb = 0;
  const double d4F_dgbb_dta_dtb2 = 0;
  const double d4F_dgbb_dtb3 = _hc1[18];
  const double d4F_dla4 = 0;
  const double d4F_dla3_dlb = 0;
  const double d4F_dla2_dlb2 = 0;
  const double d4F_dla_dlb3 = 0;
  const double d4F_dlb4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla3_dtb = 0;
  const double d4F_dla2_dlb_dta = 0;
  const double d4F_dla2_dlb_dtb = 0;
  const double d4F_dla_dlb2_dta = 0;
  const double d4F_dla_dlb2_dtb = 0;
  const double d4F_dlb3_dta = 0;
  const double d4F_dlb3_dtb = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla2_dta_dtb = 0;
  const double d4F_dla2_dtb2 = 0;
  const double d4F_dla_dlb_dta2 = 0;
  const double d4F_dla_dlb_dta_dtb = 0;
  const double d4F_dla_dlb_dtb2 = 0;
  const double d4F_dlb2_dta2 = 0;
  const double d4F_dlb2_dta_dtb = 0;
  const double d4F_dlb2_dtb2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dla_dta2_dtb = 0;
  const double d4F_dla_dta_dtb2 = 0;
  const double d4F_dla_dtb3 = 0;
  const double d4F_dlb_dta3 = 0;
  const double d4F_dlb_dta2_dtb = 0;
  const double d4F_dlb_dta_dtb2 = 0;
  const double d4F_dlb_dtb3 = 0;
  const double d4F_dta4 = _hc0[4];
  const double d4F_dta3_dtb = 0;
  const double d4F_dta2_dtb2 = 0;
  const double d4F_dta_dtb3 = 0;
  const double d4F_dtb4 = _hc1[4];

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
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 0] += dF_dla;
  if(out->vlapl != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vlapl[ip*p->dim.vlapl + 1] += dF_dlb;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  if(out->vtau != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 0] += d3F_dna2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 1] += d3F_dna2_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 2] += d3F_dna_dnb_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 3] += d3F_dna_dnb_dlb;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 4] += d3F_dnb2_dla;
  if(out->v3rho2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2lapl[ip*p->dim.v3rho2lapl + 5] += d3F_dnb2_dlb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  if(out->v3rho2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 0] += d3F_dna_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 1] += d3F_dna_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 2] += d3F_dna_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 3] += d3F_dna_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 4] += d3F_dna_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 5] += d3F_dna_dgbb_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 6] += d3F_dnb_dgaa_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 7] += d3F_dnb_dgaa_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 8] += d3F_dnb_dgab_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 9] += d3F_dnb_dgab_dlb;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 10] += d3F_dnb_dgbb_dla;
  if(out->v3rhosigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmalapl[ip*p->dim.v3rhosigmalapl + 11] += d3F_dnb_dgbb_dlb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  if(out->v3rhosigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 0] += d3F_dna_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 1] += d3F_dna_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 2] += d3F_dna_dlb2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 3] += d3F_dnb_dla2;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 4] += d3F_dnb_dla_dlb;
  if(out->v3rholapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapl2[ip*p->dim.v3rholapl2 + 5] += d3F_dnb_dlb2;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 0] += d3F_dna_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 1] += d3F_dna_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 2] += d3F_dna_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 3] += d3F_dna_dlb_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 4] += d3F_dnb_dla_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 5] += d3F_dnb_dla_dtb;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 6] += d3F_dnb_dlb_dta;
  if(out->v3rholapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rholapltau[ip*p->dim.v3rholapltau + 7] += d3F_dnb_dlb_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  if(out->v3rhotau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 0] += d3F_dgaa2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 1] += d3F_dgaa2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 2] += d3F_dgaa_dgab_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 3] += d3F_dgaa_dgab_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 4] += d3F_dgaa_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 5] += d3F_dgaa_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 6] += d3F_dgab2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 7] += d3F_dgab2_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 8] += d3F_dgab_dgbb_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 9] += d3F_dgab_dgbb_dlb;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 10] += d3F_dgbb2_dla;
  if(out->v3sigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2lapl[ip*p->dim.v3sigma2lapl + 11] += d3F_dgbb2_dlb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  if(out->v3sigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 0] += d3F_dgaa_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 1] += d3F_dgaa_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 2] += d3F_dgaa_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 3] += d3F_dgab_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 4] += d3F_dgab_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 5] += d3F_dgab_dlb2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 6] += d3F_dgbb_dla2;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 7] += d3F_dgbb_dla_dlb;
  if(out->v3sigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapl2[ip*p->dim.v3sigmalapl2 + 8] += d3F_dgbb_dlb2;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 0] += d3F_dgaa_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 1] += d3F_dgaa_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 2] += d3F_dgaa_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 3] += d3F_dgaa_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 4] += d3F_dgab_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 5] += d3F_dgab_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 6] += d3F_dgab_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 7] += d3F_dgab_dlb_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 8] += d3F_dgbb_dla_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 9] += d3F_dgbb_dla_dtb;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 10] += d3F_dgbb_dlb_dta;
  if(out->v3sigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmalapltau[ip*p->dim.v3sigmalapltau + 11] += d3F_dgbb_dlb_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  if(out->v3sigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 0] += d3F_dla3;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 1] += d3F_dla2_dlb;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 2] += d3F_dla_dlb2;
  if(out->v3lapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl3[ip*p->dim.v3lapl3 + 3] += d3F_dlb3;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 0] += d3F_dla2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 1] += d3F_dla2_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 2] += d3F_dla_dlb_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 3] += d3F_dla_dlb_dtb;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 4] += d3F_dlb2_dta;
  if(out->v3lapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapl2tau[ip*p->dim.v3lapl2tau + 5] += d3F_dlb2_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 0] += d3F_dla_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 1] += d3F_dla_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 2] += d3F_dla_dtb2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 3] += d3F_dlb_dta2;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 4] += d3F_dlb_dta_dtb;
  if(out->v3lapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3lapltau2[ip*p->dim.v3lapltau2 + 5] += d3F_dlb_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  if(out->v3tau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 1] += d4F_dna3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 2] += d4F_dna3_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 3] += d4F_dna2_dnb_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 4] += d4F_dna2_dnb_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 5] += d4F_dna2_dnb_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 6] += d4F_dna_dnb2_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 7] += d4F_dna_dnb2_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 8] += d4F_dna_dnb2_dgbb;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 9] += d4F_dnb3_dgaa;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 10] += d4F_dnb3_dgab;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 0] += d4F_dna3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 1] += d4F_dna3_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 2] += d4F_dna2_dnb_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 3] += d4F_dna2_dnb_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 4] += d4F_dna_dnb2_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 5] += d4F_dna_dnb2_dlb;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 6] += d4F_dnb3_dla;
  if(out->v4rho3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3lapl[ip*p->dim.v4rho3lapl + 7] += d4F_dnb3_dlb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 0] += d4F_dna3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 1] += d4F_dna3_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 2] += d4F_dna2_dnb_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 3] += d4F_dna2_dnb_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 4] += d4F_dna_dnb2_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 5] += d4F_dna_dnb2_dtb;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 6] += d4F_dnb3_dta;
  if(out->v4rho3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3tau[ip*p->dim.v4rho3tau + 7] += d4F_dnb3_dtb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 1] += d4F_dna2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 2] += d4F_dna2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 3] += d4F_dna2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 4] += d4F_dna2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 5] += d4F_dna2_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 6] += d4F_dna_dnb_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 7] += d4F_dna_dnb_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 8] += d4F_dna_dnb_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 9] += d4F_dna_dnb_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 10] += d4F_dna_dnb_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 11] += d4F_dna_dnb_dgbb2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 12] += d4F_dnb2_dgaa2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 13] += d4F_dnb2_dgaa_dgab;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 14] += d4F_dnb2_dgaa_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 15] += d4F_dnb2_dgab2;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 16] += d4F_dnb2_dgab_dgbb;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 0] += d4F_dna2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 1] += d4F_dna2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 2] += d4F_dna2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 3] += d4F_dna2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 4] += d4F_dna2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 5] += d4F_dna2_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 6] += d4F_dna_dnb_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 7] += d4F_dna_dnb_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 8] += d4F_dna_dnb_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 9] += d4F_dna_dnb_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 10] += d4F_dna_dnb_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 11] += d4F_dna_dnb_dgbb_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 12] += d4F_dnb2_dgaa_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 13] += d4F_dnb2_dgaa_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 14] += d4F_dnb2_dgab_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 15] += d4F_dnb2_dgab_dlb;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 16] += d4F_dnb2_dgbb_dla;
  if(out->v4rho2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmalapl[ip*p->dim.v4rho2sigmalapl + 17] += d4F_dnb2_dgbb_dlb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 0] += d4F_dna2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 1] += d4F_dna2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 2] += d4F_dna2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 3] += d4F_dna2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 4] += d4F_dna2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 5] += d4F_dna2_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 6] += d4F_dna_dnb_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 7] += d4F_dna_dnb_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 8] += d4F_dna_dnb_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 9] += d4F_dna_dnb_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 10] += d4F_dna_dnb_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 11] += d4F_dna_dnb_dgbb_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 12] += d4F_dnb2_dgaa_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 13] += d4F_dnb2_dgaa_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 14] += d4F_dnb2_dgab_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 15] += d4F_dnb2_dgab_dtb;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 16] += d4F_dnb2_dgbb_dta;
  if(out->v4rho2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigmatau[ip*p->dim.v4rho2sigmatau + 17] += d4F_dnb2_dgbb_dtb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 0] += d4F_dna2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 1] += d4F_dna2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 2] += d4F_dna2_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 3] += d4F_dna_dnb_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 4] += d4F_dna_dnb_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 5] += d4F_dna_dnb_dlb2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 6] += d4F_dnb2_dla2;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 7] += d4F_dnb2_dla_dlb;
  if(out->v4rho2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapl2[ip*p->dim.v4rho2lapl2 + 8] += d4F_dnb2_dlb2;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 0] += d4F_dna2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 1] += d4F_dna2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 2] += d4F_dna2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 3] += d4F_dna2_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 4] += d4F_dna_dnb_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 5] += d4F_dna_dnb_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 6] += d4F_dna_dnb_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 7] += d4F_dna_dnb_dlb_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 8] += d4F_dnb2_dla_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 9] += d4F_dnb2_dla_dtb;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 10] += d4F_dnb2_dlb_dta;
  if(out->v4rho2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2lapltau[ip*p->dim.v4rho2lapltau + 11] += d4F_dnb2_dlb_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 0] += d4F_dna2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 1] += d4F_dna2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 2] += d4F_dna2_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 3] += d4F_dna_dnb_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 4] += d4F_dna_dnb_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 5] += d4F_dna_dnb_dtb2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 6] += d4F_dnb2_dta2;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 7] += d4F_dnb2_dta_dtb;
  if(out->v4rho2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2tau2[ip*p->dim.v4rho2tau2 + 8] += d4F_dnb2_dtb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 1] += d4F_dna_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 2] += d4F_dna_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 3] += d4F_dna_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 4] += d4F_dna_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 5] += d4F_dna_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 6] += d4F_dna_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 7] += d4F_dna_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 8] += d4F_dna_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 9] += d4F_dna_dgbb3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 10] += d4F_dnb_dgaa3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 11] += d4F_dnb_dgaa2_dgab;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 12] += d4F_dnb_dgaa2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 13] += d4F_dnb_dgaa_dgab2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 14] += d4F_dnb_dgaa_dgab_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 15] += d4F_dnb_dgaa_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 16] += d4F_dnb_dgab3;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 17] += d4F_dnb_dgab2_dgbb;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 18] += d4F_dnb_dgab_dgbb2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 0] += d4F_dna_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 1] += d4F_dna_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 2] += d4F_dna_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 3] += d4F_dna_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 4] += d4F_dna_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 5] += d4F_dna_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 6] += d4F_dna_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 7] += d4F_dna_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 8] += d4F_dna_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 9] += d4F_dna_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 10] += d4F_dna_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 11] += d4F_dna_dgbb2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 12] += d4F_dnb_dgaa2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 13] += d4F_dnb_dgaa2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 14] += d4F_dnb_dgaa_dgab_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 15] += d4F_dnb_dgaa_dgab_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 16] += d4F_dnb_dgaa_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 17] += d4F_dnb_dgaa_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 18] += d4F_dnb_dgab2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 19] += d4F_dnb_dgab2_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 20] += d4F_dnb_dgab_dgbb_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 21] += d4F_dnb_dgab_dgbb_dlb;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 22] += d4F_dnb_dgbb2_dla;
  if(out->v4rhosigma2lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2lapl[ip*p->dim.v4rhosigma2lapl + 23] += d4F_dnb_dgbb2_dlb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 0] += d4F_dna_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 1] += d4F_dna_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 2] += d4F_dna_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 3] += d4F_dna_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 4] += d4F_dna_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 5] += d4F_dna_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 6] += d4F_dna_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 7] += d4F_dna_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 8] += d4F_dna_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 9] += d4F_dna_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 10] += d4F_dna_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 11] += d4F_dna_dgbb2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 12] += d4F_dnb_dgaa2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 13] += d4F_dnb_dgaa2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 14] += d4F_dnb_dgaa_dgab_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 15] += d4F_dnb_dgaa_dgab_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 16] += d4F_dnb_dgaa_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 17] += d4F_dnb_dgaa_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 18] += d4F_dnb_dgab2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 19] += d4F_dnb_dgab2_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 20] += d4F_dnb_dgab_dgbb_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 21] += d4F_dnb_dgab_dgbb_dtb;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 22] += d4F_dnb_dgbb2_dta;
  if(out->v4rhosigma2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma2tau[ip*p->dim.v4rhosigma2tau + 23] += d4F_dnb_dgbb2_dtb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 0] += d4F_dna_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 1] += d4F_dna_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 2] += d4F_dna_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 3] += d4F_dna_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 4] += d4F_dna_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 5] += d4F_dna_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 6] += d4F_dna_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 7] += d4F_dna_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 8] += d4F_dna_dgbb_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 9] += d4F_dnb_dgaa_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 10] += d4F_dnb_dgaa_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 11] += d4F_dnb_dgaa_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 12] += d4F_dnb_dgab_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 13] += d4F_dnb_dgab_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 14] += d4F_dnb_dgab_dlb2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 15] += d4F_dnb_dgbb_dla2;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 16] += d4F_dnb_dgbb_dla_dlb;
  if(out->v4rhosigmalapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapl2[ip*p->dim.v4rhosigmalapl2 + 17] += d4F_dnb_dgbb_dlb2;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 0] += d4F_dna_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 1] += d4F_dna_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 2] += d4F_dna_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 3] += d4F_dna_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 4] += d4F_dna_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 5] += d4F_dna_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 6] += d4F_dna_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 7] += d4F_dna_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 8] += d4F_dna_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 9] += d4F_dna_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 10] += d4F_dna_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 11] += d4F_dna_dgbb_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 12] += d4F_dnb_dgaa_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 13] += d4F_dnb_dgaa_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 14] += d4F_dnb_dgaa_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 15] += d4F_dnb_dgaa_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 16] += d4F_dnb_dgab_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 17] += d4F_dnb_dgab_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 18] += d4F_dnb_dgab_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 19] += d4F_dnb_dgab_dlb_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 20] += d4F_dnb_dgbb_dla_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 21] += d4F_dnb_dgbb_dla_dtb;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 22] += d4F_dnb_dgbb_dlb_dta;
  if(out->v4rhosigmalapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmalapltau[ip*p->dim.v4rhosigmalapltau + 23] += d4F_dnb_dgbb_dlb_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 0] += d4F_dna_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 1] += d4F_dna_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 2] += d4F_dna_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 3] += d4F_dna_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 4] += d4F_dna_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 5] += d4F_dna_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 6] += d4F_dna_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 7] += d4F_dna_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 8] += d4F_dna_dgbb_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 9] += d4F_dnb_dgaa_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 10] += d4F_dnb_dgaa_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 11] += d4F_dnb_dgaa_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 12] += d4F_dnb_dgab_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 13] += d4F_dnb_dgab_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 14] += d4F_dnb_dgab_dtb2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 15] += d4F_dnb_dgbb_dta2;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 16] += d4F_dnb_dgbb_dta_dtb;
  if(out->v4rhosigmatau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigmatau2[ip*p->dim.v4rhosigmatau2 + 17] += d4F_dnb_dgbb_dtb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 0] += d4F_dna_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 1] += d4F_dna_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 2] += d4F_dna_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 3] += d4F_dna_dlb3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 4] += d4F_dnb_dla3;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 5] += d4F_dnb_dla2_dlb;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 6] += d4F_dnb_dla_dlb2;
  if(out->v4rholapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl3[ip*p->dim.v4rholapl3 + 7] += d4F_dnb_dlb3;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 0] += d4F_dna_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 1] += d4F_dna_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 2] += d4F_dna_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 3] += d4F_dna_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 4] += d4F_dna_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 5] += d4F_dna_dlb2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 6] += d4F_dnb_dla2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 7] += d4F_dnb_dla2_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 8] += d4F_dnb_dla_dlb_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 9] += d4F_dnb_dla_dlb_dtb;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 10] += d4F_dnb_dlb2_dta;
  if(out->v4rholapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapl2tau[ip*p->dim.v4rholapl2tau + 11] += d4F_dnb_dlb2_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 0] += d4F_dna_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 1] += d4F_dna_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 2] += d4F_dna_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 3] += d4F_dna_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 4] += d4F_dna_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 5] += d4F_dna_dlb_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 6] += d4F_dnb_dla_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 7] += d4F_dnb_dla_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 8] += d4F_dnb_dla_dtb2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 9] += d4F_dnb_dlb_dta2;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 10] += d4F_dnb_dlb_dta_dtb;
  if(out->v4rholapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rholapltau2[ip*p->dim.v4rholapltau2 + 11] += d4F_dnb_dlb_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 0] += d4F_dna_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 1] += d4F_dna_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 2] += d4F_dna_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 3] += d4F_dna_dtb3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 4] += d4F_dnb_dta3;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 5] += d4F_dnb_dta2_dtb;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 6] += d4F_dnb_dta_dtb2;
  if(out->v4rhotau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhotau3[ip*p->dim.v4rhotau3 + 7] += d4F_dnb_dtb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 1] += d4F_dgaa3_dgab;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 2] += d4F_dgaa3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 3] += d4F_dgaa2_dgab2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 4] += d4F_dgaa2_dgab_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 5] += d4F_dgaa2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 6] += d4F_dgaa_dgab3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 7] += d4F_dgaa_dgab2_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 8] += d4F_dgaa_dgab_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 9] += d4F_dgaa_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 10] += d4F_dgab4;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 11] += d4F_dgab3_dgbb;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 12] += d4F_dgab2_dgbb2;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 13] += d4F_dgab_dgbb3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 0] += d4F_dgaa3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 1] += d4F_dgaa3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 2] += d4F_dgaa2_dgab_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 3] += d4F_dgaa2_dgab_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 4] += d4F_dgaa2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 5] += d4F_dgaa2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 6] += d4F_dgaa_dgab2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 7] += d4F_dgaa_dgab2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 8] += d4F_dgaa_dgab_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 9] += d4F_dgaa_dgab_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 10] += d4F_dgaa_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 11] += d4F_dgaa_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 12] += d4F_dgab3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 13] += d4F_dgab3_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 14] += d4F_dgab2_dgbb_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 15] += d4F_dgab2_dgbb_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 16] += d4F_dgab_dgbb2_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 17] += d4F_dgab_dgbb2_dlb;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 18] += d4F_dgbb3_dla;
  if(out->v4sigma3lapl != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3lapl[ip*p->dim.v4sigma3lapl + 19] += d4F_dgbb3_dlb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 0] += d4F_dgaa3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 1] += d4F_dgaa3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 2] += d4F_dgaa2_dgab_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 3] += d4F_dgaa2_dgab_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 4] += d4F_dgaa2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 5] += d4F_dgaa2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 6] += d4F_dgaa_dgab2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 7] += d4F_dgaa_dgab2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 8] += d4F_dgaa_dgab_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 9] += d4F_dgaa_dgab_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 10] += d4F_dgaa_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 11] += d4F_dgaa_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 12] += d4F_dgab3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 13] += d4F_dgab3_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 14] += d4F_dgab2_dgbb_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 15] += d4F_dgab2_dgbb_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 16] += d4F_dgab_dgbb2_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 17] += d4F_dgab_dgbb2_dtb;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 18] += d4F_dgbb3_dta;
  if(out->v4sigma3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma3tau[ip*p->dim.v4sigma3tau + 19] += d4F_dgbb3_dtb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 0] += d4F_dgaa2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 1] += d4F_dgaa2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 2] += d4F_dgaa2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 3] += d4F_dgaa_dgab_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 4] += d4F_dgaa_dgab_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 5] += d4F_dgaa_dgab_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 6] += d4F_dgaa_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 7] += d4F_dgaa_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 8] += d4F_dgaa_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 9] += d4F_dgab2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 10] += d4F_dgab2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 11] += d4F_dgab2_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 12] += d4F_dgab_dgbb_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 13] += d4F_dgab_dgbb_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 14] += d4F_dgab_dgbb_dlb2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 15] += d4F_dgbb2_dla2;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 16] += d4F_dgbb2_dla_dlb;
  if(out->v4sigma2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapl2[ip*p->dim.v4sigma2lapl2 + 17] += d4F_dgbb2_dlb2;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 0] += d4F_dgaa2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 1] += d4F_dgaa2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 2] += d4F_dgaa2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 3] += d4F_dgaa2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 4] += d4F_dgaa_dgab_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 5] += d4F_dgaa_dgab_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 6] += d4F_dgaa_dgab_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 7] += d4F_dgaa_dgab_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 8] += d4F_dgaa_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 9] += d4F_dgaa_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 10] += d4F_dgaa_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 11] += d4F_dgaa_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 12] += d4F_dgab2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 13] += d4F_dgab2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 14] += d4F_dgab2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 15] += d4F_dgab2_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 16] += d4F_dgab_dgbb_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 17] += d4F_dgab_dgbb_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 18] += d4F_dgab_dgbb_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 19] += d4F_dgab_dgbb_dlb_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 20] += d4F_dgbb2_dla_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 21] += d4F_dgbb2_dla_dtb;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 22] += d4F_dgbb2_dlb_dta;
  if(out->v4sigma2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2lapltau[ip*p->dim.v4sigma2lapltau + 23] += d4F_dgbb2_dlb_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 0] += d4F_dgaa2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 1] += d4F_dgaa2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 2] += d4F_dgaa2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 3] += d4F_dgaa_dgab_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 4] += d4F_dgaa_dgab_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 5] += d4F_dgaa_dgab_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 6] += d4F_dgaa_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 7] += d4F_dgaa_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 8] += d4F_dgaa_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 9] += d4F_dgab2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 10] += d4F_dgab2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 11] += d4F_dgab2_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 12] += d4F_dgab_dgbb_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 13] += d4F_dgab_dgbb_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 14] += d4F_dgab_dgbb_dtb2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 15] += d4F_dgbb2_dta2;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 16] += d4F_dgbb2_dta_dtb;
  if(out->v4sigma2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma2tau2[ip*p->dim.v4sigma2tau2 + 17] += d4F_dgbb2_dtb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 0] += d4F_dgaa_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 1] += d4F_dgaa_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 2] += d4F_dgaa_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 3] += d4F_dgaa_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 4] += d4F_dgab_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 5] += d4F_dgab_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 6] += d4F_dgab_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 7] += d4F_dgab_dlb3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 8] += d4F_dgbb_dla3;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 9] += d4F_dgbb_dla2_dlb;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 10] += d4F_dgbb_dla_dlb2;
  if(out->v4sigmalapl3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl3[ip*p->dim.v4sigmalapl3 + 11] += d4F_dgbb_dlb3;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 0] += d4F_dgaa_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 1] += d4F_dgaa_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 2] += d4F_dgaa_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 3] += d4F_dgaa_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 4] += d4F_dgaa_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 5] += d4F_dgaa_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 6] += d4F_dgab_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 7] += d4F_dgab_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 8] += d4F_dgab_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 9] += d4F_dgab_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 10] += d4F_dgab_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 11] += d4F_dgab_dlb2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 12] += d4F_dgbb_dla2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 13] += d4F_dgbb_dla2_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 14] += d4F_dgbb_dla_dlb_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 15] += d4F_dgbb_dla_dlb_dtb;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 16] += d4F_dgbb_dlb2_dta;
  if(out->v4sigmalapl2tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapl2tau[ip*p->dim.v4sigmalapl2tau + 17] += d4F_dgbb_dlb2_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 0] += d4F_dgaa_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 1] += d4F_dgaa_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 2] += d4F_dgaa_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 3] += d4F_dgaa_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 4] += d4F_dgaa_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 5] += d4F_dgaa_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 6] += d4F_dgab_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 7] += d4F_dgab_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 8] += d4F_dgab_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 9] += d4F_dgab_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 10] += d4F_dgab_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 11] += d4F_dgab_dlb_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 12] += d4F_dgbb_dla_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 13] += d4F_dgbb_dla_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 14] += d4F_dgbb_dla_dtb2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 15] += d4F_dgbb_dlb_dta2;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 16] += d4F_dgbb_dlb_dta_dtb;
  if(out->v4sigmalapltau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmalapltau2[ip*p->dim.v4sigmalapltau2 + 17] += d4F_dgbb_dlb_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 0] += d4F_dgaa_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 1] += d4F_dgaa_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 2] += d4F_dgaa_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 3] += d4F_dgaa_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 4] += d4F_dgab_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 5] += d4F_dgab_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 6] += d4F_dgab_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 7] += d4F_dgab_dtb3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 8] += d4F_dgbb_dta3;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 9] += d4F_dgbb_dta2_dtb;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 10] += d4F_dgbb_dta_dtb2;
  if(out->v4sigmatau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigmatau3[ip*p->dim.v4sigmatau3 + 11] += d4F_dgbb_dtb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 0] += d4F_dla4;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 1] += d4F_dla3_dlb;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 2] += d4F_dla2_dlb2;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 3] += d4F_dla_dlb3;
  if(out->v4lapl4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl4[ip*p->dim.v4lapl4 + 4] += d4F_dlb4;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 0] += d4F_dla3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 1] += d4F_dla3_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 2] += d4F_dla2_dlb_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 3] += d4F_dla2_dlb_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 4] += d4F_dla_dlb2_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 5] += d4F_dla_dlb2_dtb;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 6] += d4F_dlb3_dta;
  if(out->v4lapl3tau != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl3tau[ip*p->dim.v4lapl3tau + 7] += d4F_dlb3_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 0] += d4F_dla2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 1] += d4F_dla2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 2] += d4F_dla2_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 3] += d4F_dla_dlb_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 4] += d4F_dla_dlb_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 5] += d4F_dla_dlb_dtb2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 6] += d4F_dlb2_dta2;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 7] += d4F_dlb2_dta_dtb;
  if(out->v4lapl2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapl2tau2[ip*p->dim.v4lapl2tau2 + 8] += d4F_dlb2_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 0] += d4F_dla_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 1] += d4F_dla_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 2] += d4F_dla_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 3] += d4F_dla_dtb3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 4] += d4F_dlb_dta3;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 5] += d4F_dlb_dta2_dtb;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 6] += d4F_dlb_dta_dtb2;
  if(out->v4lapltau3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4lapltau3[ip*p->dim.v4lapltau3 + 7] += d4F_dlb_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 0] += d4F_dta4;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 1] += d4F_dta3_dtb;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 2] += d4F_dta2_dtb2;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 3] += d4F_dta_dtb3;
  if(out->v4tau4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4tau4[ip*p->dim.v4tau4 + 4] += d4F_dtb4;
}
#endif

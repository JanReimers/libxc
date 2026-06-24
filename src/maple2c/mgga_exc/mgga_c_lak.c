/*
  Generated from python/mgga_exc/mgga_c_lak.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_lak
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = 0;
  out[2] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[3] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt4 = 0;
  out[4] = d4f_dxt4;
#endif
}

static inline void m_one_minus_recexp(const xc_func_type *p, double x, double *out) {

  const double _t1 = -0.1e1/log(XC_EPSILON);
  const double _t2 = x <= _t1;
  const double _t3 = _t1 > x;
  const double _t4 = my_piecewise3(_t3, _t1, x);
  const double _t5 = xc_expm1(-0.1e1/_t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, 0.1e1);
  const double _t7 = _t5 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t9 = (_t6 * _t6)*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(_t4, -0.6e1);
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = _t11*_t7;
  const double _t13 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = (_t6 * _t6 * _t6 * _t6)*_t7;
#endif

  const double f = my_piecewise3(_t2, 0.1e1, -_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t2, 0, -_t6*_t7/(_t4 * _t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t2, 0, -_t8*_t9 + 0.2e1*_t9/(_t4 * _t4 * _t4));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t2, 0, -_t10*_t12 + 0.6e1*_t11*_t13*_t7 - 0.6e1*_t12*_t8);
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t2, 0, -0.36e2*_t10*_t14 + 0.24e2*_t13*_t14 + 0.12e2*_t14/pow(_t4, 0.7e1) - _t14/pow(_t4, 0.8e1));
  out[4] = d4f_dx4;
#endif
}

static inline void mgga_alpha_total(const xc_func_type *p, double z, double xt, double ts0, double ts1, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*z;
  const double _t2 = _t1 + 0.1e1 / 0.2e1;
  const double _t3 = (_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t4 = 0.1e1 / 0.2e1 - _t1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t3*ts0 + _t5*ts1 - 0.1e1 / 0.8e1*(xt * xt);
  const double _t7 = _t3 + _t5;
  const double _t8 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t9 = _t8/_t7;
  const double _t10 = (0.5e1 / 0.9e1)*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = (0.5e1 / 0.36e2)*_t9;
  const double _t12 = (POW_1_3(_t2) * POW_1_3(_t2));
  const double _t13 = (0.5e1 / 0.6e1)*_t12;
  const double _t14 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t15 = (0.5e1 / 0.6e1)*_t14;
  const double _t16 = _t13*ts0 - _t15*ts1;
  const double _t17 = -_t13 + _t15;
  const double _t18 = _t8/(_t7 * _t7);
  const double _t19 = _t17*_t18;
  const double _t20 = (0.5e1 / 0.9e1)*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = (0.25e2 / 0.54e2)*_t14;
  const double _t22 = (0.25e2 / 0.54e2)*_t12;
  const double _t23 = _t18*_t5;
  const double _t24 = (0.5e1 / 0.36e2)*_t18;
  const double _t25 = _t17*_t24;
  const double _t26 = (0.1e1 / (POW_1_3(_t2)));
  const double _t27 = (0.5e1 / 0.18e2)*_t26;
  const double _t28 = (0.1e1 / (POW_1_3(_t4)));
  const double _t29 = (0.5e1 / 0.18e2)*_t28;
  const double _t30 = _t27*ts0 + _t29*ts1;
  const double _t31 = -_t27 - _t29;
  const double _t32 = _t18*_t31;
  const double _t33 = (0.5e1 / 0.9e1)*_t6;
  const double _t34 = -0.5e1 / 0.3e1*_t12 + (0.5e1 / 0.3e1)*_t14;
  const double _t35 = _t8/(_t7 * _t7 * _t7);
  const double _t36 = _t17*_t35;
  const double _t37 = _t34*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = (0.25e2 / 0.162e3)*_t28;
  const double _t39 = _t14*_t18;
  const double _t40 = (0.25e2 / 0.162e3)*_t26;
  const double _t41 = (0.5e1 / 0.9e1)*_t5;
  const double _t42 = (0.5e1 / 0.9e1)*_t3;
  const double _t43 = _t24*_t31;
  const double _t44 = (0.5e1 / 0.36e2)*_t37;
  const double _t45 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t46 = (0.5e1 / 0.108e3)*_t45;
  const double _t47 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t48 = -_t46*ts0 + (0.5e1 / 0.108e3)*_t47*ts1;
  const double _t49 = (0.5e1 / 0.3e1)*_t16;
  const double _t50 = _t46 - 0.5e1 / 0.108e3*_t47;
  const double _t51 = _t18*_t50;
  const double _t52 = -0.5e1 / 0.9e1*_t26 - 0.5e1 / 0.9e1*_t28;
  const double _t53 = _t36*_t52;
  const double _t54 = (0.10e2 / 0.9e1)*_t6;
  const double _t55 = _t31*_t34*_t35;
  const double _t56 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
  const double _t57 = -0.5e1 / 0.2e1*_t12 + (0.5e1 / 0.2e1)*_t14;
  const double _t58 = _t34*_t56*_t57*_t8;
  const double _t59 = _t17*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = (0.25e2 / 0.972e3)*_t47;
  const double _t61 = (0.25e2 / 0.972e3)*_t45;
  const double _t62 = (0.10e2 / 0.9e1)*_t55;
  const double _t63 = (0.25e2 / 0.18e2)*_t12;
  const double _t64 = (0.5e1 / 0.36e2)*xt;
  const double _t65 = (0.5e1 / 0.162e3)/(_t2 * _t2 * POW_1_3(_t2));
  const double _t66 = (0.5e1 / 0.162e3)/(_t4 * _t4 * POW_1_3(_t4));
  const double _t67 = (0.10e2 / 0.3e1)*_t30;
  const double _t68 = (0.20e2 / 0.9e1)*_t16;
  const double _t69 = (0.5e1 / 0.3e1)*_t35*_t6;
  const double _t70 = _t17*_t56*_t8;
  const double _t71 = _t33*_t34;
#endif

  const double f = _t10*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t10*_t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t10*_t3;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t11*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t11;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t10*_t16 + _t20*_t6;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_t21*_t9 + _t23*(_t21 - _t22);
  out[36] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[37] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = 0;
  out[38] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t20*_t3 + _t22*_t9;
  out[39] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[40] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = 0;
  out[41] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = 0;
  out[42] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = 0;
  out[43] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = 0;
  out[44] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t25*xt;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = 0;
  out[46] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = 0;
  out[47] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = 0;
  out[48] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = 0;
  out[49] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = 0;
  out[50] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = -_t25;
  out[51] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = 0;
  out[52] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = 0;
  out[53] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt3 = 0;
  out[54] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t10*_t30 + (0.10e2 / 0.9e1)*_t16*_t19 + _t32*_t33 + _t33*_t37;
  out[55] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t23*(-_t38 - _t40) + _t37*_t41 + _t38*_t9 + _t39*((0.125e3 / 0.162e3)*_t12 - 0.125e3 / 0.162e3*_t14);
  out[56] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = 0;
  out[57] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = (0.25e2 / 0.27e2)*_t12*_t19 + _t32*_t42 + _t37*_t42 + _t40*_t9;
  out[58] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = 0;
  out[59] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = 0;
  out[60] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = -_t43*xt - _t44*xt;
  out[61] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = 0;
  out[62] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = 0;
  out[63] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt2 = -_t43 - _t44;
  out[64] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t10*_t48 + (0.5e1 / 0.3e1)*_t19*_t30 + _t32*_t49 + _t33*_t51 + _t33*_t53 + _t33*_t59 + _t37*_t49 + _t54*_t55;
  out[65] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = -0.25e2 / 0.18e2*_t14*_t37 + _t18*_t28*(-0.125e3 / 0.324e3*_t12 + (0.125e3 / 0.324e3)*_t14) + _t23*(-_t60 + _t61) + _t39*((0.125e3 / 0.324e3)*_t26 + (0.125e3 / 0.324e3)*_t28) + _t41*_t53 + _t41*_t59 + _t5*_t62 + _t60*_t9;
  out[66] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = (0.25e2 / 0.54e2)*_t19*_t26 + _t3*_t62 + _t32*_t63 + _t37*_t63 + _t42*_t51 + _t42*_t53 + _t42*_t59 - _t61*_t9;
  out[67] = d4f_dz3_dts0;
  const double d4f_dz3_dxt = -_t24*_t50*xt - _t53*_t64 - 0.5e1 / 0.18e2*_t55*xt - _t59*_t64;
  out[68] = d4f_dz3_dxt;
  const double d4f_dz4 = _t10*(_t65*ts0 + _t66*ts1) + (0.40e2 / 0.9e1)*_t16*_t55 + _t17*_t57*_t71*_t8*(-0.10e2 / 0.3e1*_t12 + (0.10e2 / 0.3e1)*_t14)/pow(_t7, 0.5e1) + _t18*_t33*(-_t65 - _t66) + (0.20e2 / 0.9e1)*_t19*_t48 + _t31*_t52*_t69 + (0.5e1 / 0.3e1)*_t31*_t58*_t6 + _t32*_t67 + _t33*_t36*((0.5e1 / 0.54e2)*_t45 - 0.5e1 / 0.54e2*_t47) + _t34*_t50*_t69 + _t37*_t67 + _t51*_t68 + _t52*_t54*_t57*_t70 + _t53*_t68 + _t59*_t68 + _t70*_t71*(-0.5e1 / 0.6e1*_t26 - 0.5e1 / 0.6e1*_t28);
  out[69] = d4f_dz4;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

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

static inline void lak_gnum(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  double _hc0[5];
  m_one_minus_recexp(p, (0.1e1 / 0.25e2)*_t1, _hc0);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (0.2e1 / 0.25e2)*_hc0[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = (0.12e2 / 0.625e3)*_hc0[2];
#endif

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = (0.4e1 / 0.625e3)*_hc0[2]*_t1 + _t2;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = (0.8e1 / 0.15625e5)*_hc0[3]*(s * s * s) + _t3*s;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = (0.48e2 / 0.15625e5)*_hc0[3]*_t1 + (0.16e2 / 0.390625e6)*_hc0[4]*(s * s * s * s) + _t3;
  out[4] = d4f_ds4;
#endif
}

static inline void lak_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.20560100000000001*rs + 0.1e1;

  const double f = -0.046800000000000001/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.0096221268000000002/(_t1 * _t1);
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.0039566377844135999/(_t1 * _t1 * _t1);
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.0024404660553396617/(_t1 * _t1 * _t1 * _t1);
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.002007049045775559/pow(_t1, 0.5e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lak_w0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_eclda0(p, rs, _hc0);
  const double _t1 = xc_expm1(-21.367521367521366*_hc0[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 21.367521367521366*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t4 = ((_hc0[1]) * (_hc0[1]))*_t2;
#endif

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t3;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t3 + 456.57096939148215*_t4;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -9755.7899442624384*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 1369.7129081744465*_hc0[1]*_hc0[2]*_t2 - _hc0[3]*_t3;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 208457.05009107772*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t2 + 1826.2838775659286*_hc0[1]*_hc0[3]*_t2 + 1369.7129081744465*((_hc0[2]) * (_hc0[2]))*_t2 - 58534.739665574627*_hc0[2]*_t4 - _hc0[4]*_t3;
  out[4] = d4f_drs4;
#endif
}

static inline void lak_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[5];
  lak_w0(p, rs, _hc0);
  const double _t1 = (s * s);
  const double _t2 = 6.2137599999999997*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
  const double _t4 = -_hc0[0]*_t3 + 0.1e1;
  const double _t5 = XC_MIN > _t4;
  const double _t6 = my_piecewise3(_t5, XC_MIN, _t4);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = _hc0[0]*_t7;
  const double _t9 = _t2 + 0.1e1;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = 3.1068799999999999*_t10;
  const double _t12 = my_piecewise3(_t5, 0, _t11*_t8*s);
  const double _t13 = (0.1e1 / (_t6));
  const double _t14 = 0.046800000000000001*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = (_t12 * _t12);
  const double _t16 = (0.1e1 / (_t6 * _t6));
  const double _t17 = 0.046800000000000001*_t16;
  const double _t18 = (0.1e1 / (_t9 * _t9));
  const double _t19 = _t18*_t8;
  const double _t20 = 48.263516672000002*_t1;
  const double _t21 = my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[0]*_t10*_t7 - _t19*_t20);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = (_t12 * _t12 * _t12);
  const double _t23 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t24 = 0.093600000000000003*_t23;
  const double _t25 = 144.790550016*_t19;
  const double _t26 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t27 = 1349.5405921011302*(s * s * s);
  const double _t28 = my_piecewise3(_t5, 0, -_t25*s + _t26*_t27*_t8);
  const double _t29 = 0.1404*_t16;
  const double _t30 = _t12*_t29;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = 0.28079999999999999/(_t6 * _t6 * _t6 * _t6);
  const double _t32 = 0.18720000000000001*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = my_piecewise3(_t5, 0, -_hc0[1]*_t3);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _t11*_t7;
  const double _t35 = my_piecewise3(_t5, 0, _hc0[1]*_t34*s);
  const double _t36 = _t17*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc0[1]*_t7;
  const double _t38 = _t18*_t37;
  const double _t39 = my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[1]*_t10*_t7 - _t20*_t38);
  const double _t40 = 0.093600000000000003*_t16;
  const double _t41 = _t35*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = _t29*_t35;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = my_piecewise3(_t5, 0, -_hc0[2]*_t3);
  const double _t44 = (_t33 * _t33);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = my_piecewise3(_t5, 0, _hc0[2]*_t34*s);
  const double _t46 = _t17*_t43;
  const double _t47 = my_piecewise3(_t5, 0, -_hc0[3]*_t3);
  const double _t48 = (_t33 * _t33 * _t33);
  const double _t49 = _t29*_t33;
#endif

  const double f = 0.046800000000000001*log(_t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t12*_t14;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.046800000000000001*_t13*_t21 - _t15*_t17;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _t14*_t28 - _t21*_t30 + _t22*_t24;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = -(_t12 * _t12 * _t12 * _t12)*_t31 - _t12*_t28*_t32 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, 8097.2435526067811*_hc0[0]*_t1*_t26*_t7 - _t25 - 54507.188772233065*_t8*(s * s * s * s)/(_t9 * _t9 * _t9 * _t9)) + 0.56159999999999999*_t15*_t21*_t23 - (_t21 * _t21)*_t29;
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t14*_t33;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = -_t12*_t36 + 0.046800000000000001*_t13*_t35;
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = -_t12*_t41 + _t14*_t39 + _t15*_t24*_t33 - _t21*_t36;
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = 0.28079999999999999*_t12*_t21*_t23*_t33 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, _t26*_t27*_t37 - 144.790550016*_t38*s) + 0.28079999999999999*_t15*_t23*_t35 - _t21*_t42 - _t22*_t31*_t33 - _t28*_t36 - _t30*_t39;
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.046800000000000001*_t13*_t43 - _t17*_t44;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _t12*_t24*_t44 - _t12*_t46 + _t14*_t45 - _t33*_t41;
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = 0.37440000000000001*_t12*_t23*_t33*_t35 - _t12*_t40*_t45 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, 3.1068799999999999*_hc0[2]*_t10*_t7 - _hc0[2]*_t18*_t20*_t7) + 0.093600000000000003*_t15*_t23*_t43 - _t15*_t31*_t44 + 0.093600000000000003*_t21*_t23*_t44 - _t21*_t46 - _t33*_t39*_t40 - (_t35 * _t35)*_t40;
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t14*_t47 + _t24*_t48 - _t43*_t49;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = -_t12*_t17*_t47 + 0.28079999999999999*_t12*_t23*_t33*_t43 - _t12*_t31*_t48 + 0.046800000000000001*_t13*my_piecewise3(_t5, 0, _hc0[3]*_t34*s) + 0.28079999999999999*_t23*_t35*_t44 - _t42*_t43 - _t45*_t49;
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = 0.046800000000000001*_t13*my_piecewise3(_t5, 0, -_hc0[4]*_t3) + 0.56159999999999999*_t23*_t43*_t44 - _t29*(_t43 * _t43) - _t31*(_t33 * _t33 * _t33 * _t33) - _t32*_t33*_t47;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.3631000000000002*_t3 - 2.3631000000000002;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = 0.3e1*_t2;
  const double _t30 = _hc0[3] - _hc1[3];
  const double _t31 = _t16*_t30;
  const double _t32 = _t28*_t7;
  const double _t33 = 0.120e3*_t18 + 0.336e3*_t19 + 0.720e3*_t20 + 0.24e2*z;
  const double _t34 = _t26*_t28;
  const double _t35 = _t1*_t29;
  const double _t36 = _t23*_t6;
  const double _t37 = _t21*_t36;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = 0.12e2*_t2;
  const double _t39 = 0.4e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t33*_t7 - 0.3e1*_t1*_t32 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t31 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t24*_t29 - 0.6e1*_t25 - _t34*_t35 - _t35*_t37;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = 0.4e1*_t1*_t12*_t30*_t4*_t5 + 0.12e2*_t1*_t15*_t28*_t4*_t5 + _t1*_t2*_t7*(0.5040e4*_t10 + 0.360e3*_t8 + 0.1680e4*_t9 + 0.24e2) + 0.12e2*_t1*_t21*_t23*_t4*_t5 - 0.4e1*_t1*_t33*_t7 + 0.12e2*_t12*_t23*_t4*_t5 - _t14*_t16*(_hc0[4] + _hc1[4]) - 0.6e1*_t14*_t28*_t36 + 0.24e2*_t15*_t21*_t4*_t5 - 0.4e1*_t2*_t31 + 0.4e1*_t2*_t33*_t7 - _t21*_t30*_t39*_t6 - _t26*_t33*_t39 - 0.12e2*_t32 - _t34*_t38 - _t37*_t38;
  out[4] = d4f_dz4;
#endif
}

static inline void lak_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[15];
  lak_H0(p, rs, s, _hc0);
  double _hc1[5];
  lak_eclda0(p, rs, _hc1);
  double _hc2[5];
  lak_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[5] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[9] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[12] + _hc1[3];
#endif

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc0[1]*_hc2[0];
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = _hc0[2]*_hc2[0];
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = _hc0[3]*_hc2[0];
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_ds4 = _hc0[4]*_hc2[0];
  out[4] = d4f_ds4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[6] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[7] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_ds3 = _hc0[3]*_hc2[1];
  out[8] = d4f_dz_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[10] = d3f_dz2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_ds2 = _hc0[2]*_hc2[2];
  out[11] = d4f_dz2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[3]*_t1;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_ds = _hc0[1]*_hc2[3];
  out[13] = d4f_dz3_ds;
  const double d4f_dz4 = _hc2[4]*_t1;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6]*_hc2[0];
  out[16] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7]*_hc2[0];
  out[17] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8]*_hc2[0];
  out[18] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[6]*_hc2[1];
  out[20] = d3f_drs_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_ds2 = _hc0[7]*_hc2[1];
  out[21] = d4f_drs_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_ds = _hc0[6]*_hc2[2];
  out[23] = d4f_drs_dz2_ds;
  const double d4f_drs_dz3 = _hc2[3]*_t2;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10]*_hc2[0];
  out[26] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11]*_hc2[0];
  out[27] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_ds = _hc0[10]*_hc2[1];
  out[29] = d4f_drs2_dz_ds;
  const double d4f_drs2_dz2 = _hc2[2]*_t3;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc2[0]*_t4;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13]*_hc2[0];
  out[32] = d4f_drs3_ds;
  const double d4f_drs3_dz = _hc2[1]*_t4;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc2[0]*(_hc0[14] + _hc1[4]);
  out[34] = d4f_drs4;
#endif
}

static inline void lak_fc0(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.2e1)*x;
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (x * x);
  const double _t4 = (0.1e1 / 0.4e1)*_t2*_t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = _t2/(_t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = (M_PI * M_PI * M_PI * M_PI);
  const double _t7 = (0.1e1 / (_t4 * _t4 * _t4));
#endif

  const double f = 0.2e1*atan(M_PI*_t1)/M_PI;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / (_t4));
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -_t1*_t5;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = (0.1e1 / 0.2e1)*_t3*_t6*_t7 - 0.1e1 / 0.2e1*_t5;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = (0.3e1 / 0.2e1)*_t6*_t7*x - 0.3e1 / 0.4e1*pow(M_PI, 0.6e1)*(x * x * x)/(_t4 * _t4 * _t4 * _t4);
  out[4] = d4f_dx4;
#endif
}

static inline void lak_fc_taylor(const xc_func_type *p, double x, double *out) {

  const double _t1 = pow(M_PI, -0.6e1);
  const double _t2 = pow(x, -0.5e1);
  const double _t3 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t4 = (0.1e1 / (x * x * x));
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.4e1*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(x, -0.6e1);
  const double _t8 = (0.1e1 / (x * x * x * x));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = pow(x, -0.7e1);
#endif

  const double f = -0.64e2 / 0.5e1*_t1*_t2 + (0.16e2 / 0.3e1)*_t3*_t4 - _t6/x + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.64e2*_t1*_t7 - 0.16e2*_t3*_t8 + _t6/(x * x);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.384e3*_t1*_t9 + 0.64e2*_t2*_t3 - 0.8e1*_t4*_t5;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = 0.2688e4*_t1/pow(x, 0.8e1) - 0.320e3*_t3*_t7 + 0.24e2*_t5*_t8;
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = -0.21504e5*_t1/pow(x, 0.9e1) - 0.96e2*_t2*_t5 + 0.1920e4*_t3*_t9;
  out[4] = d4f_dx4;
#endif
}

static inline void lak_fc_piecewise(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (XC_EPSILON));
  const double _t2 = x > _t1;
  const double _t3 = x >= _t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t2, 0.1e1, 0);
  const double _t5 = my_piecewise3(_t2, 0, 0.1e1);
#endif
  double _hc0[5];
  lak_fc_taylor(p, my_piecewise3(_t2, x, _t1), _hc0);
  double _hc1[5];
  lak_fc0(p, my_piecewise3(_t2, _t1, x), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1]*_t4, _hc1[1]*_t5);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = my_piecewise3(_t3, _hc0[2]*(_t4 * _t4), _hc1[2]*(_t5 * _t5));
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dx3 = my_piecewise3(_t3, _hc0[3]*(_t4 * _t4 * _t4), _hc1[3]*(_t5 * _t5 * _t5));
  out[3] = d3f_dx3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dx4 = my_piecewise3(_t3, _hc0[4]*(_t4 * _t4 * _t4 * _t4), _hc1[4]*(_t5 * _t5 * _t5 * _t5));
  out[4] = d4f_dx4;
#endif
}

static inline void lak_at(const xc_func_type *p, double rs, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a*rs;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
  const double _t7 = my_piecewise3(_t3, rs, 0);
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = (_t7 * _t7);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t7 * _t7 * _t7);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t14 = pow(_t4, -0.5e1);
  const double _t15 = 0.24e2*_t1;
  const double _t16 = _t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t3, a, 0);
  const double _t18 = _t17*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t20 = _t19*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = 0.4e1*_t10*_t7;
  const double _t22 = _t1*_t19;
  const double _t23 = _t17*_t9;
  const double _t24 = 0.6e1*_t12;
  const double _t25 = _t1*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.18e2*_t12;
  const double _t27 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t17 * _t17);
  const double _t29 = 0.2e1*_t10*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = 0.4e1*_t1*_t10;
  const double _t31 = _t17*_t19;
  const double _t32 = _t28*_t7;
  const double _t33 = (_t17 * _t17 * _t17);
  const double _t34 = _t24*_t33;
#endif

  const double f = _t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t1*_t8 + _t5;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = 0.2e1*_t1*_t10*_t9 - 0.2e1*_t8;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -0.6e1*_t1*_t13 + 0.6e1*_t10*_t9;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -0.24e2*_t13 + _t16*(_t7 * _t7 * _t7 * _t7);
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t18;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = 0.2e1*_t1*_t10*_t17*_t7 - _t1*_t20 - _t18;
  out[6] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = _t17*_t21 - 0.2e1*_t20 + _t21*_t22 - _t23*_t25;
  out[7] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = 0.24e2*_t1*_t11*_t14*_t17 + 0.12e2*_t10*_t19*_t7 - _t23*_t26 - _t27*_t9;
  out[8] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = -_t25*_t32 + _t29 + _t30*_t31;
  out[10] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = 0.8e1*_t10*_t31 - _t12*_t15*_t31*_t7 - 0.12e2*_t12*_t32 + _t16*_t28*_t9 + (_t19 * _t19)*_t30;
  out[11] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_t1*_t34;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = 0.24e2*_t1*_t14*_t33*_t7 - _t27*_t28 - _t34;
  out[13] = d4f_drs3_da;
  const double d4f_drs4 = _t16*(_t17 * _t17 * _t17 * _t17);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_ct(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t8 = (0.1e1 / 0.8e1)*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t10 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t11 = -_t10 - _t9;
  const double _t12 = _t8/(_t6 * _t6 * _t6);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t14 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t15 = -_t13 - _t14;
  const double _t16 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t17 = -0.3e1 / 0.2e1*_t10 - 0.3e1 / 0.2e1*_t9;
  const double _t18 = _t16*_t17;
  const double _t19 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t21 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t22 = -_t20 - _t21;
  const double _t23 = -0.3e1 / 0.2e1*_t13 - 0.3e1 / 0.2e1*_t14;
  const double _t24 = _t16*_t19;
  const double _t25 = _t15*_t7;
  const double _t26 = pow(_t6, -0.5e1);
  const double _t27 = -0.2e1*_t10 - 0.2e1*_t9;
  const double _t28 = _t26*_t27;
  const double _t29 = _t17*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = (0.3e1 / 0.8e1)*_t25;
#endif

  const double f = _t8/(_t6 * _t6);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t11*_t12;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t12*_t15 + _t18*_t19;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t12*_t22 + (0.1e1 / 0.4e1)*_t18*_t25 + _t23*_t24 + _t28*_t29;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = (0.1e1 / 0.4e1)*_t11*_t23*_t28*_t7 + _t12*(-my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) + _t16*_t23*_t30 + _t17*_t28*_t30 + (0.3e1 / 0.8e1)*_t18*_t22*_t7 + _t24*(-0.3e1 / 0.2e1*_t20 - 0.3e1 / 0.2e1*_t21) + _t26*_t29*(-0.2e1*_t13 - 0.2e1*_t14) + _t27*_t29*(-0.5e1 / 0.2e1*_t10 - 0.5e1 / 0.2e1*_t9)/pow(_t6, 0.6e1);
  out[4] = d4f_dz4;
#endif
}

static inline void lak_w1(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (M_PI * M_PI)/_t7;
  const double _t9 = _t8/(_t6 * _t6 * _t6);
  const double _t10 = xc_expm1(-_hc0[0]*_t9);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t10 + 0.1e1;
  const double _t12 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t13 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t14 = -0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13;
  const double _t15 = _t8/(_t6 * _t6 * _t6 * _t6);
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = -_hc0[1]*_t9 - _t14*_t16;
  const double _t18 = _t11*_t17;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = _t11*(_t17 * _t17);
  const double _t20 = _hc0[2]*_t9;
  const double _t21 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t22 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t23 = -0.3e1 / 0.2e1*_t21 - 0.3e1 / 0.2e1*_t22;
  const double _t24 = _t16*_t23;
  const double _t25 = _hc0[1]*_t15;
  const double _t26 = 0.2e1*_t14;
  const double _t27 = pow(_t6, -0.5e1);
  const double _t28 = -0.2e1*_t12 - 0.2e1*_t13;
  const double _t29 = _t27*_t28;
  const double _t30 = _hc0[0]*_t8;
  const double _t31 = _t14*_t30;
  const double _t32 = _t29*_t31;
  const double _t33 = -_t20 - _t24 - _t25*_t26 - _t32;
  const double _t34 = _t11*_t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t11*(_t17 * _t17 * _t17);
  const double _t36 = 0.4e1*_t25;
  const double _t37 = _t29*_t30;
  const double _t38 = -_t14*_t36 - 0.2e1*_t20 - 0.2e1*_t24 - _t26*_t37;
  const double _t39 = _t18*_t38;
  const double _t40 = _t18*_t33;
  const double _t41 = _hc0[3]*_t9;
  const double _t42 = my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1)));
  const double _t43 = my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)));
  const double _t44 = -0.3e1 / 0.2e1*_t42 - 0.3e1 / 0.2e1*_t43;
  const double _t45 = _t16*_t44;
  const double _t46 = _t23*_t25;
  const double _t47 = _hc0[2]*_t15;
  const double _t48 = 0.3e1*_t14;
  const double _t49 = -0.2e1*_t21 - 0.2e1*_t22;
  const double _t50 = _t27*_t31;
  const double _t51 = 0.2e1*_t23;
  const double _t52 = _t29*_t8;
  const double _t53 = _hc0[1]*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = -0.5e1 / 0.2e1*_t12 - 0.5e1 / 0.2e1*_t13;
  const double _t56 = _t54*_t55;
  const double _t57 = _t28*_t31;
  const double _t58 = -_t37*_t51 - _t41 - _t45 - 0.3e1*_t46 - _t47*_t48 - _t48*_t53 - _t49*_t50 - _t56*_t57;
  const double _t59 = _t11*_t58;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.6e1*_t14;
  const double _t61 = 0.6e1*_t47;
  const double _t62 = _t27*_t49;
  const double _t63 = _t30*_t62;
  const double _t64 = _t28*_t56;
  const double _t65 = _t30*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = 0.2e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t67 = _t14*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = 0.3e1*_t23;
  const double _t69 = _t14*_t8;
  const double _t70 = _t62*_t69;
  const double _t71 = 0.4e1*_hc0[1];
  const double _t72 = _t64*_t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = pow(_t6, -0.7e1);
  const double _t74 = -0.3e1*_t12 - 0.3e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t75 = _t73*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t76 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = _hc0[5]*_t11;
  const double _t78 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t79 = _t15*_t77;
  const double _t80 = _hc0[6]*_t11;
  const double _t81 = _t15*_t26;
  const double _t82 = _t14*_t52;
  const double _t83 = _hc0[6]*_t9;
  const double _t84 = _t66*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t15*_t23;
  const double _t86 = 0.3e1*_t85;
  const double _t87 = _t15*_t48;
  const double _t88 = _t48*_t52;
  const double _t89 = _t18*_t9;
  const double _t90 = 0.3e1*_t83;
  const double _t91 = _hc0[5]*_t18;
  const double _t92 = _hc0[6]*_t18;
  const double _t93 = _hc0[5]*_t87;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t94 = ((_hc0[5]) * (_hc0[5]));
  const double _t95 = _t11*_t94;
  const double _t96 = (M_PI * M_PI * M_PI * M_PI);
  const double _t97 = (0.1e1 / (_t7 * _t7));
  const double _t98 = _t96*_t97;
  const double _t99 = _t54*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t100 = _hc0[9]*_t11;
  const double _t101 = _hc0[9]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = _t77*_t99;
  const double _t103 = _t11*_t99;
  const double _t104 = _t95*_t98;
  const double _t105 = _t75*_t98;
  const double _t106 = _t94*_t99;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = pow(M_PI, 0.6e1);
  const double _t108 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t109 = _t107*_t108/pow(_t6, 0.9e1);
  const double _t110 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t111 = _t11*_t110;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _t109*_t95;
#endif

  const double f = _t10;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t18;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t19 + _t34;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t35 + _t39 + _t40 + _t59;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = _t11*(_t17 * _t17 * _t17 * _t17) + _t11*(_t33 * _t33) + _t11*(-_hc0[2]*_t52*_t60 - 0.4e1*_hc0[3]*_t67 - _hc0[4]*_t9 - _t16*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, -(0.56e2 / 0.81e2)/(_t1 * _t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.56e2 / 0.81e2)/(_t4 * _t4 * _t4 * POW_1_3(_t4)))) - 0.8e1*_t23*_t53 - _t23*_t61 - _t26*_t30*_t49*_t56 - _t36*_t44 - 0.3e1*_t37*_t44 - _t50*(-0.2e1*_t42 - 0.2e1*_t43) - _t54*_t57*(-0.5e1 / 0.2e1*_t21 - 0.5e1 / 0.2e1*_t22) - _t55*_t57*_t75 - _t63*_t68 - _t65*_t68 - _t70*_t71 - _t71*_t72) + _t18*(-_t14*_t61 - 0.4e1*_t23*_t37 - _t26*_t63 - _t26*_t65 - 0.2e1*_t41 - 0.2e1*_t45 - 0.6e1*_t46 - _t53*_t60) + _t19*_t33 + _t19*_t38 + _t19*(-0.3e1*_t20 - 0.3e1*_t24 - _t25*_t60 - 0.3e1*_t32) + _t34*_t38 + _t58*_t66;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t76;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[6]*_t76 - _t18*_t78 - _t67*_t77;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[5]*_t84 - _hc0[7]*_t76 - _t19*_t78 - _t23*_t79 - _t34*_t78 - _t66*_t83 - _t77*_t82 - _t80*_t81;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -_hc0[7]*_t11*_t87 - 0.3e1*_hc0[7]*_t89 - _hc0[8]*_t76 - _t19*_t90 - _t19*_t93 - _t34*_t90 - _t34*_t93 - _t35*_t78 - _t39*_t78 - _t40*_t78 - _t44*_t79 - _t51*_t52*_t77 - _t59*_t78 - 0.6e1*_t67*_t92 - _t70*_t77 - _t72*_t77 - _t80*_t86 - _t80*_t88 - _t86*_t91 - _t88*_t91;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[9]*_t76 + _t95*_t99;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[10]*_t76 + 0.2e1*_hc0[5]*_hc0[6]*_t11*_t54*_t96*_t97 - _t100*_t67 - _t101*_t18 + _t11*_t17*_t54*_t94*_t96*_t97 + _t11*_t73*_t74*_t94*_t96*_t97;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = -_hc0[10]*_t11*_t81 - _hc0[10]*_t66*_t9 - _hc0[11]*_t76 + 0.4e1*_hc0[5]*_t92*_t99 + 0.2e1*((_hc0[6]) * (_hc0[6]))*_t103 + 0.4e1*_hc0[6]*_t105*_t77 + 0.2e1*_hc0[7]*_t102 - _hc0[9]*_t84 - _t100*_t82 - _t100*_t85 - _t101*_t19 - _t101*_t34 + _t104*_t73*(-0.3e1*_t21 - 0.3e1*_t22) + _t104*_t74*(-0.7e1 / 0.2e1*_t12 - 0.7e1 / 0.2e1*_t13)/pow(_t6, 0.8e1) + _t105*_t66*_t94 + _t106*_t19 + _t106*_t34;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t76 + 0.3e1*_hc0[5]*_hc0[9]*_t11*_t54*_t96*_t97 - _t109*_t111;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.3e1*_hc0[10]*_hc0[5]*_t11*_t54*_t96*_t97 - _hc0[12]*_t11*_t67 - _hc0[12]*_t89 - _hc0[13]*_t76 + 0.3e1*_hc0[5]*_hc0[9]*_t11*_t17*_t54*_t96*_t97 + 0.3e1*_hc0[5]*_hc0[9]*_t11*_t73*_t74*_t96*_t97 + 0.3e1*_hc0[6]*_hc0[9]*_t11*_t54*_t96*_t97 - 0.3e1*_hc0[6]*_t112 - _t107*_t108*_t111*(-0.9e1 / 0.2e1*_t12 - 0.9e1 / 0.2e1*_t13)/pow(_t6, 0.10e2) - _t109*_t110*_t18;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.4e1*_hc0[12]*_t102 - _hc0[14]*_t76 + pow(M_PI, 0.8e1)*((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t11/(pow(_t6, 0.12e2)*(_t7 * _t7 * _t7 * _t7)) + 0.3e1*((_hc0[9]) * (_hc0[9]))*_t103 - 0.6e1*_hc0[9]*_t112;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_Cma(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.10000000000000001*pow(rs, 0.65000000000000002) + 0.1e1;
  const double _t2 = pow(rs, 0.90000000000000002);
  const double _t3 = 0.065000000000000002*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = pow(rs, 1.2);
  const double _t6 = 0.029999999999999999*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = M_CBRT3;
  const double _t9 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t7;
  const double _t12 = _t11*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = pow(rs, -0.34999999999999998);
  const double _t14 = pow(rs, 0.099999999999999978);
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (0.1e1 / (_t3 * _t3));
  const double _t17 = _t11*_t16;
  const double _t18 = _t1*_t17;
  const double _t19 = pow(rs, 0.19999999999999996);
  const double _t20 = (0.1e1 / (_t6 * _t6));
  const double _t21 = _t10*_t20;
  const double _t22 = _t21*_t4;
  const double _t23 = _t1*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t25 = _t11*_t24;
  const double _t26 = _t1*_t25;
  const double _t27 = _t16*_t21;
  const double _t28 = _t1*_t27;
  const double _t29 = pow(rs, 0.39999999999999991);
  const double _t30 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t31 = _t10*_t30;
  const double _t32 = _t31*_t4;
  const double _t33 = _t1*_t32;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = pow(rs, 0.29999999999999993);
  const double _t35 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t36 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t37 = _t11*_t35;
  const double _t38 = _t21*_t24;
  const double _t39 = _t16*_t31;
  const double _t40 = _t10*_t4;
  const double _t41 = _t36*_t40;
  const double _t42 = _t1*_t37;
  const double _t43 = _t1*_t38;
  const double _t44 = _t1*_t39;
#endif

  const double f = -0.11093760000000001*_t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0072109440000000012*_t12*_t13 + 0.0064898496000000009*_t15*_t18 + 0.0039937536000000003*_t19*_t23;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.0025238304000000005*_t12*pow(rs, -1.3500000000000001) - 0.00046726917120000001*_t14*_t28 + 0.00084368044800000024*_t17*pow(rs, -0.44999999999999996) - 0.00064898495999999998*_t18*pow(rs, -1.1000000000000001) + 0.00051918796800000009*_t22*pow(rs, -0.15000000000000002) + 0.00079875071999999992*_t23*pow(rs, -0.80000000000000004) - 0.00028755025919999997*_t29*_t33 - 0.00075931240320000013*_t26/_t19;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 2.3363458559999996e-5*_t1*_t16*_t20*_t8*_t9*pow(rs, -0.90000000000000013) + 5.0465070489599996e-5*_t1*_t16*_t30*_t34*_t8*_t9 + 0.00071388345600000003*_t1*_t16*_t7*_t8*_t9*pow(rs, -2.1000000000000001) + 8.200573954560001e-5*_t1*_t20*_t24*_t8*_t9 + 7.593124032e-5*_t1*_t24*_t7*_t8*_t9*pow(rs, -1.2000000000000002) + 0.00015186248064*_t1*_t24*_t7*_t8*_t9/_t5 + 3.1055427993599993e-5*_t1*_t36*_t4*_t8*_t9*pow(rs, 0.59999999999999987) + 0.00013325932676160003*_t1*_t35*_t7*_t8*_t9/_t34 - 0.0034071710400000008*_t12*pow(rs, -2.3500000000000001) - 0.00018982810080000003*_t17*pow(rs, -1.4500000000000002) - 0.00037965620160000007*_t17*pow(rs, -1.45) - 9.0857894400000013e-5*_t22*pow(rs, -1.1500000000000001) - 2.5959398400000022e-5*_t22*pow(rs, -1.1499999999999999) - 0.000639000576*_t23*pow(rs, -1.8) - 0.00014806591862400004*_t25*pow(rs, -0.54999999999999993) - 9.1117488384000018e-5*_t27*pow(rs, -0.25) - 5.6072300544000007e-5*_t32*pow(rs, 0.049999999999999933) - 0.00017253015551999996*_t33*pow(rs, -0.60000000000000009) - 9.3453834239999985e-5*_t28/_t2;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -7.2669701505023985e-6*_t1*_t10*_t16*_t36*pow(rs, 0.49999999999999989) - 3.1182682462214407e-5*_t1*_t11/(_t29*pow(_t3, 0.5e1)) - 1.9189343053670403e-5*_t1*_t15*_t21*_t35 - 1.1808826494566399e-5*_t1*_t19*_t24*_t31 - 4.4719816310783985e-6*_t1*_t40*pow(rs, 0.79999999999999982)/pow(_t6, 0.5e1) + 3.7266513592319984e-5*_t1*_t41*pow(rs, -0.40000000000000013) + 0.008006851944000002*_t12*pow(rs, -3.3500000000000001) + 2.1321492281856004e-5*_t13*_t38 + 0.0010714741689600003*_t17*pow(rs, -2.4500000000000002) - 0.0014991552576000002*_t18*pow(rs, -3.1000000000000001) + 0.00022714473600000005*_t22*pow(rs, -2.1500000000000004) - 1.1681729279999978e-5*_t22*pow(rs, -2.1499999999999999) + 0.0011502010368000001*_t23*pow(rs, -2.7999999999999998) + 2.7145418414400006e-5*_t25*pow(rs, -1.5500000000000003) + 0.00013572709207200002*_t25*pow(rs, -1.5499999999999998) - 0.000356876829504*_t26*pow(rs, -2.2000000000000002) + 6.8338116288000005e-6*_t27*pow(rs, -1.2500000000000002) + 3.8724932563200013e-5*_t27*pow(rs, -1.25) - 4.6726917119999999e-5*_t28*pow(rs, -1.9000000000000001) + 0.00012148998451199999*_t28*pow(rs, -1.8999999999999999) + 6.5417683968000005e-6*_t32*pow(rs, -0.95000000000000018) - 1.4018075135999995e-5*_t32*pow(rs, -0.95000000000000007) + 1.8690766848000014e-6*_t32*pow(rs, -0.94999999999999996) + 0.00014952613478399999*_t33*pow(rs, -1.6000000000000001) + 3.464742495801601e-5*_t37*pow(rs, -0.64999999999999991) + 1.3120918327296002e-5*_t39*pow(rs, -0.050000000000000044) + 8.0744112783359991e-6*_t41*pow(rs, 0.24999999999999989) - 1.3325932676160001e-5*_t42*pow(rs, -1.3000000000000003) - 6.6629663380800001e-5*_t42*pow(rs, -1.2999999999999998) - 2.7335246515199998e-6*_t43*pow(rs, -1.0000000000000002) + 2.7335246515200002e-6*_t43*1.0/rs - 1.6821690163199995e-6*_t44*pow(rs, -0.70000000000000018) + 3.196121131007999e-5*_t44*pow(rs, -0.70000000000000007);
  out[4] = d4f_drs4;
#endif
}

static inline void lak_mu_ac(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_Cma(p, rs, _hc0);

  const double f = 0.10494868456192302*_hc0[0] + 0.20989736912384604;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.10494868456192302*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.10494868456192302*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.10494868456192302*_hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.10494868456192302*_hc0[4];
  out[4] = d4f_drs4;
#endif
}

static inline void lak_beta_at(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_mu_ac(p, rs, _hc0);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/(M_CBRTPI * M_CBRTPI);

  const double f = _hc0[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

static inline void lak_fcGE2(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_eclda0(p, rs, _hc0);
  double _hc1[15];
  f_pw(p, rs, 0, _hc1);
  double _hc2[5];
  lak_beta_at(p, rs, _hc2);
  const double _t1 = -_hc0[0] + _hc1[0];
  const double _t2 = -XC_EPSILON;
  const double _t3 = _t1 > _t2;
  const double _t4 = my_piecewise3(_t3, _t2, _t1);
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0, -_hc0[1] + _hc1[5]);
  const double _t7 = (0.1e1 / (_t4 * _t4));
  const double _t8 = _hc2[0]*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = my_piecewise3(_t3, 0, -_hc0[2] + _hc1[9]);
  const double _t10 = _hc2[1]*_t7;
  const double _t11 = (_t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = my_piecewise3(_t3, 0, -_hc0[3] + _hc1[12]);
  const double _t15 = _hc2[2]*_t7;
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t17 = _t16*(_t6 * _t6 * _t6);
  const double _t18 = 0.6e1*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.24e2*_hc2[1];
#endif

  const double f = _hc2[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[1]*_t5 - _t6*_t8;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.2e1*_hc2[0]*_t13 + _hc2[2]*_t5 - 0.2e1*_t10*_t6 - _t8*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc2[0]*_t12*_t6*_t9 + 0.6e1*_hc2[1]*_t11*_t12 + _hc2[3]*_t5 - 0.3e1*_t10*_t9 - _t14*_t8 - 0.3e1*_t15*_t6 - _t17*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -0.36e2*_hc2[0]*_t11*_t16*_t9 + 0.8e1*_hc2[0]*_t12*_t14*_t6 + 0.24e2*_hc2[0]*(_t6 * _t6 * _t6 * _t6)/pow(_t4, 0.5e1) + 0.12e2*_hc2[2]*_t13 - 0.4e1*_hc2[3]*_t6*_t7 + _hc2[4]*_t5 - 0.4e1*_t10*_t14 + _t12*_t18*(_t9 * _t9) + _t12*_t19*_t6*_t9 - 0.6e1*_t15*_t9 - _t17*_t19 - _t8*my_piecewise3(_t3, 0, -_hc0[4] + _hc1[14]);
  out[4] = d4f_drs4;
#endif
}

static inline void lak_fc(const xc_func_type *p, double rs, double a, double *out) {

  double _hc0[5];
  lak_fcGE2(p, rs, _hc0);
  double _hc1[15];
  lak_at(p, rs, a, _hc1);
  const double _t1 = _hc1[0] >= 0;
  const double _t2 = my_piecewise3(_t1, _hc1[0], -_hc1[0]);
  const double _t3 = a < 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = my_piecewise3(_t1, _hc1[1], -_hc1[1]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = my_piecewise3(_t1, _hc1[2], -_hc1[2]);
  const double _t8 = (_t4 * _t4);
  const double _t9 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = ((_hc1[1]) * (_hc1[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = my_piecewise3(_t1, _hc1[3], -_hc1[3]);
  const double _t14 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t15 = _t14*(_t4 * _t4 * _t4);
  const double _t17 = _t4*_t7;
  const double _t18 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_t14;
  const double _t20 = _hc1[1]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t22 = 0.6e1*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = my_piecewise3(_t1, _hc1[5], -_hc1[5]);
  const double _t24 = _hc0[0]*_t23 + _hc0[1]*_t2;
  const double _t25 = _hc0[0]*_hc1[5] + _hc0[1]*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = my_piecewise3(_t1, _hc1[6], -_hc1[6]);
  const double _t27 = _hc0[0]*_t26;
  const double _t28 = _hc0[1]*_t4;
  const double _t29 = _t27 + _t28;
  const double _t32 = _hc0[0]*_hc1[6];
  const double _t33 = _hc0[1]*_hc1[1];
  const double _t34 = _t32 + _t33;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = my_piecewise3(_t1, _hc1[7], -_hc1[7]);
  const double _t38 = _hc0[0]*_t37;
  const double _t39 = _hc0[1]*_t7;
  const double _t40 = _t38 + _t39;
  const double _t42 = _hc0[0]*_t4;
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _t8*_t9;
  const double _t46 = _hc0[0]*_hc1[7];
  const double _t47 = _hc0[1]*_hc1[2];
  const double _t48 = _t46 + _t47;
  const double _t50 = _hc0[0]*_hc1[1];
  const double _t51 = 0.2e1*_t50;
  const double _t52 = _t11*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t54 = _hc0[0]*_t7;
  const double _t57 = 0.3e1*_t9;
  const double _t59 = _hc0[0]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = (_t24 * _t24);
  const double _t62 = my_piecewise3(_t1, _hc1[9], -_hc1[9]);
  const double _t63 = _hc0[0]*_t62;
  const double _t64 = _hc0[2]*_t2;
  const double _t65 = 0.2e1*_hc0[1];
  const double _t66 = _t23*_t65 + _t63 + _t64;
  const double _t67 = (_t25 * _t25);
  const double _t68 = _hc0[0]*_hc1[9];
  const double _t69 = _hc0[2]*_hc1[0];
  const double _t70 = _hc1[5]*_t65 + _t68 + _t69;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = my_piecewise3(_t1, _hc1[10], -_hc1[10]);
  const double _t72 = _hc0[0]*_t71;
  const double _t73 = _hc0[2]*_t4;
  const double _t74 = _t26*_t65 + _t72 + _t73;
  const double _t77 = 0.2e1*_t27 + 0.2e1*_t28;
  const double _t78 = _hc0[0]*_hc1[10];
  const double _t79 = _hc0[2]*_hc1[1];
  const double _t80 = _hc1[6]*_t65 + _t78 + _t79;
  const double _t83 = 0.2e1*_t32 + 0.2e1*_t33;
  const double _t84 = (_t24 * _t24 * _t24);
  const double _t85 = my_piecewise3(_t1, _hc1[12], -_hc1[12]);
  const double _t86 = _hc0[0]*_t85;
  const double _t87 = _hc0[3]*_t2;
  const double _t88 = 0.3e1*_hc0[1];
  const double _t89 = 0.3e1*_hc0[2];
  const double _t90 = _t23*_t89 + _t62*_t88 + _t86 + _t87;
  const double _t91 = 0.4e1*_hc0[1];
  const double _t92 = _t23*_t91 + 0.2e1*_t63 + 0.2e1*_t64;
  const double _t93 = (_t25 * _t25 * _t25);
  const double _t94 = _hc0[0]*_hc1[12];
  const double _t95 = _hc0[3]*_hc1[0];
  const double _t96 = _hc1[5]*_t89 + _hc1[9]*_t88 + _t94 + _t95;
  const double _t97 = _hc1[5]*_t91 + 0.2e1*_t68 + 0.2e1*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = 0.6e1*_t62;
  const double _t101 = 0.4e1*_hc0[3];
  const double _t102 = 0.6e1*_t23;
  const double _t103 = 0.6e1*_hc1[9];
  const double _t104 = 0.6e1*_hc1[5];
#endif
  double _hc2[5];
  lak_fc_piecewise(p, _hc0[0]*_t2, _hc2);
  double _hc3[5];
  lak_fc_piecewise(p, _hc0[0]*_hc1[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _hc0[0]*_hc2[1];
  const double _t6 = _hc0[0]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc2[2]*_t9;
  const double _t12 = _hc3[2]*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t16 = 0.3e1*_t10;
  const double _t19 = 0.3e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t30 = _hc2[2]*_t24;
  const double _t31 = _hc0[0]*_t30;
  const double _t35 = _hc3[2]*_t25;
  const double _t36 = _hc0[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc2[2]*_t29;
  const double _t45 = _hc2[3]*_t24;
  const double _t49 = _hc3[2]*_t34;
  const double _t53 = _hc3[3]*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t55 = _hc2[2]*_t42;
  const double _t56 = _hc2[3]*_t44;
  const double _t58 = _hc3[2]*_t50;
  const double _t60 = _hc3[3]*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t75 = _hc2[3]*_t61;
  const double _t76 = _hc2[2]*_t66;
  const double _t81 = _hc3[3]*_t67;
  const double _t82 = _hc3[2]*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t98 = _t42*_t45;
  const double _t99 = _t50*_t53;
#endif

  const double f = my_piecewise3(_t3, _hc2[0] + 0.2e1, _hc3[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t3, _t4*_t5, _hc1[1]*_t6);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t3, _t10*_t8 + _t5*_t7, _hc1[2]*_t6 + _t11*_t12);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = my_piecewise3(_t3, _hc2[3]*_t15 + _t13*_t5 + _t16*_t17, _hc1[3]*_t6 + _hc3[3]*_t18 + _t19*_t20);
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = my_piecewise3(_t3, _hc2[3]*_t22*_t7*_t8 + _hc2[4]*_t21*(_t4 * _t4 * _t4 * _t4) + 0.4e1*_t10*_t13*_t4 + _t16*(_t7 * _t7) + _t5*my_piecewise3(_t1, _hc1[4], -_hc1[4]), ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc3[4]*_t21 + 0.4e1*_hc1[1]*_hc1[3]*_t12 + ((_hc1[2]) * (_hc1[2]))*_t19 + _hc1[2]*_hc3[3]*_t11*_t22 + _hc1[4]*_t6);
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t3, _hc2[1]*_t24, _hc3[1]*_t25);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = my_piecewise3(_t3, _hc2[1]*_t29 + _t31*_t4, _hc1[1]*_t36 + _hc3[1]*_t34);
  out[6] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = my_piecewise3(_t3, _hc2[1]*_t40 + _t31*_t7 + _t41*_t43 + _t44*_t45, _hc1[2]*_t36 + _hc3[1]*_t48 + _t49*_t51 + _t52*_t53);
  out[7] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[8], -_hc1[8]) + _hc0[1]*_t13) + _hc2[4]*_t15*_t24 + _t13*_t31 + _t17*_t45*_t57 + 0.3e1*_t29*_t56 + 0.3e1*_t40*_t55 + 0.3e1*_t41*_t54, _hc1[3]*_t36 + _hc3[1]*(_hc0[0]*_hc1[8] + _hc0[1]*_hc1[3]) + _hc3[4]*_t18*_t25 + _t20*_t53*_t57 + 0.3e1*_t34*_t60 + 0.3e1*_t48*_t58 + 0.3e1*_t49*_t59);
  out[8] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t3, _hc2[1]*_t66 + _hc2[2]*_t61, _hc3[1]*_t70 + _hc3[2]*_t67);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = my_piecewise3(_t3, _hc2[1]*_t74 + _t30*_t77 + _t42*_t75 + _t42*_t76, _hc3[1]*_t80 + _t35*_t83 + _t50*_t81 + _t50*_t82);
  out[10] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[11], -_hc1[11]) + _hc0[2]*_t7 + _t37*_t65) + _hc2[4]*_t44*_t61 + _t30*(0.2e1*_t38 + 0.2e1*_t39) + _t41*_t77 + _t43*_t45*_t77 + _t54*_t75 + _t54*_t76 + 0.2e1*_t55*_t74 + _t56*_t66, _hc3[1]*(_hc0[0]*_hc1[11] + _hc0[2]*_hc1[2] + _hc1[7]*_t65) + _hc3[4]*_t52*_t67 + _t35*(0.2e1*_t46 + 0.2e1*_t47) + _t49*_t83 + _t51*_t53*_t83 + 0.2e1*_t58*_t80 + _t59*_t81 + _t59*_t82 + _t60*_t70);
  out[11] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t3, _hc2[1]*_t90 + _hc2[3]*_t84 + _t30*_t66 + _t30*_t92, _hc3[1]*_t96 + _hc3[3]*_t93 + _t35*_t70 + _t35*_t97);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[13], -_hc1[13]) + _hc0[3]*_t4 + _t26*_t89 + _t71*_t88) + _hc2[4]*_t42*_t84 + _t30*_t74 + _t30*(_t26*_t91 + 0.2e1*_t72 + 0.2e1*_t73) + _t41*_t66 + _t41*_t92 + _t55*_t90 + _t66*_t98 + _t75*(0.3e1*_t27 + 0.3e1*_t28) + _t92*_t98, _hc3[1]*(_hc0[0]*_hc1[13] + _hc0[3]*_hc1[1] + _hc1[10]*_t88 + _hc1[6]*_t89) + _hc3[4]*_t50*_t93 + _t35*_t80 + _t35*(_hc1[6]*_t91 + 0.2e1*_t78 + 0.2e1*_t79) + _t49*_t70 + _t49*_t97 + _t58*_t96 + _t70*_t99 + _t81*(0.3e1*_t32 + 0.3e1*_t33) + _t97*_t99);
  out[13] = d4f_drs3_da;
  const double d4f_drs4 = my_piecewise3(_t3, _hc2[1]*(_hc0[0]*my_piecewise3(_t1, _hc1[14], -_hc1[14]) + _hc0[2]*_t100 + _hc0[4]*_t2 + _t101*_t23 + _t85*_t91) + _hc2[2]*(_t66 * _t66) + _hc2[4]*(_t24 * _t24 * _t24 * _t24) + 0.2e1*_t30*_t90 + _t30*(_hc0[1]*_t100 + _hc0[2]*_t102 + 0.2e1*_t86 + 0.2e1*_t87) + _t66*_t75 + _t75*_t92 + _t75*(_hc0[1]*_t102 + 0.3e1*_t63 + 0.3e1*_t64) + _t76*_t92, _hc3[1]*(_hc0[0]*_hc1[14] + _hc0[2]*_t103 + _hc0[4]*_hc1[0] + _hc1[12]*_t91 + _hc1[5]*_t101) + _hc3[2]*(_t70 * _t70) + _hc3[4]*(_t25 * _t25 * _t25 * _t25) + 0.2e1*_t35*_t96 + _t35*(_hc0[1]*_t103 + _hc0[2]*_t104 + 0.2e1*_t94 + 0.2e1*_t95) + _t70*_t81 + _t81*_t97 + _t81*(_hc0[1]*_t104 + 0.3e1*_t68 + 0.3e1*_t69) + _t82*_t97);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_mu_sc(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_Cma(p, rs, _hc0);

  const double f = 0.20119655646562198*_hc0[0] + 0.032022742560873611;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.20119655646562198*_hc0[1];
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.20119655646562198*_hc0[2];
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.20119655646562198*_hc0[3];
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = 0.20119655646562198*_hc0[4];
  out[4] = d4f_drs4;
#endif
}

static inline void lak_beta_t(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_ct(p, 0, _hc0);
  double _hc1[5];
  lak_mu_sc(p, rs, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)*POW_1_3(0.18e2)/((M_CBRTPI * M_CBRTPI)*_hc0[0]);

  const double f = -_hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc1[1]*_t1;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc1[2]*_t1;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc1[3]*_t1;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = -_hc1[4]*_t1;
  out[4] = d4f_drs4;
#endif
}

static inline void lak_A(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[15];
  lak_w1(p, rs, z, _hc0);
  double _hc1[5];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t7 = _hc1[0]*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t9 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = _hc1[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t12 = _t10*_t11;
  const double _t13 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t14 = 0.6e1*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t15 = _t11*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.8e1*_hc0[1];
  const double _t17 = pow(_hc0[0], -0.5e1);
  const double _t18 = 0.24e2*_t11*_t17;
  const double _t19 = 0.6e1*_t15;
  const double _t20 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc1[1]*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = 0.6e1*_t12;
  const double _t23 = _hc0[5]*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t24 = _hc1[1]*_t4;
  const double _t25 = _t10*_t24;
  const double _t26 = 0.18e2*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = 0.2e1*_t21;
  const double _t28 = ((_hc0[5]) * (_hc0[5]));
  const double _t29 = 0.2e1*_t15;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _hc1[2]*_t6;
  const double _t31 = _t22*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = 0.4e1*_t15;
  const double _t33 = _t24*_t8;
  const double _t34 = 0.4e1*_hc0[5];
  const double _t35 = _hc1[2]*_t4;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.3e1*_t30;
  const double _t37 = 0.3e1*_t21;
  const double _t38 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _hc1[3]*_t6;
  const double _t40 = 0.18e2*_hc0[1];
  const double _t41 = _hc0[5]*_hc0[9];
  const double _t42 = _t12*_t28;
#endif

  const double f = _hc1[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t7;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t7 + 0.2e1*_hc1[0]*_t2*_t3*_t8*_t9;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t2*_t3*_t8 - _hc0[3]*_t7 - _t12*_t14;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t18 + ((_hc0[2]) * (_hc0[2]))*_t19 - 0.36e2*_hc0[2]*_t20 + _hc0[3]*_t15*_t16 - _hc0[4]*_t7;
  out[4] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t7 + _hc1[1]*_t5;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[1]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[1]*_t21 - _hc0[6]*_t7;
  out[6] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_hc0[1]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 + 0.2e1*_hc0[2]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[2]*_t21 - _hc0[7]*_t7 + 0.2e1*_hc1[1]*_t2*_t3*_t8*_t9 - _t22*_t23;
  out[7] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz3 = -0.18e2*_hc0[1]*_hc0[2]*_hc0[5]*_t12 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[1]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[7]*_hc1[0]*_t2*_t3*_t8 + 0.6e1*_hc0[2]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 + 0.2e1*_hc0[3]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[3]*_t21 + 0.24e2*_hc0[5]*_hc1[0]*_t13*_t17*_t2*_t3 - _hc0[8]*_t7 - _t14*_t25 - _t20*_t26;
  out[8] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t27 - _hc0[9]*_t7 + _hc1[2]*_t5 + _t28*_t29;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.4e1*_hc0[1]*_hc0[5]*_hc1[1]*_t2*_t3*_t8 + 0.2e1*_hc0[1]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[1]*_t30 - _hc0[1]*_t31 - _hc0[10]*_t7 + 0.4e1*_hc0[5]*_hc0[6]*_hc1[0]*_t2*_t3*_t8 - _hc0[6]*_t27;
  out[10] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz2 = _hc0[1]*_hc0[10]*_t32 - 0.24e2*_hc0[1]*_hc0[5]*_hc0[6]*_t12 - _hc0[11]*_t7 + _hc0[2]*_hc0[9]*_t29 - _hc0[2]*_t30 - _hc0[2]*_t31 + _hc0[2]*_t33*_t34 + _hc0[5]*_hc0[7]*_t32 + ((_hc0[6]) * (_hc0[6]))*_t32 + _hc0[6]*_t16*_t33 - _hc0[7]*_t27 - _hc0[9]*_t22*_t9 + _t18*_t28*_t9 - 0.12e2*_t23*_t25 + 0.2e1*_t35*_t8*_t9;
  out[11] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t7 + 0.6e1*_hc0[5]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[5]*_t36 - _hc0[9]*_t37 + 0.6e1*_hc1[1]*_t2*_t28*_t3*_t8 + _hc1[3]*_t1*_t2*_t3 - _t22*_t38;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dz = 0.2e1*_hc0[1]*_hc0[12]*_hc1[0]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[5]*_hc1[2]*_t2*_t3*_t8 + 0.6e1*_hc0[1]*_hc0[9]*_hc1[1]*_t2*_t3*_t8 + 0.24e2*_hc0[1]*_hc1[0]*_t17*_t2*_t3*_t38 - _hc0[1]*_t39 + 0.6e1*_hc0[10]*_hc0[5]*_hc1[0]*_t2*_t3*_t8 - _hc0[10]*_t37 - _hc0[13]*_t7 + 0.12e2*_hc0[5]*_hc0[6]*_hc1[1]*_t2*_t3*_t8 + 0.6e1*_hc0[6]*_hc0[9]*_hc1[0]*_t2*_t3*_t8 - _hc0[6]*_t36 - _t12*_t40*_t41 - _t25*_t28*_t40 - _t26*_t42;
  out[13] = d4f_drs3_dz;
  const double d4f_drs4 = 0.8e1*_hc0[12]*_hc0[5]*_t15 - 0.4e1*_hc0[12]*_t21 - _hc0[14]*_t7 + ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t18 + ((_hc0[9]) * (_hc0[9]))*_t19 - 0.6e1*_hc0[9]*_t30 - 0.36e2*_hc0[9]*_t42 + _hc1[4]*_t5 - 0.24e2*_t25*_t38 + 0.12e2*_t28*_t35*_t8 + 0.24e2*_t33*_t41 - _t34*_t39;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_one_minus_g1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = 0.4e1*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _t7/(_t5 * _t5);
  const double _t12 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.60e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _t7/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_t11;
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = 0.10e2*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.50e2*_t2;
  const double _t25 = _hc0[1]*_t10;
  const double _t26 = 0.180e3*_t17*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = 0.120e3*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = pow(t, 0.5e1);
  const double _t29 = _hc0[1]*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.4680e4*_t15*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = ((_hc0[1]) * (_hc0[1]));
  const double _t32 = _t11*_t31;
  const double _t33 = 0.5e1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[2]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc0[0]*_t23;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.20e2*_t14;
  const double _t37 = _hc0[0]*_t31;
  const double _t38 = 0.90e2*_t17;
  const double _t39 = _t28*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = 0.60e2*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.2340e4*_t19;
  const double _t43 = _t10*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t11*_t18;
  const double _t45 = 0.15e2*_t44;
  const double _t46 = _hc0[1]*_t45;
  const double _t47 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t48 = 0.45e2*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = _t11*_t35;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t50 = _t14*_t21;
  const double _t51 = 0.1170e4*_t19*pow(t, 0.7e1);
  const double _t52 = _hc0[0]*_t51;
  const double _t53 = 0.20e2*_t44;
  const double _t54 = 0.585e3*_t19*pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _hc0[5]*_t11;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t56 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _t11*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = 0.10e2*_t44;
  const double _t59 = _hc0[6]*_t58;
  const double _t60 = _hc0[5]*_t34;
  const double _t61 = _t17*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = 0.40e2*_hc0[6];
  const double _t63 = _hc0[6]*_t45;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t64 = ((_hc0[5]) * (_hc0[5]));
  const double _t65 = _t11*_t64;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc0[9]*_t21;
  const double _t67 = _hc0[1]*_t64;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _t14*_t55;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = _hc0[5]*_t45;
  const double _t70 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t9*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_hc0[0]*_t6*_t7 - 0.20e2*_t1*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*t + 0.360e3*_t14*_t15*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.9360e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t18*_t19 + 0.2160e4*_t1*_t15*_t16*_t7 - _t13;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1]*_t20;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_t6*_t7*t - _t22*_t23;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[1]*_t9 - _t21*_t24 + _t25*_t26;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = 0.1620e4*_hc0[1]*_t10*_t14*_t16*_t7 - _t22*_t27 - _t29*_t30;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2]*_t1*_t6*_t7 - _t32*_t33;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[2]*_t9*t - _t32*_t36 - _t34*_t35 + _t37*_t39;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t31*_t7 + 0.180e3*_hc0[2]*_t10*_t16*_t18*_t7 + 0.2e1*_hc0[2]*_t6*_t7 - _t24*_t34 - _t31*_t41*_t43 - _t32*_t40;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = -_hc0[2]*_t46 + _hc0[3]*_t20 + _t17*_t47*_t48;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = 0.270e3*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t28*_t7 - 0.60e2*_hc0[2]*_t50 - _hc0[3]*_t49 + 0.2e1*_hc0[3]*_t6*_t7*t + 0.270e3*_t16*_t28*_t47*_t7 - _t47*_t52;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t54 - _hc0[1]*_hc0[3]*_t53 - ((_hc0[2]) * (_hc0[2]))*_t45 + 0.270e3*_hc0[2]*_t16*_t31*_t41*_t7 + _hc0[4]*_t1*_t6*_t7;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5]*_t20;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[5]*_t49 + 0.2e1*_hc0[5]*_t6*_t7*t;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[5]*_t10*_t26 + _hc0[5]*_t9 - _t24*_t55;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[0]*_t27*_t55 + 0.1620e4*_hc0[5]*_t10*_t14*_t16*_t7 - _hc0[5]*_t28*_t30;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6]*_t1*_t6*_t7 - _t33*_t56;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc0[0]*_hc0[5]*_t29*_t38 - _hc0[6]*_t49 + _hc0[6]*_t9*t - _t36*_t56;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = 0.810e3*_hc0[0]*_hc0[1]*_hc0[5]*_t16*_t18*_t7 - _hc0[5]*_t25*_t41*_t42 + 0.180e3*_hc0[6]*_t10*_t16*_t18*_t7 - _hc0[6]*_t57 + 0.2e1*_hc0[6]*_t6*_t7 - _t40*_t56;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_hc0[1]*_t59 + _hc0[5]*_t31*_t61 + _hc0[7]*_t20 - _t33*_t60;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = 0.180e3*_hc0[0]*_hc0[1]*_hc0[6]*_t16*_t28*_t7 + 0.90e2*_hc0[0]*_hc0[2]*_hc0[5]*_t16*_t28*_t7 + 0.270e3*_hc0[5]*_t16*_t28*_t31*_t7 - _hc0[5]*_t37*_t51 - _hc0[7]*_t49 + 0.2e1*_hc0[7]*_t6*_t7*t - _t36*_t60 - _t50*_t62;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = 0.135e3*_hc0[1]*_hc0[2]*_hc0[5]*_t16*_t41*_t7 - _hc0[2]*_t63 - _hc0[3]*_t33*_t55 - _hc0[5]*_t47*_t54 + 0.135e3*_hc0[6]*_t16*_t31*_t41*_t7 - _hc0[7]*_t46 + _hc0[8]*_t1*_t6*_t7;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t1*_t6*_t7 - _t33*_t65;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[0]*_t39*_t64 - _hc0[9]*_t49 + _hc0[9]*_t9*t - _t36*_t65;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t64*_t7 + 0.180e3*_hc0[9]*_t10*_t16*_t18*_t7 - _hc0[9]*_t57 + 0.2e1*_hc0[9]*_t6*_t7 - _t40*_t65 - _t41*_t43*_t64;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10]*_t20 - _hc0[5]*_t59 - _t33*_t66 + _t61*_t67;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = 0.90e2*_hc0[0]*_hc0[1]*_hc0[9]*_t16*_t28*_t7 + 0.180e3*_hc0[0]*_hc0[5]*_hc0[6]*_t16*_t28*_t7 + 0.270e3*_hc0[1]*_t16*_t28*_t64*_t7 - _hc0[10]*_t49 + 0.2e1*_hc0[10]*_t6*_t7*t - _t36*_t66 - _t52*_t67 - _t62*_t68;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_hc0[1]*_hc0[10]*_t58 + 0.180e3*_hc0[1]*_hc0[5]*_hc0[6]*_t16*_t41*_t7 + _hc0[11]*_t1*_t6*_t7 + 0.45e2*_hc0[2]*_t16*_t41*_t64*_t7 - _hc0[5]*_hc0[7]*_t58 - ((_hc0[6]) * (_hc0[6]))*_t58 + 0.45e2*_hc0[9]*_t16*_t31*_t41*_t7 - _hc0[9]*_t33*_t34 - _t31*_t54*_t64;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12]*_t20 - _hc0[9]*_t69 + _t17*_t48*_t70;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.270e3*_hc0[0]*_hc0[5]*_hc0[9]*_t16*_t28*_t7 - _hc0[12]*_t49 + 0.2e1*_hc0[12]*_t6*_t7*t - 0.60e2*_hc0[9]*_t68 + 0.270e3*_t16*_t28*_t7*_t70 - _t52*_t70;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.135e3*_hc0[1]*_hc0[5]*_hc0[9]*_t16*_t41*_t7 - _hc0[1]*_t54*_t70 - _hc0[10]*_t69 - _hc0[12]*_t21*_t33 + _hc0[13]*_t1*_t6*_t7 + 0.135e3*_hc0[6]*_t16*_t41*_t64*_t7 - _hc0[9]*_t63;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = -_hc0[12]*_hc0[5]*_t53 + _hc0[14]*_t1*_t6*_t7 - ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_t54 - ((_hc0[9]) * (_hc0[9]))*_t45 + 0.270e3*_hc0[9]*_t16*_t41*_t64*_t7;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_g1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = -_hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, -_t5*t, 0);
  const double _t7 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, -_t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = pow(_t4, -0.9e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = pow(_t4, -0.13e2 / 0.4e1);
  const double _t13 = (0.45e2 / 0.64e2)*_t12;
  const double _t14 = (0.15e2 / 0.16e2)*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.585e3 / 0.256e3)/pow(_t4, 0.17e2 / 0.4e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, -_hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.8e1*_hc0[1];
  const double _t20 = my_piecewise3(_t3, -_t19*t, 0);
  const double _t21 = (0.5e1 / 0.16e2)*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, -_t19, 0);
  const double _t24 = (0.5e1 / 0.8e1)*_t10;
  const double _t25 = _t20*_t24;
  const double _t26 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t14*_t6;
  const double _t28 = (0.135e3 / 0.64e2)*_t20;
  const double _t29 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t30;
  const double _t32 = (0.135e3 / 0.64e2)*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = my_piecewise3(_t3, -_hc0[2]*_t1, 0);
  const double _t34 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.8e1*_hc0[2];
  const double _t36 = my_piecewise3(_t3, -_t35*t, 0);
  const double _t37 = _t13*_t34;
  const double _t38 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _t21*_t33;
  const double _t40 = _t18*_t24;
  const double _t41 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = my_piecewise3(_t3, -_hc0[3]*_t1, 0);
  const double _t43 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.8e1*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t14*_t33;
  const double _t47 = _t14*_t18;
  const double _t48 = _t16*_t43;
  const double _t49 = _t12*_t34;
  const double _t50 = (0.5e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = my_piecewise3(_t3, -_hc0[5]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.8e1*_hc0[5];
  const double _t53 = my_piecewise3(_t3, -_t52*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, -_t52, 0);
  const double _t55 = _t21*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = (0.135e3 / 0.64e2)*_t53;
  const double _t57 = _t51*_t8;
  const double _t58 = _t12*_t6;
  const double _t59 = (0.135e3 / 0.64e2)*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, -_hc0[6]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.8e1*_hc0[6];
  const double _t62 = my_piecewise3(_t3, -_t61*t, 0);
  const double _t63 = _t13*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t21*_t8;
  const double _t65 = _t51*_t58;
  const double _t66 = (0.45e2 / 0.32e2)*_t20;
  const double _t67 = (0.45e2 / 0.32e2)*_t31;
  const double _t68 = _t18*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = my_piecewise3(_t3, -_hc0[7]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t12*_t68;
  const double _t71 = _t16*_t34;
  const double _t72 = (0.135e3 / 0.64e2)*_t60;
  const double _t73 = (0.135e3 / 0.64e2)*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t3, -_hc0[9]*_t1, 0);
  const double _t75 = (_t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.8e1*_hc0[9];
  const double _t77 = my_piecewise3(_t3, -_t76*t, 0);
  const double _t78 = _t13*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t24*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, -_hc0[10]*_t1, 0);
  const double _t81 = my_piecewise3(_t3, -_hc0[12]*_t1, 0);
  const double _t82 = (_t51 * _t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _t14*_t74;
  const double _t84 = _t14*_t51;
  const double _t85 = _t16*_t82;
  const double _t86 = _t12*_t75;
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.5e1 / 0.16e2)*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.135e3 / 0.32e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t18*_t7;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t18*_t26 + _t22*_t8 - _t23*_t7 + _t25*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t15*_t20 - _t17*_t28 + _t18*_t29 + _t23*_t27 - _t32*_t8;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*_t34 - _t33*_t7;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = (0.5e1 / 0.8e1)*_t10*_t18*_t20 + (0.5e1 / 0.16e2)*_t10*_t33*_t6 - _t36*_t7 - _t37*_t6;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = (_t20 * _t20)*_t24 - 0.45e2 / 0.16e2*_t20*_t31 + _t23*_t40 - _t26*_t33 + _t34*_t41 + _t36*_t38 - _t37*_t8 + _t39*_t8 - _t7*my_piecewise3(_t3, -_t35, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = (0.15e2 / 0.16e2)*_t10*_t18*_t33 - _t13*_t43 - _t42*_t7;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t20*_t46 - _t28*_t49 - _t32*_t33 + _t36*_t47 + _t42*_t45 + _t48*_t6 - _t7*my_piecewise3(_t3, -_hc0[3]*_t44, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t14*(_t33 * _t33) + _t16*(_t18 * _t18 * _t18 * _t18) + _t18*_t42*_t50 - 0.135e3 / 0.32e2*_t33*_t49 - _t7*my_piecewise3(_t3, -_hc0[4]*_t1, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t51*_t7;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t45*_t51 - _t53*_t7;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t26*_t51 + _t38*_t53 - _t54*_t7 + _t55*_t8;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t15*_t53 - _t17*_t56 + _t27*_t54 + _t29*_t51 - _t57*_t59;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t22*_t51 - _t60*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t20*_t55 + _t22*_t53 - _t30*_t63 + _t45*_t60 - _t62*_t7;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t13*_t18*_t57 + _t22*_t54 + _t23*_t55 + _t25*_t53 - _t26*_t60 + _t38*_t62 + _t41*_t68 - _t53*_t67 + _t60*_t64 - _t65*_t66 - _t7*my_piecewise3(_t3, -_t61, 0);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = (0.5e1 / 0.8e1)*_t10*_t18*_t60 + (0.5e1 / 0.16e2)*_t10*_t33*_t51 - _t37*_t51 - _t69*_t7;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t25*_t60 - _t33*_t6*_t63 + _t36*_t55 - _t37*_t53 + _t39*_t53 + _t40*_t62 + _t45*_t69 + _t51*_t6*_t71 - _t60*_t67 - _t66*_t70 - _t7*my_piecewise3(_t3, -_hc0[7]*_t44, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t33*_t73 + _t42*_t55 + _t46*_t60 + _t47*_t69 + _t48*_t51 - _t49*_t72 - _t7*my_piecewise3(_t3, -_hc0[8]*_t1, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t75 - _t7*_t74;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.5e1 / 0.8e1)*_t10*_t51*_t53 + (0.5e1 / 0.16e2)*_t10*_t6*_t74 - _t6*_t78 - _t7*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t24*(_t53 * _t53) - _t26*_t74 + _t38*_t77 + _t41*_t75 - 0.45e2 / 0.16e2*_t53*_t65 + _t54*_t79 + _t64*_t74 - _t7*my_piecewise3(_t3, -_t76, 0) - _t78*_t8;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = (0.5e1 / 0.16e2)*_t10*_t18*_t74 + (0.5e1 / 0.8e1)*_t10*_t51*_t60 - _t18*_t78 - _t7*_t80;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t13*_t30*_t74 + _t16*_t30*_t75 + _t20*_t21*_t74 - _t20*_t78 + _t22*_t77 + _t24*_t53*_t60 + _t45*_t80 - 0.45e2 / 0.32e2*_t53*_t70 - 0.45e2 / 0.32e2*_t60*_t65 + _t62*_t79 - _t7*my_piecewise3(_t3, -_hc0[10]*_t44, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t24*(_t60 * _t60) - _t33*_t78 - _t37*_t74 + _t39*_t74 + _t40*_t80 - 0.45e2 / 0.16e2*_t60*_t70 + _t69*_t79 - _t7*my_piecewise3(_t3, -_hc0[11]*_t1, 0) + _t71*_t75;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.15e2 / 0.16e2)*_t10*_t51*_t74 - _t13*_t82 - _t7*_t81;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t45*_t81 - _t51*_t59*_t74 + _t53*_t83 - _t56*_t86 + _t6*_t85 - _t7*my_piecewise3(_t3, -_hc0[12]*_t44, 0) + _t77*_t84;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t18*_t85 + _t22*_t81 + _t60*_t83 - _t7*my_piecewise3(_t3, -_hc0[13]*_t1, 0) - _t72*_t86 - _t73*_t74 + _t80*_t84;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t14*(_t74 * _t74) + _t16*(_t51 * _t51 * _t51 * _t51) + _t50*_t51*_t81 - _t7*my_piecewise3(_t3, -_hc0[14]*_t1, 0) - 0.135e3 / 0.32e2*_t74*_t86;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_one_minus_g2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (t * t * t);
  const double _t7 = pow(t, 0.7e1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (t * t);
  const double _t12 = _t1*_t5;
  const double _t13 = pow(t, 0.6e1);
  const double _t14 = pow(t, 0.10e2);
  const double _t15 = pow(_hc0[0], 0.6e1);
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(t, 0.5e1);
  const double _t19 = pow(t, 0.9e1);
  const double _t20 = pow(t, 0.13e2);
  const double _t21 = pow(_hc0[0], 0.8e1);
  const double _t22 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(t, 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(t, 0.16e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _t24*_t9;
  const double _t31 = 0.2e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.8e1*_t6;
  const double _t33 = _hc0[0]*_t5;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t29*_t9;
  const double _t36 = 0.24e2*_t7;
  const double _t37 = 0.16e2*_hc0[1];
  const double _t38 = pow(_hc0[0], 0.5e1);
  const double _t39 = _t16*pow(t, 0.11e2);
  const double _t40 = _t38*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.200e3*_t13;
  const double _t42 = 0.192e3*_hc0[1];
  const double _t43 = pow(_hc0[0], 0.7e1);
  const double _t44 = _t22*pow(t, 0.14e2);
  const double _t45 = _t43*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = 0.48e2*t;
  const double _t47 = 0.1296e4*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t48 = _hc0[1]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = 0.5280e4*_t16*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = _hc0[1]*_t22;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t51 = 0.7104e4*_t20*_t43;
  const double _t52 = _hc0[1]*_t27;
  const double _t53 = 0.3072e4*pow(_hc0[0], 0.9e1)*pow(t, 0.17e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = 0.2e1*_t2;
  const double _t55 = _hc0[2]*_t33;
  const double _t56 = ((_hc0[1]) * (_hc0[1]));
  const double _t57 = _t5*_t56;
  const double _t58 = _hc0[2]*_t28;
  const double _t59 = _t1*_t56;
  const double _t60 = 0.10e2*_t30;
  const double _t61 = _t56*_t8;
  const double _t62 = _t16*_t25;
  const double _t63 = 0.8e1*_t62;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _t58*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.16e2*_t40;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _t59*_t9;
  const double _t67 = 0.88e2*_t7;
  const double _t68 = 0.176e3*_t39;
  const double _t69 = _t15*_t56;
  const double _t70 = pow(t, 0.15e2);
  const double _t71 = _t22*_t70;
  const double _t72 = 0.96e2*_t71;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t73 = 0.24e2*_t11;
  const double _t74 = _t14*_t16;
  const double _t75 = 0.368e3*_t38*_t74;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.192e3*_t45;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t77 = 0.648e3*_t13;
  const double _t78 = 0.2640e4*_t74;
  const double _t79 = 0.3552e4*_t44;
  const double _t80 = _t27*_t56;
  const double _t81 = 0.1536e4*_t21*pow(t, 0.18e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = 0.24e2*_t30;
  const double _t83 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t84 = _hc0[0]*_t83;
  const double _t85 = _hc0[3]*_t28;
  const double _t86 = _hc0[1]*_hc0[2];
  const double _t87 = _t1*_t30;
  const double _t88 = 0.30e2*_t87;
  const double _t89 = _t38*_t83;
  const double _t90 = _t22*_t26;
  const double _t91 = 0.48e2*_t90;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t92 = _t5*_t6;
  const double _t93 = _t7*_t9;
  const double _t94 = 0.192e3*_t93;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t95 = _t36*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _t1*_t93;
  const double _t97 = 0.264e3*_t96;
  const double _t98 = _t39*_t8;
  const double _t99 = 0.528e3*_t98;
  const double _t100 = 0.288e3*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t101 = _t15*_t50*_t70;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = 0.1056e4*_t39;
  const double _t103 = 0.1632e4*_t71;
  const double _t104 = _t27*_t83;
  const double _t105 = 0.768e3*_t43*pow(t, 0.19e2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t106 = _t33*_t54;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _t2*_t5;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = 0.8e1*_t107;
  const double _t109 = _hc0[1]*_hc0[3];
  const double _t110 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t111 = ((_hc0[2]) * (_hc0[2]));
  const double _t112 = 0.6e1*_t107;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t28*_t31;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t114 = 0.144e3*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t115 = _hc0[0]*_t56;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = _t115*_t30;
  const double _t117 = 0.40e2*_t87;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _t62*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = 0.32e2*_t118;
  const double _t120 = 0.312e3*_t62;
  const double _t121 = _t1*_t120;
  const double _t122 = 0.672e3*_t90;
  const double _t123 = _t122*_t8;
  const double _t124 = 0.24e2*_t118;
  const double _t125 = pow(t, 0.20e2);
  const double _t126 = 0.384e3*_t125*_t15;
  const double _t127 = _t126*_t27;
  const double _t128 = _t56*_t62;
  const double _t129 = _t38*_t56;
  const double _t130 = _t129*_t90;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t131 = _hc0[5]*_t33;
  const double _t132 = _hc0[5]*_t28;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = _t132*_t9;
  const double _t134 = _hc0[5]*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t135 = _hc0[5]*_t5;
  const double _t136 = _hc0[1]*_t135;
  const double _t137 = _hc0[1]*_hc0[5];
  const double _t138 = _t1*_t60;
  const double _t139 = _t137*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t140 = _hc0[6]*_t33;
  const double _t141 = _hc0[6]*_t28;
  const double _t142 = _t1*_t137*_t9;
  const double _t143 = 0.96e2*_t101;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t144 = _t41*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = 0.4e1*_t107;
  const double _t146 = _hc0[6]*_t145;
  const double _t147 = _hc0[2]*_t135;
  const double _t148 = _hc0[5]*_t82;
  const double _t149 = 0.20e2*_t87;
  const double _t150 = _hc0[1]*_hc0[6];
  const double _t151 = _hc0[2]*_hc0[5];
  const double _t152 = _hc0[6]*_t118;
  const double _t153 = _t151*_t8;
  const double _t154 = 0.72e2*_t62;
  const double _t155 = _t132*_t56;
  const double _t156 = _t134*_t56;
  const double _t157 = _t32*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t158 = _hc0[6]*_t92;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t159 = _t28*_t95;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = 0.176e3*_t96;
  const double _t161 = _t1*_t67*_t9;
  const double _t162 = 0.352e3*_t98;
  const double _t163 = _t15*_t71;
  const double _t164 = _hc0[6]*_t42;
  const double _t165 = _hc0[1]*_hc0[7];
  const double _t166 = _hc0[6]*_t112;
  const double _t167 = _hc0[0]*_t30;
  const double _t168 = 0.72e2*_hc0[5]*_t167;
  const double _t169 = 0.72e2*_hc0[6];
  const double _t170 = _hc0[2]*_hc0[6];
  const double _t171 = _hc0[3]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t172 = _t63*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t173 = _t29*_t62;
  const double _t174 = 0.216e3*_t173;
  const double _t175 = _t48*_t90;
  const double _t176 = _hc0[5]*_t83;
  const double _t177 = 0.216e3*_t141;
  const double _t178 = 0.144e3*_hc0[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = ((_hc0[5]) * (_hc0[5]));
  const double _t180 = _t179*_t5;
  const double _t181 = _t1*_t179;
  const double _t182 = _t179*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t183 = _t181*_t9;
  const double _t184 = _t15*_t179;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t185 = _hc0[9]*_t28;
  const double _t186 = _t179*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = _hc0[1]*_hc0[9];
  const double _t188 = _t187*_t5;
  const double _t189 = _t179*_t82;
  const double _t190 = _hc0[0]*_t189;
  const double _t191 = _hc0[5]*_hc0[6];
  const double _t192 = 0.16e2*_hc0[5];
  const double _t193 = _t179*_t29;
  const double _t194 = _t179*_t48;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t195 = _hc0[0]*_t179;
  const double _t196 = _hc0[1]*_hc0[10];
  const double _t197 = _t5*_t54;
  const double _t198 = _hc0[2]*_hc0[9];
  const double _t199 = _hc0[5]*_hc0[7];
  const double _t200 = ((_hc0[6]) * (_hc0[6]));
  const double _t201 = _t179*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t203 = _hc0[0]*_t202;
  const double _t204 = _hc0[5]*_hc0[9];
  const double _t205 = _t202*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = _hc0[1]*_hc0[12];
  const double _t207 = _hc0[10]*_hc0[5];
  const double _t208 = _hc0[1]*_t202;
  const double _t209 = _t195*_t30;
  const double _t210 = _hc0[6]*_hc0[9];
  const double _t211 = _t179*_t62;
  const double _t212 = _t201*_t90;
  const double _t213 = _hc0[12]*_hc0[5];
  const double _t214 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t215 = ((_hc0[9]) * (_hc0[9]));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t5*_t6 - 0.4e1*_t10*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.44e2*_t10*_t13 + 0.12e2*_t11*_t12 + 0.32e2*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.24e2*_t1*_t5*t - 0.312e3*_t10*_t18 + 0.672e3*_t15*_t16*_t19 - 0.384e3*_t20*_t23;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.6144e4*pow(_hc0[0], 0.10e2)*_t26*_t27 - 0.1656e4*_t10*_t2 + 0.24e2*_t12 + 0.8544e4*_t17*_t24 - 0.13056e5*_t23*_t25;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 0.2e1*_hc0[0]*_hc0[1]*_t2*_t5 - _t29*_t31;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _t32*_t34 - _t35*_t36 + _t37*_t40;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.24e2*_hc0[0]*_hc0[1]*_t11*_t5 + 0.368e3*_hc0[1]*_t14*_t16*_t38 - _t35*_t41 - _t42*_t45;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t34*_t46 - _t35*_t47 + _t48*_t49 - _t50*_t51 + _t52*_t53;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_t31*_t58 + _t54*_t55 + _t54*_t57 - _t59*_t60 + _t61*_t63;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[2]*_t65 + _t32*_t55 + _t32*_t57 - _t36*_t64 + _t61*_t68 - _t66*_t67 - _t69*_t72;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc0[2]*_t75 - _hc0[2]*_t76 - _t41*_t64 + _t55*_t73 + _t57*_t73 + _t61*_t78 - _t66*_t77 - _t69*_t79 + _t80*_t81;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.2e1*_hc0[0]*_hc0[3]*_t2*_t5 + 0.24e2*_hc0[1]*_hc0[2]*_t16*_t25*_t8 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t5 + 0.72e2*_t16*_t25*_t28*_t83 - _t31*_t85 - _t82*_t84 - _t86*_t88 - _t89*_t91;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc0[3]*_t32*_t33 + _hc0[3]*_t65 - _t100*_t101 + _t102*_t28*_t83 - _t103*_t89 + _t104*_t105 - _t84*_t94 - _t85*_t95 + 0.24e2*_t86*_t92 - _t86*_t97 + _t86*_t99;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[4]*_t106 - _hc0[4]*_t113 - _t100*_t130 + _t108*_t109 - _t109*_t117 + _t109*_t119 + _t110*_t121 - _t110*_t123 + _t110*_t127 - _t110*_t82 + _t111*_t112 + _t111*_t124 - _t111*_t88 - _t114*_t116 + 0.432e3*_t128*_t58;
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[0]*_hc0[5]*_t2*_t5 - _hc0[5]*_t113;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[5]*_t65 + _t131*_t32 - _t132*_t95;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.24e2*_hc0[0]*_hc0[5]*_t11*_t5 + 0.368e3*_hc0[5]*_t14*_t16*_t38 - _hc0[5]*_t76 - _t133*_t41;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_hc0[5]*_t22*_t51 + _hc0[5]*_t27*_t53 + _t131*_t46 - _t133*_t47 + _t134*_t49;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6]*_t106 - _hc0[6]*_t113 + _t136*_t54 - _t137*_t138 + _t139*_t63;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = -_hc0[5]*_t143 + _hc0[6]*_t65 + _t136*_t32 + _t139*_t68 + _t140*_t32 - _t141*_t95 - _t142*_t67;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc0[5]*_t52*_t81 + _hc0[6]*_t75 - _hc0[6]*_t76 + _t136*_t73 - _t137*_t15*_t79 + _t139*_t78 + _t140*_t73 - _t141*_t144 - _t142*_t77;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[1]*_t146 + _hc0[7]*_t106 - _hc0[7]*_t113 - _t115*_t148 - _t138*_t151 + _t147*_t54 - _t149*_t150 + _t152*_t37 + _t153*_t63 + _t154*_t155 - _t156*_t91;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc0[5]*_t105*_t80 - _hc0[5]*_t115*_t94 + _hc0[7]*_t157 - _hc0[7]*_t159 + _hc0[7]*_t65 + _t102*_t155 - _t103*_t156 + _t147*_t32 - _t15*_t151*_t72 - _t150*_t160 + _t150*_t162 - _t151*_t161 + _t153*_t68 + _t158*_t37 - _t163*_t164;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[2]*_t166 + _hc0[3]*_t135*_t54 + _hc0[5]*_t104*_t126 - _hc0[5]*_t114*_t175 + _hc0[8]*_t106 - _hc0[8]*_t113 + _t112*_t165 - _t116*_t169 + _t121*_t176 - _t123*_t176 + _t124*_t165 + _t124*_t170 + _t128*_t177 - _t130*_t178 - _t138*_t171 - _t148*_t83 + _t151*_t174 - _t165*_t88 - _t168*_t86 - _t170*_t88 + _t171*_t172;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t106 - _hc0[9]*_t113 + _t180*_t54 - _t181*_t60 + _t182*_t63;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[9]*_t157 - _hc0[9]*_t159 + _hc0[9]*_t65 + _t180*_t32 + _t182*_t68 - _t183*_t67 - _t184*_t72;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc0[9]*_t33*_t73 + _hc0[9]*_t75 - _hc0[9]*_t76 - _t144*_t185 + _t180*_t73 + _t182*_t78 - _t183*_t77 - _t184*_t79 + _t186*_t81;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[1]*_t190 + _hc0[10]*_t106 - _hc0[10]*_t113 + _hc0[5]*_t146 - _t138*_t187 - _t149*_t191 + _t152*_t192 + _t154*_t193 + _t172*_t187 + _t188*_t54 - _t194*_t91;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc0[10]*_t157 - _hc0[10]*_t159 + _hc0[10]*_t65 - _hc0[9]*_t143 + _t102*_t193 - _t103*_t194 + _t105*_t179*_t52 + _t158*_t192 - _t160*_t191 - _t161*_t187 + _t162*_t191 - 0.192e3*_t163*_t191 + _t187*_t68*_t8 + _t188*_t32 - _t195*_t42*_t93;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[10]*_t118*_t37 + _hc0[11]*_t106 - _hc0[11]*_t113 - _hc0[2]*_t190 - _hc0[2]*_t201*_t91 - 0.96e2*_hc0[6]*_t137*_t167 + _hc0[7]*_t118*_t192 - _hc0[9]*_t115*_t82 - _hc0[9]*_t129*_t91 + 0.16e2*_t118*_t200 + _t120*_t179*_t59 - _t122*_t179*_t61 + 0.384e3*_t125*_t186*_t69 - _t134*_t164*_t90 - _t138*_t198 + _t145*_t196 + _t145*_t199 + _t145*_t200 - _t149*_t196 - _t149*_t199 - _t149*_t200 + _t154*_t179*_t58 + _t154*_t185*_t56 + _t172*_t198 + 0.288e3*_t173*_t191 - _t189*_t56 + _t197*_t198;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc0[0]*_hc0[12]*_t2*_t5 - _hc0[12]*_t113 + 0.24e2*_hc0[5]*_hc0[9]*_t16*_t25*_t8 + 0.6e1*_hc0[5]*_hc0[9]*_t2*_t5 + 0.72e2*_t16*_t202*_t25*_t28 - _t203*_t82 - _t204*_t88 - _t205*_t91;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[12]*_t157 - _hc0[12]*_t159 + _hc0[12]*_t65 + _t102*_t202*_t28 - _t103*_t205 + _t105*_t202*_t27 - 0.288e3*_t163*_t204 - _t203*_t94 + 0.24e2*_t204*_t92 - _t204*_t97 + _t204*_t99;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[13]*_t106 - _hc0[13]*_t113 + _hc0[9]*_t166 + _t112*_t207 + _t121*_t208 + _t124*_t207 + _t124*_t210 + _t126*_t202*_t52 - _t138*_t206 - _t168*_t187 - _t169*_t209 + _t172*_t206 + _t174*_t204 - 0.144e3*_t175*_t204 + _t177*_t211 - _t178*_t212 + _t197*_t206 - 0.672e3*_t202*_t26*_t50*_t8 - _t207*_t88 - _t208*_t82 - _t210*_t88;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14]*_t106 - _hc0[14]*_t113 - 0.144e3*_hc0[9]*_t209 - 0.288e3*_hc0[9]*_t212 + _t108*_t213 + _t112*_t215 - _t117*_t213 + _t119*_t213 + _t121*_t214 - _t123*_t214 + _t124*_t215 + _t127*_t214 + 0.432e3*_t185*_t211 - _t214*_t82 - _t215*_t88;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_g3p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_A(p, rs, z, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = _t2 > XC_EPSILON;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.20e2*_hc0[0];
  const double _t6 = my_piecewise3(_t3, _t5*t, 0);
  const double _t7 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, _t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = 0.6e1*_t12;
  const double _t14 = 0.6e1*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.24e2/pow(_t4, 0.5e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.20e2*_hc0[1];
  const double _t20 = my_piecewise3(_t3, _t19*t, 0);
  const double _t21 = 0.2e1*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, _t19, 0);
  const double _t24 = 0.4e1*_t10;
  const double _t25 = _t20*_t24;
  const double _t26 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _t14*_t6;
  const double _t28 = 0.18e2*_t20;
  const double _t29 = _t11*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t18*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t31 = _t12*_t30;
  const double _t32 = 0.18e2*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = my_piecewise3(_t3, _hc0[2]*_t1, 0);
  const double _t34 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = 0.20e2*_hc0[2];
  const double _t36 = my_piecewise3(_t3, _t35*t, 0);
  const double _t37 = _t13*_t34;
  const double _t38 = _t24*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t39 = _t21*_t33;
  const double _t40 = _t18*_t24;
  const double _t41 = _t16*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t42 = my_piecewise3(_t3, _hc0[3]*_t1, 0);
  const double _t43 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t44 = 0.20e2*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t46 = _t14*_t33;
  const double _t47 = _t14*_t18;
  const double _t48 = _t16*_t43;
  const double _t49 = _t12*_t34;
  const double _t50 = 0.8e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = my_piecewise3(_t3, _hc0[5]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t52 = 0.20e2*_hc0[5];
  const double _t53 = my_piecewise3(_t3, _t52*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = my_piecewise3(_t3, _t52, 0);
  const double _t55 = _t21*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t56 = 0.18e2*_t53;
  const double _t57 = _t51*_t8;
  const double _t58 = _t12*_t6;
  const double _t59 = 0.18e2*_t58;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, _hc0[6]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.20e2*_hc0[6];
  const double _t62 = my_piecewise3(_t3, _t61*t, 0);
  const double _t63 = _t13*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t21*_t8;
  const double _t65 = _t51*_t58;
  const double _t66 = 0.12e2*_t20;
  const double _t67 = 0.12e2*_t31;
  const double _t68 = _t18*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = my_piecewise3(_t3, _hc0[7]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _t12*_t68;
  const double _t71 = _t16*_t34;
  const double _t72 = 0.18e2*_t60;
  const double _t73 = 0.18e2*_t70;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t3, _hc0[9]*_t1, 0);
  const double _t75 = (_t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = 0.20e2*_hc0[9];
  const double _t77 = my_piecewise3(_t3, _t76*t, 0);
  const double _t78 = _t13*_t75;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t79 = _t24*_t51;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = my_piecewise3(_t3, _hc0[10]*_t1, 0);
  const double _t81 = my_piecewise3(_t3, _hc0[12]*_t1, 0);
  const double _t82 = (_t51 * _t51 * _t51);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _t14*_t74;
  const double _t84 = _t14*_t51;
  const double _t85 = _t16*_t82;
  const double _t86 = _t12*_t75;
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.36e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t18*_t7;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_t18*_t26 + _t22*_t8 - _t23*_t7 + _t25*_t6;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t15*_t20 - _t17*_t28 + _t18*_t29 + _t23*_t27 - _t32*_t8;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*_t34 - _t33*_t7;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_t10*_t18*_t20 + 0.2e1*_t10*_t33*_t6 - _t36*_t7 - _t37*_t6;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = (_t20 * _t20)*_t24 - 0.24e2*_t20*_t31 + _t23*_t40 - _t26*_t33 + _t34*_t41 + _t36*_t38 - _t37*_t8 + _t39*_t8 - _t7*my_piecewise3(_t3, _t35, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_t10*_t18*_t33 - _t13*_t43 - _t42*_t7;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t20*_t46 - _t28*_t49 - _t32*_t33 + _t36*_t47 + _t42*_t45 + _t48*_t6 - _t7*my_piecewise3(_t3, _hc0[3]*_t44, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t14*(_t33 * _t33) + _t16*(_t18 * _t18 * _t18 * _t18) + _t18*_t42*_t50 - 0.36e2*_t33*_t49 - _t7*my_piecewise3(_t3, _hc0[4]*_t1, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t51*_t7;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t45*_t51 - _t53*_t7;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t26*_t51 + _t38*_t53 - _t54*_t7 + _t55*_t8;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t15*_t53 - _t17*_t56 + _t27*_t54 + _t29*_t51 - _t57*_t59;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t22*_t51 - _t60*_t7;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t20*_t55 + _t22*_t53 - _t30*_t63 + _t45*_t60 - _t62*_t7;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t13*_t18*_t57 + _t22*_t54 + _t23*_t55 + _t25*_t53 - _t26*_t60 + _t38*_t62 + _t41*_t68 - _t53*_t67 + _t60*_t64 - _t65*_t66 - _t7*my_piecewise3(_t3, _t61, 0);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = 0.4e1*_t10*_t18*_t60 + 0.2e1*_t10*_t33*_t51 - _t37*_t51 - _t69*_t7;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t25*_t60 - _t33*_t6*_t63 + _t36*_t55 - _t37*_t53 + _t39*_t53 + _t40*_t62 + _t45*_t69 + _t51*_t6*_t71 - _t60*_t67 - _t66*_t70 - _t7*my_piecewise3(_t3, _hc0[7]*_t44, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t33*_t73 + _t42*_t55 + _t46*_t60 + _t47*_t69 + _t48*_t51 - _t49*_t72 - _t7*my_piecewise3(_t3, _hc0[8]*_t1, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t75 - _t7*_t74;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t10*_t51*_t53 + 0.2e1*_t10*_t6*_t74 - _t6*_t78 - _t7*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t24*(_t53 * _t53) - _t26*_t74 + _t38*_t77 + _t41*_t75 - 0.24e2*_t53*_t65 + _t54*_t79 + _t64*_t74 - _t7*my_piecewise3(_t3, _t76, 0) - _t78*_t8;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.2e1*_t10*_t18*_t74 + 0.4e1*_t10*_t51*_t60 - _t18*_t78 - _t7*_t80;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t13*_t30*_t74 + _t16*_t30*_t75 + _t20*_t21*_t74 - _t20*_t78 + _t22*_t77 + _t24*_t53*_t60 + _t45*_t80 - 0.12e2*_t53*_t70 - 0.12e2*_t60*_t65 + _t62*_t79 - _t7*my_piecewise3(_t3, _hc0[10]*_t44, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t24*(_t60 * _t60) - _t33*_t78 - _t37*_t74 + _t39*_t74 + _t40*_t80 - 0.24e2*_t60*_t70 + _t69*_t79 - _t7*my_piecewise3(_t3, _hc0[11]*_t1, 0) + _t71*_t75;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t10*_t51*_t74 - _t13*_t82 - _t7*_t81;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t45*_t81 - _t51*_t59*_t74 + _t53*_t83 - _t56*_t86 + _t6*_t85 - _t7*my_piecewise3(_t3, _hc0[12]*_t44, 0) + _t77*_t84;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _t18*_t85 + _t22*_t81 + _t60*_t83 - _t7*my_piecewise3(_t3, _hc0[13]*_t1, 0) - _t72*_t86 - _t73*_t74 + _t80*_t84;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t14*(_t74 * _t74) + _t16*(_t51 * _t51 * _t51 * _t51) + _t50*_t51*_t81 - _t7*my_piecewise3(_t3, _hc0[14]*_t1, 0) - 0.36e2*_t74*_t86;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_H1p(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  lak_g3p(p, rs, z, t, _hc0);
  double _hc1[35];
  lak_one_minus_g2(p, rs, z, t, _hc1);
  double _hc2[35];
  lak_one_minus_g1p(p, rs, z, t, _hc2);
  double _hc3[15];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = _hc0[0] + _hc1[0];
  const double _t2 = _hc2[0]*_hc3[0];
  const double _t3 = _t1*_t2 + 0.1e1;
  const double _t4 = _t3 > XC_MIN;
  const double _t5 = my_piecewise3(_t4, _t3, XC_MIN);
  const double _t6 = log(_t5);
  const double _t7 = z + 0.1e1;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = 0.1e1 - z;
  const double _t11 = _t10 <= p->zeta_threshold;
  const double _t12 = (0.1e1 / 0.2e1)*my_piecewise3(_t11, _t9, (POW_1_3(_t10) * POW_1_3(_t10))) + (0.1e1 / 0.2e1)*my_piecewise3(_t8, _t9, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t13 = (_t12 * _t12 * _t12);
  const double _t14 = (0.1e1 / (M_PI * M_PI));
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = _t14*_t15;
  const double _t17 = _t13*_t16;
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _hc0[1] + _hc1[1];
  const double _t19 = _hc3[0]*_t1;
  const double _t20 = my_piecewise3(_t4, _hc2[1]*_t19 + _t18*_t2, 0);
  const double _t21 = (0.1e1 / (_t5));
  const double _t22 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (_t20 * _t20);
  const double _t24 = (0.1e1 / (_t5 * _t5));
  const double _t25 = _t17*_t24;
  const double _t26 = _hc0[2] + _hc1[2];
  const double _t27 = _hc2[1]*_hc3[0];
  const double _t28 = 0.2e1*_t27;
  const double _t29 = my_piecewise3(_t4, _hc2[2]*_t19 + _t18*_t28 + _t2*_t26, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = (_t20 * _t20 * _t20);
  const double _t31 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t32 = _t17*_t31;
  const double _t33 = 0.2e1*_t32;
  const double _t34 = _hc0[3] + _hc1[3];
  const double _t35 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc3[0]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.3e1*_hc2[2];
  const double _t38 = my_piecewise3(_t4, _hc2[3]*_t19 + _t2*_t34 + _t26*_t35 + _t36*_t37, 0);
  const double _t39 = 0.3e1*_t25;
  const double _t40 = _t20*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t41 = 0.6e1*_t17/(_t5 * _t5 * _t5 * _t5);
  const double _t42 = _hc3[0]*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _t20*_t25;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t44 = _hc0[5] + _hc1[5];
  const double _t45 = _hc2[0]*_hc3[1];
  const double _t46 = my_piecewise3(_t4, _hc2[5]*_t19 + _t1*_t45 + _t2*_t44, 0);
  const double _t47 = my_piecewise3(_t8, 0, (0.2e1 / 0.3e1)/POW_1_3(_t7));
  const double _t48 = my_piecewise3(_t11, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t10));
  const double _t49 = (0.3e1 / 0.2e1)*_t47 + (0.3e1 / 0.2e1)*_t48;
  const double _t50 = (_t12 * _t12);
  const double _t51 = _t16*_t50;
  const double _t52 = _t51*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _hc0[6] + _hc1[6];
  const double _t54 = _hc3[0]*_t44;
  const double _t55 = _hc3[1]*_t1;
  const double _t56 = _hc2[5]*_hc3[0];
  const double _t57 = my_piecewise3(_t4, _hc2[1]*_t54 + _hc2[1]*_t55 + _hc2[6]*_t19 + _t18*_t45 + _t18*_t56 + _t2*_t53, 0);
  const double _t58 = _t25*_t46;
  const double _t59 = _t49*_t51;
  const double _t60 = _t20*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t23*_t33;
  const double _t62 = _t23*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t63 = _t21*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = _hc0[7] + _hc1[7];
  const double _t65 = _hc2[1]*_hc3[1];
  const double _t66 = 0.2e1*_t65;
  const double _t67 = 0.2e1*_hc2[6];
  const double _t68 = my_piecewise3(_t4, _hc2[2]*_t54 + _hc2[2]*_t55 + _hc2[7]*_t19 + _t18*_t66 + _t2*_t64 + _t26*_t45 + _t26*_t56 + _t28*_t53 + _t36*_t67, 0);
  const double _t69 = 0.2e1*_t25;
  const double _t70 = _t20*_t69;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t71 = _t30*_t41;
  const double _t72 = _t31*_t59;
  const double _t73 = 0.2e1*_t72;
  const double _t74 = 0.6e1*_t57;
  const double _t75 = _t39*_t57;
  const double _t76 = 0.6e1*_t20;
  const double _t77 = 0.3e1*_t26;
  const double _t78 = _hc2[2]*_hc3[0];
  const double _t79 = 0.3e1*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t80 = _hc3[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = 0.3e1*_hc2[6];
  const double _t82 = 0.3e1*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = 0.3e1*_t59;
  const double _t84 = _t20*_t24;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t85 = _t83*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = (_t46 * _t46);
  const double _t87 = my_piecewise3(_t8, 0, -(0.2e1 / 0.9e1)/(_t7 * POW_1_3(_t7)));
  const double _t88 = my_piecewise3(_t11, 0, -(0.2e1 / 0.9e1)/(_t10 * POW_1_3(_t10)));
  const double _t89 = (0.3e1 / 0.2e1)*_t87 + (0.3e1 / 0.2e1)*_t88;
  const double _t90 = _hc0[9] + _hc1[9];
  const double _t91 = _hc2[0]*_hc3[2];
  const double _t92 = 0.2e1*_t45;
  const double _t93 = 0.2e1*_hc2[5];
  const double _t94 = my_piecewise3(_t4, _hc2[9]*_t19 + _t1*_t91 + _t2*_t90 + _t44*_t92 + _t54*_t93 + _t55*_t93, 0);
  const double _t95 = _t47 + _t48;
  const double _t96 = _t16*_t49*_t95;
  const double _t97 = _t12*_t6;
  const double _t98 = 0.2e1*_t63;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t99 = _t33*_t86;
  const double _t100 = _t51*_t89;
  const double _t101 = _t25*_t94;
  const double _t102 = 0.2e1*_t58;
  const double _t103 = _hc0[10] + _hc1[10];
  const double _t104 = _hc3[0]*_t90;
  const double _t105 = _hc3[2]*_t1;
  const double _t106 = _hc2[9]*_hc3[0];
  const double _t107 = 0.2e1*_t56;
  const double _t108 = my_piecewise3(_t4, _hc2[1]*_t104 + _hc2[1]*_t105 + _hc2[10]*_t19 + _t103*_t2 + _t106*_t18 + _t107*_t53 + _t18*_t91 + _t44*_t66 + _t53*_t92 + _t54*_t67 + _t55*_t67 + _t80*_t93, 0);
  const double _t109 = _t12*_t96;
  const double _t110 = _t59*_t84;
  const double _t111 = 0.2e1*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t112 = _t23*_t41;
  const double _t113 = _t24*_t29;
  const double _t114 = _t111*_t59;
  const double _t115 = _hc2[1]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = 0.2e1*_t18;
  const double _t117 = 0.2e1*_t36;
  const double _t118 = _hc3[1]*_t44;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = 0.2e1*_hc2[2];
  const double _t120 = _hc3[1]*_t93;
  const double _t121 = _hc3[0]*_t53;
  const double _t122 = 0.4e1*_hc2[6];
  const double _t123 = 0.2e1*_hc2[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t124 = (_t46 * _t46 * _t46);
  const double _t125 = my_piecewise3(_t8, 0, (0.8e1 / 0.27e2)/(_t7 * _t7 * POW_1_3(_t7)));
  const double _t126 = my_piecewise3(_t11, 0, -(0.8e1 / 0.27e2)/(_t10 * _t10 * POW_1_3(_t10)));
  const double _t127 = (0.3e1 / 0.2e1)*_t125 + (0.3e1 / 0.2e1)*_t126;
  const double _t128 = _t87 + _t88;
  const double _t129 = _t16*_t97;
  const double _t130 = _t129*_t49;
  const double _t131 = (0.1e1 / 0.2e1)*_t47 + (0.1e1 / 0.2e1)*_t48;
  const double _t132 = _t6*_t96;
  const double _t133 = _t89*_t95;
  const double _t134 = 0.2e1*_t133;
  const double _t135 = _t100*_t21;
  const double _t136 = 0.3e1*_t135;
  const double _t137 = _t24*_t86;
  const double _t138 = _hc0[12] + _hc1[12];
  const double _t139 = _hc2[0]*_hc3[3];
  const double _t140 = 0.3e1*_t90;
  const double _t141 = 0.3e1*_t44;
  const double _t142 = 0.6e1*_hc2[5];
  const double _t143 = 0.3e1*_hc2[5];
  const double _t144 = 0.3e1*_hc2[9];
  const double _t145 = my_piecewise3(_t4, _hc2[12]*_t19 + _t1*_t139 + _t105*_t143 + _t118*_t142 + _t138*_t2 + _t140*_t45 + _t140*_t56 + _t141*_t91 + _t144*_t54 + _t144*_t55, 0);
  const double _t146 = _t39*_t46;
  const double _t147 = 0.3e1*_t63;
  const double _t148 = _t109*_t21;
  const double _t149 = 0.3e1*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t150 = _t124*_t41;
  const double _t151 = _t127*_t51;
  const double _t152 = _t32*_t86;
  const double _t153 = _t128*_t49;
  const double _t154 = _t12*_t16;
  const double _t155 = _t154*_t60;
  const double _t156 = _t131*_t96;
  const double _t157 = _t100*_t84;
  const double _t158 = _t72*_t86;
  const double _t159 = 0.6e1*_t94;
  const double _t160 = _t159*_t46;
  const double _t161 = 0.3e1*_t148;
  const double _t162 = _t24*_t46*_t59;
  const double _t163 = _t109*_t84;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t164 = _hc2[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t165 = 0.3e1*_t103;
  const double _t166 = _hc2[1]*_t90;
  const double _t167 = 0.3e1*_hc3[1];
  const double _t168 = 0.3e1*_hc2[10];
  const double _t169 = _hc3[1]*_t142;
  const double _t170 = _hc3[2]*_t18;
  const double _t171 = 0.6e1*_t118;
  const double _t172 = _hc2[9]*_t18;
  const double _t173 = 0.3e1*_t129;
  const double _t174 = _t131*_t16*_t6;
  const double _t175 = _t151*_t21;
  const double _t176 = 0.4e1*_t46;
  const double _t177 = 0.6e1*_t137;
  const double _t178 = 0.12e2*_t94;
  const double _t179 = _t153*_t154;
  const double _t180 = _t176*_t21;
  const double _t181 = 0.4e1*_t145;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t182 = _hc2[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t183 = 0.4e1*_t138;
  const double _t184 = 0.4e1*_t44;
  const double _t185 = 0.4e1*_hc2[12];
  const double _t186 = 0.12e2*_hc2[5];
  const double _t187 = _hc3[3]*_t1;
  const double _t188 = 0.4e1*_hc2[5];
  const double _t189 = 0.6e1*_hc2[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t190 = _hc0[15] + _hc1[15];
  const double _t191 = my_piecewise3(_t4, _hc2[15]*_t19 + _hc3[5]*_t182 + _t190*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t192 = _hc0[16] + _hc1[16];
  const double _t193 = _hc2[0]*_hc3[5];
  const double _t194 = my_piecewise3(_t4, _hc2[15]*_t36 + _hc2[16]*_t19 + _hc3[5]*_t164 + _t18*_t193 + _t190*_t27 + _t192*_t2, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t195 = _t191*_t25;
  const double _t196 = _hc0[17] + _hc1[17];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = _hc2[15]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t198 = _hc3[0]*_t190;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t199 = _hc3[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t200 = _hc2[1]*_hc3[5];
  const double _t201 = my_piecewise3(_t4, _hc2[16]*_t117 + _hc2[17]*_t19 + _hc2[2]*_t198 + _hc2[2]*_t199 + _t116*_t200 + _t192*_t28 + _t193*_t26 + _t196*_t2 + _t197*_t26, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t202 = _t194*_t39;
  const double _t203 = 0.3e1*_hc2[16];
  const double _t204 = 0.3e1*_t192;
  const double _t205 = _hc3[5]*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t206 = _hc0[19] + _hc1[19];
  const double _t207 = my_piecewise3(_t4, _hc2[15]*_t54 + _hc2[15]*_t55 + _hc2[19]*_t19 + _hc2[5]*_t199 + _hc3[6]*_t182 + _t190*_t45 + _t190*_t56 + _t193*_t44 + _t2*_t206, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t208 = _t191*_t59;
  const double _t209 = _hc0[20] + _hc1[20];
  const double _t210 = _hc2[0]*_hc3[6];
  const double _t211 = _hc3[1]*_t190;
  const double _t212 = _hc3[5]*_t44;
  const double _t213 = _hc2[15]*_hc3[1];
  const double _t214 = _hc2[5]*_hc3[5];
  const double _t215 = my_piecewise3(_t4, _hc2[1]*_t211 + _hc2[1]*_t212 + _hc2[16]*_t54 + _hc2[16]*_t55 + _hc2[19]*_t36 + _hc2[20]*_t19 + _hc2[6]*_t198 + _hc2[6]*_t199 + _hc3[6]*_t164 + _t18*_t210 + _t18*_t213 + _t18*_t214 + _t192*_t45 + _t192*_t56 + _t193*_t53 + _t197*_t53 + _t2*_t209 + _t206*_t27, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t216 = _t191*_t46;
  const double _t217 = _t25*_t29;
  const double _t218 = _t57*_t69;
  const double _t219 = 0.2e1*_t110;
  const double _t220 = _hc2[2]*_t1;
  const double _t221 = 0.2e1*_t53;
  const double _t222 = _hc2[1]*_t116;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t223 = 0.2e1*_hc2[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t224 = _hc2[6]*_hc3[0];
  const double _t225 = 0.2e1*_t224;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t226 = _t208*_t24;
  const double _t227 = _hc0[22] + _hc1[22];
  const double _t228 = 0.2e1*_t44;
  const double _t229 = 0.2e1*_hc2[19];
  const double _t230 = _hc2[5]*_t1;
  const double _t231 = 0.2e1*_hc3[6];
  const double _t232 = my_piecewise3(_t4, _hc2[15]*_t104 + _hc2[15]*_t105 + _hc2[22]*_t19 + _hc2[9]*_t199 + _hc3[7]*_t182 + _t106*_t190 + _t107*_t206 + _t190*_t91 + _t193*_t90 + _t2*_t227 + _t206*_t92 + _t210*_t228 + _t211*_t93 + _t212*_t93 + _t213*_t228 + _t229*_t54 + _t229*_t55 + _t230*_t231, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t233 = _t41*_t86;
  const double _t234 = 0.2e1*_t226;
  const double _t235 = _t114*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t236 = _hc2[0]*_t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t237 = _hc2[1]*_t44;
  const double _t238 = 0.2e1*_hc2[20];
  const double _t239 = _hc3[6]*_t1;
  const double _t240 = _t191*_t21;
  const double _t241 = _t191*_t24;
  const double _t242 = _t149*_t241;
  const double _t243 = 0.6e1*_t207;
  const double _t244 = _t207*_t39;
  const double _t245 = 0.3e1*_t227;
  const double _t246 = 0.3e1*_t206;
  const double _t247 = _hc2[0]*_t44;
  const double _t248 = 0.3e1*_hc3[7];
  const double _t249 = _hc2[15]*_hc3[2];
  const double _t250 = 0.3e1*_hc2[19];
  const double _t251 = 0.3e1*_hc2[22];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t252 = (_t191 * _t191);
  const double _t253 = _hc0[25] + _hc1[25];
  const double _t254 = 0.2e1*_t190;
  const double _t255 = 0.2e1*_hc2[15];
  const double _t256 = my_piecewise3(_t4, _hc2[25]*_t19 + _hc3[9]*_t182 + _t193*_t254 + _t197*_t254 + _t199*_t255 + _t2*_t253, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t257 = _t252*_t33;
  const double _t258 = _t191*_t69;
  const double _t259 = _hc0[26] + _hc1[26];
  const double _t260 = 0.2e1*_t192;
  const double _t261 = _hc2[15]*_hc3[5];
  const double _t262 = my_piecewise3(_t4, _hc2[25]*_t36 + _hc2[26]*_t19 + _hc3[9]*_t164 + _hc3[9]*_t236 + _t116*_t261 + _t193*_t260 + _t197*_t260 + _t198*_t223 + _t199*_t223 + _t2*_t259 + _t200*_t254 + _t253*_t27, 0);
  const double _t263 = _hc2[0]*_hc3[9];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t264 = 0.2e1*_t196;
  const double _t265 = 0.4e1*_t192;
  const double _t266 = _hc3[5]*_t255;
  const double _t267 = 0.2e1*_hc2[17];
  const double _t268 = _hc3[5]*_t190;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t269 = _t24*_t252;
  const double _t270 = _hc0[28] + _hc1[28];
  const double _t271 = _hc2[5]*_hc3[9];
  const double _t272 = 0.2e1*_t206;
  const double _t273 = _hc2[15]*_t1;
  const double _t274 = my_piecewise3(_t4, _hc2[25]*_t54 + _hc2[25]*_t55 + _hc2[28]*_t19 + _hc3[10]*_t182 + _t1*_t271 + _t193*_t272 + _t197*_t272 + _t198*_t229 + _t199*_t229 + _t2*_t270 + _t210*_t254 + _t211*_t255 + _t212*_t255 + _t214*_t254 + _t231*_t273 + _t253*_t45 + _t253*_t56 + _t263*_t44, 0);
  const double _t275 = _hc3[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t276 = 0.2e1*_t209;
  const double _t277 = _hc2[1]*_t190;
  const double _t278 = _hc2[15]*_hc3[6];
  const double _t279 = _hc3[0]*_t206;
  const double _t280 = 0.2e1*_hc3[10];
  const double _t281 = 0.2e1*_t227;
  const double _t282 = 0.4e1*_t206;
  const double _t283 = 0.4e1*_hc2[19];
  const double _t284 = 0.2e1*_hc2[22];
  const double _t285 = 0.2e1*_hc2[28];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t286 = (_t191 * _t191 * _t191);
  const double _t287 = _hc0[31] + _hc1[31];
  const double _t288 = 0.3e1*_t253;
  const double _t289 = 0.3e1*_t190;
  const double _t290 = 0.6e1*_t261;
  const double _t291 = 0.3e1*_hc2[15];
  const double _t292 = 0.3e1*_hc2[25];
  const double _t293 = my_piecewise3(_t4, _hc2[31]*_t19 + _hc3[12]*_t182 + _t190*_t290 + _t193*_t288 + _t197*_t288 + _t198*_t292 + _t199*_t292 + _t2*_t287 + _t263*_t289 + _t275*_t291, 0);
  const double _t294 = _t191*_t39;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t295 = _t286*_t41;
  const double _t296 = 0.3e1*_t259;
  const double _t297 = _hc3[0]*_t253;
  const double _t298 = 0.6e1*_t268;
  const double _t299 = _hc2[25]*_hc3[0];
  const double _t300 = 0.3e1*_hc2[26];
  const double _t301 = 0.3e1*_t270;
  const double _t302 = _hc2[15]*_hc3[9];
  const double _t303 = 0.3e1*_hc2[28];
  const double _t304 = 0.4e1*_hc3[12];
  const double _t305 = 0.4e1*_t287;
  const double _t306 = 0.6e1*_hc2[25];
  const double _t307 = 0.4e1*_hc2[31];
#endif

  const double f = _t17*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t20*_t22;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t22*_t29 - _t23*_t25;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t22*_t38 - _t29*_t40 + _t30*_t33;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t13*_t14*_t15*_t21*my_piecewise3(_t4, 0.6e1*_hc2[2]*_t42 + 0.4e1*_hc2[3]*_t36 + _hc2[4]*_t19 + _t2*(_hc0[4] + _hc1[4]) + 0.4e1*_t27*_t34, 0) + 0.12e2*_t13*_t14*_t15*_t23*_t29*_t31 - (_t20 * _t20 * _t20 * _t20)*_t41 - (_t29 * _t29)*_t39 - 0.4e1*_t38*_t43;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t22*_t46 + _t49*_t52;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t20*_t58 + _t22*_t57 + _t59*_t60;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t22*_t68 - _t29*_t58 + _t29*_t63 + _t46*_t61 - _t57*_t70 - _t59*_t62;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t22*my_piecewise3(_t4, _hc2[3]*_t54 + _hc2[3]*_t55 + _hc2[7]*_t82 + _hc2[8]*_t19 + _t2*(_hc0[8] + _hc1[8]) + _t34*_t45 + _t34*_t56 + _t35*_t64 + _t37*_t80 + _t42*_t81 + _t65*_t77 + _t78*_t79, 0) + _t23*_t32*_t74 + _t29*_t32*_t46*_t76 - _t29*_t75 - _t29*_t85 + _t30*_t73 - _t38*_t58 + _t38*_t63 - _t40*_t68 - _t46*_t71;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t22*_t94 - _t25*_t86 + _t46*_t98 + _t52*_t89 + _t96*_t97;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _t100*_t60 - _t101*_t20 - _t102*_t57 + _t108*_t22 + _t109*_t60 - _t110*_t111 + _t20*_t99 + _t57*_t98;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t100*_t62 - _t101*_t29 - _t102*_t68 - _t108*_t70 - _t109*_t62 - 0.4e1*_t110*_t57 - _t112*_t86 - _t113*_t114 + _t12*_t14*_t15*_t21*_t29*_t49*_t95 + 0.8e1*_t13*_t14*_t15*_t20*_t31*_t46*_t57 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[10]*_t117 + _hc2[11]*_t19 + _hc2[2]*_t104 + _hc2[2]*_t105 + _t103*_t28 + _t106*_t26 + _t107*_t64 + _t115*_t116 + _t118*_t119 + _t120*_t26 + _t121*_t122 + _t122*_t80 + _t123*_t54 + _t123*_t55 + _t2*(_hc0[11] + _hc1[11]) + _t26*_t91 + 0.4e1*_t53*_t65 + _t64*_t92, 0) + 0.2e1*_t13*_t14*_t15*_t23*_t31*_t94 + 0.2e1*_t13*_t14*_t15*_t29*_t31*_t86 + _t14*_t15*_t21*_t29*_t50*_t89 + 0.2e1*_t14*_t15*_t21*_t49*_t50*_t68 + 0.4e1*_t14*_t15*_t23*_t31*_t46*_t49*_t50 - (_t57 * _t57)*_t69;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t124*_t33 + _t127*_t52 + _t128*_t130 + _t129*_t134 + _t131*_t132 + _t136*_t46 - _t137*_t83 + _t145*_t22 - _t146*_t94 + _t147*_t94 + _t148*_t149;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = -_t108*_t146 + _t108*_t147 + _t134*_t155 + _t136*_t57 - _t145*_t43 - _t149*_t157 - _t149*_t163 - _t150*_t20 + _t151*_t60 + _t152*_t74 + _t153*_t155 + _t156*_t60 + _t158*_t76 + _t160*_t20*_t32 + _t161*_t57 - _t162*_t74 + _t22*my_piecewise3(_t4, _hc2[12]*_t36 + _hc2[13]*_t19 + _hc2[6]*_t171 + _hc3[3]*_t164 + _t104*_t81 + _t105*_t81 + _t106*_t79 + _t115*_t141 + _t138*_t27 + _t139*_t18 + _t143*_t170 + _t165*_t45 + _t165*_t56 + _t166*_t167 + _t167*_t172 + _t168*_t54 + _t168*_t55 + _t169*_t53 + _t2*(_hc0[13] + _hc1[13]) + _t79*_t91, 0) - _t75*_t94 - _t85*_t94;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = -_t100*_t177 - _t109*_t177 + 0.8e1*_t124*_t72 + _t127*_t173*_t95 + _t128*_t173*_t89 + _t130*(_t125 + _t126) + _t132*((0.1e1 / 0.2e1)*_t87 + (0.1e1 / 0.2e1)*_t88) + 0.8e1*_t133*_t154*_t21*_t46 + 0.3e1*_t133*_t174 + _t135*_t159 + _t148*_t159 + _t152*_t178 + 0.2e1*_t153*_t174 + _t156*_t180 - _t162*_t178 + _t175*_t176 + _t179*_t180 - _t181*_t58 + _t181*_t63 + _t22*my_piecewise3(_t4, _hc2[14]*_t19 + 0.12e2*_hc2[9]*_t118 + _hc3[1]*_t186*_t90 + _hc3[2]*_t186*_t44 + _hc3[4]*_t182 + _t104*_t189 + _t105*_t189 + _t139*_t184 + _t183*_t45 + _t183*_t56 + _t185*_t54 + _t185*_t55 + _t187*_t188 + _t2*(_hc0[14] + _hc1[14]) + 0.6e1*_t90*_t91, 0) - _t39*(_t94 * _t94) - _t41*(_t46 * _t46 * _t46 * _t46) + _t52*((0.3e1 / 0.2e1)*my_piecewise3(_t11, 0, -(0.56e2 / 0.81e2)/(_t10 * _t10 * _t10 * POW_1_3(_t10))) + (0.3e1 / 0.2e1)*my_piecewise3(_t8, 0, -(0.56e2 / 0.81e2)/(_t7 * _t7 * _t7 * POW_1_3(_t7))));
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t191*_t22;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t191*_t43 + _t194*_t22;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t191*_t61 - _t194*_t70 - _t195*_t29 + _t201*_t22;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t13*_t14*_t15*_t191*_t20*_t29*_t31 + 0.6e1*_t13*_t14*_t15*_t194*_t23*_t31 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[17]*_t82 + _hc2[18]*_t19 + _hc2[3]*_t198 + _hc2[3]*_t199 + _t193*_t34 + _t196*_t35 + _t197*_t34 + _t2*(_hc0[18] + _hc1[18]) + _t200*_t77 + _t203*_t42 + _t204*_t78 + _t205*_t37, 0) - _t191*_t71 - _t195*_t38 - _t201*_t40 - _t202*_t29;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t191*_t58 + _t191*_t63 + _t207*_t22;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_t13*_t14*_t15*_t191*_t20*_t31*_t46 + _t13*_t14*_t15*_t21*_t215 + _t14*_t15*_t194*_t21*_t49*_t50 - _t194*_t58 - _t195*_t57 - _t207*_t43 - _t208*_t84;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t112*_t216 - _t113*_t208 + 0.4e1*_t13*_t14*_t15*_t191*_t20*_t31*_t57 + 0.2e1*_t13*_t14*_t15*_t191*_t29*_t31*_t46 + 0.4e1*_t13*_t14*_t15*_t194*_t20*_t31*_t46 + 0.2e1*_t13*_t14*_t15*_t207*_t23*_t31 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[17]*_t54 + _hc2[17]*_t55 + _hc2[19]*_t42 + _hc2[2]*_t211 + _hc2[2]*_t212 + _hc2[20]*_t117 + _hc2[21]*_t19 + _hc2[7]*_t198 + _hc2[7]*_t199 + _hc3[6]*_t220 + _hc3[6]*_t222 + _t121*_t223 + _t192*_t225 + _t192*_t66 + _t193*_t64 + _t196*_t45 + _t196*_t56 + _t197*_t64 + _t2*(_hc0[21] + _hc1[21]) + _t200*_t221 + _t205*_t67 + _t206*_t78 + _t209*_t28 + _t210*_t26 + _t213*_t26 + _t214*_t26 + _t223*_t80, 0) + 0.2e1*_t14*_t15*_t191*_t23*_t31*_t49*_t50 + _t14*_t15*_t201*_t21*_t49*_t50 - _t194*_t218 - _t194*_t219 - _t195*_t68 - _t201*_t58 - _t207*_t217 - _t215*_t70;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t101*_t191 - _t102*_t207 - _t111*_t226 + _t135*_t191 + _t148*_t191 + _t191*_t99 + _t207*_t98 + _t22*_t232;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t101*_t194 - _t102*_t215 - _t108*_t195 + _t12*_t14*_t15*_t194*_t21*_t49*_t95 + 0.2e1*_t13*_t14*_t15*_t191*_t20*_t31*_t94 + 0.4e1*_t13*_t14*_t15*_t191*_t31*_t46*_t57 + 0.2e1*_t13*_t14*_t15*_t194*_t31*_t86 + 0.4e1*_t13*_t14*_t15*_t20*_t207*_t31*_t46 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[10]*_t198 + _hc2[10]*_t199 + _hc2[15]*_t170 + _hc2[16]*_t104 + _hc2[16]*_t105 + _hc2[22]*_t36 + _hc2[23]*_t19 + _hc3[5]*_t166 + _hc3[5]*_t172 + _hc3[6]*_t18*_t93 + _hc3[7]*_t164 + _hc3[7]*_t236 + _t103*_t193 + _t103*_t197 + _t106*_t192 + _t107*_t209 + _t115*_t190 + _t118*_t223 + _t120*_t192 + _t121*_t229 + _t192*_t91 + _t2*(_hc0[23] + _hc1[23]) + _t206*_t225 + _t206*_t66 + _t209*_t92 + _t210*_t221 + _t211*_t67 + _t212*_t67 + _t213*_t221 + _t214*_t221 + _t227*_t27 + _t229*_t80 + _t231*_t237 + _t238*_t54 + _t238*_t55 + _t239*_t67, 0) + 0.4e1*_t14*_t15*_t191*_t20*_t31*_t46*_t49*_t50 + _t14*_t15*_t194*_t21*_t50*_t89 + 0.2e1*_t14*_t15*_t21*_t215*_t49*_t50 - _t157*_t191 - _t163*_t191 - _t191*_t20*_t233 - _t194*_t235 - _t207*_t218 - _t207*_t219 - _t232*_t43 - _t234*_t57;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = -_t100*_t242 - _t109*_t242 + _t134*_t154*_t240 + _t136*_t207 - _t145*_t195 - _t146*_t232 + _t147*_t232 - _t150*_t191 + _t152*_t243 + _t156*_t240 + 0.6e1*_t158*_t191 + _t160*_t191*_t32 + _t161*_t207 - _t162*_t243 + _t175*_t191 + _t179*_t240 - _t191*_t24*_t83*_t94 + _t22*my_piecewise3(_t4, _hc2[12]*_t198 + _hc2[12]*_t199 + _hc2[15]*_t187 + _hc2[19]*_t171 + _hc2[24]*_t19 + _hc3[2]*_t143*_t190 + _hc3[6]*_t142*_t44 + _hc3[8]*_t182 + _t104*_t250 + _t105*_t250 + _t106*_t246 + _t138*_t193 + _t138*_t197 + _t139*_t190 + _t140*_t210 + _t140*_t213 + _t140*_t214 + _t141*_t249 + _t144*_t211 + _t144*_t212 + _t144*_t239 + _t169*_t206 + _t2*(_hc0[24] + _hc1[24]) + _t230*_t248 + _t245*_t45 + _t245*_t56 + _t246*_t91 + _t247*_t248 + _t251*_t54 + _t251*_t55, 0) - _t244*_t94;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t22*_t256 - _t25*_t252;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_t194*_t258 + _t20*_t257 + _t22*_t262 - _t256*_t43;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t112*_t252 + 0.8e1*_t13*_t14*_t15*_t191*_t194*_t20*_t31 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[16]*_hc3[0]*_t265 + 0.4e1*_hc2[16]*_t205 + _hc2[25]*_t42 + _hc2[26]*_t117 + _hc2[27]*_t19 + _hc3[9]*_t220 + _hc3[9]*_t222 + _t119*_t268 + _t193*_t264 + _t197*_t264 + _t198*_t267 + _t199*_t267 + _t2*(_hc0[27] + _hc1[27]) + _t200*_t265 + _t253*_t78 + _t259*_t28 + _t26*_t263 + _t26*_t266, 0) + 0.2e1*_t13*_t14*_t15*_t23*_t256*_t31 + 0.2e1*_t13*_t14*_t15*_t252*_t29*_t31 - (_t194 * _t194)*_t69 - _t201*_t258 - _t217*_t256 - _t262*_t70;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t207*_t258 + _t22*_t274 - _t256*_t58 + _t256*_t63 + _t257*_t46 - _t269*_t59;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t110*_t256 + 0.4e1*_t13*_t14*_t15*_t191*_t194*_t31*_t46 + 0.4e1*_t13*_t14*_t15*_t191*_t20*_t207*_t31 + 0.2e1*_t13*_t14*_t15*_t20*_t256*_t31*_t46 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[19]*_hc3[5]*_t116 + _hc2[25]*_t121 + _hc2[25]*_t80 + _hc2[26]*_t54 + _hc2[26]*_t55 + _hc2[28]*_t36 + _hc2[29]*_t19 + _hc2[6]*_t275 + _hc3[0]*_t192*_t229 + _hc3[10]*_t164 + _hc3[10]*_t236 + _hc3[9]*_t237 + _t116*_t278 + _t18*_t271 + _t193*_t276 + _t197*_t276 + _t198*_t238 + _t199*_t238 + _t2*(_hc0[29] + _hc1[29]) + _t200*_t272 + _t210*_t260 + _t211*_t223 + _t212*_t223 + _t213*_t260 + _t214*_t260 + _t221*_t261 + _t223*_t239 + _t223*_t279 + _t224*_t253 + _t231*_t277 + _t253*_t65 + _t259*_t45 + _t259*_t56 + _t263*_t53 + _t268*_t67 + _t27*_t270, 0) + 0.2e1*_t13*_t14*_t15*_t252*_t31*_t57 + 0.2e1*_t14*_t15*_t20*_t252*_t31*_t49*_t50 + _t14*_t15*_t21*_t262*_t49*_t50 - _t194*_t207*_t69 - _t194*_t234 - _t20*_t252*_t41*_t46 - _t215*_t258 - _t25*_t256*_t57 - _t262*_t58 - _t274*_t43;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_t100*_t269 - _t101*_t256 - _t102*_t274 - _t109*_t269 + _t12*_t14*_t15*_t21*_t256*_t49*_t95 + 0.8e1*_t13*_t14*_t15*_t191*_t207*_t31*_t46 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[0]*_hc3[7]*_t254 + _hc2[25]*_t104 + _hc2[25]*_t105 + 0.2e1*_hc2[25]*_t118 + _hc2[30]*_t19 + _hc2[9]*_hc3[5]*_t254 + _hc2[9]*_t275 + _hc3[11]*_t182 + _hc3[6]*_t188*_t190 + _hc3[7]*_t1*_t255 + _t106*_t253 + _t107*_t270 + _t120*_t253 + _t184*_t278 + _t193*_t281 + _t197*_t281 + _t198*_t284 + _t199*_t284 + _t2*(_hc0[30] + _hc1[30]) + _t210*_t282 + _t211*_t283 + _t212*_t283 + _t213*_t282 + _t214*_t282 + _t228*_t271 + _t230*_t280 + _t239*_t283 + _t247*_t280 + _t249*_t254 + _t253*_t91 + _t263*_t90 + _t266*_t90 + _t270*_t92 + _t279*_t283 + _t285*_t54 + _t285*_t55, 0) + 0.2e1*_t13*_t14*_t15*_t252*_t31*_t94 + 0.2e1*_t13*_t14*_t15*_t256*_t31*_t86 + _t14*_t15*_t21*_t256*_t50*_t89 + 0.2e1*_t14*_t15*_t21*_t274*_t49*_t50 + 0.4e1*_t14*_t15*_t252*_t31*_t46*_t49*_t50 - (_t207 * _t207)*_t69 - 0.4e1*_t207*_t226 - _t232*_t258 - _t233*_t252 - _t235*_t256;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t22*_t293 - _t256*_t294 + _t286*_t33;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t13*_t14*_t15*_t191*_t20*_t256*_t31 + 0.6e1*_t13*_t14*_t15*_t194*_t252*_t31 + _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[16]*_t298 + _hc2[31]*_t36 + _hc2[32]*_t19 + _hc3[12]*_t164 + _hc3[12]*_t236 + _hc3[9]*_t18*_t291 + 0.3e1*_hc3[9]*_t277 + _t192*_t290 + _t193*_t296 + _t197*_t296 + _t198*_t300 + _t199*_t300 + _t2*(_hc0[32] + _hc1[32]) + _t200*_t288 + _t203*_t275 + _t203*_t297 + _t204*_t263 + _t204*_t299 + _t205*_t292 + _t27*_t287, 0) - _t20*_t295 - _t202*_t256 - _t262*_t294 - _t293*_t43;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_t216*_t256*_t32 + _t22*my_piecewise3(_t4, _hc2[0]*_hc3[10]*_t289 + _hc2[19]*_t298 + _hc2[31]*_t54 + _hc2[31]*_t55 + _hc2[33]*_t19 + 0.3e1*_hc3[10]*_t273 + _hc3[12]*_t230 + _hc3[12]*_t247 + _hc3[13]*_t182 + _t141*_t302 + 0.6e1*_t190*_t278 + _t193*_t301 + _t197*_t301 + _t198*_t303 + _t199*_t303 + _t2*(_hc0[33] + _hc1[33]) + _t206*_t290 + _t210*_t288 + _t211*_t292 + _t212*_t292 + _t213*_t288 + _t214*_t288 + _t239*_t292 + _t246*_t263 + _t246*_t299 + _t250*_t275 + _t250*_t297 + _t271*_t289 + _t287*_t45 + _t287*_t56, 0) - _t241*_t256*_t83 + _t243*_t252*_t32 - _t244*_t256 - _t274*_t294 + _t286*_t73 - _t293*_t58 + _t293*_t63 - _t295*_t46;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t13*_t14*_t15*_t21*my_piecewise3(_t4, _hc2[0]*_t190*_t304 + 0.12e2*_hc2[25]*_t268 + _hc2[34]*_t19 + _hc3[14]*_t182 + 0.12e2*_t190*_t302 + _t193*_t305 + _t197*_t305 + _t198*_t307 + _t199*_t307 + _t2*(_hc0[34] + _hc1[34]) + 0.12e2*_t253*_t261 + 0.6e1*_t253*_t263 + _t273*_t304 + _t275*_t306 + _t297*_t306, 0) + 0.12e2*_t13*_t14*_t15*_t252*_t256*_t31 - (_t191 * _t191 * _t191 * _t191)*_t41 - 0.4e1*_t195*_t293 - (_t256 * _t256)*_t39;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_g3m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  lak_w1(p, rs, z, _hc0);
  double _hc1[15];
  lak_A(p, rs, z, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0] + 2.8500000000000001;
  const double _t3 = _hc1[0]*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_EPSILON;
  const double _t6 = my_piecewise3(_t5, _t4, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = 0.2e1*_t3;
  const double _t8 = my_piecewise3(_t5, -_t7*t, 0);
  const double _t9 = (0.1e1 / (_t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = my_piecewise3(_t5, -_t7, 0);
  const double _t11 = (_t8 * _t8);
  const double _t12 = (0.1e1 / (_t6 * _t6 * _t6));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (_t8 * _t8 * _t8);
  const double _t14 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t15 = 0.6e1*_t14;
  const double _t16 = 0.6e1*_t12;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.24e2/pow(_t6, 0.5e1);
  const double _t19 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc0[1]*_hc1[0];
  const double _t21 = _hc1[1]*_t2;
  const double _t22 = my_piecewise3(_t5, -_t1*_t20 - _t1*_t21, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = 0.2e1*_t20;
  const double _t24 = 0.2e1*_t21;
  const double _t25 = my_piecewise3(_t5, -_t23*t - _t24*t, 0);
  const double _t26 = 0.2e1*_t12;
  const double _t27 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = my_piecewise3(_t5, -_t23 - _t24, 0);
  const double _t29 = 0.4e1*_t12;
  const double _t30 = _t25*_t29;
  const double _t31 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t32 = _t16*_t8;
  const double _t33 = 0.18e2*_t25;
  const double _t34 = _t13*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _t22*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t14*_t35;
  const double _t37 = 0.18e2*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (_t22 * _t22);
  const double _t39 = _hc0[2]*_hc1[0];
  const double _t40 = _hc0[1]*_hc1[1];
  const double _t41 = _hc1[2]*_t2;
  const double _t42 = my_piecewise3(_t5, -_t1*_t39 - 0.2e1*_t1*_t40 - _t1*_t41, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t43 = 0.4e1*_t40;
  const double _t44 = 0.2e1*_t39;
  const double _t45 = 0.2e1*_t41;
  const double _t46 = my_piecewise3(_t5, -_t43*t - _t44*t - _t45*t, 0);
  const double _t47 = _t15*_t38;
  const double _t48 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _t11*_t18;
  const double _t50 = _t22*_t29;
  const double _t51 = _t26*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = (_t22 * _t22 * _t22);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = _hc1[0]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc0[1]*_t1;
  const double _t55 = 0.3e1*_t54;
  const double _t56 = _hc1[1]*_t1;
  const double _t57 = 0.3e1*_hc0[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _t1*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = my_piecewise3(_t5, -_hc0[3]*_t53 - _hc1[2]*_t55 - _hc1[3]*_t58 - _t56*_t57, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = 0.6e1*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = 0.2e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _t61*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = 0.2e1*_t2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t64 = _t63*t;
  const double _t65 = _t18*_t52;
  const double _t66 = _t14*_t38;
  const double _t67 = _t16*_t22;
  const double _t68 = _t16*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t69 = _t26*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t70 = _hc1[2]*_t1;
  const double _t71 = 0.8e1*_t12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = my_piecewise3(_t5, -_hc0[5]*_t53 - _hc1[5]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t73 = 0.2e1*_hc0[5];
  const double _t74 = _hc1[0]*_t73;
  const double _t75 = 0.2e1*_hc1[5];
  const double _t76 = _t2*_t75;
  const double _t77 = my_piecewise3(_t5, -_t74*t - _t76*t, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = my_piecewise3(_t5, -_t74 - _t76, 0);
  const double _t79 = _t26*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t80 = 0.18e2*_t77;
  const double _t81 = _t10*_t72;
  const double _t82 = _t14*_t8;
  const double _t83 = 0.18e2*_t82;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t84 = _hc1[5]*_t1;
  const double _t85 = _hc0[5]*_t1;
  const double _t86 = my_piecewise3(_t5, -_hc0[1]*_t84 - _hc0[6]*_t53 - _hc1[1]*_t85 - _hc1[6]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc0[1]*_t75;
  const double _t88 = _hc1[1]*_t73;
  const double _t89 = _hc0[6]*_t61;
  const double _t90 = _hc1[6]*_t63;
  const double _t91 = my_piecewise3(_t5, -_t87*t - _t88*t - _t89*t - _t90*t, 0);
  const double _t92 = _t15*_t72;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t93 = _t10*_t26;
  const double _t94 = _t72*_t82;
  const double _t95 = 0.12e2*_t25;
  const double _t96 = 0.12e2*_t36;
  const double _t97 = _t22*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t98 = 0.2e1*_t54;
  const double _t99 = 0.2e1*_t56;
  const double _t100 = my_piecewise3(_t5, -_hc0[2]*_t84 - _hc0[6]*_t99 - _hc0[7]*_t53 - _hc1[2]*_t85 - _hc1[6]*_t98 - _hc1[7]*_t58, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t101 = 0.4e1*t;
  const double _t102 = _hc0[6]*_t101;
  const double _t103 = _t18*_t38;
  const double _t104 = _t14*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc1[6]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t106 = 0.3e1*_hc0[6];
  const double _t107 = 0.18e2*_t86;
  const double _t108 = 0.18e2*_t104;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t109 = (_t72 * _t72);
  const double _t110 = my_piecewise3(_t5, -_hc0[9]*_t53 - _hc1[9]*_t58 - _t73*_t84, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t111 = 0.4e1*_hc0[5];
  const double _t112 = _hc1[5]*_t111;
  const double _t113 = _hc0[9]*_t61;
  const double _t114 = _hc1[9]*_t63;
  const double _t115 = my_piecewise3(_t5, -_t112*t - _t113*t - _t114*t, 0);
  const double _t116 = _t109*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t117 = _t29*_t72;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc1[9]*_t1;
  const double _t119 = _hc0[9]*_t1;
  const double _t120 = _t1*_t75;
  const double _t121 = my_piecewise3(_t5, -_hc0[1]*_t118 - _hc0[10]*_t53 - _hc0[6]*_t120 - _hc1[1]*_t119 - _hc1[10]*_t58 - _t105*_t73, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t122 = 0.2e1*t;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t123 = (_t72 * _t72 * _t72);
  const double _t124 = 0.3e1*_t85;
  const double _t125 = 0.3e1*_t84;
  const double _t126 = my_piecewise3(_t5, -_hc0[12]*_t53 - _hc0[9]*_t125 - _hc1[12]*_t58 - _hc1[9]*_t124, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _t123*_t18;
  const double _t128 = _t109*_t14;
  const double _t129 = _t16*_t72;
  const double _t130 = _t110*_t16;
#endif

  const double f = (0.1e1 / (_t6));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t9 + 0.2e1*_t11*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*_t15 + _t17*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (_t10 * _t10)*_t16 - 0.36e2*_t10*_t19 + _t18*(_t8 * _t8 * _t8 * _t8);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t22*_t9;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t25*_t9 + _t27*_t8;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t10*_t27 - _t22*_t31 - _t28*_t9 + _t30*_t8;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = -_t10*_t37 + _t17*_t25 - _t19*_t33 + _t22*_t34 + _t28*_t32;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t26*_t38 - _t42*_t9;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_t12*_t22*_t25 + 0.2e1*_t12*_t42*_t8 - _t46*_t9 - _t47*_t8;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -_t10*_t47 + _t10*_t51 + (_t25 * _t25)*_t29 - 0.24e2*_t25*_t36 + _t28*_t50 - _t31*_t42 + _t38*_t49 + _t46*_t48 - _t9*my_piecewise3(_t5, -_t43 - _t44 - _t45, 0);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = 0.6e1*_t12*_t22*_t42 - _t15*_t52 - _t59*_t9;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t25*_t68 - _t33*_t66 - _t37*_t42 + _t46*_t67 + _t59*_t69 + _t65*_t8 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[2]*_t60 - _hc0[2]*_hc1[1]*_t60 - _hc0[3]*_t62 - _hc1[3]*_t64, 0);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t16*(_t42 * _t42) + _t18*(_t22 * _t22 * _t22 * _t22) + _t22*_t59*_t71 - 0.36e2*_t42*_t66 - _t9*my_piecewise3(_t5, -0.6e1*_hc0[2]*_t70 - 0.4e1*_hc0[3]*_t56 - _hc0[4]*_t53 - 0.4e1*_hc1[3]*_t54 - _hc1[4]*_t58, 0);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t72*_t9;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t69*_t72 - _t77*_t9;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t10*_t79 - _t31*_t72 + _t48*_t77 - _t78*_t9;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t17*_t77 - _t19*_t80 + _t32*_t78 + _t34*_t72 - _t81*_t83;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _t27*_t72 - _t86*_t9;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _t25*_t79 + _t27*_t77 - _t35*_t92 + _t69*_t86 - _t9*_t91;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t15*_t22*_t81 + _t27*_t78 + _t28*_t79 + _t30*_t77 - _t31*_t86 + _t48*_t91 + _t49*_t97 - _t77*_t96 + _t86*_t93 - _t9*my_piecewise3(_t5, -_t87 - _t88 - _t89 - _t90, 0) - _t94*_t95;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t100*_t9 + 0.4e1*_t12*_t22*_t86 + 0.2e1*_t12*_t42*_t72 - _t47*_t72;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _t100*_t69 + _t103*_t72*_t8 - _t104*_t95 + _t30*_t86 - _t42*_t8*_t92 + _t46*_t79 - _t47*_t77 + _t50*_t91 + _t51*_t77 - _t86*_t96 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[6]*_t101 - _hc0[2]*_t75*t - _hc0[7]*_t62 - _hc1[1]*_t102 - _hc1[2]*_t73*t - _hc1[7]*_t64, 0);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t100*_t67 - _t107*_t66 - _t108*_t42 + _t59*_t79 + _t65*_t72 + _t68*_t86 - _t9*my_piecewise3(_t5, -_hc0[3]*_t84 - 0.3e1*_hc0[7]*_t56 - _hc0[8]*_t53 - _hc1[3]*_t85 - _hc1[7]*_t55 - _hc1[8]*_t58 - _t105*_t57 - _t106*_t70, 0);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t109*_t26 - _t110*_t9;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t110*_t12*_t8 - _t115*_t9 - _t116*_t8 + 0.4e1*_t12*_t72*_t77;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t10*_t116 + _t109*_t49 - _t110*_t31 + _t110*_t93 + _t115*_t48 + _t117*_t78 + _t29*(_t77 * _t77) - 0.24e2*_t77*_t94 - _t9*my_piecewise3(_t5, -_t112 - _t113 - _t114, 0);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = 0.2e1*_t110*_t12*_t22 - _t116*_t22 + 0.4e1*_t12*_t72*_t86 - _t121*_t9;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -0.12e2*_t104*_t77 + _t109*_t18*_t35 - _t110*_t15*_t35 + _t110*_t25*_t26 + _t115*_t27 - _t116*_t25 + _t117*_t91 + _t121*_t69 + _t29*_t77*_t86 - 0.12e2*_t86*_t94 - _t9*my_piecewise3(_t5, -_hc0[1]*_hc1[9]*_t122 - _hc0[10]*_t62 - _hc0[9]*_hc1[1]*_t122 - _hc1[10]*_t64 - _hc1[5]*_t102 - _hc1[6]*_t111*t, 0);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _t100*_t117 + _t103*_t109 - 0.24e2*_t104*_t86 - _t110*_t47 + _t110*_t51 - _t116*_t42 + _t121*_t50 + _t29*(_t86 * _t86) - _t9*my_piecewise3(_t5, -_hc0[10]*_t99 - _hc0[11]*_t53 - _hc0[2]*_t118 - 0.4e1*_hc0[6]*_t105 - _hc0[7]*_t120 - _hc1[10]*_t98 - _hc1[11]*_t58 - _hc1[2]*_t119 - _hc1[7]*_t1*_t73, 0);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t110*_t12*_t72 - _t123*_t15 - _t126*_t9;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = -_t110*_t72*_t83 + _t115*_t129 + _t126*_t69 + _t127*_t8 - _t128*_t80 + _t130*_t77 - _t9*my_piecewise3(_t5, -_hc0[12]*_t62 - _hc0[5]*_hc1[9]*_t60 - _hc0[9]*_hc1[5]*_t60 - _hc1[12]*_t64, 0);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = -_t107*_t128 - _t108*_t110 + _t121*_t129 + _t126*_t27 + _t127*_t22 + _t130*_t86 - _t9*my_piecewise3(_t5, -_hc0[10]*_t125 - _hc0[12]*_t56 - _hc0[13]*_t53 - _hc1[10]*_t124 - _hc1[12]*_t54 - _hc1[13]*_t58 - 0.3e1*_hc1[6]*_t119 - _t106*_t118, 0);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = (_t110 * _t110)*_t16 - 0.36e2*_t110*_t128 + _t126*_t71*_t72 + _t18*(_t72 * _t72 * _t72 * _t72) - _t9*my_piecewise3(_t5, -0.4e1*_hc0[12]*_t84 - _hc0[14]*_t53 - 0.6e1*_hc0[9]*_t118 - 0.4e1*_hc1[12]*_t85 - _hc1[14]*_t58, 0);
  out[34] = d4f_drs4;
#endif
}

static inline void lak_H1m(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[35];
  lak_g1m(p, rs, z, t, _hc0);
  double _hc1[35];
  lak_g3m(p, rs, z, t, _hc1);
  double _hc2[35];
  lak_one_minus_g2(p, rs, z, t, _hc2);
  double _hc3[15];
  lak_w1(p, rs, z, _hc3);
  const double _t1 = -_hc1[0] + _hc2[0];
  const double _t2 = 0.1e1 - _hc0[0];
  const double _t3 = _hc3[0]*_t2;
  const double _t4 = _t1*_t3 + 0.1e1;
  const double _t5 = _t4 > XC_MIN;
  const double _t6 = my_piecewise3(_t5, _t4, XC_MIN);
  const double _t7 = log(_t6);
  const double _t8 = z + 0.1e1;
  const double _t9 = _t8 <= p->zeta_threshold;
  const double _t10 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = 0.1e1 - z;
  const double _t12 = _t11 <= p->zeta_threshold;
  const double _t13 = (0.1e1 / 0.2e1)*my_piecewise3(_t12, _t10, (POW_1_3(_t11) * POW_1_3(_t11))) + (0.1e1 / 0.2e1)*my_piecewise3(_t9, _t10, (POW_1_3(_t8) * POW_1_3(_t8)));
  const double _t14 = (_t13 * _t13 * _t13);
  const double _t15 = (0.1e1 / (M_PI * M_PI));
  const double _t16 = 0.1e1 - M_LN2;
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t19 = _hc3[0]*_t1;
  const double _t20 = -_hc1[1] + _hc2[1];
  const double _t21 = my_piecewise3(_t5, -_hc0[1]*_t19 + _hc3[0]*_t2*_t20, 0);
  const double _t22 = (0.1e1 / (_t6));
  const double _t23 = _t18*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t24 = (_t21 * _t21);
  const double _t25 = (0.1e1 / (_t6 * _t6));
  const double _t26 = _t18*_t25;
  const double _t27 = _hc0[1]*_hc3[0];
  const double _t28 = 0.2e1*_t27;
  const double _t29 = -_hc1[2] + _hc2[2];
  const double _t30 = my_piecewise3(_t5, -_hc0[2]*_t19 + _hc3[0]*_t2*_t29 - _t20*_t28, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = (_t21 * _t21 * _t21);
  const double _t32 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t33 = _t18*_t32;
  const double _t34 = 0.2e1*_t33;
  const double _t35 = 0.3e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t36 = _hc3[0]*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = 0.3e1*_hc0[2];
  const double _t38 = -_hc1[3] + _hc2[3];
  const double _t39 = my_piecewise3(_t5, -_hc0[3]*_t19 + _hc3[0]*_t2*_t38 - _t29*_t35 - _t36*_t37, 0);
  const double _t40 = 0.3e1*_t26;
  const double _t41 = _t21*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t42 = 0.6e1*_t18/(_t6 * _t6 * _t6 * _t6);
  const double _t43 = _hc3[0]*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t44 = _t21*_t26;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t45 = my_piecewise3(_t9, 0, (0.2e1 / 0.3e1)/POW_1_3(_t8));
  const double _t46 = my_piecewise3(_t12, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t11));
  const double _t47 = (0.3e1 / 0.2e1)*_t45 + (0.3e1 / 0.2e1)*_t46;
  const double _t48 = (_t13 * _t13);
  const double _t49 = _t17*_t48;
  const double _t50 = _t49*_t7;
  const double _t51 = -_hc1[5] + _hc2[5];
  const double _t52 = my_piecewise3(_t5, -_hc0[5]*_t19 + _hc3[1]*_t1*_t2 + _t3*_t51, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t47*_t49;
  const double _t54 = _t21*_t22;
  const double _t55 = _hc3[0]*_t51;
  const double _t56 = _hc3[1]*_t1;
  const double _t57 = _hc0[5]*_hc3[0];
  const double _t58 = -_hc1[6] + _hc2[6];
  const double _t59 = my_piecewise3(_t5, -_hc0[1]*_t55 - _hc0[1]*_t56 - _hc0[6]*_t19 + _hc3[0]*_t2*_t58 + _hc3[1]*_t2*_t20 - _t20*_t57, 0);
  const double _t60 = _t26*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = _t24*_t25;
  const double _t62 = _hc0[1]*_hc3[1];
  const double _t63 = 0.2e1*_t62;
  const double _t64 = 0.2e1*_hc0[6];
  const double _t65 = -_hc1[7] + _hc2[7];
  const double _t66 = my_piecewise3(_t5, -_hc0[2]*_t55 - _hc0[2]*_t56 - _hc0[7]*_t19 + _hc3[0]*_t2*_t65 + _hc3[1]*_t2*_t29 - _t20*_t63 - _t28*_t58 - _t29*_t57 - _t36*_t64, 0);
  const double _t67 = 0.2e1*_t26;
  const double _t68 = _t21*_t67;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t32*_t53;
  const double _t70 = 0.2e1*_t69;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t71 = _t22*_t53;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t72 = _t31*_t42;
  const double _t73 = 0.6e1*_t59;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = 0.3e1*_t53;
  const double _t75 = _t21*_t25;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _t74*_t75;
  const double _t77 = _t40*_t59;
  const double _t78 = 0.3e1*_t29;
  const double _t79 = _hc0[2]*_hc3[0];
  const double _t80 = 0.3e1*_t58;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _hc3[1]*_t20;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = 0.3e1*_hc0[6];
  const double _t83 = 0.3e1*_t36;
  const double _t84 = 0.6e1*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t85 = my_piecewise3(_t9, 0, -(0.2e1 / 0.9e1)/(_t8 * POW_1_3(_t8)));
  const double _t86 = my_piecewise3(_t12, 0, -(0.2e1 / 0.9e1)/(_t11 * POW_1_3(_t11)));
  const double _t87 = (0.3e1 / 0.2e1)*_t85 + (0.3e1 / 0.2e1)*_t86;
  const double _t88 = (_t52 * _t52);
  const double _t89 = _t45 + _t46;
  const double _t90 = _t17*_t47*_t89;
  const double _t91 = _t13*_t7;
  const double _t92 = 0.2e1*_hc0[5];
  const double _t93 = -_hc1[9] + _hc2[9];
  const double _t94 = my_piecewise3(_t5, -_hc0[9]*_t19 + _hc3[0]*_t2*_t93 + 0.2e1*_hc3[1]*_t2*_t51 + _hc3[2]*_t1*_t2 - _t55*_t92 - _t56*_t92, 0);
  const double _t95 = 0.2e1*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _t49*_t87;
  const double _t97 = _t34*_t88;
  const double _t98 = _t13*_t90;
  const double _t99 = _t26*_t94;
  const double _t100 = _t53*_t75;
  const double _t101 = 0.2e1*_t52;
  const double _t102 = 0.2e1*_t60;
  const double _t103 = _hc3[0]*_t93;
  const double _t104 = _hc3[2]*_t1;
  const double _t105 = _hc0[9]*_hc3[0];
  const double _t106 = 0.2e1*_t57;
  const double _t107 = -_hc1[10] + _hc2[10];
  const double _t108 = my_piecewise3(_t5, -_hc0[1]*_t103 - _hc0[1]*_t104 - _hc0[10]*_t19 + _hc3[0]*_t107*_t2 + 0.2e1*_hc3[1]*_t2*_t58 + _hc3[2]*_t2*_t20 - _t105*_t20 - _t106*_t58 - _t51*_t63 - _t55*_t64 - _t56*_t64 - _t81*_t92, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t109 = _t24*_t42;
  const double _t110 = _t25*_t30;
  const double _t111 = _t101*_t53;
  const double _t112 = _hc0[1]*_hc3[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t113 = 0.2e1*_t20;
  const double _t114 = 0.2e1*_t36;
  const double _t115 = _hc3[1]*_t51;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t116 = 0.2e1*_hc0[2];
  const double _t117 = _hc3[1]*_t92;
  const double _t118 = _hc3[0]*_t58;
  const double _t119 = 0.4e1*_hc0[6];
  const double _t120 = 0.2e1*_hc0[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t121 = my_piecewise3(_t9, 0, (0.8e1 / 0.27e2)/(_t8 * _t8 * POW_1_3(_t8)));
  const double _t122 = my_piecewise3(_t12, 0, -(0.8e1 / 0.27e2)/(_t11 * _t11 * POW_1_3(_t11)));
  const double _t123 = (0.3e1 / 0.2e1)*_t121 + (0.3e1 / 0.2e1)*_t122;
  const double _t124 = (_t52 * _t52 * _t52);
  const double _t125 = _t85 + _t86;
  const double _t126 = _t17*_t91;
  const double _t127 = _t126*_t47;
  const double _t128 = (0.1e1 / 0.2e1)*_t45 + (0.1e1 / 0.2e1)*_t46;
  const double _t129 = _t7*_t90;
  const double _t130 = _t87*_t89;
  const double _t131 = 0.2e1*_t130;
  const double _t132 = _t22*_t96;
  const double _t133 = 0.3e1*_t132;
  const double _t134 = _t25*_t88;
  const double _t135 = 0.3e1*_t71;
  const double _t136 = _t22*_t98;
  const double _t137 = 0.3e1*_t52;
  const double _t138 = 0.3e1*_t93;
  const double _t139 = 0.6e1*_hc0[5];
  const double _t140 = 0.3e1*_hc0[5];
  const double _t141 = 0.3e1*_hc0[9];
  const double _t142 = -_hc1[12] + _hc2[12];
  const double _t143 = my_piecewise3(_t5, -_hc0[12]*_t19 + _hc3[0]*_t142*_t2 + 0.3e1*_hc3[1]*_t2*_t93 + 0.3e1*_hc3[2]*_t2*_t51 + _hc3[3]*_t1*_t2 - _t104*_t140 - _t115*_t139 - _t138*_t57 - _t141*_t55 - _t141*_t56, 0);
  const double _t144 = _t40*_t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t145 = _t123*_t49;
  const double _t146 = _t124*_t42;
  const double _t147 = _t125*_t47;
  const double _t148 = _t13*_t17;
  const double _t149 = _t148*_t54;
  const double _t150 = _t128*_t90;
  const double _t151 = _t75*_t96;
  const double _t152 = _t69*_t88;
  const double _t153 = _t33*_t88;
  const double _t154 = 0.3e1*_t136;
  const double _t155 = _t75*_t98;
  const double _t156 = _t25*_t52*_t53;
  const double _t157 = 0.6e1*_t94;
  const double _t158 = _t157*_t52;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t159 = _hc0[1]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc0[1]*_t93;
  const double _t161 = 0.3e1*_hc3[1];
  const double _t162 = 0.3e1*_t51;
  const double _t163 = 0.3e1*_hc0[10];
  const double _t164 = _hc3[1]*_t139;
  const double _t165 = _hc3[2]*_t20;
  const double _t166 = 0.6e1*_t115;
  const double _t167 = _hc0[9]*_t20;
  const double _t168 = 0.3e1*_t126;
  const double _t169 = _t128*_t17*_t7;
  const double _t170 = _t145*_t22;
  const double _t171 = 0.4e1*_t52;
  const double _t172 = 0.6e1*_t134;
  const double _t173 = _t147*_t148;
  const double _t174 = _t171*_t22;
  const double _t175 = 0.12e2*_t94;
  const double _t176 = 0.4e1*_t143;
  const double _t177 = 0.4e1*_hc0[12];
  const double _t178 = 0.12e2*_hc0[5];
  const double _t179 = _hc3[3]*_t1;
  const double _t180 = 0.4e1*_hc0[5];
  const double _t181 = 0.6e1*_hc0[9];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t182 = -_hc1[15] + _hc2[15];
  const double _t183 = my_piecewise3(_t5, -_hc0[15]*_t19 + _hc3[5]*_t1*_t2 + _t182*_t3, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t184 = -_hc1[16] + _hc2[16];
  const double _t185 = my_piecewise3(_t5, -_hc0[15]*_t36 - _hc0[16]*_t19 + _hc3[0]*_t184*_t2 - _hc3[5]*_t159 + _hc3[5]*_t2*_t20 - _t182*_t27, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t186 = _t183*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t187 = _hc0[15]*_hc3[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t188 = _hc3[0]*_t182;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t189 = _hc3[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t190 = _hc0[1]*_hc3[5];
  const double _t191 = -_hc1[17] + _hc2[17];
  const double _t192 = my_piecewise3(_t5, -_hc0[16]*_t114 - _hc0[17]*_t19 - _hc0[2]*_t188 - _hc0[2]*_t189 + _hc3[0]*_t191*_t2 + _hc3[5]*_t2*_t29 - _t113*_t190 - _t184*_t28 - _t187*_t29, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t193 = _t185*_t40;
  const double _t194 = 0.3e1*_hc0[16];
  const double _t195 = 0.3e1*_t184;
  const double _t196 = _hc3[5]*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t197 = -_hc1[19] + _hc2[19];
  const double _t198 = my_piecewise3(_t5, -_hc0[15]*_t55 - _hc0[15]*_t56 - _hc0[19]*_t19 - _hc0[5]*_t189 + _hc3[0]*_t197*_t2 + _hc3[1]*_t182*_t2 + _hc3[5]*_t2*_t51 + _hc3[6]*_t1*_t2 - _t182*_t57, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t199 = _t183*_t53;
  const double _t200 = _hc3[1]*_t182;
  const double _t201 = _hc3[5]*_t51;
  const double _t202 = _hc0[15]*_hc3[1];
  const double _t203 = _hc0[5]*_hc3[5];
  const double _t204 = -_hc1[20] + _hc2[20];
  const double _t205 = my_piecewise3(_t5, -_hc0[1]*_t200 - _hc0[1]*_t201 - _hc0[16]*_t55 - _hc0[16]*_t56 - _hc0[19]*_t36 - _hc0[20]*_t19 - _hc0[6]*_t188 - _hc0[6]*_t189 + _hc3[0]*_t2*_t204 + _hc3[1]*_t184*_t2 + _hc3[5]*_t2*_t58 - _hc3[6]*_t159 + _hc3[6]*_t2*_t20 - _t184*_t57 - _t187*_t58 - _t197*_t27 - _t20*_t202 - _t20*_t203, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t206 = _t183*_t52;
  const double _t207 = 0.2e1*_t100;
  const double _t208 = _t59*_t67;
  const double _t209 = _t26*_t30;
  const double _t210 = _hc0[2]*_t1;
  const double _t211 = 0.2e1*_t58;
  const double _t212 = _hc0[1]*_t113;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t213 = 0.2e1*_hc0[16];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t214 = _hc0[6]*_hc3[0];
  const double _t215 = 0.2e1*_t214;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t216 = _t199*_t25;
  const double _t217 = 0.2e1*_t51;
  const double _t218 = 0.2e1*_hc0[19];
  const double _t219 = _hc0[5]*_t1;
  const double _t220 = 0.2e1*_hc3[6];
  const double _t221 = -_hc1[22] + _hc2[22];
  const double _t222 = my_piecewise3(_t5, -_hc0[15]*_t103 - _hc0[15]*_t104 - _hc0[22]*_t19 - _hc0[9]*_t189 + _hc3[0]*_t2*_t221 + 0.2e1*_hc3[1]*_t197*_t2 + _hc3[2]*_t182*_t2 + _hc3[5]*_t2*_t93 + 0.2e1*_hc3[6]*_t2*_t51 + _hc3[7]*_t1*_t2 - _t105*_t182 - _t106*_t197 - _t200*_t92 - _t201*_t92 - _t202*_t217 - _t218*_t55 - _t218*_t56 - _t219*_t220, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t223 = _t42*_t88;
  const double _t224 = 0.2e1*_t216;
  const double _t225 = _t111*_t25;
  const double _t226 = _hc0[1]*_t51;
  const double _t227 = 0.2e1*_hc0[20];
  const double _t228 = _hc3[6]*_t1;
  const double _t229 = _t183*_t22;
  const double _t230 = _t183*_t25;
  const double _t231 = _t137*_t230;
  const double _t232 = 0.6e1*_t198;
  const double _t233 = _t198*_t40;
  const double _t234 = _hc0[15]*_hc3[2];
  const double _t235 = 0.3e1*_hc0[19];
  const double _t236 = 0.3e1*_hc0[22];
  const double _t237 = 0.3e1*_t197;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t238 = (_t183 * _t183);
  const double _t239 = 0.2e1*_t182;
  const double _t240 = 0.2e1*_hc0[15];
  const double _t241 = -_hc1[25] + _hc2[25];
  const double _t242 = my_piecewise3(_t5, -_hc0[25]*_t19 + _hc3[0]*_t2*_t241 + 0.2e1*_hc3[5]*_t182*_t2 + _hc3[9]*_t1*_t2 - _t187*_t239 - _t189*_t240, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t243 = _t183*_t67;
  const double _t244 = 0.2e1*_t184;
  const double _t245 = _hc0[15]*_hc3[5];
  const double _t246 = -_hc1[26] + _hc2[26];
  const double _t247 = my_piecewise3(_t5, -_hc0[25]*_t36 - _hc0[26]*_t19 + _hc3[0]*_t2*_t246 + 0.2e1*_hc3[5]*_t184*_t2 - _hc3[9]*_t159 + _hc3[9]*_t2*_t20 - _t113*_t245 - _t187*_t244 - _t188*_t213 - _t189*_t213 - _t190*_t239 - _t241*_t27, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t248 = 0.4e1*_t184;
  const double _t249 = _hc3[5]*_t240;
  const double _t250 = 0.2e1*_hc0[17];
  const double _t251 = _hc3[5]*_t182;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t252 = _t238*_t25;
  const double _t253 = _hc0[5]*_hc3[9];
  const double _t254 = 0.2e1*_t197;
  const double _t255 = _hc0[15]*_t1;
  const double _t256 = -_hc1[28] + _hc2[28];
  const double _t257 = my_piecewise3(_t5, -_hc0[25]*_t55 - _hc0[25]*_t56 - _hc0[28]*_t19 + _hc3[0]*_t2*_t256 + _hc3[1]*_t2*_t241 + _hc3[10]*_t1*_t2 + 0.2e1*_hc3[5]*_t197*_t2 + 0.2e1*_hc3[6]*_t182*_t2 + _hc3[9]*_t2*_t51 - _t1*_t253 - _t187*_t254 - _t188*_t218 - _t189*_t218 - _t200*_t240 - _t201*_t240 - _t203*_t239 - _t220*_t255 - _t241*_t57, 0);
  const double _t258 = _hc3[9]*_t1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t259 = _hc0[1]*_t182;
  const double _t260 = _hc0[15]*_hc3[6];
  const double _t261 = _hc3[0]*_t197;
  const double _t262 = 0.4e1*_t197;
  const double _t263 = 0.4e1*_hc0[19];
  const double _t264 = 0.2e1*_hc0[22];
  const double _t265 = 0.2e1*_hc0[28];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t266 = (_t183 * _t183 * _t183);
  const double _t267 = 0.3e1*_t241;
  const double _t268 = 0.6e1*_t245;
  const double _t269 = 0.3e1*_hc0[15];
  const double _t270 = 0.3e1*_hc0[25];
  const double _t271 = -_hc1[31] + _hc2[31];
  const double _t272 = my_piecewise3(_t5, -_hc0[31]*_t19 + _hc3[0]*_t2*_t271 + _hc3[12]*_t1*_t2 + 0.3e1*_hc3[5]*_t2*_t241 + 0.3e1*_hc3[9]*_t182*_t2 - _t182*_t268 - _t187*_t267 - _t188*_t270 - _t189*_t270 - _t258*_t269, 0);
  const double _t273 = _t183*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t274 = _t266*_t42;
  const double _t275 = _hc3[0]*_t241;
  const double _t276 = 0.6e1*_t251;
  const double _t277 = _hc0[25]*_hc3[0];
  const double _t278 = 0.3e1*_hc0[26];
  const double _t279 = _hc0[15]*_hc3[9];
  const double _t280 = 0.3e1*_hc0[28];
  const double _t281 = 0.6e1*_hc0[25];
  const double _t282 = 0.4e1*_hc0[31];
#endif

  const double f = _t18*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t21*_t23;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t14*_t15*_t16*_t22*_t30 - _t24*_t26;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t23*_t39 - _t30*_t41 + _t31*_t34;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*_t15*_t16*_t22*my_piecewise3(_t5, -0.6e1*_hc0[2]*_t43 - 0.4e1*_hc0[3]*_t36 - _hc0[4]*_t19 + _hc3[0]*_t2*(-_hc1[4] + _hc2[4]) - 0.4e1*_t27*_t38, 0) + 0.12e2*_t14*_t15*_t16*_t24*_t30*_t32 - (_t21 * _t21 * _t21 * _t21)*_t42 - (_t30 * _t30)*_t40 - 0.4e1*_t39*_t44;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t23*_t52 + _t47*_t50;
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_t21*_t60 + _t23*_t59 + _t53*_t54;
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _t14*_t15*_t16*_t22*_t66 + 0.2e1*_t14*_t15*_t16*_t24*_t32*_t52 + _t15*_t16*_t22*_t30*_t47*_t48 - _t30*_t60 - _t53*_t61 - _t59*_t68;
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _t23*my_piecewise3(_t5, -_hc0[3]*_t55 - _hc0[3]*_t56 - _hc0[7]*_t83 - _hc0[8]*_t19 + _hc3[0]*_t2*(-_hc1[8] + _hc2[8]) + _hc3[1]*_t2*_t38 - _t35*_t65 - _t37*_t81 - _t38*_t57 - _t43*_t82 - _t62*_t78 - _t79*_t80, 0) + _t24*_t33*_t73 + _t30*_t33*_t52*_t84 - _t30*_t76 - _t30*_t77 + _t31*_t70 - _t39*_t60 + _t39*_t71 - _t41*_t66 - _t52*_t72;
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t23*_t94 - _t26*_t88 + _t50*_t87 + _t52*_t95 + _t90*_t91;
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_t100*_t101 - _t102*_t59 + _t108*_t23 + _t21*_t97 - _t21*_t99 + _t54*_t96 + _t54*_t98 + _t59*_t95;
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = -0.4e1*_t100*_t59 - _t102*_t66 - _t108*_t68 - _t109*_t88 - _t110*_t111 + _t13*_t15*_t16*_t22*_t30*_t47*_t89 + 0.8e1*_t14*_t15*_t16*_t21*_t32*_t52*_t59 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[10]*_t114 - _hc0[11]*_t19 - _hc0[2]*_t103 - _hc0[2]*_t104 + _hc3[0]*_t2*(-_hc1[11] + _hc2[11]) + 0.2e1*_hc3[1]*_t2*_t65 + _hc3[2]*_t2*_t29 - _t105*_t29 - _t106*_t65 - _t107*_t28 - _t112*_t113 - _t115*_t116 - _t117*_t29 - _t118*_t119 - _t119*_t81 - _t120*_t55 - _t120*_t56 - 0.4e1*_t58*_t62, 0) + 0.2e1*_t14*_t15*_t16*_t24*_t32*_t94 + 0.2e1*_t14*_t15*_t16*_t30*_t32*_t88 + _t15*_t16*_t22*_t30*_t48*_t87 + 0.2e1*_t15*_t16*_t22*_t47*_t48*_t66 + 0.4e1*_t15*_t16*_t24*_t32*_t47*_t48*_t52 - _t30*_t99 - (_t59 * _t59)*_t67 - _t61*_t96 - _t61*_t98;
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _t123*_t50 + _t124*_t34 + _t125*_t127 + _t126*_t131 + _t128*_t129 + _t133*_t52 - _t134*_t74 + _t135*_t94 + _t136*_t137 + _t143*_t23 - _t144*_t94;
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _t108*_t135 - _t108*_t144 + _t131*_t149 + _t133*_t59 - _t137*_t151 - _t137*_t155 - _t143*_t44 + _t145*_t54 - _t146*_t21 + _t147*_t149 + _t150*_t54 + _t152*_t84 + _t153*_t73 + _t154*_t59 - _t156*_t73 + _t158*_t21*_t33 + _t23*my_piecewise3(_t5, -_hc0[12]*_t36 - _hc0[13]*_t19 - _hc0[6]*_t166 + _hc3[0]*_t2*(-_hc1[13] + _hc2[13]) + 0.3e1*_hc3[1]*_t107*_t2 + 0.3e1*_hc3[2]*_t2*_t58 - _hc3[3]*_t159 + _hc3[3]*_t2*_t20 - _t103*_t82 - _t104*_t82 - _t105*_t80 - 0.3e1*_t107*_t57 - _t112*_t162 - _t140*_t165 - _t142*_t27 - _t160*_t161 - _t161*_t167 - _t163*_t55 - _t163*_t56 - _t164*_t58, 0) - _t76*_t94 - _t77*_t94;
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _t123*_t168*_t89 + 0.8e1*_t124*_t69 + _t125*_t168*_t87 + _t127*(_t121 + _t122) + _t129*((0.1e1 / 0.2e1)*_t85 + (0.1e1 / 0.2e1)*_t86) + 0.8e1*_t130*_t148*_t22*_t52 + 0.3e1*_t130*_t169 + _t132*_t157 + _t136*_t157 + 0.2e1*_t147*_t169 + _t150*_t174 + _t153*_t175 - _t156*_t175 + _t170*_t171 - _t172*_t96 - _t172*_t98 + _t173*_t174 - _t176*_t60 + _t176*_t71 + _t23*my_piecewise3(_t5, -_hc0[14]*_t19 - 0.12e2*_hc0[9]*_t115 + _hc3[0]*_t2*(-_hc1[14] + _hc2[14]) + 0.4e1*_hc3[1]*_t142*_t2 - _hc3[1]*_t178*_t93 - _hc3[2]*_t178*_t51 + 0.6e1*_hc3[2]*_t2*_t93 + 0.4e1*_hc3[3]*_t2*_t51 + _hc3[4]*_t1*_t2 - _t103*_t181 - _t104*_t181 - 0.4e1*_t142*_t57 - _t177*_t55 - _t177*_t56 - _t179*_t180, 0) - _t40*(_t94 * _t94) - _t42*(_t52 * _t52 * _t52 * _t52) + _t50*((0.3e1 / 0.2e1)*my_piecewise3(_t12, 0, -(0.56e2 / 0.81e2)/(_t11 * _t11 * _t11 * POW_1_3(_t11))) + (0.3e1 / 0.2e1)*my_piecewise3(_t9, 0, -(0.56e2 / 0.81e2)/(_t8 * _t8 * _t8 * POW_1_3(_t8))));
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t183*_t23;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t14*_t15*_t16*_t185*_t22 - _t183*_t44;
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t183*_t24*_t34 - _t185*_t68 - _t186*_t30 + _t192*_t23;
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t14*_t15*_t16*_t183*_t21*_t30*_t32 + 0.6e1*_t14*_t15*_t16*_t185*_t24*_t32 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[17]*_t83 - _hc0[18]*_t19 - _hc0[3]*_t188 - _hc0[3]*_t189 + _hc3[0]*_t2*(-_hc1[18] + _hc2[18]) + _hc3[5]*_t2*_t38 - _t187*_t38 - _t190*_t78 - _t191*_t35 - _t194*_t43 - _t195*_t79 - _t196*_t37, 0) - _t183*_t72 - _t186*_t39 - _t192*_t41 - _t193*_t30;
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t183*_t60 + _t183*_t71 + _t198*_t23;
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_t14*_t15*_t16*_t183*_t21*_t32*_t52 + _t14*_t15*_t16*_t205*_t22 + _t15*_t16*_t185*_t22*_t47*_t48 - _t185*_t60 - _t186*_t59 - _t198*_t44 - _t199*_t75;
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = -_t109*_t206 - _t110*_t199 + 0.4e1*_t14*_t15*_t16*_t183*_t21*_t32*_t59 + 0.2e1*_t14*_t15*_t16*_t183*_t30*_t32*_t52 + 0.4e1*_t14*_t15*_t16*_t185*_t21*_t32*_t52 + 0.2e1*_t14*_t15*_t16*_t198*_t24*_t32 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[17]*_t55 - _hc0[17]*_t56 - _hc0[19]*_t43 - _hc0[2]*_t200 - _hc0[2]*_t201 - _hc0[20]*_t114 - _hc0[21]*_t19 - _hc0[7]*_t188 - _hc0[7]*_t189 + _hc3[0]*_t2*(-_hc1[21] + _hc2[21]) + _hc3[1]*_t191*_t2 + _hc3[5]*_t2*_t65 + _hc3[6]*_t2*_t29 - _hc3[6]*_t210 - _hc3[6]*_t212 - _t118*_t213 - _t184*_t215 - _t184*_t63 - _t187*_t65 - _t190*_t211 - _t191*_t57 - _t196*_t64 - _t197*_t79 - _t202*_t29 - _t203*_t29 - _t204*_t28 - _t213*_t81, 0) + 0.2e1*_t15*_t16*_t183*_t24*_t32*_t47*_t48 + _t15*_t16*_t192*_t22*_t47*_t48 - _t185*_t207 - _t185*_t208 - _t186*_t66 - _t192*_t60 - _t198*_t209 - _t205*_t68;
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = -_t101*_t216 - _t102*_t198 + _t132*_t183 + _t136*_t183 + _t183*_t97 - _t183*_t99 + _t198*_t95 + _t222*_t23;
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = -_t102*_t205 - _t108*_t186 + _t13*_t15*_t16*_t185*_t22*_t47*_t89 + 0.2e1*_t14*_t15*_t16*_t183*_t21*_t32*_t94 + 0.4e1*_t14*_t15*_t16*_t183*_t32*_t52*_t59 + 0.2e1*_t14*_t15*_t16*_t185*_t32*_t88 + 0.4e1*_t14*_t15*_t16*_t198*_t21*_t32*_t52 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[10]*_t188 - _hc0[10]*_t189 - _hc0[15]*_t165 - _hc0[16]*_t103 - _hc0[16]*_t104 - _hc0[22]*_t36 - _hc0[23]*_t19 + _hc3[0]*_t2*(-_hc1[23] + _hc2[23]) + 0.2e1*_hc3[1]*_t2*_t204 + _hc3[2]*_t184*_t2 + _hc3[5]*_t107*_t2 - _hc3[5]*_t160 - _hc3[5]*_t167 + 0.2e1*_hc3[6]*_t2*_t58 - _hc3[6]*_t20*_t92 - _hc3[7]*_t159 + _hc3[7]*_t2*_t20 - _t105*_t184 - _t106*_t204 - _t107*_t187 - _t112*_t182 - _t115*_t213 - _t117*_t184 - _t118*_t218 - _t197*_t215 - _t197*_t63 - _t200*_t64 - _t201*_t64 - _t202*_t211 - _t203*_t211 - _t218*_t81 - _t220*_t226 - _t221*_t27 - _t227*_t55 - _t227*_t56 - _t228*_t64, 0) + 0.4e1*_t15*_t16*_t183*_t21*_t32*_t47*_t48*_t52 + _t15*_t16*_t185*_t22*_t48*_t87 + 0.2e1*_t15*_t16*_t205*_t22*_t47*_t48 - _t151*_t183 - _t155*_t183 - _t183*_t21*_t223 - _t185*_t225 - _t185*_t99 - _t198*_t207 - _t198*_t208 - _t222*_t44 - _t224*_t59;
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _t131*_t148*_t229 + _t133*_t198 + _t135*_t222 - _t143*_t186 - _t144*_t222 - _t146*_t183 + _t150*_t229 + 0.6e1*_t152*_t183 + _t153*_t232 + _t154*_t198 - _t156*_t232 + _t158*_t183*_t33 + _t170*_t183 + _t173*_t229 - _t183*_t25*_t74*_t94 + _t23*my_piecewise3(_t5, -_hc0[12]*_t188 - _hc0[12]*_t189 - _hc0[15]*_t179 - _hc0[19]*_t166 - _hc0[24]*_t19 + _hc3[0]*_t2*(-_hc1[24] + _hc2[24]) + 0.3e1*_hc3[1]*_t2*_t221 - _hc3[2]*_t140*_t182 + 0.3e1*_hc3[2]*_t197*_t2 + _hc3[3]*_t182*_t2 + _hc3[5]*_t142*_t2 - _hc3[6]*_t139*_t51 + 0.3e1*_hc3[6]*_t2*_t93 + 0.3e1*_hc3[7]*_t2*_t51 - 0.3e1*_hc3[7]*_t219 + _hc3[8]*_t1*_t2 - _t103*_t235 - _t104*_t235 - _t105*_t237 - _t138*_t202 - _t138*_t203 - _t141*_t200 - _t141*_t201 - _t141*_t228 - _t142*_t187 - _t162*_t234 - _t164*_t197 - 0.3e1*_t221*_t57 - _t236*_t55 - _t236*_t56, 0) - _t231*_t96 - _t231*_t98 - _t233*_t94;
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t23*_t242 - _t238*_t26;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t14*_t15*_t16*_t21*_t238*_t32 + _t14*_t15*_t16*_t22*_t247 - _t185*_t243 - _t242*_t44;
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_t109*_t238 + 0.8e1*_t14*_t15*_t16*_t183*_t185*_t21*_t32 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[16]*_hc3[0]*_t248 - 0.4e1*_hc0[16]*_t196 - _hc0[25]*_t43 - _hc0[26]*_t114 - _hc0[27]*_t19 + _hc3[0]*_t2*(-_hc1[27] + _hc2[27]) + 0.2e1*_hc3[5]*_t191*_t2 + _hc3[9]*_t2*_t29 - _hc3[9]*_t210 - _hc3[9]*_t212 - _t116*_t251 - 0.2e1*_t187*_t191 - _t188*_t250 - _t189*_t250 - _t190*_t248 - _t241*_t79 - _t246*_t28 - _t249*_t29, 0) + 0.2e1*_t14*_t15*_t16*_t238*_t30*_t32 + 0.2e1*_t14*_t15*_t16*_t24*_t242*_t32 - (_t185 * _t185)*_t67 - _t192*_t243 - _t209*_t242 - _t247*_t68;
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_t198*_t243 + _t23*_t257 + _t238*_t34*_t52 - _t242*_t60 + _t242*_t71 - _t252*_t53;
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = -_t100*_t242 + 0.4e1*_t14*_t15*_t16*_t183*_t185*_t32*_t52 + 0.4e1*_t14*_t15*_t16*_t183*_t198*_t21*_t32 + 0.2e1*_t14*_t15*_t16*_t21*_t242*_t32*_t52 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[19]*_hc3[5]*_t113 - _hc0[25]*_t118 - _hc0[25]*_t81 - _hc0[26]*_t55 - _hc0[26]*_t56 - _hc0[28]*_t36 - _hc0[29]*_t19 - _hc0[6]*_t258 - _hc3[0]*_t184*_t218 + _hc3[0]*_t2*(-_hc1[29] + _hc2[29]) + _hc3[1]*_t2*_t246 - _hc3[10]*_t159 + _hc3[10]*_t2*_t20 + 0.2e1*_hc3[5]*_t2*_t204 + 0.2e1*_hc3[6]*_t184*_t2 + _hc3[9]*_t2*_t58 - _hc3[9]*_t226 - _t113*_t260 - 0.2e1*_t187*_t204 - _t188*_t227 - _t189*_t227 - _t190*_t254 - _t20*_t253 - _t200*_t213 - _t201*_t213 - _t202*_t244 - _t203*_t244 - _t211*_t245 - _t213*_t228 - _t213*_t261 - _t214*_t241 - _t220*_t259 - _t241*_t62 - _t246*_t57 - _t251*_t64 - _t256*_t27, 0) + 0.2e1*_t14*_t15*_t16*_t238*_t32*_t59 + 0.2e1*_t15*_t16*_t21*_t238*_t32*_t47*_t48 + _t15*_t16*_t22*_t247*_t47*_t48 - _t185*_t198*_t67 - _t185*_t224 - _t205*_t243 - _t21*_t238*_t42*_t52 - _t242*_t26*_t59 - _t247*_t60 - _t257*_t44;
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = -_t102*_t257 + _t13*_t15*_t16*_t22*_t242*_t47*_t89 + 0.8e1*_t14*_t15*_t16*_t183*_t198*_t32*_t52 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[25]*_t103 - _hc0[25]*_t104 - 0.2e1*_hc0[25]*_t115 - _hc0[30]*_t19 - _hc0[9]*_hc3[5]*_t239 - _hc0[9]*_t258 + _hc3[0]*_t2*(-_hc1[30] + _hc2[30]) + 0.2e1*_hc3[1]*_t2*_t256 + 0.2e1*_hc3[10]*_t2*_t51 - 0.2e1*_hc3[10]*_t219 + _hc3[11]*_t1*_t2 + _hc3[2]*_t2*_t241 + 0.2e1*_hc3[5]*_t2*_t221 - _hc3[6]*_t180*_t182 + 0.4e1*_hc3[6]*_t197*_t2 - _hc3[7]*_t1*_t240 + 0.2e1*_hc3[7]*_t182*_t2 + _hc3[9]*_t2*_t93 - _t105*_t241 - _t106*_t256 - _t117*_t241 - 0.2e1*_t187*_t221 - _t188*_t264 - _t189*_t264 - _t200*_t263 - _t201*_t263 - _t202*_t262 - _t203*_t262 - _t217*_t253 - _t228*_t263 - _t234*_t239 - _t249*_t93 - 0.4e1*_t260*_t51 - _t261*_t263 - _t265*_t55 - _t265*_t56, 0) + 0.2e1*_t14*_t15*_t16*_t238*_t32*_t94 + 0.2e1*_t14*_t15*_t16*_t242*_t32*_t88 + _t15*_t16*_t22*_t242*_t48*_t87 + 0.2e1*_t15*_t16*_t22*_t257*_t47*_t48 + 0.4e1*_t15*_t16*_t238*_t32*_t47*_t48*_t52 - (_t198 * _t198)*_t67 - 0.4e1*_t198*_t216 - _t222*_t243 - _t223*_t238 - _t225*_t242 - _t242*_t99 - _t252*_t96 - _t252*_t98;
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t23*_t272 - _t242*_t273 + _t266*_t34;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t14*_t15*_t16*_t183*_t21*_t242*_t32 + 0.6e1*_t14*_t15*_t16*_t185*_t238*_t32 + _t14*_t15*_t16*_t22*my_piecewise3(_t5, -_hc0[16]*_t276 - _hc0[31]*_t36 - _hc0[32]*_t19 + _hc3[0]*_t2*(-_hc1[32] + _hc2[32]) - _hc3[12]*_t159 + _hc3[12]*_t2*_t20 + 0.3e1*_hc3[5]*_t2*_t246 + 0.3e1*_hc3[9]*_t184*_t2 - _hc3[9]*_t20*_t269 - 0.3e1*_hc3[9]*_t259 - _t184*_t268 - 0.3e1*_t187*_t246 - _t188*_t278 - _t189*_t278 - _t190*_t267 - _t194*_t258 - _t194*_t275 - _t195*_t277 - _t196*_t270 - _t27*_t271, 0) - _t193*_t242 - _t21*_t274 - _t247*_t273 - _t272*_t44;
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = 0.6e1*_t206*_t242*_t33 + _t23*my_piecewise3(_t5, -_hc0[19]*_t276 - _hc0[31]*_t55 - _hc0[31]*_t56 - _hc0[33]*_t19 + _hc3[0]*_t2*(-_hc1[33] + _hc2[33]) + _hc3[1]*_t2*_t271 + 0.3e1*_hc3[10]*_t182*_t2 - 0.3e1*_hc3[10]*_t255 + _hc3[12]*_t2*_t51 - _hc3[12]*_t219 + _hc3[13]*_t1*_t2 + 0.3e1*_hc3[5]*_t2*_t256 + 0.3e1*_hc3[6]*_t2*_t241 + 0.3e1*_hc3[9]*_t197*_t2 - _t162*_t279 - 0.3e1*_t182*_t253 - 0.6e1*_t182*_t260 - 0.3e1*_t187*_t256 - _t188*_t280 - _t189*_t280 - _t197*_t268 - _t200*_t270 - _t201*_t270 - _t202*_t267 - _t203*_t267 - _t228*_t270 - _t235*_t258 - _t235*_t275 - _t237*_t277 - _t271*_t57, 0) - _t230*_t242*_t74 + _t232*_t238*_t33 - _t233*_t242 - _t257*_t273 + _t266*_t70 - _t272*_t60 + _t272*_t71 - _t274*_t52;
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _t14*_t15*_t16*_t22*my_piecewise3(_t5, -0.12e2*_hc0[25]*_t251 - _hc0[34]*_t19 + _hc3[0]*_t2*(-_hc1[34] + _hc2[34]) + 0.4e1*_hc3[12]*_t182*_t2 - 0.4e1*_hc3[12]*_t255 + _hc3[14]*_t1*_t2 + 0.4e1*_hc3[5]*_t2*_t271 + 0.6e1*_hc3[9]*_t2*_t241 - 0.12e2*_t182*_t279 - 0.4e1*_t187*_t271 - _t188*_t282 - _t189*_t282 - 0.12e2*_t241*_t245 - _t258*_t281 - _t275*_t281, 0) + 0.12e2*_t14*_t15*_t16*_t238*_t242*_t32 - (_t183 * _t183 * _t183 * _t183)*_t42 - 0.4e1*_t186*_t272 - (_t242 * _t242)*_t40;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_H1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[5];
  lak_beta_t(p, rs, _hc0);
  double _hc1[35];
  lak_H1p(p, rs, z, t, _hc1);
  double _hc2[35];
  lak_H1m(p, rs, z, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t1, _hc1[4], _hc2[4]);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t1, _hc1[5], _hc2[5]);
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = my_piecewise3(_t1, _hc1[6], _hc2[6]);
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = my_piecewise3(_t1, _hc1[7], _hc2[7]);
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = my_piecewise3(_t1, _hc1[8], _hc2[8]);
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t1, _hc1[9], _hc2[9]);
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = my_piecewise3(_t1, _hc1[10], _hc2[10]);
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = my_piecewise3(_t1, _hc1[11], _hc2[11]);
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t1, _hc1[12], _hc2[12]);
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = my_piecewise3(_t1, _hc1[13], _hc2[13]);
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = my_piecewise3(_t1, _hc1[14], _hc2[14]);
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, _hc1[15], _hc2[15]);
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = my_piecewise3(_t1, _hc1[16], _hc2[16]);
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = my_piecewise3(_t1, _hc1[17], _hc2[17]);
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = my_piecewise3(_t1, _hc1[18], _hc2[18]);
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = my_piecewise3(_t1, _hc1[19], _hc2[19]);
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = my_piecewise3(_t1, _hc1[20], _hc2[20]);
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = my_piecewise3(_t1, _hc1[21], _hc2[21]);
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = my_piecewise3(_t1, _hc1[22], _hc2[22]);
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = my_piecewise3(_t1, _hc1[23], _hc2[23]);
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = my_piecewise3(_t1, _hc1[24], _hc2[24]);
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, _hc1[25], _hc2[25]);
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = my_piecewise3(_t1, _hc1[26], _hc2[26]);
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = my_piecewise3(_t1, _hc1[27], _hc2[27]);
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = my_piecewise3(_t1, _hc1[28], _hc2[28]);
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = my_piecewise3(_t1, _hc1[29], _hc2[29]);
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = my_piecewise3(_t1, _hc1[30], _hc2[30]);
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, _hc1[31], _hc2[31]);
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = my_piecewise3(_t1, _hc1[32], _hc2[32]);
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = my_piecewise3(_t1, _hc1[33], _hc2[33]);
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = my_piecewise3(_t1, _hc1[34], _hc2[34]);
  out[34] = d4f_drs4;
#endif
}

static inline void lak_e1(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[35];
  lak_H1(p, rs, z, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[1] + _hc1[5];
  out[5] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc1[6];
  out[6] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc1[7];
  out[7] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dt3 = _hc1[8];
  out[8] = d4f_dz_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[2] + _hc1[9];
  out[9] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc1[10];
  out[10] = d3f_dz2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dt2 = _hc1[11];
  out[11] = d4f_dz2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[3] + _hc1[12];
  out[12] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dt = _hc1[13];
  out[13] = d4f_dz3_dt;
  const double d4f_dz4 = _hc0[4] + _hc1[14];
  out[14] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[15];
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[16];
  out[16] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[17];
  out[17] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[18];
  out[18] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6] + _hc1[19];
  out[19] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = _hc1[20];
  out[20] = d3f_drs_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dt2 = _hc1[21];
  out[21] = d4f_drs_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[7] + _hc1[22];
  out[22] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dt = _hc1[23];
  out[23] = d4f_drs_dz2_dt;
  const double d4f_drs_dz3 = _hc0[8] + _hc1[24];
  out[24] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[25];
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[26];
  out[26] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[27];
  out[27] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[10] + _hc1[28];
  out[28] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dt = _hc1[29];
  out[29] = d4f_drs2_dz_dt;
  const double d4f_drs2_dz2 = _hc0[11] + _hc1[30];
  out[30] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[31];
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[32];
  out[32] = d4f_drs3_dt;
  const double d4f_drs3_dz = _hc0[13] + _hc1[33];
  out[33] = d4f_drs3_dz;
  const double d4f_drs4 = _hc0[14] + _hc1[34];
  out[34] = d4f_drs4;
#endif
}

static inline void lak_ec_rszta(const xc_func_type *p, double rs, double z, double xt, double a, double *out) {

  double _hc0[15];
  lak_fc(p, rs, a, _hc0);
  double _hc1[5];
  gga_s_total(p, xt, _hc1);
  double _hc2[35];
  lak_e0(p, rs, z, _hc1[0], _hc2);
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t1*_t8;
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = pow(rs, -0.1e1 / 0.2e1);
  const double _t12 = _t11*xt;
  const double _t13 = 0.1e1 - _hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = ((_hc1[1]) * (_hc1[1]));
  const double _t23 = _hc2[2]*_t22;
  const double _t25 = M_CBRT2;
  const double _t26 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = (0.1e1 / (_t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t36 = _hc2[3]*_t35;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t38 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t39 = (0.1e1 / (_t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t47 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t48 = _hc2[4]*_t47;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t49 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t50 = (0.1e1 / (_t7 * _t7 * _t7 * _t7));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t53 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t54 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t55 = -0.1e1 / 0.2e1*_t53 - 0.1e1 / 0.2e1*_t54;
  const double _t56 = _t1*_t55;
  const double _t57 = (0.1e1 / 0.8e1)*_t56;
  const double _t59 = _t12*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _hc1[1]*_hc2[6];
  const double _t64 = _t10*_t11;
  const double _t65 = _t11*_t27;
  const double _t68 = _t25*_t26;
  const double _t69 = (0.1e1 / 0.32e2)*_t68;
  const double _t70 = _t69*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc2[7]*_t22;
  const double _t75 = _t27*_t69;
  const double _t76 = (0.1e1 / 0.128e3)*_t38;
  const double _t77 = _t76*xt;
  const double _t78 = _t50*_t55;
  const double _t80 = (0.1e1 / 0.16e2)*_t55*_t68;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t84 = _hc2[8]*_t35;
  const double _t86 = pow(_t7, -0.5e1);
  const double _t87 = _t56*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t90 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t91 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t92 = -0.1e1 / 0.2e1*_t90 - 0.1e1 / 0.2e1*_t91;
  const double _t93 = _t1*_t92;
  const double _t94 = _t59*_t93;
  const double _t95 = _t27*_t57;
  const double _t96 = _t12*_t95;
  const double _t97 = -_t53 - _t54;
  const double _t98 = _t39*_t97;
  const double _t99 = _t12*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t105 = _hc1[1]*_hc2[10];
  const double _t107 = _t65*_t93;
  const double _t108 = _t57*_t65;
  const double _t110 = _t55*_t70;
  const double _t111 = _t110*_t39;
  const double _t112 = _t11*_t98;
  const double _t113 = _t78*_t97;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc2[11]*_t22;
  const double _t122 = _t50*_t92;
  const double _t123 = (0.1e1 / 0.16e2)*_t68;
  const double _t124 = _t86*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t129 = my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2)));
  const double _t130 = my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)));
  const double _t131 = -0.1e1 / 0.2e1*_t129 - 0.1e1 / 0.2e1*_t130;
  const double _t134 = (0.1e1 / 0.8e1)*_t93;
  const double _t135 = _t134*_t59;
  const double _t136 = -_t90 - _t91;
  const double _t139 = (0.1e1 / 0.4e1)*_t93;
  const double _t141 = _t57*_t99;
  const double _t142 = -0.3e1 / 0.2e1*_t53 - 0.3e1 / 0.2e1*_t54;
  const double _t152 = _t12*_t57;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t155 = _hc1[1]*_hc2[13];
  const double _t156 = _t70*_t92;
  const double _t157 = _t11*_t57;
  const double _t158 = _t136*_t78;
  const double _t159 = _t124*_t142;
  const double _t164 = _t1*_t131;
  const double _t165 = (0.1e1 / 0.8e1)*_t164;
  const double _t166 = _t165*_t59;
  const double _t167 = (0.3e1 / 0.8e1)*_t164;
  const double _t169 = _t136*_t39;
  const double _t170 = (0.3e1 / 0.8e1)*_t169;
  const double _t173 = _t136*_t152;
  const double _t174 = _t173*_t39;
  const double _t175 = _t139*_t99;
  const double _t176 = _t1*_t142;
  const double _t177 = (0.1e1 / 0.8e1)*_t12*_t176;
  const double _t178 = _t113*_t177;
  const double _t179 = (0.1e1 / 0.4e1)*_t94;
  const double _t181 = _t56*_t99;
  const double _t182 = (0.1e1 / 0.4e1)*_t181;
  const double _t184 = _t113*_t176;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t192 = (0.1e1 / 0.16e2)*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t196 = _hc1[1]*_hc2[16];
  const double _t199 = (0.1e1 / 0.64e2)*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t202 = _hc2[17]*_t22;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t203 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t205 = (0.1e1 / 0.256e3)*xt;
  const double _t206 = (0.1e1 / 0.32e2)*_t49;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t209 = _hc2[18]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t212 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t214 = _t192*_t56;
  const double _t217 = _t192*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t220 = _hc1[1]*_hc2[20];
  const double _t221 = _t199*xt;
  const double _t222 = _t221*_t25;
  const double _t223 = _t217*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t225 = _hc2[21]*_t22;
  const double _t227 = _t203*_t205;
  const double _t228 = _t206*_t25;
  const double _t229 = _t10*_t38;
  const double _t241 = _hc1[1]*_hc2[23];
  const double _t242 = _t38*xt;
  const double _t243 = _t242*_t95;
  const double _t246 = _t214*xt;
  const double _t247 = (0.3e1 / 0.16e2)*_t27;
  const double _t248 = _t93*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t258 = _hc1[1]*_hc2[26];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t263 = _hc2[27]*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t265 = pow(rs, -0.7e1 / 0.2e1);
  const double _t266 = _t214*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t276 = _hc1[1]*_hc2[29];
  const double _t277 = _t222*_t55;
  const double _t278 = _t266*xt;
  const double _t279 = _t192*_t248;
  const double _t280 = _t27*_t279;
  const double _t281 = _t246*_t98;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t285 = _t265*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t299 = _hc1[1]*_hc2[32];
  const double _t302 = _t222*_t27;
  const double _t304 = (0.15e2 / 0.64e2)*_t285;
  const double _t305 = _t304*_t9;
#endif
  double _hc3[35];
  lak_e1(p, rs, z, _t10*_t12, _hc3);
  double _hc4[5];
  lak_gnum(p, _hc1[0], _hc4);
  const double _t14 = -_hc2[0] + _hc3[0];
  const double _t15 = _hc4[0]*_t14;
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = _t13*_t14;
  const double _t18 = _hc1[1]*_hc4[1];
  const double _t19 = (0.1e1 / 0.8e1)*_hc3[1]*_t1*_t11*_t8 - _t16;
  const double _t20 = _hc4[0]*_t19;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _t14*_t18;
  const double _t24 = _hc4[2]*_t22;
  const double _t28 = (0.1e1 / 0.32e2)*_hc3[2]*_t25*_t26*_t27 - _t23;
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = _t13*_t18;
  const double _t31 = 0.2e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = _t14*_t24;
  const double _t33 = _hc0[1]*_t18;
  const double _t34 = _t18*_t31;
  const double _t37 = _hc4[3]*_t35;
  const double _t40 = (0.1e1 / 0.128e3)*_hc3[3]*_t38*_t39 - _t36;
  const double _t41 = _hc4[0]*_t40;
  const double _t42 = 0.3e1*_t28;
  const double _t43 = _t13*_t24;
  const double _t44 = 0.3e1*_t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t45 = _t14*_t37;
  const double _t46 = _hc0[1]*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t51 = _hc4[0]*_t13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t13*_t37;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t58 = _hc3[1]*_t57;
  const double _t60 = -_hc2[5] + _hc3[5] + _t58*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc4[0]*_t60;
  const double _t63 = _t18*_t60;
  const double _t66 = _hc3[2]*_t39;
  const double _t67 = _t55*_t66;
  const double _t71 = _hc3[6]*_t64 + _t58*_t65 - _t62 + _t67*_t70;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc4[0]*_t71;
  const double _t74 = _t24*_t60;
  const double _t79 = _hc3[3]*_t78;
  const double _t81 = _hc3[7]*_t75 + _t66*_t80 - _t73 + _t77*_t79;
  const double _t82 = 0.2e1*_t71;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t83 = _hc0[1]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = _hc3[3]*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t88 = 0.3e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t89 = (0.1e1 / 0.8e1)*_hc3[1];
  const double _t100 = _hc3[2]*_t27;
  const double _t101 = _t100*_t12;
  const double _t102 = _hc3[6] + _t101*_t57;
  const double _t103 = -_hc2[9] + _hc3[6]*_t96 + _hc3[9] + _t102*_t96 + _t58*_t99 + _t89*_t94;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t104 = _hc0[2]*_hc4[0];
  const double _t106 = _t103*_t18;
  const double _t109 = _t66*_t92;
  const double _t114 = _hc3[2]*_t113;
  const double _t115 = _t100*_t11;
  const double _t116 = _hc3[3]*_t39;
  const double _t117 = _hc3[7]*_t64 + _t110*_t116 + _t115*_t57;
  const double _t118 = _hc3[10]*_t64 + _hc3[6]*_t108 + _hc3[7]*_t111 + _t102*_t108 - _t105 + _t107*_t89 + _t109*_t70 + _t112*_t58 + _t114*_t70 + _t117*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t120 = 0.2e1*_t30;
  const double _t121 = _hc3[3]*_t77;
  const double _t125 = _hc3[4]*_t50;
  const double _t126 = _hc3[8]*_t75 + _t116*_t80 + _t125*_t55*_t77;
  const double _t127 = (0.1e1 / 0.4e1)*_t117;
  const double _t128 = _t127*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t132 = _t1*_t89;
  const double _t133 = _t131*_t132;
  const double _t137 = _t39*_t58;
  const double _t138 = _t136*_t137;
  const double _t140 = _hc3[1]*_t139;
  const double _t143 = _t113*_t132;
  const double _t144 = _t142*_t143;
  const double _t145 = _hc3[10] + _hc3[7]*_t96;
  const double _t146 = (0.1e1 / 0.4e1)*_t102;
  const double _t147 = _t146*_t56;
  const double _t148 = _hc3[3]*_t27;
  const double _t149 = _t12*_t148;
  const double _t150 = _hc3[7] + _t149*_t57;
  const double _t151 = _t66*_t97;
  const double _t153 = _t101*_t134 + _t145 + _t150*_t96 + _t151*_t152;
  const double _t154 = -_hc2[12] + _hc3[10]*_t96 + _hc3[12] + _hc3[6]*_t135 + _hc3[6]*_t141 + _t12*_t138 + _t12*_t144 + _t133*_t59 + _t140*_t99 + _t145*_t96 + _t146*_t94 + _t147*_t99 + _t153*_t96;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t160 = _hc3[11]*_t64 + _hc3[7]*_t108 + _hc3[8]*_t111;
  const double _t161 = _hc3[4]*_t39;
  const double _t162 = _hc3[8]*_t64 + _t110*_t161 + _t148*_t157;
  const double _t163 = _t108*_t150 + _t115*_t134 + _t116*_t156 + _t151*_t157 + _t160 + _t162*_t96 + _t70*_t79*_t97;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t168 = _hc3[1]*_t98;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t171 = _hc3[1]*_t12;
  const double _t172 = _t171*_t93;
  const double _t180 = _hc3[11]*_t96 + _hc3[13];
  const double _t183 = _t102*_t12;
  const double _t185 = (0.3e1 / 0.8e1)*_t153;
  const double _t186 = _hc3[11] + _hc3[8]*_t96;
  const double _t187 = _hc3[7]*_t135 + _hc3[7]*_t141 + _t180 + _t186*_t96;
  const double _t188 = _hc3[4]*_t96 + _hc3[8];
  const double _t189 = _t116*_t152*_t97 + _t134*_t149 + _t186 + _t188*_t96;
  const double _t190 = _t101*_t165 + _t114*_t177 + _t12*_t139*_t151 + _t150*_t179 + _t150*_t182 + _t173*_t66 + _t187 + _t189*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t191 = _hc3[1]*_t9;
  const double _t193 = _t191*_t192;
  const double _t194 = -_hc2[15] + _hc3[15] - _t193*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t195 = _hc4[0]*_t194;
  const double _t197 = _t100*_t25;
  const double _t198 = _t197*xt;
  const double _t200 = (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t8 - _t193 - _t196 - _t198*_t199;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t201 = _t18*_t194;
  const double _t204 = _t116*_t203;
  const double _t207 = (0.1e1 / 0.32e2)*_hc3[17]*_t25*_t26*_t27 - _t197*_t206 - _t202 - _t204*_t205;
  const double _t208 = 0.2e1*_t200;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t210 = _hc0[5]*_t18;
  const double _t211 = _hc0[5]*_t24;
  const double _t213 = 0.3e1*_t200;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t215 = _hc3[1]*_t27;
  const double _t216 = _t214*_t215;
  const double _t218 = _t102*_t217;
  const double _t219 = -_hc2[19] + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t27*_t55*xt + _hc3[19] - _t216*xt - _t218*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t224 = (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t27*_t55 + (0.1e1 / 0.32e2)*_hc3[17]*_t25*_t26*_t39*_t55*xt + (0.1e1 / 0.8e1)*_hc3[20]*_t1*_t11*_t8 - _t117*_t223 - _t216 - _t218 - _t220 - _t222*_t67;
  const double _t226 = _hc0[5]*_hc4[0];
  const double _t230 = _t192*_t215;
  const double _t231 = _t230*_t93;
  const double _t232 = _t168*_t214;
  const double _t233 = _t102*_t38;
  const double _t234 = _t233*_t95;
  const double _t235 = _hc3[17]*_t27;
  const double _t236 = _t12*_t235;
  const double _t237 = _hc3[20] + _t236*_t57;
  const double _t238 = _t153*_t217;
  const double _t239 = -_hc2[22] + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t27*_t92*xt + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t39*_t55*_t97*xt + (0.1e1 / 0.8e1)*_hc3[20]*_t1*_t11*_t27*_t55*xt + _hc3[22] + (0.1e1 / 0.8e1)*_t1*_t11*_t237*_t27*_t55*xt - _t231*xt - _t232*xt - _t234*xt - _t238*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t240 = _hc4[0]*_t103;
  const double _t244 = _hc3[18]*_t39;
  const double _t245 = _hc3[21]*_t64 + _t110*_t244 + _t157*_t235;
  const double _t249 = _hc3[21]*_t96 + _hc3[23];
  const double _t250 = _hc3[18]*_t96 + _hc3[21];
  const double _t251 = _hc3[17]*_t141 + _t134*_t236 + _t249 + _t250*_t96;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t252 = 0.2e1*_t195;
  const double _t253 = _hc3[16]*_t217;
  const double _t254 = _hc3[2]*_t217;
  const double _t255 = _hc3[16] - _t254*xt;
  const double _t256 = _t217*_t255;
  const double _t257 = -_hc2[25] + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t8*xt + _hc3[25] - _t253*xt - _t256*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t259 = 0.2e1*_t201;
  const double _t260 = (0.1e1 / 0.8e1)*_hc3[17]*_t1*_t11*_t8 - _t148*_t221*_t25 - _t254;
  const double _t261 = (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t8 + (0.3e1 / 0.128e3)*_hc3[2]*_t212*_t25*_t27*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t8 - _t222*_t235 - _t223*_t260 - _t253 - _t256 - _t258;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t262 = _hc0[6]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t264 = 0.2e1*_t226;
  const double _t267 = _hc3[16]*_t266;
  const double _t268 = _t217*_t237;
  const double _t269 = _t255*_t266;
  const double _t270 = _t150*_t217;
  const double _t271 = _t100*_t214;
  const double _t272 = _t237 - _t270*xt - _t271*xt;
  const double _t273 = _t217*_t272;
  const double _t274 = -_hc2[28] + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t27*_t55*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t27*_t55*xt + _hc3[28] + (0.3e1 / 0.32e2)*_t1*_t102*_t203*_t8*xt - _t267*xt - _t268*xt - _t269*xt - _t273*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t275 = 0.2e1*_t219;
  const double _t282 = _hc3[27]*_t96 + _hc3[29];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t283 = 0.3e1*_t195;
  const double _t284 = 0.3e1*_t257;
  const double _t286 = (0.15e2 / 0.64e2)*_t191;
  const double _t287 = _hc3[26]*_t217;
  const double _t288 = _hc3[17]*_t217;
  const double _t289 = -_hc3[26] + _t288*xt;
  const double _t290 = -_t289;
  const double _t291 = _t217*_t290;
  const double _t292 = (0.1e1 / 0.16e2)*_t85;
  const double _t293 = _t292*_t9;
  const double _t294 = _hc3[17] - _t293*xt;
  const double _t295 = _t217*_t294;
  const double _t296 = (0.3e1 / 0.32e2)*_hc3[2]*_t1*_t203*_t8*xt - _t289 - _t295*xt;
  const double _t297 = _t217*_t296;
  const double _t298 = -_hc2[31] + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t203*_t8*xt + _hc3[31] + (0.3e1 / 0.16e2)*_t1*_t203*_t255*_t8*xt - _t285*_t286 - _t287*xt - _t291*xt - _t297*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t300 = _hc0[9]*_hc4[0];
  const double _t301 = 0.3e1*_t226;
  const double _t303 = _hc3[18]*_t302 - 0.1e1 / 0.8e1*_hc3[27]*_t1*_t11*_t8 + _t288;
  const double _t306 = -0.1e1 / 0.8e1*_hc3[27]*_t1*_t11*_t27*_t55*xt - _hc3[29] + _t223*_t250 + _t235*_t246;
  const double _t307 = _hc3[27]*_t223;
  const double _t308 = -_hc3[32] + _t307;
  const double _t309 = _hc3[18]*_t223 - _hc3[27];
  const double _t310 = -_t223*_t309;
#endif

  const double f = _hc2[0] + _t13*_t15;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_hc0[1]*_t15;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_hc0[2]*_t15;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -_hc0[3]*_t15;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_hc0[4]*_t15;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t13*_t20 + _t16 + _t17*_t18;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = -_hc0[1]*_t20 - _hc0[1]*_t21;
  out[6] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = -_hc0[2]*_t20 - _hc0[2]*_t21;
  out[7] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = -_hc0[3]*_t20 - _hc0[3]*_t21;
  out[8] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t13*_t29 + _t17*_t24 + _t23 + _t30*_t31;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = -_hc0[1]*_t29 - _hc0[1]*_t32 - _t31*_t33;
  out[10] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = -_hc0[2]*_t29 - _hc0[2]*_t32 - _hc0[2]*_t34;
  out[11] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t13*_t41 + _t17*_t37 + _t30*_t42 + _t36 + _t43*_t44;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = -_hc0[1]*_t41 - _hc0[1]*_t45 - _t33*_t42 - _t44*_t46;
  out[13] = d4f_dxt3_da;
  const double d4f_dxt4 = _hc4[4]*_t17*_t47 + 0.4e1*_t19*_t52 + 0.6e1*_t28*_t43 + 0.4e1*_t30*_t40 + _t48 + _t51*((0.1e1 / 0.1024e4)*_hc3[4]*_t1*_t49*_t50 - _t48);
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[5] + _t51*_t60;
  out[15] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_da = -_hc0[1]*_t61;
  out[16] = d2f_dz_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_da2 = -_hc0[2]*_t61;
  out[17] = d3f_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_da3 = -_hc0[3]*_t61;
  out[18] = d4f_dz_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t13*_t63 + _t51*_t71 + _t62;
  out[19] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_da = -_hc0[1]*_t63 - _hc0[1]*_t72;
  out[20] = d3f_dz_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_da2 = -_hc0[2]*_t63 - _hc0[2]*_t72;
  out[21] = d4f_dz_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _t13*_t74 + _t30*_t82 + _t51*_t81 + _t73;
  out[22] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_da = -_hc0[1]*_t74 - _t33*_t82 - _t81*_t83;
  out[23] = d4f_dz_dxt2_da;
  const double d4f_dz_dxt3 = 0.3e1*_t43*_t71 + _t51*((0.1e1 / 0.1024e4)*_hc3[4]*_t49*_t86*_t87 + _hc3[8]*_t39*_t76 + (0.3e1 / 0.128e3)*_t78*_t85 - _t84) + _t52*_t60 + _t81*_t88 + _t84;
  out[24] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[9] + _t103*_t51;
  out[25] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_da = -_t103*_t83;
  out[26] = d3f_dz2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_da2 = -_t103*_t104;
  out[27] = d4f_dz2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t105 + _t106*_t13 + _t118*_t51;
  out[28] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_da = -_hc0[1]*_t106 - _t118*_t83;
  out[29] = d4f_dz2_dxt_da;
  const double d4f_dz2_dxt2 = _t103*_t43 + _t118*_t120 + _t119 + _t51*(_hc3[11]*_t75 + _hc3[7]*_t39*_t80 + _hc3[8]*_t77*_t78 + _t109*_t123 + _t114*_t123 - _t119 + _t121*_t122 + _t121*_t124*_t55 + _t126*_t96 + _t128*_t65);
  out[30] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc2[12] + _t154*_t51;
  out[31] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_da = -_t154*_t83;
  out[32] = d4f_dz3_da;
  const double d4f_dz3_dxt = _t154*_t30 + _t155 + _t51*(_hc3[10]*_t108 + _hc3[11]*_t111 + _hc3[13]*_t64 + _hc3[2]*_t110*_t159 + _hc3[2]*_t122*_t123*_t97*xt + _hc3[2]*_t158*_t70 + (0.1e1 / 0.8e1)*_hc3[6]*_t107 + _hc3[6]*_t157*_t98 + _hc3[7]*_t113*_t70 + _hc3[7]*_t156*_t39 + _t107*_t146 + _t108*_t145 + _t108*_t153 + _t11*_t138 + _t11*_t144 + _t112*_t140 + _t112*_t147 + _t127*_t94 + _t128*_t99 + _t131*_t66*_t70 + _t133*_t65 - _t155 + _t160*_t96 + _t163*_t96);
  out[33] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc2[14] + _t51*(-_hc2[14] + _hc3[10]*_t135 + _hc3[10]*_t141 + _hc3[13]*_t96 + _hc3[14] + _hc3[6]*_t166 + _hc3[6]*_t174 + _hc3[6]*_t175 + _hc3[6]*_t178 + _t102*_t167*_t59 + (0.3e1 / 0.4e1)*_t102*_t93*_t99 + _t12*_t137*(-_t129 - _t130) + _t12*_t143*(-0.3e1 / 0.2e1*_t90 - 0.3e1 / 0.2e1*_t91) + _t12*_t159*_t58*(-0.2e1*_t53 - 0.2e1*_t54) + _t12*_t167*_t168 + _t132*_t59*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, -(0.56e2 / 0.81e2)/(_t2 * _t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.56e2 / 0.81e2)/(_t5 * _t5 * _t5 * POW_1_3(_t5)))) + (0.3e1 / 0.8e1)*_t142*_t172*_t50*_t97 + _t145*_t179 + _t145*_t182 + (0.1e1 / 0.4e1)*_t158*_t171*_t176 + _t170*_t172 + _t170*_t183*_t56 + _t180*_t96 + _t181*_t185 + (0.3e1 / 0.8e1)*_t183*_t184 + _t185*_t94 + _t187*_t96 + _t190*_t96);
  out[34] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t15 + _hc2[15] + _t194*_t51;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = -_hc0[6]*_t15 - _t194*_t83;
  out[36] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = -_hc0[7]*_t15 - _t104*_t194;
  out[37] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = -_hc0[3]*_t195 - _hc0[8]*_t15;
  out[38] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[5]*_t20 - _hc0[5]*_t21 + _t194*_t30 + _t196 + _t200*_t51;
  out[39] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = -_hc0[1]*_t201 - _hc0[6]*_t20 - _hc0[6]*_t21 - _t200*_t83;
  out[40] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = -_hc0[2]*_t201 - _hc0[7]*_t20 - _hc0[7]*_t21 - _t104*_t200;
  out[41] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[5]*_t29 - _hc0[5]*_t32 - _hc0[5]*_t34 + _t194*_t43 + _t202 + _t207*_t51 + _t208*_t30;
  out[42] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = -_hc0[6]*_t29 - _hc0[6]*_t32 - _hc0[6]*_t34 - _t194*_t46 - _t207*_t83 - _t208*_t33;
  out[43] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt3 = -_hc0[5]*_t41 - _hc0[5]*_t45 + _t194*_t52 + _t207*_t88 + _t209 - _t210*_t42 - _t211*_t44 + _t213*_t43 + _t51*((0.1e1 / 0.128e3)*_hc3[18]*_t38*_t39 - 0.1e1 / 0.2048e4*_t1*_t125*_t212*xt - 0.3e1 / 0.256e3*_t204 - _t209);
  out[44] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[5]*_t61 + _hc2[19] + _t219*_t51;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_da = -_hc0[6]*_t61 - _t219*_t83;
  out[46] = d3f_drs_dz_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_da2 = -_hc0[7]*_t61 - _t104*_t219;
  out[47] = d4f_drs_dz_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_hc0[5]*_t63 - _hc0[5]*_t72 + _t219*_t30 + _t220 + _t224*_t51;
  out[48] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_da = -_hc0[6]*_t63 - _hc0[6]*_t72 - _t219*_t33 - _t224*_t83;
  out[49] = d4f_drs_dz_dxt_da;
  const double d4f_drs_dz_dxt2 = -_hc0[5]*_t74 + _t120*_t224 - _t210*_t82 + _t219*_t43 + _t225 - _t226*_t81 + _t51*((0.1e1 / 0.16e2)*_hc3[17]*_t25*_t26*_t39*_t55 + (0.1e1 / 0.128e3)*_hc3[18]*_t38*_t50*_t55*xt + (0.1e1 / 0.32e2)*_hc3[21]*_t25*_t26*_t27 - _t117*_t229 - _t126*_t223 - _t225 - _t227*_t79 - _t228*_t67);
  out[50] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc2[22] - _t103*_t226 + _t239*_t51;
  out[51] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_da = -_hc0[6]*_t240 - _t239*_t83;
  out[52] = d4f_drs_dz2_da;
  const double d4f_drs_dz2_dxt = -_hc0[5]*_t106 - _t118*_t226 + _t239*_t30 + _t241 + _t51*((0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t27*_t92 + (0.1e1 / 0.8e1)*_hc3[16]*_t1*_t11*_t39*_t55*_t97 + (0.1e1 / 0.32e2)*_hc3[17]*_t25*_t26*_t39*_t92*xt + (0.1e1 / 0.32e2)*_hc3[17]*_t25*_t26*_t50*_t55*_t97*xt + (0.1e1 / 0.8e1)*_hc3[20]*_t1*_t11*_t27*_t55 + (0.1e1 / 0.32e2)*_hc3[21]*_t25*_t26*_t39*_t55*xt + (0.1e1 / 0.8e1)*_hc3[23]*_t1*_t11*_t8 + (0.1e1 / 0.8e1)*_t1*_t11*_t237*_t27*_t55 + (0.1e1 / 0.8e1)*_t1*_t11*_t245*_t27*_t55*xt - _t109*_t222 - _t114*_t222 - _t117*_t243 - _t163*_t223 - _t231 - _t232 - _t234 - _t238 - _t241);
  out[53] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc2[24] - _t154*_t226 + _t51*(-_hc2[24] - _hc3[1]*_t169*_t246 - _hc3[1]*_t184*_t192*xt + _hc3[16]*_t166 + _hc3[16]*_t174 + _hc3[16]*_t175 + _hc3[16]*_t178 + _hc3[20]*_t135 + _hc3[20]*_t141 + _hc3[23]*_t96 + _hc3[24] - _t153*_t247*_t38*_t87 - _t164*_t230*xt + _t179*_t237 + _t182*_t237 - _t190*_t223 - _t233*_t247*_t248 - 0.3e1 / 0.16e2*_t233*_t87*_t98 - _t242*_t89*_t93*_t98 + _t249*_t96 + _t251*_t96);
  out[54] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t252 - _hc0[9]*_t15 + _hc2[25] + _hc4[0]*_t13*_t257;
  out[55] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = -_hc0[10]*_t15 - _hc0[6]*_t252 - _t257*_t83;
  out[56] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = -_hc0[11]*_t15 - _hc0[7]*_t252 - _t104*_t257;
  out[57] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_hc0[5]*_t259 - _hc0[9]*_t20 - _hc0[9]*_t21 + _hc1[1]*_hc4[1]*_t13*_t257 + _hc4[0]*_t13*_t261 - _t208*_t226 + _t258;
  out[58] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = -_hc0[10]*_t20 - _hc0[10]*_t21 - _hc0[6]*_t259 - _t208*_t262 - _t257*_t33 - _t261*_t83;
  out[59] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt2 = -_hc0[9]*_t29 - _hc0[9]*_t32 - _hc0[9]*_t34 + 0.2e1*_hc1[1]*_hc4[1]*_t13*_t261 + _hc4[0]*_t13*((0.3e1 / 0.64e2)*_hc3[2]*_t212*_t25*_t27 + (0.1e1 / 0.32e2)*_hc3[27]*_t25*_t26*_t27 + (0.3e1 / 0.512e3)*_hc3[3]*_t265*_t39*xt - _t223*((0.1e1 / 0.32e2)*_hc3[18]*_t25*_t26*_t27 - _t148*_t228 - _t161*_t227) - _t227*_t244 - _t228*_t235 - _t229*_t260 - _t263) + _hc4[2]*_t13*_t22*_t257 - 0.2e1*_t194*_t211 - 0.4e1*_t200*_t210 - _t207*_t264 + _t263;
  out[60] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = -_hc0[9]*_t61 + _hc2[28] + _hc4[0]*_t13*_t274 - _t219*_t264;
  out[61] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_da = -_hc0[10]*_t61 - _t262*_t275 - _t274*_t83;
  out[62] = d4f_drs2_dz_da;
  const double d4f_drs2_dz_dxt = -_hc0[9]*_t63 - _hc0[9]*_t72 + _hc1[1]*_hc4[1]*_t13*_t274 + _hc4[0]*_t13*((0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t27*_t55 - _hc3[17]*_t277*_t39 + (0.3e1 / 0.128e3)*_hc3[2]*_t212*_t25*_t39*_t55*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t27*_t55 + (0.1e1 / 0.32e2)*_hc3[27]*_t25*_t26*_t39*_t55*xt + (0.1e1 / 0.8e1)*_hc3[29]*_t1*_t11*_t8 + (0.3e1 / 0.32e2)*_t1*_t102*_t203*_t8 + (0.3e1 / 0.32e2)*_t1*_t117*_t203*_t8*xt - _t223*_t245 - _t223*((0.1e1 / 0.8e1)*_hc3[17]*_t1*_t11*_t27*_t55 + (0.1e1 / 0.32e2)*_hc3[18]*_t25*_t26*_t39*_t55*xt + (0.1e1 / 0.8e1)*_hc3[21]*_t1*_t11*_t8 - _t116*_t277 - _t162*_t223 - _t270 - _t271) - _t260*_t278 - _t267 - _t268 - _t269 - _t273 - _t276) - _t210*_t275 - _t224*_t264 + _t276;
  out[63] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = -_hc0[9]*_t240 + _hc2[30] + _hc4[0]*_t13*(-_hc2[30] + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t27*_t92*xt + (0.3e1 / 0.32e2)*_hc3[1]*_t1*_t203*_t39*_t55*_t97*xt - _hc3[16]*_t280 - _hc3[16]*_t281 + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t27*_t92*xt + (0.1e1 / 0.8e1)*_hc3[26]*_t1*_t11*_t39*_t55*_t97*xt + (0.1e1 / 0.8e1)*_hc3[29]*_t1*_t11*_t27*_t55*xt + _hc3[30] + (0.3e1 / 0.16e2)*_t1*_t102*_t203*_t27*_t55*xt + (0.1e1 / 0.8e1)*_t1*_t11*_t27*_t282*_t55*xt + (0.3e1 / 0.32e2)*_t1*_t153*_t203*_t8*xt - _t223*_t251 - _t223*(-_t100*_t279 - _t150*_t243 - _t151*_t246 - _t189*_t223 + _t251) - _t237*_t243 - _t243*_t272 - _t255*_t280 - _t255*_t281) - _t239*_t264;
  out[64] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t15 - _hc0[9]*_t283 + _hc2[31] + _hc4[0]*_t13*_t298 - _t226*_t284;
  out[65] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = -_hc0[10]*_t283 - _hc0[13]*_t15 - _t262*_t284 - _t298*_t83;
  out[66] = d4f_drs3_da;
  const double d4f_drs3_dxt = -_hc0[12]*_t20 - _hc0[12]*_t21 - 0.3e1*_hc0[9]*_t201 + _hc1[1]*_hc4[1]*_t13*_t298 + _hc4[0]*_t13*((0.3e1 / 0.32e2)*_hc3[16]*_t1*_t203*_t8 + (0.3e1 / 0.128e3)*_hc3[17]*_t212*_t25*_t27*xt - _hc3[27]*_t302 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t11*_t8 + (0.3e1 / 0.16e2)*_t1*_t203*_t255*_t8 + (0.3e1 / 0.16e2)*_t1*_t203*_t260*_t8*xt - 0.15e2 / 0.256e3*_t198/(rs * rs * rs * rs) + _t223*_t303 - _t223*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t203*_t8 + (0.3e1 / 0.128e3)*_hc3[3]*_t212*_t25*_t27*xt - _t223*((0.1e1 / 0.8e1)*_hc3[18]*_t1*_t11*_t8 - _hc3[4]*_t302 - _t293) - _t295 - _t303) - _t265*_t286 - _t287 - _t291 - _t297 - _t299) - _t210*_t284 - _t213*_t300 - _t261*_t301 + _t299;
  out[67] = d4f_drs3_dxt;
  const double d4f_drs3_dz = -_hc0[12]*_t61 + _hc2[33] + _hc4[0]*_t13*(-_hc2[33] + (0.3e1 / 0.32e2)*_hc3[16]*_t1*_t203*_t27*_t55*xt - _hc3[26]*_t278 + (0.1e1 / 0.8e1)*_hc3[32]*_t1*_t11*_t27*_t55*xt + _hc3[33] + (0.3e1 / 0.32e2)*_t1*_t203*_t237*_t8*xt + (0.3e1 / 0.16e2)*_t1*_t203*_t255*_t27*_t55*xt + (0.3e1 / 0.16e2)*_t1*_t203*_t272*_t8*xt - _t102*_t305 - _t215*_t304*_t56 - _t223*_t282 + _t223*_t306 - _t223*((0.3e1 / 0.32e2)*_hc3[2]*_t1*_t203*_t27*_t55*xt + (0.3e1 / 0.32e2)*_t1*_t150*_t203*_t8*xt - _t223*(-_t188*_t223 + _t250 - _t27*_t292*_t87) - _t278*_t294 - _t306) - _t278*_t290 - _t278*_t296) - 0.3e1*_t219*_t300 - _t274*_t301;
  out[68] = d4f_drs3_dz;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t195 - _hc0[14]*_t15 + _hc2[34] + _hc4[0]*_t13*(-_hc2[34] + (0.105e3 / 0.128e3)*_hc3[1]*_t1*_t8*xt/pow(rs, 0.9e1 / 0.2e1) - _hc3[16]*_t305 + (0.3e1 / 0.32e2)*_hc3[26]*_t1*_t203*_t8*xt - _hc3[32]*_t223 + _hc3[34] + (0.3e1 / 0.16e2)*_t1*_t203*_t290*_t8*xt + (0.9e1 / 0.32e2)*_t1*_t203*_t296*_t8*xt + _t223*_t308 - _t223*((0.3e1 / 0.32e2)*_hc3[17]*_t203*_t9*xt + _hc3[32] - _t307 - _t310) - _t223*((0.3e1 / 0.32e2)*_hc3[17]*_t1*_t203*_t8*xt - _hc3[2]*_t305 + (0.3e1 / 0.16e2)*_t1*_t203*_t294*_t8*xt - _t223*((0.3e1 / 0.32e2)*_hc3[3]*_t1*_t203*_t8*xt - _t223*(_hc3[18] - _hc3[4]*_t223) - _t309) - _t308 - _t310) - 0.45e2 / 0.64e2*_t255*_t285*_t9) - 0.4e1*_t226*_t298 - 0.6e1*_t257*_t300;
  out[69] = d4f_drs4;
#endif
}

static inline void lak_ec(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[70];
  mgga_alpha_total(p, z, xt, ts0, ts1, _hc0);
  double _hc1[70];
  lak_ec_rszta(p, rs, z, xt, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = _hc0[15]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[8]*_t1;
  const double _t13 = _hc1[8]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[6] + _t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[25]*_hc1[2];
  const double _t16 = _hc0[1]*_t9 + _t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[25]*_hc1[3];
  const double _t18 = _t1*_t10 + _t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = _hc0[5]*_hc1[7];
  const double _t20 = _hc0[5]*_t9 + _t19;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t21 = _hc0[1]*_hc1[11];
  const double _t22 = _hc0[1]*_hc1[8];
  const double _t23 = _hc0[5]*_t22;
  const double _t24 = _t10*_t3 + _t23;
  const double _t25 = _t10*_t5 + _t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = _hc0[15]*_hc1[7] + _hc1[10];
  const double _t27 = 0.2e1*_hc0[25];
  const double _t28 = _hc1[7] + _t9;
  const double _t29 = _hc0[15]*_t28 + _t15 + _t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = _hc0[15]*_t22 + _t21;
  const double _t31 = _hc0[1]*_t10 + _t22;
  const double _t32 = _hc0[1]*_t17 + _hc0[15]*_t31 + _t30;
  const double _t33 = _hc0[5]*_hc1[11];
  const double _t34 = _hc0[5]*_hc1[8];
  const double _t35 = _hc0[15]*_t34 + _t33;
  const double _t36 = _hc0[5]*_t10 + _t34;
  const double _t37 = _hc0[15]*_t36 + _hc0[5]*_t17 + _t35;
  const double _t38 = _hc0[15]*_hc1[11] + _hc1[13];
  const double _t39 = _hc0[15]*_hc1[8] + _hc1[11];
  const double _t40 = _hc0[15]*_t39 + _hc0[25]*_hc1[7] + _t38;
  const double _t41 = 0.3e1*_t29;
  const double _t42 = _hc1[8] + _t10;
  const double _t43 = _hc0[15]*_t42 + _t17 + _t39;
  const double _t44 = _hc0[15]*_t43 + _t27*_t28 + _t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc0[35]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _hc0[36]*_hc1[2];
  const double _t47 = 0.2e1*_hc0[1];
  const double _t48 = _hc0[35]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t49 = _hc0[35]*_hc1[4];
  const double _t50 = _hc0[36]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc0[39]*_hc1[2];
  const double _t52 = _hc0[1]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t53 = _hc0[39]*_hc1[3];
  const double _t54 = _hc1[18]*_t1;
  const double _t55 = 0.2e1*_t3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = 0.2e1*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t57 = _hc1[18]*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t58 = _hc0[15]*_hc1[17];
  const double _t59 = _hc0[45]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t60 = _hc0[15]*_hc1[18];
  const double _t61 = _hc0[45]*_hc1[3];
  const double _t62 = 0.2e1*_t16;
  const double _t63 = _hc0[1]*_hc1[21];
  const double _t64 = 0.2e1*_t20;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t65 = _hc1[20] + _t58;
  const double _t66 = 0.2e1*_hc0[45];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc0[25]*_hc1[17];
  const double _t68 = _hc0[51]*_hc1[2];
  const double _t69 = _hc0[1]*_t60 + _t63;
  const double _t70 = _hc0[5]*_hc1[21];
  const double _t71 = _hc0[5]*_t60 + _t70;
  const double _t72 = _hc0[15]*_hc1[21] + _hc1[23];
  const double _t73 = _hc1[21] + _t60;
  const double _t74 = _hc0[15]*_t73 + _t67 + _t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t75 = _hc1[16] + _t45;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t76 = _hc0[55]*_hc1[2];
  const double _t77 = _hc0[1]*_t48 + _t46 + _t52;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t78 = _hc0[56]*_hc1[2];
  const double _t79 = _hc0[55]*_hc1[3];
  const double _t80 = 0.2e1*_t77;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _hc0[5]*_hc1[17];
  const double _t82 = _hc0[5]*_t48 + _t51 + _t81;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc0[1]*_hc1[27];
  const double _t84 = _hc0[58]*_hc1[2];
  const double _t85 = _hc0[1]*_hc1[18];
  const double _t86 = _hc0[5]*_t85;
  const double _t87 = 0.2e1*_t82;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t88 = _hc0[35]*_t28 + _t59 + _t65;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t89 = _hc0[15]*_hc1[27];
  const double _t90 = _hc0[61]*_hc1[2];
  const double _t91 = _hc1[29] + _t89;
  const double _t92 = 0.2e1*_hc0[61];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t93 = _hc0[35]*_hc1[17] + _hc1[26];
  const double _t94 = 0.2e1*_t75;
  const double _t95 = _hc1[17] + _t48;
  const double _t96 = _hc0[35]*_t95 + _t76 + _t93;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t97 = _hc0[65]*_hc1[2];
  const double _t98 = _hc0[35]*_t85 + _hc0[36]*_hc1[17] + _t83;
  const double _t99 = _hc0[5]*_hc1[27];
  const double _t100 = _hc0[5]*_hc1[18];
  const double _t101 = _hc0[35]*_t100 + _hc0[39]*_hc1[17] + _t99;
  const double _t102 = _hc0[35]*_t73 + _hc0[45]*_hc1[17] + _t91;
  const double _t103 = 0.2e1*_hc0[55];
  const double _t104 = _hc0[35]*_hc1[27] + _hc1[32];
  const double _t105 = _hc0[35]*_hc1[18] + _hc1[27];
  const double _t106 = _hc0[35]*_t105 + _hc0[55]*_hc1[17] + _t104;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t107 = _hc0[15]*_hc1[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t108 = _hc0[15]*_hc1[38];
  const double _t109 = _hc0[1]*_hc1[41];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t110 = _hc1[40] + _t107;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t111 = _hc0[25]*_hc1[37];
  const double _t112 = _hc0[1]*_t108 + _t109;
  const double _t113 = _hc0[5]*_hc1[41];
  const double _t114 = _hc0[5]*_t108 + _t113;
  const double _t115 = _hc0[15]*_hc1[41] + _hc1[43];
  const double _t116 = _hc1[41] + _t108;
  const double _t117 = _hc0[15]*_t116 + _t111 + _t115;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t118 = _hc0[35]*_hc1[37];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t119 = _hc0[36]*_hc1[37];
  const double _t120 = _hc0[35]*_hc1[38];
  const double _t121 = _hc0[39]*_hc1[37];
  const double _t122 = _hc0[1]*_hc1[47];
  const double _t123 = _hc0[15]*_hc1[47];
  const double _t124 = _hc0[45]*_hc1[37];
  const double _t125 = _hc1[49] + _t123;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t126 = _hc1[46] + _t118;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t127 = _hc0[55]*_hc1[37];
  const double _t128 = _hc0[5]*_hc1[47];
  const double _t129 = _hc0[35]*_hc1[47] + _hc1[52];
  const double _t130 = _hc0[15]*_hc1[57];
  const double _t131 = _hc1[59] + _t130;
  const double _t132 = _hc0[35]*_hc1[57];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc1[2]*_t1;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _hc1[3]*_t2;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[5]*_hc1[1];
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc1[2]*_t3;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc1[3]*_t4;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[5]*_hc1[4]*_t2;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc1[2]*_t5;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc1[3]*_t6;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _hc1[4]*_t1*_t5;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc1[3]*_t7;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc0[1]*_hc1[4]*_t7;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_hc1[4];
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = 0;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = 0;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = 0;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = 0;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_hc1[1] + _hc1[5];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[1]*_hc1[6] + _hc0[1]*_t8;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[7]*_t1 + _t1*_t9;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[8]*_t2 + _t10*_t2;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[5]*_hc1[6] + _hc0[5]*_t8;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[5]*_t11 + _t3*_t9;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc0[5]*_t12 + _t10*_t4;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc1[7]*_t5 + _t5*_t9;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc0[1]*_t13 + _t10*_t6;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[8]*_t7 + _t10*_t7;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = 0;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = 0;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = 0;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = 0;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = 0;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = 0;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = 0;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = 0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = 0;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = 0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = 0;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = 0;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = 0;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = 0;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[15]*_hc1[6] + _hc0[15]*_t14 + _hc0[25]*_hc1[1] + _hc1[9];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_hc1[10] + _hc0[1]*_t15 + _hc0[15]*_t11 + _hc0[15]*_t16;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc0[15]*_t12 + _hc0[15]*_t18 + _hc1[11]*_t1 + _t1*_t17;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc0[15]*_t19 + _hc0[15]*_t20 + _hc0[5]*_hc1[10] + _hc0[5]*_t15;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc0[15]*_t23 + _hc0[15]*_t24 + _hc0[5]*_t21 + _t17*_t3;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc0[15]*_t13 + _hc0[15]*_t25 + _hc1[11]*_t5 + _t17*_t5;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = 0;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = 0;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = 0;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = 0;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[15]*_hc1[10] + _hc0[15]*_t26 + _hc0[15]*_t29 + _hc0[25]*_hc1[6] + _hc1[12] + _t14*_t27;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc0[1]*_hc1[13] + _hc0[15]*_t21 + _hc0[15]*_t30 + _hc0[15]*_t32 + _hc0[25]*_t11 + _t16*_t27;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc0[15]*_t33 + _hc0[15]*_t35 + _hc0[15]*_t37 + _hc0[25]*_t19 + _hc0[5]*_hc1[13] + _t20*_t27;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[15]*_hc1[13] + _hc0[15]*_t38 + _hc0[15]*_t40 + _hc0[15]*_t44 + _hc0[25]*_hc1[10] + _hc0[25]*_t41 + _hc1[14] + _t26*_t27;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35]*_hc1[1] + _hc1[15];
  out[126] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[1]*_hc1[16] + _hc0[1]*_t45 + _hc0[36]*_hc1[1];
  out[127] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _hc1[17]*_t1 + _t1*_t48 + _t46*_t47;
  out[128] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts13 = _hc1[18]*_t2 + 0.3e1*_t1*_t50 + _t2*_t49;
  out[129] = d4f_dz_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[39]*_hc1[1] + _hc0[5]*_hc1[16] + _hc0[5]*_t45;
  out[130] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _hc0[1]*_t51 + _hc0[5]*_t46 + _hc0[5]*_t52 + _t3*_t48;
  out[131] = d3f_dz_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts0_dts12 = _hc0[5]*_t54 + _t1*_t53 + _t4*_t49 + _t50*_t55;
  out[132] = d4f_dz_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts02 = _hc1[17]*_t5 + _t48*_t5 + _t51*_t56;
  out[133] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dts02_dts1 = _hc0[1]*_t57 + _t49*_t6 + _t5*_t50 + _t53*_t55;
  out[134] = d4f_dz_dts02_dts1;
  const double d4f_dz_dts03 = _hc1[18]*_t7 + _t49*_t7 + 0.3e1*_t5*_t53;
  out[135] = d4f_dz_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[136] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = 0;
  out[137] = d3f_dz_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts12 = 0;
  out[138] = d4f_dz_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts0 = 0;
  out[139] = d3f_dz_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs1_dts0_dts1 = 0;
  out[140] = d4f_dz_dxs1_dts0_dts1;
  const double d4f_dz_dxs1_dts02 = 0;
  out[141] = d4f_dz_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[142] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs12_dts1 = 0;
  out[143] = d4f_dz_dxs12_dts1;
  const double d4f_dz_dxs12_dts0 = 0;
  out[144] = d4f_dz_dxs12_dts0;
  const double d4f_dz_dxs13 = 0;
  out[145] = d4f_dz_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[146] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = 0;
  out[147] = d3f_dz_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts12 = 0;
  out[148] = d4f_dz_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts0 = 0;
  out[149] = d3f_dz_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dts0_dts1 = 0;
  out[150] = d4f_dz_dxs0_dts0_dts1;
  const double d4f_dz_dxs0_dts02 = 0;
  out[151] = d4f_dz_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[152] = d3f_dz_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs0_dxs1_dts1 = 0;
  out[153] = d4f_dz_dxs0_dxs1_dts1;
  const double d4f_dz_dxs0_dxs1_dts0 = 0;
  out[154] = d4f_dz_dxs0_dxs1_dts0;
  const double d4f_dz_dxs0_dxs12 = 0;
  out[155] = d4f_dz_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs02 = 0;
  out[156] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxs02_dts1 = 0;
  out[157] = d4f_dz_dxs02_dts1;
  const double d4f_dz_dxs02_dts0 = 0;
  out[158] = d4f_dz_dxs02_dts0;
  const double d4f_dz_dxs02_dxs1 = 0;
  out[159] = d4f_dz_dxs02_dxs1;
  const double d4f_dz_dxs03 = 0;
  out[160] = d4f_dz_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[15]*_hc1[16] + _hc0[35]*_t14 + _hc0[45]*_hc1[1] + _hc1[19];
  out[161] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[1]*_hc1[20] + _hc0[1]*_t58 + _hc0[1]*_t59 + _hc0[35]*_t16 + _hc0[36]*_t14;
  out[162] = d3f_dz_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts12 = _hc0[35]*_t18 + _hc0[36]*_t62 + _hc1[21]*_t1 + _t1*_t60 + _t1*_t61;
  out[163] = d4f_dz_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts0 = _hc0[35]*_t20 + _hc0[39]*_t14 + _hc0[5]*_hc1[20] + _hc0[5]*_t58 + _hc0[5]*_t59;
  out[164] = d3f_dz_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dts0_dts1 = _hc0[35]*_t24 + _hc0[36]*_t20 + _hc0[39]*_t16 + _hc0[5]*_t63 + _t3*_t60 + _t3*_t61;
  out[165] = d4f_dz_dxt_dts0_dts1;
  const double d4f_dz_dxt_dts02 = _hc0[35]*_t25 + _hc0[39]*_t64 + _hc1[21]*_t5 + _t5*_t60 + _t5*_t61;
  out[166] = d4f_dz_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[167] = d3f_dz_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs1_dts1 = 0;
  out[168] = d4f_dz_dxt_dxs1_dts1;
  const double d4f_dz_dxt_dxs1_dts0 = 0;
  out[169] = d4f_dz_dxt_dxs1_dts0;
  const double d4f_dz_dxt_dxs12 = 0;
  out[170] = d4f_dz_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs0 = 0;
  out[171] = d3f_dz_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt_dxs0_dts1 = 0;
  out[172] = d4f_dz_dxt_dxs0_dts1;
  const double d4f_dz_dxt_dxs0_dts0 = 0;
  out[173] = d4f_dz_dxt_dxs0_dts0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_dz_dxt_dxs0_dxs1;
  const double d4f_dz_dxt_dxs02 = 0;
  out[175] = d4f_dz_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = _hc0[15]*_hc1[20] + _hc0[15]*_t65 + _hc0[25]*_hc1[16] + _hc0[35]*_t29 + _hc0[51]*_hc1[1] + _hc1[22] + _t14*_t66;
  out[176] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz_dxt2_dts1 = _hc0[1]*_hc1[23] + _hc0[1]*_t67 + _hc0[1]*_t68 + _hc0[15]*_t63 + _hc0[15]*_t69 + _hc0[35]*_t32 + _hc0[36]*_t29 + _hc0[45]*_t62;
  out[177] = d4f_dz_dxt2_dts1;
  const double d4f_dz_dxt2_dts0 = _hc0[15]*_t70 + _hc0[15]*_t71 + _hc0[35]*_t37 + _hc0[39]*_t29 + _hc0[45]*_t64 + _hc0[5]*_hc1[23] + _hc0[5]*_t67 + _hc0[5]*_t68;
  out[178] = d4f_dz_dxt2_dts0;
  const double d4f_dz_dxt2_dxs1 = 0;
  out[179] = d4f_dz_dxt2_dxs1;
  const double d4f_dz_dxt2_dxs0 = 0;
  out[180] = d4f_dz_dxt2_dxs0;
  const double d4f_dz_dxt3 = _hc0[15]*_hc1[23] + _hc0[15]*_t72 + _hc0[15]*_t74 + _hc0[25]*_hc1[20] + _hc0[35]*_t44 + _hc0[45]*_t41 + 0.3e1*_hc0[51]*_t14 + _hc1[24] + _t27*_t65;
  out[181] = d4f_dz_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[35]*_hc1[16] + _hc0[35]*_t75 + _hc0[55]*_hc1[1] + _hc1[25];
  out[182] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[1]*_hc1[26] + _hc0[1]*_t76 + _hc0[35]*_t52 + _hc0[35]*_t77 + _hc0[36]*_hc1[16] + _hc0[36]*_t75 + _hc0[56]*_hc1[1];
  out[183] = d3f_dz2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts12 = _hc0[35]*_t54 + _hc0[35]*(_t1*_t49 + _t47*_t50 + _t54) + 0.2e1*_hc0[36]*_t52 + _hc0[36]*_t80 + _hc1[27]*_t1 + _t1*_t79 + _t47*_t78;
  out[184] = d4f_dz2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts0 = _hc0[35]*_t81 + _hc0[35]*_t82 + _hc0[39]*_hc1[16] + _hc0[39]*_t75 + _hc0[5]*_hc1[26] + _hc0[5]*_t76 + _hc0[58]*_hc1[1];
  out[185] = d3f_dz2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dts0_dts1 = _hc0[1]*_t84 + _hc0[35]*_t86 + _hc0[35]*(_hc0[1]*_t53 + _hc0[5]*_t50 + _t3*_t49 + _t86) + _hc0[36]*_t81 + _hc0[36]*_t82 + _hc0[39]*_t52 + _hc0[39]*_t77 + _hc0[5]*_t78 + _hc0[5]*_t83 + _t3*_t79;
  out[186] = d4f_dz2_dts0_dts1;
  const double d4f_dz2_dts02 = _hc0[35]*_t57 + _hc0[35]*(_t49*_t5 + _t53*_t56 + _t57) + 0.2e1*_hc0[39]*_t81 + _hc0[39]*_t87 + _hc1[27]*_t5 + _t5*_t79 + _t56*_t84;
  out[187] = d4f_dz2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[188] = d3f_dz2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs1_dts1 = 0;
  out[189] = d4f_dz2_dxs1_dts1;
  const double d4f_dz2_dxs1_dts0 = 0;
  out[190] = d4f_dz2_dxs1_dts0;
  const double d4f_dz2_dxs12 = 0;
  out[191] = d4f_dz2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs0 = 0;
  out[192] = d3f_dz2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxs0_dts1 = 0;
  out[193] = d4f_dz2_dxs0_dts1;
  const double d4f_dz2_dxs0_dts0 = 0;
  out[194] = d4f_dz2_dxs0_dts0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  out[195] = d4f_dz2_dxs0_dxs1;
  const double d4f_dz2_dxs02 = 0;
  out[196] = d4f_dz2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _hc0[15]*_hc1[26] + _hc0[35]*_t65 + _hc0[35]*_t88 + _hc0[45]*_hc1[16] + _hc0[45]*_t75 + _hc0[55]*_t14 + _hc0[61]*_hc1[1] + _hc1[28];
  out[197] = d3f_dz2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz2_dxt_dts1 = _hc0[1]*_hc1[29] + _hc0[1]*_t89 + _hc0[1]*_t90 + _hc0[35]*_t69 + _hc0[35]*(_hc0[1]*_t61 + _hc0[35]*_t31 + _hc0[36]*_t28 + _t69) + _hc0[36]*_t65 + _hc0[36]*_t88 + _hc0[45]*_t52 + _hc0[45]*_t77 + _hc0[55]*_t16 + _hc0[56]*_t14;
  out[198] = d4f_dz2_dxt_dts1;
  const double d4f_dz2_dxt_dts0 = _hc0[35]*_t71 + _hc0[35]*(_hc0[35]*_t36 + _hc0[39]*_t28 + _hc0[5]*_t61 + _t71) + _hc0[39]*_t65 + _hc0[39]*_t88 + _hc0[45]*_t81 + _hc0[45]*_t82 + _hc0[5]*_hc1[29] + _hc0[5]*_t89 + _hc0[5]*_t90 + _hc0[55]*_t20 + _hc0[58]*_t14;
  out[199] = d4f_dz2_dxt_dts0;
  const double d4f_dz2_dxt_dxs1 = 0;
  out[200] = d4f_dz2_dxt_dxs1;
  const double d4f_dz2_dxt_dxs0 = 0;
  out[201] = d4f_dz2_dxt_dxs0;
  const double d4f_dz2_dxt2 = _hc0[15]*_hc1[29] + _hc0[15]*_t91 + _hc0[25]*_hc1[26] + _hc0[35]*_t74 + _hc0[35]*(_hc0[35]*_t43 + _t28*_t66 + _t68 + _t74) + _hc0[51]*_hc1[16] + _hc0[51]*_t75 + _hc0[55]*_t29 + _hc0[64]*_hc1[1] + _hc1[30] + _t14*_t92 + _t65*_t66 + _t66*_t88;
  out[202] = d4f_dz2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = _hc0[35]*_hc1[26] + _hc0[35]*_t93 + _hc0[35]*_t96 + _hc0[55]*_hc1[16] + _hc0[55]*_t94 + _hc0[65]*_hc1[1] + _hc1[31];
  out[203] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz3_dts1 = _hc0[1]*_hc1[32] + _hc0[1]*_t97 + _hc0[35]*_t83 + _hc0[35]*_t98 + _hc0[35]*(_hc0[1]*_t79 + _hc0[35]*(_hc0[1]*_t49 + _t50 + _t85) + _hc0[36]*_t95 + _t78 + _t98) + _hc0[36]*_hc1[26] + _hc0[36]*_t93 + _hc0[36]*_t96 + _hc0[55]*_t52 + _hc0[55]*_t80 + _hc0[56]*_hc1[16] + _hc0[56]*_t94 + _hc0[66]*_hc1[1];
  out[204] = d4f_dz3_dts1;
  const double d4f_dz3_dts0 = _hc0[35]*_t101 + _hc0[35]*_t99 + _hc0[35]*(_hc0[35]*(_hc0[5]*_t49 + _t100 + _t53) + _hc0[39]*_t95 + _hc0[5]*_t79 + _t101 + _t84) + _hc0[39]*_hc1[26] + _hc0[39]*_t93 + _hc0[39]*_t96 + _hc0[5]*_hc1[32] + _hc0[5]*_t97 + _hc0[55]*_t81 + _hc0[55]*_t87 + _hc0[58]*_hc1[16] + _hc0[58]*_t94 + _hc0[67]*_hc1[1];
  out[205] = d4f_dz3_dts0;
  const double d4f_dz3_dxs1 = 0;
  out[206] = d4f_dz3_dxs1;
  const double d4f_dz3_dxs0 = 0;
  out[207] = d4f_dz3_dxs0;
  const double d4f_dz3_dxt = _hc0[15]*_hc1[32] + _hc0[35]*_t102 + _hc0[35]*_t91 + _hc0[35]*(_hc0[35]*(_hc0[35]*_t42 + _t61 + _t73) + _hc0[45]*_t95 + _hc0[55]*_t28 + _t102 + _t90) + _hc0[45]*_hc1[26] + _hc0[45]*_t93 + _hc0[45]*_t96 + _hc0[55]*_t65 + _hc0[61]*_hc1[16] + _hc0[65]*_t14 + _hc0[68]*_hc1[1] + _hc1[33] + _t103*_t88 + _t75*_t92;
  out[208] = d4f_dz3_dxt;
  const double d4f_dz4 = _hc0[35]*_hc1[32] + _hc0[35]*_t104 + _hc0[35]*_t106 + _hc0[35]*(_hc0[35]*(_hc0[35]*(_hc1[18] + _t49) + _t105 + _t79) + _t103*_t95 + _t106 + _t97) + _hc0[55]*_hc1[26] + 0.3e1*_hc0[55]*_t96 + _hc0[65]*_hc1[16] + 0.3e1*_hc0[65]*_t75 + _hc0[69]*_hc1[1] + _hc1[34] + _t103*_t93;
  out[209] = d4f_dz4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[35];
  out[210] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_hc1[36];
  out[211] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[37]*_t1;
  out[212] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc1[38]*_t2;
  out[213] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_hc1[36];
  out[214] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[37]*_t3;
  out[215] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc1[38]*_t4;
  out[216] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc1[37]*_t5;
  out[217] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc1[38]*_t6;
  out[218] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc1[38]*_t7;
  out[219] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[220] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = 0;
  out[221] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = 0;
  out[222] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[223] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[224] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[225] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[226] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = 0;
  out[227] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[228] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = 0;
  out[229] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[230] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[231] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[232] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = 0;
  out[233] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[234] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = 0;
  out[235] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[236] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[237] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[238] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[239] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[240] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[241] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = 0;
  out[242] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[243] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[244] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_hc1[36] + _hc1[39];
  out[245] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[1]*_hc1[40] + _hc0[1]*_t107;
  out[246] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc1[41]*_t1 + _t1*_t108;
  out[247] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc0[5]*_hc1[40] + _hc0[5]*_t107;
  out[248] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc0[5]*_t109 + _t108*_t3;
  out[249] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc1[41]*_t5 + _t108*_t5;
  out[250] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[251] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = 0;
  out[252] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = 0;
  out[253] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[254] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[255] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = 0;
  out[256] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = 0;
  out[257] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[258] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[259] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[15]*_hc1[40] + _hc0[15]*_t110 + _hc0[25]*_hc1[36] + _hc1[42];
  out[260] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc0[1]*_hc1[43] + _hc0[1]*_t111 + _hc0[15]*_t109 + _hc0[15]*_t112;
  out[261] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc0[15]*_t113 + _hc0[15]*_t114 + _hc0[5]*_hc1[43] + _hc0[5]*_t111;
  out[262] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[263] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[264] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[15]*_hc1[43] + _hc0[15]*_t115 + _hc0[15]*_t117 + _hc0[25]*_hc1[40] + _hc1[44] + _t110*_t27;
  out[265] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[35]*_hc1[36] + _hc1[45];
  out[266] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _hc0[1]*_hc1[46] + _hc0[1]*_t118 + _hc0[36]*_hc1[36];
  out[267] = d3f_drs_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts12 = _hc1[47]*_t1 + _t1*_t120 + _t119*_t47;
  out[268] = d4f_drs_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts0 = _hc0[39]*_hc1[36] + _hc0[5]*_hc1[46] + _hc0[5]*_t118;
  out[269] = d3f_drs_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dts0_dts1 = _hc0[1]*_t121 + _hc0[5]*_t119 + _hc0[5]*_t122 + _t120*_t3;
  out[270] = d4f_drs_dz_dts0_dts1;
  const double d4f_drs_dz_dts02 = _hc1[47]*_t5 + _t120*_t5 + _t121*_t56;
  out[271] = d4f_drs_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[272] = d3f_drs_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs1_dts1 = 0;
  out[273] = d4f_drs_dz_dxs1_dts1;
  const double d4f_drs_dz_dxs1_dts0 = 0;
  out[274] = d4f_drs_dz_dxs1_dts0;
  const double d4f_drs_dz_dxs12 = 0;
  out[275] = d4f_drs_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs0 = 0;
  out[276] = d3f_drs_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxs0_dts1 = 0;
  out[277] = d4f_drs_dz_dxs0_dts1;
  const double d4f_drs_dz_dxs0_dts0 = 0;
  out[278] = d4f_drs_dz_dxs0_dts0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  out[279] = d4f_drs_dz_dxs0_dxs1;
  const double d4f_drs_dz_dxs02 = 0;
  out[280] = d4f_drs_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = _hc0[15]*_hc1[46] + _hc0[35]*_t110 + _hc0[45]*_hc1[36] + _hc1[48];
  out[281] = d3f_drs_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz_dxt_dts1 = _hc0[1]*_hc1[49] + _hc0[1]*_t123 + _hc0[1]*_t124 + _hc0[35]*_t112 + _hc0[36]*_t110;
  out[282] = d4f_drs_dz_dxt_dts1;
  const double d4f_drs_dz_dxt_dts0 = _hc0[35]*_t114 + _hc0[39]*_t110 + _hc0[5]*_hc1[49] + _hc0[5]*_t123 + _hc0[5]*_t124;
  out[283] = d4f_drs_dz_dxt_dts0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  out[284] = d4f_drs_dz_dxt_dxs1;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  out[285] = d4f_drs_dz_dxt_dxs0;
  const double d4f_drs_dz_dxt2 = _hc0[15]*_hc1[49] + _hc0[15]*_t125 + _hc0[25]*_hc1[46] + _hc0[35]*_t117 + _hc0[51]*_hc1[36] + _hc1[50] + _t110*_t66;
  out[286] = d4f_drs_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz2 = _hc0[35]*_hc1[46] + _hc0[35]*_t126 + _hc0[55]*_hc1[36] + _hc1[51];
  out[287] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dz2_dts1 = _hc0[1]*_hc1[52] + _hc0[1]*_t127 + _hc0[35]*_t122 + _hc0[35]*(_hc0[1]*_t120 + _t119 + _t122) + _hc0[36]*_hc1[46] + _hc0[36]*_t126 + _hc0[56]*_hc1[36];
  out[288] = d4f_drs_dz2_dts1;
  const double d4f_drs_dz2_dts0 = _hc0[35]*_t128 + _hc0[35]*(_hc0[5]*_t120 + _t121 + _t128) + _hc0[39]*_hc1[46] + _hc0[39]*_t126 + _hc0[5]*_hc1[52] + _hc0[5]*_t127 + _hc0[58]*_hc1[36];
  out[289] = d4f_drs_dz2_dts0;
  const double d4f_drs_dz2_dxs1 = 0;
  out[290] = d4f_drs_dz2_dxs1;
  const double d4f_drs_dz2_dxs0 = 0;
  out[291] = d4f_drs_dz2_dxs0;
  const double d4f_drs_dz2_dxt = _hc0[15]*_hc1[52] + _hc0[35]*_t125 + _hc0[35]*(_hc0[35]*_t116 + _t124 + _t125) + _hc0[45]*_hc1[46] + _hc0[45]*_t126 + _hc0[55]*_t110 + _hc0[61]*_hc1[36] + _hc1[53];
  out[292] = d4f_drs_dz2_dxt;
  const double d4f_drs_dz3 = _hc0[35]*_hc1[52] + _hc0[35]*_t129 + _hc0[35]*(_hc0[35]*(_hc1[47] + _t120) + _t127 + _t129) + _hc0[55]*_hc1[46] + _hc0[65]*_hc1[36] + _hc1[54] + _t103*_t126;
  out[293] = d4f_drs_dz3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[55];
  out[294] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_hc1[56];
  out[295] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc1[57]*_t1;
  out[296] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_hc1[56];
  out[297] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc1[57]*_t3;
  out[298] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc1[57]*_t5;
  out[299] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[300] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = 0;
  out[301] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[302] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = 0;
  out[303] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[304] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[305] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = 0;
  out[306] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[307] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[308] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_hc1[56] + _hc1[58];
  out[309] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc0[1]*_hc1[59] + _hc0[1]*_t130;
  out[310] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc0[5]*_hc1[59] + _hc0[5]*_t130;
  out[311] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[312] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[313] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_hc1[59] + _hc0[15]*_t131 + _hc0[25]*_hc1[56] + _hc1[60];
  out[314] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dz = _hc0[35]*_hc1[56] + _hc1[61];
  out[315] = d3f_drs2_dz;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dz_dts1 = _hc0[1]*_hc1[62] + _hc0[1]*_t132 + _hc0[36]*_hc1[56];
  out[316] = d4f_drs2_dz_dts1;
  const double d4f_drs2_dz_dts0 = _hc0[39]*_hc1[56] + _hc0[5]*_hc1[62] + _hc0[5]*_t132;
  out[317] = d4f_drs2_dz_dts0;
  const double d4f_drs2_dz_dxs1 = 0;
  out[318] = d4f_drs2_dz_dxs1;
  const double d4f_drs2_dz_dxs0 = 0;
  out[319] = d4f_drs2_dz_dxs0;
  const double d4f_drs2_dz_dxt = _hc0[15]*_hc1[62] + _hc0[35]*_t131 + _hc0[45]*_hc1[56] + _hc1[63];
  out[320] = d4f_drs2_dz_dxt;
  const double d4f_drs2_dz2 = _hc0[35]*_hc1[62] + _hc0[35]*(_hc1[62] + _t132) + _hc0[55]*_hc1[56] + _hc1[64];
  out[321] = d4f_drs2_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[65];
  out[322] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_hc1[66];
  out[323] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_hc1[66];
  out[324] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = 0;
  out[325] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[326] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[15]*_hc1[66] + _hc1[67];
  out[327] = d4f_drs3_dxt;
  const double d4f_drs3_dz = _hc0[35]*_hc1[66] + _hc1[68];
  out[328] = d4f_drs3_dz;
  const double d4f_drs4 = _hc1[69];
  out[329] = d4f_drs4;
#endif
}

static inline void mgga_alpha_total_z0(const xc_func_type *p, double xt, double ts0, double ts1, double *out) {

  const double _t1 = M_CBRT3;
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = (0.1e1 / 0.4e1)*M_CBRT2;
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.5e1 / 0.18e2)*_t2;
  const double _t5 = POW_1_3(0.6e1)*_t4;
  const double _t6 = _t1*_t4;
#endif

  const double f = (0.10e2 / 0.9e1)*_t1*_t2*(_t3*ts0 + _t3*ts1 - 0.1e1 / 0.8e1*(xt * xt));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t5;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = 0;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = 0;
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t5;
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = 0;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = 0;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = 0;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = 0;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = 0;
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t6*xt;
  out[15] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = 0;
  out[16] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[17] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = 0;
  out[18] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = 0;
  out[19] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[20] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = 0;
  out[21] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = 0;
  out[22] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = 0;
  out[23] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = 0;
  out[24] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = -_t6;
  out[25] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = 0;
  out[26] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = 0;
  out[27] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = 0;
  out[28] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = 0;
  out[29] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = 0;
  out[30] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = 0;
  out[31] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = 0;
  out[32] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = 0;
  out[33] = d4f_dxt3_dts0;
  const double d4f_dxt4 = 0;
  out[34] = d4f_dxt4;
#endif
}

static inline void lak_e0_z0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[15];
  lak_H0(p, rs, s, _hc0);
  double _hc1[5];
  lak_eclda0(p, rs, _hc1);

  const double f = _hc0[0] + _hc1[0];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[5] + _hc1[1];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[6];
  out[6] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[7];
  out[7] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_ds3 = _hc0[8];
  out[8] = d4f_drs_ds3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9] + _hc1[2];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[10];
  out[10] = d3f_drs2_ds;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_ds2 = _hc0[11];
  out[11] = d4f_drs2_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[12] + _hc1[3];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_ds = _hc0[13];
  out[13] = d4f_drs3_ds;
  const double d4f_drs4 = _hc0[14] + _hc1[4];
  out[14] = d4f_drs4;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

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

static inline void lak_w1_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  const double _t1 = 0.1e1 - M_LN2;
  const double _t2 = (M_PI * M_PI)/_t1;
  const double _t3 = xc_expm1(-_hc0[0]*_t2);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = _t2*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = ((_hc0[1]) * (_hc0[1]))*_t4;
  const double _t7 = (M_PI * M_PI * M_PI * M_PI);
  const double _t8 = (0.1e1 / (_t1 * _t1));
  const double _t9 = _t7*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t10 = pow(M_PI, 0.6e1)/(_t1 * _t1 * _t1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t11 = _t4*_t9;
#endif

  const double f = _t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t5 + _t6*_t9;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t10*_t4 + 0.3e1*_hc0[1]*_hc0[2]*_t4*_t7*_t8 - _hc0[3]*_t5;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = pow(M_PI, 0.8e1)*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t4/(_t1 * _t1 * _t1 * _t1) + 0.4e1*_hc0[1]*_hc0[3]*_t11 + 0.3e1*((_hc0[2]) * (_hc0[2]))*_t11 - 0.6e1*_hc0[2]*_t10*_t6 - _hc0[4]*_t5;
  out[4] = d4f_drs4;
#endif
}

static inline void lak_A_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[5];
  lak_w1_z0(p, rs, _hc0);
  double _hc1[5];
  lak_beta_t(p, rs, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t7 = _hc1[0]*_t4;
  const double _t8 = _t6*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t9 = _hc1[1]*_t4;
  const double _t10 = _hc0[1]*_t6;
  const double _t11 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t12 = ((_hc0[1]) * (_hc0[1]));
  const double _t13 = _t11*_t12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t14 = _hc1[2]*_t4;
  const double _t15 = _hc0[2]*_t6;
  const double _t16 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t17 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t16;
  const double _t18 = 0.6e1*_t7;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = 0.24e2*_t9;
#endif

  const double f = _hc1[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[1]*_t8 + _hc1[1]*_t5;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[2]*_t8 + _hc1[2]*_t5 - 0.2e1*_t10*_t9 + 0.2e1*_t13*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_t11*_t2*_t3 - _hc0[3]*_t8 + 0.6e1*_hc1[1]*_t11*_t12*_t2*_t3 + _hc1[3]*_t1*_t2*_t3 - 0.3e1*_t10*_t14 - 0.3e1*_t15*_t9 - _t17*_t18;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs4 = _hc0[1]*_hc0[2]*_t11*_t19 + 0.8e1*_hc0[1]*_hc0[3]*_t11*_t7 + ((_hc0[2]) * (_hc0[2]))*_t11*_t18 - 0.36e2*_hc0[2]*_t12*_t16*_t7 - 0.4e1*_hc0[3]*_t6*_t9 - _hc0[4]*_t8 - 0.4e1*_hc1[3]*_t10*_t4 + _hc1[4]*_t5 + 0.12e2*_t13*_t14 - 0.6e1*_t14*_t15 - _t17*_t19 + 0.24e2*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t7/pow(_hc0[0], 0.5e1);
  out[4] = d4f_drs4;
#endif
}

static inline void lak_g3p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.10e2*(t * t);
  const double _t2 = _hc0[0]*_t1 + 0.1e1;
  const double _t3 = -XC_EPSILON + _t2 > 0;
  const double _t4 = my_piecewise3(_t3, _t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.20e2*_hc0[0];
  const double _t6 = my_piecewise3(_t3, _t5*t, 0);
  const double _t7 = (0.1e1 / (_t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, _t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = (0.1e1 / (_t4 * _t4 * _t4));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t13 = 0.6e1*_t12;
  const double _t14 = 0.6e1*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = 0.24e2/pow(_t4, 0.5e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, _hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.20e2*_hc0[1];
  const double _t20 = my_piecewise3(_t3, _t19*t, 0);
  const double _t21 = 0.2e1*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, _t19, 0);
  const double _t24 = 0.4e1*_t10;
  const double _t25 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = 0.18e2*_t20;
  const double _t27 = _t12*_t18*_t6;
  const double _t28 = 0.18e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise3(_t3, _hc0[2]*_t1, 0);
  const double _t30 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.20e2*_hc0[2];
  const double _t32 = my_piecewise3(_t3, _t31*t, 0);
  const double _t33 = _t13*_t30;
  const double _t34 = my_piecewise3(_t3, _hc0[3]*_t1, 0);
  const double _t35 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t12*_t30;
#endif

  const double f = (0.1e1 / (_t4));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.36e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t18*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t18*_t25 + _t20*_t24*_t6 + _t22*_t8 - _t23*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t11*_t16*_t18 + _t14*_t23*_t6 + _t15*_t20 - _t17*_t26 - _t28*_t8;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t30 - _t29*_t7;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t10*_t18*_t20 + 0.2e1*_t10*_t29*_t6 - _t32*_t7 - _t33*_t6;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t16*_t30*_t9 + _t18*_t23*_t24 + (_t20 * _t20)*_t24 - 0.24e2*_t20*_t27 + _t21*_t29*_t8 + _t24*_t32*_t6 - _t25*_t29 - _t33*_t8 - _t7*my_piecewise3(_t3, _t31, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t10*_t18*_t29 - _t13*_t35 - _t34*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t14*_t18*_t32 + _t14*_t20*_t29 + _t16*_t35*_t6 + _t21*_t34*_t6 - _t26*_t36 - _t28*_t29 - _t7*my_piecewise3(_t3, 0.20e2*_hc0[3]*t, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_t10*_t18*_t34 + _t14*(_t29 * _t29) + _t16*(_t18 * _t18 * _t18 * _t18) - 0.36e2*_t29*_t36 - _t7*my_piecewise3(_t3, _hc0[4]*_t1, 0);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_one_minus_g1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = 0.4e1*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t3 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t6*_t7;
  const double _t9 = 0.2e1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = ((_hc0[0]) * (_hc0[0]));
  const double _t11 = _t7/(_t5 * _t5);
  const double _t12 = _t10*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = 0.60e2*_t12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (t * t * t);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t16 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t17 = _t16*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (t * t * t * t);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t19 = _t7/(_t5 * _t5 * _t5 * _t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _t1*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = _hc0[1]*_t11;
  const double _t22 = _hc0[0]*_t21;
  const double _t23 = 0.10e2*_t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.50e2*_t2;
  const double _t25 = pow(t, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = ((_hc0[1]) * (_hc0[1]));
  const double _t27 = _t11*_t26;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = _hc0[2]*_t11;
  const double _t29 = _hc0[0]*_t23;
  const double _t30 = pow(t, 0.6e1);
  const double _t31 = _t11*_t18;
  const double _t32 = 0.15e2*_t31;
  const double _t33 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[0]*_t9*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_hc0[0]*_t6*_t7 - 0.20e2*_t1*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*t + 0.360e3*_t14*_t15*_t17;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -0.9360e4*((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t18*_t19 + 0.2160e4*_t1*_t15*_t16*_t7 - _t13;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_t20;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_t6*_t7*t - _t22*_t23;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.180e3*_hc0[1]*_t10*_t17*_t18 + _hc0[1]*_t9 - _t21*_t24;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.1620e4*_hc0[1]*_t10*_t14*_t16*_t7 - 0.4680e4*_hc0[1]*_t15*_t19*_t25 - 0.120e3*_t22*t;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2]*_t1*_t6*_t7 - 0.5e1*_t18*_t27;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.90e2*_hc0[0]*_t17*_t25*_t26 + _hc0[2]*_t9*t - 0.20e2*_t14*_t27 - _t28*_t29;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.810e3*_hc0[0]*_t16*_t18*_t26*_t7 + 0.180e3*_hc0[2]*_t10*_t16*_t18*_t7 + 0.2e1*_hc0[2]*_t6*_t7 - 0.60e2*_t1*_t27 - 0.2340e4*_t10*_t19*_t26*_t30 - _t24*_t28;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[1]*_hc0[2]*_t32 + _hc0[3]*_t20 + 0.45e2*_t17*_t30*_t33;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.270e3*_hc0[0]*_hc0[1]*_hc0[2]*_t16*_t25*_t7 - 0.1170e4*_hc0[0]*_t19*_t33*pow(t, 0.7e1) - 0.60e2*_hc0[2]*_t14*_t21 - _hc0[3]*_t11*_t29 + 0.2e1*_hc0[3]*_t6*_t7*t + 0.270e3*_t16*_t25*_t33*_t7;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.585e3*((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t19*pow(t, 0.8e1) - 0.20e2*_hc0[1]*_hc0[3]*_t31 - ((_hc0[2]) * (_hc0[2]))*_t32 + 0.270e3*_hc0[2]*_t16*_t26*_t30*_t7 + _hc0[4]*_t1*_t6*_t7;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_one_minus_g2_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = (t * t * t * t);
  const double _t3 = _t1*_t2;
  const double _t4 = _t3 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (t * t * t);
  const double _t7 = pow(t, 0.7e1);
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (t * t);
  const double _t12 = _t1*_t5;
  const double _t13 = pow(t, 0.6e1);
  const double _t14 = pow(t, 0.10e2);
  const double _t15 = pow(_hc0[0], 0.6e1);
  const double _t16 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t17 = _t15*_t16;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = pow(t, 0.5e1);
  const double _t19 = pow(t, 0.9e1);
  const double _t20 = pow(t, 0.13e2);
  const double _t21 = pow(_hc0[0], 0.8e1);
  const double _t22 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t23 = _t21*_t22;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = pow(t, 0.8e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = pow(t, 0.12e2);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(t, 0.16e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = pow(_t4, -0.5e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t29 = _hc0[1]*_t28;
  const double _t30 = _t24*_t9;
  const double _t31 = 0.2e1*_t30;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.8e1*_t6;
  const double _t33 = _hc0[0]*_t5;
  const double _t34 = _hc0[1]*_t33;
  const double _t35 = _t29*_t9;
  const double _t36 = 0.24e2*_t7;
  const double _t37 = pow(_hc0[0], 0.5e1);
  const double _t38 = _hc0[1]*_t37;
  const double _t39 = _t16*pow(t, 0.11e2);
  const double _t40 = 0.16e2*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.200e3*_t13;
  const double _t42 = pow(_hc0[0], 0.7e1);
  const double _t43 = _hc0[1]*_t42;
  const double _t44 = _t22*pow(t, 0.14e2);
  const double _t45 = 0.192e3*_t44;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = 0.2e1*_t2;
  const double _t47 = _hc0[2]*_t33;
  const double _t48 = ((_hc0[1]) * (_hc0[1]));
  const double _t49 = _t48*_t5;
  const double _t50 = _hc0[2]*_t28;
  const double _t51 = _t1*_t48;
  const double _t52 = _t48*_t8;
  const double _t53 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _t50*_t9;
  const double _t55 = _hc0[2]*_t37;
  const double _t56 = _t51*_t9;
  const double _t57 = _t15*_t48;
  const double _t58 = _t22*pow(t, 0.15e2);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = 0.24e2*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = 0.24e2*_t30;
  const double _t61 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t62 = _hc0[0]*_t61;
  const double _t63 = _hc0[3]*_t28;
  const double _t64 = _hc0[1]*_hc0[2];
  const double _t65 = _t1*_t30;
  const double _t66 = 0.30e2*_t65;
  const double _t67 = _t37*_t61;
  const double _t68 = _t22*_t26;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = _t7*_t9;
  const double _t70 = _t2*_t5;
  const double _t71 = _hc0[1]*_hc0[3];
  const double _t72 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t73 = ((_hc0[2]) * (_hc0[2]));
  const double _t74 = _t53*_t8;
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0.4e1*_t1*_t5*_t6 - 0.4e1*_t10*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.44e2*_t10*_t13 + 0.12e2*_t11*_t12 + 0.32e2*_t14*_t17;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0.24e2*_t1*_t5*t - 0.312e3*_t10*_t18 + 0.672e3*_t15*_t16*_t19 - 0.384e3*_t20*_t23;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = 0.6144e4*pow(_hc0[0], 0.10e2)*_t26*_t27 - 0.1656e4*_t10*_t2 + 0.24e2*_t12 + 0.8544e4*_t17*_t24 - 0.13056e5*_t23*_t25;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.2e1*_hc0[0]*_hc0[1]*_t2*_t5 - _t29*_t31;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _t32*_t34 - _t35*_t36 + _t38*_t40;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.24e2*_hc0[0]*_hc0[1]*_t11*_t5 + 0.368e3*_hc0[1]*_t14*_t16*_t37 - _t35*_t41 - _t43*_t45;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.3072e4*pow(_hc0[0], 0.9e1)*_hc0[1]*_t27*pow(t, 0.17e2) + 0.5280e4*_t16*_t19*_t38 - 0.1296e4*_t18*_t35 - 0.7104e4*_t20*_t22*_t43 + 0.48e2*_t34*t;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -0.10e2*_t30*_t51 - _t31*_t50 + _t46*_t47 + _t46*_t49 + 0.8e1*_t52*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t32*_t47 + _t32*_t49 - _t36*_t54 + 0.176e3*_t39*_t52 + _t40*_t55 - 0.88e2*_t56*_t7 - 0.96e2*_t57*_t58;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = -_hc0[2]*_t42*_t45 - 0.648e3*_t13*_t56 + 0.2640e4*_t14*_t16*_t52 + 0.368e3*_t14*_t16*_t55 + 0.1536e4*_t21*_t27*_t48*pow(t, 0.18e2) - _t41*_t54 - 0.3552e4*_t44*_t57 + _t47*_t59 + _t49*_t59;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.2e1*_hc0[0]*_hc0[3]*_t2*_t5 + 0.24e2*_hc0[1]*_hc0[2]*_t16*_t25*_t8 + 0.6e1*_hc0[1]*_hc0[2]*_t2*_t5 + 0.72e2*_t16*_t25*_t28*_t61 - _t31*_t63 - _t60*_t62 - _t64*_t66 - 0.48e2*_t67*_t68;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc0[3]*_t32*_t33 + _hc0[3]*_t37*_t40 - 0.264e3*_t1*_t64*_t69 - 0.288e3*_t15*_t58*_t64 + 0.768e3*_t27*_t42*_t61*pow(t, 0.19e2) + 0.1056e4*_t28*_t39*_t61 - _t36*_t63*_t9 + 0.528e3*_t39*_t64*_t8 + 0.24e2*_t5*_t6*_t64 - 0.1632e4*_t58*_t67 - 0.192e3*_t62*_t69;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = -0.144e3*_hc0[0]*_hc0[2]*_t30*_t48 - _hc0[4]*_t28*_t31 + _hc0[4]*_t33*_t46 + 0.312e3*_t1*_t53*_t72 + 0.384e3*_t15*_t27*_t72*pow(t, 0.20e2) + 0.432e3*_t48*_t50*_t53 - 0.288e3*_t48*_t55*_t68 - _t60*_t72 - 0.40e2*_t65*_t71 - _t66*_t73 - 0.672e3*_t68*_t72*_t8 + 0.8e1*_t70*_t71 + 0.6e1*_t70*_t73 + 0.32e2*_t71*_t74 + 0.24e2*_t73*_t74;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_H1p_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  lak_g3p_z0(p, rs, t, _hc0);
  double _hc1[15];
  lak_one_minus_g1p_z0(p, rs, t, _hc1);
  double _hc2[5];
  lak_w1_z0(p, rs, _hc2);
  double _hc3[15];
  lak_one_minus_g2_z0(p, rs, t, _hc3);
  const double _t1 = _hc1[0]*_hc2[0];
  const double _t2 = -XC_MIN + _hc0[0]*_t1 + _hc3[0]*_t1 + 0.1e1 > 0;
  const double _t3 = _hc0[0] + _hc3[0];
  const double _t4 = my_piecewise3(_t2, _t1*_t3 + 0.1e1, XC_MIN);
  const double _t5 = (0.1e1 / (M_PI * M_PI));
  const double _t6 = 0.1e1 - M_LN2;
  const double _t7 = _t5*_t6;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc0[1] + _hc3[1];
  const double _t9 = _hc2[0]*_t3;
  const double _t10 = my_piecewise3(_t2, _hc1[1]*_t9 + _t1*_t8, 0);
  const double _t11 = (0.1e1 / (_t4));
  const double _t12 = _t11*_t7;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (_t10 * _t10);
  const double _t14 = _t7/(_t4 * _t4);
  const double _t15 = _hc0[2] + _hc3[2];
  const double _t16 = _hc1[1]*_hc2[0];
  const double _t17 = 0.2e1*_t16;
  const double _t18 = my_piecewise3(_t2, _hc1[2]*_t9 + _t1*_t15 + _t17*_t8, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t19 = (_t10 * _t10 * _t10);
  const double _t20 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t21 = 0.2e1*_t20*_t7;
  const double _t22 = _hc0[3] + _hc3[3];
  const double _t23 = 0.3e1*_t16;
  const double _t24 = _hc2[0]*_t8;
  const double _t25 = 0.3e1*_hc1[2];
  const double _t26 = my_piecewise3(_t2, _hc1[3]*_t9 + _t1*_t22 + _t15*_t23 + _t24*_t25, 0);
  const double _t27 = 0.3e1*_t14;
  const double _t28 = _t10*_t27;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t29 = 0.6e1*_t7/(_t4 * _t4 * _t4 * _t4);
  const double _t30 = _hc2[0]*_t15;
  const double _t31 = _t10*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[5] + _hc3[5];
  const double _t33 = _hc1[0]*_hc2[1];
  const double _t34 = my_piecewise3(_t2, _hc1[5]*_t9 + _t1*_t32 + _t3*_t33, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc0[6] + _hc3[6];
  const double _t36 = _hc2[0]*_t32;
  const double _t37 = _hc2[1]*_t3;
  const double _t38 = _hc1[5]*_hc2[0];
  const double _t39 = my_piecewise3(_t2, _hc1[1]*_t36 + _hc1[1]*_t37 + _hc1[6]*_t9 + _t1*_t35 + _t33*_t8 + _t38*_t8, 0);
  const double _t40 = _t14*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _hc0[7] + _hc3[7];
  const double _t42 = _hc1[1]*_hc2[1];
  const double _t43 = 0.2e1*_t42;
  const double _t44 = 0.2e1*_hc1[6];
  const double _t45 = my_piecewise3(_t2, _hc1[2]*_t36 + _hc1[2]*_t37 + _hc1[7]*_t9 + _t1*_t41 + _t15*_t33 + _t15*_t38 + _t17*_t35 + _t24*_t44 + _t43*_t8, 0);
  const double _t46 = 0.2e1*_t14;
  const double _t47 = _t10*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _t27*_t39;
  const double _t49 = 0.3e1*_t42;
  const double _t50 = _hc2[0]*_t35;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = 0.3e1*_hc1[6];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (_t34 * _t34);
  const double _t54 = _hc0[9] + _hc3[9];
  const double _t55 = _hc1[0]*_hc2[2];
  const double _t56 = 0.2e1*_t33;
  const double _t57 = 0.2e1*_hc1[5];
  const double _t58 = my_piecewise3(_t2, _hc1[9]*_t9 + _t1*_t54 + _t3*_t55 + _t32*_t56 + _t36*_t57 + _t37*_t57, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t59 = _t14*_t58;
  const double _t60 = 0.2e1*_t40;
  const double _t61 = _hc0[10] + _hc3[10];
  const double _t62 = _hc2[0]*_t54;
  const double _t63 = _hc2[2]*_t3;
  const double _t64 = _hc1[9]*_hc2[0];
  const double _t65 = 0.2e1*_t38;
  const double _t66 = my_piecewise3(_t2, _hc1[1]*_t62 + _hc1[1]*_t63 + _hc1[10]*_t9 + _t1*_t61 + _t32*_t43 + _t35*_t56 + _t35*_t65 + _t36*_t44 + _t37*_t44 + _t51*_t57 + _t55*_t8 + _t64*_t8, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t67 = _hc1[1]*_hc2[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t68 = _hc2[1]*_t32;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t69 = 0.4e1*_hc1[6];
  const double _t70 = 0.2e1*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t71 = (_t34 * _t34 * _t34);
  const double _t72 = _hc0[12] + _hc3[12];
  const double _t73 = _hc1[0]*_hc2[3];
  const double _t74 = 0.3e1*_t54;
  const double _t75 = 0.3e1*_t55;
  const double _t76 = 0.6e1*_hc1[5];
  const double _t77 = 0.3e1*_hc1[5];
  const double _t78 = 0.3e1*_hc1[9];
  const double _t79 = my_piecewise3(_t2, _hc1[12]*_t9 + _t1*_t72 + _t3*_t73 + _t32*_t75 + _t33*_t74 + _t36*_t78 + _t37*_t78 + _t38*_t74 + _t63*_t77 + _t68*_t76, 0);
  const double _t80 = _t27*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _hc2[3]*_t3;
  const double _t82 = 0.3e1*_t61;
  const double _t83 = 0.3e1*_hc1[10];
  const double _t84 = 0.4e1*_t72;
  const double _t85 = 0.4e1*_hc1[12];
  const double _t86 = 0.12e2*_hc1[5];
  const double _t87 = 0.6e1*_hc1[9];
#endif

  const double f = _t7*log(_t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t10*_t12;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t18 - _t13*_t14;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t12*_t26 - _t18*_t28 + _t19*_t21;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -(_t10 * _t10 * _t10 * _t10)*_t29 + _t11*_t5*_t6*my_piecewise3(_t2, 0.6e1*_hc1[2]*_t30 + 0.4e1*_hc1[3]*_t24 + _hc1[4]*_t9 + _t1*(_hc0[4] + _hc3[4]) + 0.4e1*_t16*_t22, 0) + 0.12e2*_t13*_t18*_t20*_t5*_t6 - (_t18 * _t18)*_t27 - 0.4e1*_t26*_t31;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*_t34;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t10*_t40 + _t12*_t39;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t12*_t45 + _t13*_t21*_t34 - _t18*_t40 - _t39*_t47;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t10*_t18*_t20*_t34*_t5*_t6 + _t11*_t5*_t6*my_piecewise3(_t2, _hc1[3]*_t36 + _hc1[3]*_t37 + 0.3e1*_hc1[7]*_t24 + _hc1[8]*_t9 + _t1*(_hc0[8] + _hc3[8]) + _t15*_t49 + _t22*_t33 + _t22*_t38 + _t23*_t41 + _t25*_t50 + _t25*_t51 + _t30*_t52, 0) + 0.6e1*_t13*_t20*_t39*_t5*_t6 - _t18*_t48 - _t19*_t29*_t34 - _t26*_t40 - _t28*_t45;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t12*_t58 - _t14*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _t10*_t21*_t53 - _t10*_t59 + _t12*_t66 - _t39*_t60;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t10*_t20*_t34*_t39*_t5*_t6 + _t11*_t5*_t6*my_piecewise3(_t2, 0.2e1*_hc1[10]*_t24 + _hc1[11]*_t9 + _hc1[2]*_t62 + _hc1[2]*_t63 + 0.2e1*_hc1[2]*_t68 + _hc2[1]*_t15*_t57 + _t1*(_hc0[11] + _hc3[11]) + _t15*_t55 + _t15*_t64 + _t17*_t61 + 0.4e1*_t35*_t42 + _t36*_t70 + _t37*_t70 + _t41*_t56 + _t41*_t65 + _t50*_t69 + _t51*_t69 + 0.2e1*_t67*_t8, 0) + 0.2e1*_t13*_t20*_t5*_t58*_t6 - _t13*_t29*_t53 + 0.2e1*_t18*_t20*_t5*_t53*_t6 - _t18*_t59 - (_t39 * _t39)*_t46 - _t45*_t60 - _t47*_t66;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t12*_t79 + _t21*_t71 - _t58*_t80;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t10*_t20*_t34*_t5*_t58*_t6 - _t10*_t29*_t71 + _t11*_t5*_t6*my_piecewise3(_t2, _hc1[1]*_t81 + _hc1[12]*_t24 + _hc1[13]*_t9 + 0.6e1*_hc1[6]*_t68 + _hc2[1]*_t35*_t76 + _hc2[2]*_t77*_t8 + _t1*(_hc0[13] + _hc3[13]) + _t16*_t72 + 0.3e1*_t32*_t67 + _t33*_t82 + 0.3e1*_t35*_t64 + _t35*_t75 + _t36*_t83 + _t37*_t83 + _t38*_t82 + _t49*_t54 + _t51*_t78 + _t52*_t62 + _t52*_t63 + _t73*_t8, 0) + 0.6e1*_t20*_t39*_t5*_t53*_t6 - _t31*_t79 - _t48*_t58 - _t66*_t80;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t11*_t5*_t6*my_piecewise3(_t2, _hc1[0]*_hc2[4]*_t3 + _hc1[14]*_t9 + 0.4e1*_hc1[5]*_t81 + 0.12e2*_hc1[9]*_t68 + _hc2[1]*_t54*_t86 + _hc2[2]*_t32*_t86 + _t1*(_hc0[14] + _hc3[14]) + 0.4e1*_t32*_t73 + _t33*_t84 + _t36*_t85 + _t37*_t85 + _t38*_t84 + 0.6e1*_t54*_t55 + _t62*_t87 + _t63*_t87, 0) + 0.12e2*_t20*_t5*_t53*_t58*_t6 - _t27*(_t58 * _t58) - _t29*(_t34 * _t34 * _t34 * _t34) - 0.4e1*_t40*_t79;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_g3m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  double _hc1[5];
  lak_w1_z0(p, rs, _hc1);
  const double _t1 = (t * t);
  const double _t2 = _hc0[0]*_t1;
  const double _t3 = -1.0*XC_EPSILON - 1.0*_hc1[0]*_t2 - 2.8500000000000001*_t2 + 1.0 > 0;
  const double _t4 = _hc1[0] + 2.8500000000000001;
  const double _t5 = my_piecewise3(_t3, -_t2*_t4 + 0.1e1, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = 0.2e1*_hc0[0];
  const double _t7 = _t4*_t6;
  const double _t8 = my_piecewise3(_t3, -_t7*t, 0);
  const double _t9 = (0.1e1 / (_t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = my_piecewise3(_t3, -_t7, 0);
  const double _t11 = (_t8 * _t8);
  const double _t12 = (0.1e1 / (_t5 * _t5 * _t5));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t13 = (_t8 * _t8 * _t8);
  const double _t14 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t15 = 0.6e1*_t14;
  const double _t16 = 0.6e1*_t12;
  const double _t17 = _t10*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t18 = 0.24e2/pow(_t5, 0.5e1);
  const double _t19 = _t11*_t14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t20 = _hc0[1]*_t4;
  const double _t21 = my_piecewise3(_t3, -_hc1[1]*_t2 - _t1*_t20, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc1[1]*_t6;
  const double _t23 = 0.2e1*_t20;
  const double _t24 = my_piecewise3(_t3, -_t22*t - _t23*t, 0);
  const double _t25 = 0.2e1*_t12;
  const double _t26 = _t21*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = my_piecewise3(_t3, -_t22 - _t23, 0);
  const double _t28 = 0.4e1*_t12;
  const double _t29 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.18e2*_t24;
  const double _t31 = _t14*_t21*_t8;
  const double _t32 = 0.18e2*_t31;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t33 = (_t21 * _t21);
  const double _t34 = _hc0[1]*_hc1[1];
  const double _t35 = _hc0[2]*_t4;
  const double _t36 = my_piecewise3(_t3, -_hc1[2]*_t2 - 0.2e1*_t1*_t34 - _t1*_t35, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc1[2]*_t6;
  const double _t38 = 0.4e1*_t34;
  const double _t39 = 0.2e1*_t35;
  const double _t40 = my_piecewise3(_t3, -_t37*t - _t38*t - _t39*t, 0);
  const double _t41 = _t15*_t33;
  const double _t42 = (_t21 * _t21 * _t21);
  const double _t43 = 0.3e1*_t1;
  const double _t44 = _hc0[1]*_hc1[2];
  const double _t45 = _hc0[2]*_hc1[1];
  const double _t46 = _t1*_t4;
  const double _t47 = my_piecewise3(_t3, -_hc0[3]*_t46 - _hc1[3]*_t2 - _t43*_t44 - _t43*_t45, 0);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = 0.6e1*t;
  const double _t49 = _t14*_t33;
  const double _t50 = 0.4e1*_t1;
#endif

  const double f = (0.1e1 / (_t5));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_t10*_t9 + 0.2e1*_t11*_t12;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t13*_t15 + _t17*_t8;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = (_t10 * _t10)*_t16 - 0.36e2*_t10*_t19 + _t18*(_t8 * _t8 * _t8 * _t8);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t21*_t9;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t24*_t9 + _t26*_t8;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t10*_t26 - _t21*_t29 + _t24*_t28*_t8 - _t27*_t9;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = -_t10*_t32 + _t13*_t18*_t21 + _t16*_t27*_t8 + _t17*_t24 - _t19*_t30;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t25*_t33 - _t36*_t9;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_t12*_t21*_t24 + 0.2e1*_t12*_t36*_t8 - _t40*_t9 - _t41*_t8;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t10*_t25*_t36 - _t10*_t41 + _t11*_t18*_t33 + _t21*_t27*_t28 + (_t24 * _t24)*_t28 - 0.24e2*_t24*_t31 + _t28*_t40*_t8 - _t29*_t36 - _t9*my_piecewise3(_t3, -_t37 - _t38 - _t39, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = 0.6e1*_t12*_t21*_t36 - _t15*_t42 - _t47*_t9;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t16*_t21*_t40 + _t16*_t24*_t36 + _t18*_t42*_t8 + _t25*_t47*_t8 - _t30*_t49 - _t32*_t36 - _t9*my_piecewise3(_t3, -0.2e1*_hc0[3]*_t4*t - _hc1[3]*_t6*t - _t44*_t48 - _t45*_t48, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = 0.8e1*_t12*_t21*_t47 + _t16*(_t36 * _t36) + _t18*(_t21 * _t21 * _t21 * _t21) - 0.36e2*_t36*_t49 - _t9*my_piecewise3(_t3, -_hc0[1]*_hc1[3]*_t50 - 0.6e1*_hc0[2]*_hc1[2]*_t1 - _hc0[3]*_hc1[1]*_t50 - _hc0[4]*_t46 - _hc1[4]*_t2, 0);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_g1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_A_z0(p, rs, _hc0);
  const double _t1 = 0.4e1*(t * t);
  const double _t2 = _hc0[0]*_t1 - 0.1e1;
  const double _t3 = -XC_EPSILON - _t2 > 0;
  const double _t4 = my_piecewise3(_t3, -_t2, XC_EPSILON);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = my_piecewise3(_t3, -_t5*t, 0);
  const double _t7 = (0.1e1 / 0.4e1)/pow(_t4, 0.5e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = my_piecewise3(_t3, -_t5, 0);
  const double _t9 = (_t6 * _t6);
  const double _t10 = pow(_t4, -0.9e1 / 0.4e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (_t6 * _t6 * _t6);
  const double _t12 = pow(_t4, -0.13e2 / 0.4e1);
  const double _t13 = (0.45e2 / 0.64e2)*_t12;
  const double _t14 = (0.15e2 / 0.16e2)*_t10;
  const double _t15 = _t14*_t8;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t16 = (0.585e3 / 0.256e3)/pow(_t4, 0.17e2 / 0.4e1);
  const double _t17 = _t12*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = my_piecewise3(_t3, -_hc0[1]*_t1, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t19 = 0.8e1*_hc0[1];
  const double _t20 = my_piecewise3(_t3, -_t19*t, 0);
  const double _t21 = (0.5e1 / 0.16e2)*_t10;
  const double _t22 = _t18*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = my_piecewise3(_t3, -_t19, 0);
  const double _t24 = (0.5e1 / 0.8e1)*_t10;
  const double _t25 = _t13*_t9;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t26 = (0.135e3 / 0.64e2)*_t20;
  const double _t27 = _t12*_t18*_t6;
  const double _t28 = (0.135e3 / 0.64e2)*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t29 = my_piecewise3(_t3, -_hc0[2]*_t1, 0);
  const double _t30 = (_t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.8e1*_hc0[2];
  const double _t32 = my_piecewise3(_t3, -_t31*t, 0);
  const double _t33 = _t13*_t30;
  const double _t34 = my_piecewise3(_t3, -_hc0[3]*_t1, 0);
  const double _t35 = (_t18 * _t18 * _t18);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = _t12*_t30;
#endif

  const double f = pow(_t4, -0.1e1 / 0.4e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t6*_t7;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = (0.5e1 / 0.16e2)*_t10*_t9 - _t7*_t8;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -_t11*_t13 + _t15*_t6;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _t14*(_t8 * _t8) + _t16*(_t6 * _t6 * _t6 * _t6) - 0.135e3 / 0.32e2*_t17*_t8;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t18*_t7;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t20*_t7 + _t22*_t6;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = -_t18*_t25 + _t20*_t24*_t6 + _t22*_t8 - _t23*_t7;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _t11*_t16*_t18 + _t14*_t23*_t6 + _t15*_t20 - _t17*_t26 - _t28*_t8;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t21*_t30 - _t29*_t7;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = (0.5e1 / 0.8e1)*_t10*_t18*_t20 + (0.5e1 / 0.16e2)*_t10*_t29*_t6 - _t32*_t7 - _t33*_t6;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _t16*_t30*_t9 + _t18*_t23*_t24 + (_t20 * _t20)*_t24 - 0.45e2 / 0.16e2*_t20*_t27 + _t21*_t29*_t8 + _t24*_t32*_t6 - _t25*_t29 - _t33*_t8 - _t7*my_piecewise3(_t3, -_t31, 0);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (0.15e2 / 0.16e2)*_t10*_t18*_t29 - _t13*_t35 - _t34*_t7;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _t14*_t18*_t32 + _t14*_t20*_t29 + _t16*_t35*_t6 + _t21*_t34*_t6 - _t26*_t36 - _t28*_t29 - _t7*my_piecewise3(_t3, -0.8e1*_hc0[3]*t, 0);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = (0.5e1 / 0.4e1)*_t10*_t18*_t34 + _t14*(_t29 * _t29) + _t16*(_t18 * _t18 * _t18 * _t18) - 0.135e3 / 0.32e2*_t29*_t36 - _t7*my_piecewise3(_t3, -_hc0[4]*_t1, 0);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_H1m_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[15];
  lak_one_minus_g2_z0(p, rs, t, _hc0);
  double _hc1[5];
  lak_w1_z0(p, rs, _hc1);
  double _hc2[15];
  lak_g3m_z0(p, rs, t, _hc2);
  double _hc3[15];
  lak_g1m_z0(p, rs, t, _hc3);
  const double _t1 = -XC_MIN - _hc0[0]*_hc1[0]*_hc3[0] + _hc0[0]*_hc1[0] + _hc1[0]*_hc2[0]*_hc3[0] - _hc1[0]*_hc2[0] + 0.1e1 > 0;
  const double _t2 = _hc0[0] - _hc2[0];
  const double _t3 = 0.1e1 - _hc3[0];
  const double _t4 = _hc1[0]*_t3;
  const double _t5 = my_piecewise3(_t1, _t2*_t4 + 0.1e1, XC_MIN);
  const double _t6 = (0.1e1 / (M_PI * M_PI));
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = _t6*_t7;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _hc1[0]*_t2;
  const double _t10 = _hc0[1] - _hc2[1];
  const double _t11 = my_piecewise3(_t1, _hc1[0]*_t10*_t3 - _hc3[1]*_t9, 0);
  const double _t12 = (0.1e1 / (_t5));
  const double _t13 = _t12*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = (_t11 * _t11);
  const double _t15 = _t8/(_t5 * _t5);
  const double _t16 = _hc1[0]*_hc3[1];
  const double _t17 = 0.2e1*_t16;
  const double _t18 = _hc0[2] - _hc2[2];
  const double _t19 = my_piecewise3(_t1, _hc1[0]*_t18*_t3 - _hc3[2]*_t9 - _t10*_t17, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (_t11 * _t11 * _t11);
  const double _t21 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t22 = 0.2e1*_t21*_t8;
  const double _t23 = 0.3e1*_t16;
  const double _t24 = _hc1[0]*_t10;
  const double _t25 = 0.3e1*_hc3[2];
  const double _t26 = _hc0[3] - _hc2[3];
  const double _t27 = my_piecewise3(_t1, _hc1[0]*_t26*_t3 - _hc3[3]*_t9 - _t18*_t23 - _t24*_t25, 0);
  const double _t28 = 0.3e1*_t15;
  const double _t29 = _t11*_t28;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t30 = 0.6e1*_t8/(_t5 * _t5 * _t5 * _t5);
  const double _t31 = _hc1[0]*_t18;
  const double _t32 = _t11*_t15;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = _hc0[5] - _hc2[5];
  const double _t34 = my_piecewise3(_t1, _hc1[1]*_t2*_t3 - _hc3[5]*_t9 + _t33*_t4, 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = _hc1[0]*_t33;
  const double _t36 = _hc1[0]*_hc3[5];
  const double _t37 = _hc1[1]*_t2;
  const double _t38 = _hc0[6] - _hc2[6];
  const double _t39 = my_piecewise3(_t1, _hc1[0]*_t3*_t38 + _hc1[1]*_t10*_t3 - _hc3[1]*_t35 - _hc3[1]*_t37 - _hc3[6]*_t9 - _t10*_t36, 0);
  const double _t40 = _t15*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_hc3[6];
  const double _t42 = _hc1[1]*_hc3[1];
  const double _t43 = 0.2e1*_t42;
  const double _t44 = _hc0[7] - _hc2[7];
  const double _t45 = my_piecewise3(_t1, _hc1[0]*_t3*_t44 + _hc1[1]*_t18*_t3 - _hc3[2]*_t35 - _hc3[2]*_t37 - _hc3[7]*_t9 - _t10*_t43 - _t17*_t38 - _t18*_t36 - _t24*_t41, 0);
  const double _t46 = 0.2e1*_t15;
  const double _t47 = _t11*_t46;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t48 = _hc1[0]*_t38;
  const double _t49 = 0.3e1*_hc3[6];
  const double _t50 = 0.3e1*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc1[1]*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t52 = _t28*_t39;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = (_t34 * _t34);
  const double _t54 = 0.2e1*_hc3[5];
  const double _t55 = _hc0[9] - _hc2[9];
  const double _t56 = my_piecewise3(_t1, _hc1[0]*_t3*_t55 + 0.2e1*_hc1[1]*_t3*_t33 + _hc1[2]*_t2*_t3 - _hc3[9]*_t9 - _t35*_t54 - _t37*_t54, 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t57 = _t15*_t56;
  const double _t58 = _hc1[0]*_t55;
  const double _t59 = _hc1[0]*_hc3[9];
  const double _t60 = _hc1[2]*_t2;
  const double _t61 = 0.2e1*_t36;
  const double _t62 = _hc0[10] - _hc2[10];
  const double _t63 = my_piecewise3(_t1, _hc1[0]*_t3*_t62 + 0.2e1*_hc1[1]*_t3*_t38 + _hc1[2]*_t10*_t3 - _hc3[1]*_t58 - _hc3[1]*_t60 - _hc3[10]*_t9 - _t10*_t59 - _t33*_t43 - _t35*_t41 - _t37*_t41 - _t38*_t61 - _t51*_t54, 0);
  const double _t64 = 0.2e1*_t40;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t65 = 0.4e1*_hc3[6];
  const double _t66 = 0.2e1*_hc3[7];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _hc1[1]*_t33;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t68 = _hc1[2]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t69 = (_t34 * _t34 * _t34);
  const double _t70 = 0.3e1*_hc3[9];
  const double _t71 = 0.6e1*_hc3[5];
  const double _t72 = 0.3e1*_hc3[5];
  const double _t73 = _hc0[12] - _hc2[12];
  const double _t74 = my_piecewise3(_t1, _hc1[0]*_t3*_t73 + 0.3e1*_hc1[1]*_t3*_t55 + 0.3e1*_hc1[2]*_t3*_t33 + _hc1[3]*_t2*_t3 - _hc3[12]*_t9 - _t35*_t70 - 0.3e1*_t36*_t55 - _t37*_t70 - _t60*_t72 - _t67*_t71, 0);
  const double _t75 = _t28*_t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t76 = _hc1[3]*_t2;
  const double _t77 = 0.3e1*_hc3[10];
  const double _t78 = 0.4e1*_hc3[12];
  const double _t79 = 0.6e1*_hc3[9];
  const double _t80 = 0.12e2*_hc3[5];
#endif

  const double f = _t8*log(_t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t13;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t12*_t19*_t6*_t7 - _t14*_t15;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t13*_t27 - _t19*_t29 + _t20*_t22;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = -(_t11 * _t11 * _t11 * _t11)*_t30 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[4] - _hc2[4]) - 0.6e1*_hc3[2]*_t31 - 0.4e1*_hc3[3]*_t24 - _hc3[4]*_t9 - 0.4e1*_t16*_t26, 0) + 0.12e2*_t14*_t19*_t21*_t6*_t7 - (_t19 * _t19)*_t28 - 0.4e1*_t27*_t32;
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t13*_t34;
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_t11*_t40 + _t12*_t39*_t6*_t7;
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _t13*_t45 + _t14*_t22*_t34 - _t19*_t40 - _t39*_t47;
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = 0.6e1*_t11*_t19*_t21*_t34*_t6*_t7 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[8] - _hc2[8]) + _hc1[1]*_t26*_t3 - _hc3[3]*_t35 - _hc3[3]*_t37 - 0.3e1*_hc3[7]*_t24 - _hc3[8]*_t9 - _t18*_t50 - _t23*_t44 - _t25*_t48 - _t25*_t51 - _t26*_t36 - _t31*_t49, 0) + 0.6e1*_t14*_t21*_t39*_t6*_t7 - _t19*_t52 - _t20*_t30*_t34 - _t27*_t40 - _t29*_t45;
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t13*_t56 - _t15*_t53;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.2e1*_t11*_t21*_t53*_t6*_t7 - _t11*_t57 + _t12*_t6*_t63*_t7 - _t39*_t64;
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = 0.8e1*_t11*_t21*_t34*_t39*_t6*_t7 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[11] - _hc2[11]) - _hc1[1]*_t18*_t54 + 0.2e1*_hc1[1]*_t3*_t44 + _hc1[2]*_t18*_t3 - 0.2e1*_hc3[10]*_t24 - _hc3[11]*_t9 - _hc3[2]*_t58 - _hc3[2]*_t60 - 0.2e1*_hc3[2]*_t67 - 0.2e1*_t10*_t68 - _t17*_t62 - _t18*_t59 - _t35*_t66 - _t37*_t66 - 0.4e1*_t38*_t42 - _t44*_t61 - _t48*_t65 - _t51*_t65, 0) + 0.2e1*_t14*_t21*_t56*_t6*_t7 - _t14*_t30*_t53 + 0.2e1*_t19*_t21*_t53*_t6*_t7 - _t19*_t57 - (_t39 * _t39)*_t46 - _t45*_t64 - _t47*_t63;
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _t13*_t74 + _t22*_t69 - _t56*_t75;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = 0.6e1*_t11*_t21*_t34*_t56*_t6*_t7 - _t11*_t30*_t69 + _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[13] - _hc2[13]) + 0.3e1*_hc1[1]*_t3*_t62 - _hc1[1]*_t38*_t71 - _hc1[2]*_t10*_t72 + 0.3e1*_hc1[2]*_t3*_t38 + _hc1[3]*_t10*_t3 - _hc3[1]*_t76 - _hc3[12]*_t24 - _hc3[13]*_t9 - 0.6e1*_hc3[6]*_t67 - _t16*_t73 - 0.3e1*_t33*_t68 - _t35*_t77 - 0.3e1*_t36*_t62 - _t37*_t77 - 0.3e1*_t38*_t59 - _t49*_t58 - _t49*_t60 - _t50*_t55 - _t51*_t70, 0) + 0.6e1*_t21*_t39*_t53*_t6*_t7 - _t32*_t74 - _t52*_t56 - _t63*_t75;
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _t12*_t6*_t7*my_piecewise3(_t1, _hc1[0]*_t3*(_hc0[14] - _hc2[14]) + 0.4e1*_hc1[1]*_t3*_t73 - _hc1[1]*_t55*_t80 + 0.6e1*_hc1[2]*_t3*_t55 - _hc1[2]*_t33*_t80 + 0.4e1*_hc1[3]*_t3*_t33 + _hc1[4]*_t2*_t3 - _hc3[14]*_t9 - 0.4e1*_hc3[5]*_t76 - 0.12e2*_hc3[9]*_t67 - _t35*_t78 - 0.4e1*_t36*_t73 - _t37*_t78 - _t58*_t79 - _t60*_t79, 0) + 0.12e2*_t21*_t53*_t56*_t6*_t7 - _t28*(_t56 * _t56) - _t30*(_t34 * _t34 * _t34 * _t34) - 0.4e1*_t40*_t74;
  out[14] = d4f_drs4;
#endif
}

static inline void lak_H1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  lak_beta_t(p, rs, _hc0);
  double _hc1[15];
  lak_H1p_z0(p, rs, t, _hc1);
  double _hc2[15];
  lak_H1m_z0(p, rs, t, _hc2);
  const double _t1 = _hc0[0] >= 0;

  const double f = my_piecewise3(_t1, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = my_piecewise3(_t1, _hc1[1], _hc2[1]);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = my_piecewise3(_t1, _hc1[2], _hc2[2]);
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = my_piecewise3(_t1, _hc1[3], _hc2[3]);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = my_piecewise3(_t1, _hc1[4], _hc2[4]);
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, _hc1[5], _hc2[5]);
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = my_piecewise3(_t1, _hc1[6], _hc2[6]);
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = my_piecewise3(_t1, _hc1[7], _hc2[7]);
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = my_piecewise3(_t1, _hc1[8], _hc2[8]);
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = my_piecewise3(_t1, _hc1[9], _hc2[9]);
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = my_piecewise3(_t1, _hc1[10], _hc2[10]);
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = my_piecewise3(_t1, _hc1[11], _hc2[11]);
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = my_piecewise3(_t1, _hc1[12], _hc2[12]);
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = my_piecewise3(_t1, _hc1[13], _hc2[13]);
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = my_piecewise3(_t1, _hc1[14], _hc2[14]);
  out[14] = d4f_drs4;
#endif
}

static inline void lak_e1_z0(const xc_func_type *p, double rs, double t, double *out) {

  double _hc0[5];
  f_pw_zeta0(p, rs, _hc0);
  double _hc1[15];
  lak_H1_z0(p, rs, t, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[2];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _hc1[3];
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dt4 = _hc1[4];
  out[4] = d4f_dt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1] + _hc1[5];
  out[5] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc1[6];
  out[6] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc1[7];
  out[7] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dt3 = _hc1[8];
  out[8] = d4f_drs_dt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[2] + _hc1[9];
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc1[10];
  out[10] = d3f_drs2_dt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dt2 = _hc1[11];
  out[11] = d4f_drs2_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc0[3] + _hc1[12];
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dt = _hc1[13];
  out[13] = d4f_drs3_dt;
  const double d4f_drs4 = _hc0[4] + _hc1[14];
  out[14] = d4f_drs4;
#endif
}

static inline void lak_ec_rszta_z0(const xc_func_type *p, double rs, double xt, double a, double *out) {

  double _hc0[15];
  lak_fc(p, rs, a, _hc0);
  double _hc1[5];
  gga_s_total(p, xt, _hc1);
  double _hc2[15];
  lak_e0_z0(p, rs, _hc1[0], _hc2);
  const double _t1 = pow(rs, -0.1e1 / 0.2e1);
  const double _t2 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = 0.1e1 - _hc0[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _hc1[1]*_hc2[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = ((_hc1[1]) * (_hc1[1]));
  const double _t14 = _hc2[2]*_t13;
  const double _t16 = M_CBRT2;
  const double _t17 = (0.1e1 / (rs));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t25 = _hc2[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = pow(rs, -0.3e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t36 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]) * (_hc1[1]));
  const double _t37 = _hc2[4]*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (0.1e1 / (rs * rs));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = (0.1e1 / 0.16e2)*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = _hc1[1]*_hc2[6];
  const double _t48 = (0.1e1 / 0.64e2)*_t38;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t52 = _hc2[7]*_t13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = pow(rs, -0.5e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.1e1 / 0.256e3)*xt;
  const double _t57 = (0.1e1 / 0.32e2)*_t16;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _hc2[8]*_t24;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t64 = (0.1e1 / (rs * rs * rs));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t66 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t73 = _hc1[1]*_hc2[10];
  const double _t76 = _t16*_t48;
  const double _t77 = _t76*xt;
  const double _t80 = _t66*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t83 = _hc2[11]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t85 = pow(rs, -0.7e1 / 0.2e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t86 = _t54*_t56;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t89 = (0.15e2 / 0.64e2)*_t85;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t100 = _hc1[1]*_hc2[13];
  const double _t101 = 0.3e1*_hc0[9];
  const double _t103 = _t2*xt;
  const double _t104 = _t103*_t89;
#endif
  double _hc3[15];
  lak_e1_z0(p, rs, _t1*_t3*xt, _hc3);
  double _hc4[5];
  lak_gnum(p, _hc1[0], _hc4);
  const double _t5 = -_hc2[0] + _hc3[0];
  const double _t6 = _hc4[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _t4*_t5;
  const double _t9 = _hc1[1]*_hc4[1];
  const double _t10 = (0.1e1 / 0.8e1)*_hc3[1]*_t1*_t2 - _t7;
  const double _t11 = _hc4[0]*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t5*_t9;
  const double _t15 = _hc4[2]*_t13;
  const double _t18 = (0.1e1 / 0.32e2)*_hc3[2]*_t16*_t17 - _t14;
  const double _t19 = _hc4[0]*_t18;
  const double _t20 = _t4*_t9;
  const double _t21 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t22 = _t15*_t5;
  const double _t23 = _t21*_t9;
  const double _t26 = _hc4[3]*_t24;
  const double _t28 = (0.1e1 / 0.128e3)*_hc3[3]*_t27 - _t25;
  const double _t29 = _hc4[0]*_t28;
  const double _t30 = 0.3e1*_t18;
  const double _t31 = _t15*_t4;
  const double _t32 = 0.3e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t33 = _t26*_t5;
  const double _t34 = _hc0[1]*_t9;
  const double _t35 = _t15*_t32;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t39 = _hc4[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = _t26*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t41 = _hc3[1]*_t2;
  const double _t43 = _t41*_t42;
  const double _t44 = -_hc2[5] + _hc3[5] - _t43*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _hc4[0]*_t44;
  const double _t47 = _t44*_t9;
  const double _t49 = _hc3[2]*_t16*xt;
  const double _t50 = (0.1e1 / 0.8e1)*_hc3[6]*_t1*_t2 - _t43 - _t46 - _t48*_t49;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _hc4[0]*_t50;
  const double _t53 = _t15*_t44;
  const double _t55 = _hc3[3]*_t54;
  const double _t58 = -_hc3[2]*_t38*_t57 + (0.1e1 / 0.32e2)*_hc3[7]*_t16*_t17 - _t52 - _t55*_t56;
  const double _t59 = 0.2e1*_t50;
  const double _t60 = _hc0[1]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t62 = _hc0[5]*_t9;
  const double _t63 = _hc3[4]*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = 0.2e1*_t45;
  const double _t67 = _hc3[6]*_t66;
  const double _t68 = _hc3[2]*_t66;
  const double _t69 = _hc3[6] - _t68*xt;
  const double _t70 = _t66*_t69;
  const double _t71 = -_hc2[9] + (0.3e1 / 0.32e2)*_hc3[1]*_t2*_t54*xt + _hc3[9] - _t67*xt - _t70*xt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t72 = _hc4[0]*_t71;
  const double _t74 = 0.2e1*_t47;
  const double _t75 = 0.2e1*_t51;
  const double _t78 = _hc3[3]*xt;
  const double _t79 = (0.1e1 / 0.8e1)*_hc3[7]*_t1*_t2 - _t68 - _t76*_t78;
  const double _t81 = (0.3e1 / 0.32e2)*_hc3[1]*_t2*_t54 + (0.1e1 / 0.8e1)*_hc3[10]*_t1*_t2 + (0.3e1 / 0.128e3)*_hc3[2]*_t16*_t64*xt - _hc3[7]*_t77 - _t67 - _t70 - _t73 - _t79*_t80;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t82 = _t71*_t9;
  const double _t84 = _hc0[5]*_hc4[0];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = 0.3e1*_t45;
  const double _t88 = 0.3e1*_t72;
  const double _t90 = _t41*_t89;
  const double _t91 = _hc3[10]*_t66;
  const double _t92 = _hc3[7]*_t66;
  const double _t93 = _hc3[10] - _t92*xt;
  const double _t94 = _t66*_t93;
  const double _t95 = _hc3[7] - _t66*_t78;
  const double _t96 = _t66*_t95;
  const double _t97 = (0.3e1 / 0.32e2)*_hc3[2]*_t2*_t54*xt + _t93 - _t96*xt;
  const double _t98 = _t66*_t97;
  const double _t99 = -_hc2[12] + _hc3[12] + (0.3e1 / 0.32e2)*_hc3[6]*_t2*_t54*xt + (0.3e1 / 0.16e2)*_t2*_t54*_t69*xt - _t90*xt - _t91*xt - _t94*xt - _t98*xt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t102 = -0.1e1 / 0.8e1*_hc3[11]*_t1*_t2 + _hc3[8]*_t77 + _t92;
  const double _t105 = _hc3[11]*_t80 - _hc3[13];
  const double _t106 = _hc3[11] - _hc3[8]*_t80;
  const double _t107 = -0.3e1 / 0.32e2*_hc3[7]*_t2*_t54*xt + _t105 + _t106*_t80;
#endif

  const double f = _hc2[0] + _t4*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_hc0[1]*_t6;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -_hc0[2]*_t6;
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -_hc0[3]*_t6;
  out[3] = d3f_da3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_da4 = -_hc0[4]*_t6;
  out[4] = d4f_da4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11*_t4 + _t7 + _t8*_t9;
  out[5] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_da = -_hc0[1]*_t11 - _hc0[1]*_t12;
  out[6] = d2f_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_da2 = -_hc0[2]*_t11 - _hc0[2]*_t12;
  out[7] = d3f_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_da3 = -_hc0[3]*_t11 - _hc0[3]*_t12;
  out[8] = d4f_dxt_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t14 + _t15*_t8 + _t19*_t4 + _t20*_t21;
  out[9] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_da = -_hc0[1]*_t19 - _hc0[1]*_t22 - _hc0[1]*_t23;
  out[10] = d3f_dxt2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_da2 = -_hc0[2]*_t19 - _hc0[2]*_t22 - _hc0[2]*_t23;
  out[11] = d4f_dxt2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _t20*_t30 + _t25 + _t26*_t8 + _t29*_t4 + _t31*_t32;
  out[12] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_da = -_hc0[1]*_t29 - _hc0[1]*_t33 - _hc0[1]*_t35 - _t30*_t34;
  out[13] = d4f_dxt3_da;
  const double d4f_dxt4 = _hc4[4]*_t36*_t8 + 0.4e1*_t10*_t40 + 0.6e1*_t18*_t31 + 0.4e1*_t20*_t28 + _t37 + _t39*((0.1e1 / 0.1024e4)*_hc3[4]*_t2*_t38 - _t37);
  out[14] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[5]*_t6 + _hc2[5] + _t39*_t44;
  out[15] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_da = -_hc0[1]*_t45 - _hc0[6]*_t6;
  out[16] = d2f_drs_da;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_da2 = -_hc0[2]*_t45 - _hc0[7]*_t6;
  out[17] = d3f_drs_da2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_da3 = -_hc0[3]*_t45 - _hc0[8]*_t6;
  out[18] = d4f_drs_da3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_hc0[5]*_t11 - _hc0[5]*_t12 + _t39*_t50 + _t4*_t47 + _t46;
  out[19] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_da = -_hc0[1]*_t47 - _hc0[1]*_t51 - _hc0[6]*_t11 - _hc0[6]*_t12;
  out[20] = d3f_drs_dxt_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_da2 = -_hc0[2]*_t47 - _hc0[2]*_t51 - _hc0[7]*_t11 - _hc0[7]*_t12;
  out[21] = d4f_drs_dxt_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = -_hc0[5]*_t19 - _hc0[5]*_t22 - _hc0[5]*_t23 + _t20*_t59 + _t39*_t58 + _t4*_t53 + _t52;
  out[22] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_da = -_hc0[1]*_t53 - _hc0[6]*_t19 - _hc0[6]*_t22 - _hc0[6]*_t23 - _t34*_t59 - _t58*_t60;
  out[23] = d4f_drs_dxt2_da;
  const double d4f_drs_dxt3 = -_hc0[5]*_t29 - _hc0[5]*_t33 - _hc0[5]*_t35 + 0.3e1*_t20*_t58 - _t30*_t62 + 0.3e1*_t31*_t50 + _t39*((0.1e1 / 0.128e3)*_hc3[8]*_t27 - 0.3e1 / 0.256e3*_t55 - _t61 - 0.1e1 / 0.2048e4*_t63*_t64*xt) + _t40*_t44 + _t61;
  out[24] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[5]*_t65 - _hc0[9]*_t6 + _hc2[9] + _hc4[0]*_t4*_t71;
  out[25] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_da = -_hc0[10]*_t6 - _hc0[6]*_t65 - _t60*_t71;
  out[26] = d3f_drs2_da;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_da2 = -_hc0[11]*_t6 - _hc0[2]*_t72 - _hc0[7]*_t65;
  out[27] = d4f_drs2_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = -_hc0[5]*_t74 - _hc0[5]*_t75 - _hc0[9]*_t11 - _hc0[9]*_t12 + _hc1[1]*_hc4[1]*_t4*_t71 + _hc4[0]*_t4*_t81 + _t73;
  out[28] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_da = -_hc0[1]*_t82 - _hc0[10]*_t11 - _hc0[10]*_t12 - _hc0[6]*_t74 - _hc0[6]*_t75 - _t60*_t81;
  out[29] = d4f_drs2_dxt_da;
  const double d4f_drs2_dxt2 = -0.2e1*_hc0[5]*_t53 - _hc0[9]*_t19 - _hc0[9]*_t22 - _hc0[9]*_t23 + 0.2e1*_hc1[1]*_hc4[1]*_t4*_t81 + _hc4[0]*_t4*((0.1e1 / 0.32e2)*_hc3[11]*_t16*_t17 + (0.3e1 / 0.64e2)*_hc3[2]*_t16*_t64 + (0.3e1 / 0.512e3)*_hc3[3]*_t85*xt - _hc3[7]*_t38*_t57 - _hc3[8]*_t86 - _t27*_t3*_t79 - _t80*(-_hc3[3]*_t38*_t57 - _hc3[4]*_t86 + (0.1e1 / 0.32e2)*_hc3[8]*_t16*_t17) - _t83) + _hc4[2]*_t13*_t4*_t71 - 0.4e1*_t50*_t62 - 0.2e1*_t58*_t84 + _t83;
  out[30] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = -_hc0[12]*_t6 - _hc0[5]*_t88 - _hc0[9]*_t87 + _hc2[12] + _hc4[0]*_t4*_t99;
  out[31] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_da = -_hc0[10]*_t87 - _hc0[13]*_t6 - _hc0[6]*_t88 - _t60*_t99;
  out[32] = d4f_drs3_da;
  const double d4f_drs3_dxt = -_hc0[12]*_t11 - _hc0[12]*_t12 - 0.3e1*_hc0[5]*_t82 + _hc1[1]*_hc4[1]*_t4*_t99 + _hc4[0]*_t4*(-_hc3[11]*_t77 + (0.1e1 / 0.8e1)*_hc3[13]*_t1*_t2 + (0.3e1 / 0.32e2)*_hc3[6]*_t2*_t54 + (0.3e1 / 0.128e3)*_hc3[7]*_t16*_t64*xt - _t100 + _t102*_t80 + (0.3e1 / 0.16e2)*_t2*_t54*_t69 + (0.3e1 / 0.16e2)*_t2*_t54*_t79*xt - 0.15e2 / 0.256e3*_t49/(rs * rs * rs * rs) - _t80*((0.3e1 / 0.32e2)*_hc3[2]*_t2*_t54 + (0.3e1 / 0.128e3)*_hc3[3]*_t16*_t64*xt - _t102 - _t80*(-_hc3[3]*_t66 - _hc3[4]*_t77 + (0.1e1 / 0.8e1)*_hc3[8]*_t1*_t2) - _t96) - _t90 - _t91 - _t94 - _t98) + _t100 - _t101*_t47 - _t101*_t51 - 0.3e1*_t81*_t84;
  out[33] = d4f_drs3_dxt;
  const double d4f_drs4 = -0.4e1*_hc0[12]*_t45 - _hc0[14]*_t6 - 0.6e1*_hc0[9]*_t72 + _hc2[14] + _hc4[0]*_t4*(-_hc2[14] + (0.105e3 / 0.128e3)*_hc3[1]*_t2*xt/pow(rs, 0.9e1 / 0.2e1) + (0.3e1 / 0.32e2)*_hc3[10]*_t2*_t54*xt - _hc3[13]*_t80 + _hc3[14] - _hc3[6]*_t104 + _t105*_t80 + _t107*_t80 + (0.3e1 / 0.16e2)*_t2*_t54*_t93*xt + (0.9e1 / 0.32e2)*_t2*_t54*_t97*xt - 0.45e2 / 0.64e2*_t2*_t69*_t85*xt - _t80*(-_hc3[2]*_t104 - _t107 + (0.3e1 / 0.16e2)*_t2*_t54*_t95*xt - _t80*((0.3e1 / 0.32e2)*_t103*_t55 + _t106 - _t80*(_hc3[8] - _t42*_t63*xt)))) - 0.4e1*_t84*_t99;
  out[34] = d4f_drs4;
#endif
}

static inline void lak_ec_z0(const xc_func_type *p, double rs, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[35];
  mgga_alpha_total_z0(p, xt, ts0, ts1, _hc0);
  double _hc1[35];
  lak_ec_rszta_z0(p, rs, xt, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t2 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[1]*_hc0[5];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t4 = _hc0[5]*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = ((_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t6 = _hc0[1]*_t5;
  const double _t7 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = _hc0[15]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t9 = _hc0[15]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t10 = _hc0[15]*_hc1[4];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = _hc0[1]*_hc1[7];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t12 = _hc1[8]*_t1;
  const double _t13 = _hc1[8]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[6] + _t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[25]*_hc1[2];
  const double _t16 = _hc0[1]*_t9 + _t11;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t17 = _hc0[25]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t18 = _hc0[5]*_hc1[7];
  const double _t19 = _hc0[5]*_t9 + _t18;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t20 = _hc0[1]*_hc1[11];
  const double _t21 = _hc0[1]*_hc1[8];
  const double _t22 = _hc0[5]*_t21;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t23 = _hc0[15]*_hc1[7] + _hc1[10];
  const double _t24 = 0.2e1*_hc0[25];
  const double _t25 = _hc1[7] + _t9;
  const double _t26 = _hc0[15]*_t25 + _t15 + _t23;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t27 = _hc0[15]*_t21 + _t20;
  const double _t28 = _hc0[5]*_hc1[11];
  const double _t29 = _hc0[5]*_hc1[8];
  const double _t30 = _hc0[15]*_t29 + _t28;
  const double _t31 = _hc0[15]*_hc1[11] + _hc1[13];
  const double _t32 = _hc0[15]*_hc1[8] + _hc1[11];
  const double _t33 = _hc0[15]*_t32 + _hc0[25]*_hc1[7] + _t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t34 = _hc0[15]*_hc1[17];
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t35 = _hc0[15]*_hc1[18];
  const double _t36 = _hc0[1]*_hc1[21];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t37 = _hc1[20] + _t34;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t38 = _hc0[25]*_hc1[17];
  const double _t39 = _hc0[5]*_hc1[21];
  const double _t40 = _hc0[15]*_hc1[21] + _hc1[23];
  const double _t41 = _hc0[15]*_hc1[27];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[1]*_hc1[1];
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _hc1[2]*_t1;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _hc1[3]*_t2;
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts14 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[4];
  out[4] = d4f_dts14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[5]*_hc1[1];
  out[5] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _hc1[2]*_t3;
  out[6] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _hc1[3]*_t4;
  out[7] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts0_dts13 = _hc0[5]*_hc1[4]*_t2;
  out[8] = d4f_dts0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _hc1[2]*_t5;
  out[9] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _hc1[3]*_t6;
  out[10] = d3f_dts02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts02_dts12 = _hc1[4]*_t1*_t5;
  out[11] = d4f_dts02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts03 = _hc1[3]*_t7;
  out[12] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dts03_dts1 = _hc0[1]*_hc1[4]*_t7;
  out[13] = d4f_dts03_dts1;
  const double d4f_dts04 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]))*_hc1[4];
  out[14] = d4f_dts04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[15] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = 0;
  out[16] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = 0;
  out[17] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts13 = 0;
  out[18] = d4f_dxs1_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = 0;
  out[19] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = 0;
  out[20] = d3f_dxs1_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts0_dts12 = 0;
  out[21] = d4f_dxs1_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts02 = 0;
  out[22] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs1_dts02_dts1 = 0;
  out[23] = d4f_dxs1_dts02_dts1;
  const double d4f_dxs1_dts03 = 0;
  out[24] = d4f_dxs1_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[25] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = 0;
  out[26] = d3f_dxs12_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts12 = 0;
  out[27] = d4f_dxs12_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts0 = 0;
  out[28] = d3f_dxs12_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs12_dts0_dts1 = 0;
  out[29] = d4f_dxs12_dts0_dts1;
  const double d4f_dxs12_dts02 = 0;
  out[30] = d4f_dxs12_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[31] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs13_dts1 = 0;
  out[32] = d4f_dxs13_dts1;
  const double d4f_dxs13_dts0 = 0;
  out[33] = d4f_dxs13_dts0;
  const double d4f_dxs14 = 0;
  out[34] = d4f_dxs14;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[35] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = 0;
  out[36] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = 0;
  out[37] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts13 = 0;
  out[38] = d4f_dxs0_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = 0;
  out[39] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = 0;
  out[40] = d3f_dxs0_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts0_dts12 = 0;
  out[41] = d4f_dxs0_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts02 = 0;
  out[42] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dts02_dts1 = 0;
  out[43] = d4f_dxs0_dts02_dts1;
  const double d4f_dxs0_dts03 = 0;
  out[44] = d4f_dxs0_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[45] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = 0;
  out[46] = d3f_dxs0_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts12 = 0;
  out[47] = d4f_dxs0_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts0 = 0;
  out[48] = d3f_dxs0_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs1_dts0_dts1 = 0;
  out[49] = d4f_dxs0_dxs1_dts0_dts1;
  const double d4f_dxs0_dxs1_dts02 = 0;
  out[50] = d4f_dxs0_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[51] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs0_dxs12_dts1 = 0;
  out[52] = d4f_dxs0_dxs12_dts1;
  const double d4f_dxs0_dxs12_dts0 = 0;
  out[53] = d4f_dxs0_dxs12_dts0;
  const double d4f_dxs0_dxs13 = 0;
  out[54] = d4f_dxs0_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[55] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = 0;
  out[56] = d3f_dxs02_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts12 = 0;
  out[57] = d4f_dxs02_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts0 = 0;
  out[58] = d3f_dxs02_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dts0_dts1 = 0;
  out[59] = d4f_dxs02_dts0_dts1;
  const double d4f_dxs02_dts02 = 0;
  out[60] = d4f_dxs02_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[61] = d3f_dxs02_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs02_dxs1_dts1 = 0;
  out[62] = d4f_dxs02_dxs1_dts1;
  const double d4f_dxs02_dxs1_dts0 = 0;
  out[63] = d4f_dxs02_dxs1_dts0;
  const double d4f_dxs02_dxs12 = 0;
  out[64] = d4f_dxs02_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs03 = 0;
  out[65] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxs03_dts1 = 0;
  out[66] = d4f_dxs03_dts1;
  const double d4f_dxs03_dts0 = 0;
  out[67] = d4f_dxs03_dts0;
  const double d4f_dxs03_dxs1 = 0;
  out[68] = d4f_dxs03_dxs1;
  const double d4f_dxs04 = 0;
  out[69] = d4f_dxs04;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[15]*_hc1[1] + _hc1[5];
  out[70] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[1]*_hc1[6] + _hc0[1]*_t8;
  out[71] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _hc1[7]*_t1 + _t1*_t9;
  out[72] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts13 = _hc1[8]*_t2 + _t10*_t2;
  out[73] = d4f_dxt_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[5]*_hc1[6] + _hc0[5]*_t8;
  out[74] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _hc0[5]*_t11 + _t3*_t9;
  out[75] = d3f_dxt_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts0_dts12 = _hc0[5]*_t12 + _t10*_t4;
  out[76] = d4f_dxt_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts02 = _hc1[7]*_t5 + _t5*_t9;
  out[77] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dts02_dts1 = _hc0[1]*_t13 + _t10*_t6;
  out[78] = d4f_dxt_dts02_dts1;
  const double d4f_dxt_dts03 = _hc1[8]*_t7 + _t10*_t7;
  out[79] = d4f_dxt_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[80] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = 0;
  out[81] = d3f_dxt_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts12 = 0;
  out[82] = d4f_dxt_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts0 = 0;
  out[83] = d3f_dxt_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs1_dts0_dts1 = 0;
  out[84] = d4f_dxt_dxs1_dts0_dts1;
  const double d4f_dxt_dxs1_dts02 = 0;
  out[85] = d4f_dxt_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[86] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs12_dts1 = 0;
  out[87] = d4f_dxt_dxs12_dts1;
  const double d4f_dxt_dxs12_dts0 = 0;
  out[88] = d4f_dxt_dxs12_dts0;
  const double d4f_dxt_dxs13 = 0;
  out[89] = d4f_dxt_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[90] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = 0;
  out[91] = d3f_dxt_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts12 = 0;
  out[92] = d4f_dxt_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts0 = 0;
  out[93] = d3f_dxt_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dts0_dts1 = 0;
  out[94] = d4f_dxt_dxs0_dts0_dts1;
  const double d4f_dxt_dxs0_dts02 = 0;
  out[95] = d4f_dxt_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[96] = d3f_dxt_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs0_dxs1_dts1 = 0;
  out[97] = d4f_dxt_dxs0_dxs1_dts1;
  const double d4f_dxt_dxs0_dxs1_dts0 = 0;
  out[98] = d4f_dxt_dxs0_dxs1_dts0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  out[99] = d4f_dxt_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs02 = 0;
  out[100] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt_dxs02_dts1 = 0;
  out[101] = d4f_dxt_dxs02_dts1;
  const double d4f_dxt_dxs02_dts0 = 0;
  out[102] = d4f_dxt_dxs02_dts0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  out[103] = d4f_dxt_dxs02_dxs1;
  const double d4f_dxt_dxs03 = 0;
  out[104] = d4f_dxt_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[15]*_hc1[6] + _hc0[15]*_t14 + _hc0[25]*_hc1[1] + _hc1[9];
  out[105] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[1]*_hc1[10] + _hc0[1]*_t15 + _hc0[15]*_t11 + _hc0[15]*_t16;
  out[106] = d3f_dxt2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts12 = _hc0[15]*_t12 + _hc0[15]*(_t1*_t10 + _t12) + _hc1[11]*_t1 + _t1*_t17;
  out[107] = d4f_dxt2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts0 = _hc0[15]*_t18 + _hc0[15]*_t19 + _hc0[5]*_hc1[10] + _hc0[5]*_t15;
  out[108] = d3f_dxt2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dts0_dts1 = _hc0[15]*_t22 + _hc0[15]*(_t10*_t3 + _t22) + _hc0[5]*_t20 + _t17*_t3;
  out[109] = d4f_dxt2_dts0_dts1;
  const double d4f_dxt2_dts02 = _hc0[15]*_t13 + _hc0[15]*(_t10*_t5 + _t13) + _hc1[11]*_t5 + _t17*_t5;
  out[110] = d4f_dxt2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[111] = d3f_dxt2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs1_dts1 = 0;
  out[112] = d4f_dxt2_dxs1_dts1;
  const double d4f_dxt2_dxs1_dts0 = 0;
  out[113] = d4f_dxt2_dxs1_dts0;
  const double d4f_dxt2_dxs12 = 0;
  out[114] = d4f_dxt2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs0 = 0;
  out[115] = d3f_dxt2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt2_dxs0_dts1 = 0;
  out[116] = d4f_dxt2_dxs0_dts1;
  const double d4f_dxt2_dxs0_dts0 = 0;
  out[117] = d4f_dxt2_dxs0_dts0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  out[118] = d4f_dxt2_dxs0_dxs1;
  const double d4f_dxt2_dxs02 = 0;
  out[119] = d4f_dxt2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt3 = _hc0[15]*_hc1[10] + _hc0[15]*_t23 + _hc0[15]*_t26 + _hc0[25]*_hc1[6] + _hc1[12] + _t14*_t24;
  out[120] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dxt3_dts1 = _hc0[1]*_hc1[13] + _hc0[15]*_t20 + _hc0[15]*_t27 + _hc0[15]*(_hc0[1]*_t17 + _hc0[15]*(_hc0[1]*_t10 + _t21) + _t27) + _hc0[25]*_t11 + _t16*_t24;
  out[121] = d4f_dxt3_dts1;
  const double d4f_dxt3_dts0 = _hc0[15]*_t28 + _hc0[15]*_t30 + _hc0[15]*(_hc0[15]*(_hc0[5]*_t10 + _t29) + _hc0[5]*_t17 + _t30) + _hc0[25]*_t18 + _hc0[5]*_hc1[13] + _t19*_t24;
  out[122] = d4f_dxt3_dts0;
  const double d4f_dxt3_dxs1 = 0;
  out[123] = d4f_dxt3_dxs1;
  const double d4f_dxt3_dxs0 = 0;
  out[124] = d4f_dxt3_dxs0;
  const double d4f_dxt4 = _hc0[15]*_hc1[13] + _hc0[15]*_t31 + _hc0[15]*_t33 + _hc0[15]*(_hc0[15]*(_hc0[15]*(_hc1[8] + _t10) + _t17 + _t32) + _t24*_t25 + _t33) + _hc0[25]*_hc1[10] + 0.3e1*_hc0[25]*_t26 + _hc1[14] + _t23*_t24;
  out[125] = d4f_dxt4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[15];
  out[126] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _hc0[1]*_hc1[16];
  out[127] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _hc1[17]*_t1;
  out[128] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts13 = _hc1[18]*_t2;
  out[129] = d4f_drs_dts13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _hc0[5]*_hc1[16];
  out[130] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _hc1[17]*_t3;
  out[131] = d3f_drs_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts0_dts12 = _hc1[18]*_t4;
  out[132] = d4f_drs_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts02 = _hc1[17]*_t5;
  out[133] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dts02_dts1 = _hc1[18]*_t6;
  out[134] = d4f_drs_dts02_dts1;
  const double d4f_drs_dts03 = _hc1[18]*_t7;
  out[135] = d4f_drs_dts03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[136] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = 0;
  out[137] = d3f_drs_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts12 = 0;
  out[138] = d4f_drs_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts0 = 0;
  out[139] = d3f_drs_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs1_dts0_dts1 = 0;
  out[140] = d4f_drs_dxs1_dts0_dts1;
  const double d4f_drs_dxs1_dts02 = 0;
  out[141] = d4f_drs_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[142] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs12_dts1 = 0;
  out[143] = d4f_drs_dxs12_dts1;
  const double d4f_drs_dxs12_dts0 = 0;
  out[144] = d4f_drs_dxs12_dts0;
  const double d4f_drs_dxs13 = 0;
  out[145] = d4f_drs_dxs13;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[146] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = 0;
  out[147] = d3f_drs_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts12 = 0;
  out[148] = d4f_drs_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts0 = 0;
  out[149] = d3f_drs_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dts0_dts1 = 0;
  out[150] = d4f_drs_dxs0_dts0_dts1;
  const double d4f_drs_dxs0_dts02 = 0;
  out[151] = d4f_drs_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[152] = d3f_drs_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs0_dxs1_dts1 = 0;
  out[153] = d4f_drs_dxs0_dxs1_dts1;
  const double d4f_drs_dxs0_dxs1_dts0 = 0;
  out[154] = d4f_drs_dxs0_dxs1_dts0;
  const double d4f_drs_dxs0_dxs12 = 0;
  out[155] = d4f_drs_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs02 = 0;
  out[156] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxs02_dts1 = 0;
  out[157] = d4f_drs_dxs02_dts1;
  const double d4f_drs_dxs02_dts0 = 0;
  out[158] = d4f_drs_dxs02_dts0;
  const double d4f_drs_dxs02_dxs1 = 0;
  out[159] = d4f_drs_dxs02_dxs1;
  const double d4f_drs_dxs03 = 0;
  out[160] = d4f_drs_dxs03;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[15]*_hc1[16] + _hc1[19];
  out[161] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _hc0[1]*_hc1[20] + _hc0[1]*_t34;
  out[162] = d3f_drs_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts12 = _hc1[21]*_t1 + _t1*_t35;
  out[163] = d4f_drs_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts0 = _hc0[5]*_hc1[20] + _hc0[5]*_t34;
  out[164] = d3f_drs_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dts0_dts1 = _hc0[5]*_t36 + _t3*_t35;
  out[165] = d4f_drs_dxt_dts0_dts1;
  const double d4f_drs_dxt_dts02 = _hc1[21]*_t5 + _t35*_t5;
  out[166] = d4f_drs_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[167] = d3f_drs_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs1_dts1 = 0;
  out[168] = d4f_drs_dxt_dxs1_dts1;
  const double d4f_drs_dxt_dxs1_dts0 = 0;
  out[169] = d4f_drs_dxt_dxs1_dts0;
  const double d4f_drs_dxt_dxs12 = 0;
  out[170] = d4f_drs_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs0 = 0;
  out[171] = d3f_drs_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt_dxs0_dts1 = 0;
  out[172] = d4f_drs_dxt_dxs0_dts1;
  const double d4f_drs_dxt_dxs0_dts0 = 0;
  out[173] = d4f_drs_dxt_dxs0_dts0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  out[174] = d4f_drs_dxt_dxs0_dxs1;
  const double d4f_drs_dxt_dxs02 = 0;
  out[175] = d4f_drs_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = _hc0[15]*_hc1[20] + _hc0[15]*_t37 + _hc0[25]*_hc1[16] + _hc1[22];
  out[176] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs_dxt2_dts1 = _hc0[1]*_hc1[23] + _hc0[1]*_t38 + _hc0[15]*_t36 + _hc0[15]*(_hc0[1]*_t35 + _t36);
  out[177] = d4f_drs_dxt2_dts1;
  const double d4f_drs_dxt2_dts0 = _hc0[15]*_t39 + _hc0[15]*(_hc0[5]*_t35 + _t39) + _hc0[5]*_hc1[23] + _hc0[5]*_t38;
  out[178] = d4f_drs_dxt2_dts0;
  const double d4f_drs_dxt2_dxs1 = 0;
  out[179] = d4f_drs_dxt2_dxs1;
  const double d4f_drs_dxt2_dxs0 = 0;
  out[180] = d4f_drs_dxt2_dxs0;
  const double d4f_drs_dxt3 = _hc0[15]*_hc1[23] + _hc0[15]*_t40 + _hc0[15]*(_hc0[15]*(_hc1[21] + _t35) + _t38 + _t40) + _hc0[25]*_hc1[20] + _hc1[24] + _t24*_t37;
  out[181] = d4f_drs_dxt3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc1[25];
  out[182] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _hc0[1]*_hc1[26];
  out[183] = d3f_drs2_dts1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts12 = _hc1[27]*_t1;
  out[184] = d4f_drs2_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts0 = _hc0[5]*_hc1[26];
  out[185] = d3f_drs2_dts0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dts0_dts1 = _hc1[27]*_t3;
  out[186] = d4f_drs2_dts0_dts1;
  const double d4f_drs2_dts02 = _hc1[27]*_t5;
  out[187] = d4f_drs2_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[188] = d3f_drs2_dxs1;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs1_dts1 = 0;
  out[189] = d4f_drs2_dxs1_dts1;
  const double d4f_drs2_dxs1_dts0 = 0;
  out[190] = d4f_drs2_dxs1_dts0;
  const double d4f_drs2_dxs12 = 0;
  out[191] = d4f_drs2_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs0 = 0;
  out[192] = d3f_drs2_dxs0;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxs0_dts1 = 0;
  out[193] = d4f_drs2_dxs0_dts1;
  const double d4f_drs2_dxs0_dts0 = 0;
  out[194] = d4f_drs2_dxs0_dts0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  out[195] = d4f_drs2_dxs0_dxs1;
  const double d4f_drs2_dxs02 = 0;
  out[196] = d4f_drs2_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _hc0[15]*_hc1[26] + _hc1[28];
  out[197] = d3f_drs2_dxt;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs2_dxt_dts1 = _hc0[1]*_hc1[29] + _hc0[1]*_t41;
  out[198] = d4f_drs2_dxt_dts1;
  const double d4f_drs2_dxt_dts0 = _hc0[5]*_hc1[29] + _hc0[5]*_t41;
  out[199] = d4f_drs2_dxt_dts0;
  const double d4f_drs2_dxt_dxs1 = 0;
  out[200] = d4f_drs2_dxt_dxs1;
  const double d4f_drs2_dxt_dxs0 = 0;
  out[201] = d4f_drs2_dxt_dxs0;
  const double d4f_drs2_dxt2 = _hc0[15]*_hc1[29] + _hc0[15]*(_hc1[29] + _t41) + _hc0[25]*_hc1[26] + _hc1[30];
  out[202] = d4f_drs2_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = _hc1[31];
  out[203] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_drs3_dts1 = _hc0[1]*_hc1[32];
  out[204] = d4f_drs3_dts1;
  const double d4f_drs3_dts0 = _hc0[5]*_hc1[32];
  out[205] = d4f_drs3_dts0;
  const double d4f_drs3_dxs1 = 0;
  out[206] = d4f_drs3_dxs1;
  const double d4f_drs3_dxs0 = 0;
  out[207] = d4f_drs3_dxs0;
  const double d4f_drs3_dxt = _hc0[15]*_hc1[32] + _hc1[33];
  out[208] = d4f_drs3_dxt;
  const double d4f_drs4 = _hc1[34];
  out[209] = d4f_drs4;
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

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[210];
  lak_ec_z0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t1, _t1, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t6*ta;
  const double _t8 = (0.5e1 / 0.3e1)*_t5*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  double _hc0[210];
  lak_ec_z0(p, _t1*_t2, _t3*_t4, 0, 0, _t7, _t7, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc0[1]*_t8 - 0.1e1 / 0.6e1*_hc0[126]*_t2*_t4 - _hc0[5]*_t8 - 0.4e1 / 0.3e1*_hc0[70]*_t3/(na * na * POW_1_3(na)));
  const double dF_dgaa = _hc0[70]*_t1/_t3;
  const double dF_dla = 0;
  const double dF_dta = na*(_hc0[1]*_t6 + _hc0[5]*_t6);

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
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t6*ta;
  const double _t9 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t10 = (0.4e1 / 0.3e1)*_t9;
  const double _t12 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.5e1 / 0.3e1)*_t12;
  const double _t15 = _t13*_t5;
  const double _t18 = (0.1e1 / 0.6e1)*_t4;
  const double _t19 = (0.1e1 / (_t3));
  const double _t23 = (0.10e2 / 0.3e1)*_t12;
  const double _t24 = _t5*ta;
  const double _t26 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.40e2 / 0.9e1)*_t26;
  const double _t28 = _t10*_t3;
  const double _t29 = _t15*ta;
  const double _t30 = _t18*_t2;
  const double _t32 = (0.5e1 / 0.6e1)*_t19*_t24/(na * na * na * na);
  double _hc0[210];
  lak_ec_z0(p, _t1*_t2, _t3*_t4, 0, 0, _t7, _t7, _hc0);
  const double _t8 = _hc0[70]*_t3;
  const double _t11 = _hc0[1]*_t5;
  const double _t14 = _t11*_t13;
  const double _t16 = _hc0[5]*_t15;
  const double _t17 = _hc0[126]*_t2;
  const double _t20 = _hc0[70]*_t19;
  const double _t21 = _hc0[1]*_t6 + _hc0[5]*_t6;
  const double _t22 = _t11*ta;
  const double _t25 = _hc0[5]*_t24;
  const double _t31 = _hc0[6]*_t29;
  const double _t33 = _hc0[71]*_t6 + _hc0[74]*_t6;
  const double _t34 = _hc0[6]*_t6;
  const double _t35 = _hc0[2]*_t6 + _t34;
  const double _t36 = _hc0[9]*_t6 + _t34;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t10*_t8 - _t14*ta - _t16*ta - _t17*_t18);
  const double dF_dgaa = _t1*_t20;
  const double dF_dla = 0;
  const double dF_dta = _t21*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t17*_t4 - _t22*_t23 - _t23*_t25 - 0.8e1 / 0.3e1*_t8*_t9 + na*((0.2e1 / 0.9e1)*_t17*_t9 + _t22*_t27 + _t25*_t27 - _t28*(-_hc0[105]*_t28 - _hc0[161]*_t30 - _hc0[71]*_t29 - _hc0[74]*_t29) - _t29*(-_hc0[127]*_t30 - _hc0[2]*_t29 - _hc0[71]*_t28 - _t31) - _t29*(-_hc0[130]*_t30 - _hc0[74]*_t28 - _hc0[9]*_t29 - _t31) - _t30*(-_hc0[127]*_t29 - _hc0[130]*_t29 - _hc0[161]*_t28 - _hc0[182]*_t30) + (0.28e2 / 0.9e1)*_t8/(na * na * na * POW_1_3(na)));
  const double d2F_dna_dgaa = (0.1e1 / 0.2e1)*_t20*_t4 + na*(-0.2e1 / 0.3e1*_hc0[105]*_t26 - 0.1e1 / 0.12e2*_hc0[161]*_t12*_t19*_t2 - _hc0[71]*_t32 - _hc0[74]*_t32 - 0.2e1 / 0.3e1*_t20*_t9);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t21 + na*(-_t14 - _t16 - _t28*_t33 - _t29*_t35 - _t29*_t36 - _t30*(_hc0[127]*_t6 + _hc0[130]*_t6));
  const double d2F_dgaa2 = na*((0.1e1 / 0.4e1)*_hc0[105]*_t12/gaa - 0.1e1 / 0.4e1*_hc0[70]*_t4/pow(gaa, 0.3e1 / 0.2e1));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t1*_t19*_t33;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = na*(_t35*_t6 + _t36*_t6);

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
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*ta;
  const double _t10 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t11 = _t10*_t5;
  const double _t12 = (0.4e1 / 0.3e1)*_t11;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.5e1 / 0.3e1)*_t14;
  const double _t17 = _t15*_t7;
  const double _t20 = (0.1e1 / 0.6e1)*_t6;
  const double _t21 = (0.1e1 / (_t5));
  const double _t24 = (0.8e1 / 0.3e1)*_t11;
  const double _t25 = (0.10e2 / 0.3e1)*_t14;
  const double _t29 = (0.1e1 / 0.3e1)*_t6;
  const double _t31 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t32 = (0.28e2 / 0.9e1)*_t31;
  const double _t33 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = (0.40e2 / 0.9e1)*_t33;
  const double _t37 = (0.2e1 / 0.9e1)*_t10;
  const double _t41 = _t20*_t4;
  const double _t54 = (0.1e1 / 0.2e1)*_t6;
  const double _t55 = (0.2e1 / 0.3e1)*_t33;
  const double _t57 = (0.2e1 / 0.3e1)*_t10;
  const double _t59 = _t7*ta;
  const double _t60 = (0.1e1 / (na * na * na * na));
  const double _t61 = (0.5e1 / 0.6e1)*_t60;
  const double _t62 = _t59*_t61;
  const double _t65 = (0.1e1 / 0.12e2)*_t14;
  const double _t69 = _t17*ta;
  const double _t72 = (0.1e1 / (gaa));
  const double _t73 = (0.1e1 / 0.4e1)*_t14*_t72;
  const double _t74 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t75 = (0.1e1 / 0.4e1)*_t6;
  const double _t80 = (0.40e2 / 0.3e1)*_t33;
  const double _t82 = 0.5e1*_t14;
  const double _t83 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.440e3 / 0.27e2)*_t83;
  const double _t85 = _t32*_t5;
  const double _t86 = _t34*_t59;
  const double _t87 = _t37*_t4;
  const double _t99 = (0.5e1 / 0.3e1)*_t60;
  const double _t101 = (0.20e2 / 0.9e1)/pow(na, 0.5e1);
  const double _t102 = _t21*_t57;
  const double _t103 = _t21*_t62;
  const double _t104 = _t21*_t4*_t65;
  const double _t106 = _t25*_t7;
  const double _t123 = _t74*_t75;
  const double _t125 = _t61*_t7;
  double _hc0[210];
  lak_ec_z0(p, _t1*_t4, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _t13*_t15;
  const double _t18 = _hc0[5]*_t17;
  const double _t19 = _hc0[126]*_t4;
  const double _t22 = _hc0[70]*_t21;
  const double _t23 = _hc0[1]*_t8 + _hc0[5]*_t8;
  const double _t26 = _t13*_t25;
  const double _t27 = _hc0[5]*_t7;
  const double _t28 = _t25*_t27;
  const double _t30 = _hc0[70]*_t5;
  const double _t35 = _t13*_t34;
  const double _t36 = _t27*_t34;
  const double _t38 = (0.4e1 / 0.3e1)*_hc0[105];
  const double _t39 = _hc0[71]*_t17;
  const double _t40 = _hc0[74]*_t17;
  const double _t42 = -_hc0[161]*_t41 - _t11*_t38 - _t39*ta - _t40*ta;
  const double _t43 = _hc0[2]*_t17;
  const double _t44 = _hc0[6]*_t17;
  const double _t45 = _t44*ta;
  const double _t46 = -_hc0[127]*_t41 - _hc0[71]*_t12 - _t43*ta - _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = _hc0[9]*_t17;
  const double _t49 = -_hc0[130]*_t41 - _hc0[74]*_t12 - _t45 - _t48*ta;
  const double _t50 = _t17*_t49;
  const double _t51 = _hc0[127]*_t17;
  const double _t52 = _hc0[130]*_t17;
  const double _t53 = -_hc0[161]*_t12 - _hc0[182]*_t41 - _t51*ta - _t52*ta;
  const double _t56 = _hc0[105]*_t55;
  const double _t58 = _hc0[71]*_t21;
  const double _t63 = _hc0[74]*_t21;
  const double _t64 = _hc0[161]*_t21*_t4;
  const double _t66 = _hc0[71]*_t8 + _hc0[74]*_t8;
  const double _t67 = _hc0[6]*_t8;
  const double _t68 = _hc0[2]*_t8 + _t67;
  const double _t70 = _hc0[9]*_t8 + _t67;
  const double _t71 = _hc0[127]*_t8 + _hc0[130]*_t8;
  const double _t76 = _hc0[105]*_t73 - _hc0[70]*_t74*_t75;
  const double _t77 = _t21*_t66;
  const double _t78 = _t68*_t8 + _t70*_t8;
  const double _t79 = _t13*ta;
  const double _t81 = _t27*ta;
  const double _t88 = _hc0[75]*_t69;
  const double _t89 = -_hc0[106]*_t12 - _hc0[162]*_t41 - _hc0[72]*_t69 - _t88;
  const double _t90 = -_hc0[108]*_t12 - _hc0[164]*_t41 - _hc0[77]*_t69 - _t88;
  const double _t91 = -_hc0[162]*_t69 - _hc0[164]*_t69 - _hc0[176]*_t12 - _hc0[197]*_t41;
  const double _t92 = _hc0[7]*_t69;
  const double _t93 = _hc0[131]*_t69;
  const double _t94 = -_hc0[128]*_t69 - _hc0[162]*_t12 - _hc0[183]*_t41 - _t93;
  const double _t95 = _hc0[10]*_t69;
  const double _t96 = _hc0[6]*_t86 - _t69*(-_hc0[131]*_t41 - _hc0[75]*_t12 - _t92 - _t95);
  const double _t97 = -_hc0[133]*_t69 - _hc0[164]*_t12 - _hc0[185]*_t41 - _t93;
  const double _t98 = _t58*_t59;
  const double _t100 = _t59*_t63;
  const double _t105 = _hc0[75]*_t103;
  const double _t107 = _t106*_t68;
  const double _t108 = _t106*_t70;
  const double _t109 = _hc0[106]*_t8 + _hc0[108]*_t8;
  const double _t110 = _hc0[75]*_t8;
  const double _t111 = _hc0[72]*_t8 + _t110;
  const double _t112 = _hc0[77]*_t8 + _t110;
  const double _t113 = _hc0[162]*_t8 + _hc0[164]*_t8;
  const double _t114 = _hc0[131]*_t8;
  const double _t115 = _hc0[128]*_t8 + _t114;
  const double _t116 = _hc0[7]*_t8;
  const double _t117 = _hc0[3]*_t8 + _t116;
  const double _t118 = _hc0[10]*_t8;
  const double _t119 = _t116 + _t118;
  const double _t120 = _t119*_t69 + _t44;
  const double _t121 = _hc0[133]*_t8 + _t114;
  const double _t122 = _hc0[12]*_t8 + _t118;
  const double _t124 = -_hc0[105]*_t123 + (0.1e1 / 0.4e1)*_hc0[120]*_t14*_t72;
  const double _t126 = _t111*_t8 + _t112*_t8;
  const double _t127 = _t119*_t8;
  const double _t128 = _t122*_t8 + _t127;
  const double _t129 = _t117*_t8 + _t127;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_hc0[70]*_t12 - _t16*ta - _t18*ta - _t19*_t20);
  const double dF_dgaa = _t1*_t22;
  const double dF_dla = 0;
  const double dF_dta = _t23*na;
  const double d2F_dna2 = -_hc0[70]*_t24 - _t19*_t29 - _t26*ta - _t28*ta + na*(-_t12*_t42 + _t19*_t37 + _t30*_t32 + _t35*ta + _t36*ta - _t41*_t53 - _t47*ta - _t50*ta);
  const double d2F_dna_dgaa = _t22*_t54 + na*(-_t22*_t57 - _t56 - _t58*_t62 - _t62*_t63 - _t64*_t65);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t23 + na*(-_t12*_t66 - _t16 - _t18 - _t41*_t71 - _t68*_t69 - _t69*_t70);
  const double d2F_dgaa2 = _t76*na;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t1*_t77;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t78*na;
  const double d3F_dna3 = -0.4e1*_t11*_t42 + _t19*_t57 + (0.28e2 / 0.3e1)*_t30*_t31 - _t4*_t53*_t54 - _t46*_t59*_t82 - _t49*_t59*_t82 + _t79*_t80 + _t80*_t81 + na*((0.4e1 / 0.9e1)*_t10*_t2*_t3*_t53 - _t12*(_hc0[105]*_t85 + _hc0[161]*_t87 + _hc0[71]*_t86 + _hc0[74]*_t86 - _t12*(-_hc0[106]*_t69 - _hc0[108]*_t69 - _hc0[120]*_t12 - _hc0[176]*_t41) - _t41*_t91 - _t69*_t89 - _t69*_t90) - 0.14e2 / 0.27e2*_t19*_t31 - 0.280e3 / 0.27e2*_t30/(na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t31*_t42*_t5 + (0.80e2 / 0.9e1)*_t33*_t46*_t7*ta + (0.80e2 / 0.9e1)*_t33*_t49*_t7*ta - _t41*(_hc0[127]*_t86 + _hc0[130]*_t86 + _hc0[161]*_t85 + _hc0[182]*_t87 - _t12*_t91 - _t41*(-_hc0[183]*_t69 - _hc0[185]*_t69 - _hc0[197]*_t12 - _hc0[203]*_t41) - _t69*_t94 - _t69*_t97) - _t69*(_hc0[127]*_t87 + _hc0[2]*_t86 + _hc0[71]*_t85 - _t12*_t89 - _t41*_t94 - _t69*(-_hc0[128]*_t41 - _hc0[3]*_t69 - _hc0[72]*_t12 - _t92) + _t96) - _t69*(_hc0[130]*_t87 + _hc0[74]*_t85 + _hc0[9]*_t86 - _t12*_t90 - _t41*_t97 - _t69*(-_hc0[12]*_t69 - _hc0[133]*_t41 - _hc0[77]*_t12 - _t95) + _t96) - _t79*_t84 - _t81*_t84);
  const double d3F_dna2_dgaa = -0.4e1 / 0.3e1*_t10*_t22 - _t100*_t99 - 0.1e1 / 0.6e1*_t14*_t64 - _t33*_t38 - _t98*_t99 + na*((0.14e2 / 0.9e1)*_hc0[105]*_t83 + _t100*_t101 + _t101*_t98 - _t102*_t42 - _t12*(-_hc0[105]*_t102 - _hc0[106]*_t103 - _hc0[108]*_t103 - _hc0[120]*_t55 - _hc0[176]*_t104) + (0.14e2 / 0.9e1)*_t22*_t31 + (0.1e1 / 0.9e1)*_t33*_t64 - _t41*(-_hc0[161]*_t102 - _hc0[162]*_t103 - _hc0[164]*_t103 - _hc0[176]*_t55 - _hc0[197]*_t104) - _t69*(-_hc0[106]*_t55 - _hc0[162]*_t104 - _hc0[71]*_t102 - _hc0[72]*_t103 - _t105) - _t69*(-_hc0[108]*_t55 - _hc0[164]*_t104 - _hc0[74]*_t102 - _hc0[77]*_t103 - _t105));
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = -_t107*ta - _t108*ta - _t24*_t66 - _t26 - _t28 - _t29*_t4*_t71 + na*(-_t12*(-_t109*_t12 - _t111*_t69 - _t112*_t69 - _t113*_t41 - _t39 - _t40) + _t35 + _t36 - _t41*(-_t113*_t12 - _t115*_t69 - _t121*_t69 - _t41*(_hc0[183]*_t8 + _hc0[185]*_t8) - _t51 - _t52) - _t47 - _t50 + _t66*_t85 + _t68*_t86 - _t69*(-_t111*_t12 - _t115*_t41 - _t117*_t69 - _t120 - _t43) - _t69*(-_t112*_t12 - _t120 - _t121*_t41 - _t122*_t69 - _t48) + _t70*_t86 + _t71*_t87);
  const double d3F_dna_dgaa2 = _t76 + na*((0.1e1 / 0.3e1)*_hc0[70]*_t10*_t74 - _t12*_t124 - _t41*(-_hc0[161]*_t123 + (0.1e1 / 0.4e1)*_hc0[176]*_t14*_t72) - _t56*_t72 - _t69*(_hc0[106]*_t73 - _hc0[71]*_t123) - _t69*(_hc0[108]*_t73 - _hc0[74]*_t123));
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = _t54*_t77 + na*(-_t103*_t111 - _t103*_t112 - _t104*_t113 - _t109*_t55 - _t125*_t58 - _t125*_t63 - _t57*_t77);
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = _t78 + na*(-_t107 - _t108 - _t12*_t126 - _t128*_t69 - _t129*_t69 - _t41*(_t115*_t8 + _t121*_t8));
  const double d3F_dgaa3 = na*(-0.1e1 / 0.4e1*_hc0[105]*_t14/(gaa * gaa) + (0.3e1 / 0.8e1)*_hc0[70]*_t6/pow(gaa, 0.5e1 / 0.2e1) + _t124*_t21*_t54);
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = na*(_t109*_t73 - _t123*_t66);
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = _t1*_t126*_t21;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = na*(_t128*_t8 + _t129*_t8);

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
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*ta;
  const double _t11 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t12 = (0.4e1 / 0.3e1)*_t11;
  const double _t14 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t15 = (0.5e1 / 0.3e1)*_t14;
  const double _t17 = _t15*_t7;
  const double _t20 = (0.1e1 / 0.6e1)*_t6;
  const double _t21 = (0.1e1 / (_t5));
  const double _t24 = (0.8e1 / 0.3e1)*_t11;
  const double _t25 = (0.10e2 / 0.3e1)*_t14;
  const double _t29 = (0.1e1 / 0.3e1)*_t6;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t31 = (0.28e2 / 0.9e1)*_t30;
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = (0.40e2 / 0.9e1)*_t32;
  const double _t36 = (0.2e1 / 0.9e1)*_t11;
  const double _t37 = _t12*_t5;
  const double _t40 = _t20*_t4;
  const double _t53 = (0.1e1 / 0.2e1)*_t6;
  const double _t54 = (0.2e1 / 0.3e1)*_t32;
  const double _t56 = (0.2e1 / 0.3e1)*_t11;
  const double _t59 = (0.1e1 / (na * na * na * na));
  const double _t60 = (0.5e1 / 0.6e1)*_t59;
  const double _t63 = _t21*_t60;
  const double _t65 = _t21*_t4;
  const double _t67 = (0.1e1 / 0.12e2)*_t14;
  const double _t71 = _t17*ta;
  const double _t74 = (0.1e1 / (gaa));
  const double _t75 = (0.1e1 / 0.4e1)*_t14;
  const double _t76 = _t74*_t75;
  const double _t77 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t79 = (0.1e1 / 0.4e1)*_t6;
  const double _t83 = (0.28e2 / 0.3e1)*_t30;
  const double _t84 = (0.40e2 / 0.3e1)*_t32;
  const double _t88 = 0.4e1*_t11;
  const double _t90 = 0.5e1*_t14;
  const double _t95 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t96 = (0.280e3 / 0.27e2)*_t95;
  const double _t97 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t98 = (0.440e3 / 0.27e2)*_t97;
  const double _t101 = (0.14e2 / 0.27e2)*_t30;
  const double _t102 = _t31*_t5;
  const double _t103 = _t33*_t7;
  const double _t106 = _t36*_t4;
  const double _t156 = (0.4e1 / 0.3e1)*_t32;
  const double _t158 = (0.5e1 / 0.3e1)*_t59;
  const double _t162 = (0.1e1 / 0.6e1)*_t14;
  const double _t163 = (0.14e2 / 0.9e1)*_t97;
  const double _t165 = (0.14e2 / 0.9e1)*_t30;
  const double _t166 = pow(na, -0.5e1);
  const double _t167 = (0.20e2 / 0.9e1)*_t166;
  const double _t170 = (0.1e1 / 0.9e1)*_t32;
  const double _t171 = _t21*_t56;
  const double _t173 = _t63*_t7;
  const double _t176 = _t65*_t67;
  const double _t193 = _t25*_t7;
  const double _t197 = _t103*ta;
  const double _t217 = _t77*_t79;
  const double _t225 = _t173*ta;
  const double _t231 = (0.1e1 / (gaa * gaa));
  const double _t232 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t234 = (0.3e1 / 0.8e1)*_t6;
  const double _t240 = _t97*ta;
  const double _t241 = (0.1760e4 / 0.27e2)*_t240;
  const double _t243 = (0.20e2 / 0.3e1)*_t14;
  const double _t244 = _t243*_t7;
  const double _t248 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t249 = (0.6160e4 / 0.81e2)*_t248*ta;
  const double _t250 = (0.440e3 / 0.9e1)*_t240;
  const double _t251 = _t7*_t84;
  const double _t252 = _t5*_t96;
  const double _t253 = _t98*ta;
  const double _t254 = _t101*_t4;
  const double _t283 = _t253*_t7;
  const double _t291 = (0.20e2 / 0.3e1)*_t166;
  const double _t293 = 0.2e1*_t11;
  const double _t294 = _t5*_t88;
  const double _t295 = _t7*_t90;
  const double _t296 = _t295*ta;
  const double _t297 = _t4*_t53;
  const double _t298 = (0.220e3 / 0.27e2)/pow(na, 0.6e1);
  const double _t299 = _t165*_t21;
  const double _t300 = _t21*_t7;
  const double _t301 = _t167*_t300*ta;
  const double _t302 = _t170*_t65;
  const double _t353 = _t24*_t5;
  const double _t354 = _t193*ta;
  const double _t355 = _t29*_t4;
  const double _t363 = _t158*_t300;
  const double _t381 = _t232*_t234;
  const double _t382 = _t231*_t75;
  const double _t383 = _t21*_t53;
  double _hc0[210];
  lak_ec_z0(p, _t1*_t4, _t5*_t6, 0, 0, _t9, _t9, _hc0);
  const double _t10 = _hc0[70]*_t5;
  const double _t13 = _hc0[1]*_t7;
  const double _t16 = _t13*_t15;
  const double _t18 = _hc0[5]*_t17;
  const double _t19 = _hc0[126]*_t4;
  const double _t22 = _hc0[70]*_t21;
  const double _t23 = _hc0[1]*_t8 + _hc0[5]*_t8;
  const double _t26 = _t13*_t25;
  const double _t27 = _hc0[5]*_t7;
  const double _t28 = _t25*_t27;
  const double _t34 = _t13*_t33;
  const double _t35 = _t27*_t33;
  const double _t38 = _hc0[71]*_t17;
  const double _t39 = _hc0[74]*_t17;
  const double _t41 = -_hc0[105]*_t37 - _hc0[161]*_t40 - _t38*ta - _t39*ta;
  const double _t42 = _hc0[2]*_t17;
  const double _t43 = _hc0[6]*_t17;
  const double _t44 = _t43*ta;
  const double _t45 = -_hc0[127]*_t40 - _hc0[71]*_t37 - _t42*ta - _t44;
  const double _t46 = _t17*_t45;
  const double _t47 = _hc0[9]*_t17;
  const double _t48 = -_hc0[130]*_t40 - _hc0[74]*_t37 - _t44 - _t47*ta;
  const double _t49 = _t17*_t48;
  const double _t50 = _hc0[127]*_t17;
  const double _t51 = _hc0[130]*_t17;
  const double _t52 = -_hc0[161]*_t37 - _hc0[182]*_t40 - _t50*ta - _t51*ta;
  const double _t55 = _hc0[105]*_t54;
  const double _t57 = _hc0[71]*_t7;
  const double _t58 = _t21*_t57;
  const double _t61 = _t58*_t60;
  const double _t62 = _hc0[74]*_t7;
  const double _t64 = _t62*_t63;
  const double _t66 = _hc0[161]*_t65;
  const double _t68 = _hc0[71]*_t8 + _hc0[74]*_t8;
  const double _t69 = _hc0[6]*_t8;
  const double _t70 = _hc0[2]*_t8 + _t69;
  const double _t72 = _hc0[9]*_t8 + _t69;
  const double _t73 = _hc0[127]*_t8 + _hc0[130]*_t8;
  const double _t78 = _hc0[70]*_t77;
  const double _t80 = _hc0[105]*_t76 - _t78*_t79;
  const double _t81 = _t21*_t68;
  const double _t82 = _t70*_t8 + _t72*_t8;
  const double _t85 = _t13*_t84;
  const double _t86 = _t27*_t84;
  const double _t87 = _t41*_t5;
  const double _t89 = _t45*_t7;
  const double _t91 = _t89*_t90;
  const double _t92 = _t48*_t7;
  const double _t93 = _t90*_t92;
  const double _t94 = _t4*_t52;
  const double _t99 = _t13*_t98;
  const double _t100 = _t27*_t98;
  const double _t104 = _hc0[71]*_t103;
  const double _t105 = _hc0[74]*_t103;
  const double _t107 = _hc0[106]*_t17;
  const double _t108 = _hc0[108]*_t17;
  const double _t109 = -_hc0[120]*_t37 - _hc0[176]*_t40 - _t107*ta - _t108*ta;
  const double _t110 = _hc0[72]*_t17;
  const double _t111 = _hc0[75]*_t17;
  const double _t112 = _t111*ta;
  const double _t113 = -_hc0[106]*_t37 - _hc0[162]*_t40 - _t110*ta - _t112;
  const double _t114 = _t113*_t17;
  const double _t115 = _hc0[77]*_t17;
  const double _t116 = -_hc0[108]*_t37 - _hc0[164]*_t40 - _t112 - _t115*ta;
  const double _t117 = _t116*_t17;
  const double _t118 = _hc0[162]*_t17;
  const double _t119 = _hc0[164]*_t17;
  const double _t120 = -_hc0[176]*_t37 - _hc0[197]*_t40 - _t118*ta - _t119*ta;
  const double _t121 = _hc0[105]*_t102 + _hc0[161]*_t106 + _t104*ta + _t105*ta - _t109*_t37 - _t114*ta - _t117*ta - _t120*_t40;
  const double _t122 = _hc0[3]*_t17;
  const double _t123 = _hc0[7]*_t17;
  const double _t124 = _t123*ta;
  const double _t125 = -_hc0[128]*_t40 - _hc0[72]*_t37 - _t122*ta - _t124;
  const double _t126 = _t125*_t17;
  const double _t127 = _hc0[128]*_t17;
  const double _t128 = _hc0[131]*_t17;
  const double _t129 = _t128*ta;
  const double _t130 = -_hc0[162]*_t37 - _hc0[183]*_t40 - _t127*ta - _t129;
  const double _t131 = _hc0[2]*_t103;
  const double _t132 = _hc0[10]*_t17;
  const double _t133 = _t132*ta;
  const double _t134 = -_hc0[131]*_t40 - _hc0[75]*_t37 - _t124 - _t133;
  const double _t135 = _t134*_t17;
  const double _t136 = _hc0[6]*_t103;
  const double _t137 = -_t135*ta + _t136*ta;
  const double _t138 = _hc0[127]*_t106 + _hc0[71]*_t102 - _t113*_t37 - _t126*ta - _t130*_t40 + _t131*ta + _t137;
  const double _t139 = _t138*_t17;
  const double _t140 = _hc0[12]*_t17;
  const double _t141 = -_hc0[133]*_t40 - _hc0[77]*_t37 - _t133 - _t140*ta;
  const double _t142 = _t141*_t17;
  const double _t143 = _hc0[133]*_t17;
  const double _t144 = -_hc0[164]*_t37 - _hc0[185]*_t40 - _t129 - _t143*ta;
  const double _t145 = _hc0[9]*_t103;
  const double _t146 = _hc0[130]*_t106 + _hc0[74]*_t102 - _t116*_t37 + _t137 - _t142*ta - _t144*_t40 + _t145*ta;
  const double _t147 = _t146*_t17;
  const double _t148 = _hc0[127]*_t103;
  const double _t149 = _hc0[130]*_t103;
  const double _t150 = _t130*_t17;
  const double _t151 = _t144*_t17;
  const double _t152 = _hc0[183]*_t17;
  const double _t153 = _hc0[185]*_t17;
  const double _t154 = -_hc0[197]*_t37 - _hc0[203]*_t40 - _t152*ta - _t153*ta;
  const double _t155 = _hc0[161]*_t102 + _hc0[182]*_t106 - _t120*_t37 + _t148*ta + _t149*ta - _t150*ta - _t151*ta - _t154*_t40;
  const double _t157 = _hc0[105]*_t156;
  const double _t159 = _t158*_t58;
  const double _t160 = _t21*_t62;
  const double _t161 = _t158*_t160;
  const double _t164 = _hc0[105]*_t163;
  const double _t168 = _t167*_t58;
  const double _t169 = _t160*_t167;
  const double _t172 = _hc0[120]*_t54;
  const double _t174 = _hc0[106]*_t173;
  const double _t175 = _hc0[108]*_t173;
  const double _t177 = -_hc0[105]*_t171 - _hc0[176]*_t176 - _t172 - _t174*ta - _t175*ta;
  const double _t178 = _hc0[106]*_t54;
  const double _t179 = _hc0[72]*_t173;
  const double _t180 = _hc0[75]*_t173;
  const double _t181 = _t180*ta;
  const double _t182 = -_hc0[162]*_t176 - _hc0[71]*_t171 - _t178 - _t179*ta - _t181;
  const double _t183 = _t17*_t182;
  const double _t184 = _hc0[108]*_t54;
  const double _t185 = _hc0[77]*_t173;
  const double _t186 = -_hc0[164]*_t176 - _hc0[74]*_t171 - _t181 - _t184 - _t185*ta;
  const double _t187 = _t17*_t186;
  const double _t188 = _hc0[176]*_t54;
  const double _t189 = _hc0[162]*_t173;
  const double _t190 = _hc0[164]*_t173;
  const double _t191 = -_hc0[161]*_t171 - _hc0[197]*_t176 - _t188 - _t189*ta - _t190*ta;
  const double _t192 = _t5*_t68;
  const double _t194 = _t193*_t70;
  const double _t195 = _t193*_t72;
  const double _t196 = _t4*_t73;
  const double _t198 = _hc0[106]*_t8 + _hc0[108]*_t8;
  const double _t199 = _hc0[75]*_t8;
  const double _t200 = _hc0[72]*_t8 + _t199;
  const double _t201 = _hc0[77]*_t8 + _t199;
  const double _t202 = _hc0[162]*_t8 + _hc0[164]*_t8;
  const double _t203 = -_t198*_t37 - _t200*_t71 - _t201*_t71 - _t202*_t40 - _t38 - _t39;
  const double _t204 = _hc0[131]*_t8;
  const double _t205 = _hc0[128]*_t8 + _t204;
  const double _t206 = _hc0[7]*_t8;
  const double _t207 = _hc0[3]*_t8 + _t206;
  const double _t208 = _hc0[10]*_t8;
  const double _t209 = _t206 + _t208;
  const double _t210 = _t209*_t71 + _t43;
  const double _t211 = -_t200*_t37 - _t205*_t40 - _t207*_t71 - _t210 - _t42;
  const double _t212 = _hc0[133]*_t8 + _t204;
  const double _t213 = _hc0[12]*_t8 + _t208;
  const double _t214 = -_t201*_t37 - _t210 - _t212*_t40 - _t213*_t71 - _t47;
  const double _t215 = _hc0[183]*_t8 + _hc0[185]*_t8;
  const double _t216 = -_t202*_t37 - _t205*_t71 - _t212*_t71 - _t215*_t40 - _t50 - _t51;
  const double _t218 = -_hc0[105]*_t217 + (0.1e1 / 0.4e1)*_hc0[120]*_t14*_t74;
  const double _t219 = _hc0[106]*_t76 - _hc0[71]*_t217;
  const double _t220 = _t17*_t219;
  const double _t221 = _hc0[108]*_t76 - _hc0[74]*_t217;
  const double _t222 = _t17*_t221;
  const double _t223 = -_hc0[161]*_t217 + (0.1e1 / 0.4e1)*_hc0[176]*_t14*_t74;
  const double _t224 = _t198*_t54;
  const double _t226 = _t200*_t8 + _t201*_t8;
  const double _t227 = _t209*_t8;
  const double _t228 = _t213*_t8 + _t227;
  const double _t229 = _t207*_t8 + _t227;
  const double _t230 = _t205*_t8 + _t212*_t8;
  const double _t233 = _hc0[70]*_t232;
  const double _t235 = _t21*_t218;
  const double _t236 = -_hc0[105]*_t231*_t75 + _t233*_t234 + _t235*_t53;
  const double _t237 = _t198*_t76 - _t217*_t68;
  const double _t238 = _t21*_t226;
  const double _t239 = _t228*_t8 + _t229*_t8;
  const double _t242 = _t121*_t5;
  const double _t245 = _t138*ta;
  const double _t246 = _t146*ta;
  const double _t247 = _t155*_t4;
  const double _t255 = _hc0[109]*_t71;
  const double _t256 = -_hc0[107]*_t71 - _hc0[121]*_t37 - _hc0[177]*_t40 - _t255;
  const double _t257 = -_hc0[110]*_t71 - _hc0[122]*_t37 - _hc0[178]*_t40 - _t255;
  const double _t258 = -_hc0[177]*_t71 - _hc0[178]*_t71 - _hc0[181]*_t37 - _hc0[202]*_t40;
  const double _t259 = _hc0[76]*_t71;
  const double _t260 = -_hc0[107]*_t37 - _hc0[163]*_t40 - _hc0[73]*_t71 - _t259;
  const double _t261 = _hc0[165]*_t71;
  const double _t262 = -_hc0[163]*_t71 - _hc0[177]*_t37 - _hc0[198]*_t40 - _t261;
  const double _t263 = _hc0[78]*_t71;
  const double _t264 = -_hc0[109]*_t37 - _hc0[165]*_t40 - _t259 - _t263;
  const double _t265 = _hc0[75]*_t197 - _t264*_t71;
  const double _t266 = _hc0[106]*_t102 + _hc0[162]*_t106 + _hc0[72]*_t197 - _t256*_t37 - _t260*_t71 - _t262*_t40 + _t265;
  const double _t267 = -_hc0[110]*_t37 - _hc0[166]*_t40 - _hc0[79]*_t71 - _t263;
  const double _t268 = -_hc0[166]*_t71 - _hc0[178]*_t37 - _hc0[199]*_t40 - _t261;
  const double _t269 = _hc0[108]*_t102 + _hc0[164]*_t106 + _hc0[77]*_t197 - _t257*_t37 + _t265 - _t267*_t71 - _t268*_t40;
  const double _t270 = -_hc0[198]*_t71 - _hc0[199]*_t71 - _hc0[202]*_t37 - _hc0[208]*_t40;
  const double _t271 = _hc0[162]*_t197 + _hc0[164]*_t197 + _hc0[176]*_t102 + _hc0[197]*_t106 - _t258*_t37 - _t262*_t71 - _t268*_t71 - _t270*_t40;
  const double _t272 = _hc0[132]*_t71;
  const double _t273 = -_hc0[129]*_t71 - _hc0[163]*_t37 - _hc0[184]*_t40 - _t272;
  const double _t274 = _hc0[186]*_t71;
  const double _t275 = -_hc0[184]*_t71 - _hc0[198]*_t37 - _hc0[204]*_t40 - _t274;
  const double _t276 = _hc0[134]*_t71;
  const double _t277 = -_hc0[165]*_t37 - _hc0[186]*_t40 - _t272 - _t276;
  const double _t278 = _hc0[131]*_t197 - _t277*_t71;
  const double _t279 = _hc0[128]*_t197 + _hc0[162]*_t102 + _hc0[183]*_t106 - _t262*_t37 - _t273*_t71 - _t275*_t40 + _t278;
  const double _t280 = _hc0[8]*_t71;
  const double _t281 = _hc0[11]*_t71;
  const double _t282 = _hc0[7]*_t197 - _t71*(-_hc0[132]*_t40 - _hc0[76]*_t37 - _t280 - _t281);
  const double _t284 = _hc0[13]*_t71;
  const double _t285 = _hc0[10]*_t197 - _t71*(-_hc0[134]*_t40 - _hc0[78]*_t37 - _t281 - _t284);
  const double _t286 = _hc0[6]*_t283 - 0.80e2 / 0.9e1*_t134*_t32*_t7*ta + _t71*(_hc0[131]*_t106 + _hc0[75]*_t102 - _t264*_t37 - _t277*_t40 + _t282 + _t285);
  const double _t287 = -_hc0[135]*_t71 - _hc0[166]*_t37 - _hc0[187]*_t40 - _t276;
  const double _t288 = -_hc0[187]*_t71 - _hc0[199]*_t37 - _hc0[205]*_t40 - _t274;
  const double _t289 = _hc0[133]*_t197 + _hc0[164]*_t102 + _hc0[185]*_t106 - _t268*_t37 + _t278 - _t287*_t71 - _t288*_t40;
  const double _t290 = _t58*ta;
  const double _t292 = _t160*ta;
  const double _t303 = _hc0[109]*_t225;
  const double _t304 = -_hc0[106]*_t171 - _hc0[107]*_t225 - _hc0[121]*_t54 - _hc0[177]*_t176 - _t303;
  const double _t305 = -_hc0[108]*_t171 - _hc0[110]*_t225 - _hc0[122]*_t54 - _hc0[178]*_t176 - _t303;
  const double _t306 = -_hc0[176]*_t171 - _hc0[177]*_t225 - _hc0[178]*_t225 - _hc0[181]*_t54 - _hc0[202]*_t176;
  const double _t307 = _hc0[76]*_t225;
  const double _t308 = _hc0[165]*_t225;
  const double _t309 = -_hc0[162]*_t171 - _hc0[163]*_t225 - _hc0[177]*_t54 - _hc0[198]*_t176 - _t308;
  const double _t310 = _hc0[78]*_t225;
  const double _t311 = _hc0[75]*_t301 - _t71*(-_hc0[109]*_t54 - _hc0[165]*_t176 - _hc0[75]*_t171 - _t307 - _t310);
  const double _t312 = -_hc0[164]*_t171 - _hc0[166]*_t225 - _hc0[178]*_t54 - _hc0[199]*_t176 - _t308;
  const double _t313 = _t7*_t70;
  const double _t314 = _hc0[121]*_t8 + _hc0[122]*_t8;
  const double _t315 = _hc0[109]*_t8;
  const double _t316 = _hc0[107]*_t8 + _t315;
  const double _t317 = _hc0[110]*_t8 + _t315;
  const double _t318 = _hc0[177]*_t8 + _hc0[178]*_t8;
  const double _t319 = _hc0[165]*_t8;
  const double _t320 = _hc0[163]*_t8 + _t319;
  const double _t321 = _hc0[76]*_t8;
  const double _t322 = _hc0[73]*_t8 + _t321;
  const double _t323 = _hc0[78]*_t8;
  const double _t324 = _t321 + _t323;
  const double _t325 = _t111 + _t324*_t71;
  const double _t326 = -_t110 - _t316*_t37 - _t320*_t40 - _t322*_t71 - _t325;
  const double _t327 = _hc0[166]*_t8 + _t319;
  const double _t328 = _hc0[79]*_t8 + _t323;
  const double _t329 = -_t115 - _t317*_t37 - _t325 - _t327*_t40 - _t328*_t71;
  const double _t330 = _hc0[198]*_t8 + _hc0[199]*_t8;
  const double _t331 = -_t118 - _t119 - _t318*_t37 - _t320*_t71 - _t327*_t71 - _t330*_t40;
  const double _t332 = _hc0[132]*_t8;
  const double _t333 = _hc0[129]*_t8 + _t332;
  const double _t334 = _hc0[8]*_t8;
  const double _t335 = _hc0[4]*_t8 + _t334;
  const double _t336 = _hc0[11]*_t8;
  const double _t337 = _t334 + _t336;
  const double _t338 = _t123 + _t337*_t71;
  const double _t339 = _hc0[186]*_t8;
  const double _t340 = _hc0[184]*_t8 + _t339;
  const double _t341 = _hc0[134]*_t8;
  const double _t342 = _t332 + _t341;
  const double _t343 = _t128 + _t342*_t71;
  const double _t344 = -_t127 - _t320*_t37 - _t333*_t71 - _t340*_t40 - _t343;
  const double _t345 = _hc0[13]*_t8;
  const double _t346 = _t336 + _t345;
  const double _t347 = _t132 + _t346*_t71;
  const double _t348 = -_t135 + _t136 + _t197*_t209 - _t71*(-_t324*_t37 - _t338 - _t342*_t40 - _t347);
  const double _t349 = _hc0[135]*_t8 + _t341;
  const double _t350 = _hc0[14]*_t8 + _t345;
  const double _t351 = _hc0[187]*_t8 + _t339;
  const double _t352 = -_t143 - _t327*_t37 - _t343 - _t349*_t71 - _t351*_t40;
  const double _t356 = -_hc0[120]*_t217 + (0.1e1 / 0.4e1)*_hc0[125]*_t14*_t74;
  const double _t357 = -_hc0[106]*_t217 + (0.1e1 / 0.4e1)*_hc0[121]*_t14*_t74;
  const double _t358 = -_hc0[108]*_t217 + (0.1e1 / 0.4e1)*_hc0[122]*_t14*_t74;
  const double _t359 = -_hc0[176]*_t217 + (0.1e1 / 0.4e1)*_hc0[181]*_t14*_t74;
  const double _t360 = _t71*(_hc0[109]*_t76 - _hc0[75]*_t217);
  const double _t361 = -_hc0[162]*_t217 + (0.1e1 / 0.4e1)*_hc0[177]*_t14*_t74;
  const double _t362 = -_hc0[164]*_t217 + (0.1e1 / 0.4e1)*_hc0[178]*_t14*_t74;
  const double _t364 = _t200*_t363;
  const double _t365 = _t201*_t363;
  const double _t366 = _t180 + _t225*_t324;
  const double _t367 = _t316*_t8 + _t317*_t8;
  const double _t368 = _t324*_t8;
  const double _t369 = _t322*_t8 + _t368;
  const double _t370 = _t328*_t8 + _t368;
  const double _t371 = _t320*_t8 + _t327*_t8;
  const double _t372 = _t342*_t8;
  const double _t373 = _t333*_t8 + _t372;
  const double _t374 = _t337*_t8;
  const double _t375 = _t335*_t8 + _t374;
  const double _t376 = _t346*_t8;
  const double _t377 = _t374 + _t376;
  const double _t378 = _t193*_t209 + _t377*_t71;
  const double _t379 = _t349*_t8 + _t372;
  const double _t380 = _t350*_t8 + _t376;
  const double _t384 = _hc0[105]*_t381 - _hc0[120]*_t382 + _t356*_t383;
  const double _t385 = -_t198*_t217 + _t314*_t76;
  const double _t386 = _t369*_t8 + _t370*_t8;
  const double _t387 = _t377*_t8;
  const double _t388 = _t380*_t8 + _t387;
  const double _t389 = _t375*_t8 + _t387;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + na*(-_t10*_t12 - _t16*ta - _t18*ta - _t19*_t20);
  const double dF_dgaa = _t1*_t22;
  const double dF_dla = 0;
  const double dF_dta = _t23*na;
  const double d2F_dna2 = -_t10*_t24 - _t19*_t29 - _t26*ta - _t28*ta + na*(_t10*_t31 + _t19*_t36 + _t34*ta + _t35*ta - _t37*_t41 - _t40*_t52 - _t46*ta - _t49*ta);
  const double d2F_dna_dgaa = _t22*_t53 + na*(-_t22*_t56 - _t55 - _t61*ta - _t64*ta - _t66*_t67);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = _t23 + na*(-_t16 - _t18 - _t37*_t68 - _t40*_t73 - _t70*_t71 - _t71*_t72);
  const double d2F_dgaa2 = _t80*na;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t1*_t81;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t82*na;
  const double d3F_dna3 = _t10*_t83 + _t19*_t56 - _t53*_t94 + _t85*ta + _t86*ta - _t87*_t88 - _t91*ta - _t93*ta + na*(-_t10*_t96 - _t100*ta - _t101*_t19 + (0.4e1 / 0.9e1)*_t11*_t2*_t3*_t52 - _t121*_t37 - _t139*ta - _t147*ta - _t155*_t40 + (0.56e2 / 0.9e1)*_t30*_t41*_t5 + (0.80e2 / 0.9e1)*_t32*_t45*_t7*ta + (0.80e2 / 0.9e1)*_t32*_t48*_t7*ta - _t99*ta);
  const double d3F_dna2_dgaa = -_t12*_t22 - _t157 - _t159*ta - _t161*ta - _t162*_t66 + na*(_t164 + _t165*_t22 + _t168*ta + _t169*ta + _t170*_t66 - _t171*_t41 - _t177*_t37 - _t183*ta - _t187*ta - _t191*_t40);
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dta = -_t192*_t24 - _t194*ta - _t195*ta - _t196*_t29 - _t26 - _t28 + na*(_t102*_t68 + _t106*_t73 + _t197*_t70 + _t197*_t72 - _t203*_t37 - _t211*_t71 - _t214*_t71 - _t216*_t40 + _t34 + _t35 - _t46 - _t49);
  const double d3F_dna_dgaa2 = _t80 + na*((0.1e1 / 0.3e1)*_hc0[70]*_t11*_t77 - _t218*_t37 - _t220*ta - _t222*ta - _t223*_t40 - _t55*_t74);
  const double d3F_dna_dgaa_dla = 0;
  const double d3F_dna_dgaa_dta = _t53*_t81 + na*(-_t176*_t202 - _t200*_t225 - _t201*_t225 - _t224 - _t56*_t81 - _t61 - _t64);
  const double d3F_dna_dla2 = 0;
  const double d3F_dna_dla_dta = 0;
  const double d3F_dna_dta2 = _t82 + na*(-_t194 - _t195 - _t226*_t37 - _t228*_t71 - _t229*_t71 - _t230*_t40);
  const double d3F_dgaa3 = _t236*na;
  const double d3F_dgaa2_dla = 0;
  const double d3F_dgaa2_dta = _t237*na;
  const double d3F_dgaa_dla2 = 0;
  const double d3F_dgaa_dla_dta = 0;
  const double d3F_dgaa_dta2 = _t1*_t238;
  const double d3F_dla3 = 0;
  const double d3F_dla2_dta = 0;
  const double d3F_dla_dta2 = 0;
  const double d3F_dta3 = _t239*na;
  const double d4F_dna4 = -0.1120e4 / 0.27e2*_t10*_t95 + (0.16e2 / 0.9e1)*_t11*_t2*_t3*_t52 - 0.16e2 / 0.3e1*_t11*_t242 - _t13*_t241 - 0.56e2 / 0.27e2*_t19*_t30 - _t241*_t27 - _t244*_t245 - _t244*_t246 - 0.2e1 / 0.3e1*_t247*_t6 + (0.224e3 / 0.9e1)*_t30*_t41*_t5 + (0.320e3 / 0.9e1)*_t32*_t45*_t7*ta + (0.320e3 / 0.9e1)*_t32*_t48*_t7*ta + na*((0.3640e4 / 0.81e2)*_t10/(na * na * na * na * na * POW_1_3(na)) + _t13*_t249 - _t165*_t94 + (0.140e3 / 0.81e2)*_t19*_t95 + _t242*_t83 + _t245*_t251 + _t246*_t251 + _t247*_t56 + _t249*_t27 - _t250*_t89 - _t250*_t92 - _t37*(-_hc0[105]*_t252 - _hc0[161]*_t254 + (0.56e2 / 0.9e1)*_t109*_t30*_t5 + (0.4e1 / 0.9e1)*_t11*_t120*_t2*_t3 + (0.80e2 / 0.9e1)*_t113*_t32*_t7*ta + (0.80e2 / 0.9e1)*_t116*_t32*_t7*ta - _t253*_t57 - _t253*_t62 - _t266*_t71 - _t269*_t71 - _t271*_t40 - _t37*(_hc0[106]*_t197 + _hc0[108]*_t197 + _hc0[120]*_t102 + _hc0[176]*_t106 - _t256*_t71 - _t257*_t71 - _t258*_t40 - _t37*(-_hc0[121]*_t71 - _hc0[122]*_t71 - _hc0[125]*_t37 - _hc0[181]*_t40))) - _t40*(-_hc0[127]*_t283 - _hc0[130]*_t283 - _hc0[161]*_t252 - _hc0[182]*_t254 + (0.4e1 / 0.9e1)*_t11*_t154*_t2*_t3 + (0.56e2 / 0.9e1)*_t120*_t30*_t5 + (0.80e2 / 0.9e1)*_t130*_t32*_t7*ta + (0.80e2 / 0.9e1)*_t144*_t32*_t7*ta - _t271*_t37 - _t279*_t71 - _t289*_t71 - _t40*(_hc0[183]*_t197 + _hc0[185]*_t197 + _hc0[197]*_t102 + _hc0[203]*_t106 - _t270*_t37 - _t275*_t71 - _t288*_t71 - _t40*(-_hc0[204]*_t71 - _hc0[205]*_t71 - _hc0[208]*_t37 - _hc0[209]*_t40))) - _t71*(-_hc0[127]*_t254 - _hc0[2]*_t283 - _hc0[71]*_t252 + (0.4e1 / 0.9e1)*_t11*_t130*_t2*_t3 + (0.56e2 / 0.9e1)*_t113*_t30*_t5 + (0.80e2 / 0.9e1)*_t125*_t32*_t7*ta - _t266*_t37 - _t279*_t40 - _t286 - _t71*(_hc0[128]*_t106 + _hc0[3]*_t197 + _hc0[72]*_t102 - _t260*_t37 - _t273*_t40 + _t282 - _t71*(-_hc0[129]*_t40 - _hc0[4]*_t71 - _hc0[73]*_t37 - _t280))) - _t71*(-_hc0[130]*_t254 - _hc0[74]*_t252 - _hc0[9]*_t283 + (0.4e1 / 0.9e1)*_t11*_t144*_t2*_t3 + (0.56e2 / 0.9e1)*_t116*_t30*_t5 + (0.80e2 / 0.9e1)*_t141*_t32*_t7*ta - _t269*_t37 - _t286 - _t289*_t40 - _t71*(_hc0[12]*_t197 + _hc0[133]*_t106 + _hc0[77]*_t102 - _t267*_t37 + _t285 - _t287*_t40 - _t71*(-_hc0[135]*_t40 - _hc0[14]*_t71 - _hc0[79]*_t37 - _t284))) - 0.280e3 / 0.9e1*_t87*_t95);
  const double d4F_dna3_dgaa = (0.14e2 / 0.3e1)*_hc0[105]*_t97 - _t177*_t294 - _t182*_t296 - _t186*_t296 - _t191*_t297 - _t21*_t293*_t41 + (0.14e2 / 0.3e1)*_t22*_t30 + _t290*_t291 + _t291*_t292 + (0.1e1 / 0.3e1)*_t32*_t66 + na*(-0.140e3 / 0.27e2*_hc0[105]*_t248 + (0.4e1 / 0.9e1)*_t11*_t191*_t2*_t3 - _t121*_t171 + (0.56e2 / 0.9e1)*_t177*_t30*_t5 + (0.80e2 / 0.9e1)*_t182*_t32*_t7*ta + (0.80e2 / 0.9e1)*_t186*_t32*_t7*ta + (0.28e2 / 0.9e1)*_t21*_t30*_t41 - 0.140e3 / 0.27e2*_t22*_t95 - _t290*_t298 - _t292*_t298 - _t37*(_hc0[105]*_t299 + _hc0[106]*_t301 + _hc0[108]*_t301 + _hc0[120]*_t163 + _hc0[176]*_t302 - _t109*_t171 - _t304*_t71 - _t305*_t71 - _t306*_t40 - _t37*(-_hc0[120]*_t171 - _hc0[121]*_t225 - _hc0[122]*_t225 - _hc0[125]*_t54 - _hc0[181]*_t176)) - _t40*(_hc0[161]*_t299 + _hc0[162]*_t301 + _hc0[164]*_t301 + _hc0[176]*_t163 + _hc0[197]*_t302 - _t120*_t171 - _t306*_t37 - _t309*_t71 - _t312*_t71 - _t40*(-_hc0[197]*_t171 - _hc0[198]*_t225 - _hc0[199]*_t225 - _hc0[202]*_t54 - _hc0[208]*_t176)) - 0.7e1 / 0.27e2*_t66*_t97 - _t71*(_hc0[106]*_t163 + _hc0[162]*_t302 + _hc0[71]*_t299 + _hc0[72]*_t301 - _t113*_t171 - _t304*_t37 - _t309*_t40 + _t311 - _t71*(-_hc0[107]*_t54 - _hc0[163]*_t176 - _hc0[72]*_t171 - _hc0[73]*_t225 - _t307)) - _t71*(_hc0[108]*_t163 + _hc0[164]*_t302 + _hc0[74]*_t299 + _hc0[77]*_t301 - _t116*_t171 - _t305*_t37 + _t311 - _t312*_t40 - _t71*(-_hc0[110]*_t54 - _hc0[166]*_t176 - _hc0[77]*_t171 - _hc0[79]*_t225 - _t310)));
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dta = _t192*_t83 + _t196*_t56 - _t203*_t294 - _t211*_t296 - _t214*_t296 - _t216*_t297 + _t251*_t72*ta + _t313*_t84*ta + _t85 + _t86 - _t91 - _t93 + na*(-_t100 - _t101*_t196 + (0.4e1 / 0.9e1)*_t11*_t2*_t216*_t3 - _t139 - _t147 - _t192*_t96 + (0.56e2 / 0.9e1)*_t203*_t30*_t5 + (0.80e2 / 0.9e1)*_t211*_t32*_t7*ta + (0.80e2 / 0.9e1)*_t214*_t32*_t7*ta - _t253*_t313 - _t283*_t72 + (0.80e2 / 0.9e1)*_t32*_t45*_t7 + (0.80e2 / 0.9e1)*_t32*_t48*_t7 - _t37*(_t102*_t198 + _t104 + _t105 + _t106*_t202 - _t114 - _t117 + _t197*_t200 + _t197*_t201 - _t326*_t71 - _t329*_t71 - _t331*_t40 - _t37*(-_t107 - _t108 - _t314*_t37 - _t316*_t71 - _t317*_t71 - _t318*_t40)) - _t40*(_t102*_t202 + _t106*_t215 + _t148 + _t149 - _t150 - _t151 + _t197*_t205 + _t197*_t212 - _t331*_t37 - _t344*_t71 - _t352*_t71 - _t40*(-_t152 - _t153 - _t330*_t37 - _t340*_t71 - _t351*_t71 - _t40*(_hc0[204]*_t8 + _hc0[205]*_t8))) - _t71*(_t102*_t200 + _t106*_t205 - _t126 + _t131 + _t197*_t207 - _t326*_t37 - _t344*_t40 + _t348 - _t71*(-_t122 - _t322*_t37 - _t333*_t40 - _t335*_t71 - _t338)) - _t71*(_t102*_t201 + _t106*_t212 - _t142 + _t145 + _t197*_t213 - _t329*_t37 + _t348 - _t352*_t40 - _t71*(-_t140 - _t328*_t37 - _t347 - _t349*_t40 - _t350*_t71)) - _t99);
  const double d4F_dna2_dgaa2 = (0.2e1 / 0.3e1)*_hc0[70]*_t11*_t77 - _t157*_t74 - _t218*_t353 - _t219*_t354 - _t221*_t354 - _t223*_t355 + na*(_t102*_t218 + _t106*_t223 + (0.1e1 / 0.3e1)*_t11*_t41*_t77 - _t12*_t177*_t21 + _t164*_t74 + _t197*_t219 + _t197*_t221 - 0.7e1 / 0.9e1*_t30*_t78 - _t37*((0.1e1 / 0.3e1)*_hc0[105]*_t11*_t77 - _t172*_t74 - _t356*_t37 - _t357*_t71 - _t358*_t71 - _t359*_t40) - _t40*((0.1e1 / 0.3e1)*_hc0[161]*_t11*_t77 - _t188*_t74 - _t359*_t37 - _t361*_t71 - _t362*_t71 - _t40*(-_hc0[197]*_t217 + (0.1e1 / 0.4e1)*_hc0[202]*_t14*_t74)) - _t71*((0.1e1 / 0.3e1)*_hc0[71]*_t11*_t77 - _t178*_t74 - _t357*_t37 - _t360 - _t361*_t40 - _t71*(_hc0[107]*_t76 - _hc0[72]*_t217)) - _t71*((0.1e1 / 0.3e1)*_hc0[74]*_t11*_t77 - _t184*_t74 - _t358*_t37 - _t360 - _t362*_t40 - _t71*(_hc0[110]*_t76 - _hc0[77]*_t217)));
  const double d4F_dna2_dgaa_dla = 0;
  const double d4F_dna2_dgaa_dta = -_t12*_t81 - _t156*_t198 - _t159 - _t161 - _t162*_t202*_t65 - _t364*ta - _t365*ta + na*(_t163*_t198 + _t165*_t81 + _t168 + _t169 - _t171*_t203 - _t183 - _t187 + _t200*_t301 + _t201*_t301 + _t202*_t302 - _t37*(-_t171*_t198 - _t174 - _t175 - _t176*_t318 - _t225*_t316 - _t225*_t317 - _t314*_t54) - _t40*(-_t171*_t202 - _t176*_t330 - _t189 - _t190 - _t225*_t320 - _t225*_t327 - _t318*_t54) - _t71*(-_t171*_t200 - _t176*_t320 - _t179 - _t225*_t322 - _t316*_t54 - _t366) - _t71*(-_t171*_t201 - _t176*_t327 - _t185 - _t225*_t328 - _t317*_t54 - _t366));
  const double d4F_dna2_dla2 = 0;
  const double d4F_dna2_dla_dta = 0;
  const double d4F_dna2_dta2 = -_t226*_t353 - _t228*_t354 - _t229*_t354 - _t230*_t355 - _t243*_t313 - _t244*_t72 + na*((0.2e1 / 0.9e1)*_t11*_t2*_t230*_t3 - _t193*_t211 - _t193*_t214 + (0.28e2 / 0.9e1)*_t226*_t30*_t5 + (0.40e2 / 0.9e1)*_t228*_t32*_t7*ta + (0.40e2 / 0.9e1)*_t229*_t32*_t7*ta + (0.80e2 / 0.9e1)*_t32*_t7*_t70 + (0.80e2 / 0.9e1)*_t32*_t7*_t72 - _t37*(-_t193*_t200 - _t193*_t201 - _t367*_t37 - _t369*_t71 - _t370*_t71 - _t371*_t40) - _t40*(-_t193*_t205 - _t193*_t212 - _t37*_t371 - _t373*_t71 - _t379*_t71 - _t40*(_t340*_t8 + _t351*_t8)) - _t71*(-_t193*_t207 - _t369*_t37 - _t373*_t40 - _t375*_t71 - _t378) - _t71*(-_t193*_t213 - _t37*_t370 - _t378 - _t379*_t40 - _t380*_t71));
  const double d4F_dna_dgaa3 = _t236 + na*((0.1e1 / 0.2e1)*_hc0[105]*_t231*_t32 - 0.1e1 / 0.2e1*_t11*_t233 - _t235*_t293 - _t37*_t384 - _t40*(_hc0[161]*_t381 - _hc0[176]*_t382 + _t359*_t383) - _t71*(-_hc0[106]*_t382 + _hc0[71]*_t381 + _t357*_t383) - _t71*(-_hc0[108]*_t382 + _hc0[74]*_t381 + _t358*_t383));
  const double d4F_dna_dgaa2_dla = 0;
  const double d4F_dna_dgaa2_dta = _t237 + na*((0.1e1 / 0.3e1)*_t11*_t68*_t77 - _t220 - _t222 - _t224*_t74 - _t37*_t385 - _t40*(-_t202*_t217 + _t318*_t76) - _t71*(-_t200*_t217 + _t316*_t76) - _t71*(-_t201*_t217 + _t317*_t76));
  const double d4F_dna_dgaa_dla2 = 0;
  const double d4F_dna_dgaa_dla_dta = 0;
  const double d4F_dna_dgaa_dta2 = _t238*_t53 + na*(-_t171*_t226 - _t176*_t371 - _t225*_t369 - _t225*_t370 - _t364 - _t365 - _t367*_t54);
  const double d4F_dna_dla3 = 0;
  const double d4F_dna_dla2_dta = 0;
  const double d4F_dna_dla_dta2 = 0;
  const double d4F_dna_dta3 = _t239 + na*(-_t228*_t295 - _t229*_t295 - _t37*_t386 - _t388*_t71 - _t389*_t71 - _t40*(_t373*_t8 + _t379*_t8));
  const double d4F_dgaa4 = na*((0.9e1 / 0.16e2)*_hc0[105]*_t14/(gaa * gaa * gaa) - 0.15e2 / 0.16e2*_hc0[70]*_t6/pow(gaa, 0.7e1 / 0.2e1) - 0.3e1 / 0.4e1*_t218*_t6*_t77 + _t383*_t384);
  const double d4F_dgaa3_dla = 0;
  const double d4F_dgaa3_dta = na*(-_t198*_t382 + _t381*_t68 + _t383*_t385);
  const double d4F_dgaa2_dla2 = 0;
  const double d4F_dgaa2_dla_dta = 0;
  const double d4F_dgaa2_dta2 = na*(-_t217*_t226 + _t367*_t76);
  const double d4F_dgaa_dla3 = 0;
  const double d4F_dgaa_dla2_dta = 0;
  const double d4F_dgaa_dla_dta2 = 0;
  const double d4F_dgaa_dta3 = _t1*_t21*_t386;
  const double d4F_dla4 = 0;
  const double d4F_dla3_dta = 0;
  const double d4F_dla2_dta2 = 0;
  const double d4F_dla_dta3 = 0;
  const double d4F_dta4 = na*(_t388*_t8 + _t389*_t8);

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  double _hc0[330];
  lak_ec(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, ta/(na * POW_1_3(na) * POW_1_3(na)), tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc0);

  const double zk = _hc0[0];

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = _t4/(_t1 * _t1);
  double _hc0[330];
  lak_ec(p, (0.1e1 / 0.2e1)*_t2*_t3, _t4*_t5, _t6*_t7, 0, 0, _t8*ta, _t9*tb, _hc0);
  const double _t11 = (0.1e1 / 0.6e1)*_hc0[210]*_t3*_t6 + (0.4e1 / 0.3e1)*_hc0[70]*_t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t12 = _hc0[70]*_t2/_t7;
  const double _t13 = (0.1e1 / 0.2e1)*_t12;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(_hc0[126]*(-_t10 + _t5) - 0.5e1 / 0.3e1*_hc0[5]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) - _t11);
  const double dF_dnb = _hc0[0] + _t1*(-0.5e1 / 0.3e1*_hc0[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[126]*(-_t10 - _t5) - _t11);
  const double dF_dgaa = _t13;
  const double dF_dgab = _t12;
  const double dF_dgbb = _t13;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[5]*_t1*_t8;
  const double dF_dtb = _hc0[1]*_t1*_t9;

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (POW_1_3(_t2)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t2));
  const double _t7 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t8 = gaa + 0.2e1*gab + gbb;
  const double _t9 = sqrt(_t8);
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t14 = (0.4e1 / 0.3e1)*_t13;
  const double _t16 = (0.1e1 / 0.6e1)*_t7;
  const double _t18 = (0.1e1 / (_t2 * _t2));
  const double _t19 = _t18*_t5;
  const double _t20 = -_t19 + _t6;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.5e1 / 0.3e1)*_t21;
  const double _t25 = -_t19 - _t6;
  const double _t26 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t27 = (0.5e1 / 0.3e1)*_t26;
  const double _t30 = (0.1e1 / (_t9));
  const double _t36 = 0.2e1*_t18;
  const double _t37 = 0.2e1*_t5/(_t2 * _t2 * _t2);
  const double _t38 = _t22*ta;
  const double _t39 = _t14*_t9;
  const double _t40 = _t1*_t16;
  const double _t51 = _t27*tb;
  const double _t61 = _t30*_t7;
  const double _t62 = (0.5e1 / 0.6e1)*_t61;
  const double _t64 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t81 = _t30*_t4;
  const double _t85 = _t3*_t30;
  double _hc0[330];
  lak_ec(p, _t1*_t4, _t5*_t6, _t7*_t9, 0, 0, _t10*ta, _t11*tb, _hc0);
  const double _t12 = _hc0[70]*_t9;
  const double _t15 = _hc0[210]*_t1;
  const double _t17 = _t12*_t14 + _t15*_t16;
  const double _t23 = _hc0[5]*_t22;
  const double _t24 = -_hc0[126]*_t20 + _t23*ta;
  const double _t28 = _hc0[1]*_t27;
  const double _t29 = -_hc0[126]*_t25 + _t28*tb;
  const double _t31 = _hc0[70]*_t30;
  const double _t32 = _t3*_t31;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = _hc0[5]*_t10;
  const double _t35 = _hc0[1]*_t11;
  const double _t41 = _hc0[161]*_t39 + _hc0[266]*_t40;
  const double _t42 = _hc0[74]*_t39;
  const double _t43 = _hc0[214]*_t40;
  const double _t44 = _t42 + _t43;
  const double _t45 = _hc0[74]*_t38;
  const double _t46 = _hc0[105]*_t39 + _hc0[245]*_t40;
  const double _t47 = _hc0[5]*ta;
  const double _t48 = _hc0[245]*_t39 + _hc0[294]*_t40;
  const double _t49 = (0.28e2 / 0.9e1)*_t12/(_t2 * _t2 * _t2 * POW_1_3(_t2)) + (0.2e1 / 0.9e1)*_t13*_t15;
  const double _t50 = (0.8e1 / 0.3e1)*_t12*_t13 + (0.1e1 / 0.3e1)*_t15*_t7;
  const double _t52 = -_hc0[127]*_t51 + _hc0[182]*_t25 - _t41;
  const double _t53 = _hc0[6]*_t51;
  const double _t54 = _hc0[71]*_t51;
  const double _t55 = -_t39*(_hc0[161]*_t25 - _t46 - _t54) - _t40*(-_hc0[211]*_t51 + _hc0[266]*_t25 - _t48) + _t49;
  const double _t56 = _hc0[211]*_t40;
  const double _t57 = _hc0[71]*_t39;
  const double _t58 = _hc0[1]*tb;
  const double _t59 = _t31*_t7;
  const double _t60 = (0.1e1 / 0.2e1)*_t59;
  const double _t63 = _hc0[105]/(_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t65 = _hc0[245]*_t1*_t30*_t64;
  const double _t66 = (0.2e1 / 0.3e1)*_t13*_t31 + (0.2e1 / 0.3e1)*_t63 + (0.1e1 / 0.12e2)*_t65;
  const double _t67 = _t2*((0.1e1 / 0.2e1)*_hc0[161]*_t20*_t30*_t7 - _hc0[74]*_t21*_t62*ta - _t66) + _t60;
  const double _t68 = _t14*_t31 + (0.4e1 / 0.3e1)*_t63 + (0.1e1 / 0.6e1)*_t65;
  const double _t69 = _t2*((0.1e1 / 0.2e1)*_hc0[161]*_t25*_t30*_t7 - _hc0[71]*_t26*_t62*tb - _t66) + _t60;
  const double _t70 = _t10*_t42 + _t10*_t43;
  const double _t71 = _hc0[6]*_t11;
  const double _t72 = _t11*_t56 + _t11*_t57;
  const double _t73 = _hc0[105]/_t8;
  const double _t74 = _t64*_t73;
  const double _t75 = _hc0[70]/pow(_t8, 0.3e1 / 0.2e1);
  const double _t76 = _t7*_t75;
  const double _t77 = _t2*((0.1e1 / 0.4e1)*_t74 - 0.1e1 / 0.4e1*_t76);
  const double _t78 = _t73/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t79 = _t3*_t75;
  const double _t80 = _hc0[74]*_t10;
  const double _t82 = _t80*_t81;
  const double _t83 = _hc0[71]*_t11;
  const double _t84 = _t81*_t83;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t2*(-_t17 - _t24);
  const double dF_dnb = _hc0[0] + _t2*(-_t17 - _t29);
  const double dF_dgaa = _t33;
  const double dF_dgab = _t32;
  const double dF_dgbb = _t33;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t2*_t34;
  const double dF_dtb = _t2*_t35;
  const double d2F_dna2 = 0.2e1*_hc0[126]*_t20 + _t2*(_hc0[126]*(-_t36 + _t37) + _t20*(-_hc0[130]*_t38 + _hc0[182]*_t20 - _t41) - _t38*(_hc0[130]*_t20 - _hc0[9]*_t38 - _t44) - _t39*(_hc0[161]*_t20 - _t45 - _t46) - _t40*(-_hc0[214]*_t38 + _hc0[266]*_t20 - _t48) + (0.40e2 / 0.9e1)*_t47/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _t49) - 0.10e2 / 0.3e1*_t21*_t47 - _t50;
  const double d2F_dna_dnb = _t2*(_hc0[126]*_t37 + _t20*_t52 - _t38*(_hc0[130]*_t25 - _t44 - _t53) + _t55) - _t24 - _t29 - _t50;
  const double d2F_dnb2 = 0.2e1*_hc0[126]*_t25 + _t2*(_hc0[126]*(_t36 + _t37) + _t25*_t52 - _t51*(_hc0[127]*_t25 - _hc0[2]*_t51 - _t56 - _t57) + _t55 + (0.40e2 / 0.9e1)*_t58/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.10e2 / 0.3e1*_t26*_t58 - _t50;
  const double d2F_dna_dgaa = _t67;
  const double d2F_dna_dgab = _t2*(_hc0[161]*_t20*_t30*_t7 - _t45*_t61 - _t68) + _t59;
  const double d2F_dna_dgbb = _t67;
  const double d2F_dnb_dgaa = _t69;
  const double d2F_dnb_dgab = _t2*(_hc0[161]*_t25*_t30*_t7 - _t54*_t61 - _t68) + _t59;
  const double d2F_dnb_dgbb = _t69;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t2*(_hc0[130]*_t10*_t20 - 0.5e1 / 0.3e1*_hc0[9]*ta/(na * na * na * na * POW_1_3(na)) - _t23 - _t70) + _t34;
  const double d2F_dna_dtb = _t2*(_hc0[127]*_t11*_t20 - _t38*_t71 - _t72) + _t35;
  const double d2F_dnb_dta = _t2*(_hc0[130]*_t10*_t25 - _t10*_t53 - _t70) + _t34;
  const double d2F_dnb_dtb = _t2*(_hc0[127]*_t11*_t25 - 0.5e1 / 0.3e1*_hc0[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) - _t28 - _t72) + _t35;
  const double d2F_dgaa2 = _t77;
  const double d2F_dgaa_dgab = _t2*((0.1e1 / 0.2e1)*_t74 - 0.1e1 / 0.2e1*_t76);
  const double d2F_dgaa_dgbb = _t77;
  const double d2F_dgab2 = _t78 - _t79;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t78 - 0.1e1 / 0.2e1*_t79;
  const double d2F_dgbb2 = _t77;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t82;
  const double d2F_dgaa_dtb = _t84;
  const double d2F_dgab_dta = _t80*_t85;
  const double d2F_dgab_dtb = _t83*_t85;
  const double d2F_dgbb_dta = _t82;
  const double d2F_dgbb_dtb = _t84;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc0[9]*_t2/(na * na * na * POW_1_3(na));
  const double d2F_dta_dtb = _t10*_t2*_t71;
  const double d2F_dtb2 = _hc0[2]*_t2/(nb * nb * nb * POW_1_3(nb));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (POW_1_3(_t4)));
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t4));
  const double _t9 = (0.1e1 / (_t4 * POW_1_3(_t4)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t15 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4)));
  const double _t16 = (0.4e1 / 0.3e1)*_t15;
  const double _t18 = (0.1e1 / 0.6e1)*_t9;
  const double _t20 = (0.1e1 / (_t4 * _t4));
  const double _t21 = _t20*_t7;
  const double _t22 = -_t21 + _t8;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t27 = -_t21 - _t8;
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = (0.1e1 / (_t11));
  const double _t38 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t39 = (0.28e2 / 0.9e1)*_t38;
  const double _t40 = (0.2e1 / 0.9e1)*_t15;
  const double _t42 = 0.2e1*_t20;
  const double _t43 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t44 = 0.2e1*_t43;
  const double _t45 = _t44*_t7;
  const double _t46 = -_t42 + _t45;
  const double _t49 = _t11*_t16;
  const double _t50 = _t18*_t3;
  const double _t64 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = (0.40e2 / 0.9e1)*_t64;
  const double _t71 = (0.10e2 / 0.3e1)*_t23;
  const double _t73 = (0.8e1 / 0.3e1)*_t15;
  const double _t74 = (0.1e1 / 0.3e1)*_t9;
  const double _t89 = _t42 + _t45;
  const double _t97 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t98 = (0.40e2 / 0.9e1)*_t97;
  const double _t101 = (0.10e2 / 0.3e1)*_t28;
  const double _t105 = _t32*_t9;
  const double _t106 = (0.5e1 / 0.6e1)*_t105;
  const double _t107 = _t106*_t23;
  const double _t110 = (0.1e1 / (_t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t113 = (0.2e1 / 0.3e1)*_t15;
  const double _t114 = (0.1e1 / 0.12e2)*_t3;
  const double _t115 = (0.1e1 / (_t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t122 = (0.1e1 / 0.6e1)*_t3;
  const double _t125 = _t106*_t28;
  const double _t132 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t134 = (0.5e1 / 0.3e1)*ta;
  const double _t138 = _t24*ta;
  const double _t141 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t143 = (0.5e1 / 0.3e1)*tb;
  const double _t145 = (0.1e1 / (_t10));
  const double _t148 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t154 = (0.1e1 / (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t157 = _t32*_t5;
  const double _t164 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t167 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t169 = 0.6e1*_t43;
  const double _t170 = (0.1e1 / (_t4 * _t4 * _t4 * _t4));
  const double _t171 = 0.6e1*_t170*_t7;
  const double _t180 = _t65*ta;
  const double _t183 = _t11*_t39;
  const double _t184 = _t3*_t40;
  const double _t215 = (0.1e1 / (_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4)));
  const double _t219 = 0.4e1*_t15;
  const double _t220 = (0.1e1 / 0.2e1)*_t9;
  const double _t222 = _t29*tb;
  const double _t244 = _t71*ta;
  const double _t249 = _t98*tb;
  const double _t272 = _t107*ta;
  const double _t273 = (0.2e1 / 0.3e1)*_t110;
  const double _t274 = _t113*_t32;
  const double _t275 = _t115*_t32;
  const double _t276 = _t114*_t275;
  const double _t289 = (0.4e1 / 0.3e1)*_t110;
  const double _t290 = _t16*_t32;
  const double _t291 = _t122*_t275;
  const double _t300 = _t125*tb;
  const double _t315 = _t101*tb;
  const double _t316 = _t132*_t134;
  const double _t324 = _t11*_t73;
  const double _t325 = _t3*_t74;
  const double _t327 = _t13*_t138;
  const double _t342 = _t141*_t143;
  const double _t348 = _t148*_t9;
  const double _t349 = (0.1e1 / 0.4e1)*_t348;
  const double _t351 = _t115*_t145;
  const double _t352 = (0.1e1 / 0.4e1)*_t351;
  const double _t358 = (0.1e1 / 0.2e1)*_t348;
  const double _t360 = (0.1e1 / 0.2e1)*_t351;
  const double _t371 = (0.5e1 / 0.6e1)*_t351;
  const double _t398 = (0.1e1 / 0.2e1)*_t105;
  const double _t408 = _t145*_t154;
  const double _t410 = _t148*_t5;
  const double _t412 = _t148*_t6;
  double _hc0[330];
  lak_ec(p, _t3*_t6, _t7*_t8, _t11*_t9, 0, 0, _t12*ta, _t13*tb, _hc0);
  const double _t14 = _hc0[70]*_t11;
  const double _t17 = _hc0[210]*_t3;
  const double _t19 = _t14*_t16 + _t17*_t18;
  const double _t25 = _hc0[5]*_t24;
  const double _t26 = -_hc0[126]*_t22 + _t25*ta;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = -_hc0[126]*_t27 + _t30*tb;
  const double _t33 = _hc0[70]*_t32;
  const double _t34 = _t33*_t5;
  const double _t35 = (0.1e1 / 0.2e1)*_t34;
  const double _t36 = _hc0[5]*_t12;
  const double _t37 = _hc0[1]*_t13;
  const double _t41 = _t14*_t39 + _t17*_t40;
  const double _t47 = _hc0[126]*_t46;
  const double _t48 = _hc0[130]*_t24;
  const double _t51 = _hc0[161]*_t49 + _hc0[266]*_t50;
  const double _t52 = _hc0[182]*_t22 - _t48*ta - _t51;
  const double _t53 = _t22*_t52;
  const double _t54 = _hc0[9]*_t24;
  const double _t55 = _hc0[74]*_t49;
  const double _t56 = _hc0[214]*_t50;
  const double _t57 = _t55 + _t56;
  const double _t58 = _hc0[130]*_t22 - _t54*ta - _t57;
  const double _t59 = _t24*_t58;
  const double _t60 = _hc0[74]*_t24;
  const double _t61 = _t60*ta;
  const double _t62 = _hc0[105]*_t49 + _hc0[245]*_t50;
  const double _t63 = _hc0[161]*_t22 - _t61 - _t62;
  const double _t66 = _hc0[5]*_t65;
  const double _t67 = _hc0[214]*_t24;
  const double _t68 = _hc0[245]*_t49 + _hc0[294]*_t50;
  const double _t69 = _hc0[266]*_t22 - _t67*ta - _t68;
  const double _t70 = _t47 - _t49*_t63 - _t50*_t69 + _t53 - _t59*ta + _t66*ta;
  const double _t72 = _hc0[5]*_t71;
  const double _t75 = _t14*_t73 + _t17*_t74;
  const double _t76 = _hc0[127]*_t29;
  const double _t77 = _hc0[182]*_t27 - _t51 - _t76*tb;
  const double _t78 = _t22*_t77;
  const double _t79 = _hc0[6]*_t29;
  const double _t80 = _t79*tb;
  const double _t81 = _hc0[130]*_t27 - _t57 - _t80;
  const double _t82 = _t24*_t81;
  const double _t83 = _hc0[71]*_t29;
  const double _t84 = _t83*tb;
  const double _t85 = _hc0[161]*_t27 - _t62 - _t84;
  const double _t86 = _hc0[211]*_t29;
  const double _t87 = _hc0[266]*_t27 - _t68 - _t86*tb;
  const double _t88 = _t41 - _t49*_t85 - _t50*_t87;
  const double _t90 = _hc0[126]*_t89;
  const double _t91 = _t27*_t77;
  const double _t92 = _hc0[2]*_t29;
  const double _t93 = _hc0[211]*_t50;
  const double _t94 = _hc0[71]*_t49;
  const double _t95 = _hc0[127]*_t27 - _t92*tb - _t93 - _t94;
  const double _t96 = _t29*_t95;
  const double _t99 = _hc0[1]*_t98;
  const double _t100 = _t90 + _t91 - _t96*tb + _t99*tb;
  const double _t102 = _hc0[1]*_t101;
  const double _t103 = _t33*_t9;
  const double _t104 = (0.1e1 / 0.2e1)*_t103;
  const double _t108 = _hc0[74]*_t107;
  const double _t109 = -0.1e1 / 0.2e1*_hc0[161]*_t22*_t32*_t9 + _t108*ta;
  const double _t111 = _hc0[105]*_t110;
  const double _t112 = (0.2e1 / 0.3e1)*_t111;
  const double _t116 = _hc0[245]*_t32;
  const double _t117 = _t115*_t116;
  const double _t118 = _t112 + _t113*_t33 + _t114*_t117;
  const double _t119 = _t104 + _t4*(-_t109 - _t118);
  const double _t120 = -_hc0[161]*_t22*_t32*_t9 + _t105*_t61;
  const double _t121 = (0.4e1 / 0.3e1)*_t111;
  const double _t123 = _t117*_t122 + _t121 + _t16*_t33;
  const double _t124 = _t120 + _t123;
  const double _t126 = _hc0[71]*_t125;
  const double _t127 = -0.1e1 / 0.2e1*_hc0[161]*_t27*_t32*_t9 + _t126*tb;
  const double _t128 = _t104 + _t4*(-_t118 - _t127);
  const double _t129 = -_hc0[161]*_t27*_t32*_t9 + _t105*_t84;
  const double _t130 = _t123 + _t129;
  const double _t131 = _t12*_t55 + _t12*_t56;
  const double _t133 = _hc0[9]*_t132;
  const double _t135 = -_hc0[130]*_t12*_t22 + _t133*_t134 + _t25;
  const double _t136 = _t13*_t93 + _t13*_t94;
  const double _t137 = _hc0[6]*_t13;
  const double _t139 = -_hc0[127]*_t13*_t22 + _t137*_t138;
  const double _t140 = -_hc0[130]*_t12*_t27 + _t12*_t80;
  const double _t142 = _hc0[2]*_t141;
  const double _t144 = -_hc0[127]*_t13*_t27 + _t142*_t143 + _t30;
  const double _t146 = _hc0[105]*_t145;
  const double _t147 = _t115*_t146;
  const double _t149 = _hc0[70]*_t148;
  const double _t150 = _t149*_t9;
  const double _t151 = (0.1e1 / 0.4e1)*_t147 - 0.1e1 / 0.4e1*_t150;
  const double _t152 = _t151*_t4;
  const double _t153 = (0.1e1 / 0.2e1)*_t147 - 0.1e1 / 0.2e1*_t150;
  const double _t155 = _t146*_t154;
  const double _t156 = _t149*_t5;
  const double _t158 = _hc0[74]*_t12;
  const double _t159 = _t157*_t158;
  const double _t160 = (0.1e1 / 0.2e1)*_t159;
  const double _t161 = _hc0[71]*_t13;
  const double _t162 = _t157*_t161;
  const double _t163 = (0.1e1 / 0.2e1)*_t162;
  const double _t165 = _hc0[9]*_t164;
  const double _t166 = _t12*_t137;
  const double _t168 = _hc0[2]*_t167;
  const double _t172 = _hc0[197]*_t49 + _hc0[287]*_t50;
  const double _t173 = _hc0[164]*_t49;
  const double _t174 = _hc0[269]*_t50;
  const double _t175 = _t173 + _t174;
  const double _t176 = -_hc0[133]*_t138 + _hc0[185]*_t22 - _t175;
  const double _t177 = _hc0[164]*_t138;
  const double _t178 = _hc0[176]*_t49 + _hc0[281]*_t50;
  const double _t179 = _hc0[197]*_t22 - _t177 - _t178;
  const double _t181 = _hc0[281]*_t49 + _hc0[315]*_t50;
  const double _t182 = -_hc0[269]*_t138 + _hc0[287]*_t22 - _t181;
  const double _t185 = _hc0[161]*_t183 + _hc0[266]*_t184;
  const double _t186 = _hc0[5]*ta;
  const double _t187 = _hc0[130]*_t46;
  const double _t188 = _hc0[77]*_t49;
  const double _t189 = _hc0[217]*_t50;
  const double _t190 = _t188 + _t189;
  const double _t191 = _hc0[77]*_t138;
  const double _t192 = _hc0[108]*_t49;
  const double _t193 = _hc0[248]*_t50;
  const double _t194 = _t192 + _t193;
  const double _t195 = _hc0[164]*_t22 - _t191 - _t194;
  const double _t196 = _hc0[248]*_t49;
  const double _t197 = _hc0[297]*_t50;
  const double _t198 = _t196 + _t197;
  const double _t199 = -_hc0[217]*_t138 + _hc0[269]*_t22 - _t198;
  const double _t200 = _hc0[214]*_t184;
  const double _t201 = _hc0[74]*_t183 + _t200;
  const double _t202 = _hc0[161]*_t46;
  const double _t203 = _hc0[108]*_t138;
  const double _t204 = _hc0[120]*_t49 + _hc0[260]*_t50;
  const double _t205 = _hc0[74]*_t180;
  const double _t206 = _hc0[248]*_t138;
  const double _t207 = _hc0[260]*_t49 + _hc0[309]*_t50;
  const double _t208 = _hc0[281]*_t22 - _t206 - _t207;
  const double _t209 = _hc0[105]*_t183 + _hc0[245]*_t184;
  const double _t210 = _t11*_t63;
  const double _t211 = _t58*ta;
  const double _t212 = _hc0[309]*_t49 + _hc0[322]*_t50;
  const double _t213 = _hc0[245]*_t183 + _hc0[294]*_t184;
  const double _t214 = _t3*_t69;
  const double _t216 = (0.280e3 / 0.27e2)*_t14*_t215;
  const double _t217 = (0.14e2 / 0.27e2)*_t17*_t38;
  const double _t218 = -_t216 - _t217;
  const double _t221 = _t113*_t17 + (0.28e2 / 0.3e1)*_t14*_t38;
  const double _t223 = -_hc0[183]*_t222 + _hc0[203]*_t27 - _t172;
  const double _t224 = _hc0[131]*_t222;
  const double _t225 = _hc0[185]*_t27 - _t175 - _t224;
  const double _t226 = _hc0[162]*_t222;
  const double _t227 = _hc0[197]*_t27 - _t178 - _t226;
  const double _t228 = -_hc0[267]*_t222 + _hc0[287]*_t27 - _t181;
  const double _t229 = _t185 - _t227*_t49 - _t228*_t50;
  const double _t230 = _hc0[130]*_t45;
  const double _t231 = _hc0[10]*_t222;
  const double _t232 = _hc0[75]*_t222;
  const double _t233 = _hc0[164]*_t27 - _t194 - _t232;
  const double _t234 = _hc0[215]*_t222;
  const double _t235 = _hc0[269]*_t27 - _t198 - _t234;
  const double _t236 = _t201 - _t233*_t49 - _t235*_t50;
  const double _t237 = _hc0[106]*_t222;
  const double _t238 = _hc0[246]*_t222;
  const double _t239 = _hc0[281]*_t27 - _t207 - _t238;
  const double _t240 = _t209 - _t239*_t50 - _t49*(_hc0[176]*_t27 - _t204 - _t237);
  const double _t241 = _t213 - _t239*_t49 - _t50*(-_hc0[295]*_t222 + _hc0[315]*_t27 - _t212);
  const double _t242 = _t11*_t85;
  const double _t243 = _t3*_t87;
  const double _t245 = 0.4e1*_hc0[126]*_t43*_t7 - _t244*_t81 + 0.2e1*_t78;
  const double _t246 = _hc0[267]*_t50;
  const double _t247 = _hc0[162]*_t49;
  const double _t248 = -_hc0[128]*_t222 + _hc0[183]*_t27 - _t246 - _t247;
  const double _t250 = _hc0[127]*_t249 + _hc0[182]*_t89 - _t222*_t248 + _t223*_t27 + _t229;
  const double _t251 = _hc0[130]*_t89;
  const double _t252 = _hc0[7]*_t222;
  const double _t253 = _hc0[215]*_t50;
  const double _t254 = _hc0[75]*_t49;
  const double _t255 = _hc0[6]*_t249;
  const double _t256 = _hc0[161]*_t89;
  const double _t257 = _hc0[72]*_t222;
  const double _t258 = _hc0[246]*_t50;
  const double _t259 = _hc0[106]*_t49;
  const double _t260 = _hc0[162]*_t27 - _t257 - _t258 - _t259;
  const double _t261 = _hc0[71]*_t249;
  const double _t262 = _hc0[295]*_t50;
  const double _t263 = _hc0[246]*_t49;
  const double _t264 = -_hc0[212]*_t222 + _hc0[267]*_t27 - _t262 - _t263;
  const double _t265 = -0.4e1 / 0.9e1*_t1*_t15*_t2*_t87 - 0.56e2 / 0.9e1*_t11*_t38*_t85 + _t216 + _t217 + _t49*(-_t222*_t260 + _t227*_t27 + _t240 + _t256 + _t261) + _t50*(_hc0[211]*_t249 + _hc0[266]*_t89 - _t222*_t264 + _t228*_t27 + _t241);
  const double _t266 = -_t219*_t242 - _t220*_t243 + _t221;
  const double _t267 = _hc0[211]*_t184;
  const double _t268 = _hc0[127]*_t89;
  const double _t269 = _hc0[212]*_t50;
  const double _t270 = _hc0[72]*_t49;
  const double _t271 = _hc0[1]*tb;
  const double _t277 = _hc0[161]*_t274 + _hc0[176]*_t273 + _hc0[281]*_t276;
  const double _t278 = _hc0[108]*_t273;
  const double _t279 = _hc0[248]*_t276;
  const double _t280 = _hc0[74]*_t274 + _t278 + _t279;
  const double _t281 = _hc0[105]*_t274 + _hc0[120]*_t273 + _hc0[260]*_t276;
  const double _t282 = _t105*_t202;
  const double _t283 = _hc0[245]*_t274 + _hc0[260]*_t273 + _hc0[309]*_t276;
  const double _t284 = _hc0[74]*_t105;
  const double _t285 = _hc0[105]/(_t4 * _t4 * _t4 * _t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t286 = _t110*_t116*_t3;
  const double _t287 = (0.14e2 / 0.9e1)*_t285 + (0.1e1 / 0.9e1)*_t286 + (0.14e2 / 0.9e1)*_t33*_t38;
  const double _t288 = -_t124 + _t4*(-_t138*((0.1e1 / 0.2e1)*_hc0[164]*_t22*_t32*_t9 - _hc0[77]*_t272 - _t280) + _t22*(-_hc0[164]*_t272 + (0.1e1 / 0.2e1)*_hc0[197]*_t22*_t32*_t9 - _t277) - _t274*_t63 + (0.1e1 / 0.2e1)*_t282 + (0.20e2 / 0.9e1)*_t284*_t64*ta + _t287 - _t49*(-_hc0[108]*_t272 + (0.1e1 / 0.2e1)*_hc0[176]*_t22*_t32*_t9 - _t281) - _t50*(-_hc0[248]*_t272 + (0.1e1 / 0.2e1)*_hc0[281]*_t22*_t32*_t9 - _t283));
  const double _t292 = _hc0[161]*_t290 + _hc0[176]*_t289 + _hc0[281]*_t291;
  const double _t293 = _hc0[108]*_t289;
  const double _t294 = _hc0[248]*_t291;
  const double _t295 = _hc0[74]*_t290 + _t293 + _t294;
  const double _t296 = _hc0[105]*_t290 + _hc0[120]*_t289 + _hc0[260]*_t291;
  const double _t297 = _hc0[245]*_t290 + _hc0[260]*_t289 + _hc0[309]*_t291;
  const double _t298 = (0.28e2 / 0.9e1)*_t285 + (0.2e1 / 0.9e1)*_t286 + _t33*_t39;
  const double _t299 = (0.8e1 / 0.3e1)*_t111 + (0.1e1 / 0.3e1)*_t117*_t3 + _t33*_t73;
  const double _t301 = -_hc0[162]*_t300 + (0.1e1 / 0.2e1)*_hc0[197]*_t27*_t32*_t9 - _t277;
  const double _t302 = _hc0[75]*_t300;
  const double _t303 = _hc0[161]*_t215*_t32*_t7;
  const double _t304 = -_t274*_t85 + _t287 - _t49*(-_hc0[106]*_t300 + (0.1e1 / 0.2e1)*_hc0[176]*_t27*_t32*_t9 - _t281) - _t50*(-_hc0[246]*_t300 + (0.1e1 / 0.2e1)*_hc0[281]*_t27*_t32*_t9 - _t283);
  const double _t305 = -_t109 - _t123 - _t127 + _t4*(-_t138*((0.1e1 / 0.2e1)*_hc0[164]*_t27*_t32*_t9 - _t280 - _t302) + _t22*_t301 + _t303 + _t304);
  const double _t306 = _hc0[197]*_t27*_t32*_t9 - _t105*_t226 - _t292;
  const double _t307 = -_t290*_t85 + _t298 - _t49*(_hc0[176]*_t27*_t32*_t9 - _t105*_t237 - _t296) - _t50*(_hc0[281]*_t27*_t32*_t9 - _t105*_t238 - _t297);
  const double _t308 = _hc0[106]*_t273;
  const double _t309 = _hc0[246]*_t276;
  const double _t310 = _t105*_t256;
  const double _t311 = _hc0[71]*_t105;
  const double _t312 = -_t130 + _t4*(-_t222*((0.1e1 / 0.2e1)*_hc0[162]*_t27*_t32*_t9 - _hc0[71]*_t274 - _hc0[72]*_t300 - _t308 - _t309) + _t27*_t301 + _t304 + (0.1e1 / 0.2e1)*_t310 + (0.20e2 / 0.9e1)*_t311*_t97*tb);
  const double _t313 = _hc0[106]*_t289;
  const double _t314 = _hc0[246]*_t291;
  const double _t317 = _t12*_t173 + _t12*_t174;
  const double _t318 = _t12*_t188 + _t12*_t189;
  const double _t319 = _hc0[77]*_t316;
  const double _t320 = _t12*_t192 + _t12*_t193;
  const double _t321 = _t12*_t196 + _t12*_t197;
  const double _t322 = _t12*_t200 + _t158*_t183;
  const double _t323 = (0.10e2 / 0.3e1)*_t133;
  const double _t326 = _hc0[214]*_t12*_t325 + _t158*_t324;
  const double _t328 = _t13*_t246 + _t13*_t247;
  const double _t329 = _hc0[127]*_t13;
  const double _t330 = _hc0[10]*_t13;
  const double _t331 = _t13*_t254;
  const double _t332 = _t13*_t253;
  const double _t333 = _t331 + _t332;
  const double _t334 = _hc0[75]*_t327;
  const double _t335 = _t13*_t258 + _t13*_t259;
  const double _t336 = _t13*_t262 + _t13*_t263;
  const double _t337 = _t13*_t267 + _t161*_t183;
  const double _t338 = _hc0[211]*_t13*_t325 + _t161*_t324;
  const double _t339 = _hc0[185]*_t12*_t27 - _t12*_t224 - _t317;
  const double _t340 = _t12*_t232;
  const double _t341 = _t322 - _t49*(_hc0[164]*_t12*_t27 - _t320 - _t340) - _t50*(_hc0[269]*_t12*_t27 - _t12*_t234 - _t321);
  const double _t343 = -_hc0[128]*_t342 + _hc0[183]*_t13*_t27 - _t328 - _t76;
  const double _t344 = _hc0[7]*_t342;
  const double _t345 = _hc0[72]*_t342;
  const double _t346 = _t337 - _t49*(_hc0[162]*_t13*_t27 - _t335 - _t345 - _t83) - _t50*(-_hc0[212]*_t342 + _hc0[267]*_t13*_t27 - _t336 - _t86);
  const double _t347 = (0.10e2 / 0.3e1)*_t142;
  const double _t350 = -_hc0[161]*_t349 + (0.1e1 / 0.4e1)*_hc0[176]*_t115*_t145;
  const double _t353 = _hc0[108]*_t352;
  const double _t354 = _t112*_t145;
  const double _t355 = -_hc0[105]*_t349 + (0.1e1 / 0.4e1)*_hc0[120]*_t115*_t145;
  const double _t356 = -0.1e1 / 0.3e1*_hc0[70]*_t148*_t15 + _t354 + _t355*_t49 + _t50*(-_hc0[245]*_t349 + (0.1e1 / 0.4e1)*_hc0[260]*_t115*_t145);
  const double _t357 = _t151 + _t4*(-_t138*(-_hc0[74]*_t349 + _t353) + _t22*_t350 - _t356);
  const double _t359 = -_hc0[161]*_t358 + (0.1e1 / 0.2e1)*_hc0[176]*_t115*_t145;
  const double _t361 = _hc0[108]*_t360;
  const double _t362 = -0.2e1 / 0.3e1*_hc0[70]*_t148*_t15;
  const double _t363 = _t121*_t145;
  const double _t364 = -_hc0[105]*_t358 + (0.1e1 / 0.2e1)*_hc0[120]*_t115*_t145;
  const double _t365 = _t362 + _t363 + _t364*_t49 + _t50*(-_hc0[245]*_t358 + (0.1e1 / 0.2e1)*_hc0[260]*_t115*_t145);
  const double _t366 = _hc0[161]*_t22;
  const double _t367 = _hc0[120]*_t32/pow(_t4, 0.5e1);
  const double _t368 = _hc0[260]*_t145*_t170;
  const double _t369 = -0.1e1 / 0.6e1*_hc0[245]*_t1*_t115*_t148*_t2 - 0.4e1 / 0.3e1*_hc0[70]*_t148*_t15 + _t122*_t368 + _t363 + (0.4e1 / 0.3e1)*_t367;
  const double _t370 = _t147 - _t150;
  const double _t372 = -0.1e1 / 0.12e2*_hc0[245]*_t1*_t115*_t148*_t2 + _t114*_t368 + _t354 + _t362 + (0.2e1 / 0.3e1)*_t367;
  const double _t373 = _hc0[106]*_t352;
  const double _t374 = _t151 + _t4*(-_t222*(-_hc0[71]*_t349 + _t373) + _t27*_t350 - _t356);
  const double _t375 = _hc0[106]*_t360;
  const double _t376 = _hc0[161]*_t27;
  const double _t377 = _t105*_t158;
  const double _t378 = (0.1e1 / 0.2e1)*_t377;
  const double _t379 = _t12*_t278 + _t12*_t279 + _t158*_t274;
  const double _t380 = _t378 + _t4*((0.1e1 / 0.2e1)*_hc0[164]*_t12*_t22*_t32*_t9 - _hc0[77]*_t106*_t132*ta - _t108 - _t379);
  const double _t381 = _t105*_t161;
  const double _t382 = (0.1e1 / 0.2e1)*_t381;
  const double _t383 = _hc0[75]*_t13;
  const double _t384 = _t13*_t308 + _t13*_t309 + _t161*_t274;
  const double _t385 = _t382 + _t4*((0.1e1 / 0.2e1)*_hc0[162]*_t13*_t22*_t32*_t9 - _t272*_t383 - _t384);
  const double _t386 = _t12*_t293 + _t12*_t294 + _t158*_t290;
  const double _t387 = _t13*_t313 + _t13*_t314 + _t161*_t290;
  const double _t388 = _t378 + _t4*((0.1e1 / 0.2e1)*_hc0[164]*_t12*_t27*_t32*_t9 - _t12*_t302 - _t379);
  const double _t389 = _t382 + _t4*((0.1e1 / 0.2e1)*_hc0[162]*_t13*_t27*_t32*_t9 - _hc0[72]*_t106*_t141*tb - _t126 - _t384);
  const double _t390 = _t164*_t188 + _t164*_t189;
  const double _t391 = _t12*_t331 + _t12*_t332;
  const double _t392 = _hc0[7]*_t167;
  const double _t393 = _t167*_t269 + _t167*_t270;
  const double _t394 = _hc0[105]/(_t10 * _t10);
  const double _t395 = _t115*_t394;
  const double _t396 = _hc0[70]/pow(_t10, 0.5e1 / 0.2e1);
  const double _t397 = _t396*_t9;
  const double _t399 = _t4*(_t355*_t398 - 0.1e1 / 0.4e1*_t395 + (0.3e1 / 0.8e1)*_t397);
  const double _t400 = (0.3e1 / 0.4e1)*_t397;
  const double _t401 = _hc0[120]*_t148;
  const double _t402 = _t170*_t401;
  const double _t403 = _t401*_t43;
  const double _t404 = _t154*_t394;
  const double _t405 = _t396*_t5;
  const double _t406 = _t4*(_t12*_t353 - _t158*_t349);
  const double _t407 = _t4*(_t13*_t373 - _t161*_t349);
  const double _t409 = _hc0[108]*_t12*_t408;
  const double _t411 = _hc0[106]*_t13*_t408;
  const double _t413 = _hc0[77]*_t157*_t164;
  const double _t414 = (0.1e1 / 0.2e1)*_t413;
  const double _t415 = _t12*_t157*_t383;
  const double _t416 = (0.1e1 / 0.2e1)*_t415;
  const double _t417 = _hc0[72]*_t157*_t167;
  const double _t418 = (0.1e1 / 0.2e1)*_t417;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t4*(-_t19 - _t26);
  const double dF_dnb = _hc0[0] + _t4*(-_t19 - _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _t34;
  const double dF_dgbb = _t35;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t36*_t4;
  const double dF_dtb = _t37*_t4;
  const double d2F_dna2 = 0.2e1*_hc0[126]*_t22 + _t4*(_t41 + _t70) - _t72*ta - _t75;
  const double d2F_dna_dnb = -_t26 - _t31 + _t4*(_hc0[126]*_t45 + _t78 - _t82*ta + _t88) - _t75;
  const double d2F_dnb2 = 0.2e1*_hc0[126]*_t27 - _t102*tb + _t4*(_t100 + _t88) - _t75;
  const double d2F_dna_dgaa = _t119;
  const double d2F_dna_dgab = _t103 - _t124*_t4;
  const double d2F_dna_dgbb = _t119;
  const double d2F_dnb_dgaa = _t128;
  const double d2F_dnb_dgab = _t103 - _t130*_t4;
  const double d2F_dnb_dgbb = _t128;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t36 + _t4*(-_t131 - _t135);
  const double d2F_dna_dtb = _t37 + _t4*(-_t136 - _t139);
  const double d2F_dnb_dta = _t36 + _t4*(-_t131 - _t140);
  const double d2F_dnb_dtb = _t37 + _t4*(-_t136 - _t144);
  const double d2F_dgaa2 = _t152;
  const double d2F_dgaa_dgab = _t153*_t4;
  const double d2F_dgaa_dgbb = _t152;
  const double d2F_dgab2 = _t155 - _t156;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t155 - 0.1e1 / 0.2e1*_t156;
  const double d2F_dgbb2 = _t152;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t160;
  const double d2F_dgaa_dtb = _t163;
  const double d2F_dgab_dta = _t159;
  const double d2F_dgab_dtb = _t162;
  const double d2F_dgbb_dta = _t160;
  const double d2F_dgbb_dtb = _t163;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t165*_t4;
  const double d2F_dta_dtb = _t166*_t4;
  const double d2F_dtb2 = _t168*_t4;
  const double d3F_dna3 = (0.40e2 / 0.3e1)*_t186*_t64 - _t210*_t219 - 0.5e1*_t211*_t23 - _t214*_t220 + _t221 + _t4*(_hc0[126]*(_t169 - _t171) - _t138*(_hc0[9]*_t180 - _t138*(-_hc0[12]*_t138 + _hc0[133]*_t22 - _t190) + _t176*_t22 + _t187 - _t195*_t49 - _t199*_t50 + _t201) + (0.4e1 / 0.9e1)*_t15*_t214 - 0.440e3 / 0.27e2*_t186/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t210*_t38 + (0.80e2 / 0.9e1)*_t211*_t64 + _t218 + _t22*(_hc0[130]*_t180 + _hc0[182]*_t46 - _t138*_t176 - _t179*_t49 - _t182*_t50 + _t185 + _t22*(-_hc0[185]*_t138 + _hc0[203]*_t22 - _t172)) + 0.2e1*_t46*_t52 - _t49*(-_t138*_t195 + _t179*_t22 + _t202 + _t205 - _t208*_t50 + _t209 - _t49*(_hc0[176]*_t22 - _t203 - _t204)) - _t50*(_hc0[214]*_t180 + _hc0[266]*_t46 - _t138*_t199 + _t182*_t22 - _t208*_t49 + _t213 - _t50*(-_hc0[297]*_t138 + _hc0[315]*_t22 - _t212))) + 0.3e1*_t47 + 0.3e1*_t53;
  const double d3F_dna2_dnb = _t221 - _t242*_t73 - _t243*_t74 + _t245 + _t4*(_hc0[126]*(-_t171 + 0.2e1*_t43) - _t138*(-_t138*(_hc0[133]*_t27 - _t190 - _t231) + _t22*_t225 + _t230 + _t236) + _t180*_t81 + _t183*_t63 + _t183*_t85 + _t184*_t69 + _t184*_t87 + _t218 + _t22*(_hc0[182]*_t45 - _t138*_t225 + _t22*_t223 + _t229) + _t45*_t52 + _t46*_t77 - _t49*(_hc0[161]*_t45 - _t138*_t233 + _t22*_t227 + _t240) - _t50*(_hc0[266]*_t45 - _t138*_t235 + _t22*_t228 + _t241)) + _t70;
  const double d3F_dna_dnb2 = _t100 + _t245 + _t266 + _t4*(-_hc0[126]*_t171 - _hc0[126]*_t44 - _t138*(-_t222*(_hc0[131]*_t27 - _t252 - _t253 - _t254) + _t225*_t27 + _t236 + _t251 + _t255) + _t22*_t250 - _t265 + 0.4e1*_t43*_t7*_t77);
  const double d3F_dnb3 = _t266 + (0.40e2 / 0.3e1)*_t271*_t97 - 0.5e1*_t28*_t95*tb + _t4*(_hc0[126]*(-_t169 - _t171) - _t222*(_hc0[2]*_t249 + _hc0[71]*_t183 - _t222*(_hc0[128]*_t27 - _hc0[3]*_t222 - _t269 - _t270) + _t248*_t27 - _t260*_t49 - _t264*_t50 + _t267 + _t268) + _t250*_t27 - _t265 - 0.440e3 / 0.27e2*_t271/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.2e1*_t77*_t89 + (0.80e2 / 0.9e1)*_t95*_t97*tb) + 0.3e1*_t90 + 0.3e1*_t91;
  const double d3F_dna2_dgaa = _t288;
  const double d3F_dna2_dgab = 0.2e1*_hc0[161]*_t22*_t32*_t9 - _t244*_t284 - _t299 + _t4*(_t105*_t205 - _t138*(_hc0[164]*_t22*_t32*_t9 - _t105*_t191 - _t295) + _t22*(_hc0[197]*_t22*_t32*_t9 - _t105*_t177 - _t292) + _t282 - _t290*_t63 + _t298 - _t49*(_hc0[176]*_t22*_t32*_t9 - _t105*_t203 - _t296) - _t50*(_hc0[281]*_t22*_t32*_t9 - _t105*_t206 - _t297));
  const double d3F_dna2_dgbb = _t288;
  const double d3F_dna_dnb_dgaa = _t305;
  const double d3F_dna_dnb_dgab = -_t120 - _t129 - _t299 + _t4*(-_t138*(_hc0[164]*_t27*_t32*_t9 - _t105*_t232 - _t295) + _t22*_t306 + 0.2e1*_t303 + _t307);
  const double d3F_dna_dnb_dgbb = _t305;
  const double d3F_dnb2_dgaa = _t312;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[161]*_t27*_t32*_t9 - _t299 - _t311*_t315 + _t4*(_t105*_t261 - _t222*(_hc0[162]*_t27*_t32*_t9 - _hc0[71]*_t290 - _t105*_t257 - _t313 - _t314) + _t27*_t306 + _t307 + _t310);
  const double d3F_dnb2_dgbb = _t312;
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = 0.2e1*_hc0[130]*_t12*_t22 - _t323*ta - _t326 + _t4*((0.40e2 / 0.9e1)*_hc0[9]*ta/(na * na * na * na * na * POW_1_3(na)) + _t12*_t187 - _t138*(-_hc0[12]*_t316 + _hc0[133]*_t12*_t22 - _t318 - _t54) + _t22*(-_hc0[133]*_t316 + _hc0[185]*_t12*_t22 - _t317 - _t48) + _t322 - _t49*(_hc0[164]*_t12*_t22 - _t319 - _t320 - _t60) - _t50*(-_hc0[217]*_t316 + _hc0[269]*_t12*_t22 - _t321 - _t67) - _t59 + _t66) - _t72;
  const double d3F_dna2_dtb = 0.2e1*_hc0[127]*_t13*_t22 - _t137*_t244 - _t338 + _t4*(_t137*_t180 - _t138*(_hc0[131]*_t13*_t22 - _t138*_t330 - _t333) + _t22*(-_hc0[131]*_t327 + _hc0[183]*_t13*_t22 - _t328) + _t329*_t46 + _t337 - _t49*(_hc0[162]*_t13*_t22 - _t334 - _t335) - _t50*(-_hc0[215]*_t327 + _hc0[267]*_t13*_t22 - _t336));
  const double d3F_dna_dnb_dta = -_t135 - _t140 - _t326 + _t4*(_t12*_t230 - _t138*(_hc0[133]*_t12*_t27 - _t12*_t231 - _t318) + _t22*_t339 + _t341 - _t82);
  const double d3F_dna_dnb_dtb = -_t139 - _t144 - _t338 + _t4*(-_t138*(_hc0[131]*_t13*_t27 - _t333 - _t344 - _t79) + _t22*_t343 + _t329*_t45 + _t346);
  const double d3F_dnb2_dta = 0.2e1*_hc0[130]*_t12*_t27 - _hc0[6]*_t12*_t315 - _t326 + _t4*(_t12*_t251 + _t12*_t255 - _t222*(_hc0[131]*_t12*_t27 - _t12*_t252 - _t12*_t253 - _t12*_t254) + _t27*_t339 + _t341);
  const double d3F_dnb2_dtb = 0.2e1*_hc0[127]*_t13*_t27 - _t102 - _t338 - _t347*tb + _t4*((0.40e2 / 0.9e1)*_hc0[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) + _t13*_t268 - _t222*(_hc0[128]*_t13*_t27 - _hc0[3]*_t342 - _t13*_t269 - _t13*_t270 - _t92) + _t27*_t343 + _t346 - _t96 + _t99);
  const double d3F_dna_dgaa2 = _t357;
  const double d3F_dna_dgaa_dgab = _t153 + _t4*(-_t138*(-_hc0[74]*_t358 + _t361) + _t22*_t359 - _t365);
  const double d3F_dna_dgaa_dgbb = _t357;
  const double d3F_dna_dgab2 = _t370 + _t4*(_hc0[176]*_t115*_t145*_t22 + (0.5e1 / 0.3e1)*_hc0[74]*_t148*_t23*_t9*ta - _t203*_t351 - _t348*_t366 - _t369);
  const double d3F_dna_dgab_dgbb = _t153 + _t4*(-_hc0[108]*_t23*_t371*ta + (0.1e1 / 0.2e1)*_hc0[176]*_t115*_t145*_t22 + (0.5e1 / 0.6e1)*_hc0[74]*_t148*_t23*_t9*ta - _t358*_t366 - _t372);
  const double d3F_dna_dgbb2 = _t357;
  const double d3F_dnb_dgaa2 = _t374;
  const double d3F_dnb_dgaa_dgab = _t153 + _t4*(-_t222*(-_hc0[71]*_t358 + _t375) + _t27*_t359 - _t365);
  const double d3F_dnb_dgaa_dgbb = _t374;
  const double d3F_dnb_dgab2 = _t370 + _t4*(_hc0[176]*_t115*_t145*_t27 + (0.5e1 / 0.3e1)*_hc0[71]*_t148*_t28*_t9*tb - _t237*_t351 - _t348*_t376 - _t369);
  const double d3F_dnb_dgab_dgbb = _t153 + _t4*(-_hc0[106]*_t28*_t371*tb + (0.1e1 / 0.2e1)*_hc0[176]*_t115*_t145*_t27 + (0.5e1 / 0.6e1)*_hc0[71]*_t148*_t28*_t9*tb - _t358*_t376 - _t372);
  const double d3F_dnb_dgbb2 = _t374;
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
  const double d3F_dna_dgaa_dta = _t380;
  const double d3F_dna_dgaa_dtb = _t385;
  const double d3F_dna_dgab_dta = _t377 + _t4*(_hc0[164]*_t12*_t22*_t32*_t9 - _t105*_t319 - _t105*_t60 - _t386);
  const double d3F_dna_dgab_dtb = _t381 + _t4*(_hc0[162]*_t13*_t22*_t32*_t9 - _t105*_t334 - _t387);
  const double d3F_dna_dgbb_dta = _t380;
  const double d3F_dna_dgbb_dtb = _t385;
  const double d3F_dnb_dgaa_dta = _t388;
  const double d3F_dnb_dgaa_dtb = _t389;
  const double d3F_dnb_dgab_dta = _t377 + _t4*(_hc0[164]*_t12*_t27*_t32*_t9 - _t105*_t340 - _t386);
  const double d3F_dnb_dgab_dtb = _t381 + _t4*(_hc0[162]*_t13*_t27*_t32*_t9 - _t105*_t345 - _t105*_t83 - _t387);
  const double d3F_dnb_dgbb_dta = _t388;
  const double d3F_dnb_dgbb_dtb = _t389;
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
  const double d3F_dna_dta2 = _t165 + _t4*(-_hc0[12]*_t134/pow(na, 0.6e1) + _hc0[133]*_t164*_t22 - _t323 - _t390);
  const double d3F_dna_dta_dtb = _t166 + _t4*(_hc0[131]*_t12*_t13*_t22 - _t137*_t24 - _t316*_t330 - _t391);
  const double d3F_dna_dtb2 = _t168 + _t4*(_hc0[128]*_t167*_t22 - _t138*_t392 - _t393);
  const double d3F_dnb_dta2 = _t165 + _t4*(_hc0[133]*_t164*_t27 - _t164*_t231 - _t390);
  const double d3F_dnb_dta_dtb = _t166 + _t4*(_hc0[131]*_t12*_t13*_t27 - _t12*_t344 - _t12*_t79 - _t391);
  const double d3F_dnb_dtb2 = _t168 + _t4*(_hc0[128]*_t167*_t27 - _hc0[3]*_t143/pow(nb, 0.6e1) - _t347 - _t393);
  const double d3F_dgaa3 = _t399;
  const double d3F_dgaa2_dgab = _t4*(_t364*_t398 - 0.1e1 / 0.2e1*_t395 + _t400);
  const double d3F_dgaa2_dgbb = _t399;
  const double d3F_dgaa_dgab2 = _t4*(-0.3e1 / 0.2e1*_t395 + (0.3e1 / 0.2e1)*_t397 + (0.1e1 / 0.2e1)*_t402);
  const double d3F_dgaa_dgab_dgbb = _t4*(-0.3e1 / 0.4e1*_t395 + _t400 + (0.1e1 / 0.4e1)*_t402);
  const double d3F_dgaa_dgbb2 = _t399;
  const double d3F_dgab3 = _t403 - 0.3e1*_t404 + 0.3e1*_t405;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t403 - 0.3e1 / 0.2e1*_t404 + (0.3e1 / 0.2e1)*_t405;
  const double d3F_dgab_dgbb2 = _t157*_t355 - 0.1e1 / 0.2e1*_t404 + (0.3e1 / 0.4e1)*_t405;
  const double d3F_dgbb3 = _t399;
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
  const double d3F_dgaa2_dta = _t406;
  const double d3F_dgaa2_dtb = _t407;
  const double d3F_dgaa_dgab_dta = _t4*(_t12*_t361 - _t158*_t358);
  const double d3F_dgaa_dgab_dtb = _t4*(_t13*_t375 - _t161*_t358);
  const double d3F_dgaa_dgbb_dta = _t406;
  const double d3F_dgaa_dgbb_dtb = _t407;
  const double d3F_dgab2_dta = -_t158*_t410 + _t409;
  const double d3F_dgab2_dtb = -_t161*_t410 + _t411;
  const double d3F_dgab_dgbb_dta = -_t158*_t412 + (0.1e1 / 0.2e1)*_t409;
  const double d3F_dgab_dgbb_dtb = -_t161*_t412 + (0.1e1 / 0.2e1)*_t411;
  const double d3F_dgbb2_dta = _t406;
  const double d3F_dgbb2_dtb = _t407;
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
  const double d3F_dgaa_dta2 = _t414;
  const double d3F_dgaa_dta_dtb = _t416;
  const double d3F_dgaa_dtb2 = _t418;
  const double d3F_dgab_dta2 = _t413;
  const double d3F_dgab_dta_dtb = _t415;
  const double d3F_dgab_dtb2 = _t417;
  const double d3F_dgbb_dta2 = _t414;
  const double d3F_dgbb_dta_dtb = _t416;
  const double d3F_dgbb_dtb2 = _t418;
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
  const double d3F_dta3 = _hc0[12]*_t4/pow(na, 0.5e1);
  const double d3F_dta2_dtb = _t164*_t330*_t4;
  const double d3F_dta_dtb2 = _t12*_t392*_t4;
  const double d3F_dtb3 = _hc0[3]*_t4/pow(nb, 0.5e1);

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = na - nb;
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t16 = (0.4e1 / 0.3e1)*_t11;
  const double _t18 = (0.1e1 / 0.6e1)*_t9;
  const double _t20 = (0.1e1 / (_t1 * _t1));
  const double _t21 = _t20*_t7;
  const double _t22 = -_t21 + _t8;
  const double _t23 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (0.5e1 / 0.3e1)*_t23;
  const double _t27 = -_t21 - _t8;
  const double _t28 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = (0.5e1 / 0.3e1)*_t28;
  const double _t32 = (0.1e1 / (_t11));
  const double _t39 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t40 = (0.28e2 / 0.9e1)*_t39;
  const double _t41 = (0.2e1 / 0.9e1)*_t14;
  const double _t43 = 0.2e1*_t20;
  const double _t44 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t45 = 0.2e1*_t44;
  const double _t46 = _t45*_t7;
  const double _t47 = -_t43 + _t46;
  const double _t50 = _t14*_t16;
  const double _t51 = _t18*_t5;
  const double _t65 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t66 = (0.40e2 / 0.9e1)*_t65;
  const double _t72 = (0.10e2 / 0.3e1)*_t23;
  const double _t74 = (0.8e1 / 0.3e1)*_t11;
  const double _t75 = (0.1e1 / 0.3e1)*_t9;
  const double _t90 = _t43 + _t46;
  const double _t98 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t99 = (0.40e2 / 0.9e1)*_t98;
  const double _t102 = (0.10e2 / 0.3e1)*_t28;
  const double _t106 = _t32*_t9;
  const double _t107 = (0.5e1 / 0.6e1)*_t106;
  const double _t111 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t115 = (0.1e1 / 0.12e2)*_t5;
  const double _t116 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t123 = (0.1e1 / 0.6e1)*_t5;
  const double _t126 = _t107*_t28;
  const double _t133 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t135 = (0.5e1 / 0.3e1)*ta;
  const double _t139 = _t24*ta;
  const double _t142 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t144 = (0.5e1 / 0.3e1)*tb;
  const double _t146 = (0.1e1 / (_t10));
  const double _t149 = pow(_t10, -0.3e1 / 0.2e1);
  const double _t155 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t158 = _t2*_t32;
  const double _t165 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t168 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t170 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t171 = (0.280e3 / 0.27e2)*_t170;
  const double _t173 = (0.14e2 / 0.27e2)*_t39;
  const double _t177 = (0.56e2 / 0.9e1)*_t39;
  const double _t179 = (0.4e1 / 0.9e1)*_t14;
  const double _t181 = 0.6e1*_t44;
  const double _t182 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t183 = _t182*_t7;
  const double _t184 = 0.6e1*_t183;
  const double _t185 = _t181 - _t184;
  const double _t204 = _t11*_t40;
  const double _t205 = _t41*_t5;
  const double _t209 = 0.2e1*_t47;
  const double _t210 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t211 = (0.440e3 / 0.27e2)*_t210;
  const double _t250 = (0.80e2 / 0.9e1)*_t65;
  const double _t259 = 0.5e1*_t23;
  const double _t261 = 0.4e1*_t14;
  const double _t262 = (0.40e2 / 0.3e1)*_t65;
  const double _t264 = _t6*_t9;
  const double _t265 = (0.28e2 / 0.3e1)*_t39;
  const double _t266 = (0.2e1 / 0.3e1)*_t14;
  const double _t268 = -_t184 + 0.2e1*_t44;
  const double _t316 = 0.4e1*_t44;
  const double _t358 = -_t181 - _t184;
  const double _t369 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t370 = (0.440e3 / 0.27e2)*_t369;
  const double _t373 = 0.5e1*_t28;
  const double _t375 = (0.40e2 / 0.3e1)*_t98;
  const double _t377 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t379 = (0.14e2 / 0.9e1)*_t39;
  const double _t380 = (0.1e1 / 0.9e1)*_t5;
  const double _t384 = _t107*_t23;
  const double _t386 = (0.2e1 / 0.3e1)*_t111;
  const double _t389 = _t116*_t32;
  const double _t390 = _t115*_t389;
  const double _t396 = _t266*_t32;
  const double _t410 = _t65*ta;
  const double _t417 = (0.4e1 / 0.3e1)*_t111;
  const double _t419 = (0.4e1 / 0.3e1)*_t14;
  const double _t420 = _t123*_t389;
  const double _t425 = _t32*_t419;
  const double _t437 = _t72*ta;
  const double _t439 = (0.1e1 / 0.3e1)*_t5;
  const double _t474 = _t98*tb;
  const double _t485 = _t102*tb;
  const double _t487 = _t133*_t135;
  const double _t497 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t499 = (0.40e2 / 0.9e1)*ta;
  const double _t503 = (0.10e2 / 0.3e1)*_t133;
  const double _t505 = _t14*_t74;
  const double _t506 = _t5*_t75;
  const double _t510 = _t13*_t139;
  const double _t514 = _t13*_t47;
  const double _t526 = _t66*ta;
  const double _t537 = _t142*_t144;
  const double _t557 = _t29*tb;
  const double _t558 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t560 = (0.40e2 / 0.9e1)*tb;
  const double _t562 = (0.10e2 / 0.3e1)*_t142;
  const double _t564 = _t149*_t9;
  const double _t565 = (0.1e1 / 0.4e1)*_t564;
  const double _t567 = _t116*_t146;
  const double _t568 = (0.1e1 / 0.4e1)*_t567;
  const double _t578 = (0.1e1 / 0.2e1)*_t564;
  const double _t580 = (0.1e1 / 0.2e1)*_t567;
  const double _t595 = pow(_t1, -0.5e1);
  const double _t597 = _t146*_t182;
  const double _t601 = (0.5e1 / 0.6e1)*_t567;
  const double _t619 = _t28*_t601;
  const double _t627 = _t107*ta;
  const double _t633 = _t384*ta;
  const double _t649 = _t107*tb;
  const double _t657 = pow(na, -0.6e1);
  const double _t660 = _t12*_t13;
  const double _t668 = pow(nb, -0.6e1);
  const double _t671 = (0.1e1 / (_t10 * _t10));
  const double _t673 = (0.1e1 / 0.4e1)*_t116;
  const double _t674 = pow(_t10, -0.5e1 / 0.2e1);
  const double _t681 = (0.1e1 / 0.2e1)*_t106;
  const double _t699 = _t146*_t155;
  const double _t702 = _t149*_t2;
  const double _t710 = _t12*_t158;
  const double _t716 = pow(na, -0.5e1);
  const double _t720 = pow(nb, -0.5e1);
  const double _t722 = 0.24e2*_t182;
  const double _t723 = 0.24e2*_t595*_t7;
  const double _t763 = _t211*ta;
  const double _t768 = _t11*_t171;
  const double _t770 = _t173*_t5;
  const double _t773 = _t210*ta;
  const double _t806 = _t11*_t177;
  const double _t807 = _t250*ta;
  const double _t817 = _t179*_t5;
  const double _t848 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t850 = (0.16e2 / 0.3e1)*_t14;
  const double _t852 = (0.2e1 / 0.3e1)*_t9;
  const double _t857 = 0.12e2*_t182;
  const double _t912 = (0.28e2 / 0.27e2)*_t39;
  const double _t916 = _t11*_t261;
  const double _t917 = _t181*_t7;
  const double _t918 = _t262*ta;
  const double _t922 = _t99*tb;
  const double _t943 = _t316*_t7;
  const double _t998 = _t370*tb;
  const double _t1000 = 0.18e2*_t183;
  const double _t1002 = 0.2e1*_t90;
  const double _t1011 = (0.80e2 / 0.9e1)*_t98*tb;
  const double _t1033 = _t369*tb;
  const double _t1051 = (0.20e2 / 0.9e1)*_t106;
  const double _t1052 = _t1051*_t410;
  const double _t1053 = (0.14e2 / 0.9e1)*_t377;
  const double _t1054 = _t111*_t32;
  const double _t1055 = _t1054*_t380;
  const double _t1064 = _t32*_t379;
  const double _t1080 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1088 = _t259*ta;
  const double _t1090 = 0.2e1*_t14;
  const double _t1103 = (0.28e2 / 0.9e1)*_t377;
  const double _t1104 = (0.2e1 / 0.9e1)*_t5;
  const double _t1105 = _t1054*_t1104;
  const double _t1114 = _t32*_t40;
  const double _t1135 = _t126*tb;
  const double _t1139 = _t170*_t7;
  const double _t1140 = _t1139*_t32;
  const double _t1176 = _t1051*_t474;
  const double _t1216 = _t373*tb;
  const double _t1223 = _t375*tb;
  const double _t1230 = _t497*_t499;
  const double _t1254 = _t11*_t265;
  const double _t1255 = _t266*_t5;
  const double _t1266 = _t13*_t526;
  const double _t1317 = _t13*_t46;
  const double _t1346 = _t558*_t560;
  const double _t1418 = _t32*_t595;
  const double _t1419 = (0.4e1 / 0.3e1)*_t1418;
  const double _t1420 = _t123*_t597;
  const double _t1428 = (0.8e1 / 0.3e1)*_t14*_t32;
  const double _t1431 = pow(_t1, -0.6e1);
  const double _t1435 = _t23*ta;
  const double _t1436 = _t1435*_t601;
  const double _t1437 = (0.2e1 / 0.3e1)*_t1418;
  const double _t1438 = _t115*_t597;
  const double _t1477 = _t619*tb;
  const double _t1494 = _t133*_t627;
  const double _t1501 = _t13*_t633;
  const double _t1518 = (0.8e1 / 0.3e1)*_t111;
  const double _t1519 = _t389*_t439;
  const double _t1532 = _t142*_t649;
  const double _t1546 = _t135*_t657;
  const double _t1554 = _t13*_t24;
  const double _t1555 = _t13*_t487;
  const double _t1566 = _t139*_t168;
  const double _t1583 = _t144*_t668;
  const double _t1590 = _t674*_t9;
  const double _t1591 = (0.3e1 / 0.8e1)*_t1590;
  const double _t1592 = _t671*_t673;
  const double _t1598 = (0.3e1 / 0.4e1)*_t1590;
  const double _t1600 = _t116*_t671;
  const double _t1601 = (0.1e1 / 0.2e1)*_t1600;
  const double _t1609 = (0.3e1 / 0.2e1)*_t1590;
  const double _t1610 = (0.3e1 / 0.2e1)*_t1600;
  const double _t1611 = _t149*_t182;
  const double _t1612 = (0.1e1 / 0.2e1)*_t1611;
  const double _t1619 = (0.3e1 / 0.4e1)*_t1600;
  const double _t1620 = (0.1e1 / 0.4e1)*_t1611;
  const double _t1625 = 0.3e1*_t1600;
  const double _t1631 = (0.5e1 / 0.2e1)*_t1590;
  const double _t1633 = (0.5e1 / 0.6e1)*_t1611;
  const double _t1635 = (0.5e1 / 0.4e1)*_t1590;
  const double _t1642 = _t28*tb;
  const double _t1681 = (0.5e1 / 0.3e1)*_t106;
  const double _t1705 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t1727 = _t149*_t44;
  const double _t1729 = _t155*_t671;
  const double _t1730 = 0.3e1*_t1729;
  const double _t1731 = _t2*_t674;
  const double _t1732 = 0.3e1*_t1731;
  const double _t1734 = (0.3e1 / 0.2e1)*_t1729;
  const double _t1735 = (0.3e1 / 0.2e1)*_t1731;
  const double _t1736 = (0.1e1 / 0.2e1)*_t1729;
  const double _t1737 = (0.3e1 / 0.4e1)*_t1731;
  double _hc0[330];
  lak_ec(p, _t2*_t6, _t7*_t8, _t11*_t9, 0, 0, _t12*ta, _t13*tb, _hc0);
  const double _t15 = _hc0[70]*_t14;
  const double _t17 = _hc0[210]*_t5;
  const double _t19 = _t15*_t16 + _t17*_t18;
  const double _t25 = _hc0[5]*_t24;
  const double _t26 = -_hc0[126]*_t22 + _t25*ta;
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = -_hc0[126]*_t27 + _t30*tb;
  const double _t33 = _hc0[70]*_t32;
  const double _t34 = _t2*_t33;
  const double _t35 = (0.1e1 / 0.2e1)*_t34;
  const double _t36 = _hc0[5]*_t12;
  const double _t37 = _hc0[1]*_t13;
  const double _t38 = _hc0[70]*_t11;
  const double _t42 = _t17*_t41 + _t38*_t40;
  const double _t48 = _hc0[126]*_t47;
  const double _t49 = _hc0[130]*_t24;
  const double _t52 = _hc0[161]*_t50 + _hc0[266]*_t51;
  const double _t53 = _hc0[182]*_t22 - _t49*ta - _t52;
  const double _t54 = _t22*_t53;
  const double _t55 = _hc0[9]*_t24;
  const double _t56 = _hc0[74]*_t50;
  const double _t57 = _hc0[214]*_t51;
  const double _t58 = _t56 + _t57;
  const double _t59 = _hc0[130]*_t22 - _t55*ta - _t58;
  const double _t60 = _t24*_t59;
  const double _t61 = _hc0[74]*_t24;
  const double _t62 = _t61*ta;
  const double _t63 = _hc0[105]*_t50 + _hc0[245]*_t51;
  const double _t64 = _hc0[161]*_t22 - _t62 - _t63;
  const double _t67 = _hc0[5]*_t66;
  const double _t68 = _hc0[214]*_t24;
  const double _t69 = _hc0[245]*_t50 + _hc0[294]*_t51;
  const double _t70 = _hc0[266]*_t22 - _t68*ta - _t69;
  const double _t71 = _t48 - _t50*_t64 - _t51*_t70 + _t54 - _t60*ta + _t67*ta;
  const double _t73 = _hc0[5]*_t72;
  const double _t76 = _t15*_t74 + _t17*_t75;
  const double _t77 = _hc0[127]*_t29;
  const double _t78 = _hc0[182]*_t27 - _t52 - _t77*tb;
  const double _t79 = _t22*_t78;
  const double _t80 = _hc0[6]*_t29;
  const double _t81 = _t80*tb;
  const double _t82 = _hc0[130]*_t27 - _t58 - _t81;
  const double _t83 = _t24*_t82;
  const double _t84 = _hc0[71]*_t29;
  const double _t85 = _t84*tb;
  const double _t86 = _hc0[161]*_t27 - _t63 - _t85;
  const double _t87 = _hc0[211]*_t29;
  const double _t88 = _hc0[266]*_t27 - _t69 - _t87*tb;
  const double _t89 = _t42 - _t50*_t86 - _t51*_t88;
  const double _t91 = _hc0[126]*_t90;
  const double _t92 = _t27*_t78;
  const double _t93 = _hc0[2]*_t29;
  const double _t94 = _hc0[211]*_t51;
  const double _t95 = _hc0[71]*_t50;
  const double _t96 = _hc0[127]*_t27 - _t93*tb - _t94 - _t95;
  const double _t97 = _t29*_t96;
  const double _t100 = _hc0[1]*_t99;
  const double _t101 = _t100*tb + _t91 + _t92 - _t97*tb;
  const double _t103 = _hc0[1]*_t102;
  const double _t104 = _t33*_t9;
  const double _t105 = (0.1e1 / 0.2e1)*_t104;
  const double _t108 = _hc0[74]*_t23;
  const double _t109 = _t107*_t108;
  const double _t110 = -0.1e1 / 0.2e1*_hc0[161]*_t22*_t32*_t9 + _t109*ta;
  const double _t112 = _hc0[105]*_t111;
  const double _t113 = (0.2e1 / 0.3e1)*_t112;
  const double _t114 = _t14*_t33;
  const double _t117 = _hc0[245]*_t116;
  const double _t118 = _t117*_t32;
  const double _t119 = _t113 + (0.2e1 / 0.3e1)*_t114 + _t115*_t118;
  const double _t120 = _t1*(-_t110 - _t119) + _t105;
  const double _t121 = -_hc0[161]*_t22*_t32*_t9 + _t106*_t62;
  const double _t122 = (0.4e1 / 0.3e1)*_t112;
  const double _t124 = (0.4e1 / 0.3e1)*_t114 + _t118*_t123 + _t122;
  const double _t125 = _t121 + _t124;
  const double _t127 = _hc0[71]*_t126;
  const double _t128 = -0.1e1 / 0.2e1*_hc0[161]*_t27*_t32*_t9 + _t127*tb;
  const double _t129 = _t1*(-_t119 - _t128) + _t105;
  const double _t130 = -_hc0[161]*_t27*_t32*_t9 + _t106*_t85;
  const double _t131 = _t124 + _t130;
  const double _t132 = _t12*_t56 + _t12*_t57;
  const double _t134 = _hc0[9]*_t133;
  const double _t136 = -_hc0[130]*_t12*_t22 + _t134*_t135 + _t25;
  const double _t137 = _t13*_t94 + _t13*_t95;
  const double _t138 = _hc0[6]*_t13;
  const double _t140 = -_hc0[127]*_t13*_t22 + _t138*_t139;
  const double _t141 = -_hc0[130]*_t12*_t27 + _t12*_t81;
  const double _t143 = _hc0[2]*_t142;
  const double _t145 = -_hc0[127]*_t13*_t27 + _t143*_t144 + _t30;
  const double _t147 = _hc0[105]*_t146;
  const double _t148 = _t116*_t147;
  const double _t150 = _hc0[70]*_t149;
  const double _t151 = _t150*_t9;
  const double _t152 = (0.1e1 / 0.4e1)*_t148 - 0.1e1 / 0.4e1*_t151;
  const double _t153 = _t1*_t152;
  const double _t154 = (0.1e1 / 0.2e1)*_t148 - 0.1e1 / 0.2e1*_t151;
  const double _t156 = _t147*_t155;
  const double _t157 = _t150*_t2;
  const double _t159 = _hc0[74]*_t12;
  const double _t160 = _t158*_t159;
  const double _t161 = (0.1e1 / 0.2e1)*_t160;
  const double _t162 = _hc0[71]*_t13;
  const double _t163 = _t158*_t162;
  const double _t164 = (0.1e1 / 0.2e1)*_t163;
  const double _t166 = _hc0[9]*_t165;
  const double _t167 = _t12*_t138;
  const double _t169 = _hc0[2]*_t168;
  const double _t172 = _t171*_t38;
  const double _t174 = _t17*_t173;
  const double _t175 = -_t172 - _t174;
  const double _t176 = _t11*_t64;
  const double _t178 = _t5*_t70;
  const double _t180 = _t176*_t177 + _t178*_t179;
  const double _t186 = _hc0[126]*_t185;
  const double _t187 = _hc0[185]*_t24;
  const double _t188 = _hc0[197]*_t50 + _hc0[287]*_t51;
  const double _t189 = _hc0[203]*_t22 - _t187*ta - _t188;
  const double _t190 = _hc0[133]*_t24;
  const double _t191 = _hc0[164]*_t50;
  const double _t192 = _hc0[269]*_t51;
  const double _t193 = _t191 + _t192;
  const double _t194 = _hc0[185]*_t22 - _t190*ta - _t193;
  const double _t195 = _t194*_t24;
  const double _t196 = _hc0[164]*_t24;
  const double _t197 = _t196*ta;
  const double _t198 = _hc0[176]*_t50 + _hc0[281]*_t51;
  const double _t199 = _hc0[197]*_t22 - _t197 - _t198;
  const double _t200 = _hc0[130]*_t66;
  const double _t201 = _hc0[269]*_t24;
  const double _t202 = _hc0[281]*_t50 + _hc0[315]*_t51;
  const double _t203 = _hc0[287]*_t22 - _t201*ta - _t202;
  const double _t206 = _hc0[161]*_t204 + _hc0[266]*_t205;
  const double _t207 = _hc0[182]*_t47 + _t189*_t22 - _t195*ta - _t199*_t50 + _t200*ta - _t203*_t51 + _t206;
  const double _t208 = _t207*_t22;
  const double _t212 = _hc0[5]*_t211;
  const double _t213 = _hc0[130]*_t47;
  const double _t214 = _hc0[12]*_t24;
  const double _t215 = _hc0[77]*_t50;
  const double _t216 = _hc0[217]*_t51;
  const double _t217 = _t215 + _t216;
  const double _t218 = _hc0[133]*_t22 - _t214*ta - _t217;
  const double _t219 = _t218*_t24;
  const double _t220 = _hc0[77]*_t24;
  const double _t221 = _t220*ta;
  const double _t222 = _hc0[108]*_t50;
  const double _t223 = _hc0[248]*_t51;
  const double _t224 = _t222 + _t223;
  const double _t225 = _hc0[164]*_t22 - _t221 - _t224;
  const double _t226 = _hc0[9]*_t66;
  const double _t227 = _hc0[217]*_t24;
  const double _t228 = _hc0[248]*_t50;
  const double _t229 = _hc0[297]*_t51;
  const double _t230 = _t228 + _t229;
  const double _t231 = _hc0[269]*_t22 - _t227*ta - _t230;
  const double _t232 = _hc0[214]*_t205;
  const double _t233 = _hc0[74]*_t204 + _t232;
  const double _t234 = _t194*_t22 + _t213 - _t219*ta - _t225*_t50 + _t226*ta - _t231*_t51 + _t233;
  const double _t235 = _t234*_t24;
  const double _t236 = _hc0[161]*_t47;
  const double _t237 = _t225*_t24;
  const double _t238 = _hc0[108]*_t24;
  const double _t239 = _t238*ta;
  const double _t240 = _hc0[120]*_t50 + _hc0[260]*_t51;
  const double _t241 = _hc0[176]*_t22 - _t239 - _t240;
  const double _t242 = _hc0[74]*_t66;
  const double _t243 = _t242*ta;
  const double _t244 = _hc0[248]*_t24;
  const double _t245 = _t244*ta;
  const double _t246 = _hc0[260]*_t50 + _hc0[309]*_t51;
  const double _t247 = _hc0[281]*_t22 - _t245 - _t246;
  const double _t248 = _hc0[105]*_t204 + _hc0[245]*_t205;
  const double _t249 = _t199*_t22 + _t236 - _t237*ta - _t241*_t50 + _t243 - _t247*_t51 + _t248;
  const double _t251 = _t231*_t24;
  const double _t252 = _hc0[214]*_t66;
  const double _t253 = _hc0[297]*_t24;
  const double _t254 = _hc0[309]*_t50 + _hc0[322]*_t51;
  const double _t255 = _hc0[315]*_t22 - _t253*ta - _t254;
  const double _t256 = _hc0[245]*_t204 + _hc0[294]*_t205;
  const double _t257 = _hc0[266]*_t47 + _t203*_t22 - _t247*_t50 - _t251*ta + _t252*ta - _t255*_t51 + _t256;
  const double _t258 = _t186 + _t208 + _t209*_t53 - _t212*ta - _t235*ta - _t249*_t50 + _t250*_t59*ta - _t257*_t51;
  const double _t260 = _t259*_t59;
  const double _t263 = _hc0[5]*_t262;
  const double _t267 = _t17*_t266 + _t265*_t38;
  const double _t269 = _hc0[126]*_t268;
  const double _t270 = _hc0[183]*_t29;
  const double _t271 = _hc0[203]*_t27 - _t188 - _t270*tb;
  const double _t272 = _hc0[131]*_t29;
  const double _t273 = _t272*tb;
  const double _t274 = _hc0[185]*_t27 - _t193 - _t273;
  const double _t275 = _t24*_t274;
  const double _t276 = _hc0[162]*_t29;
  const double _t277 = _t276*tb;
  const double _t278 = _hc0[197]*_t27 - _t198 - _t277;
  const double _t279 = _hc0[267]*_t29;
  const double _t280 = _hc0[287]*_t27 - _t202 - _t279*tb;
  const double _t281 = _t206 - _t278*_t50 - _t280*_t51;
  const double _t282 = _hc0[182]*_t46 + _t22*_t271 - _t275*ta + _t281;
  const double _t283 = _t22*_t282;
  const double _t284 = _t47*_t78;
  const double _t285 = _hc0[130]*_t46;
  const double _t286 = _hc0[10]*_t29;
  const double _t287 = _t286*tb;
  const double _t288 = _hc0[133]*_t27 - _t217 - _t287;
  const double _t289 = _t24*_t288;
  const double _t290 = _hc0[75]*_t29;
  const double _t291 = _t290*tb;
  const double _t292 = _hc0[164]*_t27 - _t224 - _t291;
  const double _t293 = _hc0[215]*_t29;
  const double _t294 = _t293*tb;
  const double _t295 = _hc0[269]*_t27 - _t230 - _t294;
  const double _t296 = _t233 - _t292*_t50 - _t295*_t51;
  const double _t297 = _t22*_t274 + _t285 - _t289*ta + _t296;
  const double _t298 = _t24*_t297;
  const double _t299 = _t24*_t292;
  const double _t300 = _hc0[106]*_t29;
  const double _t301 = _t300*tb;
  const double _t302 = _hc0[176]*_t27 - _t240 - _t301;
  const double _t303 = _hc0[246]*_t29;
  const double _t304 = _t303*tb;
  const double _t305 = _hc0[281]*_t27 - _t246 - _t304;
  const double _t306 = _t248 - _t302*_t50 - _t305*_t51;
  const double _t307 = _hc0[161]*_t46 + _t22*_t278 - _t299*ta + _t306;
  const double _t308 = _t66*_t82;
  const double _t309 = _t24*_t295;
  const double _t310 = _hc0[295]*_t29;
  const double _t311 = _hc0[315]*_t27 - _t254 - _t310*tb;
  const double _t312 = _t256 - _t305*_t50 - _t311*_t51;
  const double _t313 = _hc0[266]*_t46 + _t22*_t280 - _t309*ta + _t312;
  const double _t314 = _t14*_t86;
  const double _t315 = _t5*_t88;
  const double _t317 = _hc0[126]*_t316;
  const double _t318 = _t72*_t82;
  const double _t319 = _t317*_t7 - _t318*ta + 0.2e1*_t79;
  const double _t320 = _hc0[128]*_t29;
  const double _t321 = _hc0[267]*_t51;
  const double _t322 = _hc0[162]*_t50;
  const double _t323 = _hc0[183]*_t27 - _t320*tb - _t321 - _t322;
  const double _t324 = _t29*_t323;
  const double _t325 = _hc0[127]*_t99;
  const double _t326 = _hc0[182]*_t90 + _t27*_t271 + _t281 - _t324*tb + _t325*tb;
  const double _t327 = _hc0[130]*_t90;
  const double _t328 = _hc0[7]*_t29;
  const double _t329 = _t328*tb;
  const double _t330 = _hc0[215]*_t51;
  const double _t331 = _hc0[75]*_t50;
  const double _t332 = _hc0[131]*_t27 - _t329 - _t330 - _t331;
  const double _t333 = _t29*_t332;
  const double _t334 = _hc0[6]*_t99;
  const double _t335 = _t334*tb;
  const double _t336 = _t27*_t274 + _t296 + _t327 - _t333*tb + _t335;
  const double _t337 = _t24*_t336;
  const double _t338 = _hc0[161]*_t90;
  const double _t339 = _hc0[72]*_t29;
  const double _t340 = _t339*tb;
  const double _t341 = _hc0[246]*_t51;
  const double _t342 = _hc0[106]*_t50;
  const double _t343 = _hc0[162]*_t27 - _t340 - _t341 - _t342;
  const double _t344 = _t29*_t343;
  const double _t345 = _hc0[71]*_t99;
  const double _t346 = _t345*tb;
  const double _t347 = _t27*_t278 + _t306 + _t338 - _t344*tb + _t346;
  const double _t348 = _hc0[212]*_t29;
  const double _t349 = _hc0[295]*_t51;
  const double _t350 = _hc0[246]*_t50;
  const double _t351 = _hc0[267]*_t27 - _t348*tb - _t349 - _t350;
  const double _t352 = _t29*_t351;
  const double _t353 = _hc0[211]*_t99;
  const double _t354 = _hc0[266]*_t90 + _t27*_t280 + _t312 - _t352*tb + _t353*tb;
  const double _t355 = -0.56e2 / 0.9e1*_t11*_t39*_t86 - 0.4e1 / 0.9e1*_t14*_t3*_t4*_t88 + _t172 + _t174 + _t347*_t50 + _t354*_t51;
  const double _t356 = _t11*_t86;
  const double _t357 = -_t261*_t356 - _t264*_t88 + _t267;
  const double _t359 = _hc0[2]*_t99;
  const double _t360 = _hc0[211]*_t205;
  const double _t361 = _hc0[127]*_t90;
  const double _t362 = _hc0[3]*_t29;
  const double _t363 = _hc0[212]*_t51;
  const double _t364 = _hc0[72]*_t50;
  const double _t365 = _hc0[128]*_t27 - _t362*tb - _t363 - _t364;
  const double _t366 = _t29*_t365;
  const double _t367 = _hc0[71]*_t204 + _t27*_t323 - _t343*_t50 - _t351*_t51 + _t359*tb + _t360 + _t361 - _t366*tb;
  const double _t368 = _t29*_t367;
  const double _t371 = _hc0[1]*_t370;
  const double _t372 = -_hc0[126]*_t358 - _t27*_t326 + _t368*tb + _t371*tb - 0.2e1*_t78*_t90 - 0.80e2 / 0.9e1*_t96*_t98*tb;
  const double _t374 = _t373*_t96;
  const double _t376 = _hc0[1]*_t375;
  const double _t378 = _hc0[105]*_t377;
  const double _t381 = _hc0[245]*_t32;
  const double _t382 = _t111*_t381;
  const double _t383 = _t33*_t379 + (0.14e2 / 0.9e1)*_t378 + _t380*_t382;
  const double _t385 = _hc0[164]*_t384;
  const double _t387 = _hc0[176]*_t386;
  const double _t388 = _hc0[161]*_t32;
  const double _t391 = _hc0[281]*_t390 + _t266*_t388 + _t387;
  const double _t392 = (0.1e1 / 0.2e1)*_hc0[197]*_t22*_t32*_t9 - _t385*ta - _t391;
  const double _t393 = _t22*_t392;
  const double _t394 = _hc0[77]*_t384;
  const double _t395 = _hc0[108]*_t386;
  const double _t397 = _hc0[248]*_t390;
  const double _t398 = _hc0[74]*_t396 + _t395 + _t397;
  const double _t399 = (0.1e1 / 0.2e1)*_hc0[164]*_t22*_t32*_t9 - _t394*ta - _t398;
  const double _t400 = _t24*_t399;
  const double _t401 = _hc0[108]*_t384;
  const double _t402 = _hc0[120]*_t386;
  const double _t403 = _hc0[105]*_t396 + _hc0[260]*_t390 + _t402;
  const double _t404 = (0.1e1 / 0.2e1)*_hc0[176]*_t22*_t32*_t9 - _t401*ta - _t403;
  const double _t405 = _t106*_t236;
  const double _t406 = _hc0[248]*_t384;
  const double _t407 = _hc0[260]*_t386;
  const double _t408 = _hc0[245]*_t396 + _hc0[309]*_t390 + _t407;
  const double _t409 = (0.1e1 / 0.2e1)*_hc0[281]*_t22*_t32*_t9 - _t406*ta - _t408;
  const double _t411 = _hc0[74]*_t106;
  const double _t412 = (0.20e2 / 0.9e1)*_t411;
  const double _t413 = _t393 - _t396*_t64 - _t400*ta - _t404*_t50 + (0.1e1 / 0.2e1)*_t405 - _t409*_t51 + _t410*_t412;
  const double _t414 = _t1*(_t383 + _t413) - _t125;
  const double _t415 = _t382*_t5;
  const double _t416 = _t33*_t40 + (0.28e2 / 0.9e1)*_t378 + (0.2e1 / 0.9e1)*_t415;
  const double _t418 = _hc0[176]*_t417;
  const double _t421 = _hc0[281]*_t420 + _t388*_t419 + _t418;
  const double _t422 = _hc0[197]*_t22*_t32*_t9 - _t106*_t197 - _t421;
  const double _t423 = _t22*_t422;
  const double _t424 = _hc0[108]*_t417;
  const double _t426 = _hc0[248]*_t420;
  const double _t427 = _hc0[74]*_t425 + _t424 + _t426;
  const double _t428 = _hc0[164]*_t22*_t32*_t9 - _t106*_t221 - _t427;
  const double _t429 = _t24*_t428;
  const double _t430 = _hc0[120]*_t417;
  const double _t431 = _hc0[105]*_t425 + _hc0[260]*_t420 + _t430;
  const double _t432 = _hc0[176]*_t22*_t32*_t9 - _t106*_t239 - _t431;
  const double _t433 = _hc0[260]*_t417;
  const double _t434 = _hc0[245]*_t425 + _hc0[309]*_t420 + _t433;
  const double _t435 = _hc0[281]*_t22*_t32*_t9 - _t106*_t245 - _t434;
  const double _t436 = _t106*_t243 + _t405 + _t423 - _t425*_t64 - _t429*ta - _t432*_t50 - _t435*_t51;
  const double _t438 = (0.8e1 / 0.3e1)*_t112;
  const double _t440 = (0.8e1 / 0.3e1)*_t114 + _t118*_t439 + _t438;
  const double _t441 = _hc0[162]*_t126;
  const double _t442 = (0.1e1 / 0.2e1)*_hc0[197]*_t27*_t32*_t9 - _t391 - _t441*tb;
  const double _t443 = _t22*_t442;
  const double _t444 = _hc0[75]*_t126;
  const double _t445 = _t444*tb;
  const double _t446 = (0.1e1 / 0.2e1)*_hc0[164]*_t27*_t32*_t9 - _t398 - _t445;
  const double _t447 = _t24*_t446;
  const double _t448 = _t170*_t388;
  const double _t449 = _t448*_t7;
  const double _t450 = _hc0[106]*_t126;
  const double _t451 = (0.1e1 / 0.2e1)*_hc0[176]*_t27*_t32*_t9 - _t403 - _t450*tb;
  const double _t452 = _t314*_t32;
  const double _t453 = _hc0[246]*_t126;
  const double _t454 = (0.1e1 / 0.2e1)*_hc0[281]*_t27*_t32*_t9 - _t408 - _t453*tb;
  const double _t455 = _t383 - _t451*_t50 - 0.2e1 / 0.3e1*_t452 - _t454*_t51;
  const double _t456 = _t1*(_t443 - _t447*ta + _t449 + _t455) - _t110 - _t124 - _t128;
  const double _t457 = _hc0[197]*_t27*_t32*_t9 - _t106*_t277 - _t421;
  const double _t458 = _t22*_t457;
  const double _t459 = _hc0[164]*_t27*_t32*_t9 - _t106*_t291 - _t427;
  const double _t460 = _t24*_t459;
  const double _t461 = -0.4e1 / 0.3e1*_t452;
  const double _t462 = 0.2e1*_t449;
  const double _t463 = _t461 + _t462;
  const double _t464 = _hc0[176]*_t27*_t32*_t9 - _t106*_t301 - _t431;
  const double _t465 = _hc0[281]*_t27*_t32*_t9 - _t106*_t304 - _t434;
  const double _t466 = _t416 - _t464*_t50 - _t465*_t51;
  const double _t467 = _t27*_t442;
  const double _t468 = _hc0[106]*_t386;
  const double _t469 = _hc0[72]*_t126;
  const double _t470 = _hc0[246]*_t390;
  const double _t471 = (0.1e1 / 0.2e1)*_hc0[162]*_t27*_t32*_t9 - _hc0[71]*_t396 - _t468 - _t469*tb - _t470;
  const double _t472 = _t29*_t471;
  const double _t473 = _t106*_t338;
  const double _t475 = _hc0[71]*_t106;
  const double _t476 = (0.20e2 / 0.9e1)*_t475;
  const double _t477 = _t467 - _t472*tb + (0.1e1 / 0.2e1)*_t473 + _t474*_t476;
  const double _t478 = _t1*(_t455 + _t477) - _t131;
  const double _t479 = _t27*_t457;
  const double _t480 = _hc0[106]*_t417;
  const double _t481 = _hc0[246]*_t420;
  const double _t482 = _hc0[162]*_t27*_t32*_t9 - _hc0[71]*_t425 - _t106*_t340 - _t480 - _t481;
  const double _t483 = _t29*_t482;
  const double _t484 = _t106*_t346 + _t473 + _t479 - _t483*tb;
  const double _t486 = _t12*_t232 + _t159*_t204;
  const double _t488 = _t12*_t191 + _t12*_t192;
  const double _t489 = -_hc0[133]*_t487 + _hc0[185]*_t12*_t22 - _t488 - _t49;
  const double _t490 = _t22*_t489;
  const double _t491 = _t12*_t213;
  const double _t492 = _t12*_t215 + _t12*_t216;
  const double _t493 = -_hc0[12]*_t487 + _hc0[133]*_t12*_t22 - _t492 - _t55;
  const double _t494 = _hc0[77]*_t487;
  const double _t495 = _t12*_t222 + _t12*_t223;
  const double _t496 = _hc0[164]*_t12*_t22 - _t494 - _t495 - _t61;
  const double _t498 = _hc0[9]*_t497;
  const double _t500 = _t12*_t228 + _t12*_t229;
  const double _t501 = -_hc0[217]*_t487 + _hc0[269]*_t12*_t22 - _t500 - _t68;
  const double _t502 = -_t139*_t493 + _t490 + _t491 - _t496*_t50 + _t498*_t499 - _t501*_t51 - _t60 + _t67;
  const double _t504 = _hc0[9]*_t503;
  const double _t507 = _hc0[214]*_t12;
  const double _t508 = _t159*_t505 + _t506*_t507;
  const double _t509 = _t13*_t360 + _t162*_t204;
  const double _t511 = _t13*_t321 + _t13*_t322;
  const double _t512 = -_hc0[131]*_t510 + _hc0[183]*_t13*_t22 - _t511;
  const double _t513 = _t22*_t512;
  const double _t515 = _hc0[127]*_t514;
  const double _t516 = _hc0[10]*_t13;
  const double _t517 = _t13*_t331;
  const double _t518 = _t13*_t330 + _t517;
  const double _t519 = _hc0[131]*_t13*_t22 - _t139*_t516 - _t518;
  const double _t520 = _t24*_t519;
  const double _t521 = _hc0[75]*_t510;
  const double _t522 = _t13*_t341 + _t13*_t342;
  const double _t523 = _hc0[162]*_t13*_t22 - _t521 - _t522;
  const double _t524 = _t13*_t349 + _t13*_t350;
  const double _t525 = -_hc0[215]*_t510 + _hc0[267]*_t13*_t22 - _t524;
  const double _t527 = _t138*_t526 - _t50*_t523 - _t51*_t525 + _t513 + _t515 - _t520*ta;
  const double _t528 = _hc0[211]*_t13;
  const double _t529 = _t162*_t505 + _t506*_t528;
  const double _t530 = _hc0[185]*_t12*_t27 - _t12*_t273 - _t488;
  const double _t531 = _t22*_t530;
  const double _t532 = _hc0[133]*_t12*_t27 - _t12*_t287 - _t492;
  const double _t533 = _t12*_t291;
  const double _t534 = _hc0[164]*_t12*_t27 - _t495 - _t533;
  const double _t535 = _hc0[269]*_t12*_t27 - _t12*_t294 - _t500;
  const double _t536 = _t486 - _t50*_t534 - _t51*_t535;
  const double _t538 = -_hc0[128]*_t537 + _hc0[183]*_t13*_t27 - _t511 - _t77;
  const double _t539 = _t22*_t538;
  const double _t540 = _hc0[7]*_t537;
  const double _t541 = _hc0[131]*_t13*_t27 - _t518 - _t540 - _t80;
  const double _t542 = _t24*_t541;
  const double _t543 = _hc0[127]*_t13;
  const double _t544 = _hc0[72]*_t537;
  const double _t545 = _hc0[162]*_t13*_t27 - _t522 - _t544 - _t84;
  const double _t546 = -_hc0[212]*_t537 + _hc0[267]*_t13*_t27 - _t524 - _t87;
  const double _t547 = -_t50*_t545 + _t509 - _t51*_t546;
  const double _t548 = _t27*_t530;
  const double _t549 = _t12*_t327;
  const double _t550 = _hc0[131]*_t12*_t27 - _t12*_t329 - _t12*_t330 - _t12*_t331;
  const double _t551 = _t29*_t550;
  const double _t552 = _t12*_t335 + _t548 + _t549 - _t551*tb;
  const double _t553 = _hc0[6]*_t12;
  const double _t554 = _t27*_t538;
  const double _t555 = _t13*_t361;
  const double _t556 = _hc0[128]*_t13*_t27 - _hc0[3]*_t537 - _t13*_t363 - _t13*_t364 - _t93;
  const double _t559 = _hc0[2]*_t558;
  const double _t561 = _t100 + _t554 + _t555 - _t556*_t557 + _t559*_t560 - _t97;
  const double _t563 = _hc0[2]*_t562;
  const double _t566 = -_hc0[161]*_t565 + (0.1e1 / 0.4e1)*_hc0[176]*_t116*_t146;
  const double _t569 = _hc0[108]*_t568;
  const double _t570 = -_hc0[74]*_t565 + _t569;
  const double _t571 = _t24*_t570;
  const double _t572 = -_t22*_t566 + _t571*ta;
  const double _t573 = _t113*_t146;
  const double _t574 = -_hc0[105]*_t565 + (0.1e1 / 0.4e1)*_hc0[120]*_t116*_t146;
  const double _t575 = -_hc0[245]*_t565 + (0.1e1 / 0.4e1)*_hc0[260]*_t116*_t146;
  const double _t576 = -0.1e1 / 0.3e1*_hc0[70]*_t14*_t149 + _t50*_t574 + _t51*_t575 + _t573;
  const double _t577 = _t1*(-_t572 - _t576) + _t152;
  const double _t579 = -_hc0[161]*_t578 + (0.1e1 / 0.2e1)*_hc0[176]*_t116*_t146;
  const double _t581 = _hc0[108]*_t580;
  const double _t582 = -_hc0[74]*_t578 + _t581;
  const double _t583 = _t24*_t582;
  const double _t584 = -_t22*_t579 + _t583*ta;
  const double _t585 = -_hc0[105]*_t578 + (0.1e1 / 0.2e1)*_hc0[120]*_t116*_t146;
  const double _t586 = -_hc0[245]*_t578 + (0.1e1 / 0.2e1)*_hc0[260]*_t116*_t146;
  const double _t587 = -0.2e1 / 0.3e1*_hc0[70]*_t14*_t149;
  const double _t588 = _t122*_t146;
  const double _t589 = _t587 + _t588;
  const double _t590 = _t50*_t585 + _t51*_t586 + _t589;
  const double _t591 = _hc0[161]*_t22;
  const double _t592 = _t564*_t591;
  const double _t593 = -_hc0[176]*_t116*_t146*_t22 - 0.5e1 / 0.3e1*_hc0[74]*_t149*_t23*_t9*ta + _t239*_t567 + _t592;
  const double _t594 = -0.4e1 / 0.3e1*_hc0[70]*_t14*_t149;
  const double _t596 = _hc0[120]*_t32*_t595;
  const double _t598 = -0.1e1 / 0.6e1*_hc0[245]*_t116*_t149*_t3*_t4 + _hc0[260]*_t123*_t597 + _t588 + _t594 + (0.4e1 / 0.3e1)*_t596;
  const double _t599 = _t593 + _t598;
  const double _t600 = _t148 - _t151;
  const double _t602 = _hc0[108]*_t23*_t601;
  const double _t603 = -0.1e1 / 0.2e1*_hc0[176]*_t116*_t146*_t22 - 0.5e1 / 0.6e1*_hc0[74]*_t149*_t23*_t9*ta + _t578*_t591 + _t602*ta;
  const double _t604 = _hc0[260]*_t597;
  const double _t605 = -0.1e1 / 0.12e2*_hc0[245]*_t116*_t149*_t3*_t4 + _t115*_t604 + _t573 + _t587 + (0.2e1 / 0.3e1)*_t596;
  const double _t606 = _hc0[106]*_t568;
  const double _t607 = -_hc0[71]*_t565 + _t606;
  const double _t608 = _t29*_t607;
  const double _t609 = -_t27*_t566 + _t608*tb;
  const double _t610 = _t1*(-_t576 - _t609) + _t152;
  const double _t611 = _hc0[106]*_t580;
  const double _t612 = -_hc0[71]*_t578 + _t611;
  const double _t613 = _t29*_t612;
  const double _t614 = -_t27*_t579 + _t613*tb;
  const double _t615 = _hc0[161]*_t27;
  const double _t616 = _t564*_t615;
  const double _t617 = -_hc0[176]*_t116*_t146*_t27 - 0.5e1 / 0.3e1*_hc0[71]*_t149*_t28*_t9*tb + _t301*_t567 + _t616;
  const double _t618 = _t598 + _t617;
  const double _t620 = _hc0[106]*_t619;
  const double _t621 = -0.1e1 / 0.2e1*_hc0[176]*_t116*_t146*_t27 - 0.5e1 / 0.6e1*_hc0[71]*_t149*_t28*_t9*tb + _t578*_t615 + _t620*tb;
  const double _t622 = _t106*_t159;
  const double _t623 = (0.1e1 / 0.2e1)*_t622;
  const double _t624 = _t12*_t395;
  const double _t625 = _t12*_t397 + _t159*_t396 + _t624;
  const double _t626 = _hc0[77]*_t133;
  const double _t628 = -0.1e1 / 0.2e1*_hc0[164]*_t12*_t22*_t32*_t9 + _t109 + _t626*_t627;
  const double _t629 = _t1*(-_t625 - _t628) + _t623;
  const double _t630 = _t106*_t162;
  const double _t631 = (0.1e1 / 0.2e1)*_t630;
  const double _t632 = _hc0[75]*_t13;
  const double _t634 = -0.1e1 / 0.2e1*_hc0[162]*_t13*_t22*_t32*_t9 + _t632*_t633;
  const double _t635 = _t13*_t468;
  const double _t636 = _t13*_t470 + _t162*_t396 + _t635;
  const double _t637 = _t1*(-_t634 - _t636) + _t631;
  const double _t638 = _t12*_t424;
  const double _t639 = _t12*_t426 + _t159*_t425 + _t638;
  const double _t640 = -_hc0[164]*_t12*_t22*_t32*_t9 + _t106*_t494 + _t106*_t61;
  const double _t641 = _t639 + _t640;
  const double _t642 = -_hc0[162]*_t13*_t22*_t32*_t9 + _t106*_t521;
  const double _t643 = _t13*_t480;
  const double _t644 = _t13*_t481 + _t162*_t425 + _t643;
  const double _t645 = _t642 + _t644;
  const double _t646 = -0.1e1 / 0.2e1*_hc0[164]*_t12*_t27*_t32*_t9 + _t12*_t445;
  const double _t647 = _t1*(-_t625 - _t646) + _t623;
  const double _t648 = _hc0[72]*_t142;
  const double _t650 = -0.1e1 / 0.2e1*_hc0[162]*_t13*_t27*_t32*_t9 + _t127 + _t648*_t649;
  const double _t651 = _t1*(-_t636 - _t650) + _t631;
  const double _t652 = -_hc0[164]*_t12*_t27*_t32*_t9 + _t106*_t533;
  const double _t653 = _t639 + _t652;
  const double _t654 = -_hc0[162]*_t13*_t27*_t32*_t9 + _t106*_t544 + _t106*_t84;
  const double _t655 = _t644 + _t654;
  const double _t656 = _t165*_t215 + _t165*_t216;
  const double _t658 = _hc0[12]*_t657;
  const double _t659 = -_hc0[133]*_t165*_t22 + _t135*_t658 + _t504;
  const double _t661 = _t12*_t517 + _t330*_t660;
  const double _t662 = -_hc0[131]*_t12*_t13*_t22 + _t138*_t24 + _t487*_t516;
  const double _t663 = _t168*_t363 + _t168*_t364;
  const double _t664 = _hc0[7]*_t168;
  const double _t665 = -_hc0[128]*_t168*_t22 + _t139*_t664;
  const double _t666 = -_hc0[133]*_t165*_t27 + _t165*_t287;
  const double _t667 = -_hc0[131]*_t12*_t13*_t27 + _t12*_t540 + _t12*_t80;
  const double _t669 = _hc0[3]*_t668;
  const double _t670 = -_hc0[128]*_t168*_t27 + _t144*_t669 + _t563;
  const double _t672 = _hc0[105]*_t671;
  const double _t675 = _hc0[70]*_t674;
  const double _t676 = _t675*_t9;
  const double _t677 = _t32*_t574;
  const double _t678 = _t677*_t9;
  const double _t679 = -_t672*_t673 + (0.3e1 / 0.8e1)*_t676 + (0.1e1 / 0.2e1)*_t678;
  const double _t680 = _t1*_t679;
  const double _t682 = _t116*_t672;
  const double _t683 = (0.3e1 / 0.4e1)*_t676;
  const double _t684 = -0.1e1 / 0.2e1*_t682 + _t683;
  const double _t685 = _t585*_t681 + _t684;
  const double _t686 = _hc0[120]*_t149;
  const double _t687 = _t182*_t686;
  const double _t688 = (0.3e1 / 0.2e1)*_t676 - 0.3e1 / 0.2e1*_t682 + (0.1e1 / 0.2e1)*_t687;
  const double _t689 = -0.3e1 / 0.4e1*_t682 + _t683 + (0.1e1 / 0.4e1)*_t687;
  const double _t690 = _t44*_t686;
  const double _t691 = _t155*_t672;
  const double _t692 = _t2*_t675;
  const double _t693 = _t12*_t569 - _t159*_t565;
  const double _t694 = _t1*_t693;
  const double _t695 = _t13*_t606 - _t162*_t565;
  const double _t696 = _t1*_t695;
  const double _t697 = _t12*_t581 - _t159*_t578;
  const double _t698 = _t13*_t611 - _t162*_t578;
  const double _t700 = _hc0[108]*_t12;
  const double _t701 = _t699*_t700;
  const double _t703 = _t159*_t702;
  const double _t704 = _hc0[106]*_t13;
  const double _t705 = _t699*_t704;
  const double _t706 = _t162*_t702;
  const double _t707 = _hc0[77]*_t165;
  const double _t708 = _t158*_t707;
  const double _t709 = (0.1e1 / 0.2e1)*_t708;
  const double _t711 = _t632*_t710;
  const double _t712 = (0.1e1 / 0.2e1)*_t711;
  const double _t713 = _hc0[72]*_t168;
  const double _t714 = _t158*_t713;
  const double _t715 = (0.1e1 / 0.2e1)*_t714;
  const double _t717 = _hc0[12]*_t716;
  const double _t718 = _t165*_t516;
  const double _t719 = _t12*_t664;
  const double _t721 = _hc0[3]*_t720;
  const double _t724 = _hc0[208]*_t50 + _hc0[293]*_t51;
  const double _t725 = _hc0[199]*_t50;
  const double _t726 = _hc0[289]*_t51;
  const double _t727 = _t725 + _t726;
  const double _t728 = -_hc0[187]*_t139 + _hc0[205]*_t22 - _t727;
  const double _t729 = _hc0[199]*_t139;
  const double _t730 = _hc0[202]*_t50 + _hc0[292]*_t51;
  const double _t731 = _hc0[208]*_t22 - _t729 - _t730;
  const double _t732 = _hc0[292]*_t50 + _hc0[321]*_t51;
  const double _t733 = -_hc0[289]*_t139 + _hc0[293]*_t22 - _t732;
  const double _t734 = _hc0[197]*_t204 + _hc0[287]*_t205;
  const double _t735 = _hc0[197]*_t47;
  const double _t736 = _hc0[166]*_t139;
  const double _t737 = _hc0[178]*_t50;
  const double _t738 = _hc0[283]*_t51;
  const double _t739 = _t737 + _t738;
  const double _t740 = _hc0[199]*_t22 - _t736 - _t739;
  const double _t741 = _hc0[178]*_t139;
  const double _t742 = _hc0[181]*_t50 + _hc0[286]*_t51;
  const double _t743 = _hc0[202]*_t22 - _t741 - _t742;
  const double _t744 = _hc0[164]*_t526;
  const double _t745 = _hc0[283]*_t139;
  const double _t746 = _hc0[286]*_t50 + _hc0[320]*_t51;
  const double _t747 = _hc0[292]*_t22 - _t745 - _t746;
  const double _t748 = _hc0[176]*_t204 + _hc0[281]*_t205;
  const double _t749 = -_t139*_t740 + _t22*_t731 - _t50*_t743 - _t51*_t747 + _t735 + _t744 + _t748;
  const double _t750 = _hc0[185]*_t47;
  const double _t751 = _hc0[166]*_t50;
  const double _t752 = _hc0[271]*_t51;
  const double _t753 = _t751 + _t752;
  const double _t754 = -_hc0[135]*_t139 + _hc0[187]*_t22 - _t753;
  const double _t755 = _hc0[283]*_t50;
  const double _t756 = _hc0[317]*_t51;
  const double _t757 = _t755 + _t756;
  const double _t758 = -_hc0[271]*_t139 + _hc0[289]*_t22 - _t757;
  const double _t759 = _hc0[164]*_t204;
  const double _t760 = _hc0[269]*_t205;
  const double _t761 = _t759 + _t760;
  const double _t762 = _hc0[133]*_t526 - _t139*_t754 + _t22*_t728 - _t50*_t740 - _t51*_t758 + _t750 + _t761;
  const double _t764 = _hc0[320]*_t50 + _hc0[328]*_t51;
  const double _t765 = -_hc0[317]*_t139 + _hc0[321]*_t22 - _t764;
  const double _t766 = _hc0[281]*_t204 + _hc0[315]*_t205;
  const double _t767 = _hc0[269]*_t526 + _hc0[287]*_t47 - _t139*_t758 + _t22*_t733 - _t50*_t747 - _t51*_t765 + _t766;
  const double _t769 = _hc0[161]*_t768;
  const double _t771 = _hc0[266]*_t770;
  const double _t772 = _t769 + _t771;
  const double _t774 = _t170*_t176;
  const double _t775 = _hc0[133]*_t47;
  const double _t776 = _hc0[79]*_t50;
  const double _t777 = _hc0[219]*_t51;
  const double _t778 = _t776 + _t777;
  const double _t779 = _hc0[79]*_t139;
  const double _t780 = _hc0[110]*_t50;
  const double _t781 = _hc0[250]*_t51;
  const double _t782 = _t780 + _t781;
  const double _t783 = _hc0[166]*_t22 - _t779 - _t782;
  const double _t784 = _hc0[250]*_t50;
  const double _t785 = _hc0[299]*_t51;
  const double _t786 = _t784 + _t785;
  const double _t787 = -_hc0[219]*_t139 + _hc0[271]*_t22 - _t786;
  const double _t788 = _hc0[77]*_t204;
  const double _t789 = _hc0[217]*_t205;
  const double _t790 = _t788 + _t789;
  const double _t791 = _hc0[164]*_t47;
  const double _t792 = _hc0[110]*_t139;
  const double _t793 = _hc0[122]*_t50;
  const double _t794 = _hc0[262]*_t51;
  const double _t795 = _t793 + _t794;
  const double _t796 = _hc0[178]*_t22 - _t792 - _t795;
  const double _t797 = _hc0[77]*_t526;
  const double _t798 = _hc0[250]*_t139;
  const double _t799 = _hc0[262]*_t50;
  const double _t800 = _hc0[311]*_t51;
  const double _t801 = _t799 + _t800;
  const double _t802 = _hc0[283]*_t22 - _t798 - _t801;
  const double _t803 = _hc0[248]*_t205;
  const double _t804 = _hc0[108]*_t204 + _t803;
  const double _t805 = -_t139*_t783 + _t22*_t740 - _t50*_t796 - _t51*_t802 + _t791 + _t797 + _t804;
  const double _t808 = _hc0[269]*_t47;
  const double _t809 = _hc0[311]*_t50;
  const double _t810 = _hc0[324]*_t51;
  const double _t811 = _t809 + _t810;
  const double _t812 = -_hc0[299]*_t139 + _hc0[317]*_t22 - _t811;
  const double _t813 = _hc0[248]*_t204;
  const double _t814 = _hc0[297]*_t205;
  const double _t815 = _t813 + _t814;
  const double _t816 = _hc0[217]*_t526 - _t139*_t787 + _t22*_t758 - _t50*_t802 - _t51*_t812 + _t808 + _t815;
  const double _t818 = _hc0[74]*_t768;
  const double _t819 = _hc0[214]*_t770;
  const double _t820 = -_t818 - _t819;
  const double _t821 = _hc0[176]*_t47;
  const double _t822 = _hc0[122]*_t139;
  const double _t823 = _hc0[125]*_t50 + _hc0[265]*_t51;
  const double _t824 = _hc0[108]*_t526;
  const double _t825 = _hc0[262]*_t139;
  const double _t826 = _hc0[265]*_t50 + _hc0[314]*_t51;
  const double _t827 = _hc0[286]*_t22 - _t825 - _t826;
  const double _t828 = _hc0[120]*_t204 + _hc0[260]*_t205;
  const double _t829 = _hc0[74]*_t763;
  const double _t830 = _hc0[281]*_t47;
  const double _t831 = _hc0[248]*_t526;
  const double _t832 = _hc0[311]*_t139;
  const double _t833 = _hc0[314]*_t50 + _hc0[327]*_t51;
  const double _t834 = _hc0[320]*_t22 - _t832 - _t833;
  const double _t835 = _hc0[260]*_t204 + _hc0[309]*_t205;
  const double _t836 = -_t139*_t802 + _t22*_t747 - _t50*_t827 - _t51*_t834 + _t830 + _t831 + _t835;
  const double _t837 = _hc0[105]*_t768;
  const double _t838 = _hc0[245]*_t770;
  const double _t839 = _t837 + _t838;
  const double _t840 = _t11*_t249;
  const double _t841 = _t234*ta;
  const double _t842 = _hc0[327]*_t50 + _hc0[329]*_t51;
  const double _t843 = _hc0[309]*_t204 + _hc0[322]*_t205;
  const double _t844 = _hc0[245]*_t768;
  const double _t845 = _hc0[294]*_t770;
  const double _t846 = _t844 + _t845;
  const double _t847 = _t257*_t5;
  const double _t849 = (0.140e3 / 0.81e2)*_t17*_t170 + (0.3640e4 / 0.81e2)*_t38*_t848;
  const double _t851 = _t176*_t39;
  const double _t853 = _t14*_t178;
  const double _t854 = (0.1120e4 / 0.27e2)*_t170*_t38;
  const double _t855 = (0.56e2 / 0.27e2)*_t17*_t39;
  const double _t856 = -_t854 - _t855;
  const double _t858 = _hc0[186]*_t557;
  const double _t859 = _hc0[205]*_t27 - _t727 - _t858;
  const double _t860 = _hc0[185]*_t46;
  const double _t861 = _hc0[134]*_t557;
  const double _t862 = _hc0[187]*_t27 - _t753 - _t861;
  const double _t863 = _hc0[165]*_t557;
  const double _t864 = _hc0[199]*_t27 - _t739 - _t863;
  const double _t865 = _hc0[270]*_t557;
  const double _t866 = _hc0[289]*_t27 - _t757 - _t865;
  const double _t867 = -_t50*_t864 - _t51*_t866 + _t761;
  const double _t868 = -_t139*_t862 + _t22*_t859 + _t860 + _t867;
  const double _t869 = -_hc0[288]*_t557 + _hc0[293]*_t27 - _t732;
  const double _t870 = _hc0[282]*_t557;
  const double _t871 = _hc0[292]*_t27 - _t746 - _t870;
  const double _t872 = -_hc0[316]*_t557 + _hc0[321]*_t27 - _t764;
  const double _t873 = -_t50*_t871 - _t51*_t872 + _t766;
  const double _t874 = _hc0[287]*_t46 - _t139*_t866 + _t22*_t869 + _t873;
  const double _t875 = _hc0[198]*_t557;
  const double _t876 = _hc0[208]*_t27 - _t730 - _t875;
  const double _t877 = _hc0[177]*_t557;
  const double _t878 = _hc0[202]*_t27 - _t742 - _t877;
  const double _t879 = -_t50*_t878 - _t51*_t871 + _t748;
  const double _t880 = _hc0[197]*_t46 - _t139*_t864 + _t22*_t876 + _t879;
  const double _t881 = -_hc0[204]*_t557 + _hc0[209]*_t27 - _t724;
  const double _t882 = -_t50*_t876 - _t51*_t869 + _t734;
  const double _t883 = _hc0[130]*_t268;
  const double _t884 = _hc0[133]*_t46;
  const double _t885 = _hc0[13]*_t557;
  const double _t886 = _hc0[78]*_t557;
  const double _t887 = _hc0[166]*_t27 - _t782 - _t886;
  const double _t888 = _hc0[218]*_t557;
  const double _t889 = _hc0[271]*_t27 - _t786 - _t888;
  const double _t890 = -_t50*_t887 - _t51*_t889 + _t790;
  const double _t891 = _hc0[164]*_t46;
  const double _t892 = _hc0[109]*_t557;
  const double _t893 = _hc0[178]*_t27 - _t795 - _t892;
  const double _t894 = _hc0[249]*_t557;
  const double _t895 = _hc0[283]*_t27 - _t801 - _t894;
  const double _t896 = -_t50*_t893 - _t51*_t895 + _t804;
  const double _t897 = -_t139*_t887 + _t22*_t864 + _t891 + _t896;
  const double _t898 = _hc0[269]*_t46;
  const double _t899 = _hc0[298]*_t557;
  const double _t900 = _hc0[317]*_t27 - _t811 - _t899;
  const double _t901 = -_t50*_t895 - _t51*_t900 + _t815;
  const double _t902 = -_t139*_t889 + _t22*_t866 + _t898 + _t901;
  const double _t903 = _hc0[161]*_t268;
  const double _t904 = _hc0[261]*_t557;
  const double _t905 = _hc0[286]*_t27 - _t826 - _t904;
  const double _t906 = _hc0[310]*_t557;
  const double _t907 = _hc0[320]*_t27 - _t833 - _t906;
  const double _t908 = -_t50*_t905 - _t51*_t907 + _t835;
  const double _t909 = _hc0[281]*_t46 - _t139*_t895 + _t22*_t871 + _t908;
  const double _t910 = _hc0[121]*_t557;
  const double _t911 = -_t50*(_hc0[181]*_t27 - _t823 - _t910) - _t51*_t905 + _t828;
  const double _t913 = -_t50*_t907 - _t51*(-_hc0[323]*_t557 + _hc0[328]*_t27 - _t842) + _t843;
  const double _t914 = _t307*_t806 + _t313*_t817;
  const double _t915 = _t297*ta;
  const double _t919 = _hc0[288]*_t51;
  const double _t920 = _hc0[198]*_t50;
  const double _t921 = -_hc0[184]*_t557 + _hc0[204]*_t27 - _t919 - _t920;
  const double _t923 = _hc0[183]*_t922 + _hc0[203]*_t90 + _t27*_t881 - _t557*_t921 + _t882;
  const double _t924 = _hc0[185]*_t90;
  const double _t925 = _hc0[132]*_t557;
  const double _t926 = _hc0[270]*_t51;
  const double _t927 = _hc0[165]*_t50;
  const double _t928 = _hc0[186]*_t27 - _t925 - _t926 - _t927;
  const double _t929 = _hc0[131]*_t922;
  const double _t930 = _t27*_t859 - _t557*_t928 + _t867 + _t924 + _t929;
  const double _t931 = _hc0[197]*_t90;
  const double _t932 = _hc0[163]*_t557;
  const double _t933 = _hc0[282]*_t51;
  const double _t934 = _hc0[177]*_t50;
  const double _t935 = _hc0[198]*_t27 - _t932 - _t933 - _t934;
  const double _t936 = _hc0[162]*_t922;
  const double _t937 = _t27*_t876 - _t557*_t935 + _t879 + _t931 + _t936;
  const double _t938 = _hc0[316]*_t51;
  const double _t939 = _hc0[282]*_t50;
  const double _t940 = -_hc0[268]*_t557 + _hc0[288]*_t27 - _t938 - _t939;
  const double _t941 = _hc0[267]*_t922 + _hc0[287]*_t90 + _t27*_t869 - _t557*_t940 + _t873;
  const double _t942 = -0.56e2 / 0.9e1*_t11*_t278*_t39 - 0.4e1 / 0.9e1*_t14*_t280*_t3*_t4 + _t50*_t937 + _t51*_t941 + _t772;
  const double _t944 = _t170*_t356;
  const double _t945 = _hc0[130]*_t45;
  const double _t946 = _hc0[130]*_t184;
  const double _t947 = _hc0[133]*_t90;
  const double _t948 = _hc0[11]*_t557;
  const double _t949 = _hc0[218]*_t51;
  const double _t950 = _hc0[78]*_t50;
  const double _t951 = _hc0[10]*_t922;
  const double _t952 = _hc0[269]*_t90;
  const double _t953 = _hc0[216]*_t557;
  const double _t954 = _hc0[298]*_t51;
  const double _t955 = _hc0[249]*_t50;
  const double _t956 = _hc0[270]*_t27 - _t953 - _t954 - _t955;
  const double _t957 = _hc0[215]*_t922;
  const double _t958 = _t27*_t866 - _t557*_t956 + _t901 + _t952 + _t957;
  const double _t959 = _t51*_t958;
  const double _t960 = _hc0[164]*_t90;
  const double _t961 = _hc0[76]*_t557;
  const double _t962 = _hc0[249]*_t51;
  const double _t963 = _hc0[109]*_t50;
  const double _t964 = _hc0[165]*_t27 - _t961 - _t962 - _t963;
  const double _t965 = _hc0[75]*_t922;
  const double _t966 = _t27*_t864 - _t557*_t964 + _t896 + _t960 + _t965;
  const double _t967 = _t50*_t966;
  const double _t968 = _hc0[176]*_t90;
  const double _t969 = _hc0[107]*_t557;
  const double _t970 = _hc0[261]*_t51;
  const double _t971 = _hc0[121]*_t50;
  const double _t972 = _hc0[177]*_t27 - _t969 - _t970 - _t971;
  const double _t973 = _hc0[106]*_t922;
  const double _t974 = _hc0[281]*_t90;
  const double _t975 = _hc0[247]*_t557;
  const double _t976 = _hc0[310]*_t51;
  const double _t977 = _hc0[261]*_t50;
  const double _t978 = _hc0[282]*_t27 - _t975 - _t976 - _t977;
  const double _t979 = _hc0[246]*_t922;
  const double _t980 = _t27*_t871 - _t557*_t978 + _t908 + _t974 + _t979;
  const double _t981 = -0.56e2 / 0.9e1*_t11*_t302*_t39 - 0.4e1 / 0.9e1*_t14*_t3*_t305*_t4 + _t50*(_t27*_t878 - _t557*_t972 + _t911 + _t968 + _t973) + _t51*_t980 + _t839;
  const double _t982 = _hc0[323]*_t51;
  const double _t983 = _hc0[310]*_t50;
  const double _t984 = -_hc0[296]*_t557 + _hc0[316]*_t27 - _t982 - _t983;
  const double _t985 = -0.56e2 / 0.9e1*_t11*_t305*_t39 - 0.4e1 / 0.9e1*_t14*_t3*_t311*_t4 + _t50*_t980 + _t51*(_hc0[295]*_t922 + _hc0[315]*_t90 + _t27*_t872 - _t557*_t984 + _t913) + _t846;
  const double _t986 = _hc0[126]*_t723 + _t849;
  const double _t987 = _hc0[126]*_t857;
  const double _t988 = 0.8e1*_t78;
  const double _t989 = _t336*ta;
  const double _t990 = _t356*_t39;
  const double _t991 = _hc0[267]*_t205;
  const double _t992 = _hc0[162]*_t204;
  const double _t993 = _hc0[183]*_t90;
  const double _t994 = _hc0[268]*_t51;
  const double _t995 = _hc0[163]*_t50;
  const double _t996 = -_hc0[129]*_t557 + _hc0[184]*_t27 - _t994 - _t995;
  const double _t997 = _hc0[128]*_t922 + _t27*_t921 - _t50*_t935 - _t51*_t940 - _t557*_t996 + _t991 + _t992 + _t993;
  const double _t999 = -_hc0[127]*_t998 + _hc0[182]*_t358 + _t27*_t923 + 0.2e1*_t271*_t90 + (0.80e2 / 0.9e1)*_t323*_t98*tb - _t557*_t997 - _t942;
  const double _t1001 = _hc0[130]*_t358;
  const double _t1003 = _hc0[6]*_t998;
  const double _t1004 = _hc0[7]*_t922;
  const double _t1005 = _hc0[215]*_t205;
  const double _t1006 = _hc0[75]*_t204;
  const double _t1007 = _hc0[131]*_t90;
  const double _t1008 = _hc0[8]*_t557;
  const double _t1009 = _hc0[216]*_t51;
  const double _t1010 = _hc0[76]*_t50;
  const double _t1012 = _hc0[72]*_t922;
  const double _t1013 = _hc0[246]*_t205;
  const double _t1014 = _hc0[162]*_t90;
  const double _t1015 = _hc0[73]*_t557;
  const double _t1016 = _hc0[247]*_t51;
  const double _t1017 = _hc0[107]*_t50;
  const double _t1018 = _hc0[163]*_t27 - _t1015 - _t1016 - _t1017;
  const double _t1019 = _hc0[106]*_t204 + _t1012 + _t1013 + _t1014 - _t1018*_t557 + _t27*_t935 - _t50*_t972 - _t51*_t978;
  const double _t1020 = _hc0[71]*_t998;
  const double _t1021 = _t11*_t347;
  const double _t1022 = _hc0[295]*_t205;
  const double _t1023 = _hc0[246]*_t204;
  const double _t1024 = _hc0[267]*_t90;
  const double _t1025 = _hc0[296]*_t51;
  const double _t1026 = _hc0[247]*_t50;
  const double _t1027 = -_hc0[213]*_t557 + _hc0[268]*_t27 - _t1025 - _t1026;
  const double _t1028 = _hc0[212]*_t922 + _t1022 + _t1023 + _t1024 - _t1027*_t557 + _t27*_t940 - _t50*_t978 - _t51*_t984;
  const double _t1029 = _t354*_t5;
  const double _t1030 = _t1021*_t265 + _t1029*_t266 - _t315*_t379 - _t50*(_hc0[161]*_t358 - _t1019*_t557 - _t1020 + _t27*_t937 + 0.2e1*_t278*_t90 + (0.80e2 / 0.9e1)*_t343*_t98*tb - _t981) - _t51*(-_hc0[211]*_t998 + _hc0[266]*_t358 - _t1028*_t557 + _t27*_t941 + 0.2e1*_t280*_t90 + (0.80e2 / 0.9e1)*_t351*_t98*tb - _t985) - 0.280e3 / 0.9e1*_t944;
  const double _t1031 = _t1021*_t850;
  const double _t1032 = _t1029*_t852;
  const double _t1034 = _hc0[211]*_t770;
  const double _t1035 = _hc0[212]*_t205;
  const double _t1036 = _hc0[72]*_t204;
  const double _t1037 = _hc0[128]*_t90;
  const double _t1038 = _hc0[213]*_t51;
  const double _t1039 = _hc0[73]*_t50;
  const double _t1040 = _t367*tb;
  const double _t1041 = _hc0[197]*_t396 + _hc0[202]*_t386 + _hc0[292]*_t390;
  const double _t1042 = _hc0[178]*_t386;
  const double _t1043 = _hc0[164]*_t396;
  const double _t1044 = _hc0[283]*_t390;
  const double _t1045 = _t1042 + _t1043 + _t1044;
  const double _t1046 = -_hc0[166]*_t633 + (0.1e1 / 0.2e1)*_hc0[199]*_t22*_t32*_t9 - _t1045;
  const double _t1047 = _hc0[176]*_t396 + _hc0[181]*_t386 + _hc0[286]*_t390;
  const double _t1048 = -_hc0[178]*_t633 + (0.1e1 / 0.2e1)*_hc0[202]*_t22*_t32*_t9 - _t1047;
  const double _t1049 = _hc0[281]*_t396 + _hc0[286]*_t386 + _hc0[320]*_t390;
  const double _t1050 = -_hc0[283]*_t633 + (0.1e1 / 0.2e1)*_hc0[292]*_t22*_t32*_t9 - _t1049;
  const double _t1056 = _hc0[176]*_t1053 + _hc0[281]*_t1055 + _t379*_t388;
  const double _t1057 = _hc0[122]*_t386;
  const double _t1058 = _hc0[262]*_t390;
  const double _t1059 = _hc0[108]*_t396 + _t1057 + _t1058;
  const double _t1060 = -_hc0[110]*_t633 + (0.1e1 / 0.2e1)*_hc0[178]*_t22*_t32*_t9 - _t1059;
  const double _t1061 = _hc0[120]*_t396 + _hc0[125]*_t386 + _hc0[265]*_t390;
  const double _t1062 = _hc0[260]*_t396 + _hc0[265]*_t386 + _hc0[314]*_t390;
  const double _t1063 = -_hc0[262]*_t633 + (0.1e1 / 0.2e1)*_hc0[286]*_t22*_t32*_t9 - _t1062;
  const double _t1065 = _hc0[105]*_t1064 + _hc0[120]*_t1053 + _hc0[260]*_t1055;
  const double _t1066 = _hc0[110]*_t386;
  const double _t1067 = _hc0[77]*_t396;
  const double _t1068 = _hc0[250]*_t390;
  const double _t1069 = _t1066 + _t1067 + _t1068;
  const double _t1070 = _hc0[262]*_t386;
  const double _t1071 = _hc0[248]*_t396;
  const double _t1072 = _hc0[311]*_t390;
  const double _t1073 = _t1070 + _t1071 + _t1072;
  const double _t1074 = -_hc0[250]*_t633 + (0.1e1 / 0.2e1)*_hc0[283]*_t22*_t32*_t9 - _t1073;
  const double _t1075 = _hc0[108]*_t1053;
  const double _t1076 = _hc0[248]*_t1055;
  const double _t1077 = _hc0[74]*_t1064 + _t1075 + _t1076;
  const double _t1078 = _hc0[309]*_t396 + _hc0[314]*_t386 + _hc0[327]*_t390;
  const double _t1079 = _hc0[245]*_t1064 + _hc0[260]*_t1053 + _hc0[309]*_t1055;
  const double _t1081 = _hc0[105]*_t1080;
  const double _t1082 = (0.140e3 / 0.27e2)*_t1081;
  const double _t1083 = (0.140e3 / 0.27e2)*_t170*_t33;
  const double _t1084 = _t381*_t5;
  const double _t1085 = _t1084*_t377;
  const double _t1086 = (0.7e1 / 0.27e2)*_t1085;
  const double _t1087 = _t1082 + _t1083 + _t1086;
  const double _t1089 = _t32*_t64;
  const double _t1091 = (0.14e2 / 0.3e1)*_t33*_t39 + (0.14e2 / 0.3e1)*_t378 + (0.1e1 / 0.3e1)*_t415;
  const double _t1092 = _t1*((0.1e1 / 0.2e1)*_hc0[161]*_t185*_t32*_t9 - _t1087 + (0.56e2 / 0.9e1)*_t11*_t39*_t404 - _t139*(_hc0[77]*_t1052 + _t1046*_t22 - _t1060*_t50 - _t1074*_t51 + _t1077 - _t139*((0.1e1 / 0.2e1)*_hc0[166]*_t22*_t32*_t9 - _hc0[79]*_t633 - _t1069) - _t225*_t396 + _t681*_t791) + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t409 + _t22*(_hc0[164]*_t1052 - _t1046*_t139 - _t1048*_t50 - _t1050*_t51 + _t1056 - _t199*_t396 + _t22*(-_hc0[199]*_t633 + (0.1e1 / 0.2e1)*_hc0[208]*_t22*_t32*_t9 - _t1041) + _t681*_t735) - _t249*_t396 + (0.28e2 / 0.9e1)*_t32*_t39*_t64 + 0.2e1*_t392*_t47 + (0.80e2 / 0.9e1)*_t399*_t65*ta - 0.220e3 / 0.27e2*_t411*_t773 - _t50*(_hc0[108]*_t1052 + _t1048*_t22 - _t1060*_t139 - _t1063*_t51 + _t1065 - _t241*_t396 - _t50*(-_hc0[122]*_t633 + (0.1e1 / 0.2e1)*_hc0[181]*_t22*_t32*_t9 - _t1061) + _t681*_t821) - _t51*(_hc0[248]*_t1052 + _t1050*_t22 - _t1063*_t50 - _t1074*_t139 + _t1079 - _t247*_t396 - _t51*(-_hc0[311]*_t633 + (0.1e1 / 0.2e1)*_hc0[320]*_t22*_t32*_t9 - _t1078) + _t681*_t830)) - _t1088*_t399 - _t1089*_t1090 + _t1091 - _t264*_t409 + 0.3e1*_t393 - _t404*_t916 + (0.3e1 / 0.2e1)*_t405 + (0.20e2 / 0.3e1)*_t410*_t411;
  const double _t1093 = _hc0[197]*_t425 + _hc0[202]*_t417 + _hc0[292]*_t420;
  const double _t1094 = _hc0[178]*_t417;
  const double _t1095 = _hc0[164]*_t425;
  const double _t1096 = _hc0[283]*_t420;
  const double _t1097 = _t1094 + _t1095 + _t1096;
  const double _t1098 = _hc0[199]*_t22*_t32*_t9 - _t106*_t736 - _t1097;
  const double _t1099 = _hc0[176]*_t425 + _hc0[181]*_t417 + _hc0[286]*_t420;
  const double _t1100 = _hc0[202]*_t22*_t32*_t9 - _t106*_t741 - _t1099;
  const double _t1101 = _hc0[281]*_t425 + _hc0[286]*_t417 + _hc0[320]*_t420;
  const double _t1102 = _hc0[292]*_t22*_t32*_t9 - _t106*_t745 - _t1101;
  const double _t1106 = _hc0[176]*_t1103 + _hc0[281]*_t1105 + _t388*_t40;
  const double _t1107 = _hc0[122]*_t417;
  const double _t1108 = _hc0[262]*_t420;
  const double _t1109 = _hc0[108]*_t425 + _t1107 + _t1108;
  const double _t1110 = _hc0[178]*_t22*_t32*_t9 - _t106*_t792 - _t1109;
  const double _t1111 = _hc0[120]*_t425 + _hc0[125]*_t417 + _hc0[265]*_t420;
  const double _t1112 = _hc0[260]*_t425 + _hc0[265]*_t417 + _hc0[314]*_t420;
  const double _t1113 = _hc0[286]*_t22*_t32*_t9 - _t106*_t825 - _t1112;
  const double _t1115 = _hc0[105]*_t1114 + _hc0[120]*_t1103 + _hc0[260]*_t1105;
  const double _t1116 = _hc0[110]*_t417;
  const double _t1117 = _hc0[77]*_t425;
  const double _t1118 = _hc0[250]*_t420;
  const double _t1119 = _t1116 + _t1117 + _t1118;
  const double _t1120 = _hc0[262]*_t417;
  const double _t1121 = _hc0[248]*_t425;
  const double _t1122 = _hc0[311]*_t420;
  const double _t1123 = _t1120 + _t1121 + _t1122;
  const double _t1124 = _hc0[283]*_t22*_t32*_t9 - _t106*_t798 - _t1123;
  const double _t1125 = _hc0[108]*_t1103;
  const double _t1126 = _hc0[248]*_t1105;
  const double _t1127 = _hc0[74]*_t1114 + _t1125 + _t1126;
  const double _t1128 = _hc0[309]*_t425 + _hc0[314]*_t417 + _hc0[327]*_t420;
  const double _t1129 = _hc0[245]*_t1114 + _hc0[260]*_t1103 + _hc0[309]*_t1105;
  const double _t1130 = (0.280e3 / 0.27e2)*_t1081;
  const double _t1131 = _t171*_t33;
  const double _t1132 = (0.14e2 / 0.27e2)*_t1085;
  const double _t1133 = _t1130 + _t1131 + _t1132;
  const double _t1134 = _t1084*_t386 + _t265*_t33 + (0.28e2 / 0.3e1)*_t378;
  const double _t1136 = _hc0[165]*_t1135;
  const double _t1137 = (0.1e1 / 0.2e1)*_hc0[199]*_t27*_t32*_t9 - _t1045 - _t1136;
  const double _t1138 = _hc0[78]*_t1135;
  const double _t1141 = _hc0[164]*_t1140;
  const double _t1142 = _hc0[109]*_t1135;
  const double _t1143 = (0.1e1 / 0.2e1)*_hc0[178]*_t27*_t32*_t9 - _t1059 - _t1142;
  const double _t1144 = _hc0[249]*_t1135;
  const double _t1145 = (0.1e1 / 0.2e1)*_hc0[283]*_t27*_t32*_t9 - _t1073 - _t1144;
  const double _t1146 = _t1077 - _t1143*_t50 - _t1145*_t51 - _t292*_t396;
  const double _t1147 = -_hc0[282]*_t1135 + (0.1e1 / 0.2e1)*_hc0[292]*_t27*_t32*_t9 - _t1049;
  const double _t1148 = _hc0[281]*_t1140;
  const double _t1149 = -_hc0[261]*_t1135 + (0.1e1 / 0.2e1)*_hc0[286]*_t27*_t32*_t9 - _t1062;
  const double _t1150 = _t1079 - _t1149*_t50 - _t305*_t396 - _t51*(-_hc0[310]*_t1135 + (0.1e1 / 0.2e1)*_hc0[320]*_t27*_t32*_t9 - _t1078);
  const double _t1151 = -_hc0[177]*_t1135 + (0.1e1 / 0.2e1)*_hc0[202]*_t27*_t32*_t9 - _t1047;
  const double _t1152 = _hc0[176]*_t1140;
  const double _t1153 = _t1065 - _t1149*_t51 - _t302*_t396 - _t50*(-_hc0[121]*_t1135 + (0.1e1 / 0.2e1)*_hc0[181]*_t27*_t32*_t9 - _t1061);
  const double _t1154 = -_hc0[198]*_t1135 + (0.1e1 / 0.2e1)*_hc0[208]*_t27*_t32*_t9 - _t1041;
  const double _t1155 = _hc0[197]*_t1140;
  const double _t1156 = _t1056 - _t1147*_t51 - _t1151*_t50 - _t278*_t396;
  const double _t1157 = -_t437*_t446 + 0.2e1*_t443;
  const double _t1158 = _t1*(_t1064*_t64 + _t1064*_t86 - _t1082 - _t1083 - _t1086 - _t139*(_t1137*_t22 + _t1141 + _t1146 - _t139*((0.1e1 / 0.2e1)*_hc0[166]*_t27*_t32*_t9 - _t1069 - _t1138)) + _t204*_t404 + _t204*_t451 + _t205*_t409 + _t205*_t454 + _t22*(-_t1137*_t139 + _t1154*_t22 + _t1155 + _t1156) - _t307*_t396 + _t392*_t46 + _t442*_t47 + _t446*_t526 - _t50*(-_t1143*_t139 + _t1151*_t22 + _t1152 + _t1153) - _t51*(-_t1145*_t139 + _t1147*_t22 + _t1148 + _t1150) + _t681*_t903) + _t1091 + _t1157 + _t413 - _t451*_t505 - _t454*_t506 + _t463;
  const double _t1159 = _hc0[199]*_t27*_t32*_t9 - _t106*_t863 - _t1097;
  const double _t1160 = 0.2e1*_t1141;
  const double _t1161 = _hc0[178]*_t27*_t32*_t9 - _t106*_t892 - _t1109;
  const double _t1162 = _hc0[283]*_t27*_t32*_t9 - _t106*_t894 - _t1123;
  const double _t1163 = _t1127 - _t1161*_t50 - _t1162*_t51 - _t292*_t425;
  const double _t1164 = _hc0[292]*_t27*_t32*_t9 - _t106*_t870 - _t1101;
  const double _t1165 = _hc0[286]*_t27*_t32*_t9 - _t106*_t904 - _t1112;
  const double _t1166 = _t1129 - _t1165*_t50 - _t305*_t425 - _t51*(_hc0[320]*_t27*_t32*_t9 - _t106*_t906 - _t1128);
  const double _t1167 = _hc0[202]*_t27*_t32*_t9 - _t106*_t877 - _t1099;
  const double _t1168 = _t1115 - _t1165*_t51 - _t302*_t425 - _t50*(_hc0[181]*_t27*_t32*_t9 - _t106*_t910 - _t1111);
  const double _t1169 = _hc0[208]*_t27*_t32*_t9 - _t106*_t875 - _t1093;
  const double _t1170 = _t1106 - _t1164*_t51 - _t1167*_t50 - _t278*_t425;
  const double _t1171 = -_t437*_t459 + 0.4e1*_t449 + 0.2e1*_t458;
  const double _t1172 = _hc0[177]*_t386;
  const double _t1173 = _hc0[162]*_t396;
  const double _t1174 = _hc0[282]*_t390;
  const double _t1175 = -_hc0[163]*_t1135 + (0.1e1 / 0.2e1)*_hc0[198]*_t27*_t32*_t9 - _t1172 - _t1173 - _t1174;
  const double _t1177 = _hc0[162]*_t1176 + _t1154*_t27 + _t1156 - _t1175*_t557 + _t681*_t931;
  const double _t1178 = _hc0[109]*_t386;
  const double _t1179 = _hc0[75]*_t396;
  const double _t1180 = _hc0[76]*_t1135;
  const double _t1181 = _hc0[249]*_t390;
  const double _t1182 = _hc0[75]*_t1176;
  const double _t1183 = _t388*_t7*_t848;
  const double _t1184 = _hc0[121]*_t386;
  const double _t1185 = _hc0[261]*_t390;
  const double _t1186 = -_hc0[106]*_t396 - _hc0[107]*_t1135 + (0.1e1 / 0.2e1)*_hc0[177]*_t27*_t32*_t9 - _t1184 - _t1185;
  const double _t1187 = _hc0[261]*_t386;
  const double _t1188 = _hc0[246]*_t396;
  const double _t1189 = _hc0[310]*_t390;
  const double _t1190 = -_hc0[247]*_t1135 + (0.1e1 / 0.2e1)*_hc0[282]*_t27*_t32*_t9 - _t1187 - _t1188 - _t1189;
  const double _t1191 = _t1087 - 0.56e2 / 0.9e1*_t11*_t39*_t451 - 0.4e1 / 0.9e1*_t14*_t3*_t4*_t454 - 0.28e2 / 0.9e1*_t32*_t39*_t86 + _t347*_t396 + _t50*(_hc0[106]*_t1176 + _t1151*_t27 + _t1153 - _t1186*_t557 + _t681*_t968) + _t51*(_hc0[246]*_t1176 + _t1147*_t27 + _t1150 - _t1190*_t557 + _t681*_t974);
  const double _t1192 = _t1091 - _t264*_t454 - _t451*_t916 - 0.2e1*_t452;
  const double _t1193 = _t1*(_t1177*_t22 - 0.3e1*_t1183 - _t1191 - _t139*(_t1137*_t27 + _t1146 + _t1182 - _t557*((0.1e1 / 0.2e1)*_hc0[165]*_t27*_t32*_t9 - _t1178 - _t1179 - _t1180 - _t1181) + _t681*_t960) + 0.4e1*_t44*_t442*_t7 - _t448) + _t1157 + _t1192 + _t462 + _t477;
  const double _t1194 = _hc0[177]*_t417;
  const double _t1195 = _hc0[162]*_t425;
  const double _t1196 = _hc0[282]*_t420;
  const double _t1197 = _hc0[198]*_t27*_t32*_t9 - _t106*_t932 - _t1194 - _t1195 - _t1196;
  const double _t1198 = _t106*_t931 + _t106*_t936 + _t1169*_t27 + _t1170 - _t1197*_t557;
  const double _t1199 = _hc0[109]*_t417;
  const double _t1200 = _hc0[75]*_t425;
  const double _t1201 = _hc0[249]*_t420;
  const double _t1202 = _hc0[121]*_t417;
  const double _t1203 = _hc0[261]*_t420;
  const double _t1204 = -_hc0[106]*_t425 + _hc0[177]*_t27*_t32*_t9 - _t106*_t969 - _t1202 - _t1203;
  const double _t1205 = _hc0[261]*_t417;
  const double _t1206 = _hc0[246]*_t425;
  const double _t1207 = _hc0[310]*_t420;
  const double _t1208 = _hc0[282]*_t27*_t32*_t9 - _t106*_t975 - _t1205 - _t1206 - _t1207;
  const double _t1209 = -0.56e2 / 0.9e1*_t11*_t39*_t464 + _t1133 - 0.4e1 / 0.9e1*_t14*_t3*_t4*_t465 - 0.56e2 / 0.9e1*_t32*_t39*_t86 + _t347*_t425 + _t50*(_t106*_t968 + _t106*_t973 + _t1167*_t27 + _t1168 - _t1204*_t557) + _t51*(_t106*_t974 + _t106*_t979 + _t1164*_t27 + _t1166 - _t1208*_t557);
  const double _t1210 = _t1134 - _t261*_t32*_t86 - _t264*_t465 - _t464*_t916;
  const double _t1211 = _hc0[106]*_t1053;
  const double _t1212 = _hc0[246]*_t1055;
  const double _t1213 = _hc0[107]*_t386;
  const double _t1214 = _hc0[72]*_t396;
  const double _t1215 = _hc0[247]*_t390;
  const double _t1217 = _t1*((0.1e1 / 0.2e1)*_hc0[161]*_t32*_t358*_t9 - 0.220e3 / 0.27e2*_t1033*_t475 + _t1177*_t27 - _t1191 + 0.2e1*_t442*_t90 + (0.80e2 / 0.9e1)*_t471*_t98*tb - _t557*(_hc0[71]*_t1064 + _hc0[72]*_t1176 + _t1014*_t681 + _t1175*_t27 - _t1186*_t50 - _t1190*_t51 + _t1211 + _t1212 - _t343*_t396 - _t557*((0.1e1 / 0.2e1)*_hc0[163]*_t27*_t32*_t9 - _hc0[73]*_t1135 - _t1213 - _t1214 - _t1215))) + _t1192 - _t1216*_t471 + 0.3e1*_t467 + (0.3e1 / 0.2e1)*_t473 + (0.20e2 / 0.3e1)*_t474*_t475;
  const double _t1218 = _hc0[106]*_t1103;
  const double _t1219 = _hc0[246]*_t1105;
  const double _t1220 = _hc0[107]*_t417;
  const double _t1221 = _hc0[72]*_t425;
  const double _t1222 = _hc0[247]*_t420;
  const double _t1224 = _t12*_t725 + _t12*_t726;
  const double _t1225 = _t12*_t751 + _t12*_t752;
  const double _t1226 = -_hc0[135]*_t487 + _hc0[187]*_t12*_t22 - _t1225 - _t190;
  const double _t1227 = _hc0[166]*_t487;
  const double _t1228 = _t12*_t737 + _t12*_t738;
  const double _t1229 = _hc0[199]*_t12*_t22 - _t1227 - _t1228 - _t196;
  const double _t1231 = _t12*_t755 + _t12*_t756;
  const double _t1232 = -_hc0[271]*_t487 + _hc0[289]*_t12*_t22 - _t1231 - _t201;
  const double _t1233 = _t12*_t759 + _t12*_t760;
  const double _t1234 = _t12*_t791;
  const double _t1235 = _hc0[79]*_t487;
  const double _t1236 = _t12*_t780 + _t12*_t781;
  const double _t1237 = _hc0[166]*_t12*_t22 - _t1235 - _t1236 - _t220;
  const double _t1238 = _hc0[110]*_t487;
  const double _t1239 = _t12*_t793 + _t12*_t794;
  const double _t1240 = _hc0[77]*_t1230;
  const double _t1241 = _hc0[250]*_t487;
  const double _t1242 = _t12*_t799 + _t12*_t800;
  const double _t1243 = _hc0[283]*_t12*_t22 - _t1241 - _t1242 - _t244;
  const double _t1244 = _t12*_t803 + _t204*_t700;
  const double _t1245 = _t12*_t776 + _t12*_t777;
  const double _t1246 = _t12*_t784 + _t12*_t785;
  const double _t1247 = -_hc0[219]*_t487 + _hc0[271]*_t12*_t22 - _t1246 - _t227;
  const double _t1248 = _t12*_t788 + _t12*_t789;
  const double _t1249 = _t12*_t809 + _t12*_t810;
  const double _t1250 = _t12*_t813 + _t12*_t814;
  const double _t1251 = _t159*_t768;
  const double _t1252 = _t12*_t819;
  const double _t1253 = _t1251 + _t1252;
  const double _t1256 = _t1254*_t159 + _t1255*_t507;
  const double _t1257 = _t13*_t919 + _t13*_t920;
  const double _t1258 = _t13*_t927;
  const double _t1259 = _t1258 + _t13*_t926;
  const double _t1260 = -_hc0[134]*_t510 + _hc0[186]*_t13*_t22 - _t1259;
  const double _t1261 = _hc0[165]*_t510;
  const double _t1262 = _t13*_t933 + _t13*_t934;
  const double _t1263 = _hc0[198]*_t13*_t22 - _t1261 - _t1262;
  const double _t1264 = _t13*_t938 + _t13*_t939;
  const double _t1265 = -_hc0[270]*_t510 + _hc0[288]*_t13*_t22 - _t1264;
  const double _t1267 = _t13*_t991 + _t13*_t992;
  const double _t1268 = _hc0[131]*_t514;
  const double _t1269 = _hc0[13]*_t13;
  const double _t1270 = _t13*_t950;
  const double _t1271 = _t13*_t949;
  const double _t1272 = _t1270 + _t1271;
  const double _t1273 = _hc0[78]*_t510;
  const double _t1274 = _t13*_t963;
  const double _t1275 = _t1274 + _t13*_t962;
  const double _t1276 = _hc0[165]*_t13*_t22 - _t1273 - _t1275;
  const double _t1277 = _t13*_t955;
  const double _t1278 = _t1277 + _t13*_t954;
  const double _t1279 = -_hc0[218]*_t510 + _hc0[270]*_t13*_t22 - _t1278;
  const double _t1280 = _t1006*_t13;
  const double _t1281 = _t1005*_t13 + _t1280;
  const double _t1282 = _hc0[162]*_t514;
  const double _t1283 = _hc0[109]*_t510;
  const double _t1284 = _t13*_t970 + _t13*_t971;
  const double _t1285 = _hc0[249]*_t510;
  const double _t1286 = _t13*_t976 + _t13*_t977;
  const double _t1287 = _hc0[282]*_t13*_t22 - _t1285 - _t1286;
  const double _t1288 = _t526*_t632;
  const double _t1289 = _t1013*_t13 + _t204*_t704;
  const double _t1290 = _t13*_t982 + _t13*_t983;
  const double _t1291 = _t1022*_t13 + _t1023*_t13;
  const double _t1292 = _t162*_t768;
  const double _t1293 = _t1034*_t13;
  const double _t1294 = -_t1292 - _t1293;
  const double _t1295 = _t1254*_t162 + _t1255*_t528;
  const double _t1296 = _hc0[205]*_t12*_t27 - _t12*_t858 - _t1224;
  const double _t1297 = _hc0[187]*_t12*_t27 - _t12*_t861 - _t1225;
  const double _t1298 = _t12*_t863;
  const double _t1299 = _hc0[199]*_t12*_t27 - _t1228 - _t1298;
  const double _t1300 = _hc0[289]*_t12*_t27 - _t12*_t865 - _t1231;
  const double _t1301 = _t1233 - _t1299*_t50 - _t1300*_t51;
  const double _t1302 = _t12*_t886;
  const double _t1303 = _hc0[166]*_t12*_t27 - _t1236 - _t1302;
  const double _t1304 = _hc0[271]*_t12*_t27 - _t12*_t888 - _t1246;
  const double _t1305 = _t1248 - _t1303*_t50 - _t1304*_t51;
  const double _t1306 = _t12*_t892;
  const double _t1307 = _t12*_t894;
  const double _t1308 = _hc0[283]*_t12*_t27 - _t1242 - _t1307;
  const double _t1309 = _t1244 - _t1308*_t51 - _t50*(_hc0[178]*_t12*_t27 - _t1239 - _t1306);
  const double _t1310 = _t1250 - _t1308*_t50 - _t51*(_hc0[317]*_t12*_t27 - _t12*_t899 - _t1249);
  const double _t1311 = -_t1251 - _t1252;
  const double _t1312 = _t532*_t72;
  const double _t1313 = _hc0[130]*_t12*_t943 - _t1312*ta - _t318 + 0.2e1*_t531;
  const double _t1314 = -_hc0[184]*_t537 + _hc0[204]*_t13*_t27 - _t1257 - _t270;
  const double _t1315 = _hc0[132]*_t537;
  const double _t1316 = _hc0[186]*_t13*_t27 - _t1259 - _t1315 - _t272;
  const double _t1318 = _hc0[163]*_t537;
  const double _t1319 = _hc0[198]*_t13*_t27 - _t1262 - _t1318 - _t276;
  const double _t1320 = -_hc0[268]*_t537 + _hc0[288]*_t13*_t27 - _t1264 - _t279;
  const double _t1321 = _t1267 - _t1319*_t50 - _t1320*_t51;
  const double _t1322 = _hc0[11]*_t537;
  const double _t1323 = _hc0[131]*_t1317;
  const double _t1324 = _hc0[76]*_t537;
  const double _t1325 = _hc0[165]*_t13*_t27 - _t1275 - _t1324 - _t290;
  const double _t1326 = _hc0[216]*_t537;
  const double _t1327 = _hc0[270]*_t13*_t27 - _t1278 - _t1326 - _t293;
  const double _t1328 = _t1281 - _t1325*_t50 - _t1327*_t51;
  const double _t1329 = _hc0[107]*_t537;
  const double _t1330 = _hc0[247]*_t537;
  const double _t1331 = _hc0[282]*_t13*_t27 - _t1286 - _t1330 - _t303;
  const double _t1332 = _t1289 - _t1331*_t51 - _t50*(_hc0[177]*_t13*_t27 - _t1284 - _t1329 - _t300);
  const double _t1333 = _t1291 - _t1331*_t50 - _t51*(-_hc0[296]*_t537 + _hc0[316]*_t13*_t27 - _t1290 - _t310);
  const double _t1334 = -_t437*_t541 + 0.2e1*_t539 + _t543*_t943;
  const double _t1335 = _hc0[186]*_t12*_t27 - _t12*_t925 - _t12*_t926 - _t12*_t927;
  const double _t1336 = _t12*_t924 + _t12*_t929 + _t1296*_t27 + _t1301 - _t1335*_t557;
  const double _t1337 = _t12*_t960;
  const double _t1338 = _t12*_t961;
  const double _t1339 = _hc0[165]*_t12*_t27 - _t12*_t962 - _t12*_t963 - _t1338;
  const double _t1340 = _t12*_t965;
  const double _t1341 = _t50*(_t1299*_t27 + _t1309 + _t1337 - _t1339*_t557 + _t1340);
  const double _t1342 = _hc0[270]*_t12*_t27 - _t12*_t953 - _t12*_t954 - _t12*_t955;
  const double _t1343 = _t51*(_t12*_t952 + _t12*_t957 + _t1300*_t27 + _t1310 - _t1342*_t557);
  const double _t1344 = _t1256 - _t264*_t535 - _t534*_t916;
  const double _t1345 = -_hc0[129]*_t537 + _hc0[184]*_t13*_t27 - _t13*_t994 - _t13*_t995 - _t320;
  const double _t1347 = _hc0[128]*_t1346 + _t13*_t993 + _t1314*_t27 + _t1321 - _t1345*_t557 - _t324 + _t325;
  const double _t1348 = _t1007*_t13;
  const double _t1349 = _hc0[8]*_t537;
  const double _t1350 = _t1010*_t13;
  const double _t1351 = _hc0[7]*_t1346;
  const double _t1352 = _t1014*_t13;
  const double _t1353 = _hc0[73]*_t537;
  const double _t1354 = _hc0[163]*_t13*_t27 - _t1016*_t13 - _t1017*_t13 - _t1353 - _t339;
  const double _t1355 = _hc0[72]*_t1346;
  const double _t1356 = -_hc0[213]*_t537 + _hc0[268]*_t13*_t27 - _t1025*_t13 - _t1026*_t13 - _t348;
  const double _t1357 = -0.56e2 / 0.9e1*_t11*_t39*_t545 + _t1292 + _t1293 - 0.4e1 / 0.9e1*_t14*_t3*_t4*_t546 + _t50*(_t1319*_t27 + _t1332 + _t1352 - _t1354*_t557 + _t1355 - _t344 + _t345) + _t51*(_hc0[212]*_t1346 + _t1024*_t13 + _t1320*_t27 + _t1333 - _t1356*_t557 - _t352 + _t353);
  const double _t1358 = _t1295 - _t264*_t546 - _t545*_t916;
  const double _t1359 = _t1009*_t12;
  const double _t1360 = _t1010*_t12;
  const double _t1361 = -_hc0[197]*_t565 + (0.1e1 / 0.4e1)*_hc0[202]*_t116*_t146;
  const double _t1362 = _hc0[164]*_t565;
  const double _t1363 = (0.1e1 / 0.4e1)*_hc0[178]*_t116*_t146 - _t1362;
  const double _t1364 = _t146*_t387;
  const double _t1365 = -_hc0[176]*_t565 + (0.1e1 / 0.4e1)*_hc0[181]*_t116*_t146;
  const double _t1366 = -_hc0[281]*_t565 + (0.1e1 / 0.4e1)*_hc0[286]*_t116*_t146;
  const double _t1367 = -0.1e1 / 0.3e1*_hc0[161]*_t14*_t149 + _t1364 + _t1365*_t50 + _t1366*_t51;
  const double _t1368 = _hc0[110]*_t568;
  const double _t1369 = _hc0[77]*_t565;
  const double _t1370 = _t146*_t395;
  const double _t1371 = -_hc0[108]*_t565 + (0.1e1 / 0.4e1)*_hc0[122]*_t116*_t146;
  const double _t1372 = _hc0[248]*_t565;
  const double _t1373 = (0.1e1 / 0.4e1)*_hc0[262]*_t116*_t146 - _t1372;
  const double _t1374 = -0.1e1 / 0.3e1*_hc0[74]*_t14*_t149 + _t1370 + _t1371*_t50 + _t1373*_t51;
  const double _t1375 = _t1371*_t139;
  const double _t1376 = _t146*_t402;
  const double _t1377 = _t686*_t9;
  const double _t1378 = (0.1e1 / 0.4e1)*_hc0[125]*_t116*_t146 - 0.1e1 / 0.4e1*_t1377;
  const double _t1379 = -_hc0[260]*_t565 + (0.1e1 / 0.4e1)*_hc0[265]*_t116*_t146;
  const double _t1380 = -0.1e1 / 0.3e1*_hc0[105]*_t14*_t149 + _t1376 + _t1378*_t50 + _t1379*_t51;
  const double _t1381 = _t404*_t425;
  const double _t1382 = -_t1381;
  const double _t1383 = _t146*_t407;
  const double _t1384 = -0.1e1 / 0.3e1*_hc0[245]*_t14*_t149 + _t1379*_t50 + _t1383 + _t51*(-_hc0[309]*_t565 + (0.1e1 / 0.4e1)*_hc0[314]*_t116*_t146);
  const double _t1385 = _t1053*_t147 - 0.7e1 / 0.9e1*_t150*_t39 + _t204*_t574 + _t205*_t575;
  const double _t1386 = _t505*_t574 + _t506*_t575 + _t589;
  const double _t1387 = _t1*(_t1382 + _t1385 - _t139*(_t1363*_t22 - _t1374 - _t139*(_t1368 - _t1369)) + (0.1e1 / 0.3e1)*_t14*_t149*_t64 + _t22*(_t1361*_t22 - _t1363*_t139 - _t1367) + _t47*_t566 - _t50*(_t1365*_t22 - _t1375 - _t1380) - _t51*(_t1366*_t22 - _t1373*_t139 - _t1384) + _t526*_t570) - _t1386 + 0.2e1*_t22*_t566 - _t437*_t570;
  const double _t1388 = -_hc0[197]*_t578 + (0.1e1 / 0.2e1)*_hc0[202]*_t116*_t146;
  const double _t1389 = _hc0[164]*_t578;
  const double _t1390 = (0.1e1 / 0.2e1)*_hc0[178]*_t116*_t146 - _t1389;
  const double _t1391 = -0.2e1 / 0.3e1*_hc0[161]*_t14*_t149;
  const double _t1392 = _t146*_t418;
  const double _t1393 = -_hc0[176]*_t578 + (0.1e1 / 0.2e1)*_hc0[181]*_t116*_t146;
  const double _t1394 = -_hc0[281]*_t578 + (0.1e1 / 0.2e1)*_hc0[286]*_t116*_t146;
  const double _t1395 = _t1391 + _t1392 + _t1393*_t50 + _t1394*_t51;
  const double _t1396 = _hc0[110]*_t580;
  const double _t1397 = _hc0[77]*_t578;
  const double _t1398 = -0.2e1 / 0.3e1*_hc0[74]*_t14*_t149;
  const double _t1399 = _t146*_t424;
  const double _t1400 = -_hc0[108]*_t578 + (0.1e1 / 0.2e1)*_hc0[122]*_t116*_t146;
  const double _t1401 = _hc0[248]*_t578;
  const double _t1402 = (0.1e1 / 0.2e1)*_hc0[262]*_t116*_t146 - _t1401;
  const double _t1403 = _t1398 + _t1399 + _t1400*_t50 + _t1402*_t51;
  const double _t1404 = -0.2e1 / 0.3e1*_hc0[105]*_t14*_t149;
  const double _t1405 = _t146*_t430;
  const double _t1406 = (0.1e1 / 0.2e1)*_hc0[125]*_t116*_t146 - 0.1e1 / 0.2e1*_t1377;
  const double _t1407 = -_hc0[260]*_t578 + (0.1e1 / 0.2e1)*_hc0[265]*_t116*_t146;
  const double _t1408 = _t1404 + _t1405 + _t1406*_t50 + _t1407*_t51;
  const double _t1409 = _t396*_t432;
  const double _t1410 = -0.2e1 / 0.3e1*_hc0[245]*_t14*_t149;
  const double _t1411 = _t146*_t433;
  const double _t1412 = _t1407*_t50 + _t1410 + _t1411 + _t51*(-_hc0[309]*_t578 + (0.1e1 / 0.2e1)*_hc0[314]*_t116*_t146);
  const double _t1413 = _t150*_t379;
  const double _t1414 = _t1103*_t147 - _t1413 + _t204*_t585 + _t205*_t586;
  const double _t1415 = _t146*_t438;
  const double _t1416 = _t1415 + _t505*_t585 + _t506*_t586 + _t594;
  const double _t1417 = _hc0[197]*_t22;
  const double _t1421 = -0.4e1 / 0.3e1*_hc0[161]*_t14*_t149 + _hc0[181]*_t1419 - 0.1e1 / 0.6e1*_hc0[281]*_t116*_t149*_t3*_t4 + _hc0[286]*_t1420 + _t1392;
  const double _t1422 = _hc0[176]*_t22;
  const double _t1423 = -0.4e1 / 0.3e1*_hc0[105]*_t14*_t149 + _hc0[125]*_t1419 - 0.1e1 / 0.6e1*_hc0[260]*_t116*_t149*_t3*_t4 + _hc0[265]*_t1420 + _t1405;
  const double _t1424 = _hc0[164]*_t22;
  const double _t1425 = _hc0[122]*_t1419;
  const double _t1426 = _hc0[262]*_t1420;
  const double _t1427 = -0.1e1 / 0.6e1*_hc0[248]*_t116*_t149*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[74]*_t14*_t149 + _t1399 + _t1425 + _t1426;
  const double _t1429 = _hc0[281]*_t22;
  const double _t1430 = -0.4e1 / 0.3e1*_hc0[245]*_t14*_t149 + _hc0[265]*_t1419 - 0.1e1 / 0.6e1*_hc0[309]*_t116*_t149*_t3*_t4 + _hc0[314]*_t1420 + _t1411;
  const double _t1432 = _hc0[245]*_t111*_t149;
  const double _t1433 = -0.28e2 / 0.9e1*_hc0[105]*_t146*_t377 - 0.28e2 / 0.9e1*_hc0[120]*_t1431*_t32 - 0.2e1 / 0.9e1*_hc0[260]*_t146*_t3*_t4*_t595 + _t1104*_t1432 + _t150*_t40;
  const double _t1434 = -0.1e1 / 0.3e1*_hc0[245]*_t116*_t149*_t3*_t4 - 0.8e1 / 0.3e1*_hc0[70]*_t14*_t149 + _t1415 + _t439*_t604 + (0.8e1 / 0.3e1)*_t596;
  const double _t1439 = _hc0[181]*_t1437 - 0.1e1 / 0.12e2*_hc0[281]*_t116*_t149*_t3*_t4 + _hc0[286]*_t1438 + _t1364 + _t1391;
  const double _t1440 = _hc0[125]*_t1437 - 0.1e1 / 0.12e2*_hc0[260]*_t116*_t149*_t3*_t4 + _hc0[265]*_t1438 + _t1376 + _t1404;
  const double _t1441 = _hc0[122]*_t1437;
  const double _t1442 = _hc0[262]*_t1438;
  const double _t1443 = -0.1e1 / 0.12e2*_hc0[248]*_t116*_t149*_t3*_t4 + _t1370 + _t1398 + _t1441 + _t1442;
  const double _t1444 = _hc0[265]*_t1437 - 0.1e1 / 0.12e2*_hc0[309]*_t116*_t149*_t3*_t4 + _hc0[314]*_t1438 + _t1383 + _t1410;
  const double _t1445 = -0.14e2 / 0.9e1*_hc0[105]*_t146*_t377 - 0.14e2 / 0.9e1*_hc0[120]*_t1431*_t32 - 0.1e1 / 0.9e1*_hc0[260]*_t146*_t3*_t4*_t595 + _t1413 + _t1432*_t380;
  const double _t1446 = _hc0[162]*_t565;
  const double _t1447 = (0.1e1 / 0.4e1)*_hc0[177]*_t116*_t146 - _t1446;
  const double _t1448 = _t1361*_t27 - _t1367 - _t1447*_t557;
  const double _t1449 = _hc0[109]*_t568;
  const double _t1450 = _hc0[75]*_t565;
  const double _t1451 = -_hc0[106]*_t565 + (0.1e1 / 0.4e1)*_hc0[121]*_t116*_t146;
  const double _t1452 = _t1451*_t557;
  const double _t1453 = _t425*_t451;
  const double _t1454 = -_t1453;
  const double _t1455 = _t149*_t314;
  const double _t1456 = _hc0[246]*_t565;
  const double _t1457 = (0.1e1 / 0.4e1)*_hc0[261]*_t116*_t146 - _t1456;
  const double _t1458 = _t1385 + _t1454 + (0.1e1 / 0.3e1)*_t1455 - _t50*(_t1365*_t27 - _t1380 - _t1452) - _t51*(_t1366*_t27 - _t1384 - _t1457*_t557);
  const double _t1459 = _t1*(-_t139*(_t1363*_t27 - _t1374 - _t557*(_t1449 - _t1450)) + _t1448*_t22 + _t1458 + _t46*_t566) - _t1386 - _t572 - _t609;
  const double _t1460 = _hc0[162]*_t578;
  const double _t1461 = (0.1e1 / 0.2e1)*_hc0[177]*_t116*_t146 - _t1460;
  const double _t1462 = _t1388*_t27 - _t1395 - _t1461*_t557;
  const double _t1463 = _hc0[109]*_t580;
  const double _t1464 = _hc0[75]*_t578;
  const double _t1465 = -_hc0[106]*_t578 + (0.1e1 / 0.2e1)*_hc0[121]*_t116*_t146;
  const double _t1466 = _t396*_t464;
  const double _t1467 = _hc0[246]*_t578;
  const double _t1468 = (0.1e1 / 0.2e1)*_hc0[261]*_t116*_t146 - _t1467;
  const double _t1469 = _t1414 + _t1454 + (0.2e1 / 0.3e1)*_t1455 - _t1466 - _t50*(_t1393*_t27 - _t1408 - _t1465*_t557) - _t51*(_t1394*_t27 - _t1412 - _t1468*_t557);
  const double _t1470 = _hc0[197]*_t27;
  const double _t1471 = (0.5e1 / 0.3e1)*_hc0[162]*_t149*_t28*_t9*tb + _hc0[202]*_t116*_t146*_t27 - _t1421 - _t1470*_t564 - _t567*_t877;
  const double _t1472 = _hc0[164]*_t27;
  const double _t1473 = _hc0[161]*_t1139*_t149;
  const double _t1474 = _hc0[176]*_t27;
  const double _t1475 = _hc0[281]*_t27;
  const double _t1476 = -0.4e1 / 0.3e1*_t14*_t149*_t86 + _t1428*_t464 + _t1433 + _t50*((0.5e1 / 0.3e1)*_hc0[106]*_t149*_t28*_t9*tb + _hc0[181]*_t116*_t146*_t27 - _t1423 - _t1474*_t564 - _t567*_t910) + _t51*((0.5e1 / 0.3e1)*_hc0[246]*_t149*_t28*_t9*tb + _hc0[286]*_t116*_t146*_t27 - _t1430 - _t1475*_t564 - _t567*_t904);
  const double _t1478 = (0.5e1 / 0.6e1)*_hc0[162]*_t149*_t28*_t9*tb - _hc0[177]*_t1477 + (0.1e1 / 0.2e1)*_hc0[202]*_t116*_t146*_t27 - _t1439 - _t1470*_t578;
  const double _t1479 = _hc0[109]*_t1477;
  const double _t1480 = -0.2e1 / 0.3e1*_t14*_t149*_t86 + _t1445 + _t1453 + _t1466 + _t50*((0.5e1 / 0.6e1)*_hc0[106]*_t149*_t28*_t9*tb - _hc0[121]*_t1477 + (0.1e1 / 0.2e1)*_hc0[181]*_t116*_t146*_t27 - _t1440 - _t1474*_t578) + _t51*((0.5e1 / 0.6e1)*_hc0[246]*_t149*_t28*_t9*tb - _hc0[261]*_t1477 + (0.1e1 / 0.2e1)*_hc0[286]*_t116*_t146*_t27 - _t1444 - _t1475*_t578);
  const double _t1481 = _t146*_t468;
  const double _t1482 = _hc0[107]*_t568;
  const double _t1483 = _hc0[72]*_t565;
  const double _t1484 = _t1*(_t1448*_t27 + _t1458 - _t557*((0.1e1 / 0.3e1)*_hc0[71]*_t14*_t149 + _t1447*_t27 - _t1451*_t50 - _t1457*_t51 - _t1481 - _t557*(_t1482 - _t1483)) + _t566*_t90 + _t607*_t922) - _t1386 + 0.2e1*_t27*_t566 - _t485*_t607;
  const double _t1485 = _t146*_t480;
  const double _t1486 = -0.2e1 / 0.3e1*_hc0[71]*_t14*_t149;
  const double _t1487 = _hc0[107]*_t580;
  const double _t1488 = _hc0[72]*_t578;
  const double _t1489 = _hc0[121]*_t1419;
  const double _t1490 = _hc0[261]*_t1420;
  const double _t1491 = _hc0[162]*_t27;
  const double _t1492 = _hc0[121]*_t1437;
  const double _t1493 = _hc0[261]*_t1438;
  const double _t1495 = _t1042*_t12 + _t1043*_t12 + _t1044*_t12;
  const double _t1496 = _t1066*_t12 + _t1067*_t12 + _t1068*_t12;
  const double _t1497 = _t1057*_t12 + _t1058*_t12 + _t396*_t700;
  const double _t1498 = _t1070*_t12 + _t1071*_t12 + _t1072*_t12;
  const double _t1499 = _t1064*_t159 + _t1075*_t12 + _t1076*_t12;
  const double _t1500 = _t1*(_hc0[77]*_t1051*_t497*ta + _t1234*_t681 - _t139*((0.1e1 / 0.2e1)*_hc0[166]*_t12*_t22*_t32*_t9 - _hc0[79]*_t1494 - _t1496 - _t394) + _t1499 + _t22*(-_hc0[166]*_t1494 + (0.1e1 / 0.2e1)*_hc0[199]*_t12*_t22*_t32*_t9 - _t1495 - _t385) - _t396*_t496 - _t400 + _t412*_t65 - _t50*(-_hc0[110]*_t1494 + (0.1e1 / 0.2e1)*_hc0[178]*_t12*_t22*_t32*_t9 - _t1497 - _t401) - _t51*(-_hc0[250]*_t1494 + (0.1e1 / 0.2e1)*_hc0[283]*_t12*_t22*_t32*_t9 - _t1498 - _t406)) - _t641;
  const double _t1502 = _t1172*_t13 + _t1173*_t13 + _t1174*_t13;
  const double _t1503 = _hc0[78]*_t13;
  const double _t1504 = _t1178*_t13;
  const double _t1505 = _t1179*_t13;
  const double _t1506 = _t1181*_t13 + _t1504 + _t1505;
  const double _t1507 = _t1184*_t13 + _t1185*_t13 + _t396*_t704;
  const double _t1508 = _t1187*_t13 + _t1188*_t13 + _t1189*_t13;
  const double _t1509 = _t1064*_t162 + _t1211*_t13 + _t1212*_t13;
  const double _t1510 = _t1*(_t1052*_t632 + _t1282*_t681 - _t139*((0.1e1 / 0.2e1)*_hc0[165]*_t13*_t22*_t32*_t9 - _t1503*_t633 - _t1506) + _t1509 + _t22*(-_hc0[165]*_t1501 + (0.1e1 / 0.2e1)*_hc0[198]*_t13*_t22*_t32*_t9 - _t1502) - _t396*_t523 - _t50*(-_hc0[109]*_t1501 + (0.1e1 / 0.2e1)*_hc0[177]*_t13*_t22*_t32*_t9 - _t1507) - _t51*(-_hc0[249]*_t1501 + (0.1e1 / 0.2e1)*_hc0[282]*_t13*_t22*_t32*_t9 - _t1508)) - _t645;
  const double _t1511 = _t1094*_t12 + _t1095*_t12 + _t1096*_t12;
  const double _t1512 = _t1116*_t12 + _t1117*_t12 + _t1118*_t12;
  const double _t1513 = _t1107*_t12 + _t1108*_t12 + _t425*_t700;
  const double _t1514 = _t1120*_t12 + _t1121*_t12 + _t1122*_t12;
  const double _t1515 = _t1114*_t159 + _t1125*_t12 + _t1126*_t12;
  const double _t1516 = _hc0[77]*_t503;
  const double _t1517 = _t106*_t1516;
  const double _t1520 = _hc0[248]*_t12*_t1519 + _t1428*_t159 + _t1518*_t700;
  const double _t1521 = _t1194*_t13 + _t1195*_t13 + _t1196*_t13;
  const double _t1522 = _t1199*_t13;
  const double _t1523 = _t1200*_t13;
  const double _t1524 = _t1201*_t13 + _t1522 + _t1523;
  const double _t1525 = _t1202*_t13 + _t1203*_t13 + _t425*_t704;
  const double _t1526 = _t1205*_t13 + _t1206*_t13 + _t1207*_t13;
  const double _t1527 = _t1114*_t162 + _t1218*_t13 + _t1219*_t13;
  const double _t1528 = _hc0[246]*_t13*_t1519 + _t1428*_t162 + _t1518*_t704;
  const double _t1529 = (0.1e1 / 0.2e1)*_hc0[199]*_t12*_t27*_t32*_t9 - _t1136*_t12 - _t1495;
  const double _t1530 = _t1499 - _t396*_t534 - _t50*((0.1e1 / 0.2e1)*_hc0[178]*_t12*_t27*_t32*_t9 - _t1142*_t12 - _t1497) - _t51*((0.1e1 / 0.2e1)*_hc0[283]*_t12*_t27*_t32*_t9 - _t1144*_t12 - _t1498);
  const double _t1531 = _t1*(_t1141*_t12 - _t139*((0.1e1 / 0.2e1)*_hc0[166]*_t12*_t27*_t32*_t9 - _t1138*_t12 - _t1496) + _t1529*_t22 + _t1530 - _t447) - _t628 - _t639 - _t646;
  const double _t1533 = -_hc0[163]*_t1532 + (0.1e1 / 0.2e1)*_hc0[198]*_t13*_t27*_t32*_t9 - _t1502 - _t441;
  const double _t1534 = _hc0[76]*_t1532;
  const double _t1535 = _hc0[162]*_t1140*_t13;
  const double _t1536 = _t1509 - _t396*_t545 - _t50*(-_hc0[107]*_t1532 + (0.1e1 / 0.2e1)*_hc0[177]*_t13*_t27*_t32*_t9 - _t1507 - _t450) - _t51*(-_hc0[247]*_t1532 + (0.1e1 / 0.2e1)*_hc0[282]*_t13*_t27*_t32*_t9 - _t1508 - _t453);
  const double _t1537 = _t1*(-_t139*((0.1e1 / 0.2e1)*_hc0[165]*_t13*_t27*_t32*_t9 - _t1506 - _t1534 - _t444) + _t1533*_t22 + _t1535 + _t1536) - _t634 - _t644 - _t650;
  const double _t1538 = _hc0[199]*_t12*_t27*_t32*_t9 - _t106*_t1298 - _t1511;
  const double _t1539 = _t1515 - _t425*_t534 - _t50*(_hc0[178]*_t12*_t27*_t32*_t9 - _t106*_t1306 - _t1513) - _t51*(_hc0[283]*_t12*_t27*_t32*_t9 - _t106*_t1307 - _t1514);
  const double _t1540 = _hc0[198]*_t13*_t27*_t32*_t9 - _t106*_t1318 - _t106*_t276 - _t1521;
  const double _t1541 = _t1527 - _t425*_t545 - _t50*(_hc0[177]*_t13*_t27*_t32*_t9 - _t106*_t1329 - _t106*_t300 - _t1525) - _t51*(_hc0[282]*_t13*_t27*_t32*_t9 - _t106*_t1330 - _t106*_t303 - _t1526);
  const double _t1542 = _t1*(_t1182*_t12 + _t1337*_t681 + _t1529*_t27 + _t1530 - _t557*((0.1e1 / 0.2e1)*_hc0[165]*_t12*_t27*_t32*_t9 - _t1178*_t12 - _t1179*_t12 - _t1180*_t12 - _t1181*_t12)) - _t653;
  const double _t1543 = _t1*(_hc0[72]*_t1051*_t558*tb + _t1352*_t681 + _t1533*_t27 + _t1536 - _t472 + _t476*_t98 - _t557*((0.1e1 / 0.2e1)*_hc0[163]*_t13*_t27*_t32*_t9 - _hc0[73]*_t1532 - _t1213*_t13 - _t1214*_t13 - _t1215*_t13 - _t469)) - _t655;
  const double _t1544 = _hc0[72]*_t562;
  const double _t1545 = _t106*_t1544;
  const double _t1547 = _t165*_t751 + _t165*_t752;
  const double _t1548 = _t165*_t776 + _t165*_t777;
  const double _t1549 = _hc0[79]*_t1546;
  const double _t1550 = _t165*_t780 + _t165*_t781;
  const double _t1551 = _t165*_t784 + _t165*_t785;
  const double _t1552 = _t165*_t789 + _t204*_t707;
  const double _t1553 = _hc0[217]*_t165*_t506 + _t505*_t707;
  const double _t1556 = _t12*_t1258 + _t660*_t926;
  const double _t1557 = _t12*_t1270 + _t660*_t949;
  const double _t1558 = _hc0[75]*_t1554;
  const double _t1559 = _hc0[78]*_t1555;
  const double _t1560 = _t12*_t1274 + _t660*_t962;
  const double _t1561 = _t12*_t1277 + _t660*_t954;
  const double _t1562 = _t1005*_t660 + _t12*_t1280;
  const double _t1563 = _t503*_t516;
  const double _t1564 = _t12*_t632;
  const double _t1565 = _hc0[215]*_t506*_t660 + _t1564*_t505;
  const double _t1567 = _t168*_t994 + _t168*_t995;
  const double _t1568 = _hc0[128]*_t168;
  const double _t1569 = _hc0[11]*_t168;
  const double _t1570 = _t1009*_t168 + _t1010*_t168;
  const double _t1571 = _hc0[76]*_t1566;
  const double _t1572 = _t1016*_t168 + _t1017*_t168;
  const double _t1573 = _t1025*_t168 + _t1026*_t168;
  const double _t1574 = _t1035*_t168 + _t204*_t713;
  const double _t1575 = _hc0[212]*_t168*_t506 + _t505*_t713;
  const double _t1576 = _hc0[187]*_t165*_t27 - _t1547 - _t165*_t861;
  const double _t1577 = _t165*_t886;
  const double _t1578 = _t1552 - _t50*(_hc0[166]*_t165*_t27 - _t1550 - _t1577) - _t51*(_hc0[271]*_t165*_t27 - _t1551 - _t165*_t888);
  const double _t1579 = _hc0[186]*_t12*_t13*_t27 - _t12*_t1315 - _t12*_t272 - _t1556;
  const double _t1580 = _t12*_t290;
  const double _t1581 = _t12*_t1324;
  const double _t1582 = _t1562 - _t50*(_hc0[165]*_t12*_t13*_t27 - _t1560 - _t1580 - _t1581) - _t51*(_hc0[270]*_t12*_t13*_t27 - _t12*_t1326 - _t12*_t293 - _t1561);
  const double _t1584 = -_hc0[128]*_t562 - _hc0[129]*_t1583 + _hc0[184]*_t168*_t27 - _t1567;
  const double _t1585 = _hc0[7]*_t562;
  const double _t1586 = _hc0[8]*_t1583;
  const double _t1587 = _hc0[73]*_t1583;
  const double _t1588 = _t1574 - _t50*(_hc0[163]*_t168*_t27 - _t1544 - _t1572 - _t1587) - _t51*(-_hc0[212]*_t562 - _hc0[213]*_t1583 + _hc0[268]*_t168*_t27 - _t1573);
  const double _t1589 = _t12*_t1585;
  const double _t1593 = _hc0[161]*_t1591 - _hc0[176]*_t1592 + _t1365*_t681;
  const double _t1594 = _t15*_t674;
  const double _t1595 = _hc0[105]*_t1591 - _hc0[120]*_t1592 + _t1378*_t681;
  const double _t1596 = -0.1e1 / 0.2e1*_hc0[105]*_t111*_t671 + _t1090*_t677 + (0.1e1 / 0.2e1)*_t1594 + _t1595*_t50 + _t51*(_hc0[245]*_t1591 - _hc0[260]*_t1592 + _t1379*_t681);
  const double _t1597 = _t1*(-_t139*(-_hc0[108]*_t1592 + _hc0[74]*_t1591 + _t1371*_t681) + _t1593*_t22 - _t1596) + _t679;
  const double _t1599 = _hc0[161]*_t1598;
  const double _t1602 = -_hc0[176]*_t1601 + _t1393*_t681 + _t1599;
  const double _t1603 = _hc0[74]*_t1598;
  const double _t1604 = _hc0[105]*_t1598;
  const double _t1605 = -_hc0[120]*_t1601 + _t1406*_t681 + _t1604;
  const double _t1606 = _hc0[245]*_t1598;
  const double _t1607 = _t1594 + _t419*_t677;
  const double _t1608 = -_hc0[105]*_t111*_t671 + _t1605*_t50 + _t1607 + _t425*_t585 + _t51*(-_hc0[260]*_t1601 + _t1407*_t681 + _t1606);
  const double _t1613 = _hc0[161]*_t1609 - _hc0[176]*_t1610 + _hc0[181]*_t1612;
  const double _t1614 = _hc0[122]*_t1612;
  const double _t1615 = 0.2e1*_t1594;
  const double _t1616 = _t595*_t686;
  const double _t1617 = _hc0[105]*_t1609 - _hc0[120]*_t1610 + _hc0[125]*_t1612;
  const double _t1618 = -0.8e1 / 0.3e1*_hc0[105]*_t111*_t671 + _t1428*_t585 + _t1615 + (0.2e1 / 0.3e1)*_t1616 + _t1617*_t50 + _t51*(_hc0[245]*_t1609 - _hc0[260]*_t1610 + _hc0[265]*_t1612);
  const double _t1621 = -_hc0[176]*_t1619 + _hc0[181]*_t1620 + _t1599;
  const double _t1622 = _hc0[122]*_t1620;
  const double _t1623 = -_hc0[120]*_t1619 + _hc0[125]*_t1620 + _t1604;
  const double _t1624 = -0.4e1 / 0.3e1*_hc0[105]*_t111*_t671 + _t1607 + (0.1e1 / 0.3e1)*_t1616 + _t1623*_t50 + _t396*_t585 + _t51*(-_hc0[260]*_t1619 + _hc0[265]*_t1620 + _t1606);
  const double _t1626 = _hc0[125]*_t146/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t1627 = _t117*_t674;
  const double _t1628 = _hc0[265]*_t149*_t848;
  const double _t1629 = -0.4e1*_hc0[105]*_t111*_t671 - 0.1e1 / 0.2e1*_hc0[260]*_t182*_t3*_t4*_t671 + _t123*_t1628 + 0.4e1*_t1594 + (0.4e1 / 0.3e1)*_t1626 + _t1627*_t6;
  const double _t1630 = 0.3e1*_t676 - 0.3e1*_t682 + _t687;
  const double _t1632 = _t108*ta;
  const double _t1634 = -0.2e1*_hc0[105]*_t111*_t671 + _hc0[245]*_t5*_t673*_t674 - 0.1e1 / 0.4e1*_hc0[260]*_t182*_t3*_t4*_t671 + _t115*_t1628 + _t1615 + (0.2e1 / 0.3e1)*_t1626;
  const double _t1636 = -0.2e1 / 0.3e1*_hc0[105]*_t111*_t671 - 0.1e1 / 0.12e2*_hc0[260]*_t182*_t3*_t4*_t671 + _t1378*_t417 + _t1379*_t420 + _t1607 + (0.1e1 / 0.8e1)*_t1627*_t5;
  const double _t1637 = _t678 + _t684;
  const double _t1638 = _t1*(_t1593*_t27 - _t1596 - _t557*(-_hc0[106]*_t1592 + _hc0[71]*_t1591 + _t1451*_t681)) + _t679;
  const double _t1639 = _hc0[71]*_t1598;
  const double _t1640 = _hc0[121]*_t1612;
  const double _t1641 = _hc0[121]*_t1620;
  const double _t1643 = _hc0[71]*_t1642;
  const double _t1644 = (0.1e1 / 0.4e1)*_hc0[178]*_t116*_t12*_t146 - _t12*_t1362;
  const double _t1645 = (0.1e1 / 0.4e1)*_hc0[122]*_t116*_t12*_t146 - _t565*_t700;
  const double _t1646 = _t146*_t624;
  const double _t1647 = -0.1e1 / 0.3e1*_hc0[74]*_t12*_t14*_t149 + _t1645*_t50 + _t1646 + _t51*((0.1e1 / 0.4e1)*_hc0[262]*_t116*_t12*_t146 - _t12*_t1372);
  const double _t1648 = _t1*(-_t139*(_t12*_t1368 - _t12*_t1369) + _t1644*_t22 - _t1647 - _t571) + _t693;
  const double _t1649 = (0.1e1 / 0.4e1)*_hc0[177]*_t116*_t13*_t146 - _t13*_t1446;
  const double _t1650 = _t13*_t1449;
  const double _t1651 = _t13*_t1450;
  const double _t1652 = (0.1e1 / 0.4e1)*_hc0[121]*_t116*_t13*_t146 - _t565*_t704;
  const double _t1653 = _t146*_t635;
  const double _t1654 = -0.1e1 / 0.3e1*_hc0[71]*_t13*_t14*_t149 + _t1652*_t50 + _t1653 + _t51*((0.1e1 / 0.4e1)*_hc0[261]*_t116*_t13*_t146 - _t13*_t1456);
  const double _t1655 = _t1*(-_t139*(_t1650 - _t1651) + _t1649*_t22 - _t1654) + _t695;
  const double _t1656 = (0.1e1 / 0.2e1)*_hc0[178]*_t116*_t12*_t146 - _t12*_t1389;
  const double _t1657 = (0.1e1 / 0.2e1)*_hc0[122]*_t116*_t12*_t146 - _t578*_t700;
  const double _t1658 = -0.2e1 / 0.3e1*_hc0[74]*_t12*_t14*_t149;
  const double _t1659 = _t146*_t638;
  const double _t1660 = _t1657*_t50 + _t1658 + _t1659 + _t51*((0.1e1 / 0.2e1)*_hc0[262]*_t116*_t12*_t146 - _t12*_t1401);
  const double _t1661 = (0.1e1 / 0.2e1)*_hc0[177]*_t116*_t13*_t146 - _t13*_t1460;
  const double _t1662 = _t13*_t1463;
  const double _t1663 = _t13*_t1464;
  const double _t1664 = (0.1e1 / 0.2e1)*_hc0[121]*_t116*_t13*_t146 - _t578*_t704;
  const double _t1665 = -0.2e1 / 0.3e1*_hc0[71]*_t13*_t14*_t149;
  const double _t1666 = _t146*_t643;
  const double _t1667 = _t1664*_t50 + _t1665 + _t1666 + _t51*((0.1e1 / 0.2e1)*_hc0[261]*_t116*_t13*_t146 - _t13*_t1467);
  const double _t1668 = _t12*_t1424;
  const double _t1669 = -0.1e1 / 0.6e1*_hc0[248]*_t116*_t12*_t149*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[74]*_t12*_t14*_t149 + _t12*_t1425 + _t12*_t1426 + _t1659;
  const double _t1670 = -_t159*_t564 + _t567*_t700;
  const double _t1671 = _hc0[162]*_t13*_t22;
  const double _t1672 = -0.1e1 / 0.6e1*_hc0[246]*_t116*_t13*_t149*_t3*_t4 - 0.4e1 / 0.3e1*_hc0[71]*_t13*_t14*_t149 + _t13*_t1489 + _t13*_t1490 + _t1666;
  const double _t1673 = -_t162*_t564 + _t567*_t704;
  const double _t1674 = -0.1e1 / 0.12e2*_hc0[248]*_t116*_t12*_t149*_t3*_t4 + _t12*_t1441 + _t12*_t1442 + _t1646 + _t1658;
  const double _t1675 = -0.1e1 / 0.12e2*_hc0[246]*_t116*_t13*_t149*_t3*_t4 + _t13*_t1492 + _t13*_t1493 + _t1653 + _t1665;
  const double _t1676 = _t1*(_t1644*_t27 - _t1647 - _t557*(_t12*_t1449 - _t12*_t1450)) + _t693;
  const double _t1677 = _t1*(_t1649*_t27 - _t1654 - _t557*(_t13*_t1482 - _t13*_t1483) - _t608) + _t695;
  const double _t1678 = _t12*_t1472;
  const double _t1679 = _t13*_t1491;
  const double _t1680 = _t681*_t707;
  const double _t1682 = _t1066*_t165 + _t1068*_t165 + _t396*_t707;
  const double _t1683 = _t1*((0.1e1 / 0.2e1)*_hc0[166]*_t165*_t22*_t32*_t9 - _hc0[79]*_t627*_t657 - _t1681*_t626 - _t1682) + _t1680;
  const double _t1684 = _t1564*_t681;
  const double _t1685 = _t1181*_t660 + _t12*_t1504 + _t12*_t1505;
  const double _t1686 = _t1*((0.1e1 / 0.2e1)*_hc0[165]*_t12*_t13*_t22*_t32*_t9 - _t1494*_t1503 - _t1685 - _t384*_t632) + _t1684;
  const double _t1687 = _t681*_t713;
  const double _t1688 = _hc0[76]*_t168;
  const double _t1689 = _t1213*_t168 + _t1215*_t168 + _t396*_t713;
  const double _t1690 = _t1*((0.1e1 / 0.2e1)*_hc0[163]*_t168*_t22*_t32*_t9 - _t1688*_t633 - _t1689) + _t1687;
  const double _t1691 = _t106*_t707;
  const double _t1692 = _t1116*_t165 + _t1118*_t165 + _t425*_t707;
  const double _t1693 = _t106*_t1564;
  const double _t1694 = _t12*_t1522 + _t12*_t1523 + _t1201*_t660;
  const double _t1695 = _t106*_t713;
  const double _t1696 = _t1220*_t168 + _t1222*_t168 + _t425*_t713;
  const double _t1697 = _t1*((0.1e1 / 0.2e1)*_hc0[166]*_t165*_t27*_t32*_t9 - _t1138*_t165 - _t1682) + _t1680;
  const double _t1698 = _t1*((0.1e1 / 0.2e1)*_hc0[165]*_t12*_t13*_t27*_t32*_t9 - _t12*_t1534 - _t12*_t444 - _t1685) + _t1684;
  const double _t1699 = _t1*((0.1e1 / 0.2e1)*_hc0[163]*_t168*_t27*_t32*_t9 - _hc0[73]*_t649*_t668 - _t1681*_t648 - _t1689) + _t1687;
  const double _t1700 = _t716*_t776 + _t716*_t777;
  const double _t1701 = _t1270*_t165 + _t1271*_t165;
  const double _t1702 = _t1359*_t168 + _t1360*_t168;
  const double _t1703 = _hc0[8]*_t720;
  const double _t1704 = _t1038*_t720 + _t1039*_t720;
  const double _t1706 = _hc0[105]*_t1705;
  const double _t1707 = _t116*_t1706;
  const double _t1708 = _hc0[70]/pow(_t10, 0.7e1 / 0.2e1);
  const double _t1709 = _t1708*_t9;
  const double _t1710 = _t1*(_t1595*_t681 + (0.9e1 / 0.16e2)*_t1707 - 0.15e2 / 0.16e2*_t1709 - 0.3e1 / 0.4e1*_t564*_t574);
  const double _t1711 = _t564*_t585;
  const double _t1712 = (0.15e2 / 0.8e1)*_t1709 + _t574*_t578;
  const double _t1713 = _hc0[120]*_t674;
  const double _t1714 = _t1713*_t182;
  const double _t1715 = (0.15e2 / 0.4e1)*_t1709;
  const double _t1716 = _hc0[125]*_t671;
  const double _t1717 = _t1716*_t848;
  const double _t1718 = _t170*_t1716;
  const double _t1719 = _t155*_t1706;
  const double _t1720 = _t1708*_t2;
  const double _t1721 = _t1713*_t44;
  const double _t1722 = _t574*_t702;
  const double _t1723 = _t1*(_t159*_t1591 - _t1592*_t700 + _t1645*_t681);
  const double _t1724 = _t1*(_t1591*_t162 - _t1592*_t704 + _t1652*_t681);
  const double _t1725 = _t159*_t1598;
  const double _t1726 = _t1598*_t162;
  const double _t1728 = _hc0[122]*_t12*_t1727;
  const double _t1733 = _hc0[121]*_t13*_t1727;
  const double _t1738 = _t1*(_t1368*_t165 - _t565*_t707);
  const double _t1739 = _t1*(_t12*_t1650 - _t12*_t1651);
  const double _t1740 = _t1*(_t1482*_t168 - _t565*_t713);
  const double _t1741 = _hc0[110]*_t165*_t699;
  const double _t1742 = _t702*_t707;
  const double _t1743 = _hc0[109]*_t660*_t699;
  const double _t1744 = _t1564*_t702;
  const double _t1745 = _hc0[107]*_t168*_t699;
  const double _t1746 = _t702*_t713;
  const double _t1747 = _hc0[79]*_t158*_t716;
  const double _t1748 = (0.1e1 / 0.2e1)*_t1747;
  const double _t1749 = _t1503*_t158*_t165;
  const double _t1750 = (0.1e1 / 0.2e1)*_t1749;
  const double _t1751 = _t1688*_t710;
  const double _t1752 = (0.1e1 / 0.2e1)*_t1751;
  const double _t1753 = _hc0[73]*_t158*_t720;
  const double _t1754 = (0.1e1 / 0.2e1)*_t1753;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] + _t1*(-_t19 - _t26);
  const double dF_dnb = _hc0[0] + _t1*(-_t19 - _t31);
  const double dF_dgaa = _t35;
  const double dF_dgab = _t34;
  const double dF_dgbb = _t35;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t1*_t36;
  const double dF_dtb = _t1*_t37;
  const double d2F_dna2 = 0.2e1*_hc0[126]*_t22 + _t1*(_t42 + _t71) - _t73*ta - _t76;
  const double d2F_dna_dnb = _t1*(_hc0[126]*_t46 + _t79 - _t83*ta + _t89) - _t26 - _t31 - _t76;
  const double d2F_dnb2 = 0.2e1*_hc0[126]*_t27 + _t1*(_t101 + _t89) - _t103*tb - _t76;
  const double d2F_dna_dgaa = _t120;
  const double d2F_dna_dgab = -_t1*_t125 + _t104;
  const double d2F_dna_dgbb = _t120;
  const double d2F_dnb_dgaa = _t129;
  const double d2F_dnb_dgab = -_t1*_t131 + _t104;
  const double d2F_dnb_dgbb = _t129;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t1*(-_t132 - _t136) + _t36;
  const double d2F_dna_dtb = _t1*(-_t137 - _t140) + _t37;
  const double d2F_dnb_dta = _t1*(-_t132 - _t141) + _t36;
  const double d2F_dnb_dtb = _t1*(-_t137 - _t145) + _t37;
  const double d2F_dgaa2 = _t153;
  const double d2F_dgaa_dgab = _t1*_t154;
  const double d2F_dgaa_dgbb = _t153;
  const double d2F_dgab2 = _t156 - _t157;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t156 - 0.1e1 / 0.2e1*_t157;
  const double d2F_dgbb2 = _t153;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t161;
  const double d2F_dgaa_dtb = _t164;
  const double d2F_dgab_dta = _t160;
  const double d2F_dgab_dtb = _t163;
  const double d2F_dgbb_dta = _t161;
  const double d2F_dgbb_dtb = _t164;
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t1*_t166;
  const double d2F_dta_dtb = _t1*_t167;
  const double d2F_dtb2 = _t1*_t169;
  const double d3F_dna3 = _t1*(_t175 + _t180 + _t258) - _t176*_t261 - _t260*ta + _t263*ta - _t264*_t70 + _t267 + 0.3e1*_t48 + 0.3e1*_t54;
  const double d3F_dna2_dnb = _t1*(_t175 + _t204*_t64 + _t204*_t86 + _t205*_t70 + _t205*_t88 + _t269 + _t283 + _t284 - _t298*ta - _t307*_t50 + _t308*ta - _t313*_t51 + _t46*_t53) + _t267 - _t314*_t74 - _t315*_t75 + _t319 + _t71;
  const double d3F_dna_dnb2 = _t1*(-_hc0[126]*_t184 - _hc0[126]*_t45 + _t22*_t326 - _t337*ta - _t355 + 0.4e1*_t44*_t7*_t78) + _t101 + _t319 + _t357;
  const double d3F_dnb3 = _t1*(-_t355 - _t372) + _t357 - _t374*tb + _t376*tb + 0.3e1*_t91 + 0.3e1*_t92;
  const double d3F_dna2_dgaa = _t414;
  const double d3F_dna2_dgab = 0.2e1*_hc0[161]*_t22*_t32*_t9 + _t1*(_t416 + _t436) - _t411*_t437 - _t440;
  const double d3F_dna2_dgbb = _t414;
  const double d3F_dna_dnb_dgaa = _t456;
  const double d3F_dna_dnb_dgab = _t1*(_t458 - _t460*ta + _t463 + _t466) - _t121 - _t130 - _t440;
  const double d3F_dna_dnb_dgbb = _t456;
  const double d3F_dnb2_dgaa = _t478;
  const double d3F_dnb2_dgab = 0.2e1*_hc0[161]*_t27*_t32*_t9 + _t1*(_t461 + _t466 + _t484) - _t440 - _t475*_t485;
  const double d3F_dnb2_dgbb = _t478;
  const double d3F_dna2_dla = 0;
  const double d3F_dna2_dlb = 0;
  const double d3F_dna_dnb_dla = 0;
  const double d3F_dna_dnb_dlb = 0;
  const double d3F_dnb2_dla = 0;
  const double d3F_dnb2_dlb = 0;
  const double d3F_dna2_dta = 0.2e1*_hc0[130]*_t12*_t22 + _t1*(_t486 + _t502) - _t504*ta - _t508 - _t73;
  const double d3F_dna2_dtb = 0.2e1*_hc0[127]*_t13*_t22 + _t1*(_t509 + _t527) - _t138*_t437 - _t529;
  const double d3F_dna_dnb_dta = _t1*(_t12*_t285 - _t139*_t532 + _t531 + _t536 - _t83) - _t136 - _t141 - _t508;
  const double d3F_dna_dnb_dtb = _t1*(_t46*_t543 + _t539 - _t542*ta + _t547) - _t140 - _t145 - _t529;
  const double d3F_dnb2_dta = 0.2e1*_hc0[130]*_t12*_t27 + _t1*(_t536 + _t552) - _t485*_t553 - _t508;
  const double d3F_dnb2_dtb = 0.2e1*_hc0[127]*_t13*_t27 + _t1*(_t547 + _t561) - _t103 - _t529 - _t563*tb;
  const double d3F_dna_dgaa2 = _t577;
  const double d3F_dna_dgaa_dgab = _t1*(-_t584 - _t590) + _t154;
  const double d3F_dna_dgaa_dgbb = _t577;
  const double d3F_dna_dgab2 = -_t1*_t599 + _t600;
  const double d3F_dna_dgab_dgbb = _t1*(-_t603 - _t605) + _t154;
  const double d3F_dna_dgbb2 = _t577;
  const double d3F_dnb_dgaa2 = _t610;
  const double d3F_dnb_dgaa_dgab = _t1*(-_t590 - _t614) + _t154;
  const double d3F_dnb_dgaa_dgbb = _t610;
  const double d3F_dnb_dgab2 = -_t1*_t618 + _t600;
  const double d3F_dnb_dgab_dgbb = _t1*(-_t605 - _t621) + _t154;
  const double d3F_dnb_dgbb2 = _t610;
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
  const double d3F_dna_dgaa_dta = _t629;
  const double d3F_dna_dgaa_dtb = _t637;
  const double d3F_dna_dgab_dta = -_t1*_t641 + _t622;
  const double d3F_dna_dgab_dtb = -_t1*_t645 + _t630;
  const double d3F_dna_dgbb_dta = _t629;
  const double d3F_dna_dgbb_dtb = _t637;
  const double d3F_dnb_dgaa_dta = _t647;
  const double d3F_dnb_dgaa_dtb = _t651;
  const double d3F_dnb_dgab_dta = -_t1*_t653 + _t622;
  const double d3F_dnb_dgab_dtb = -_t1*_t655 + _t630;
  const double d3F_dnb_dgbb_dta = _t647;
  const double d3F_dnb_dgbb_dtb = _t651;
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
  const double d3F_dna_dta2 = _t1*(-_t656 - _t659) + _t166;
  const double d3F_dna_dta_dtb = _t1*(-_t661 - _t662) + _t167;
  const double d3F_dna_dtb2 = _t1*(-_t663 - _t665) + _t169;
  const double d3F_dnb_dta2 = _t1*(-_t656 - _t666) + _t166;
  const double d3F_dnb_dta_dtb = _t1*(-_t661 - _t667) + _t167;
  const double d3F_dnb_dtb2 = _t1*(-_t663 - _t670) + _t169;
  const double d3F_dgaa3 = _t680;
  const double d3F_dgaa2_dgab = _t1*_t685;
  const double d3F_dgaa2_dgbb = _t680;
  const double d3F_dgaa_dgab2 = _t1*_t688;
  const double d3F_dgaa_dgab_dgbb = _t1*_t689;
  const double d3F_dgaa_dgbb2 = _t680;
  const double d3F_dgab3 = _t690 - 0.3e1*_t691 + 0.3e1*_t692;
  const double d3F_dgab2_dgbb = (0.1e1 / 0.2e1)*_t690 - 0.3e1 / 0.2e1*_t691 + (0.3e1 / 0.2e1)*_t692;
  const double d3F_dgab_dgbb2 = _t2*_t677 - 0.1e1 / 0.2e1*_t691 + (0.3e1 / 0.4e1)*_t692;
  const double d3F_dgbb3 = _t680;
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
  const double d3F_dgaa2_dta = _t694;
  const double d3F_dgaa2_dtb = _t696;
  const double d3F_dgaa_dgab_dta = _t1*_t697;
  const double d3F_dgaa_dgab_dtb = _t1*_t698;
  const double d3F_dgaa_dgbb_dta = _t694;
  const double d3F_dgaa_dgbb_dtb = _t696;
  const double d3F_dgab2_dta = _t701 - _t703;
  const double d3F_dgab2_dtb = _t705 - _t706;
  const double d3F_dgab_dgbb_dta = (0.1e1 / 0.2e1)*_t701 - 0.1e1 / 0.2e1*_t703;
  const double d3F_dgab_dgbb_dtb = (0.1e1 / 0.2e1)*_t705 - 0.1e1 / 0.2e1*_t706;
  const double d3F_dgbb2_dta = _t694;
  const double d3F_dgbb2_dtb = _t696;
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
  const double d3F_dgaa_dta2 = _t709;
  const double d3F_dgaa_dta_dtb = _t712;
  const double d3F_dgaa_dtb2 = _t715;
  const double d3F_dgab_dta2 = _t708;
  const double d3F_dgab_dta_dtb = _t711;
  const double d3F_dgab_dtb2 = _t714;
  const double d3F_dgbb_dta2 = _t709;
  const double d3F_dgbb_dta_dtb = _t712;
  const double d3F_dgbb_dtb2 = _t715;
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
  const double d3F_dta3 = _t1*_t717;
  const double d3F_dta2_dtb = _t1*_t718;
  const double d3F_dta_dtb2 = _t1*_t719;
  const double d3F_dtb3 = _t1*_t721;
  const double d4F_dna4 = -0.1760e4 / 0.27e2*_hc0[5]*_t773 + _t1*(_hc0[126]*(-_t722 + _t723) + (0.6160e4 / 0.81e2)*_hc0[5]*ta/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t139*(_hc0[130]*_t185 - _hc0[9]*_t763 - _t139*(_hc0[12]*_t526 - _t139*(_hc0[135]*_t22 - _hc0[14]*_t139 - _t778) + _t22*_t754 - _t50*_t783 - _t51*_t787 + _t775 + _t790) + _t194*_t209 + _t218*_t807 + _t22*_t762 + _t225*_t806 + _t231*_t817 - _t50*_t805 - _t51*_t816 + _t820) - _t178*_t379 + 0.3e1*_t185*_t53 + 0.3e1*_t207*_t47 + _t22*(-_hc0[130]*_t763 + _hc0[182]*_t185 + (0.56e2 / 0.9e1)*_t11*_t199*_t39 - _t139*_t762 + (0.4e1 / 0.9e1)*_t14*_t203*_t3*_t4 + 0.2e1*_t189*_t47 + (0.80e2 / 0.9e1)*_t194*_t65*ta + _t22*(_hc0[185]*_t526 + _hc0[203]*_t47 - _t139*_t728 + _t22*(-_hc0[205]*_t139 + _hc0[209]*_t22 - _t724) - _t50*_t731 - _t51*_t733 + _t734) - _t50*_t749 - _t51*_t767 - _t772) + _t262*_t841 + _t265*_t840 + _t266*_t847 - _t50*(_hc0[161]*_t185 + (0.56e2 / 0.9e1)*_t11*_t241*_t39 - _t139*_t805 + (0.4e1 / 0.9e1)*_t14*_t247*_t3*_t4 + 0.2e1*_t199*_t47 + _t22*_t749 + (0.80e2 / 0.9e1)*_t225*_t65*ta - _t50*(-_t139*_t796 + _t22*_t743 - _t50*(_hc0[181]*_t22 - _t822 - _t823) - _t51*_t827 + _t821 + _t824 + _t828) - _t51*_t836 - _t829 - _t839) - _t51*(-_hc0[214]*_t763 + _hc0[266]*_t185 + (0.56e2 / 0.9e1)*_t11*_t247*_t39 - _t139*_t816 + (0.4e1 / 0.9e1)*_t14*_t255*_t3*_t4 + 0.2e1*_t203*_t47 + _t22*_t767 + (0.80e2 / 0.9e1)*_t231*_t65*ta - _t50*_t836 - _t51*(_hc0[297]*_t526 + _hc0[315]*_t47 - _t139*_t812 + _t22*_t765 - _t50*_t834 - _t51*(-_hc0[324]*_t139 + _hc0[328]*_t22 - _t842) + _t843) - _t846) - 0.440e3 / 0.9e1*_t59*_t773 - 0.280e3 / 0.9e1*_t774 + _t849) + 0.4e1*_t186 + 0.4e1*_t208 - 0.20e2 / 0.3e1*_t23*_t841 + (0.320e3 / 0.9e1)*_t410*_t59 + 0.8e1*_t47*_t53 - _t840*_t850 - _t847*_t852 + (0.224e3 / 0.9e1)*_t851 + (0.16e2 / 0.9e1)*_t853 + _t856;
  const double d4F_dna3_dnb = _t1*(_hc0[126]*(_t723 - _t857) - _t139*(-_t139*(-_t139*(_hc0[135]*_t27 - _t778 - _t885) + _t22*_t862 + _t884 + _t890) + _t194*_t46 + _t204*_t225 + _t204*_t292 + _t205*_t231 + _t205*_t295 + _t22*_t868 + _t274*_t47 + _t288*_t526 - _t50*_t897 - _t51*_t902 + _t820 + _t883) - _t171*_t356 - _t173*_t315 - _t178*_t912 + _t185*_t78 + _t204*_t249 + _t205*_t257 + _t207*_t46 + _t209*_t282 + _t22*(_hc0[182]*_t268 - _t139*_t868 + _t189*_t46 + _t199*_t204 + _t203*_t205 + _t204*_t278 + _t205*_t280 + _t22*(_hc0[203]*_t46 - _t139*_t859 + _t22*_t881 + _t882) + _t271*_t47 + _t274*_t526 - _t50*_t880 - _t51*_t874 - _t769 - _t771) + 0.2e1*_t268*_t53 + _t297*_t807 - _t50*(-_t139*_t897 + _t199*_t46 + _t204*_t241 + _t204*_t302 + _t205*_t247 + _t205*_t305 + _t22*_t880 + _t278*_t47 + _t292*_t526 - _t50*(_hc0[176]*_t46 - _t139*_t893 + _t22*_t878 + _t911) - _t51*_t909 - _t837 - _t838 + _t903) - _t51*(_hc0[266]*_t268 - _t139*_t902 + _t203*_t46 + _t204*_t247 + _t204*_t305 + _t205*_t255 + _t205*_t311 + _t22*_t874 + _t280*_t47 + _t295*_t526 - _t50*_t909 - _t51*(_hc0[315]*_t46 - _t139*_t900 + _t22*_t872 + _t913) - _t844 - _t845) - _t763*_t82 - 0.560e3 / 0.27e2*_t774 + _t849 + _t914) + _t258 - _t259*_t915 - _t264*_t313 + _t265*_t356 + _t266*_t315 + 0.3e1*_t269 + 0.3e1*_t283 + 0.3e1*_t284 - _t307*_t916 + _t53*_t917 + _t82*_t918 + (0.140e3 / 0.9e1)*_t851 + (0.10e2 / 0.9e1)*_t853 + _t856;
  const double d4F_dna2_dnb2 = _t1*(-_t139*((0.56e2 / 0.9e1)*_t11*_t292*_t39 - _t139*(_t27*_t862 - _t557*(_hc0[134]*_t27 - _t948 - _t949 - _t950) + _t890 + _t947 + _t951) + (0.4e1 / 0.9e1)*_t14*_t295*_t3*_t4 + _t22*_t930 + 0.4e1*_t274*_t44*_t7 - _t818 - _t819 - _t945 - _t946 - _t959 - _t967) - _t171*_t176 - _t173*_t178 - _t184*_t53 + _t204*_t347 + _t205*_t354 + _t22*(-_hc0[182]*_t184 - _hc0[182]*_t45 - _t139*_t930 + _t22*_t923 + 0.4e1*_t271*_t44*_t7 - _t942) + 0.2e1*_t268*_t78 + _t282*_t943 - _t315*_t912 + _t326*_t47 + _t336*_t526 - _t45*_t53 - _t50*(-_hc0[161]*_t184 - _hc0[161]*_t45 - _t139*_t966 + _t22*_t937 + 0.4e1*_t278*_t44*_t7 - _t981) - _t51*(-_hc0[266]*_t184 - _hc0[266]*_t45 - _t139*_t958 + _t22*_t941 + 0.4e1*_t280*_t44*_t7 - _t985) + _t914 - 0.560e3 / 0.27e2*_t944 + _t986) + _t180 + 0.2e1*_t22*_t326 + 0.2e1*_t269 + 0.2e1*_t283 + 0.2e1*_t284 - _t307*_t505 - _t313*_t506 + _t315*_t419 - _t317 - _t347*_t505 - _t354*_t506 + _t44*_t7*_t988 + _t53*_t943 - _t7*_t987 - _t72*_t915 - _t72*_t989 + _t807*_t82 + _t856 + (0.56e2 / 0.3e1)*_t990;
  const double d4F_dna_dnb3 = -_hc0[126]*_t1000 - _hc0[126]*_t181 + _t1*(-_t1000*_t78 + _t1030 - _t139*(_t1001 + _t1002*_t274 - _t1003 + _t1011*_t332 + _t27*_t930 + _t292*_t806 + _t295*_t817 - _t557*(_t1004 + _t1005 + _t1006 + _t1007 + _t27*_t928 - _t50*_t964 - _t51*_t956 - _t557*(_hc0[132]*_t27 - _t1008 - _t1009 - _t1010)) + _t820 - _t959 - _t967) - _t181*_t78 + _t22*_t999 + _t326*_t917 + _t986 + _t987) - _t1031 - _t1032 + (0.224e3 / 0.9e1)*_t11*_t39*_t86 + (0.16e2 / 0.9e1)*_t14*_t3*_t4*_t88 + 0.3e1*_t22*_t326 - _t259*_t989 - _t372 + 0.12e2*_t44*_t7*_t78 - _t854 - _t855;
  const double d4F_dnb4 = -0.1760e4 / 0.27e2*_hc0[1]*_t1033 + 0.4e1*_hc0[126]*_t358 + _t1*((0.6160e4 / 0.81e2)*_hc0[1]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc0[126]*(_t722 + _t723) + _t1030 - 0.440e3 / 0.9e1*_t1033*_t96 + _t1040*_t375 + _t27*_t999 + 0.3e1*_t326*_t90 + 0.3e1*_t358*_t78 - _t557*(_hc0[127]*_t358 - _hc0[2]*_t998 - _hc0[71]*_t768 + _t1002*_t323 + _t1011*_t365 - _t1019*_t50 - _t1028*_t51 - _t1034 + _t27*_t997 + _t343*_t806 + _t351*_t817 - _t557*(_hc0[3]*_t922 - _t1018*_t50 - _t1027*_t51 + _t1035 + _t1036 + _t1037 + _t27*_t996 - _t557*(_hc0[129]*_t27 - _hc0[4]*_t557 - _t1038 - _t1039))) + _t849) - _t1031 - _t1032 - 0.20e2 / 0.3e1*_t1040*_t28 + (0.16e2 / 0.9e1)*_t14*_t315 + 0.4e1*_t27*_t326 + (0.320e3 / 0.9e1)*_t474*_t96 + _t856 + _t90*_t988 + (0.224e3 / 0.9e1)*_t990;
  const double d4F_dna3_dgaa = _t1092;
  const double d4F_dna3_dgab = _t1*(_hc0[161]*_t185*_t32*_t9 - _t106*_t829 + (0.56e2 / 0.9e1)*_t11*_t39*_t432 - _t1133 - _t139*(_t106*_t791 + _t106*_t797 + _t1098*_t22 - _t1110*_t50 - _t1124*_t51 + _t1127 - _t139*(_hc0[166]*_t22*_t32*_t9 - _t106*_t779 - _t1119) - _t225*_t425) + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t435 + _t22*(_t106*_t735 + _t106*_t744 - _t1098*_t139 - _t1100*_t50 - _t1102*_t51 + _t1106 - _t199*_t425 + _t22*(_hc0[208]*_t22*_t32*_t9 - _t106*_t729 - _t1093)) - _t249*_t425 + (0.56e2 / 0.9e1)*_t32*_t39*_t64 + 0.2e1*_t422*_t47 + (0.80e2 / 0.9e1)*_t428*_t65*ta - _t50*(_t106*_t821 + _t106*_t824 + _t1100*_t22 - _t1110*_t139 - _t1113*_t51 + _t1115 - _t241*_t425 - _t50*(_hc0[181]*_t22*_t32*_t9 - _t106*_t822 - _t1111)) - _t51*(_t106*_t830 + _t106*_t831 + _t1102*_t22 - _t1113*_t50 - _t1124*_t139 + _t1129 - _t247*_t425 - _t51*(_hc0[320]*_t22*_t32*_t9 - _t106*_t832 - _t1128))) - _t1088*_t428 - _t1089*_t261 + _t1134 - _t264*_t435 + 0.3e1*_t405 + _t411*_t918 + 0.3e1*_t423 - _t432*_t916;
  const double d4F_dna3_dgbb = _t1092;
  const double d4F_dna2_dnb_dgaa = _t1158;
  const double d4F_dna2_dnb_dgab = _t1*(_t106*_t903 + _t1089*_t40 + _t1114*_t86 - _t1130 - _t1131 - _t1132 - _t139*(_t1159*_t22 + _t1160 + _t1163 - _t139*(_hc0[166]*_t27*_t32*_t9 - _t106*_t886 - _t1119)) + _t204*_t432 + _t204*_t464 + _t205*_t435 + _t205*_t465 + _t22*(0.2e1*_t1155 - _t1159*_t139 + _t1169*_t22 + _t1170) - _t307*_t425 + _t422*_t46 + _t457*_t47 + _t459*_t526 - _t50*(0.2e1*_t1152 - _t1161*_t139 + _t1167*_t22 + _t1168) - _t51*(0.2e1*_t1148 - _t1162*_t139 + _t1164*_t22 + _t1166)) + _t1134 + _t1171 + _t436 - 0.8e1 / 0.3e1*_t452 - _t464*_t505 - _t465*_t506;
  const double d4F_dna2_dnb_dgbb = _t1158;
  const double d4F_dna_dnb2_dgaa = _t1193;
  const double d4F_dna_dnb2_dgab = _t1*(-0.6e1*_t1183 + _t1198*_t22 - _t1209 - _t139*(_t106*_t960 + _t106*_t965 + _t1159*_t27 + _t1163 - _t557*(_hc0[165]*_t27*_t32*_t9 - _t106*_t961 - _t1199 - _t1200 - _t1201)) + 0.4e1*_t44*_t457*_t7 - 0.2e1*_t448) + _t1171 + _t1210 + _t484;
  const double d4F_dna_dnb2_dgbb = _t1193;
  const double d4F_dnb3_dgaa = _t1217;
  const double d4F_dnb3_dgab = _t1*(_hc0[161]*_t32*_t358*_t9 - _t1020*_t106 + _t1198*_t27 - _t1209 + 0.2e1*_t457*_t90 + (0.80e2 / 0.9e1)*_t482*_t98*tb - _t557*(_hc0[71]*_t1114 + _t1012*_t106 + _t1014*_t106 + _t1197*_t27 - _t1204*_t50 - _t1208*_t51 + _t1218 + _t1219 - _t343*_t425 - _t557*(_hc0[163]*_t27*_t32*_t9 - _t1015*_t106 - _t1220 - _t1221 - _t1222))) + _t1210 - _t1216*_t482 + _t1223*_t475 + 0.3e1*_t473 + 0.3e1*_t479;
  const double d4F_dnb3_dgbb = _t1217;
  const double d4F_dna3_dla = 0;
  const double d4F_dna3_dlb = 0;
  const double d4F_dna2_dnb_dla = 0;
  const double d4F_dna2_dnb_dlb = 0;
  const double d4F_dna_dnb2_dla = 0;
  const double d4F_dna_dnb2_dlb = 0;
  const double d4F_dnb3_dla = 0;
  const double d4F_dnb3_dlb = 0;
  const double d4F_dna3_dta = _t1*(_hc0[130]*_t12*_t185 - 0.440e3 / 0.27e2*_hc0[9]*ta/(na * na * na * na * na * na * POW_1_3(na)) + (0.56e2 / 0.9e1)*_t11*_t39*_t496 - _t1253 - _t139*(_hc0[12]*_t1230 + _t12*_t775 + _t1226*_t22 - _t1237*_t50 - _t1247*_t51 + _t1248 - _t139*(_hc0[135]*_t12*_t22 - _hc0[14]*_t487 - _t1245 - _t214) - _t219 + _t226) + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t501 - _t212 + _t22*(_hc0[133]*_t1230 + _t12*_t750 - _t1226*_t139 - _t1229*_t50 - _t1232*_t51 + _t1233 - _t195 + _t200 + _t22*(-_hc0[187]*_t487 + _hc0[205]*_t12*_t22 - _t1224 - _t187)) - _t235 + 0.2e1*_t47*_t489 + (0.80e2 / 0.9e1)*_t493*_t65*ta - _t50*(_t1229*_t22 + _t1234 - _t1237*_t139 + _t1240 - _t1243*_t51 + _t1244 - _t237 + _t242 - _t50*(_hc0[178]*_t12*_t22 - _t1238 - _t1239 - _t238)) - _t51*(_hc0[217]*_t1230 + _t12*_t808 + _t1232*_t22 - _t1243*_t50 - _t1247*_t139 + _t1250 - _t251 + _t252 - _t51*(-_hc0[299]*_t487 + _hc0[317]*_t12*_t22 - _t1249 - _t253)) + (0.80e2 / 0.9e1)*_t59*_t65) - _t1088*_t493 + _t1256 - _t260 + _t263 - _t264*_t501 + 0.3e1*_t490 + 0.3e1*_t491 - _t496*_t916 + (0.40e2 / 0.3e1)*_t498*ta;
  const double d4F_dna3_dtb = _t1*(_t1294 - _t138*_t763 - _t139*(_t1260*_t22 + _t1268 - _t1276*_t50 - _t1279*_t51 + _t1281 - _t139*(_hc0[134]*_t13*_t22 - _t1269*_t139 - _t1272) + _t516*_t526) + _t185*_t543 + _t209*_t512 + _t22*(_hc0[131]*_t1266 + _hc0[183]*_t514 - _t1260*_t139 - _t1263*_t50 - _t1265*_t51 + _t1267 + _t22*(-_hc0[186]*_t510 + _hc0[204]*_t13*_t22 - _t1257)) - _t50*(_t1263*_t22 - _t1276*_t139 + _t1282 - _t1287*_t51 + _t1288 + _t1289 - _t50*(_hc0[177]*_t13*_t22 - _t1283 - _t1284)) - _t51*(_hc0[215]*_t1266 + _hc0[267]*_t514 + _t1265*_t22 - _t1279*_t139 - _t1287*_t50 + _t1291 - _t51*(-_hc0[298]*_t510 + _hc0[316]*_t13*_t22 - _t1290)) + _t519*_t807 + _t523*_t806 + _t525*_t817) - _t1088*_t519 + _t1295 + _t138*_t918 - _t264*_t525 + 0.3e1*_t513 + 0.3e1*_t515 - _t523*_t916;
  const double d4F_dna2_dnb_dta = _t1*(_t12*_t883 + _t1311 - _t139*(_t12*_t884 + _t1297*_t22 + _t1305 - _t139*(_hc0[135]*_t12*_t27 - _t12*_t885 - _t1245) - _t289) + _t204*_t496 + _t204*_t534 + _t205*_t501 + _t205*_t535 + _t22*(_t12*_t860 + _t1296*_t22 - _t1297*_t139 + _t1301 - _t275) - _t298 + _t308 + _t46*_t489 + _t47*_t530 - _t50*(_t12*_t891 + _t1299*_t22 - _t1303*_t139 + _t1309 - _t299) - _t51*(_t12*_t898 + _t1300*_t22 - _t1304*_t139 + _t1310 - _t309) + _t526*_t532) + _t1256 + _t1313 + _t502 - _t505*_t534 - _t506*_t535;
  const double d4F_dna2_dnb_dtb = _t1*(_t1294 - _t139*(_t1316*_t22 + _t1323 + _t1328 - _t139*(_hc0[134]*_t13*_t27 - _t1272 - _t1322 - _t286)) + _t204*_t523 + _t204*_t545 + _t205*_t525 + _t205*_t546 + _t22*(_hc0[183]*_t1317 + _t1314*_t22 - _t1316*_t139 + _t1321) + _t268*_t543 + _t46*_t512 + _t47*_t538 - _t50*(_hc0[162]*_t1317 + _t1319*_t22 - _t1325*_t139 + _t1332) - _t51*(_hc0[267]*_t1317 + _t1320*_t22 - _t1327*_t139 + _t1333) + _t526*_t541) + _t1295 + _t1334 - _t505*_t545 - _t506*_t546 + _t527;
  const double d4F_dna_dnb2_dta = _t1*((0.56e2 / 0.9e1)*_t11*_t39*_t534 - _t12*_t945 - _t12*_t946 - _t1253 + _t1336*_t22 - _t1341 - _t1343 - _t139*(_t12*_t947 + _t12*_t951 + _t1297*_t27 + _t1305 - _t557*(_hc0[134]*_t12*_t27 - _t12*_t948 - _t12*_t949 - _t12*_t950)) + (0.4e1 / 0.9e1)*_t14*_t3*_t4*_t535 - _t337 + 0.4e1*_t44*_t530*_t7) + _t1313 + _t1344 + _t552;
  const double d4F_dna_dnb2_dtb = _t1*(_t1347*_t22 - _t1357 - _t139*(_t1316*_t27 + _t1328 + _t1348 + _t1351 - _t333 + _t334 - _t557*(_hc0[132]*_t13*_t27 - _t1009*_t13 - _t1349 - _t1350 - _t328)) - _t184*_t543 + 0.4e1*_t44*_t538*_t7 - _t45*_t543) + _t1334 + _t1358 + _t561;
  const double d4F_dnb3_dta = _t1*(_t1001*_t12 + _t1002*_t530 - _t1003*_t12 + _t1011*_t550 + _t1311 + _t1336*_t27 - _t1341 - _t1343 + _t534*_t806 + _t535*_t817 - _t557*(_t1004*_t12 + _t1005*_t12 + _t1006*_t12 + _t1007*_t12 + _t1335*_t27 - _t1339*_t50 - _t1342*_t51 - _t557*(_hc0[132]*_t12*_t27 - _t1008*_t12 - _t1359 - _t1360))) - _t1216*_t550 + _t1223*_t553 + _t1344 + 0.3e1*_t548 + 0.3e1*_t549;
  const double d4F_dnb3_dtb = _t1*(_hc0[127]*_t13*_t358 - 0.440e3 / 0.27e2*_hc0[2]*tb/(nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + _t1347*_t27 - _t1357 - _t368 - _t371 + 0.2e1*_t538*_t90 + (0.80e2 / 0.9e1)*_t556*_t98*tb - _t557*(_hc0[3]*_t1346 + _t1035*_t13 + _t1036*_t13 + _t1037*_t13 + _t1345*_t27 - _t1354*_t50 - _t1356*_t51 + _t359 - _t366 - _t557*(_hc0[129]*_t13*_t27 - _hc0[4]*_t537 - _t1038*_t13 - _t1039*_t13 - _t362)) + (0.80e2 / 0.9e1)*_t96*_t98) - _t1216*_t556 + _t1358 - _t374 + _t376 + 0.3e1*_t554 + 0.3e1*_t555 + (0.40e2 / 0.3e1)*_t559*tb;
  const double d4F_dna2_dgaa2 = _t1387;
  const double d4F_dna2_dgaa_dgab = _t1*(_t1382 - _t139*(-_t139*(_t1396 - _t1397) + _t1390*_t22 - _t1403) - _t1409 + _t1414 + _t149*_t266*_t64 + _t22*(_t1388*_t22 - _t139*_t1390 - _t1395) + _t47*_t579 - _t50*(-_t139*_t1400 + _t1393*_t22 - _t1408) - _t51*(-_t139*_t1402 + _t1394*_t22 - _t1412) + _t526*_t582) - _t1416 + 0.2e1*_t22*_t579 - _t437*_t582;
  const double d4F_dna2_dgaa_dgbb = _t1387;
  const double d4F_dna2_dgab2 = -_hc0[108]*_t437*_t567 + 0.2e1*_hc0[176]*_t116*_t146*_t22 + (0.10e2 / 0.3e1)*_hc0[74]*_t149*_t23*_t9*ta + _t1*((0.40e2 / 0.9e1)*_hc0[108]*_t116*_t146*_t65*ta + _hc0[176]*_t116*_t146*_t47 - _t139*(_hc0[178]*_t116*_t146*_t22 + (0.5e1 / 0.3e1)*_hc0[77]*_t149*_t23*_t9*ta - _t1424*_t564 - _t1427 - _t567*_t792) + (0.4e1 / 0.3e1)*_t14*_t149*_t64 - _t1428*_t432 - _t1433 + _t22*((0.5e1 / 0.3e1)*_hc0[164]*_t149*_t23*_t9*ta + _hc0[202]*_t116*_t146*_t22 - _t1417*_t564 - _t1421 - _t567*_t741) - _t236*_t564 - _t243*_t564 - _t50*((0.5e1 / 0.3e1)*_hc0[108]*_t149*_t23*_t9*ta + _hc0[181]*_t116*_t146*_t22 - _t1422*_t564 - _t1423 - _t567*_t822) - _t51*((0.5e1 / 0.3e1)*_hc0[248]*_t149*_t23*_t9*ta + _hc0[286]*_t116*_t146*_t22 - _t1429*_t564 - _t1430 - _t567*_t825)) - _t1434 - 0.2e1*_t592;
  const double d4F_dna2_dgab_dgbb = _t1*((0.20e2 / 0.9e1)*_hc0[108]*_t116*_t146*_t65*ta + (0.1e1 / 0.2e1)*_hc0[176]*_t116*_t146*_t47 - 0.20e2 / 0.9e1*_hc0[74]*_t410*_t564 - _t1381 - _t139*(-_hc0[110]*_t1436 + (0.1e1 / 0.2e1)*_hc0[178]*_t116*_t146*_t22 + (0.5e1 / 0.6e1)*_hc0[77]*_t149*_t23*_t9*ta - _t1424*_t578 - _t1443) + (0.2e1 / 0.3e1)*_t14*_t149*_t64 - _t1409 - _t1445 + _t22*((0.5e1 / 0.6e1)*_hc0[164]*_t149*_t23*_t9*ta - _hc0[178]*_t1436 + (0.1e1 / 0.2e1)*_hc0[202]*_t116*_t146*_t22 - _t1417*_t578 - _t1439) - _t236*_t578 - _t50*((0.5e1 / 0.6e1)*_hc0[108]*_t149*_t23*_t9*ta - _hc0[122]*_t1436 + (0.1e1 / 0.2e1)*_hc0[181]*_t116*_t146*_t22 - _t1422*_t578 - _t1440) - _t51*((0.5e1 / 0.6e1)*_hc0[248]*_t149*_t23*_t9*ta - _hc0[262]*_t1436 + (0.1e1 / 0.2e1)*_hc0[286]*_t116*_t146*_t22 - _t1429*_t578 - _t1444)) - _t599;
  const double d4F_dna2_dgbb2 = _t1387;
  const double d4F_dna_dnb_dgaa2 = _t1459;
  const double d4F_dna_dnb_dgaa_dgab = _t1*(-_t139*(_t1390*_t27 - _t1403 - _t557*(_t1463 - _t1464)) + _t1462*_t22 + _t1469 + _t46*_t579) - _t1416 - _t584 - _t614;
  const double d4F_dna_dnb_dgaa_dgbb = _t1459;
  const double d4F_dna_dnb_dgab2 = _t1*(0.2e1*_hc0[176]*_t1080*_t146*_t7 - _t139*(_hc0[178]*_t116*_t146*_t27 + (0.5e1 / 0.3e1)*_hc0[75]*_t149*_t28*_t9*tb - _t1427 - _t1472*_t564 - _t567*_t892) + _t1471*_t22 - 0.2e1*_t1473 - _t1476) - _t1434 - _t593 - _t617;
  const double d4F_dna_dnb_dgab_dgbb = _t1*(_hc0[176]*_t1080*_t146*_t7 - _t139*((0.1e1 / 0.2e1)*_hc0[178]*_t116*_t146*_t27 + (0.5e1 / 0.6e1)*_hc0[75]*_t149*_t28*_t9*tb - _t1443 - _t1472*_t578 - _t1479) - _t1473 + _t1478*_t22 - _t1480) - _t598 - _t603 - _t621;
  const double d4F_dna_dnb_dgbb2 = _t1459;
  const double d4F_dnb2_dgaa2 = _t1484;
  const double d4F_dnb2_dgaa_dgab = _t1*(_t1462*_t27 + _t1469 - _t557*(_t1461*_t27 - _t1465*_t50 - _t1468*_t51 - _t1485 - _t1486 - _t557*(_t1487 - _t1488)) + _t579*_t90 + _t612*_t922) - _t1416 + 0.2e1*_t27*_t579 - _t485*_t612;
  const double d4F_dnb2_dgaa_dgbb = _t1484;
  const double d4F_dnb2_dgab2 = -_hc0[106]*_t485*_t567 + 0.2e1*_hc0[176]*_t116*_t146*_t27 + (0.10e2 / 0.3e1)*_hc0[71]*_t149*_t28*_t9*tb + _t1*((0.40e2 / 0.9e1)*_hc0[106]*_t116*_t146*_t98*tb + _hc0[176]*_t116*_t146*_t90 + _t1471*_t27 - _t1476 - _t338*_t564 - _t346*_t564 - _t557*(_hc0[177]*_t116*_t146*_t27 + (0.1e1 / 0.6e1)*_hc0[246]*_t116*_t149*_t3*_t4 + (0.4e1 / 0.3e1)*_hc0[71]*_t14*_t149 + (0.5e1 / 0.3e1)*_hc0[72]*_t149*_t28*_t9*tb - _t1485 - _t1489 - _t1490 - _t1491*_t564 - _t567*_t969)) - _t1434 - 0.2e1*_t616;
  const double d4F_dnb2_dgab_dgbb = _t1*((0.20e2 / 0.9e1)*_hc0[106]*_t116*_t146*_t98*tb + (0.1e1 / 0.2e1)*_hc0[176]*_t116*_t146*_t90 - 0.20e2 / 0.9e1*_hc0[71]*_t474*_t564 + _t1478*_t27 - _t1480 - _t338*_t578 - _t557*(-_hc0[107]*_t1477 + (0.1e1 / 0.2e1)*_hc0[177]*_t116*_t146*_t27 + (0.1e1 / 0.12e2)*_hc0[246]*_t116*_t149*_t3*_t4 + (0.5e1 / 0.6e1)*_hc0[72]*_t149*_t28*_t9*tb - _t1481 - _t1486 - _t1491*_t578 - _t1492 - _t1493)) - _t618;
  const double d4F_dnb2_dgbb2 = _t1484;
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
  const double d4F_dna2_dgaa_dta = _t1500;
  const double d4F_dna2_dgaa_dtb = _t1510;
  const double d4F_dna2_dgab_dta = 0.2e1*_hc0[164]*_t12*_t22*_t32*_t9 + _t1*(_t106*_t1234 + _t106*_t1240 + _t106*_t242 - _t139*(_hc0[166]*_t12*_t22*_t32*_t9 - _t106*_t1235 - _t106*_t220 - _t1512) + _t1515 + _t22*(_hc0[199]*_t12*_t22*_t32*_t9 - _t106*_t1227 - _t106*_t196 - _t1511) - _t425*_t496 - _t429 - _t50*(_hc0[178]*_t12*_t22*_t32*_t9 - _t106*_t1238 - _t106*_t238 - _t1513) - _t51*(_hc0[283]*_t12*_t22*_t32*_t9 - _t106*_t1241 - _t106*_t244 - _t1514)) - _t1517*ta - _t1520 - _t411*_t72;
  const double d4F_dna2_dgab_dtb = 0.2e1*_hc0[162]*_t13*_t22*_t32*_t9 + _t1*(_t106*_t1282 + _t106*_t1288 - _t139*(_hc0[165]*_t13*_t22*_t32*_t9 - _t106*_t1273 - _t1524) + _t1527 + _t22*(_hc0[198]*_t13*_t22*_t32*_t9 - _t106*_t1261 - _t1521) - _t425*_t523 - _t50*(_hc0[177]*_t13*_t22*_t32*_t9 - _t106*_t1283 - _t1525) - _t51*(_hc0[282]*_t13*_t22*_t32*_t9 - _t106*_t1285 - _t1526)) - _t106*_t437*_t632 - _t1528;
  const double d4F_dna2_dgbb_dta = _t1500;
  const double d4F_dna2_dgbb_dtb = _t1510;
  const double d4F_dna_dnb_dgaa_dta = _t1531;
  const double d4F_dna_dnb_dgaa_dtb = _t1537;
  const double d4F_dna_dnb_dgab_dta = _t1*(_t1160*_t12 - _t139*(_hc0[166]*_t12*_t27*_t32*_t9 - _t106*_t1302 - _t1512) + _t1538*_t22 + _t1539 - _t460) - _t1520 - _t640 - _t652;
  const double d4F_dna_dnb_dgab_dtb = _t1*(-_t139*(_hc0[165]*_t13*_t27*_t32*_t9 - _t106*_t1324 - _t106*_t290 - _t1524) + 0.2e1*_t1535 + _t1540*_t22 + _t1541) - _t1528 - _t642 - _t654;
  const double d4F_dna_dnb_dgbb_dta = _t1531;
  const double d4F_dna_dnb_dgbb_dtb = _t1537;
  const double d4F_dnb2_dgaa_dta = _t1542;
  const double d4F_dnb2_dgaa_dtb = _t1543;
  const double d4F_dnb2_dgab_dta = 0.2e1*_hc0[164]*_t12*_t27*_t32*_t9 - _hc0[75]*_t106*_t12*_t485 + _t1*(_t106*_t1337 + _t106*_t1340 + _t1538*_t27 + _t1539 - _t557*(_hc0[165]*_t12*_t27*_t32*_t9 - _t106*_t1338 - _t1199*_t12 - _t12*_t1200 - _t12*_t1201)) - _t1520;
  const double d4F_dnb2_dgab_dtb = 0.2e1*_hc0[162]*_t13*_t27*_t32*_t9 + _t1*(_t106*_t1352 + _t106*_t1355 + _t106*_t345 + _t1540*_t27 + _t1541 - _t483 - _t557*(_hc0[163]*_t13*_t27*_t32*_t9 - _t106*_t1353 - _t106*_t339 - _t1220*_t13 - _t1221*_t13 - _t1222*_t13)) - _t102*_t475 - _t1528 - _t1545*tb;
  const double d4F_dnb2_dgbb_dta = _t1542;
  const double d4F_dnb2_dgbb_dtb = _t1543;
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
  const double d4F_dna2_dta2 = 0.2e1*_hc0[133]*_t165*_t22 + _t1*(_hc0[12]*_t499/pow(na, 0.7e1) - _t139*(-_hc0[12]*_t503 + _hc0[135]*_t165*_t22 - _hc0[14]*_t1546 - _t1548) + _t1552 + _t165*_t775 + _t22*(-_hc0[133]*_t503 - _hc0[135]*_t1546 + _hc0[187]*_t165*_t22 - _t1547) - _t493*_t72 + (0.80e2 / 0.9e1)*_t498 - _t50*(_hc0[166]*_t165*_t22 - _t1516 - _t1549 - _t1550) - _t51*(-_hc0[217]*_t503 - _hc0[219]*_t1546 + _hc0[271]*_t165*_t22 - _t1551)) - 0.20e2 / 0.3e1*_t134 - _t1553 - 0.10e2 / 0.3e1*_t658*ta;
  const double d4F_dna2_dta_dtb = 0.2e1*_hc0[131]*_t12*_t13*_t22 + _t1*(_t12*_t1268 + _t1230*_t516 + _t138*_t66 - _t139*(_hc0[134]*_t12*_t13*_t22 - _t1269*_t487 - _t1557 - _t24*_t516) + _t1562 + _t22*(-_hc0[131]*_t1554 - _hc0[134]*_t1555 + _hc0[186]*_t12*_t13*_t22 - _t1556) - _t50*(_hc0[165]*_t12*_t13*_t22 - _t1558 - _t1559 - _t1560) - _t51*(-_hc0[215]*_t1554 - _hc0[218]*_t1555 + _hc0[270]*_t12*_t13*_t22 - _t1561) - _t520) - _t138*_t72 - _t1563*ta - _t1565;
  const double d4F_dna2_dtb2 = 0.2e1*_hc0[128]*_t168*_t22 + _t1*(-_t139*(_hc0[132]*_t168*_t22 - _t139*_t1569 - _t1570) + _t1568*_t47 + _t1574 + _t22*(-_hc0[132]*_t1566 + _hc0[184]*_t168*_t22 - _t1567) - _t50*(_hc0[163]*_t168*_t22 - _t1571 - _t1572) - _t51*(-_hc0[216]*_t1566 + _hc0[268]*_t168*_t22 - _t1573) + _t526*_t664) - _t1575 - _t437*_t664;
  const double d4F_dna_dnb_dta2 = _t1*(-_t1312 - _t139*(_hc0[135]*_t165*_t27 - _t1548 - _t165*_t885) + _t1576*_t22 + _t1578 + _t165*_t884) - _t1553 - _t659 - _t666;
  const double d4F_dna_dnb_dta_dtb = _t1*(_t12*_t1323 - _t139*(_hc0[134]*_t12*_t13*_t27 - _t12*_t1322 - _t12*_t286 - _t1557) + _t1579*_t22 + _t1582 - _t542) - _t1565 - _t662 - _t667;
  const double d4F_dna_dnb_dtb2 = _t1*(-_t139*(_hc0[132]*_t168*_t27 - _t1570 - _t1585 - _t1586) + _t1568*_t46 + _t1584*_t22 + _t1588) - _t1575 - _t665 - _t670;
  const double d4F_dnb2_dta2 = -_hc0[10]*_t165*_t485 + 0.2e1*_hc0[133]*_t165*_t27 + _t1*(_t1576*_t27 + _t1578 + _t165*_t947 + _t165*_t951 - _t557*(_hc0[134]*_t165*_t27 - _t165*_t948 - _t165*_t949 - _t165*_t950)) - _t1553;
  const double d4F_dnb2_dta_dtb = 0.2e1*_hc0[131]*_t12*_t13*_t27 + _t1*(_t12*_t1348 + _t12*_t1351 + _t12*_t334 + _t1579*_t27 + _t1582 - _t551 - _t557*(_hc0[132]*_t12*_t13*_t27 - _t1009*_t660 - _t12*_t1349 - _t12*_t1350 - _t12*_t328)) - _t102*_t553 - _t1565 - _t1589*tb;
  const double d4F_dnb2_dtb2 = 0.2e1*_hc0[128]*_t168*_t27 + _t1*(_hc0[3]*_t560/pow(nb, 0.7e1) - _t102*_t556 + _t1037*_t168 + _t1584*_t27 + _t1588 - _t557*(_hc0[129]*_t168*_t27 - _hc0[3]*_t562 - _hc0[4]*_t1583 - _t1038*_t168 - _t1039*_t168) + (0.80e2 / 0.9e1)*_t559) - 0.20e2 / 0.3e1*_t143 - _t1575 - 0.10e2 / 0.3e1*_t669*tb;
  const double d4F_dna_dgaa3 = _t1597;
  const double d4F_dna_dgaa2_dgab = _t1*(-_t139*(-_hc0[108]*_t1601 + _t1400*_t681 + _t1603) + _t1602*_t22 - _t1608) + _t685;
  const double d4F_dna_dgaa2_dgbb = _t1597;
  const double d4F_dna_dgaa_dgab2 = _t1*(-_t139*(-_hc0[108]*_t1610 + _hc0[74]*_t1609 + _t1614) + _t1613*_t22 - _t1618) + _t688;
  const double d4F_dna_dgaa_dgab_dgbb = _t1*(-_t139*(-_hc0[108]*_t1619 + _t1603 + _t1622) + _t1621*_t22 - _t1624) + _t689;
  const double d4F_dna_dgaa_dgbb2 = _t1597;
  const double d4F_dna_dgab3 = _t1*(0.5e1*_hc0[108]*_t116*_t23*_t671*ta + 0.3e1*_hc0[161]*_t22*_t674*_t9 + _hc0[181]*_t149*_t182*_t22 - _hc0[74]*_t1088*_t1590 - _t1422*_t1625 - _t1611*_t822 - _t1629) + _t1630;
  const double d4F_dna_dgab2_dgbb = _t1*((0.5e1 / 0.2e1)*_hc0[108]*_t116*_t23*_t671*ta - _hc0[122]*_t1435*_t1633 + (0.3e1 / 0.2e1)*_hc0[161]*_t22*_t674*_t9 + (0.1e1 / 0.2e1)*_hc0[181]*_t149*_t182*_t22 - _t1422*_t1610 - _t1631*_t1632 - _t1634) + _t688;
  const double d4F_dna_dgab_dgbb2 = _t1*((0.5e1 / 0.6e1)*_hc0[108]*_t116*_t23*_t671*ta + (0.3e1 / 0.4e1)*_hc0[161]*_t22*_t674*_t9 - _t106*_t1375 + _t1365*_t22*_t32*_t9 - _t1422*_t1601 - _t1632*_t1635 - _t1636) + _t1637;
  const double d4F_dna_dgbb3 = _t1597;
  const double d4F_dnb_dgaa3 = _t1638;
  const double d4F_dnb_dgaa2_dgab = _t1*(_t1602*_t27 - _t1608 - _t557*(-_hc0[106]*_t1601 + _t1465*_t681 + _t1639)) + _t685;
  const double d4F_dnb_dgaa2_dgbb = _t1638;
  const double d4F_dnb_dgaa_dgab2 = _t1*(_t1613*_t27 - _t1618 - _t557*(-_hc0[106]*_t1610 + _hc0[71]*_t1609 + _t1640)) + _t688;
  const double d4F_dnb_dgaa_dgab_dgbb = _t1*(_t1621*_t27 - _t1624 - _t557*(-_hc0[106]*_t1619 + _t1639 + _t1641)) + _t689;
  const double d4F_dnb_dgaa_dgbb2 = _t1638;
  const double d4F_dnb_dgab3 = _t1*(0.5e1*_hc0[106]*_t116*_t28*_t671*tb + 0.3e1*_hc0[161]*_t27*_t674*_t9 + _hc0[181]*_t149*_t182*_t27 - _hc0[71]*_t1216*_t1590 - _t1474*_t1625 - _t1611*_t910 - _t1629) + _t1630;
  const double d4F_dnb_dgab2_dgbb = _t1*((0.5e1 / 0.2e1)*_hc0[106]*_t116*_t28*_t671*tb - _hc0[121]*_t1633*_t1642 + (0.3e1 / 0.2e1)*_hc0[161]*_t27*_t674*_t9 + (0.1e1 / 0.2e1)*_hc0[181]*_t149*_t182*_t27 - _t1474*_t1610 - _t1631*_t1643 - _t1634) + _t688;
  const double d4F_dnb_dgab_dgbb2 = _t1*((0.5e1 / 0.6e1)*_hc0[106]*_t116*_t28*_t671*tb + (0.3e1 / 0.4e1)*_hc0[161]*_t27*_t674*_t9 - _t106*_t1452 + _t1365*_t27*_t32*_t9 - _t1474*_t1601 - _t1635*_t1643 - _t1636) + _t1637;
  const double d4F_dnb_dgbb3 = _t1638;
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
  const double d4F_dna_dgaa2_dta = _t1648;
  const double d4F_dna_dgaa2_dtb = _t1655;
  const double d4F_dna_dgaa_dgab_dta = _t1*(-_t139*(_t12*_t1396 - _t12*_t1397) + _t1656*_t22 - _t1660 - _t583) + _t697;
  const double d4F_dna_dgaa_dgab_dtb = _t1*(-_t139*(_t1662 - _t1663) + _t1661*_t22 - _t1667) + _t698;
  const double d4F_dna_dgaa_dgbb_dta = _t1648;
  const double d4F_dna_dgaa_dgbb_dtb = _t1655;
  const double d4F_dna_dgab2_dta = _t1*(_hc0[178]*_t116*_t12*_t146*_t22 + (0.5e1 / 0.3e1)*_hc0[74]*_t149*_t23*_t9 + (0.5e1 / 0.3e1)*_hc0[77]*_t133*_t149*_t9*ta - _t1238*_t567 - _t1668*_t564 - _t1669 - _t238*_t567) + _t1670;
  const double d4F_dna_dgab2_dtb = _t1*(_hc0[177]*_t116*_t13*_t146*_t22 + (0.5e1 / 0.3e1)*_hc0[75]*_t13*_t149*_t23*_t9*ta - _t1283*_t567 - _t1671*_t564 - _t1672) + _t1673;
  const double d4F_dna_dgab_dgbb_dta = _t1*(-_hc0[110]*_t133*_t601*ta + (0.1e1 / 0.2e1)*_hc0[178]*_t116*_t12*_t146*_t22 + (0.5e1 / 0.6e1)*_hc0[74]*_t149*_t23*_t9 + (0.5e1 / 0.6e1)*_hc0[77]*_t133*_t149*_t9*ta - _t1668*_t578 - _t1674 - _t602) + _t697;
  const double d4F_dna_dgab_dgbb_dtb = _t1*(-_hc0[109]*_t13*_t1436 + (0.1e1 / 0.2e1)*_hc0[177]*_t116*_t13*_t146*_t22 + (0.5e1 / 0.6e1)*_hc0[75]*_t13*_t149*_t23*_t9*ta - _t1671*_t578 - _t1675) + _t698;
  const double d4F_dna_dgbb2_dta = _t1648;
  const double d4F_dna_dgbb2_dtb = _t1655;
  const double d4F_dnb_dgaa2_dta = _t1676;
  const double d4F_dnb_dgaa2_dtb = _t1677;
  const double d4F_dnb_dgaa_dgab_dta = _t1*(_t1656*_t27 - _t1660 - _t557*(_t12*_t1463 - _t12*_t1464)) + _t697;
  const double d4F_dnb_dgaa_dgab_dtb = _t1*(_t1661*_t27 - _t1667 - _t557*(_t13*_t1487 - _t13*_t1488) - _t613) + _t698;
  const double d4F_dnb_dgaa_dgbb_dta = _t1676;
  const double d4F_dnb_dgaa_dgbb_dtb = _t1677;
  const double d4F_dnb_dgab2_dta = _t1*(_hc0[178]*_t116*_t12*_t146*_t27 + (0.5e1 / 0.3e1)*_hc0[75]*_t12*_t149*_t28*_t9*tb - _t1306*_t567 - _t1669 - _t1678*_t564) + _t1670;
  const double d4F_dnb_dgab2_dtb = _t1*(_hc0[177]*_t116*_t13*_t146*_t27 + (0.5e1 / 0.3e1)*_hc0[71]*_t149*_t28*_t9 + (0.5e1 / 0.3e1)*_hc0[72]*_t142*_t149*_t9*tb - _t1329*_t567 - _t1672 - _t1679*_t564 - _t300*_t567) + _t1673;
  const double d4F_dnb_dgab_dgbb_dta = _t1*((0.1e1 / 0.2e1)*_hc0[178]*_t116*_t12*_t146*_t27 + (0.5e1 / 0.6e1)*_hc0[75]*_t12*_t149*_t28*_t9*tb - _t12*_t1479 - _t1674 - _t1678*_t578) + _t697;
  const double d4F_dnb_dgab_dgbb_dtb = _t1*(-_hc0[107]*_t142*_t601*tb + (0.1e1 / 0.2e1)*_hc0[177]*_t116*_t13*_t146*_t27 + (0.5e1 / 0.6e1)*_hc0[71]*_t149*_t28*_t9 + (0.5e1 / 0.6e1)*_hc0[72]*_t142*_t149*_t9*tb - _t1675 - _t1679*_t578 - _t620) + _t698;
  const double d4F_dnb_dgbb2_dta = _t1676;
  const double d4F_dnb_dgbb2_dtb = _t1677;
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
  const double d4F_dna_dgaa_dta2 = _t1683;
  const double d4F_dna_dgaa_dta_dtb = _t1686;
  const double d4F_dna_dgaa_dtb2 = _t1690;
  const double d4F_dna_dgab_dta2 = _t1*(_hc0[166]*_t165*_t22*_t32*_t9 - _t106*_t1549 - _t1517 - _t1692) + _t1691;
  const double d4F_dna_dgab_dta_dtb = _t1*(_hc0[165]*_t12*_t13*_t22*_t32*_t9 - _t106*_t1558 - _t106*_t1559 - _t1694) + _t1693;
  const double d4F_dna_dgab_dtb2 = _t1*(_hc0[163]*_t168*_t22*_t32*_t9 - _t106*_t1571 - _t1696) + _t1695;
  const double d4F_dna_dgbb_dta2 = _t1683;
  const double d4F_dna_dgbb_dta_dtb = _t1686;
  const double d4F_dna_dgbb_dtb2 = _t1690;
  const double d4F_dnb_dgaa_dta2 = _t1697;
  const double d4F_dnb_dgaa_dta_dtb = _t1698;
  const double d4F_dnb_dgaa_dtb2 = _t1699;
  const double d4F_dnb_dgab_dta2 = _t1*(_hc0[166]*_t165*_t27*_t32*_t9 - _t106*_t1577 - _t1692) + _t1691;
  const double d4F_dnb_dgab_dta_dtb = _t1*(_hc0[165]*_t12*_t13*_t27*_t32*_t9 - _t106*_t1580 - _t106*_t1581 - _t1694) + _t1693;
  const double d4F_dnb_dgab_dtb2 = _t1*(_hc0[163]*_t168*_t27*_t32*_t9 - _t106*_t1587 - _t1545 - _t1696) + _t1695;
  const double d4F_dnb_dgbb_dta2 = _t1697;
  const double d4F_dnb_dgbb_dta_dtb = _t1698;
  const double d4F_dnb_dgbb_dtb2 = _t1699;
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
  const double d4F_dna_dta3 = _t1*(_hc0[135]*_t22*_t716 - _hc0[14]*_t135/(na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - _t1700 - 0.5e1*_t658) + _t717;
  const double d4F_dna_dta2_dtb = _t1*(_hc0[134]*_t13*_t165*_t22 - _t1269*_t1546 - _t1563 - _t1701) + _t718;
  const double d4F_dna_dta_dtb2 = _t1*(_hc0[132]*_t12*_t168*_t22 - _t1569*_t487 - _t1702 - _t24*_t664) + _t719;
  const double d4F_dna_dtb3 = _t1*(_hc0[129]*_t22*_t720 - _t139*_t1703 - _t1704) + _t721;
  const double d4F_dnb_dta3 = _t1*(_hc0[135]*_t27*_t716 - _t1700 - _t716*_t885) + _t717;
  const double d4F_dnb_dta2_dtb = _t1*(_hc0[134]*_t13*_t165*_t27 - _t1322*_t165 - _t165*_t286 - _t1701) + _t718;
  const double d4F_dnb_dta_dtb2 = _t1*(_hc0[132]*_t12*_t168*_t27 - _t12*_t1586 - _t1589 - _t1702) + _t719;
  const double d4F_dnb_dtb3 = _t1*(_hc0[129]*_t27*_t720 - _hc0[4]*_t144/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - _t1704 - 0.5e1*_t669) + _t721;
  const double d4F_dgaa4 = _t1710;
  const double d4F_dgaa3_dgab = _t1*((0.9e1 / 0.8e1)*_hc0[105]*_t116*_t1705 + (0.1e1 / 0.2e1)*_t1605*_t32*_t9 - 0.1e1 / 0.2e1*_t1711 - _t1712);
  const double d4F_dgaa3_dgbb = _t1710;
  const double d4F_dgaa2_dgab2 = _t1*((0.5e1 / 0.2e1)*_hc0[105]*_t116*_t1705 + (0.1e1 / 0.2e1)*_t1617*_t32*_t9 - _t1711 - 0.1e1 / 0.4e1*_t1714 - _t1715);
  const double d4F_dgaa2_dgab_dgbb = _t1*((0.5e1 / 0.4e1)*_hc0[105]*_t116*_t1705 + (0.1e1 / 0.2e1)*_t1623*_t32*_t9 - 0.1e1 / 0.4e1*_t1711 - _t1712 - 0.1e1 / 0.8e1*_t1714);
  const double d4F_dgaa2_dgbb2 = _t1710;
  const double d4F_dgaa_dgab3 = _t1*((0.15e2 / 0.2e1)*_t1707 - 0.15e2 / 0.2e1*_t1709 - 0.3e1*_t1714 + (0.1e1 / 0.2e1)*_t1717);
  const double d4F_dgaa_dgab2_dgbb = _t1*((0.15e2 / 0.4e1)*_t1707 - 0.3e1 / 0.2e1*_t1714 - _t1715 + (0.1e1 / 0.4e1)*_t1717);
  const double d4F_dgaa_dgab_dgbb2 = _t1*((0.7e1 / 0.4e1)*_hc0[105]*_t116*_t1705 + (0.1e1 / 0.2e1)*_t116*_t1378*_t146 - _t1712 - 0.1e1 / 0.2e1*_t1714);
  const double d4F_dgaa_dgbb3 = _t1710;
  const double d4F_dgab4 = -_t1713*_t181 + _t1718 + 0.15e2*_t1719 - 0.15e2*_t1720;
  const double d4F_dgab3_dgbb = (0.1e1 / 0.2e1)*_t1718 + (0.15e2 / 0.2e1)*_t1719 - 0.15e2 / 0.2e1*_t1720 - 0.3e1*_t1721;
  const double d4F_dgab2_dgbb2 = (0.7e1 / 0.2e1)*_hc0[105]*_t155*_t1705 + _t1378*_t146*_t155 - 0.15e2 / 0.4e1*_t1720 - _t1721 - _t1722;
  const double d4F_dgab_dgbb3 = _t158*_t1595 + (0.9e1 / 0.8e1)*_t1719 - 0.15e2 / 0.8e1*_t1720 - 0.3e1 / 0.2e1*_t1722;
  const double d4F_dgbb4 = _t1710;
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
  const double d4F_dgaa3_dta = _t1723;
  const double d4F_dgaa3_dtb = _t1724;
  const double d4F_dgaa2_dgab_dta = _t1*(-_t1601*_t700 + _t1657*_t681 + _t1725);
  const double d4F_dgaa2_dgab_dtb = _t1*(-_t1601*_t704 + _t1664*_t681 + _t1726);
  const double d4F_dgaa2_dgbb_dta = _t1723;
  const double d4F_dgaa2_dgbb_dtb = _t1724;
  const double d4F_dgaa_dgab2_dta = _t1*(_t12*_t1614 + _t159*_t1609 - _t1610*_t700);
  const double d4F_dgaa_dgab2_dtb = _t1*(_t13*_t1640 + _t1609*_t162 - _t1610*_t704);
  const double d4F_dgaa_dgab_dgbb_dta = _t1*(_t12*_t1622 - _t1619*_t700 + _t1725);
  const double d4F_dgaa_dgab_dgbb_dtb = _t1*(_t13*_t1641 - _t1619*_t704 + _t1726);
  const double d4F_dgaa_dgbb2_dta = _t1723;
  const double d4F_dgaa_dgbb2_dtb = _t1724;
  const double d4F_dgab3_dta = _t159*_t1732 + _t1728 - _t1730*_t700;
  const double d4F_dgab3_dtb = _t162*_t1732 - _t1730*_t704 + _t1733;
  const double d4F_dgab2_dgbb_dta = _t159*_t1735 + (0.1e1 / 0.2e1)*_t1728 - _t1734*_t700;
  const double d4F_dgab2_dgbb_dtb = _t162*_t1735 + (0.1e1 / 0.2e1)*_t1733 - _t1734*_t704;
  const double d4F_dgab_dgbb2_dta = _t158*_t1645 + _t159*_t1737 - _t1736*_t700;
  const double d4F_dgab_dgbb2_dtb = _t158*_t1652 + _t162*_t1737 - _t1736*_t704;
  const double d4F_dgbb3_dta = _t1723;
  const double d4F_dgbb3_dtb = _t1724;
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
  const double d4F_dgaa2_dta2 = _t1738;
  const double d4F_dgaa2_dta_dtb = _t1739;
  const double d4F_dgaa2_dtb2 = _t1740;
  const double d4F_dgaa_dgab_dta2 = _t1*(_t1396*_t165 - _t578*_t707);
  const double d4F_dgaa_dgab_dta_dtb = _t1*(_t12*_t1662 - _t12*_t1663);
  const double d4F_dgaa_dgab_dtb2 = _t1*(_t1487*_t168 - _t578*_t713);
  const double d4F_dgaa_dgbb_dta2 = _t1738;
  const double d4F_dgaa_dgbb_dta_dtb = _t1739;
  const double d4F_dgaa_dgbb_dtb2 = _t1740;
  const double d4F_dgab2_dta2 = _t1741 - _t1742;
  const double d4F_dgab2_dta_dtb = _t1743 - _t1744;
  const double d4F_dgab2_dtb2 = _t1745 - _t1746;
  const double d4F_dgab_dgbb_dta2 = (0.1e1 / 0.2e1)*_t1741 - 0.1e1 / 0.2e1*_t1742;
  const double d4F_dgab_dgbb_dta_dtb = (0.1e1 / 0.2e1)*_t1743 - 0.1e1 / 0.2e1*_t1744;
  const double d4F_dgab_dgbb_dtb2 = (0.1e1 / 0.2e1)*_t1745 - 0.1e1 / 0.2e1*_t1746;
  const double d4F_dgbb2_dta2 = _t1738;
  const double d4F_dgbb2_dta_dtb = _t1739;
  const double d4F_dgbb2_dtb2 = _t1740;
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
  const double d4F_dgaa_dta3 = _t1748;
  const double d4F_dgaa_dta2_dtb = _t1750;
  const double d4F_dgaa_dta_dtb2 = _t1752;
  const double d4F_dgaa_dtb3 = _t1754;
  const double d4F_dgab_dta3 = _t1747;
  const double d4F_dgab_dta2_dtb = _t1749;
  const double d4F_dgab_dta_dtb2 = _t1751;
  const double d4F_dgab_dtb3 = _t1753;
  const double d4F_dgbb_dta3 = _t1748;
  const double d4F_dgbb_dta2_dtb = _t1750;
  const double d4F_dgbb_dta_dtb2 = _t1752;
  const double d4F_dgbb_dtb3 = _t1754;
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
  const double d4F_dta4 = _hc0[14]*_t1/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double d4F_dta3_dtb = _t1*_t1269*_t716;
  const double d4F_dta2_dtb2 = _t1*_t1569*_t165;
  const double d4F_dta_dtb3 = _t1*_t12*_t1703;
  const double d4F_dtb4 = _hc0[4]*_t1/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));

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

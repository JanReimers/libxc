/*
  Generated from python/mgga_exc/mgga_c_rppscan.py via
  python/libxc_codegen.py with Python 3.14.6, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_rppscan
*/

#define maple2c_order 3
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  out[0] = f;
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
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
}

static inline void mgga_alpha_total_reg(const xc_func_type *p, double z, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*z;
  const double _t4 = _t3 + 0.1e1 / 0.2e1;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = _t5*ts0;
  const double _t7 = 0.1e1 / 0.2e1 - _t3;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t8*ts1;
  const double _t10 = -_t2 + _t6 + _t9;
  const double _t11 = _t2*eta;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t13 = (M_PI * M_CBRTPI);
  const double _t14 = _t12*_t13;
  const double _t15 = (0.3e1 / 0.10e2)*_t14;
  const double _t16 = _t11 + _t15*(_t5 + _t8);
  const double _t17 = (0.1e1 / (_t16));
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = (0.1e1 / (_t16 * _t16));
  const double _t19 = _t10*_t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t21 = _t10*_t20;
  const double _t22 = (xt * xt * xt * xt);
  const double _t23 = (0.1e1 / 0.32e2)*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t25 = _t10*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = _t18*_t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t20*_t23;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = (0.1e1 / 0.4e1)*_t17;
  const double _t29 = (0.1e1 / 0.4e1)*_t19;
  const double _t30 = _t29*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (xt * xt * xt);
  const double _t32 = (0.1e1 / 0.16e2)*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = pow(xt, 0.5e1);
  const double _t34 = _t25*eta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t35 = (0.1e1 / 0.4e1)*_t18;
  const double _t36 = _t8*xt;
  const double _t37 = _t35*_t36;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = _t20*_t31;
  const double _t39 = _t32*_t38;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t35*_t5;
  const double _t41 = _t40*xt;
  const double _t42 = (eta * eta);
  const double _t43 = _t2*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _t22*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t45 = _t35*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t46 = _t20*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t47 = (POW_1_3(_t4) * POW_1_3(_t4));
  const double _t48 = (POW_1_3(_t7) * POW_1_3(_t7));
  const double _t49 = (0.5e1 / 0.6e1)*_t48;
  const double _t50 = (0.5e1 / 0.6e1)*_t47*ts0 - _t49*ts1;
  const double _t51 = (0.5e1 / 0.6e1)*_t47 - _t49;
  const double _t52 = _t15*_t51;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t53 = _t14*_t51;
  const double _t54 = _t14*_t18;
  const double _t55 = _t54*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = (0.5e1 / 0.48e2)*_t1*_t18;
  const double _t57 = _t14*_t20;
  const double _t58 = _t1*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t59 = _t18*_t5;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t51*_t58;
  const double _t61 = (0.3e1 / 0.40e2)*_t60;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = _t50*xt;
  const double _t63 = _t51*_t54;
  const double _t64 = (0.3e1 / 0.40e2)*_t63;
  const double _t65 = (0.3e1 / 0.20e2)*xt;
  const double _t66 = _t21*_t53;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = (0.5e1 / 0.24e2)*_t18*eta*xt;
  const double _t68 = (0.3e1 / 0.20e2)*eta;
  const double _t69 = _t51*_t57;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t70 = (0.1e1 / (POW_1_3(_t4)));
  const double _t71 = (0.5e1 / 0.18e2)*_t70;
  const double _t72 = (0.1e1 / (POW_1_3(_t7)));
  const double _t73 = (0.5e1 / 0.18e2)*_t72;
  const double _t74 = _t71*ts0 + _t73*ts1;
  const double _t75 = _t71 + _t73;
  const double _t76 = _t15*_t75;
  const double _t77 = (_t51 * _t51);
  const double _t78 = POW_1_3(0.6e1);
  const double _t79 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t80 = _t78*_t79;
  const double _t81 = _t77*_t80;
  const double _t82 = _t20*_t81;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t83 = (0.5e1 / 0.108e3)/(_t4 * POW_1_3(_t4));
  const double _t84 = (0.1e1 / (_t7 * POW_1_3(_t7)));
  const double _t85 = (0.27e2 / 0.25e2)*_t21*_t51*_t80;
#endif

  const double f = _t10*_t17;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t19*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t21*_t23;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -0.3e1 / 0.256e3*_t25*pow(xt, 0.6e1);
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t17*_t8;
  out[4] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = -_t26*_t8;
  out[5] = d2f_dts1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts1_deta2 = _t27*_t8;
  out[6] = d3f_dts1_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[7] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts12_deta = 0;
  out[8] = d3f_dts12_deta;
  const double d3f_dts13 = 0;
  out[9] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t17*_t5;
  out[10] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = -_t26*_t5;
  out[11] = d2f_dts0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_deta2 = _t27*_t5;
  out[12] = d3f_dts0_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[13] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts1_deta = 0;
  out[14] = d3f_dts0_dts1_deta;
  const double d3f_dts0_dts12 = 0;
  out[15] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[16] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_deta = 0;
  out[17] = d3f_dts02_deta;
  const double d3f_dts02_dts1 = 0;
  out[18] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[19] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t28*xt - _t30*eta;
  out[20] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = (0.1e1 / 0.32e2)*_t18*_t31 + _t21*_t31*_t32 - _t30;
  out[21] = d2f_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_deta2 = (0.1e1 / 0.8e1)*_t10*_t20*_t31 - 0.1e1 / 0.128e3*_t20*_t33 - 0.3e1 / 0.128e3*_t33*_t34;
  out[22] = d3f_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = -_t37*eta;
  out[23] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts1_deta = -_t37 + _t39*_t8;
  out[24] = d3f_dxt_dts1_deta;
  const double d3f_dxt_dts12 = 0;
  out[25] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = -_t41*eta;
  out[26] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_deta = _t39*_t5 - _t41;
  out[27] = d3f_dxt_dts0_deta;
  const double d3f_dxt_dts0_dts1 = 0;
  out[28] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[29] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t11*_t18 + _t21*_t43 - _t28 - _t29*eta;
  out[30] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_deta = (0.5e1 / 0.16e2)*_t1*_t10*_t20*eta + (0.5e1 / 0.32e2)*_t1*_t18 - _t27*eta - _t29 - 0.3e1 / 0.64e2*_t42*_t44;
  out[31] = d3f_dxt2_deta;
  const double d3f_dxt2_dts1 = -_t45*_t8 + _t46*_t8;
  out[32] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = -_t40*eta + _t46*_t5;
  out[33] = d3f_dxt2_dts0;
  const double d3f_dxt3 = (0.3e1 / 0.8e1)*_t10*_t20*_t42*xt + (0.3e1 / 0.8e1)*_t18*eta*xt - 0.3e1 / 0.32e2*_t25*_t31*(eta * eta * eta) - 0.3e1 / 0.32e2*_t38*_t42;
  out[34] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*_t50 - _t19*_t52;
  out[35] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_deta = (0.3e1 / 0.40e2)*_t1*_t10*_t12*_t13*_t20*_t51 - _t26*_t50;
  out[36] = d2f_dz_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_deta2 = _t27*_t50 - 0.9e1 / 0.320e3*_t44*_t53;
  out[37] = d3f_dz_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = -_t17*_t49 + _t55*(-0.1e1 / 0.4e1*_t47 + (0.1e1 / 0.4e1)*_t48);
  out[38] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts1_deta = _t48*_t56 + _t58*_t8*((0.1e1 / 0.16e2)*_t47 - 0.1e1 / 0.16e2*_t48);
  out[39] = d3f_dz_dts1_deta;
  const double d3f_dz_dts12 = 0;
  out[40] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = (0.5e1 / 0.6e1)*_t17*_t47 - _t52*_t59;
  out[41] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_deta = -_t47*_t56 + _t5*_t61;
  out[42] = d3f_dz_dts0_deta;
  const double d3f_dz_dts0_dts1 = 0;
  out[43] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[44] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = -_t45*_t62 + _t64*xt + _t65*_t66*eta;
  out[45] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_deta = (0.3e1 / 0.20e2)*_t10*_t12*_t13*_t20*_t51*xt + (0.1e1 / 0.16e2)*_t20*_t31*_t50*eta - 0.9e1 / 0.160e3*_t31*_t34*_t53 - _t35*_t62 - 0.3e1 / 0.160e3*_t38*_t53;
  out[46] = d3f_dz_dxt_deta;
  const double d3f_dz_dxt_dts1 = _t36*_t68*_t69 + _t48*_t67;
  out[47] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = -_t47*_t67 + _t5*_t65*_t69*eta;
  out[48] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = -0.9e1 / 0.80e2*_t1*_t25*_t42*_t53 - _t45*_t50 + _t46*_t50 - _t61*eta + _t64 + _t66*_t68;
  out[49] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t17*_t74 - _t19*_t76 - 0.3e1 / 0.5e1*_t50*_t63 + _t82*(-0.27e2 / 0.200e3*_t1 + (0.27e2 / 0.25e2)*_t6 + (0.27e2 / 0.25e2)*_t9);
  out[50] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_deta = (0.3e1 / 0.40e2)*_t1*_t14*_t21*_t75 + _t1*_t24*_t81*((0.81e2 / 0.1600e4)*_t1 - 0.81e2 / 0.200e3*_t6 - 0.81e2 / 0.200e3*_t9) - _t26*_t74 + (0.3e1 / 0.20e2)*_t50*_t60;
  out[51] = d3f_dz2_deta;
  const double d3f_dz2_dts1 = _t13*_t18*(POW_1_3(0.3e1 - 0.3e1*z) * POW_1_3(0.3e1 - 0.3e1*z))*((0.5e1 / 0.12e2)*_t47 - 0.5e1 / 0.12e2*_t48) + _t17*_t73 + _t55*(-0.1e1 / 0.12e2*_t70 - 0.1e1 / 0.12e2*_t72) + (0.27e2 / 0.25e2)*_t8*_t82;
  out[52] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = (0.5e1 / 0.18e2)*_t17*_t70 + (0.27e2 / 0.25e2)*_t20*_t5*_t77*_t78*_t79 - 0.1e1 / 0.2e1*_t47*_t63 - _t59*_t76;
  out[53] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = (0.3e1 / 0.20e2)*_t10*_t12*_t13*_t20*_t75*eta*xt + (0.3e1 / 0.40e2)*_t12*_t13*_t18*_t75*xt + (0.3e1 / 0.10e2)*_t12*_t13*_t20*_t50*_t51*eta*xt - 0.81e2 / 0.100e3*_t34*_t81*xt - _t45*_t74*xt - 0.27e2 / 0.100e3*_t82*xt;
  out[54] = d3f_dz2_dxt;
  const double d3f_dz3 = -_t15*_t19*(-_t83 + (0.5e1 / 0.108e3)*_t84) + _t17*(-_t83*ts0 + (0.5e1 / 0.108e3)*_t84*ts1) + (M_PI * M_PI * M_PI * M_PI)*_t24*(_t51 * _t51 * _t51)*((0.729e3 / 0.1000e4)*_t1 - 0.729e3 / 0.125e3*_t6 - 0.729e3 / 0.125e3*_t9) - 0.9e1 / 0.10e2*_t50*_t54*_t75 - 0.9e1 / 0.10e2*_t63*_t74 + _t75*_t85 + _t82*((0.27e2 / 0.10e2)*_t47*ts0 - 0.27e2 / 0.10e2*_t48*ts1) + _t85*((0.5e1 / 0.9e1)*_t70 + (0.5e1 / 0.9e1)*_t72);
  out[55] = d3f_dz3;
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
  const double _t26 = _hc0[1] - _hc1[1];
  const double _t27 = _t16*_t26;
  const double _t28 = _t17*_t24;
  const double _t29 = (zeta * zeta * zeta);
  const double _t30 = 0.4e1*_t29;
  const double _t31 = _t16*_t25;
#ifndef XC_DONT_COMPILE_VXC
  const double _t32 = _hc0[2] + _hc1[2];
  const double _t33 = _t16*_t32;
  const double _t34 = (zeta * zeta);
  const double _t35 = 0.12e2*_t34;
  const double _t36 = _t24*_t29;
  const double _t37 = 0.8e1*_t27;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = _hc0[3] - _hc1[3];
  const double _t39 = _t16*_t38;
  const double _t40 = 0.24e2*_t28;
  const double _t41 = 0.12e2*_t33;
  const double _t42 = _t24*_t34;
  const double _t43 = 0.36e2*_t27;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc0[4] + _hc1[4];
#endif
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t67 = _t17*_t62;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t68 = _t29*_t62;
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#ifndef XC_DONT_COMPILE_FXC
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
#ifndef XC_DONT_COMPILE_KXC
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
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t28*_t30;
  out[1] = df_dzeta;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dzeta2 = -_t15*_t33 + _t28*_t35 + _t31*_t32 + _t36*_t37;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dzeta3 = -_t15*_t39 + _t31*_t38 + _t36*_t41 + _t40*zeta + _t42*_t43;
  out[3] = d3f_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dzeta4 = -_t15*_t16*_t44 + 0.96e2*_t24*_t27*zeta + _t31*_t44 + 0.72e2*_t33*_t42 + 0.16e2*_t36*_t39 + _t40;
  out[4] = d4f_dzeta4;
#endif
  const double df_drs = _t17*_t45 + _t17*_t63 - _t17*_t66 + _t61;
  out[5] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs_dzeta = _t27*_t45 + _t27*_t63 - _t27*_t66 + _t30*_t67;
  out[6] = d2f_drs_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs_dzeta2 = _t33*_t45 + _t33*_t63 - _t33*_t66 + _t35*_t67 + _t37*_t68;
  out[7] = d3f_drs_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs_dzeta3 = _t34*_t43*_t62 + _t39*_t45 + _t39*_t63 - _t39*_t66 + _t41*_t68 + 0.24e2*_t67*zeta;
  out[8] = d4f_drs_dzeta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = _t1*_t78 + _t115*_t17 - _t17*_t82 + _t17*_t94 - _t17*_t99 - 0.026576330360000001*_t60 + _t73 + _t79*_t80 + _t88;
  out[9] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs2_dzeta = _t115*_t27 + _t116*_t27 + _t117*_t30 - _t27*_t82 + _t27*_t94 - _t27*_t99;
  out[10] = d3f_drs2_dzeta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs2_dzeta2 = _t114*_t29*_t37 + _t115*_t33 + _t116*_t33 + _t117*_t35 - _t33*_t82 + _t33*_t94 - _t33*_t99;
  out[11] = d4f_drs2_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = _t122 + _t123 - _t124*_t129 + _t130*_t79 - _t131 + _t134 - _t136*_t17 - _t139 - _t141 + _t145 + _t146*(-0.0065921210301623562*_hc0[0] - 0.0065921210301623562*_hc1[0] + 0.013184242060324712) - _t151 - _t152 - _t159*_t17 + _t160*_t17 + _t165*_t17 + _t167*_t17 - _t169*_t17 - _t17*_t172 + _t17*_t181 + _t17*_t182 - _t17*_t186 + _t17*_t209 + _t176 - 0.039864495540000003*_t72;
  out[12] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs3_dzeta = _t130*_t27*_t64 - _t136*_t27 + _t146*(-0.0065921210301623562*_hc0[1] + 0.0065921210301623562*_hc1[1]) - _t159*_t27 + _t160*_t27 + _t165*_t27 + _t167*_t27 - _t169*_t27 + _t17*_t208*_t30 - _t172*_t27 + _t181*_t27 + _t182*_t27 - _t186*_t27 + _t209*_t27;
  out[13] = d4f_drs3_dzeta;
  const double d4f_drs4 = _t1*_t214*_t74 - 0.053152660720000001*_t121 + 3.5089341735807877*_t13*_t17*_t251 + 0.0087894947068831416*_t135*_t79 + _t14*_t17*_t245 - _t149*_t228 - _t149*_t229 + _t157*_t16*(0.017578989413766283*_hc0[0] + 0.017578989413766283*_hc1[0] - 0.035157978827532566) + _t17*_t18*(_t100*(-0.0010029094699597564*_t118 + 0.0042065172941045705*_t119) + (_t101 * _t101)*_t19*_t195 + 0.3e1*_t101*_t104*_t331 - _t101*_t194*_t195 - _t101*_t200*_t329 + _t101*_t320 + _t102*(-0.058869851816249999*_t210 + 0.41153107896562502*_t211) + _t103*_t245 + _t109*_t214 - 0.051108136287999997*_t110*_t199 - 0.025554068143999999*_t110*_t328 + 0.3e1*_t111*_t187*_t198 - _t111*_t193*_t329 + _t111*_t207*_t323 - _t111*_t333 - 0.025554068143999999*_t113*_t193 + _t113*_t321 + _t149*_t228 + _t149*_t229 - 0.017578989413766283*_t157 + _t179*(-0.0015678555730620984*_t46 - 0.0061490469369671664*_t47 - 0.0011796053312970788*rs - 0.0043021361315681648) + _t179*(-0.00078392778653104919*_t46 - 0.0030745234684835832*_t47 - 0.0005898026656485394*rs - 0.0021510680657840824) - _t187*_t196*_t322 - 0.051108136287999997*_t192 + _t193*_t320 + 0.3e1*_t194*_t199 - _t196*_t321 + 0.2e1*_t197*_t324 - _t197*_t330 - _t20*_t201*_t333 + _t200*_t326 + _t201*_t202*_t331*_t48 + _t201*_t327 - _t203*_t325 + _t203*(-0.016046551519356102*_t46 - 0.022434758901891044*_t47 - 0.0039735498438816684*rs - 0.019696138544256298) + _t203*(-0.0080232757596780512*_t46 - 0.011217379450945522*_t47 - 0.0019867749219408342*rs - 0.0098480692721281491) - _t204*(-0.31397254301999999*_t69 + 0.43896648423000001*_t70 - 0.15549578335199998) - _t206*_t332 - _t212 + _t213 - _t215*_t216 - _t218 - _t220 + _t221 + _t222 + _t223 - _t225 - _t227 + _t231 + _t232 - _t233 + _t234 - _t239 - _t240 - _t241 + _t242 + _t244 - _t248 - _t249 - _t250 + _t251*(0.013184242060324712*rs + 0.11851004099168281) + _t254 + _t255 - _t256 - _t257 - _t259 + _t262 + _t263 - _t265 - _t266 - _t268 + _t269 + _t270 + _t272 + _t273 + _t276 + _t277 - _t278 - _t279 + _t284 + _t285 + _t287 - _t288 - _t290 + _t292 + _t294 + _t295 + _t297 + _t298 + _t299 - _t300 - _t304 - _t306 - _t307 - _t308 + _t310 + _t311 + _t312 - _t313 - _t315 - _t317 - _t318 + _t319 + _t322*_t323*_t324 + _t324*_t325 + _t325*_t328 - _t325*_t330 + _t327*(-0.94191762905999998*_t46 - 1.31689945269*_t47 - 0.23324367502799997*rs - 1.1561449883400001) + _t59*(0.0020304097701075098*_t118 - 0.0094142250584822451*_t119) + _t64*(-9.7990973316381148e-5*_t118 + 0.0011529463006813436*_t119) + (_t48 * _t48 * _t48 * _t48)*(0.038331102216000001*rs + 0.18654419999999999)/(pow(_t21, 0.8e1)*(_t50 * _t50 * _t50 * _t50))) - _t17*_t234 - _t17*_t254 - _t17*_t255 + _t17*_t256 + _t17*_t257 + _t17*_t259 - _t17*_t262 + _t17*_t266 + _t17*_t268 - _t17*_t269 - _t17*_t270 - _t17*_t284 - _t17*_t285 - _t17*_t287 + _t17*_t288 + _t17*_t290 - _t17*_t297 - _t17*_t298 - _t17*_t299 + _t17*_t300 + _t17*_t304 + _t17*_t306 + _t17*_t307 + _t17*_t308 - _t17*_t310 - _t17*_t311 - _t17*_t312 + _t17*_t315 + _t17*_t317 + _t17*_t318 - _t17*_t319 - _t177*_t280 + _t212 - _t213 + _t215*_t216 + _t218 + _t220 - _t221 - _t222 - _t223 + _t225 + _t227 - _t231 - _t232 + _t233 + _t239 + _t240 + _t241 - _t242 - _t244 + _t248 + _t249 + _t250 - _t263 + _t265 - _t272 - _t273 - _t276 - _t277 + _t278 + _t279 - _t280*_t96 - _t292 - _t294 - _t295 + _t313;
  out[14] = d4f_drs4;
#endif
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {

  const double _t1 = 0.0066724550603149224*rs + 0.06672455060314922;
  const double _t2 = 0.17780000000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t2 * _t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t5 = (0.1e1 / (_t2 * _t2 * _t2));
#endif

  const double f = _t1*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.17780000000000001*_t1*_t4 + 0.0066724550603149224*_t3;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[5] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[6] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0.063225680000000006*_t1*_t5 - 0.0023727250194479866*_t4;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[8] = d3f_drs2_dt;
  const double d3f_drs3 = -0.033724577712000006*_t1/(_t2 * _t2 * _t2 * _t2) + 0.0012656115253735561*_t5;
  out[9] = d3f_drs3;
#endif
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = _t1/_t7;
  const double _t9 = pow(rs, -0.1e1 / 0.2e1);
  const double _t10 = (0.1e1 / 0.8e1)*_t9;
  const double _t11 = _t10*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t13 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t14 = -0.1e1 / 0.2e1*_t12 - 0.1e1 / 0.2e1*_t13;
  const double _t15 = _t1/(_t7 * _t7);
  const double _t16 = _t10*_t15;
  const double _t17 = _t14*_t16;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t19 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t20 = -0.1e1 / 0.2e1*_t18 - 0.1e1 / 0.2e1*_t19;
  const double _t21 = _t16*_t20;
  const double _t22 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t23 = -_t12 - _t13;
  const double _t24 = _t1*_t22*_t23;
  const double _t25 = _t10*_t14;
  const double _t26 = _t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t1*_t25*xt;
  const double _t28 = _t20*xt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t29 = (0.1e1 / 0.16e2)/pow(rs, 0.3e1 / 0.2e1);
  const double _t30 = _t29*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _t15*_t29;
  const double _t32 = _t14*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t14*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = (0.3e1 / 0.32e2)/pow(rs, 0.5e1 / 0.2e1);
  const double _t35 = _t34*_t8;
#endif

  const double f = _t11*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t11;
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t17*xt;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _t17;
  out[5] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt2 = 0;
  out[6] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _t21*xt + _t26*xt;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxt = _t21 + _t26;
  out[8] = d3f_dz2_dxt;
  const double d3f_dz3 = _t16*xt*(-0.1e1 / 0.2e1*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) - 0.1e1 / 0.2e1*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) + _t22*_t27*(-_t18 - _t19) + _t23*_t27*(-0.3e1 / 0.2e1*_t12 - 0.3e1 / 0.2e1*_t13)/(_t7 * _t7 * _t7 * _t7) + (0.1e1 / 0.4e1)*_t24*_t28*_t9;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t30*xt;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = -_t30;
  out[11] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt2 = 0;
  out[12] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_t32*xt;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxt = -_t32;
  out[14] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = -_t24*_t29*_t33 - _t28*_t31;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t35*xt;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxt = _t35;
  out[17] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _t15*_t33*_t34;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -0.15e2 / 0.64e2*_t8*xt/pow(rs, 0.7e1 / 0.2e1);
  out[19] = d3f_drs3;
#endif
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[15];
  f_pw(p, rs, z, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  const double _t7 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t8 = (M_PI * M_PI);
  const double _t9 = 0.1e1 - M_LN2;
  const double _t10 = (0.1e1 / (_t9));
  const double _t11 = _t10*_t8;
  const double _t12 = _t11*_t7;
  const double _t13 = xc_expm1(-_hc0[0]*_t12);
  const double _t14 = _t11/_t13;
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = _t13 + 0.1e1;
  const double _t16 = _t15/(_t13 * _t13);
  const double _t17 = _hc0[1]*_t12;
  const double _t18 = my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1));
  const double _t19 = my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  const double _t20 = -0.3e1 / 0.2e1*_t18 - 0.3e1 / 0.2e1*_t19;
  const double _t21 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t22 = _t11*_t21;
  const double _t23 = _hc0[0]*_t22;
  const double _t24 = _t20*_t23;
  const double _t25 = -_t17 - _t24;
  const double _t26 = _hc1[0]*_t11;
  const double _t27 = _t16*_t25*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = (_t25 * _t25);
  const double _t29 = _t16*_t26;
  const double _t30 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t31 = (_t15 * _t15);
  const double _t32 = _hc0[2]*_t12;
  const double _t33 = my_piecewise3(_t2, 0, -(0.2e1 / 0.9e1)/(_t1 * POW_1_3(_t1)));
  const double _t34 = my_piecewise3(_t5, 0, -(0.2e1 / 0.9e1)/(_t4 * POW_1_3(_t4)));
  const double _t35 = -0.3e1 / 0.2e1*_t33 - 0.3e1 / 0.2e1*_t34;
  const double _t36 = _t23*_t35;
  const double _t37 = _hc0[1]*_t22;
  const double _t38 = 0.2e1*_t20;
  const double _t39 = pow(_t6, -0.5e1);
  const double _t40 = -0.2e1*_t18 - 0.2e1*_t19;
  const double _t41 = _t20*_t39*_t40;
  const double _t42 = _hc0[0]*_t11;
  const double _t43 = -_t32 - _t36 - _t37*_t38 - _t41*_t42;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = (_t25 * _t25 * _t25);
  const double _t45 = 0.6e1*(_t15 * _t15 * _t15)/(_t13 * _t13 * _t13 * _t13);
  const double _t46 = -0.2e1*_t17 - 0.2e1*_t24;
  const double _t47 = 0.4e1*_t20;
  const double _t48 = _t39*_t42;
  const double _t49 = _t40*_t48;
  const double _t50 = -0.2e1*_t32 - 0.2e1*_t36 - _t37*_t47 - _t38*_t49;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t51 = pow(_t6, -0.6e1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t52 = _hc1[0]*_t16;
  const double _t53 = _hc0[5]*_t52;
  const double _t54 = (M_PI * M_PI * M_PI * M_PI);
  const double _t55 = (0.1e1 / (_t9 * _t9));
  const double _t56 = _t54*_t55*_t7;
  const double _t57 = _t53*_t56;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _t52*_t56;
  const double _t59 = _t21*_t54*_t55;
  const double _t60 = _t53*_t59;
  const double _t61 = _hc1[4]*_t11;
  const double _t62 = _t16*_t25;
  const double _t63 = _hc0[5]*_t56;
  const double _t64 = _hc1[0]*_t62;
  const double _t65 = _t30*_t31;
  const double _t66 = 0.2e1*_t65;
  const double _t67 = _hc1[0]*_t66;
  const double _t68 = _t63*_t67;
  const double _t69 = _t25*_t68;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t70 = _t52*_t59;
  const double _t71 = _t16*_t61;
  const double _t72 = _t28*_t66;
  const double _t73 = _hc0[6]*_t56;
  const double _t74 = _hc1[0]*_t25;
  const double _t75 = 0.4e1*_t65;
  const double _t76 = _hc1[0]*_t63;
  const double _t77 = _hc0[5]*_t59;
  const double _t78 = _t38*_t77;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t79 = _hc1[4]*_t16;
  const double _t80 = 0.2e1*_t79;
  const double _t81 = ((_hc0[5]) * (_hc0[5]));
  const double _t82 = pow(M_PI, 0.6e1);
  const double _t83 = (0.1e1 / (_t9 * _t9 * _t9));
  const double _t84 = _t51*_t82*_t83;
  const double _t85 = _t81*_t84;
  const double _t86 = _t67*_t85;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t87 = _hc0[6]*_t84;
  const double _t88 = _hc0[5]*_hc1[0];
  const double _t89 = _t81*_t82*_t83*(-0.3e1*_t18 - 0.3e1*_t19)/pow(_t6, 0.7e1);
  const double _t90 = _hc0[9]*_t56;
  const double _t91 = _hc1[4]*_t63;
  const double _t92 = 0.3e1*_t79;
  const double _t93 = pow(M_PI, 0.8e1)*((_hc0[5]) * (_hc0[5]) * (_hc0[5]))/(pow(_t6, 0.9e1)*(_t9 * _t9 * _t9 * _t9));
  const double _t94 = _hc0[9]*_t84;
  const double _t95 = 0.6e1*_t65;
  const double _t96 = _hc1[0]*_t93;
#endif

  const double f = _hc1[0]*_t14;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = 0;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = 0;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t27;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t8 - _t28*_t29 - _t29*_t43;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t43*_t8 + 0.2e1*_hc1[0]*_t10*_t25*_t30*_t31*_t50*_t8 + 0.2e1*_hc1[0]*_t10*_t28*_t30*_t31*_t46*_t8 + 0.2e1*_hc1[0]*_t10*_t30*_t31*_t44*_t8 - _t26*_t44*_t45 - _t27*_t43 - _t27*_t50 - _t29*_t44 - _t29*(-0.3e1*_hc0[1]*_t11*_t41 - 0.3e1*_hc0[2]*_t20*_t22 - _hc0[3]*_t12 - _t20*_t40*_t42*_t51*(-0.5e1 / 0.2e1*_t18 - 0.5e1 / 0.2e1*_t19) - _t20*_t48*(-0.2e1*_t33 - 0.2e1*_t34) - _t23*(-0.3e1 / 0.2e1*my_piecewise3(_t2, 0, (0.8e1 / 0.27e2)/(_t1 * _t1 * POW_1_3(_t1))) - 0.3e1 / 0.2e1*my_piecewise3(_t5, 0, -(0.8e1 / 0.27e2)/(_t4 * _t4 * POW_1_3(_t4)))) - 0.3e1*_t35*_t37 - 0.2e1*_t35*_t49);
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[4]*_t14 + _t57;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[6]*_t58 + _t20*_t60 - _t61*_t62 + _t63*_t64 - _t69;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[6]*_t38*_t70 + _hc0[7]*_t58 + _t28*_t45*_t76 + _t28*_t57 - _t28*_t71 + _t35*_t60 + _t41*_t53*_t54*_t55 + _t43*_t57 - _t43*_t68 - _t43*_t71 - _t46*_t69 - _t47*_t65*_t74*_t77 + _t61*_t72 + 0.2e1*_t64*_t73 + _t64*_t78 - _t72*_t76 - _t73*_t74*_t75;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[9]*_t58 + _hc1[7]*_t14 - _t52*_t85 + _t63*_t80 + _t86;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = _hc0[10]*_t58 + _hc0[9]*_t20*_t70 - _hc1[7]*_t11*_t62 - _t25*_t67*_t90 - _t25*_t75*_t91 + _t25*_t86 - _t45*_t74*_t85 + _t46*_t86 - _t52*_t89 - 0.2e1*_t53*_t87 + 0.2e1*_t62*_t91 - _t64*_t85 + _t64*_t90 + _t67*_t89 + _t73*_t80 + _t75*_t87*_t88 + _t78*_t79;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[12]*_t58 + _hc1[4]*_t85*_t95 + 0.3e1*_hc1[7]*_t16*_t63 + _hc1[9]*_t14 + _t45*_t96 + _t52*_t93 - 0.3e1*_t53*_t94 - _t85*_t92 + _t88*_t94*_t95 + _t90*_t92 - _t95*_t96;
  out[19] = d3f_drs3;
#endif
}

static inline void scan_e0_one_minus_g(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  const double _t1 = (t * t);
  const double _t2 = 0.4e1*_t1;
  const double _t3 = _hc0[0]*_t2;
  const double _t4 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = 0.8e1*_hc0[0];
  const double _t6 = _hc0[1]*_t2 + _t5*t;
  const double _t7 = _t3 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4 + 0.1e1;
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / 0.4e1)*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = (0.1e1 / (_t7 * _t7));
  const double _t13 = _t12*_t9;
  const double _t14 = (0.1e1 / 0.16e2)*(_t6 * _t6);
  const double _t15 = _hc0[1]*t;
  const double _t16 = _hc0[2]*_t2 + 0.16e2*_t15 + _t5;
  const double _t17 = -_t6;
  const double _t18 = _t13*_t17;
  const double _t19 = (0.1e1 / 0.4e1)*_t6;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t7 * _t7 * _t7));
  const double _t21 = _t20*_t9;
  const double _t22 = 0.16e2*_hc0[0];
  const double _t23 = 0.8e1*_t1;
  const double _t24 = -_hc0[1]*_t23 - _t22*t;
  const double _t25 = _t14*_t21;
  const double _t26 = -_t13*_t16;
  const double _t27 = _t13*_t6;
  const double _t28 = (0.1e1 / 0.16e2)*_t27;
  const double _t29 = _t21*_t24;
  const double _t30 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t31 = _t1*_t10;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = 0.2e1*_t10;
  const double _t33 = _hc0[4]*_t32;
  const double _t34 = _hc0[4]*_t1;
  const double _t35 = _t13*_t34;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t36 = 0.4e1*t;
  const double _t37 = _t10*_t36;
  const double _t38 = _t18*_t36;
  const double _t39 = _t27*t;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _t1*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = 0.2e1*_t40;
  const double _t42 = (0.1e1 / 0.2e1)*_t1*_t27;
  const double _t43 = (0.1e1 / 0.4e1)*_t16;
  const double _t44 = _t19*_t34;
  const double _t45 = _t17*_t21;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t46 = ((_hc0[4]) * (_hc0[4]));
  const double _t47 = _t13*_t46;
  const double _t48 = (t * t * t * t);
  const double _t49 = 0.5e1*_t48;
  const double _t50 = _hc0[4]*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t51 = _t48*_t50;
  const double _t52 = 0.10e2*_t51;
  const double _t53 = 0.20e2*(t * t * t);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t54 = _t13*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t1*_t54;
  const double _t56 = _t29*_t49;
  const double _t57 = 0.45e2*_t21*pow(t, 0.6e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t58 = _hc0[10]*_t32;
  const double _t59 = _hc0[10]*_t1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = _t19*_t59;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t61 = _hc0[10]*_t50;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t62 = _hc0[10]*_t13;
  const double _t63 = _t49*_t62;
  const double _t64 = _t49*_t50;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t65 = ((_hc0[10]) * (_hc0[10]));
  const double _t66 = _t13*_t65;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t67 = _t48*_t62;
  const double _t68 = 0.10e2*_t67;
#endif

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t11*_t6;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _t11*_t16 - _t13*_t14 + _t18*_t19;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = _t11*(0.24e2*_hc0[1] + 0.24e2*_hc0[2]*t + _hc0[3]*_t2) + (0.1e1 / 0.2e1)*_t16*_t18 - _t16*_t28 - _t17*_t25 + _t19*_t26 + _t19*_t30 + (0.1e1 / 0.64e2)*_t21*(_t6 * _t6 * _t6) - _t24*_t25 - _t28*(_hc0[2]*_t23 + 0.32e2*_t15 + _t22);
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t31;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = _hc0[5]*_t31 + _t18*_t34 - _t19*_t35 + _t33*t;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = _hc0[4]*_t38 - _hc0[4]*_t39 + _hc0[5]*_t37 + _hc0[5]*_t41 - _hc0[5]*_t42 + _hc0[6]*_t31 + _t25*_t34 + _t26*_t34 - _t29*_t44 + _t30*_t34 + _t33 - _t35*_t43 - _t44*_t45;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[7]*_t1*_t8*_t9 - _t47*_t49;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = -_hc0[5]*_t52 + _hc0[7]*_t1*_t12*_t17*_t9 - _hc0[7]*_t55 + 0.2e1*_hc0[7]*_t8*_t9*t + _hc0[8]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t46*_t48*_t6*_t9 - _t46*_t56 - _t47*_t53;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t57 - 0.15e2*_hc0[7]*_t51 + _hc0[9]*_t31;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t31;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = _hc0[10]*_t40 + _hc0[11]*_t31 - _t54*_t59 + _t58*t;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t38 - _hc0[10]*_t39 + _hc0[11]*_t37 + _hc0[11]*_t41 - _hc0[11]*_t42 + _hc0[12]*_t31 - _t13*_t43*_t59 + _t25*_t59 + _t26*_t59 - _t29*_t60 + _t30*_t59 - _t45*_t60 + _t58;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[13]*_t1*_t8*_t9 - _t49*_t61;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = (0.5e1 / 0.4e1)*_hc0[10]*_hc0[4]*_t20*_t48*_t6*_t9 - _hc0[10]*_hc0[4]*_t56 - _hc0[11]*_t64 + _hc0[13]*_t1*_t12*_t17*_t9 - _hc0[13]*_t55 + 0.2e1*_hc0[13]*_t8*_t9*t + _hc0[14]*_t1*_t8*_t9 - _hc0[5]*_t63 - _t53*_t61;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = _hc0[10]*_t46*_t57 - _hc0[13]*_t52 + _hc0[15]*_t31 - _hc0[7]*_t63;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t1*_t8*_t9 - _t49*_t66;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = -_hc0[11]*_t68 + _hc0[16]*_t1*_t12*_t17*_t9 - _hc0[16]*_t55 + 0.2e1*_hc0[16]*_t8*_t9*t + _hc0[17]*_t1*_t8*_t9 + (0.5e1 / 0.4e1)*_t20*_t48*_t6*_t65*_t9 - _t53*_t66 - _t56*_t65;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[13]*_t68 - _hc0[16]*_t64 + _hc0[18]*_t31 + _hc0[4]*_t57*_t65;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t57 - 0.15e2*_hc0[16]*_t67 + _hc0[19]*_t31;
  out[19] = d3f_drs3;
#endif
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  A(p, rs, z, t, _hc0);
  double _hc1[10];
  mbeta(p, rs, 0, _hc1);
  double _hc2[20];
  scan_e0_one_minus_g(p, rs, z, t, _hc2);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (M_PI * M_PI);
  const double _t3 = (0.1e1 / ((0.1e1 - M_LN2)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _hc1[0]*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t4/((_hc0[0]) * (_hc0[0]));
  const double _t8 = _hc1[0]*_t7;
  const double _t9 = _hc0[1]*_hc2[0];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t10 = _hc0[1]*_t8;
  const double _t11 = 0.2e1*_t10;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc2[0]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = ((_hc0[1]) * (_hc0[1]));
  const double _t16 = _hc1[0]*_t4;
  const double _t17 = _hc2[0]*_t16;
  const double _t18 = _t15*_t17;
  const double _t19 = _hc2[1]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = 0.6e1/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t21 = _t17*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t22 = _hc2[4]*_t8;
  const double _t23 = _hc0[4]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = 0.2e1*_hc0[5];
  const double _t25 = _t18*_t20;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = 0.2e1*_t22;
  const double _t27 = ((_hc0[4]) * (_hc0[4]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t28 = 0.2e1*_t23;
  const double _t29 = _t16*_t20*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t30 = _hc1[4]*_t5;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = _hc1[4]*_t7;
  const double _t32 = _hc0[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _hc2[10]*_t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = _hc2[0]*_t31;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t35 = _hc0[1]*_t31;
  const double _t36 = 0.2e1*_t35;
  const double _t37 = 0.2e1*_hc0[11];
  const double _t38 = _hc0[4]*_t31;
  const double _t39 = 0.2e1*_hc2[4];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t40 = _hc1[7]*_t5;
  const double _t41 = 0.2e1*_t32;
  const double _t42 = 0.2e1*_hc0[10];
  const double _t43 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t44 = _hc1[7]*_t7;
  const double _t45 = _hc2[0]*_t44;
  const double _t46 = _hc0[10]*_t31;
  const double _t47 = 0.2e1*_hc0[13];
  const double _t48 = 0.3e1*_hc2[16];
  const double _t49 = 0.3e1*_hc0[16];
  const double _t50 = 0.6e1*_t13;
  const double _t51 = _t43*_t50;
#endif

  const double f = _hc2[0]*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc2[1]*_t6 - _t8*_t9;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -_hc0[2]*_t12 - _hc2[1]*_t11 + _hc2[2]*_t6 + _t14*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = -((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 + 0.6e1*_hc0[1]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[2]*_t19 - _hc0[3]*_t12 + 0.6e1*_hc1[0]*_hc2[1]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[3]*_t1*_t2*_t3 - 0.3e1*_hc2[2]*_t10;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[4]*_t12 + _hc2[4]*_t6;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[1]*_t22 - _hc0[5]*_t12 + _hc1[0]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t23;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[2]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[2]*_t22 - _hc0[4]*_t25 - _hc0[6]*_t12 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[6]*_t1*_t2*_t3 - _hc2[2]*_t23 - _hc2[5]*_t11 - _t19*_t24;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[4]*_t26 - _hc0[7]*_t12 + _hc2[7]*_t6 + _t14*_t17*_t27;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = 0.4e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[4]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[7]*_t19 - _hc0[8]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[8]*_t1*_t2*_t3 - _hc2[5]*_t28 - _hc2[7]*_t10 - _t22*_t24 - _t27*_t29;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = -((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + 0.6e1*_hc0[4]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - 0.3e1*_hc0[7]*_t22 - _hc0[9]*_t12 + 0.6e1*_hc1[0]*_hc2[4]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[9]*_t1*_t2*_t3 - 0.3e1*_hc2[7]*_t23;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_hc0[10]*_t12 + _hc2[0]*_t30 + _hc2[10]*_t6;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t19 - _hc0[11]*_t12 + _hc1[0]*_hc2[11]*_t1*_t2*_t3 + _hc1[4]*_hc2[1]*_t1*_t2*_t3 - _hc2[10]*_t10 - _t31*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[2]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t25 - _hc0[12]*_t12 - _hc0[2]*_t33 - _hc0[2]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t15*_t2*_t3 + _hc1[0]*_hc2[12]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t15*_t2*_t3 + _hc1[4]*_hc2[2]*_t1*_t2*_t3 - _hc2[1]*_t36 - _hc2[11]*_t11 - _hc2[2]*_t32 - _t19*_t37;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t22 - _hc0[13]*_t12 - _hc0[4]*_t34 + _hc1[0]*_hc2[13]*_t1*_t2*_t3 + _hc1[4]*_hc2[4]*_t1*_t2*_t3 - _hc2[10]*_t23;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[1]*_t13*_t2*_t3 - _hc0[10]*_hc0[4]*_t29 + 0.2e1*_hc0[10]*_hc0[5]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[11]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[11]*_t22 - _hc0[13]*_t19 - _hc0[14]*_t12 - _hc0[5]*_t33 - _hc0[5]*_t34 + _hc1[0]*_hc2[14]*_t1*_t2*_t3 + _hc1[4]*_hc2[5]*_t1*_t2*_t3 - _hc2[1]*_t38 - _hc2[11]*_t23 - _hc2[13]*_t10 - _hc2[4]*_t35 - _hc2[5]*_t32;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[4]*_t13*_t2*_t3 + 0.2e1*_hc0[10]*_hc0[7]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[10]*_t21*_t27 + 0.4e1*_hc0[13]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[13]*_t26 - _hc0[15]*_t12 - _hc0[7]*_t33 - _hc0[7]*_t34 + 0.2e1*_hc1[0]*_hc2[10]*_t13*_t2*_t27*_t3 + _hc1[0]*_hc2[15]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[0]*_t13*_t2*_t27*_t3 + _hc1[4]*_hc2[7]*_t1*_t2*_t3 - _hc2[13]*_t28 - _hc2[7]*_t32 - _t38*_t39;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = -_hc0[16]*_t12 + _hc2[0]*_t40 + 0.2e1*_hc2[10]*_t30 - _hc2[10]*_t41 + _hc2[16]*_t6 + _t14*_t17*_t43 - _t34*_t42;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = 0.4e1*_hc0[1]*_hc0[10]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[1]*_hc0[10]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[1]*_hc0[16]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[11]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t19 - _hc0[17]*_t12 + 0.2e1*_hc1[0]*_hc2[1]*_t13*_t2*_t3*_t43 + _hc1[0]*_hc2[17]*_t1*_t2*_t3 + 0.2e1*_hc1[4]*_hc2[11]*_t1*_t2*_t3 + _hc1[7]*_hc2[1]*_t1*_t2*_t3 - _hc2[1]*_t31*_t42 - _hc2[10]*_t36 - _hc2[11]*_t41 - _hc2[16]*_t10 - _t29*_t43 - _t33*_t37 - _t34*_t37 - _t44*_t9;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = 0.4e1*_hc0[10]*_hc0[13]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[0]*_hc2[10]*_t13*_t2*_t3 + 0.4e1*_hc0[10]*_hc0[4]*_hc1[4]*_hc2[0]*_t13*_t2*_t3 + 0.2e1*_hc0[16]*_hc0[4]*_hc1[0]*_hc2[0]*_t13*_t2*_t3 - _hc0[16]*_t22 - _hc0[18]*_t12 - _hc0[4]*_t21*_t43 - _hc0[4]*_t45 + _hc1[0]*_hc2[18]*_t1*_t2*_t3 + 0.2e1*_hc1[0]*_hc2[4]*_t13*_t2*_t3*_t43 + 0.2e1*_hc1[4]*_hc2[13]*_t1*_t2*_t3 + _hc1[7]*_hc2[4]*_t1*_t2*_t3 - 0.2e1*_hc2[10]*_t38 - _hc2[13]*_t41 - _hc2[16]*_t23 - _t33*_t47 - _t34*_t47 - _t39*_t46;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = -((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 + _hc0[10]*_hc0[16]*_t17*_t50 - 0.3e1*_hc0[10]*_t45 - _hc0[19]*_t12 + _hc1[4]*_hc2[0]*_t4*_t51 + _hc1[9]*_hc2[0]*_t5 + _hc2[10]*_t16*_t51 + 0.3e1*_hc2[10]*_t40 - 0.6e1*_hc2[10]*_t46 + _hc2[19]*_t6 + _t30*_t48 - _t32*_t48 - _t33*_t49 - _t34*_t49;
  out[19] = d3f_drs3;
#endif
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {

  double _hc0[20];
  f2(p, rs, z, t, _hc0);
  const double _t1 = xc_log1p(_hc0[0]);
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = (0.1e1 / 0.2e1)*my_piecewise3(_t3, _t4, (POW_1_3(_t2) * POW_1_3(_t2))) + (0.1e1 / 0.2e1)*my_piecewise3(_t6, _t4, (POW_1_3(_t5) * POW_1_3(_t5)));
  const double _t8 = (_t7 * _t7 * _t7);
  const double _t9 = (0.1e1 / (M_PI * M_PI));
  const double _t10 = 0.1e1 - M_LN2;
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = _hc0[0] + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = _t12*_t14;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = ((_hc0[1]) * (_hc0[1]));
  const double _t17 = (0.1e1 / (_t13 * _t13));
  const double _t18 = _t12*_t17;
  const double _t19 = _hc0[1]*_t18;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t20 = (0.1e1 / (_t13 * _t13 * _t13));
  const double _t21 = 0.2e1*_t12*_t20;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = my_piecewise3(_t3, 0, (0.2e1 / 0.3e1)/POW_1_3(_t2));
  const double _t23 = my_piecewise3(_t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t5));
  const double _t24 = (0.3e1 / 0.2e1)*_t22 + (0.3e1 / 0.2e1)*_t23;
  const double _t25 = (_t7 * _t7);
  const double _t26 = _t11*_t25;
  const double _t27 = _t1*_t26;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t28 = _hc0[4]*_t18;
  const double _t29 = _t24*_t26;
  const double _t30 = _t14*_t29;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t31 = 0.2e1*_hc0[5];
  const double _t32 = _t16*_t21;
  const double _t33 = _t17*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t34 = ((_hc0[4]) * (_hc0[4]));
  const double _t35 = my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2)));
  const double _t36 = my_piecewise3(_t6, 0, -(0.2e1 / 0.9e1)/(_t5 * POW_1_3(_t5)));
  const double _t37 = (0.3e1 / 0.2e1)*_t35 + (0.3e1 / 0.2e1)*_t36;
  const double _t38 = 0.2e1*_t30;
  const double _t39 = _t22 + _t23;
  const double _t40 = _t1*_t11*_t24*_t39;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t41 = _t21*_t34;
  const double _t42 = _hc0[1]*_t14;
  const double _t43 = _t26*_t37;
  const double _t44 = _hc0[1]*_t33;
  const double _t45 = 0.2e1*_hc0[4];
  const double _t46 = _t11*_t24*_t7;
  const double _t47 = _t39*_t46;
  const double _t48 = 0.3e1*_hc0[7];
  const double _t49 = _t14*_t43;
  const double _t50 = 0.3e1*_hc0[4];
  const double _t51 = _t14*_t47;
  const double _t52 = 0.2e1*_hc0[11];
  const double _t53 = _hc0[10]*_t18;
  const double _t54 = 0.2e1*_hc0[13];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = ((_hc0[10]) * (_hc0[10]));
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t56 = _t21*_t55;
#endif

  const double f = _t1*_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_t15;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc0[2]*_t10*_t14*_t8*_t9 - _t16*_t18;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_t21 - 0.3e1*_hc0[2]*_t19 + _hc0[3]*_t15;
  out[3] = d3f_dt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_t15 + _t24*_t27;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dt = -_hc0[1]*_t28 + _hc0[1]*_t30 + _hc0[5]*_t15;
  out[5] = d2f_dz_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dt2 = -_hc0[2]*_t28 + _hc0[2]*_t30 + _hc0[4]*_t32 + _hc0[6]*_t15 - _t16*_t33 - _t19*_t31;
  out[6] = d3f_dz_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_t38 + _hc0[7]*_t15 - _t18*_t34 + _t27*_t37 + _t40*_t7;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dt = _hc0[1]*_t41 - _hc0[7]*_t19 + _hc0[8]*_t15 - _t28*_t31 + _t30*_t31 + _t42*_t43 + _t42*_t47 - _t44*_t45;
  out[8] = d3f_dz2_dt;
  const double d3f_dz3 = ((_hc0[4]) * (_hc0[4]) * (_hc0[4]))*_t21 + _hc0[9]*_t15 + 0.2e1*_t1*_t11*_t37*_t39*_t7 + _t1*_t46*(_t35 + _t36) + _t27*((0.3e1 / 0.2e1)*my_piecewise3(_t3, 0, (0.8e1 / 0.27e2)/(_t2 * _t2 * POW_1_3(_t2))) + (0.3e1 / 0.2e1)*my_piecewise3(_t6, 0, -(0.8e1 / 0.27e2)/(_t5 * _t5 * POW_1_3(_t5)))) - _t28*_t48 + _t30*_t48 - 0.3e1*_t33*_t34 + _t40*((0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t23) + _t49*_t50 + _t50*_t51;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_t15;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dt = -_hc0[10]*_t19 + _hc0[11]*_t10*_t14*_t8*_t9;
  out[11] = d2f_drs_dt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dt2 = _hc0[10]*_t32 + _hc0[12]*_t15 - _hc0[2]*_t53 - _t19*_t52;
  out[12] = d3f_drs_dt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = -_hc0[10]*_t28 + _hc0[10]*_t30 + _hc0[13]*_t15;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dt = 0.2e1*_hc0[1]*_hc0[10]*_hc0[4]*_t10*_t20*_t8*_t9 - _hc0[10]*_t44 + _hc0[11]*_t10*_t14*_t24*_t25*_t9 - _hc0[11]*_t28 - _hc0[13]*_t19 + _hc0[14]*_t10*_t14*_t8*_t9 - _hc0[5]*_t53;
  out[14] = d3f_drs_dz_dt;
  const double d3f_drs_dz2 = -_hc0[10]*_t33*_t45 + _hc0[10]*_t41 + _hc0[10]*_t49 + _hc0[10]*_t51 + _hc0[13]*_t38 + _hc0[15]*_t15 - _hc0[7]*_t53 - _t28*_t54;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[16]*_t10*_t14*_t8*_t9 - _t18*_t55;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dt = _hc0[1]*_t56 - _hc0[16]*_t19 + _hc0[17]*_t15 - _t52*_t53;
  out[17] = d3f_drs2_dt;
  const double d3f_drs2_dz = -_hc0[16]*_t28 + _hc0[16]*_t30 + _hc0[18]*_t15 + _hc0[4]*_t56 - _t33*_t55 - _t53*_t54;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = ((_hc0[10]) * (_hc0[10]) * (_hc0[10]))*_t21 - 0.3e1*_hc0[16]*_t53 + _hc0[19]*_t15;
  out[19] = d3f_drs3;
#endif
}

static inline void f_pbe_grad(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[20];
  tp(p, rs, z, xt, _hc0);
  double _hc1[20];
  fH(p, rs, z, _hc0[0], _hc1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t1 = ((_hc0[1]) * (_hc0[1]));
  const double _t2 = _hc0[4]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t3 = _hc0[5]*_hc1[2];
  const double _t4 = 0.2e1*_hc0[1];
  const double _t5 = _hc0[4]*_hc1[3];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t6 = _hc1[5] + _t2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t7 = _hc0[1]*_hc1[6];
  const double _t8 = _hc0[7]*_hc1[2];
  const double _t9 = _hc0[1]*_t5 + _t3 + _t7;
  const double _t10 = _hc0[4]*_hc1[6] + _hc1[8];
  const double _t11 = 0.2e1*_t6;
  const double _t12 = _hc1[6] + _t5;
  const double _t13 = _hc0[4]*_t12 + _t10 + _t8;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[10]*_hc1[2];
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _hc0[11]*_hc1[2];
  const double _t16 = _hc0[10]*_hc1[3];
  const double _t17 = _hc0[13]*_hc1[2];
  const double _t18 = _hc0[4]*_hc1[12];
  const double _t19 = _hc1[14] + _t18;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t20 = _hc1[11] + _t14;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = _hc0[1]*_hc1[12];
  const double _t22 = _hc0[16]*_hc1[2];
  const double _t23 = _hc0[10]*_hc1[12] + _hc1[17];
#endif

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc1[2]*_t1;
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*_hc1[3];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[4]*_hc1[1] + _hc1[4];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[1]*_hc1[5] + _hc0[1]*_t2 + _hc0[5]*_hc1[1];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc1[6]*_t1 + _t1*_t5 + _t3*_t4;
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[4]*_hc1[5] + _hc0[4]*_t6 + _hc0[7]*_hc1[1] + _hc1[7];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[1]*_hc1[8] + _hc0[1]*_t8 + _hc0[4]*_t7 + _hc0[4]*_t9 + _hc0[5]*_hc1[5] + _hc0[5]*_t6 + _hc0[8]*_hc1[1];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[4]*_hc1[8] + _hc0[4]*_t10 + _hc0[4]*_t13 + _hc0[7]*_hc1[5] + _hc0[7]*_t11 + _hc0[9]*_hc1[1] + _hc1[9];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[10]*_hc1[1] + _hc1[10];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[1]*_hc1[11] + _hc0[1]*_t14 + _hc0[11]*_hc1[1];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc1[12]*_t1 + _t1*_t16 + _t15*_t4;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[10]*_t6 + _hc0[13]*_hc1[1] + _hc0[4]*_hc1[11] + _hc1[13];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[1]*_hc1[14] + _hc0[1]*_t17 + _hc0[1]*_t18 + _hc0[10]*_t9 + _hc0[11]*_t6 + _hc0[14]*_hc1[1] + _hc0[5]*_hc1[11];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[10]*_t13 + _hc0[13]*_t11 + _hc0[15]*_hc1[1] + _hc0[4]*_hc1[14] + _hc0[4]*_t19 + _hc0[7]*_hc1[11] + _hc1[15];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[10]*_hc1[11] + _hc0[10]*_t20 + _hc0[16]*_hc1[1] + _hc1[16];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[1]*_hc1[17] + _hc0[1]*_t22 + _hc0[10]*_t21 + _hc0[10]*(_hc0[1]*_t16 + _t15 + _t21) + _hc0[11]*_hc1[11] + _hc0[11]*_t20 + _hc0[17]*_hc1[1];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[10]*_t19 + _hc0[10]*(_hc0[10]*_t12 + _t17 + _t19) + _hc0[13]*_hc1[11] + _hc0[13]*_t20 + _hc0[16]*_t6 + _hc0[18]*_hc1[1] + _hc0[4]*_hc1[17] + _hc1[18];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[10]*_hc1[17] + _hc0[10]*_t23 + _hc0[10]*(_hc0[10]*(_hc1[12] + _t16) + _t22 + _t23) + _hc0[16]*_hc1[11] + 0.2e1*_hc0[16]*_t20 + _hc0[19]*_hc1[1] + _hc1[19];
  out[55] = d3f_drs3;
#endif
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[56];
  f_pbe_grad(p, rs, z, xt, 0, 0, _hc0);
  double _hc1[15];
  f_pw(p, rs, z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = 0;
  out[2] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs13 = 0;
  out[3] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[4] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = 0;
  out[5] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs12 = 0;
  out[6] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = 0;
  out[7] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dxs1 = 0;
  out[8] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = 0;
  out[9] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = 0;
  out[11] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs12 = 0;
  out[12] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = 0;
  out[13] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dxs1 = 0;
  out[14] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = 0;
  out[15] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dxs1 = 0;
  out[17] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = 0;
  out[18] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _hc1[1];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = 0;
  out[21] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs12 = 0;
  out[22] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = 0;
  out[23] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dxs1 = 0;
  out[24] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = 0;
  out[25] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dxs1 = 0;
  out[27] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = 0;
  out[28] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _hc1[2];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dxs1 = 0;
  out[31] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = 0;
  out[32] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _hc1[3];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _hc1[5];
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = 0;
  out[36] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs12 = 0;
  out[37] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = 0;
  out[38] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dxs1 = 0;
  out[39] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = 0;
  out[40] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41];
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dxs1 = 0;
  out[42] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = 0;
  out[43] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44];
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _hc1[6];
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dxs1 = 0;
  out[46] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = 0;
  out[47] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48];
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _hc1[7];
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _hc1[9];
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dxs1 = 0;
  out[51] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = 0;
  out[52] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53];
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _hc1[10];
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _hc1[12];
  out[55] = d3f_drs3;
#endif
}

static inline void scan_eclda0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(rs);
  const double _t2 = 0.088900000000000007*_t1 + 0.12554100000000001*rs + 0.1e1;
  const double _t3 = (0.1e1 / (_t2 * _t2));
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = -0.044450000000000003*_t4 - 0.12554100000000001;
  const double _t6 = 0.028576399999999998*_t5;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = pow(rs, -0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t9 = -0.088900000000000007*_t4 - 0.25108200000000003;
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = pow(rs, -0.5e1 / 0.2e1);
  const double _t12 = 0.0012702209800000001*_t7;
  const double _t13 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t14 = -0.13335000000000002*_t4 - 0.37662300000000004;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t17 = _t5*_t7;
#endif

  const double f = -0.028576399999999998/_t2;
  out[0] = f;
  const double df_drs = -_t3*_t6;
  out[1] = df_drs;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_drs2 = -_t10*_t6 - 0.00063511049000000003*_t3*_t7;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_drs3 = -_t10*_t12 + 0.00095266573499999999*_t11*_t3 - _t12*_t5*_t8 - _t16*_t6;
  out[3] = d3f_drs3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_drs4 = 0.00190533147*_t11*_t5*_t8 + 0.0028579972049999998*_t11*_t8*_t9 - 0.0019053314700000002*_t13*_t17*_t9 - _t14*_t6*_t9*(-0.17780000000000001*_t4 - 0.50216400000000005)/pow(_t2, 0.5e1) - 0.0025404419600000001*_t15*_t17 - 0.00190533147*_t16*_t7 - 0.0023816643375000001*_t3/pow(rs, 0.7e1 / 0.2e1) - 8.4691983841500015e-5*_t8/(rs * rs * rs);
  out[4] = d4f_drs4;
#endif
}

static inline void scan_one_minus_g_infty(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = 0.5121034105050326*_t1;
  const double _t3 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t2));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = _t2 + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = _t6/(_t4 * _t4);
#endif

  const double f = -_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = 0.2560517052525163*_t5*_t6*s;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = -0.32781237881360742*_t1*_t7 + 0.2560517052525163*_t5*_t6;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = -0.98343713644082225*_t7*s + 0.75543226738297223*_t6*(s * s * s)/(_t4 * _t4 * _t4);
  out[3] = d3f_ds3;
#endif
}

static inline void scan_Gc(const xc_func_type *p, double z, double *out) {

  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -z, _hc1);
  const double _t1 = z + 0.1e1;
  const double _t2 = 0.1e1 - z;
  const double _t3 = M_CBRT2;
  const double _t4 = (0.1e1 / ((0.2e1*_t3 - 0.2e1)));
  const double _t5 = 2.363*_t3 - 2.363;
  const double _t6 = _t4*_t5;
  const double _t7 = -_t6*(_hc0[0] + _hc1[0] - 0.2e1) + 0.1e1;
  const double _t8 = (z * z);
  const double _t9 = (z * z * z * z);
  const double _t10 = pow(z, 0.6e1);
  const double _t11 = pow(z, 0.8e1);
  const double _t12 = _t10 + _t11 + _t8 + _t9 + pow(z, 0.10e2) + 0.1e1;
  const double _t13 = _t12*_t7;
  const double _t14 = _t1*_t2;
  const double _t15 = _hc0[1] - _hc1[1];
  const double _t16 = _t12*_t6;
  const double _t17 = _t15*_t16;
  const double _t18 = (z * z * z);
  const double _t19 = pow(z, 0.5e1);
  const double _t20 = pow(z, 0.7e1);
  const double _t21 = 0.4e1*_t18 + 0.6e1*_t19 + 0.8e1*_t20 + 0.10e2*pow(z, 0.9e1) + 0.2e1*z;
#ifndef XC_DONT_COMPILE_VXC
  const double _t22 = 0.2e1*_t2;
  const double _t23 = _hc0[2] + _hc1[2];
  const double _t24 = _t16*_t23;
  const double _t25 = _t21*_t7;
  const double _t26 = _t15*_t6;
  const double _t27 = _t21*_t26;
  const double _t28 = 0.56e2*_t10 + 0.90e2*_t11 + 0.12e2*_t8 + 0.30e2*_t9 + 0.2e1;
#endif
#ifndef XC_DONT_COMPILE_FXC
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
#ifndef XC_DONT_COMPILE_KXC
  const double _t38 = 0.12e2*_t2;
  const double _t39 = 0.4e1*_t14;
#endif

  const double f = _t1*_t13*_t2;
  out[0] = f;
  const double df_dz = -_t1*_t13 + _t1*_t2*_t21*_t7 + _t12*_t2*_t7 - _t14*_t17;
  out[1] = df_dz;
#ifndef XC_DONT_COMPILE_VXC
  const double d2f_dz2 = 0.2e1*_t1*_t12*_t15*_t4*_t5 + _t1*_t2*_t28*_t7 - _t1*_t22*_t27 - 0.2e1*_t1*_t25 - 0.2e1*_t13 - _t14*_t24 - _t17*_t22 + 0.2e1*_t2*_t21*_t7;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d3f_dz3 = 0.3e1*_t1*_t12*_t23*_t4*_t5 + 0.6e1*_t1*_t15*_t21*_t4*_t5 + _t1*_t2*_t33*_t7 - 0.3e1*_t1*_t32 + 0.6e1*_t12*_t15*_t4*_t5 - _t14*_t31 - 0.6e1*_t2*_t27 + 0.3e1*_t2*_t28*_t7 - _t24*_t29 - 0.6e1*_t25 - _t34*_t35 - _t35*_t37;
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d4f_dz4 = 0.4e1*_t1*_t12*_t30*_t4*_t5 + 0.12e2*_t1*_t15*_t28*_t4*_t5 + _t1*_t2*_t7*(0.5040e4*_t10 + 0.360e3*_t8 + 0.1680e4*_t9 + 0.24e2) + 0.12e2*_t1*_t21*_t23*_t4*_t5 - 0.4e1*_t1*_t33*_t7 + 0.12e2*_t12*_t23*_t4*_t5 - _t14*_t16*(_hc0[4] + _hc1[4]) - 0.6e1*_t14*_t28*_t36 + 0.24e2*_t15*_t21*_t4*_t5 - 0.4e1*_t2*_t31 + 0.4e1*_t2*_t33*_t7 - _t21*_t30*_t39*_t6 - _t26*_t33*_t39 - 0.12e2*_t32 - _t34*_t38 - _t37*_t38;
  out[4] = d4f_dz4;
#endif
}

static inline void scan_H0(const xc_func_type *p, double rs, double s, double *out) {

  double _hc0[4];
  scan_one_minus_g_infty(p, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  const double _t1 = xc_expm1(-34.99391105947565*_hc1[0]);
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _hc0[1]*_t4;
  const double _t6 = 0.028576399999999998*_t1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t7 = ((_hc0[1]) * (_hc0[1]));
  const double _t8 = (0.1e1 / (_t3 * _t3));
  const double _t9 = (_t1 * _t1);
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t11 = (0.1e1 / (_t3 * _t3 * _t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t1 + 0.1e1;
  const double _t13 = 0.99999999999999989*_t12;
  const double _t14 = _hc1[1]*_t13;
  const double _t15 = _hc0[0]*_t4;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t16 = _hc0[1]*_t2*_t8;
  const double _t17 = _hc1[2]*_t13;
  const double _t18 = ((_hc1[1]) * (_hc1[1]));
  const double _t19 = 34.993911059475643*_t18;
  const double _t20 = ((_hc0[0]) * (_hc0[0]));
  const double _t21 = (_t12 * _t12);
  const double _t22 = _t21*_t8;
  const double _t23 = _t20*_t22;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t24 = _t12*_t19;
  const double _t25 = 69.987822118951286*_hc0[1]*_t18;
  const double _t26 = ((_hc1[1]) * (_hc1[1]) * (_hc1[1]));
#endif

  const double f = 0.028576399999999998*xc_log1p(_t2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t5*_t6;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_ds2 = 0.028576399999999998*_hc0[2]*_t1*_t4 - 0.028576399999999998*_t10*_t7;
  out[2] = d2f_ds2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_ds3 = 0.057152799999999997*((_hc0[1]) * (_hc0[1]) * (_hc0[1]))*(_t1 * _t1 * _t1)*_t11 - 0.085729199999999992*_hc0[1]*_hc0[2]*_t10 + _hc0[3]*_t4*_t6;
  out[3] = d3f_ds3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t14*_t15;
  out[4] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _t14*_t16 - _t14*_t5;
  out[5] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = 0.99999999999999989*_hc0[0]*_hc0[2]*_hc1[1]*_t1*_t12*_t8 - 1.9999999999999998*_hc0[0]*_hc1[1]*_t11*_t12*_t7*_t9 - _hc0[2]*_t14*_t4 + 1.9999999999999998*_hc1[1]*_t1*_t12*_t7*_t8;
  out[6] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 34.993911059475643*_hc0[0]*_t12*_t18*_t4 - _t15*_t17 - _t19*_t23;
  out[7] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = -_hc0[0]*_t22*_t25 + _t1*_t11*_t20*_t21*_t25 + _t16*_t17 - _t16*_t24 - _t17*_t5 + _t24*_t5;
  out[8] = d3f_drs2_ds;
  const double d3f_drs3 = -2449.147622476984*((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*_t11*(_t12 * _t12 * _t12)*_t26 + 104.98173317842694*_hc0[0]*_hc1[1]*_hc1[2]*_t12*_t4 - 104.98173317842694*_hc1[1]*_hc1[2]*_t23 - _hc1[3]*_t13*_t15 - 1224.573811238492*_t12*_t15*_t26 + 3673.721433715476*_t20*_t21*_t26*_t8;
  out[9] = d3f_drs3;
#endif
}

static inline void scan_e0(const xc_func_type *p, double rs, double z, double s, double *out) {

  double _hc0[10];
  scan_H0(p, rs, s, _hc0);
  double _hc1[5];
  scan_eclda0(p, rs, _hc1);
  double _hc2[5];
  scan_Gc(p, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[4] + _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _hc0[7] + _hc1[2];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_ds = _hc0[1]*_hc2[1];
  out[5] = d2f_dz_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_ds2 = _hc0[2]*_hc2[1];
  out[6] = d3f_dz_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc2[2]*_t1;
  out[7] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_ds = _hc0[1]*_hc2[2];
  out[8] = d3f_dz2_ds;
  const double d3f_dz3 = _hc2[3]*_t1;
  out[9] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*_t2;
  out[10] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_ds = _hc0[5]*_hc2[0];
  out[11] = d2f_drs_ds;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_ds2 = _hc0[6]*_hc2[0];
  out[12] = d3f_drs_ds2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc2[1]*_t2;
  out[13] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_ds = _hc0[5]*_hc2[1];
  out[14] = d3f_drs_dz_ds;
  const double d3f_drs_dz2 = _hc2[2]*_t2;
  out[15] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc2[0]*_t3;
  out[16] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_ds = _hc0[8]*_hc2[0];
  out[17] = d3f_drs2_ds;
  const double d3f_drs2_dz = _hc2[1]*_t3;
  out[18] = d3f_drs2_dz;
  const double d3f_drs3 = _hc2[0]*(_hc0[9] + _hc1[3]);
  out[19] = d3f_drs3;
#endif
}

static inline void rscan_f_alpha_large(const xc_func_type *p, double a, double *out) {

  const double _t1 = 0.1e1 - a;
  const double _t2 = exp(1.5/_t1);
#ifndef XC_DONT_COMPILE_FXC
  const double _t3 = _t2/(_t1 * _t1 * _t1 * _t1);
#endif

  const double f = -0.69999999999999996*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -1.0499999999999998*_t2/(_t1 * _t1);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = -1.5749999999999997*_t3 - 2.0999999999999996*_t2/(_t1 * _t1 * _t1);
  out[2] = d2f_da2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_da3 = -6.2999999999999989*_t3 - 9.4499999999999993*_t2/pow(_t1, 0.5e1) - 2.3624999999999998*_t2/pow(_t1, 0.6e1);
  out[3] = d3f_da3;
#endif
}

static inline void rscan_alpha(const xc_func_type *p, double rs, double z, double xt, double ts0, double ts1, double *out) {
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  double _hc0[56];
  mgga_alpha_total_reg(p, z, xt, ts0, ts1, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[10];
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[20];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[23];
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[26];
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[30];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[32];
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[33];
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _hc0[34];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[35];
  out[20] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _hc0[38];
  out[21] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = 0;
  out[22] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _hc0[41];
  out[23] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = 0;
  out[24] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = 0;
  out[25] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[45];
  out[26] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _hc0[47];
  out[27] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _hc0[48];
  out[28] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt2 = _hc0[49];
  out[29] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[50];
  out[30] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _hc0[52];
  out[31] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _hc0[53];
  out[32] = d3f_dz2_dts0;
  const double d3f_dz2_dxt = _hc0[54];
  out[33] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[55];
  out[34] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[35] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0;
  out[36] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[37] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = 0;
  out[38] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[39] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[40] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[41] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[42] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[43] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0;
  out[44] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = 0;
  out[45] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = 0;
  out[46] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = 0;
  out[47] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxt = 0;
  out[48] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = 0;
  out[49] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[50] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = 0;
  out[51] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = 0;
  out[52] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = 0;
  out[53] = d3f_drs2_dxt;
  const double d3f_drs2_dz = 0;
  out[54] = d3f_drs2_dz;
  const double d3f_drs3 = 0;
  out[55] = d3f_drs3;
#endif
}

static inline void rscan_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double ts0, double ts1, double *out) {

  double _hc0[56];
  f_pbe(p, rs, z, xt, xs0, xs1, _hc0);
  double _hc1[4];
  gga_s_total(p, xt, _hc1);
  double _hc2[20];
  scan_e0(p, rs, z, _hc1[0], _hc2);
  double _hc3[56];
  rscan_alpha(p, 0, z, xt, ts0, ts1, _hc3);
  const double _t1 = _hc3[0] > 2.5;
  const double _t2 = -_hc0[0] + _hc2[0];
  const double _t3 = _hc3[0] <= 2.5;
  const double _t4 = my_piecewise3(_t1, 2.5, _hc3[0]);
  const double _t5 = (_t4 * _t4);
  const double _t6 = (_t4 * _t4 * _t4);
  const double _t7 = (_t4 * _t4 * _t4 * _t4);
  const double _t8 = pow(_t4, 0.5e1);
  const double _t9 = pow(_t4, 0.6e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = my_piecewise3(_t1, 0, _hc3[1]);
  const double _t12 = 0.87039999999999995*_t4;
  const double _t13 = 4.6070568136469996*_t5;
  const double _t14 = 9.578551181029999*_t7;
  const double _t15 = 0.36294215854400003*_t9;
  const double _t16 = my_piecewise3(_t1, _hc3[1], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = my_piecewise3(_t1, 0, _hc3[2]);
  const double _t19 = (_t11 * _t11);
  const double _t20 = 9.2141136272939992*_t19;
  const double _t21 = 38.314204724119996*_t6;
  const double _t22 = 2.1776529512640002*_t8;
  const double _t23 = my_piecewise3(_t1, _hc3[2], 0);
  const double _t24 = (_t16 * _t16);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = my_piecewise3(_t1, 0, _hc3[3]);
  const double _t27 = (_t11 * _t11 * _t11);
  const double _t28 = _t11*_t18;
  const double _t29 = 114.94261417235998*_t5;
  const double _t30 = 10.888264756320002*_t7;
  const double _t31 = 27.642340881881999*_t4;
  const double _t32 = 114.94261417235998*_t6;
  const double _t33 = 6.5329588537920005*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t35 = my_piecewise3(_t1, 0, _hc3[4]);
  const double _t36 = my_piecewise3(_t1, _hc3[4], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = my_piecewise3(_t1, 0, _hc3[5]);
  const double _t39 = 0.87039999999999995*_t35;
  const double _t40 = _t11*_t35;
  const double _t41 = 9.2141136272939992*_t4;
  const double _t42 = my_piecewise3(_t1, _hc3[5], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t45 = my_piecewise3(_t1, 0, _hc3[6]);
  const double _t46 = 1.7407999999999999*_t38;
  const double _t47 = _t11*_t38;
  const double _t48 = 18.428227254587998*_t4;
  const double _t49 = _t18*_t35;
  const double _t50 = 76.628409448239992*_t6;
  const double _t51 = 4.3553059025280003*_t8;
  const double _t52 = _t19*_t35;
  const double _t53 = 0.2e1*_t42;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = my_piecewise3(_t1, 0, _hc3[7]);
  const double _t56 = (_t35 * _t35);
  const double _t57 = 9.2141136272939992*_t56;
  const double _t58 = my_piecewise3(_t1, _hc3[7], 0);
  const double _t59 = (_t36 * _t36);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t61 = my_piecewise3(_t1, 0, _hc3[8]);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = 0.87039999999999995*_t11;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t63 = _t11*_t55;
  const double _t64 = _t35*_t38;
  const double _t65 = _t11*_t56;
  const double _t67 = my_piecewise3(_t1, 0, _hc3[9]);
  const double _t68 = (_t35 * _t35 * _t35);
  const double _t69 = _t35*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t70 = -_hc0[10] + _hc1[1]*_hc2[1];
  const double _t71 = my_piecewise3(_t1, 0, _hc3[10]);
  const double _t72 = my_piecewise3(_t1, _hc3[10], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t74 = my_piecewise3(_t1, 0, _hc3[11]);
  const double _t75 = _t11*_t71;
  const double _t76 = my_piecewise3(_t1, _hc3[11], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t78 = my_piecewise3(_t1, 0, _hc3[12]);
  const double _t79 = 1.7407999999999999*_t74;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t80 = 0.87039999999999995*_t71;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t81 = _t11*_t74;
  const double _t82 = _t18*_t71;
  const double _t83 = _t19*_t71;
  const double _t85 = 0.2e1*_t76;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = my_piecewise3(_t1, 0, _hc3[13]);
  const double _t87 = _t35*_t71;
  const double _t88 = my_piecewise3(_t1, _hc3[13], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t90 = my_piecewise3(_t1, 0, _hc3[14]);
  const double _t91 = _t11*_t86;
  const double _t92 = _t38*_t71;
  const double _t93 = _t35*_t74;
  const double _t94 = 9.2141136272939992*_t40;
  const double _t95 = _t40*_t71;
  const double _t97 = my_piecewise3(_t1, 0, _hc3[15]);
  const double _t98 = 1.7407999999999999*_t86;
  const double _t99 = _t55*_t71;
  const double _t100 = _t35*_t86;
  const double _t101 = _t56*_t71;
  const double _t102 = 0.2e1*_t88;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t103 = ((_hc1[1]) * (_hc1[1]));
  const double _t104 = -_hc0[16] + _hc2[2]*_t103;
  const double _t105 = 0.2e1*_t70;
  const double _t106 = my_piecewise3(_t1, 0, _hc3[16]);
  const double _t107 = (_t71 * _t71);
  const double _t108 = 9.2141136272939992*_t107;
  const double _t109 = my_piecewise3(_t1, _hc3[16], 0);
  const double _t110 = (_t72 * _t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t112 = my_piecewise3(_t1, 0, _hc3[17]);
  const double _t113 = _t106*_t11;
  const double _t114 = _t71*_t74;
  const double _t115 = _t107*_t11;
  const double _t117 = my_piecewise3(_t1, 0, _hc3[18]);
  const double _t118 = _t71*_t86;
  const double _t119 = _t106*_t35;
  const double _t120 = _t107*_t35;
  const double _t122 = my_piecewise3(_t1, 0, _hc3[19]);
  const double _t123 = (_t71 * _t71 * _t71);
  const double _t124 = _t106*_t71;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = -_hc0[20] + _hc2[4];
  const double _t126 = my_piecewise3(_t1, 0, _hc3[20]);
  const double _t127 = my_piecewise3(_t1, _hc3[20], 0);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t129 = my_piecewise3(_t1, 0, _hc3[21]);
  const double _t130 = _t11*_t126;
  const double _t131 = my_piecewise3(_t1, _hc3[21], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t133 = my_piecewise3(_t1, 0, _hc3[22]);
  const double _t134 = 1.7407999999999999*_t129;
  const double _t135 = 0.87039999999999995*_t126;
  const double _t136 = _t11*_t129;
  const double _t137 = _t126*_t18;
  const double _t138 = _t126*_t19;
  const double _t140 = 0.2e1*_t131;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t141 = my_piecewise3(_t1, 0, _hc3[23]);
  const double _t142 = _t126*_t35;
  const double _t143 = my_piecewise3(_t1, _hc3[23], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t145 = my_piecewise3(_t1, 0, _hc3[24]);
  const double _t146 = _t11*_t141;
  const double _t147 = _t126*_t38;
  const double _t148 = _t129*_t35;
  const double _t149 = _t126*_t40;
  const double _t150 = my_piecewise3(_t1, 0, _hc3[25]);
  const double _t151 = 1.7407999999999999*_t141;
  const double _t152 = _t126*_t55;
  const double _t153 = _t141*_t35;
  const double _t154 = _t126*_t56;
  const double _t155 = 0.2e1*_t143;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t156 = -_hc0[26] + _hc1[1]*_hc2[5];
  const double _t157 = my_piecewise3(_t1, 0, _hc3[26]);
  const double _t158 = _t126*_t71;
  const double _t159 = my_piecewise3(_t1, _hc3[26], 0);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t161 = my_piecewise3(_t1, 0, _hc3[27]);
  const double _t162 = _t11*_t157;
  const double _t163 = _t129*_t71;
  const double _t164 = _t126*_t74;
  const double _t165 = 9.2141136272939992*_t126;
  const double _t166 = _t126*_t75;
  const double _t168 = my_piecewise3(_t1, 0, _hc3[28]);
  const double _t169 = _t141*_t71;
  const double _t170 = _t126*_t86;
  const double _t171 = _t157*_t35;
  const double _t172 = _t126*_t87;
  const double _t173 = my_piecewise3(_t1, 0, _hc3[29]);
  const double _t174 = 1.7407999999999999*_t157;
  const double _t175 = _t157*_t71;
  const double _t176 = _t106*_t126;
  const double _t177 = _t107*_t126;
  const double _t178 = 0.2e1*_t159;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t179 = -_hc0[30] + _hc2[7];
  const double _t180 = 0.2e1*_t125;
  const double _t181 = my_piecewise3(_t1, 0, _hc3[30]);
  const double _t182 = (_t126 * _t126);
  const double _t183 = 9.2141136272939992*_t182;
  const double _t184 = my_piecewise3(_t1, _hc3[30], 0);
  const double _t185 = (_t127 * _t127);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t187 = my_piecewise3(_t1, 0, _hc3[31]);
  const double _t188 = _t11*_t181;
  const double _t189 = _t126*_t129;
  const double _t190 = _t11*_t182;
  const double _t192 = my_piecewise3(_t1, 0, _hc3[32]);
  const double _t193 = _t126*_t141;
  const double _t194 = _t181*_t35;
  const double _t195 = _t182*_t35;
  const double _t197 = my_piecewise3(_t1, 0, _hc3[33]);
  const double _t198 = _t181*_t71;
  const double _t199 = _t126*_t157;
  const double _t200 = _t182*_t71;
  const double _t201 = my_piecewise3(_t1, 0, _hc3[34]);
  const double _t202 = (_t126 * _t126 * _t126);
  const double _t203 = _t126*_t181;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t204 = -_hc0[35] + _hc2[10];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t205 = -_hc0[41] + _hc1[1]*_hc2[11];
  const double _t206 = -_hc0[45] + _hc2[13];
  const double _t207 = -_hc0[50] + _hc2[16];
#endif
  double _hc4[4];
  rscan_f_alpha_large(p, my_piecewise3(_t1, _hc3[0], 2.5), _hc4);
  const double _t10 = my_piecewise3(_t3, -0.051848879792000001*pow(_t4, 0.7e1) - 0.64000000000000001*_t4 - 0.43519999999999998*_t5 - 1.5356856045489999*_t6 + 3.0615602521750001*_t7 - 1.9157102362059999*_t8 + 0.51688446837199997*_t9 + 0.1e1, _hc4[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t17 = my_piecewise3(_t3, -_t11*_t12 - _t11*_t13 - _t11*_t14 - _t11*_t15 + 12.2462410087*_t11*_t6 + 3.1013068102319998*_t11*_t8 - 0.64000000000000001*_t11, _hc4[1]*_t16);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = my_piecewise3(_t3, -_t12*_t18 - _t13*_t18 - _t14*_t18 - _t15*_t18 + 12.2462410087*_t18*_t6 + 3.1013068102319998*_t18*_t8 - 0.64000000000000001*_t18 - _t19*_t21 - _t19*_t22 + 36.738723026100004*_t19*_t5 + 15.506534051159999*_t19*_t7 - 0.87039999999999995*_t19 - _t20*_t4, _hc4[1]*_t23 + _hc4[2]*_t24);
  const double _t34 = _hc4[2]*_t16;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t37 = my_piecewise3(_t3, -_t12*_t35 - _t13*_t35 - _t14*_t35 - _t15*_t35 + 12.2462410087*_t35*_t6 + 3.1013068102319998*_t35*_t8 - 0.64000000000000001*_t35, _hc4[1]*_t36);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t43 = _hc4[2]*_t36;
  const double _t44 = my_piecewise3(_t3, 36.738723026100004*_t11*_t35*_t5 + 15.506534051159999*_t11*_t35*_t7 - _t11*_t39 - _t12*_t38 - _t13*_t38 - _t14*_t38 - _t15*_t38 - _t21*_t40 - _t22*_t40 + 12.2462410087*_t38*_t6 + 3.1013068102319998*_t38*_t8 - 0.64000000000000001*_t38 - _t40*_t41, _hc4[1]*_t42 + _t16*_t43);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t54 = _hc4[3]*_t24;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t60 = my_piecewise3(_t3, -_t12*_t55 - _t13*_t55 - _t14*_t55 - _t15*_t55 - _t21*_t56 - _t22*_t56 - _t4*_t57 + 36.738723026100004*_t5*_t56 + 12.2462410087*_t55*_t6 + 3.1013068102319998*_t55*_t8 - 0.64000000000000001*_t55 + 15.506534051159999*_t56*_t7 - 0.87039999999999995*_t56, _hc4[1]*_t58 + _hc4[2]*_t59);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t66 = _hc4[3]*_t59;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t73 = my_piecewise3(_t3, -_t12*_t71 - _t13*_t71 - _t14*_t71 - _t15*_t71 + 12.2462410087*_t6*_t71 + 3.1013068102319998*_t71*_t8 - 0.64000000000000001*_t71, _hc4[1]*_t72);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t77 = my_piecewise3(_t3, 36.738723026100004*_t11*_t5*_t71 + 15.506534051159999*_t11*_t7*_t71 - _t12*_t74 - _t13*_t74 - _t14*_t74 - _t15*_t74 - _t21*_t75 - _t22*_t75 - _t41*_t75 + 12.2462410087*_t6*_t74 - _t62*_t71 + 3.1013068102319998*_t74*_t8 - 0.64000000000000001*_t74, _hc4[1]*_t76 + _t34*_t72);
  const double _t84 = _hc4[2]*_t72;
  const double _t89 = my_piecewise3(_t3, -_t12*_t86 - _t13*_t86 - _t14*_t86 - _t15*_t86 - _t21*_t87 - _t22*_t87 + 36.738723026100004*_t35*_t5*_t71 + 15.506534051159999*_t35*_t7*_t71 - _t39*_t71 - _t41*_t87 + 12.2462410087*_t6*_t86 + 3.1013068102319998*_t8*_t86 - 0.64000000000000001*_t86, _hc4[1]*_t88 + _t43*_t72);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t96 = _hc4[3]*_t16*_t36;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t111 = my_piecewise3(_t3, -_t106*_t12 - _t106*_t13 - _t106*_t14 - _t106*_t15 + 12.2462410087*_t106*_t6 + 3.1013068102319998*_t106*_t8 - 0.64000000000000001*_t106 - _t107*_t21 - _t107*_t22 + 36.738723026100004*_t107*_t5 + 15.506534051159999*_t107*_t7 - 0.87039999999999995*_t107 - _t108*_t4, _hc4[1]*_t109 + _hc4[2]*_t110);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t116 = _hc4[3]*_t110;
  const double _t121 = 0.2e1*_t73;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = my_piecewise3(_t3, -_t12*_t126 - _t126*_t13 - _t126*_t14 - _t126*_t15 + 12.2462410087*_t126*_t6 + 3.1013068102319998*_t126*_t8 - 0.64000000000000001*_t126, _hc4[1]*_t127);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t132 = my_piecewise3(_t3, 36.738723026100004*_t11*_t126*_t5 + 15.506534051159999*_t11*_t126*_t7 - _t12*_t129 - _t126*_t62 - _t129*_t13 - _t129*_t14 - _t129*_t15 + 12.2462410087*_t129*_t6 + 3.1013068102319998*_t129*_t8 - 0.64000000000000001*_t129 - _t130*_t21 - _t130*_t22 - _t130*_t41, _hc4[1]*_t131 + _t127*_t34);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t139 = _hc4[2]*_t127;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t144 = my_piecewise3(_t3, -_t12*_t141 + 36.738723026100004*_t126*_t35*_t5 + 15.506534051159999*_t126*_t35*_t7 - _t126*_t39 - _t13*_t141 - _t14*_t141 - _t141*_t15 + 12.2462410087*_t141*_t6 + 3.1013068102319998*_t141*_t8 - 0.64000000000000001*_t141 - _t142*_t21 - _t142*_t22 - _t142*_t41, _hc4[1]*_t143 + _t127*_t43);
  const double _t160 = my_piecewise3(_t3, -_t12*_t157 + 36.738723026100004*_t126*_t5*_t71 + 15.506534051159999*_t126*_t7*_t71 - _t126*_t80 - _t13*_t157 - _t14*_t157 - _t15*_t157 + 12.2462410087*_t157*_t6 + 3.1013068102319998*_t157*_t8 - 0.64000000000000001*_t157 - _t158*_t21 - _t158*_t22 - _t158*_t41, _hc4[1]*_t159 + _t127*_t84);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t167 = _hc4[3]*_t127*_t72;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t186 = my_piecewise3(_t3, -_t12*_t181 - _t13*_t181 - _t14*_t181 - _t15*_t181 + 12.2462410087*_t181*_t6 + 3.1013068102319998*_t181*_t8 - 0.64000000000000001*_t181 - _t182*_t21 - _t182*_t22 + 36.738723026100004*_t182*_t5 + 15.506534051159999*_t182*_t7 - 0.87039999999999995*_t182 - _t183*_t4, _hc4[1]*_t184 + _hc4[2]*_t185);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t191 = _hc4[3]*_t185;
  const double _t196 = 0.2e1*_t128;
#endif

  const double f = _hc0[0] + _t10*_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t17*_t2;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = _t2*_t25;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts13 = _t2*my_piecewise3(_t3, 110.21616907830001*_t11*_t18*_t5 + 46.519602153479994*_t11*_t18*_t7 - _t12*_t26 - _t13*_t26 - _t14*_t26 - _t15*_t26 + 12.2462410087*_t26*_t6 + 3.1013068102319998*_t26*_t8 - 0.64000000000000001*_t26 - _t27*_t29 - _t27*_t30 + 73.477446052200008*_t27*_t4 + 62.026136204639997*_t27*_t6 - 9.2141136272939992*_t27 - _t28*_t31 - _t28*_t32 - _t28*_t33 - 2.6111999999999997*_t28, _hc4[1]*my_piecewise3(_t1, _hc3[3], 0) + _hc4[3]*(_t16 * _t16 * _t16) + 0.3e1*_t23*_t34);
  out[3] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t2*_t37;
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = _t2*_t44;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t38*_t5 + 31.013068102319998*_t11*_t38*_t7 - _t11*_t46 - _t12*_t45 - _t13*_t45 - _t14*_t45 - _t15*_t45 + 36.738723026100004*_t18*_t35*_t5 + 15.506534051159999*_t18*_t35*_t7 - _t18*_t39 + 73.477446052200008*_t19*_t35*_t4 + 62.026136204639997*_t19*_t35*_t6 - _t20*_t35 - _t21*_t49 - _t22*_t49 - _t29*_t52 - _t30*_t52 - _t41*_t49 + 12.2462410087*_t45*_t6 + 3.1013068102319998*_t45*_t8 - 0.64000000000000001*_t45 - _t47*_t48 - _t47*_t50 - _t47*_t51, _hc4[1]*my_piecewise3(_t1, _hc3[6], 0) + _t23*_t43 + _t34*_t53 + _t36*_t54);
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = _t2*_t60;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t4*_t56 + 36.738723026100004*_t11*_t5*_t55 + 15.506534051159999*_t11*_t55*_t7 + 62.026136204639997*_t11*_t56*_t6 - _t11*_t57 - _t12*_t61 - _t13*_t61 - _t14*_t61 - _t15*_t61 - _t21*_t63 - _t22*_t63 - _t29*_t65 - _t30*_t65 + 73.477446052200008*_t35*_t38*_t5 + 31.013068102319998*_t35*_t38*_t7 - _t35*_t46 - _t41*_t63 - _t48*_t64 - _t50*_t64 - _t51*_t64 - _t55*_t62 + 12.2462410087*_t6*_t61 + 3.1013068102319998*_t61*_t8 - 0.64000000000000001*_t61, _hc4[1]*my_piecewise3(_t1, _hc3[8], 0) + _t16*_t66 + _t34*_t58 + _t43*_t53);
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = _t2*my_piecewise3(_t3, -_t12*_t67 - _t13*_t67 - _t14*_t67 - _t15*_t67 - _t29*_t68 - _t30*_t68 - _t31*_t69 - _t32*_t69 - _t33*_t69 + 110.21616907830001*_t35*_t5*_t55 + 46.519602153479994*_t35*_t55*_t7 + 73.477446052200008*_t4*_t68 + 12.2462410087*_t6*_t67 + 62.026136204639997*_t6*_t68 + 3.1013068102319998*_t67*_t8 - 0.64000000000000001*_t67 - 9.2141136272939992*_t68 - 2.6111999999999997*_t69, _hc4[1]*my_piecewise3(_t1, _hc3[9], 0) + _hc4[3]*(_t36 * _t36 * _t36) + 0.3e1*_t43*_t58);
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = -_hc0[1]*_t10 + _hc0[1];
  out[10] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts1 = -_hc0[1]*_t17;
  out[11] = d2f_dxs1_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts12 = -_hc0[1]*_t25;
  out[12] = d3f_dxs1_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs1_dts0 = -_hc0[1]*_t37;
  out[13] = d2f_dxs1_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs1_dts0_dts1 = -_hc0[1]*_t44;
  out[14] = d3f_dxs1_dts0_dts1;
  const double d3f_dxs1_dts02 = -_hc0[1]*_t60;
  out[15] = d3f_dxs1_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs12 = -_hc0[2]*_t10 + _hc0[2];
  out[16] = d2f_dxs12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs12_dts1 = -_hc0[2]*_t17;
  out[17] = d3f_dxs12_dts1;
  const double d3f_dxs12_dts0 = -_hc0[2]*_t37;
  out[18] = d3f_dxs12_dts0;
  const double d3f_dxs13 = -_hc0[3]*_t10 + _hc0[3];
  out[19] = d3f_dxs13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = -_hc0[4]*_t10 + _hc0[4];
  out[20] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts1 = -_hc0[4]*_t17;
  out[21] = d2f_dxs0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts12 = -_hc0[4]*_t25;
  out[22] = d3f_dxs0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dts0 = -_hc0[4]*_t37;
  out[23] = d2f_dxs0_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dts0_dts1 = -_hc0[4]*_t44;
  out[24] = d3f_dxs0_dts0_dts1;
  const double d3f_dxs0_dts02 = -_hc0[4]*_t60;
  out[25] = d3f_dxs0_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs0_dxs1 = -_hc0[5]*_t10 + _hc0[5];
  out[26] = d2f_dxs0_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs0_dxs1_dts1 = -_hc0[5]*_t17;
  out[27] = d3f_dxs0_dxs1_dts1;
  const double d3f_dxs0_dxs1_dts0 = -_hc0[5]*_t37;
  out[28] = d3f_dxs0_dxs1_dts0;
  const double d3f_dxs0_dxs12 = -_hc0[6]*_t10 + _hc0[6];
  out[29] = d3f_dxs0_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxs02 = -_hc0[7]*_t10 + _hc0[7];
  out[30] = d2f_dxs02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxs02_dts1 = -_hc0[7]*_t17;
  out[31] = d3f_dxs02_dts1;
  const double d3f_dxs02_dts0 = -_hc0[7]*_t37;
  out[32] = d3f_dxs02_dts0;
  const double d3f_dxs02_dxs1 = -_hc0[8]*_t10 + _hc0[8];
  out[33] = d3f_dxs02_dxs1;
  const double d3f_dxs03 = -_hc0[9]*_t10 + _hc0[9];
  out[34] = d3f_dxs03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[10] + _t10*_t70 + _t2*_t73;
  out[35] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t17*_t70 + _t2*_t77;
  out[36] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t5*_t74 + 31.013068102319998*_t11*_t7*_t74 - _t11*_t79 - _t12*_t78 - _t13*_t78 - _t14*_t78 - _t15*_t78 + 36.738723026100004*_t18*_t5*_t71 + 15.506534051159999*_t18*_t7*_t71 - _t18*_t80 + 73.477446052200008*_t19*_t4*_t71 + 62.026136204639997*_t19*_t6*_t71 - _t20*_t71 - _t21*_t82 - _t22*_t82 - _t29*_t83 - _t30*_t83 - _t41*_t82 - _t48*_t81 - _t50*_t81 - _t51*_t81 + 12.2462410087*_t6*_t78 + 3.1013068102319998*_t78*_t8 - 0.64000000000000001*_t78, _hc4[1]*my_piecewise3(_t1, _hc3[12], 0) + _t23*_t84 + _t34*_t85 + _t54*_t72) + _t25*_t70;
  out[37] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t2*_t89 + _t37*_t70;
  out[38] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t35*_t4*_t71 + 62.026136204639997*_t11*_t35*_t6*_t71 + 36.738723026100004*_t11*_t5*_t86 + 15.506534051159999*_t11*_t7*_t86 - _t12*_t90 - _t13*_t90 - _t14*_t90 - _t15*_t90 - _t21*_t91 - _t21*_t92 - _t21*_t93 - _t22*_t91 - _t22*_t92 - _t22*_t93 - _t29*_t95 - _t30*_t95 + 36.738723026100004*_t35*_t5*_t74 + 15.506534051159999*_t35*_t7*_t74 + 36.738723026100004*_t38*_t5*_t71 + 15.506534051159999*_t38*_t7*_t71 - _t38*_t80 - _t39*_t74 - _t41*_t91 - _t41*_t92 - _t41*_t93 + 12.2462410087*_t6*_t90 - _t62*_t86 - _t71*_t94 + 3.1013068102319998*_t8*_t90 - 0.64000000000000001*_t90, _hc4[1]*my_piecewise3(_t1, _hc3[14], 0) + _t34*_t88 + _t42*_t84 + _t43*_t76 + _t72*_t96) + _t44*_t70;
  out[39] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = _t2*my_piecewise3(_t3, -_t100*_t48 - _t100*_t50 - _t100*_t51 - _t101*_t29 - _t101*_t30 - _t12*_t97 - _t13*_t97 - _t14*_t97 - _t15*_t97 - _t21*_t99 - _t22*_t99 + 73.477446052200008*_t35*_t5*_t86 + 31.013068102319998*_t35*_t7*_t86 - _t35*_t98 + 73.477446052200008*_t4*_t56*_t71 - _t41*_t99 + 36.738723026100004*_t5*_t55*_t71 + 15.506534051159999*_t55*_t7*_t71 - _t55*_t80 + 62.026136204639997*_t56*_t6*_t71 - _t57*_t71 + 12.2462410087*_t6*_t97 + 3.1013068102319998*_t8*_t97 - 0.64000000000000001*_t97, _hc4[1]*my_piecewise3(_t1, _hc3[15], 0) + _t102*_t43 + _t58*_t84 + _t66*_t72) + _t60*_t70;
  out[40] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs1 = -_hc0[1]*_t73 - _hc0[11]*_t10 + _hc0[11];
  out[41] = d2f_dxt_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs1_dts1 = -_hc0[1]*_t77 - _hc0[11]*_t17;
  out[42] = d3f_dxt_dxs1_dts1;
  const double d3f_dxt_dxs1_dts0 = -_hc0[1]*_t89 - _hc0[11]*_t37;
  out[43] = d3f_dxt_dxs1_dts0;
  const double d3f_dxt_dxs12 = -_hc0[12]*_t10 + _hc0[12] - _hc0[2]*_t73;
  out[44] = d3f_dxt_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dxs0 = -_hc0[13]*_t10 + _hc0[13] - _hc0[4]*_t73;
  out[45] = d2f_dxt_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dxs0_dts1 = -_hc0[13]*_t17 - _hc0[4]*_t77;
  out[46] = d3f_dxt_dxs0_dts1;
  const double d3f_dxt_dxs0_dts0 = -_hc0[13]*_t37 - _hc0[4]*_t89;
  out[47] = d3f_dxt_dxs0_dts0;
  const double d3f_dxt_dxs0_dxs1 = -_hc0[14]*_t10 + _hc0[14] - _hc0[5]*_t73;
  out[48] = d3f_dxt_dxs0_dxs1;
  const double d3f_dxt_dxs02 = -_hc0[15]*_t10 + _hc0[15] - _hc0[7]*_t73;
  out[49] = d3f_dxt_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[16] + _t10*_t104 + _t105*_t73 + _t111*_t2;
  out[50] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _t104*_t17 + _t105*_t77 + _t2*my_piecewise3(_t3, 36.738723026100004*_t106*_t11*_t5 + 15.506534051159999*_t106*_t11*_t7 - _t106*_t62 + 73.477446052200008*_t107*_t11*_t4 + 62.026136204639997*_t107*_t11*_t6 - _t108*_t11 - _t112*_t12 - _t112*_t13 - _t112*_t14 - _t112*_t15 + 12.2462410087*_t112*_t6 + 3.1013068102319998*_t112*_t8 - 0.64000000000000001*_t112 - _t113*_t21 - _t113*_t22 - _t113*_t41 - _t114*_t48 - _t114*_t50 - _t114*_t51 - _t115*_t29 - _t115*_t30 + 73.477446052200008*_t5*_t71*_t74 + 31.013068102319998*_t7*_t71*_t74 - _t71*_t79, _hc4[1]*my_piecewise3(_t1, _hc3[17], 0) + _t109*_t34 + _t116*_t16 + _t84*_t85);
  out[51] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t104*_t37 + _t105*_t89 + _t2*my_piecewise3(_t3, 36.738723026100004*_t106*_t35*_t5 + 15.506534051159999*_t106*_t35*_t7 - _t106*_t39 + 73.477446052200008*_t107*_t35*_t4 + 62.026136204639997*_t107*_t35*_t6 - _t108*_t35 - _t117*_t12 - _t117*_t13 - _t117*_t14 - _t117*_t15 + 12.2462410087*_t117*_t6 + 3.1013068102319998*_t117*_t8 - 0.64000000000000001*_t117 - _t118*_t48 - _t118*_t50 - _t118*_t51 - _t119*_t21 - _t119*_t22 - _t119*_t41 - _t120*_t29 - _t120*_t30 + 73.477446052200008*_t5*_t71*_t86 + 31.013068102319998*_t7*_t71*_t86 - _t71*_t98, _hc4[1]*my_piecewise3(_t1, _hc3[18], 0) + _t102*_t84 + _t109*_t43 + _t116*_t36);
  out[52] = d3f_dxt2_dts0;
  const double d3f_dxt2_dxs1 = -_hc0[1]*_t111 - _hc0[11]*_t121 - _hc0[17]*_t10 + _hc0[17];
  out[53] = d3f_dxt2_dxs1;
  const double d3f_dxt2_dxs0 = -_hc0[13]*_t121 - _hc0[18]*_t10 + _hc0[18] - _hc0[4]*_t111;
  out[54] = d3f_dxt2_dxs0;
  const double d3f_dxt3 = _hc0[19] + _t10*(-_hc0[19] + ((_hc1[1]) * (_hc1[1]) * (_hc1[1]))*_hc2[3]) + 0.3e1*_t104*_t73 + 0.3e1*_t111*_t70 + _t2*my_piecewise3(_t3, 110.21616907830001*_t106*_t5*_t71 + 46.519602153479994*_t106*_t7*_t71 - _t12*_t122 - _t122*_t13 - _t122*_t14 - _t122*_t15 + 12.2462410087*_t122*_t6 + 3.1013068102319998*_t122*_t8 - 0.64000000000000001*_t122 - _t123*_t29 - _t123*_t30 + 73.477446052200008*_t123*_t4 + 62.026136204639997*_t123*_t6 - 9.2141136272939992*_t123 - _t124*_t31 - _t124*_t32 - _t124*_t33 - 2.6111999999999997*_t124, _hc4[1]*my_piecewise3(_t1, _hc3[19], 0) + _hc4[3]*(_t72 * _t72 * _t72) + 0.3e1*_t109*_t84);
  out[55] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[20] + _t10*_t125 + _t128*_t2;
  out[56] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts1 = _t125*_t17 + _t132*_t2;
  out[57] = d2f_dz_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts12 = _t125*_t25 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t129*_t5 + 31.013068102319998*_t11*_t129*_t7 - _t11*_t134 - _t12*_t133 + 36.738723026100004*_t126*_t18*_t5 + 15.506534051159999*_t126*_t18*_t7 + 73.477446052200008*_t126*_t19*_t4 + 62.026136204639997*_t126*_t19*_t6 - _t126*_t20 - _t13*_t133 - _t133*_t14 - _t133*_t15 + 12.2462410087*_t133*_t6 + 3.1013068102319998*_t133*_t8 - 0.64000000000000001*_t133 - _t135*_t18 - _t136*_t48 - _t136*_t50 - _t136*_t51 - _t137*_t21 - _t137*_t22 - _t137*_t41 - _t138*_t29 - _t138*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[22], 0) + _t127*_t54 + _t139*_t23 + _t140*_t34);
  out[58] = d3f_dz_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dts0 = _t125*_t37 + _t144*_t2;
  out[59] = d2f_dz_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dts0_dts1 = _t125*_t44 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t126*_t35*_t4 + 62.026136204639997*_t11*_t126*_t35*_t6 + 36.738723026100004*_t11*_t141*_t5 + 15.506534051159999*_t11*_t141*_t7 - _t12*_t145 + 36.738723026100004*_t126*_t38*_t5 + 15.506534051159999*_t126*_t38*_t7 - _t126*_t94 + 36.738723026100004*_t129*_t35*_t5 + 15.506534051159999*_t129*_t35*_t7 - _t129*_t39 - _t13*_t145 - _t135*_t38 - _t14*_t145 - _t141*_t62 - _t145*_t15 + 12.2462410087*_t145*_t6 + 3.1013068102319998*_t145*_t8 - 0.64000000000000001*_t145 - _t146*_t21 - _t146*_t22 - _t146*_t41 - _t147*_t21 - _t147*_t22 - _t147*_t41 - _t148*_t21 - _t148*_t22 - _t148*_t41 - _t149*_t29 - _t149*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[24], 0) + _t127*_t96 + _t131*_t43 + _t139*_t42 + _t143*_t34);
  out[60] = d3f_dz_dts0_dts1;
  const double d3f_dz_dts02 = _t125*_t60 + _t2*my_piecewise3(_t3, -_t12*_t150 + 73.477446052200008*_t126*_t4*_t56 + 36.738723026100004*_t126*_t5*_t55 + 15.506534051159999*_t126*_t55*_t7 + 62.026136204639997*_t126*_t56*_t6 - _t126*_t57 - _t13*_t150 - _t135*_t55 - _t14*_t150 + 73.477446052200008*_t141*_t35*_t5 + 31.013068102319998*_t141*_t35*_t7 - _t15*_t150 + 12.2462410087*_t150*_t6 + 3.1013068102319998*_t150*_t8 - 0.64000000000000001*_t150 - _t151*_t35 - _t152*_t21 - _t152*_t22 - _t152*_t41 - _t153*_t48 - _t153*_t50 - _t153*_t51 - _t154*_t29 - _t154*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[25], 0) + _t127*_t66 + _t139*_t58 + _t155*_t43);
  out[61] = d3f_dz_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs1 = -_hc0[1]*_t128 - _hc0[21]*_t10 + _hc0[21];
  out[62] = d2f_dz_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs1_dts1 = -_hc0[1]*_t132 - _hc0[21]*_t17;
  out[63] = d3f_dz_dxs1_dts1;
  const double d3f_dz_dxs1_dts0 = -_hc0[1]*_t144 - _hc0[21]*_t37;
  out[64] = d3f_dz_dxs1_dts0;
  const double d3f_dz_dxs12 = -_hc0[2]*_t128 - _hc0[22]*_t10 + _hc0[22];
  out[65] = d3f_dz_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxs0 = -_hc0[23]*_t10 + _hc0[23] - _hc0[4]*_t128;
  out[66] = d2f_dz_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxs0_dts1 = -_hc0[23]*_t17 - _hc0[4]*_t132;
  out[67] = d3f_dz_dxs0_dts1;
  const double d3f_dz_dxs0_dts0 = -_hc0[23]*_t37 - _hc0[4]*_t144;
  out[68] = d3f_dz_dxs0_dts0;
  const double d3f_dz_dxs0_dxs1 = -_hc0[24]*_t10 + _hc0[24] - _hc0[5]*_t128;
  out[69] = d3f_dz_dxs0_dxs1;
  const double d3f_dz_dxs02 = -_hc0[25]*_t10 + _hc0[25] - _hc0[7]*_t128;
  out[70] = d3f_dz_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz_dxt = _hc0[26] + _t10*_t156 + _t125*_t73 + _t128*_t70 + _t160*_t2;
  out[71] = d2f_dz_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz_dxt_dts1 = _t125*_t77 + _t132*_t70 + _t156*_t17 + _t2*my_piecewise3(_t3, 73.477446052200008*_t11*_t126*_t4*_t71 + 62.026136204639997*_t11*_t126*_t6*_t71 + 36.738723026100004*_t11*_t157*_t5 + 15.506534051159999*_t11*_t157*_t7 - _t12*_t161 + 36.738723026100004*_t126*_t5*_t74 + 15.506534051159999*_t126*_t7*_t74 + 36.738723026100004*_t129*_t5*_t71 + 15.506534051159999*_t129*_t7*_t71 - _t129*_t80 - _t13*_t161 - _t135*_t74 - _t14*_t161 - _t15*_t161 - _t157*_t62 + 12.2462410087*_t161*_t6 + 3.1013068102319998*_t161*_t8 - 0.64000000000000001*_t161 - _t162*_t21 - _t162*_t22 - _t162*_t41 - _t163*_t21 - _t163*_t22 - _t163*_t41 - _t164*_t21 - _t164*_t22 - _t164*_t41 - _t165*_t75 - _t166*_t29 - _t166*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[27], 0) + _t131*_t84 + _t139*_t76 + _t159*_t34 + _t16*_t167);
  out[72] = d3f_dz_dxt_dts1;
  const double d3f_dz_dxt_dts0 = _t125*_t89 + _t144*_t70 + _t156*_t37 + _t2*my_piecewise3(_t3, -_t12*_t168 + 73.477446052200008*_t126*_t35*_t4*_t71 + 62.026136204639997*_t126*_t35*_t6*_t71 + 36.738723026100004*_t126*_t5*_t86 + 15.506534051159999*_t126*_t7*_t86 - _t13*_t168 - _t135*_t86 - _t14*_t168 + 36.738723026100004*_t141*_t5*_t71 + 15.506534051159999*_t141*_t7*_t71 - _t141*_t80 - _t15*_t168 + 36.738723026100004*_t157*_t35*_t5 + 15.506534051159999*_t157*_t35*_t7 - _t157*_t39 - _t165*_t87 + 12.2462410087*_t168*_t6 + 3.1013068102319998*_t168*_t8 - 0.64000000000000001*_t168 - _t169*_t21 - _t169*_t22 - _t169*_t41 - _t170*_t21 - _t170*_t22 - _t170*_t41 - _t171*_t21 - _t171*_t22 - _t171*_t41 - _t172*_t29 - _t172*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[28], 0) + _t139*_t88 + _t143*_t84 + _t159*_t43 + _t167*_t36);
  out[73] = d3f_dz_dxt_dts0;
  const double d3f_dz_dxt_dxs1 = -_hc0[1]*_t160 - _hc0[11]*_t128 - _hc0[21]*_t73 - _hc0[27]*_t10 + _hc0[27];
  out[74] = d3f_dz_dxt_dxs1;
  const double d3f_dz_dxt_dxs0 = -_hc0[13]*_t128 - _hc0[23]*_t73 - _hc0[28]*_t10 + _hc0[28] - _hc0[4]*_t160;
  out[75] = d3f_dz_dxt_dxs0;
  const double d3f_dz_dxt2 = _hc0[29] + _t10*(-_hc0[29] + _hc2[6]*_t103) + _t104*_t128 + _t105*_t160 + _t111*_t125 + _t121*_t156 + _t2*my_piecewise3(_t3, 36.738723026100004*_t106*_t126*_t5 + 15.506534051159999*_t106*_t126*_t7 - _t106*_t135 + 73.477446052200008*_t107*_t126*_t4 + 62.026136204639997*_t107*_t126*_t6 - _t108*_t126 - _t12*_t173 - _t13*_t173 - _t14*_t173 - _t15*_t173 + 73.477446052200008*_t157*_t5*_t71 + 31.013068102319998*_t157*_t7*_t71 + 12.2462410087*_t173*_t6 + 3.1013068102319998*_t173*_t8 - 0.64000000000000001*_t173 - _t174*_t71 - _t175*_t48 - _t175*_t50 - _t175*_t51 - _t176*_t21 - _t176*_t22 - _t176*_t41 - _t177*_t29 - _t177*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[29], 0) + _t109*_t139 + _t116*_t127 + _t178*_t84);
  out[76] = d3f_dz_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = _hc0[30] + _t10*_t179 + _t128*_t180 + _t186*_t2;
  out[77] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz2_dts1 = _t132*_t180 + _t17*_t179 + _t2*my_piecewise3(_t3, 36.738723026100004*_t11*_t181*_t5 + 15.506534051159999*_t11*_t181*_t7 + 73.477446052200008*_t11*_t182*_t4 + 62.026136204639997*_t11*_t182*_t6 - _t11*_t183 - _t12*_t187 + 73.477446052200008*_t126*_t129*_t5 + 31.013068102319998*_t126*_t129*_t7 - _t126*_t134 - _t13*_t187 - _t14*_t187 - _t15*_t187 - _t181*_t62 + 12.2462410087*_t187*_t6 + 3.1013068102319998*_t187*_t8 - 0.64000000000000001*_t187 - _t188*_t21 - _t188*_t22 - _t188*_t41 - _t189*_t48 - _t189*_t50 - _t189*_t51 - _t190*_t29 - _t190*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[31], 0) + _t139*_t140 + _t16*_t191 + _t184*_t34);
  out[78] = d3f_dz2_dts1;
  const double d3f_dz2_dts0 = _t144*_t180 + _t179*_t37 + _t2*my_piecewise3(_t3, -_t12*_t192 + 73.477446052200008*_t126*_t141*_t5 + 31.013068102319998*_t126*_t141*_t7 - _t126*_t151 - _t13*_t192 - _t14*_t192 - _t15*_t192 + 36.738723026100004*_t181*_t35*_t5 + 15.506534051159999*_t181*_t35*_t7 - _t181*_t39 + 73.477446052200008*_t182*_t35*_t4 + 62.026136204639997*_t182*_t35*_t6 - _t183*_t35 + 12.2462410087*_t192*_t6 + 3.1013068102319998*_t192*_t8 - 0.64000000000000001*_t192 - _t193*_t48 - _t193*_t50 - _t193*_t51 - _t194*_t21 - _t194*_t22 - _t194*_t41 - _t195*_t29 - _t195*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[32], 0) + _t139*_t155 + _t184*_t43 + _t191*_t36);
  out[79] = d3f_dz2_dts0;
  const double d3f_dz2_dxs1 = -_hc0[1]*_t186 - _hc0[21]*_t196 - _hc0[31]*_t10 + _hc0[31];
  out[80] = d3f_dz2_dxs1;
  const double d3f_dz2_dxs0 = -_hc0[23]*_t196 - _hc0[32]*_t10 + _hc0[32] - _hc0[4]*_t186;
  out[81] = d3f_dz2_dxs0;
  const double d3f_dz2_dxt = _hc0[33] + _t10*(-_hc0[33] + _hc1[1]*_hc2[8]) + _t156*_t196 + _t160*_t180 + _t179*_t73 + _t186*_t70 + _t2*my_piecewise3(_t3, -_t12*_t197 + 73.477446052200008*_t126*_t157*_t5 + 31.013068102319998*_t126*_t157*_t7 - _t126*_t174 - _t13*_t197 - _t14*_t197 - _t15*_t197 + 36.738723026100004*_t181*_t5*_t71 + 15.506534051159999*_t181*_t7*_t71 - _t181*_t80 + 73.477446052200008*_t182*_t4*_t71 + 62.026136204639997*_t182*_t6*_t71 - _t183*_t71 + 12.2462410087*_t197*_t6 + 3.1013068102319998*_t197*_t8 - 0.64000000000000001*_t197 - _t198*_t21 - _t198*_t22 - _t198*_t41 - _t199*_t48 - _t199*_t50 - _t199*_t51 - _t200*_t29 - _t200*_t30, _hc4[1]*my_piecewise3(_t1, _hc3[33], 0) + _t139*_t178 + _t184*_t84 + _t191*_t72);
  out[82] = d3f_dz2_dxt;
  const double d3f_dz3 = _hc0[34] + _t10*(-_hc0[34] + _hc2[9]) + 0.3e1*_t125*_t186 + 0.3e1*_t128*_t179 + _t2*my_piecewise3(_t3, -_t12*_t201 + 110.21616907830001*_t126*_t181*_t5 + 46.519602153479994*_t126*_t181*_t7 - _t13*_t201 - _t14*_t201 - _t15*_t201 + 12.2462410087*_t201*_t6 + 3.1013068102319998*_t201*_t8 - 0.64000000000000001*_t201 - _t202*_t29 - _t202*_t30 + 73.477446052200008*_t202*_t4 + 62.026136204639997*_t202*_t6 - 9.2141136272939992*_t202 - _t203*_t31 - _t203*_t32 - _t203*_t33 - 2.6111999999999997*_t203, _hc4[1]*my_piecewise3(_t1, _hc3[34], 0) + _hc4[3]*(_t127 * _t127 * _t127) + 0.3e1*_t139*_t184);
  out[83] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[35] + _t10*_t204;
  out[84] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = _t17*_t204;
  out[85] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = _t204*_t25;
  out[86] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = _t204*_t37;
  out[87] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = _t204*_t44;
  out[88] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = _t204*_t60;
  out[89] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs1 = -_hc0[36]*_t10 + _hc0[36];
  out[90] = d2f_drs_dxs1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs1_dts1 = -_hc0[36]*_t17;
  out[91] = d3f_drs_dxs1_dts1;
  const double d3f_drs_dxs1_dts0 = -_hc0[36]*_t37;
  out[92] = d3f_drs_dxs1_dts0;
  const double d3f_drs_dxs12 = -_hc0[37]*_t10 + _hc0[37];
  out[93] = d3f_drs_dxs12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxs0 = -_hc0[38]*_t10 + _hc0[38];
  out[94] = d2f_drs_dxs0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxs0_dts1 = -_hc0[38]*_t17;
  out[95] = d3f_drs_dxs0_dts1;
  const double d3f_drs_dxs0_dts0 = -_hc0[38]*_t37;
  out[96] = d3f_drs_dxs0_dts0;
  const double d3f_drs_dxs0_dxs1 = -_hc0[39]*_t10 + _hc0[39];
  out[97] = d3f_drs_dxs0_dxs1;
  const double d3f_drs_dxs02 = -_hc0[40]*_t10 + _hc0[40];
  out[98] = d3f_drs_dxs02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = _hc0[41] + _t10*_t205 + _t204*_t73;
  out[99] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = _t17*_t205 + _t204*_t77;
  out[100] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = _t204*_t89 + _t205*_t37;
  out[101] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt_dxs1 = -_hc0[36]*_t73 - _hc0[42]*_t10 + _hc0[42];
  out[102] = d3f_drs_dxt_dxs1;
  const double d3f_drs_dxt_dxs0 = -_hc0[38]*_t73 - _hc0[43]*_t10 + _hc0[43];
  out[103] = d3f_drs_dxt_dxs0;
  const double d3f_drs_dxt2 = _hc0[44] + _t10*(-_hc0[44] + _hc2[12]*_t103) + _t111*_t204 + _t121*_t205;
  out[104] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[45] + _t10*_t206 + _t128*_t204;
  out[105] = d2f_drs_dz;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dz_dts1 = _t132*_t204 + _t17*_t206;
  out[106] = d3f_drs_dz_dts1;
  const double d3f_drs_dz_dts0 = _t144*_t204 + _t206*_t37;
  out[107] = d3f_drs_dz_dts0;
  const double d3f_drs_dz_dxs1 = -_hc0[36]*_t128 - _hc0[46]*_t10 + _hc0[46];
  out[108] = d3f_drs_dz_dxs1;
  const double d3f_drs_dz_dxs0 = -_hc0[38]*_t128 - _hc0[47]*_t10 + _hc0[47];
  out[109] = d3f_drs_dz_dxs0;
  const double d3f_drs_dz_dxt = _hc0[48] + _t10*(-_hc0[48] + _hc1[1]*_hc2[14]) + _t128*_t205 + _t160*_t204 + _t206*_t73;
  out[110] = d3f_drs_dz_dxt;
  const double d3f_drs_dz2 = _hc0[49] + _t10*(-_hc0[49] + _hc2[15]) + _t186*_t204 + _t196*_t206;
  out[111] = d3f_drs_dz2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _hc0[50] + _t10*_t207;
  out[112] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = _t17*_t207;
  out[113] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = _t207*_t37;
  out[114] = d3f_drs2_dts0;
  const double d3f_drs2_dxs1 = -_hc0[51]*_t10 + _hc0[51];
  out[115] = d3f_drs2_dxs1;
  const double d3f_drs2_dxs0 = -_hc0[52]*_t10 + _hc0[52];
  out[116] = d3f_drs2_dxs0;
  const double d3f_drs2_dxt = _hc0[53] + _t10*(-_hc0[53] + _hc1[1]*_hc2[17]) + _t207*_t73;
  out[117] = d3f_drs2_dxt;
  const double d3f_drs2_dz = _hc0[54] + _t10*(-_hc0[54] + _hc2[18]) + _t128*_t207;
  out[118] = d3f_drs2_dz;
  const double d3f_drs3 = _hc0[55] + _t10*(-_hc0[55] + _hc2[19]);
  out[119] = d3f_drs3;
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
  const double _t21 = (_t10 * _t10)*_t20;
  const double _t22 = _t19*_t21;
  const double _t23 = _t10*_t2;
  const double _t24 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t25 = -0.30559670843999998*_t8 - 0.47231125997999995*_t9 - 0.12260679726399999*rs - 0.44616398128000001;
  const double _t26 = _t13*_t24*_t25;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t27 = _t23*(-0.15279835421999999*_t15 + 0.23615562998999998*_t16 - 0.12260679726399999);
  const double _t28 = _t19*_t20;
  const double _t29 = _t2*_t21/pow(_t5, 0.5e1);
#endif

  const double f = _t2*_t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t11*_t13*_t2 - 0.01328816518*_t7;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t22 - 0.026576330360000001*_t10*_t14 + _t18*_t2 + _t23*_t26;
  out[2] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs3 = (_t10 * _t10 * _t10)*(-0.026576330360000001*rs - 0.1243628)/((_t12 * _t12 * _t12)*pow(_t5, 0.6e1)) - 0.039864495540000003*_t10*_t26 + _t13*_t19*_t23*_t25*(-0.45839506265999996*_t8 - 0.70846688996999996*_t9 - 0.18391019589599999*rs - 0.66924597192000002) + _t13*_t24*_t27 + _t14*_t2*(-0.17711672249249999/pow(rs, 0.5e1 / 0.2e1) + 0.038199588554999997/_t3) + 0.2e1*_t17*_t2*_t26 - _t17*_t23*_t28 - 0.039864495540000003*_t18 + 0.039864495540000003*_t22 - _t25*_t29 - _t27*_t28 - _t29*(-0.61119341687999995*_t8 - 0.94462251995999991*_t9 - 0.24521359452799998*rs - 0.89232796256000002);
  out[3] = d3f_drs3;
#endif
}

static inline void mgga_alpha_total_reg_z0(const xc_func_type *p, double xt, double ts0, double ts1, double eta, double *out) {

  const double _t1 = (xt * xt);
  const double _t2 = (0.1e1 / 0.8e1)*_t1;
  const double _t3 = _t2*eta;
  const double _t4 = _t3 + (0.3e1 / 0.10e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_CBRTPI);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = M_CBRT2;
  const double _t7 = (0.1e1 / 0.4e1)*_t6;
  const double _t8 = -_t2 + _t7*ts0 + _t7*ts1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4 * _t4));
  const double _t10 = _t8*_t9;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t11 = (0.1e1 / (_t4 * _t4 * _t4));
  const double _t12 = _t11*_t8;
  const double _t13 = (xt * xt * xt * xt);
  const double _t14 = (0.1e1 / 0.32e2)*_t13;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t15 = _t8/(_t4 * _t4 * _t4 * _t4);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = (0.1e1 / 0.4e1)*_t5;
  const double _t17 = _t16*_t6;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t18 = (0.1e1 / 0.32e2)*_t9;
  const double _t19 = _t1*_t6;
  const double _t20 = -_t18*_t19;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t21 = (0.1e1 / 0.128e3)*_t11;
  const double _t22 = _t13*_t21*_t6;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = (0.1e1 / 0.4e1)*_t10;
  const double _t24 = _t23*xt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = (xt * xt * xt);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t26 = pow(xt, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t27 = (0.1e1 / 0.16e2)*_t6;
  const double _t28 = _t27*_t9*xt;
  const double _t29 = -_t28*eta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t30 = _t11*eta;
  const double _t31 = (0.1e1 / 0.64e2)*_t25*_t30*_t6 - _t28;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = (eta * eta);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t33 = _t11*_t32;
  const double _t34 = (0.1e1 / 0.32e2)*_t19*_t33 - _t27*_t9*eta;
  const double _t35 = (0.3e1 / 0.32e2)*_t25;
#endif

  const double f = _t5*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_deta = -_t10*_t2;
  out[1] = df_deta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_deta2 = _t12*_t14;
  out[2] = d2f_deta2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_deta3 = -0.3e1 / 0.256e3*_t15*pow(xt, 0.6e1);
  out[3] = d3f_deta3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _t17;
  out[4] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts1_deta = _t20;
  out[5] = d2f_dts1_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts1_deta2 = _t22;
  out[6] = d3f_dts1_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = 0;
  out[7] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts12_deta = 0;
  out[8] = d3f_dts12_deta;
  const double d3f_dts13 = 0;
  out[9] = d3f_dts13;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _t17;
  out[10] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_deta = _t20;
  out[11] = d2f_dts0_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_deta2 = _t22;
  out[12] = d3f_dts0_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[13] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts1_deta = 0;
  out[14] = d3f_dts0_dts1_deta;
  const double d3f_dts0_dts12 = 0;
  out[15] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[16] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_deta = 0;
  out[17] = d3f_dts02_deta;
  const double d3f_dts02_dts1 = 0;
  out[18] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[19] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -_t16*xt - _t24*eta;
  out[20] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_deta = (0.1e1 / 0.16e2)*_t12*_t25*eta + _t18*_t25 - _t24;
  out[21] = d2f_dxt_deta;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_deta2 = (0.1e1 / 0.8e1)*_t11*_t25*_t8 - 0.3e1 / 0.128e3*_t15*_t26*eta - _t21*_t26;
  out[22] = d3f_dxt_deta2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _t29;
  out[23] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts1_deta = _t31;
  out[24] = d3f_dxt_dts1_deta;
  const double d3f_dxt_dts12 = 0;
  out[25] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _t29;
  out[26] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_deta = _t31;
  out[27] = d3f_dxt_dts0_deta;
  const double d3f_dxt_dts0_dts1 = 0;
  out[28] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[29] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _t12*_t2*_t32 - _t16 - _t23*eta + _t3*_t9;
  out[30] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_deta = (0.5e1 / 0.16e2)*_t1*_t11*_t8*eta + (0.5e1 / 0.32e2)*_t1*_t9 - 0.3e1 / 0.64e2*_t13*_t15*_t32 - _t14*_t30 - _t23;
  out[31] = d3f_dxt2_deta;
  const double d3f_dxt2_dts1 = _t34;
  out[32] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _t34;
  out[33] = d3f_dxt2_dts0;
  const double d3f_dxt3 = (0.3e1 / 0.8e1)*_t11*_t32*_t8*xt - _t15*_t35*(eta * eta * eta) - _t33*_t35 + (0.3e1 / 0.8e1)*_t9*eta*xt;
  out[34] = d3f_dxt3;
#endif
}

static inline void rscan_alpha_z0(const xc_func_type *p, double rs, double xt, double ts0, double ts1, double *out) {
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  double _hc0[35];
  mgga_alpha_total_reg_z0(p, xt, ts0, ts1, params->eta, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = _hc0[4];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = _hc0[10];
  out[4] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = 0;
  out[5] = d2f_dts0_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts0_dts12 = 0;
  out[6] = d3f_dts0_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts02 = 0;
  out[7] = d2f_dts02;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dts02_dts1 = 0;
  out[8] = d3f_dts02_dts1;
  const double d3f_dts03 = 0;
  out[9] = d3f_dts03;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[20];
  out[10] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts1 = _hc0[23];
  out[11] = d2f_dxt_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts12 = 0;
  out[12] = d3f_dxt_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt_dts0 = _hc0[26];
  out[13] = d2f_dxt_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt_dts0_dts1 = 0;
  out[14] = d3f_dxt_dts0_dts1;
  const double d3f_dxt_dts02 = 0;
  out[15] = d3f_dxt_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dxt2 = _hc0[30];
  out[16] = d2f_dxt2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dxt2_dts1 = _hc0[32];
  out[17] = d3f_dxt2_dts1;
  const double d3f_dxt2_dts0 = _hc0[33];
  out[18] = d3f_dxt2_dts0;
  const double d3f_dxt3 = _hc0[34];
  out[19] = d3f_dxt3;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[20] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts1 = 0;
  out[21] = d2f_drs_dts1;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts12 = 0;
  out[22] = d3f_drs_dts12;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dts0 = 0;
  out[23] = d2f_drs_dts0;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dts0_dts1 = 0;
  out[24] = d3f_drs_dts0_dts1;
  const double d3f_drs_dts02 = 0;
  out[25] = d3f_drs_dts02;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dxt = 0;
  out[26] = d2f_drs_dxt;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs_dxt_dts1 = 0;
  out[27] = d3f_drs_dxt_dts1;
  const double d3f_drs_dxt_dts0 = 0;
  out[28] = d3f_drs_dxt_dts0;
  const double d3f_drs_dxt2 = 0;
  out[29] = d3f_drs_dxt2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = 0;
  out[30] = d2f_drs2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_drs2_dts1 = 0;
  out[31] = d3f_drs2_dts1;
  const double d3f_drs2_dts0 = 0;
  out[32] = d3f_drs2_dts0;
  const double d3f_drs2_dxt = 0;
  out[33] = d3f_drs2_dxt;
  const double d3f_drs3 = 0;
  out[34] = d3f_drs3;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (M_PI * M_PI);
  const double _t7 = 0.1e1 - M_LN2;
  const double _t8 = (0.1e1 / (_t7));
  double _hc0[4];
  f_pw_zeta0(p, _t1, _hc0);
  double _hc1[10];
  mbeta(p, _t1, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t2, _hc2);
  double _hc3[10];
  scan_H0(p, _t1, _hc2[0], _hc3);
  double _hc4[5];
  scan_eclda0(p, _t1, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, 0, _t2, _t3, _t3, _hc5);
  const double _t4 = 1.0*_hc5[0] - 2.5;
  const double _t5 = _t4 > 0;
  const double _t9 = xc_expm1(-_hc0[0]*_t6*_t8);
  const double _t10 = _hc0[0] + _t7*xc_log1p(-_t9*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t8*gaa/(_t9*(na * na * POW_1_3(na))))))/_t6;
  const double _t11 = my_piecewise3(_t5, 2.5, _hc5[0]);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t5, _hc5[0], 2.5), _hc6);

  const double zk = _t10 + (_hc3[0] + _hc4[0] - _t10)*my_piecewise3(_t4 <= 0, -0.051848879792000001*pow(_t11, 0.7e1) + 0.51688446837199997*pow(_t11, 0.6e1) - 1.9157102362059999*pow(_t11, 0.5e1) + 3.0615602521750001*(_t11 * _t11 * _t11 * _t11) - 1.5356856045489999*(_t11 * _t11 * _t11) - 0.43519999999999998*(_t11 * _t11) - 0.64000000000000001*_t11 + 0.1e1, _hc6[0]);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = _t1/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/POW_1_3(na);
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = _t9*ta;
  const double _t13 = (M_PI * M_PI);
  const double _t14 = 0.1e1 - M_LN2;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t13*_t15;
  const double _t18 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t19 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t26 = _t14/_t13;
  const double _t38 = (0.4e1 / 0.3e1)*_t18*_t5;
  const double _t39 = (0.5e1 / 0.3e1)*_t8*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t46 = (0.1e1 / 0.6e1)*_t6;
  const double _t47 = _t3*_t46;
  const double _t52 = (0.1e1 / 0.24e2)*M_CBRT2/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t55 = (0.1e1 / (_t5));
  double _hc0[4];
  f_pw_zeta0(p, _t4, _hc0);
  double _hc1[10];
  mbeta(p, _t4, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t7, _hc2);
  double _hc3[10];
  scan_H0(p, _t4, _hc2[0], _hc3);
  double _hc4[5];
  scan_eclda0(p, _t4, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, 0, _t7, _t10, _t10, _hc5);
  const double _t11 = 1.0*_hc5[0] - 2.5;
  const double _t12 = _t11 > 0;
  const double _t17 = xc_expm1(-_hc0[0]*_t16);
  const double _t20 = _hc1[0]*_t18*_t19;
  const double _t21 = gaa/_t17;
  const double _t22 = (M_PI * M_PI * M_CBRTPI)*_t15*_t21;
  const double _t23 = (0.1e1 / 0.12e2)*_t20*_t22;
  const double _t24 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t23));
  const double _t25 = _t17*_t24;
  const double _t27 = _hc0[0] + _t26*xc_log1p(-_t25);
  const double _t28 = _hc3[0] + _hc4[0] - _t27;
  const double _t29 = _t11 <= 0;
  const double _t30 = my_piecewise3(_t12, 2.5, _hc5[0]);
  const double _t31 = (_t30 * _t30);
  const double _t32 = (_t30 * _t30 * _t30);
  const double _t33 = (_t30 * _t30 * _t30 * _t30);
  const double _t34 = pow(_t30, 0.5e1);
  const double _t35 = pow(_t30, 0.6e1);
  const double _t42 = 0.87039999999999995*_t30;
  const double _t43 = 4.6070568136469996*_t31;
  const double _t44 = 9.578551181029999*_t33;
  const double _t45 = 0.36294215854400003*_t35;
  const double _t48 = (0.1e1 / ((0.1e1 - _t25)));
  const double _t49 = _hc0[1]*(_t17 + 0.1e1);
  const double _t50 = (0.1e1 / ((_t23 + 0.1e1)));
  const double _t51 = _t24 + 0.1e1;
  const double _t53 = -_hc0[1]*_t47 + _t26*_t48*(-(M_PI * M_CBRTPI * M_CBRTPI)*_t1*_t15*_t24*_t46*_t49 + (0.1e1 / 0.4e1)*_t17*_t50*_t51*(-0.7e1 / 0.36e2*_hc1[0]*_t19*_t22/(na * na * na * POW_1_3(na)) - (M_PI * M_PI * M_PI * M_PI)*_hc1[0]*_t49*_t52*gaa/((_t14 * _t14)*(_t17 * _t17)) - _hc1[4]*_t16*_t21*_t52));
  const double _t54 = (0.1e1 / 0.48e2)*_t2*_t20*_t48*_t50*_t51;
  const double _t56 = (0.1e1 / 0.2e1)*_hc5[10]*_t55*_t6;
  const double _t57 = my_piecewise3(_t12, 0, _t56);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t12, _hc5[0], 2.5), _hc6);
  double _hc7[35];
  rscan_alpha_z0(p, 0, _t7, 0, 0, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  const double _t36 = my_piecewise3(_t29, -0.051848879792000001*pow(_t30, 0.7e1) - 0.64000000000000001*_t30 - 0.43519999999999998*_t31 - 1.5356856045489999*_t32 + 3.0615602521750001*_t33 - 1.9157102362059999*_t34 + 0.51688446837199997*_t35 + 0.1e1, _hc6[0]);
  const double _t37 = _t27 + _t28*_t36;
  const double _t40 = -_hc5[10]*_t38 - _hc7[1]*_t39 - _hc7[4]*_t39;
  const double _t41 = my_piecewise3(_t12, 0, _t40);
  const double _t58 = _hc7[1]*_t9 + _hc7[4]*_t9;
  const double _t59 = my_piecewise3(_t12, 0, _t58);

  const double zk = _t37;
  const double dF_dna = _t37 + na*(_t28*my_piecewise3(_t29, 12.2462410087*_t32*_t41 + 3.1013068102319998*_t34*_t41 - _t41*_t42 - _t41*_t43 - _t41*_t44 - _t41*_t45 - 0.64000000000000001*_t41, _hc6[1]*my_piecewise3(_t12, _t40, 0)) + _t36*(-_hc3[1]*_hc8[1]*_t38 - _hc3[4]*_t47 - _hc4[1]*_t47 - _t53) + _t53);
  const double dF_dgaa = na*(_t28*my_piecewise3(_t29, 12.2462410087*_t32*_t57 + 3.1013068102319998*_t34*_t57 - _t42*_t57 - _t43*_t57 - _t44*_t57 - _t45*_t57 - 0.64000000000000001*_t57, _hc6[1]*my_piecewise3(_t12, _t56, 0)) + _t36*((0.1e1 / 0.2e1)*_hc3[1]*_hc8[1]*_t55*_t6 - _t54) + _t54);
  const double dF_dta = _t28*na*my_piecewise3(_t29, 12.2462410087*_t32*_t59 + 3.1013068102319998*_t34*_t59 - _t42*_t59 - _t43*_t59 - _t44*_t59 - _t45*_t59 - 0.64000000000000001*_t59, _hc6[1]*my_piecewise3(_t12, _t58, 0));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = 0.1e1 - M_LN2;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = _t14*_t16;
  const double _t19 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t20 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = (M_PI * M_PI * M_CBRTPI)*_t16;
  const double _t31 = (0.1e1 / (_t14));
  const double _t32 = _t15*_t31;
  const double _t45 = (0.4e1 / 0.3e1)*_t19;
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t48 = (0.5e1 / 0.3e1)*_t47;
  const double _t50 = _t48*_t9;
  const double _t61 = (0.1e1 / 0.6e1)*_t7;
  const double _t62 = _t4*_t61;
  const double _t63 = _t45*_t6;
  const double _t68 = (M_PI * M_CBRTPI * M_CBRTPI)*_t1;
  const double _t73 = M_CBRT2;
  const double _t75 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t76 = (0.1e1 / 0.24e2)*_t75;
  const double _t78 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t83 = (0.1e1 / (_t15 * _t15));
  const double _t101 = (0.1e1 / (_t6));
  const double _t104 = (0.1e1 / 0.2e1)*_t7;
  const double _t120 = (0.40e2 / 0.9e1)*_t75*ta;
  const double _t121 = _t50*ta;
  const double _t127 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t128 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t130 = (0.2e1 / 0.9e1)*_t19;
  const double _t131 = (0.1e1 / 0.36e2)*_t127*_t47;
  const double _t136 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = _t136*gaa;
  const double _t138 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t139 = POW_1_3(0.12e2)*gaa/pow(na, 0.5e1);
  const double _t140 = (0.1e1 / 0.72e2)*_t139;
  const double _t143 = _t130*_t4;
  const double _t144 = _t128*_t131;
  const double _t147 = (0.2e1 / 0.3e1)*_t75;
  const double _t148 = (0.2e1 / 0.3e1)*_t19;
  const double _t149 = (0.5e1 / 0.6e1)*_t101*_t9*ta/(na * na * na * na);
  const double _t168 = (0.1e1 / 0.4e1)*_t7/pow(gaa, 0.3e1 / 0.2e1);
  const double _t169 = (0.1e1 / (gaa));
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[5];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, 0, _t8, _t11, _t11, _hc5);
  const double _t12 = 1.0*_hc5[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t18 = xc_expm1(-_hc0[0]*_t17);
  const double _t21 = _hc1[0]*_t20;
  const double _t23 = _t21*_t22;
  const double _t24 = _t19*_t23;
  const double _t25 = (0.1e1 / (_t18));
  const double _t26 = _t25*gaa;
  const double _t27 = (0.1e1 / 0.12e2)*_t26;
  const double _t28 = _t24*_t27;
  const double _t29 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t28));
  const double _t30 = _t18*_t29;
  const double _t33 = _hc0[0] + _t32*xc_log1p(-_t30);
  const double _t34 = _hc3[0] + _hc4[0] - _t33;
  const double _t35 = _t12 <= 0;
  const double _t36 = my_piecewise3(_t13, 2.5, _hc5[0]);
  const double _t37 = (_t36 * _t36);
  const double _t38 = (_t36 * _t36 * _t36);
  const double _t39 = (_t36 * _t36 * _t36 * _t36);
  const double _t40 = pow(_t36, 0.5e1);
  const double _t41 = pow(_t36, 0.6e1);
  const double _t44 = _hc5[10]*_t6;
  const double _t54 = 0.87039999999999995*_t36;
  const double _t55 = 4.6070568136469996*_t37;
  const double _t56 = 9.578551181029999*_t39;
  const double _t57 = 0.36294215854400003*_t41;
  const double _t65 = _t18 + 0.1e1;
  const double _t66 = _t29*_t65;
  const double _t67 = _t16*_t66;
  const double _t69 = _hc0[1]*_t67*_t68;
  const double _t70 = _t28 + 0.1e1;
  const double _t71 = (0.1e1 / (_t70));
  const double _t72 = _t29 + 0.1e1;
  const double _t74 = _hc1[4]*_t17*_t73;
  const double _t77 = _t25*_t74*_t76;
  const double _t79 = (0.7e1 / 0.36e2)*_t25;
  const double _t80 = _t23*_t78*_t79;
  const double _t81 = (0.1e1 / (_t18 * _t18));
  const double _t82 = _hc1[0]*_t65*_t81;
  const double _t84 = _hc0[1]*_t83;
  const double _t85 = (M_PI * M_PI * M_PI * M_PI)*_t73*_t84;
  const double _t86 = _t82*_t85;
  const double _t87 = _t76*_t86;
  const double _t88 = _t77*gaa + _t80*gaa + _t87*gaa;
  const double _t89 = -_t88;
  const double _t90 = (0.1e1 / 0.4e1)*_t18*_t71*_t72*_t89 - _t61*_t69;
  const double _t91 = 0.1e1 - _t30;
  const double _t92 = (0.1e1 / (_t91));
  const double _t93 = _t32*_t92;
  const double _t94 = _t90*_t93;
  const double _t95 = -_hc0[1]*_t62 + _t94;
  const double _t98 = _t71*_t72;
  const double _t99 = (0.1e1 / 0.48e2)*_t19*_t2*_t21*_t98;
  const double _t100 = _t92*_t99;
  const double _t103 = _hc5[10]*_t101;
  const double _t105 = _t103*_t104;
  const double _t106 = my_piecewise3(_t13, 0, _t105);
  const double _t107 = my_piecewise3(_t13, _t105, 0);
  const double _t115 = _hc0[1]*_t7;
  const double _t117 = 9.2141136272939992*_t36;
  const double _t118 = 38.314204724119996*_t38;
  const double _t119 = 2.1776529512640002*_t40;
  const double _t125 = (0.1e1 / (_t91 * _t91));
  const double _t126 = (_t90 * _t90);
  const double _t132 = ((_hc0[1]) * (_hc0[1]));
  const double _t133 = (0.1e1 / (_t70 * _t70));
  const double _t134 = _t18*_t72;
  const double _t135 = (0.1e1 / 0.4e1)*_t134;
  const double _t141 = (0.1e1 / 0.144e3)*_t139*_t82;
  const double _t142 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t132/(_t15 * _t15 * _t15);
  const double _t145 = _t135*_t71;
  const double _t146 = _hc0[1]*_t143 + _hc0[2]*_t144 + _t93*((M_PI * M_CBRTPI)*_hc0[2]*_t131*_t67 + (0.1e1 / 0.12e2)*_t115*_t16*_t65*_t68*_t71*_t72*_t89 + _t130*_t69 - (M_PI * M_PI * M_PI * M_CBRTPI)*_t131*_t132*_t66*_t83 - 0.1e1 / 0.16e2*_t133*_t134*(_t89 * _t89) - _t133*_t135*(_t88 * _t88) + _t145*(_hc0[2]*_t138*_t141*_t83 + _hc1[0]*_t140*_t142*(_t65 * _t65)/(_t18 * _t18 * _t18) + _hc1[4]*_t138*_t140*_t65*_t81*_t84 + _t137*_t74*_t79 + (0.1e1 / 0.4e1)*_t137*_t86 - _t141*_t142 + _t19*_t20*_t22*_t27*(_hc1[4]*_t143 + _hc1[7]*_t144) + (0.35e2 / 0.54e2)*_t23*_t26/(na * na * na * na * POW_1_3(na))));
  const double _t156 = -_t125*_t90*_t99 + _t93*((0.1e1 / 0.96e2)*_hc1[0]*_t25*_t65*_t75*_t85*_t98 - 0.5e1 / 0.192e3*_t133*_t24*_t72*_t89 + _t145*(-_t77 - _t80 - _t87));
  const double _t164 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t133*_t136*_t16;
  const double _t165 = (0.1e1 / 0.768e3)*_t125*_t164*(_t72 * _t72);
  const double _t166 = (0.5e1 / 0.768e3)*_t29 + 0.5e1 / 0.768e3;
  const double _t167 = _t164*_t25*_t92;
  const double _t170 = (_t106 * _t106);
  const double _t171 = -_hc5[10]*_t168 + (0.1e1 / 0.4e1)*_hc5[16]*_t169*_t47;
  const double _t172 = my_piecewise3(_t13, 0, _t171);
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc5[0], 2.5), _hc6);
  double _hc7[35];
  rscan_alpha_z0(p, 0, _t8, 0, 0, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  double _hc9[35];
  rscan_alpha_z0(p, 0, 0, 0, 0, _hc9);
  const double _t42 = my_piecewise3(_t35, -0.051848879792000001*pow(_t36, 0.7e1) - 0.64000000000000001*_t36 - 0.43519999999999998*_t37 - 1.5356856045489999*_t38 + 3.0615602521750001*_t39 - 1.9157102362059999*_t40 + 0.51688446837199997*_t41 + 0.1e1, _hc6[0]);
  const double _t43 = _t33 + _t34*_t42;
  const double _t46 = _hc7[1]*_t9;
  const double _t49 = _t46*_t48;
  const double _t51 = _hc7[4]*_t50;
  const double _t52 = -_t44*_t45 - _t49*ta - _t51*ta;
  const double _t53 = my_piecewise3(_t13, 0, _t52);
  const double _t58 = my_piecewise3(_t13, _t52, 0);
  const double _t59 = my_piecewise3(_t35, 12.2462410087*_t38*_t53 + 3.1013068102319998*_t40*_t53 - _t53*_t54 - _t53*_t55 - _t53*_t56 - _t53*_t57 - 0.64000000000000001*_t53, _hc6[1]*_t58);
  const double _t60 = _t34*_t59;
  const double _t64 = _hc3[1]*_hc8[1];
  const double _t96 = -_hc3[4]*_t4*_t61 - _hc4[1]*_t62 - _t63*_t64 - _t95;
  const double _t97 = _t42*_t96;
  const double _t102 = (0.1e1 / 0.2e1)*_hc3[1]*_hc8[1]*_t101*_t7 - _t100;
  const double _t108 = my_piecewise3(_t35, 12.2462410087*_t106*_t38 + 3.1013068102319998*_t106*_t40 - _t106*_t54 - _t106*_t55 - _t106*_t56 - _t106*_t57 - 0.64000000000000001*_t106, _hc6[1]*_t107);
  const double _t109 = _t100 + _t102*_t42 + _t108*_t34;
  const double _t110 = _hc7[1]*_t10 + _hc7[4]*_t10;
  const double _t111 = my_piecewise3(_t13, 0, _t110);
  const double _t112 = my_piecewise3(_t13, _t110, 0);
  const double _t113 = my_piecewise3(_t35, 12.2462410087*_t111*_t38 + 3.1013068102319998*_t111*_t40 - _t111*_t54 - _t111*_t55 - _t111*_t56 - _t111*_t57 - 0.64000000000000001*_t111, _hc6[1]*_t112);
  const double _t114 = _t113*_t34;
  const double _t116 = (_t53 * _t53);
  const double _t122 = _hc9[5]*_t121;
  const double _t123 = _hc7[4]*_t120*_t9 + _t120*_t46 - _t121*(-_hc7[11]*_t63 - _hc9[2]*_t121 - _t122) - _t121*(-_hc7[13]*_t63 - _hc9[7]*_t121 - _t122) + (0.28e2 / 0.9e1)*_t44*_t78 - _t63*(-_hc5[16]*_t63 - _hc7[11]*_t121 - _hc7[13]*_t121);
  const double _t124 = my_piecewise3(_t13, 0, _t123);
  const double _t129 = _hc8[1]*_t63;
  const double _t150 = -_hc5[16]*_t147 - _hc7[11]*_t149 - _hc7[13]*_t149 - _t103*_t148;
  const double _t151 = my_piecewise3(_t13, 0, _t150);
  const double _t152 = 0.87039999999999995*_t53;
  const double _t153 = _t106*_t53;
  const double _t154 = _hc6[2]*_t58;
  const double _t155 = _hc3[2]*((_hc8[1]) * (_hc8[1]));
  const double _t157 = _t111*_t53;
  const double _t158 = _hc7[11]*_t10 + _hc7[13]*_t10;
  const double _t159 = _hc9[5]*_t10;
  const double _t160 = _hc9[2]*_t10 + _t159;
  const double _t161 = _hc9[7]*_t10 + _t159;
  const double _t162 = -_t121*_t160 - _t121*_t161 - _t158*_t63 - _t49 - _t51;
  const double _t163 = my_piecewise3(_t13, 0, _t162);
  const double _t173 = _t101*_t104*_t158;
  const double _t174 = my_piecewise3(_t13, 0, _t173);
  const double _t175 = _t106*_t111;
  const double _t176 = (_t111 * _t111);
  const double _t177 = _t10*_t160 + _t10*_t161;
  const double _t178 = my_piecewise3(_t13, 0, _t177);

  const double zk = _t43;
  const double dF_dna = _t43 + na*(_t60 + _t95 + _t97);
  const double dF_dgaa = _t109*na;
  const double dF_dta = _t114*na;
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t115*_t4 + 0.2e1*_t60 + 0.2e1*_t94 + 0.2e1*_t97 + na*(-_t125*_t126*_t15*_t31 + _t146 + _t34*my_piecewise3(_t35, -_t116*_t117 - _t116*_t118 - _t116*_t119 + 36.738723026100004*_t116*_t37 + 15.506534051159999*_t116*_t39 - 0.87039999999999995*_t116 + 12.2462410087*_t124*_t38 + 3.1013068102319998*_t124*_t40 - _t124*_t54 - _t124*_t55 - _t124*_t56 - _t124*_t57 - 0.64000000000000001*_t124, _hc6[1]*my_piecewise3(_t13, _t123, 0) + _hc6[2]*(_t58 * _t58)) + _t42*((0.28e2 / 0.9e1)*_hc3[1]*_hc8[1]*_t6*_t78 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t19*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t19*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t127*_t128*_t47 + _t125*_t126*_t15*_t31 - _t129*(-_hc3[2]*_t129 - _hc3[5]*_t62) - _t146 - _t62*(-_hc3[5]*_t129 - _hc3[7]*_t62)) + 0.2e1*_t59*_t96);
  const double d2F_dna_dgaa = _t109 + na*(_t102*_t59 + _t108*_t96 + _t156 + _t34*my_piecewise3(_t35, -_t106*_t152 + 36.738723026100004*_t106*_t37*_t53 + 15.506534051159999*_t106*_t39*_t53 - _t117*_t153 - _t118*_t153 - _t119*_t153 + 12.2462410087*_t151*_t38 + 3.1013068102319998*_t151*_t40 - _t151*_t54 - _t151*_t55 - _t151*_t56 - _t151*_t57 - 0.64000000000000001*_t151, _hc6[1]*my_piecewise3(_t13, _t150, 0) + _t107*_t154) + _t42*(-0.1e1 / 0.12e2*_hc3[5]*_hc8[1]*_t101*_t4*_t47 - _t101*_t148*_t64 - _t147*_t155 - _t156));
  const double d2F_dna_dta = _t114 + na*(_t113*_t96 + _t34*my_piecewise3(_t35, -_t111*_t152 + 36.738723026100004*_t111*_t37*_t53 + 15.506534051159999*_t111*_t39*_t53 - _t117*_t157 - _t118*_t157 - _t119*_t157 + 12.2462410087*_t163*_t38 + 3.1013068102319998*_t163*_t40 - _t163*_t54 - _t163*_t55 - _t163*_t56 - _t163*_t57 - 0.64000000000000001*_t163, _hc6[1]*my_piecewise3(_t13, _t162, 0) + _t112*_t154));
  const double d2F_dgaa2 = na*(0.2e1*_t102*_t108 - _t165 - _t166*_t167 + _t34*my_piecewise3(_t35, -_t117*_t170 - _t118*_t170 - _t119*_t170 + 36.738723026100004*_t170*_t37 + 15.506534051159999*_t170*_t39 - 0.87039999999999995*_t170 + 12.2462410087*_t172*_t38 + 3.1013068102319998*_t172*_t40 - _t172*_t54 - _t172*_t55 - _t172*_t56 - _t172*_t57 - 0.64000000000000001*_t172, _hc6[1]*my_piecewise3(_t13, _t171, 0) + _hc6[2]*(_t107 * _t107)) + _t42*((0.1e1 / 0.4e1)*_t155*_t169*_t47 + _t165 + _t166*_t167 - _t168*_t64));
  const double d2F_dgaa_dta = na*(_t102*_t113 + _t34*my_piecewise3(_t35, 36.738723026100004*_t106*_t111*_t37 + 15.506534051159999*_t106*_t111*_t39 - _t117*_t175 - _t118*_t175 - _t119*_t175 + 12.2462410087*_t174*_t38 + 3.1013068102319998*_t174*_t40 - _t174*_t54 - _t174*_t55 - _t174*_t56 - _t174*_t57 - 0.64000000000000001*_t174 - 0.87039999999999995*_t175, _hc6[1]*my_piecewise3(_t13, _t173, 0) + _hc6[2]*_t107*_t112));
  const double d2F_dta2 = _t34*na*my_piecewise3(_t35, -_t117*_t176 - _t118*_t176 - _t119*_t176 + 36.738723026100004*_t176*_t37 + 15.506534051159999*_t176*_t39 - 0.87039999999999995*_t176 + 12.2462410087*_t178*_t38 + 3.1013068102319998*_t178*_t40 - _t178*_t54 - _t178*_t55 - _t178*_t56 - _t178*_t57 - 0.64000000000000001*_t178, _hc6[1]*my_piecewise3(_t13, _t177, 0) + _hc6[2]*(_t112 * _t112));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/POW_1_3(na);
  const double _t6 = sqrt(gaa);
  const double _t7 = (0.1e1 / (na * POW_1_3(na)));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t10 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t10*ta;
  const double _t14 = (M_PI * M_PI);
  const double _t15 = M_LN2;
  const double _t16 = 0.1e1 - _t15;
  const double _t17 = (0.1e1 / (_t16));
  const double _t18 = _t14*_t17;
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t22 = _t20*_t21;
  const double _t23 = (M_PI * M_PI * M_CBRTPI);
  const double _t33 = (0.1e1 / (_t14));
  const double _t34 = _t16*_t33;
  const double _t47 = (0.4e1 / 0.3e1)*_t20;
  const double _t49 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.5e1 / 0.3e1)*_t49;
  const double _t52 = _t50*_t9;
  const double _t63 = _t4*_t7;
  const double _t64 = (0.1e1 / 0.6e1)*_t63;
  const double _t65 = _t47*_t6;
  const double _t67 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t76 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = M_CBRT2;
  const double _t78 = _t76*_t77;
  const double _t79 = (0.1e1 / 0.24e2)*_t78;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t89 = (0.1e1 / (_t16 * _t16));
  const double _t111 = (0.1e1 / (_t6));
  const double _t114 = (0.1e1 / 0.2e1)*_t7;
  const double _t130 = (0.28e2 / 0.9e1)*_t82;
  const double _t131 = (0.40e2 / 0.9e1)*_t76;
  const double _t133 = _t131*_t9;
  const double _t154 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t155 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t159 = _t154*_t49;
  const double _t160 = (M_PI * M_CBRTPI);
  const double _t164 = (M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t176 = _t1*_t67;
  const double _t177 = _t176*_t7;
  const double _t180 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t184 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t187 = pow(na, -0.5e1);
  const double _t188 = POW_1_3(0.12e2);
  const double _t189 = _t187*_t188;
  const double _t190 = (0.1e1 / 0.72e2)*_t189;
  const double _t191 = (M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t204 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t205 = (0.1e1 / (_t16 * _t16 * _t16));
  const double _t215 = _t20*_t4;
  const double _t216 = (0.2e1 / 0.9e1)*_t215;
  const double _t217 = _t154*_t155;
  const double _t218 = _t217*_t49;
  const double _t219 = (0.1e1 / 0.36e2)*_t218;
  const double _t231 = (0.2e1 / 0.3e1)*_t76;
  const double _t232 = (0.2e1 / 0.3e1)*_t20;
  const double _t233 = _t9*ta;
  const double _t234 = (0.1e1 / (na * na * na * na));
  const double _t235 = (0.5e1 / 0.6e1)*_t111*_t234;
  const double _t236 = _t233*_t235;
  const double _t247 = _t111*_t232;
  const double _t248 = (0.1e1 / 0.12e2)*_t49;
  const double _t270 = _t52*ta;
  const double _t279 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t280 = M_CBRT3;
  const double _t289 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t290 = (0.1e1 / 0.4e1)*_t7;
  const double _t291 = _t289*_t290;
  const double _t292 = (0.1e1 / (gaa));
  const double _t293 = (0.1e1 / 0.4e1)*_t292*_t49;
  const double _t325 = (0.280e3 / 0.27e2)*_t184;
  const double _t326 = (0.440e3 / 0.27e2)*_t180*ta;
  const double _t327 = _t130*_t6;
  const double _t328 = _t133*ta;
  const double _t337 = (0.1e1 / 0.36e2)*_t234;
  const double _t338 = _t337/M_PI;
  const double _t341 = _t217*_t76;
  const double _t342 = (0.1e1 / 0.9e1)*_t341;
  const double _t343 = (0.14e2 / 0.27e2)*_t82;
  const double _t344 = _t343*_t4;
  const double _t346 = pow(M_PI, 0.5e1);
  const double _t350 = (0.1e1 / 0.12e2)*_t78;
  const double _t357 = _t189*gaa;
  const double _t361 = gaa/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t362 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t363 = pow(na, -0.6e1);
  const double _t364 = _t188*_t363*gaa;
  const double _t365 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t366 = _t365*gaa;
  const double _t367 = _t164*_t366;
  const double _t369 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t370 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI);
  const double _t371 = (0.1e1 / (_t16 * _t16 * _t16 * _t16));
  const double _t373 = (0.1e1 / 0.72e2)*_t366;
  const double _t394 = _t111*_t187;
  const double _t395 = (0.20e2 / 0.9e1)*_t394;
  const double _t406 = (0.1e1 / 0.576e3)*_t189;
  const double _t435 = (0.1e1 / 0.3e1)*_t76;
  const double _t436 = (0.1e1 / 0.3e1)*_t394;
  const double _t437 = (0.5e1 / 0.12e2)*_t233*_t292*_t362;
  const double _t450 = _t235*_t9;
  const double _t457 = (0.10e2 / 0.3e1)*_t49*_t9;
  const double _t470 = (0.3e1 / 0.8e1)*_t7/pow(gaa, 0.5e1 / 0.2e1);
  const double _t471 = (0.3e1 / 0.8e1)*_t49/(gaa * gaa);
  const double _t472 = (0.1e1 / 0.8e1)*_t234*_t289;
  double _hc0[4];
  f_pw_zeta0(p, _t5, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[4];
  gga_s_total(p, _t8, _hc2);
  double _hc3[10];
  scan_H0(p, _t5, _hc2[0], _hc3);
  double _hc4[5];
  scan_eclda0(p, _t5, _hc4);
  double _hc5[35];
  rscan_alpha_z0(p, 0, _t8, _t11, _t11, _hc5);
  const double _t12 = 1.0*_hc5[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t19 = xc_expm1(-_hc0[0]*_t18);
  const double _t24 = (0.1e1 / (_t19));
  const double _t25 = _t17*_t24;
  const double _t26 = _t23*_t25;
  const double _t27 = _t22*_t26;
  const double _t28 = _t27*gaa;
  const double _t29 = (0.1e1 / 0.12e2)*_t28;
  const double _t30 = _hc1[0]*_t29;
  const double _t31 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t30));
  const double _t32 = _t19*_t31;
  const double _t35 = _hc0[0] + _t34*xc_log1p(-_t32);
  const double _t36 = _hc3[0] + _hc4[0] - _t35;
  const double _t37 = _t12 <= 0;
  const double _t38 = my_piecewise3(_t13, 2.5, _hc5[0]);
  const double _t39 = (_t38 * _t38);
  const double _t40 = (_t38 * _t38 * _t38);
  const double _t41 = (_t38 * _t38 * _t38 * _t38);
  const double _t42 = pow(_t38, 0.5e1);
  const double _t43 = pow(_t38, 0.6e1);
  const double _t46 = _hc5[10]*_t6;
  const double _t56 = 0.87039999999999995*_t38;
  const double _t57 = 4.6070568136469996*_t39;
  const double _t58 = 9.578551181029999*_t41;
  const double _t59 = 0.36294215854400003*_t43;
  const double _t68 = _t19 + 0.1e1;
  const double _t69 = _t31*_t68;
  const double _t70 = _t17*_t69;
  const double _t71 = _hc0[1]*_t1*_t67*_t70;
  const double _t72 = _t7*_t71;
  const double _t73 = _t30 + 0.1e1;
  const double _t74 = (0.1e1 / (_t73));
  const double _t75 = _t31 + 0.1e1;
  const double _t80 = _hc1[4]*_t18*_t24;
  const double _t81 = _t79*_t80;
  const double _t83 = _hc1[0]*_t21;
  const double _t84 = _t26*_t83;
  const double _t85 = _t82*_t84;
  const double _t86 = (0.7e1 / 0.36e2)*_t85;
  const double _t87 = (0.1e1 / (_t19 * _t19));
  const double _t88 = _hc1[0]*_t87;
  const double _t90 = _hc0[1]*_t68;
  const double _t91 = _t89*_t90;
  const double _t92 = (M_PI * M_PI * M_PI * M_PI)*_t91;
  const double _t93 = _t88*_t92;
  const double _t94 = _t79*_t93;
  const double _t95 = _t81*gaa + _t86*gaa + _t94*gaa;
  const double _t96 = -_t95;
  const double _t97 = -0.1e1 / 0.4e1*_t19*_t74*_t75*_t96 + (0.1e1 / 0.6e1)*_t72;
  const double _t98 = -_t97;
  const double _t99 = 0.1e1 - _t32;
  const double _t100 = (0.1e1 / (_t99));
  const double _t101 = _t100*_t34;
  const double _t102 = _t101*_t98;
  const double _t103 = -_hc0[1]*_t64 + _t102;
  const double _t106 = (0.1e1 / 0.48e2)*_t75;
  const double _t107 = _hc1[0]*_t22;
  const double _t108 = _t107*_t2*_t74;
  const double _t109 = _t106*_t108;
  const double _t110 = _t100*_t109;
  const double _t113 = _hc5[10]*_t111;
  const double _t115 = _t113*_t114;
  const double _t116 = my_piecewise3(_t13, 0, _t115);
  const double _t117 = my_piecewise3(_t13, _t115, 0);
  const double _t125 = (0.1e1 / 0.3e1)*_hc0[1];
  const double _t127 = 9.2141136272939992*_t38;
  const double _t128 = 38.314204724119996*_t40;
  const double _t129 = 2.1776529512640002*_t42;
  const double _t152 = (0.1e1 / (_t99 * _t99));
  const double _t153 = (_t98 * _t98);
  const double _t161 = _hc0[2]*_t160*_t70;
  const double _t162 = ((_hc0[1]) * (_hc0[1]));
  const double _t163 = (0.1e1 / 0.36e2)*_t162;
  const double _t165 = _t19*_t75;
  const double _t166 = (0.1e1 / 0.16e2)*_t165;
  const double _t167 = (0.1e1 / (_t73 * _t73));
  const double _t168 = (_t96 * _t96);
  const double _t169 = _t167*_t168;
  const double _t170 = (_t95 * _t95);
  const double _t171 = (0.1e1 / 0.4e1)*_t165;
  const double _t172 = _t170*_t171;
  const double _t173 = _t74*_t96;
  const double _t174 = _t17*_t75;
  const double _t175 = _t173*_t174;
  const double _t178 = _t177*_t90;
  const double _t179 = (0.1e1 / 0.12e2)*_t178;
  const double _t181 = _t77*_t80;
  const double _t182 = _t180*_t181;
  const double _t183 = (0.7e1 / 0.36e2)*_t182;
  const double _t185 = _t184*_t84;
  const double _t186 = (0.35e2 / 0.54e2)*_t185;
  const double _t192 = _hc1[4]*_t87;
  const double _t193 = _t191*_t192*_t91;
  const double _t194 = _t190*_t193;
  const double _t195 = (0.1e1 / 0.144e3)*_t68;
  const double _t196 = _t189*_t88;
  const double _t197 = _t195*_t196;
  const double _t198 = _hc0[2]*_t89;
  const double _t199 = _t191*_t198;
  const double _t200 = _t197*_t199;
  const double _t201 = _t77*_t93;
  const double _t202 = _t180*_t201;
  const double _t203 = (0.1e1 / 0.4e1)*_t202;
  const double _t206 = _t162*_t205;
  const double _t207 = _t204*_t206;
  const double _t208 = _t197*_t207;
  const double _t209 = (_t68 * _t68);
  const double _t210 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t211 = _t209*_t210;
  const double _t212 = _hc1[0]*_t207;
  const double _t213 = _t211*_t212;
  const double _t214 = _t190*_t213;
  const double _t220 = _hc1[4]*_t216 + _hc1[7]*_t219;
  const double _t221 = _t183*gaa + _t186*gaa + _t194*gaa + _t200*gaa + _t203*gaa - _t208*gaa + _t214*gaa + _t220*_t29;
  const double _t222 = _t171*_t74;
  const double _t223 = (0.1e1 / 0.36e2)*_t159*_t161 - _t159*_t163*_t164*_t69*_t89 - _t166*_t169 - _t167*_t172 + _t175*_t179 + (0.2e1 / 0.9e1)*_t20*_t71 + _t221*_t222;
  const double _t224 = _t101*_t223;
  const double _t225 = _hc0[1]*_t216 + _hc0[2]*_t219 + _t224;
  const double _t229 = _t152*_t153*_t33;
  const double _t249 = _t24*_t74*_t75;
  const double _t250 = _t78*_t92;
  const double _t251 = _hc1[0]*_t250;
  const double _t252 = _t81 + _t86 + _t94;
  const double _t253 = -_t252;
  const double _t254 = (0.5e1 / 0.192e3)*_t75*_t96;
  const double _t255 = _t167*_t17;
  const double _t256 = _t107*_t23;
  const double _t257 = _t255*_t256;
  const double _t258 = _t222*_t253 + (0.1e1 / 0.96e2)*_t249*_t251 - _t254*_t257;
  const double _t259 = _t101*_t258;
  const double _t260 = _t109*_t152;
  const double _t261 = _t259 - _t260*_t98;
  const double _t277 = (_t75 * _t75);
  const double _t278 = _t152*_t277;
  const double _t281 = ((_hc1[0]) * (_hc1[0]));
  const double _t282 = _t180*_t279*_t280*_t281;
  const double _t283 = _t255*_t282;
  const double _t284 = (0.1e1 / 0.768e3)*_t278*_t283;
  const double _t285 = (0.5e1 / 0.768e3)*_t31 + 0.5e1 / 0.768e3;
  const double _t286 = _t167*_t25*_t282;
  const double _t287 = _t100*_t286;
  const double _t295 = (_t116 * _t116);
  const double _t296 = -_hc5[10]*_t289*_t290 + (0.1e1 / 0.4e1)*_hc5[16]*_t292*_t49;
  const double _t297 = my_piecewise3(_t13, 0, _t296);
  const double _t298 = (_t117 * _t117);
  const double _t299 = my_piecewise3(_t13, _t296, 0);
  const double _t305 = 0.87039999999999995*_t116;
  const double _t319 = 114.94261417235998*_t39;
  const double _t320 = 10.888264756320002*_t41;
  const double _t322 = 27.642340881881999*_t38;
  const double _t323 = 114.94261417235998*_t40;
  const double _t324 = 6.5329588537920005*_t42;
  const double _t345 = _t337*_t69;
  const double _t347 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t348 = (0.1e1 / (_t73 * _t73 * _t73));
  const double _t349 = _t166*_t348;
  const double _t351 = _t350*_t80;
  const double _t352 = (0.7e1 / 0.18e2)*_t85;
  const double _t353 = _t350*_t93;
  const double _t354 = _t351*gaa + _t352*gaa + _t353*gaa;
  const double _t355 = _t167*_t221;
  const double _t356 = _t166*_t96;
  const double _t358 = _t199*_t68;
  const double _t359 = (0.1e1 / 0.72e2)*_t196*gaa;
  const double _t360 = _t167*_t356;
  const double _t368 = (0.1e1 / 0.432e3)*_t83*_t87;
  const double _t372 = _t347*_t370*_t371;
  const double _t374 = _t373*_t83;
  const double _t375 = _t211*_t369;
  const double _t376 = _t220*gaa;
  const double _t377 = _t152*_t34;
  const double _t378 = _t377*_t98;
  const double _t379 = _t165*_t173;
  const double _t380 = (0.1e1 / (_t99 * _t99 * _t99));
  const double _t381 = _t153*_t380;
  const double _t382 = _t377*_t97;
  const double _t383 = -_hc0[1]*_t344 - _hc0[2]*_t342 - _hc0[3]*_t338 + _t101*((0.1e1 / 0.12e2)*(M_PI * M_PI * M_PI)*_hc0[1]*_hc0[2]*_t234*_t31*_t68*_t89 + (0.1e1 / 0.8e1)*_hc0[1]*_t1*_t17*_t221*_t67*_t68*_t7*_t74*_t75 - _hc0[2]*_t106*_t159*_t160*_t17*_t173*_t68 - M_PI*_hc0[3]*_t17*_t345 - 0.1e1 / 0.9e1*_t154*_t161*_t76 + (0.1e1 / 0.9e1)*_t154*_t162*_t164*_t31*_t68*_t76*_t89 + (0.1e1 / 0.48e2)*_t154*_t162*_t164*_t49*_t68*_t74*_t75*_t89*_t96 + (0.1e1 / 0.2e1)*_t167*_t19*_t221*_t75*_t95 - 0.1e1 / 0.4e1*_t167*_t19*_t221*_t75*_t96 - _t168*_t349*_t354 - 0.1e1 / 0.32e2*_t169*_t174*_t178 - 0.1e1 / 0.8e1*_t170*_t178*_t255*_t75 - _t172*_t348*_t354 - 0.1e1 / 0.6e1*_t175*_t176*_t20*_t90 + (0.1e1 / 0.64e2)*_t19*_t348*_t75*(_t96 * _t96 * _t96) + (0.1e1 / 0.4e1)*_t19*_t74*_t75*((0.1e1 / 0.144e3)*_hc0[1]*_hc0[2]*_hc1[0]*_t205*_t21*_t365*_t369*_t68*_t87*gaa - _hc0[1]*_hc0[2]*_t205*_t374*_t375 - _hc0[3]*_t367*_t368*_t68*_t89 + (0.11e2 / 0.144e3)*_hc1[0]*_t162*_t188*_t204*_t205*_t363*_t68*_t87*gaa + (0.1e1 / 0.72e2)*_hc1[0]*_t209*_t21*_t210*_t347*_t365*_t370*_t371*gaa + (0.1e1 / 0.144e3)*_hc1[4]*_t162*_t205*_t21*_t365*_t369*_t68*_t87*gaa - _hc1[4]*_t206*_t21*_t373*_t375 + (0.1e1 / 0.12e2)*_t17*_t20*_t21*_t23*_t24*gaa*(-_hc1[4]*_t344 - 0.2e1 / 0.27e2*_hc1[7]*_t341 + _t1*_t3*_t7*(-0.1e1 / 0.27e2*_hc1[7]*_t215 - 0.1e1 / 0.216e3*_hc1[9]*_t218)) - 0.35e2 / 0.36e2*_t181*_t361 - _t192*_t195*_t198*_t21*_t367 - 0.1e1 / 0.8e1*_t193*_t364 - 0.161e3 / 0.108e3*_t201*_t361 - 0.7e1 / 0.12e2*_t21*_t26*_t376*_t82 - 0.11e2 / 0.72e2*_t213*_t364 - 0.1e1 / 0.8e1*_t250*_t376*_t87 - 0.11e2 / 0.144e3*_t358*_t364*_t88 - 0.455e3 / 0.162e3*_t362*_t84*gaa - _t366*_t368*_t372*_t68 - _t372*_t374*(_t68 * _t68 * _t68)/(_t19 * _t19 * _t19 * _t19)) - _t205*_t345*_t346*_t347 - _t343*_t71 - _t349*(_t95 * _t95 * _t95) - _t355*_t356 - _t360*(_hc1[0]*_t163*_t204*_t205*_t211*_t357 + (0.7e1 / 0.18e2)*_t182*gaa + (0.35e2 / 0.27e2)*_t185*gaa + (0.1e1 / 0.36e2)*_t193*_t357 + (0.1e1 / 0.2e1)*_t202*gaa - _t207*_t359*_t68 + (0.1e1 / 0.6e1)*_t220*_t28 + _t358*_t359)) - _t223*_t378 + 0.2e1*_t223*_t382 - _t34*_t381*(_t125*_t177*_t70 - 0.1e1 / 0.2e1*_t379);
  const double _t384 = (0.1e1 / 0.24e2)*_t108*_t75;
  const double _t385 = _t152*_t384;
  const double _t390 = 18.428227254587998*_t38;
  const double _t391 = 76.628409448239992*_t40;
  const double _t392 = 4.3553059025280003*_t42;
  const double _t404 = _hc3[6]*_t4;
  const double _t405 = _hc1[0]*_t249;
  const double _t407 = _t174*_t256;
  const double _t408 = _t348*_t407;
  const double _t409 = _t167*_t171;
  const double _t410 = _t101*(-_t167*_t24*_t251*_t254 + (0.3e1 / 0.256e3)*_t168*_t408 + (0.3e1 / 0.64e2)*_t170*_t408 + _t174*_t179*_t253*_t74 - 0.1e1 / 0.72e2*_t180*_t405*_t77*_t92 + _t212*_t249*_t406*_t68 + _t222*(_t183 + _t186 + _t194 + _t200 + _t203 - _t208 + _t214 + _t27*((0.1e1 / 0.54e2)*_hc1[4]*_t215 + (0.1e1 / 0.432e3)*_hc1[7]*_t218)) + _t252*_t409*_t96 + _t253*_t409*_t95 - 0.5e1 / 0.192e3*_t355*_t407 - _t358*_t405*_t406 - _t360*(-_t351 - _t352 - _t353)) - _t223*_t260 - _t258*_t378 + _t258*_t382 + _t381*_t384;
  const double _t431 = 1.7407999999999999*_t116;
  const double _t443 = -0.1e1 / 0.1536e4*_t379 + (0.1e1 / 0.2304e4)*_t72;
  const double _t444 = (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI)*_t167*_t205*_t281*_t363*_t75*_t87*_t90;
  const double _t445 = _t101*((0.15e2 / 0.1024e4)*(M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI)*_t180*_t24*_t280*_t281*_t348*_t75*_t89*_t96 - 0.1e1 / 0.1152e4*_t21*_t444*_t77 - 0.5e1 / 0.96e2*_t253*_t257*_t75 - 0.1e1 / 0.4608e4*POW_1_3(0.18e2)*_t444) + (0.5e1 / 0.768e3)*_t152*_t286*_t75*_t98 - _t258*_t385;
  const double _t465 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t346*_t348*_t89/pow(na, 0.7e1);
  const double _t466 = (0.1e1 / 0.6144e4)*_t380*_t465*(_t75 * _t75 * _t75);
  const double _t467 = (0.15e2 / 0.4096e4)*_t31 + 0.15e2 / 0.4096e4;
  const double _t468 = _t100*_t465*_t87;
  const double _t469 = (0.5e1 / 0.4096e4)*_t24*_t278*_t465;
  const double _t473 = (_t116 * _t116 * _t116);
  const double _t474 = _hc5[10]*_t470 - _hc5[16]*_t471 + _hc5[19]*_t472;
  const double _t475 = my_piecewise3(_t13, 0, _t474);
  const double _t476 = _t116*_t297;
  double _hc6[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc5[0], 2.5), _hc6);
  double _hc7[35];
  rscan_alpha_z0(p, 0, _t8, 0, 0, _hc7);
  double _hc8[4];
  gga_s_total(p, 0, _hc8);
  double _hc9[35];
  rscan_alpha_z0(p, 0, 0, 0, 0, _hc9);
  const double _t44 = my_piecewise3(_t37, -0.051848879792000001*pow(_t38, 0.7e1) - 0.64000000000000001*_t38 - 0.43519999999999998*_t39 - 1.5356856045489999*_t40 + 3.0615602521750001*_t41 - 1.9157102362059999*_t42 + 0.51688446837199997*_t43 + 0.1e1, _hc6[0]);
  const double _t45 = _t35 + _t36*_t44;
  const double _t48 = _hc7[1]*_t9;
  const double _t51 = _t48*_t50;
  const double _t53 = _hc7[4]*_t52;
  const double _t54 = -_t46*_t47 - _t51*ta - _t53*ta;
  const double _t55 = my_piecewise3(_t13, 0, _t54);
  const double _t60 = my_piecewise3(_t13, _t54, 0);
  const double _t61 = my_piecewise3(_t37, 12.2462410087*_t40*_t55 + 3.1013068102319998*_t42*_t55 - _t55*_t56 - _t55*_t57 - _t55*_t58 - _t55*_t59 - 0.64000000000000001*_t55, _hc6[1]*_t60);
  const double _t62 = _t36*_t61;
  const double _t66 = _hc3[1]*_hc8[1];
  const double _t104 = -_hc3[4]*_t64 - _hc4[1]*_t64 - _t103 - _t65*_t66;
  const double _t105 = _t104*_t44;
  const double _t112 = (0.1e1 / 0.2e1)*_hc3[1]*_hc8[1]*_t111*_t7 - _t110;
  const double _t118 = my_piecewise3(_t37, 12.2462410087*_t116*_t40 + 3.1013068102319998*_t116*_t42 - _t116*_t56 - _t116*_t57 - _t116*_t58 - _t116*_t59 - 0.64000000000000001*_t116, _hc6[1]*_t117);
  const double _t119 = _t110 + _t112*_t44 + _t118*_t36;
  const double _t120 = _hc7[1]*_t10 + _hc7[4]*_t10;
  const double _t121 = my_piecewise3(_t13, 0, _t120);
  const double _t122 = my_piecewise3(_t13, _t120, 0);
  const double _t123 = my_piecewise3(_t37, 12.2462410087*_t121*_t40 + 3.1013068102319998*_t121*_t42 - _t121*_t56 - _t121*_t57 - _t121*_t58 - _t121*_t59 - 0.64000000000000001*_t121, _hc6[1]*_t122);
  const double _t124 = _t123*_t36;
  const double _t126 = (_t55 * _t55);
  const double _t132 = _t131*_t48;
  const double _t134 = _hc7[4]*_t133;
  const double _t135 = _hc7[11]*_t52;
  const double _t136 = _hc7[13]*_t52;
  const double _t137 = -_hc5[16]*_t65 - _t135*ta - _t136*ta;
  const double _t138 = _hc9[2]*_t52;
  const double _t139 = _hc9[5]*_t52;
  const double _t140 = _t139*ta;
  const double _t141 = -_hc7[11]*_t65 - _t138*ta - _t140;
  const double _t142 = _t141*_t52;
  const double _t143 = _hc9[7]*_t52;
  const double _t144 = -_hc7[13]*_t65 - _t140 - _t143*ta;
  const double _t145 = _t144*_t52;
  const double _t146 = _t130*_t46 + _t132*ta + _t134*ta - _t137*_t65 - _t142*ta - _t145*ta;
  const double _t147 = my_piecewise3(_t13, 0, _t146);
  const double _t148 = (_t60 * _t60);
  const double _t149 = my_piecewise3(_t13, _t146, 0);
  const double _t150 = my_piecewise3(_t37, -_t126*_t127 - _t126*_t128 - _t126*_t129 + 36.738723026100004*_t126*_t39 + 15.506534051159999*_t126*_t41 - 0.87039999999999995*_t126 + 12.2462410087*_t147*_t40 + 3.1013068102319998*_t147*_t42 - _t147*_t56 - _t147*_t57 - _t147*_t58 - _t147*_t59 - 0.64000000000000001*_t147, _hc6[1]*_t149 + _hc6[2]*_t148);
  const double _t151 = _t150*_t36;
  const double _t156 = _hc8[1]*_t65;
  const double _t157 = -_hc3[5]*_t156 - _hc3[7]*_t64;
  const double _t158 = -_hc3[2]*_t156 - _hc3[5]*_t64;
  const double _t226 = (0.28e2 / 0.9e1)*_hc3[1]*_hc8[1]*_t6*_t82 + (0.2e1 / 0.9e1)*_hc3[4]*_t1*_t20*_t3 + (0.2e1 / 0.9e1)*_hc4[1]*_t1*_t20*_t3 + (0.1e1 / 0.36e2)*_hc4[2]*_t154*_t155*_t49 + _t152*_t153*_t16*_t33 - _t156*_t158 - _t157*_t64 - _t225;
  const double _t227 = _t226*_t44;
  const double _t228 = _t104*_t61;
  const double _t230 = _t112*_t61;
  const double _t237 = -_hc5[16]*_t231 - _hc7[11]*_t236 - _hc7[13]*_t236 - _t113*_t232;
  const double _t238 = my_piecewise3(_t13, 0, _t237);
  const double _t239 = 0.87039999999999995*_t55;
  const double _t240 = _t116*_t55;
  const double _t241 = my_piecewise3(_t13, _t237, 0);
  const double _t242 = _hc6[2]*_t60;
  const double _t243 = my_piecewise3(_t37, -_t116*_t239 + 36.738723026100004*_t116*_t39*_t55 + 15.506534051159999*_t116*_t41*_t55 - _t127*_t240 - _t128*_t240 - _t129*_t240 + 12.2462410087*_t238*_t40 + 3.1013068102319998*_t238*_t42 - _t238*_t56 - _t238*_t57 - _t238*_t58 - _t238*_t59 - 0.64000000000000001*_t238, _hc6[1]*_t241 + _t117*_t242);
  const double _t244 = _t243*_t36;
  const double _t245 = ((_hc8[1]) * (_hc8[1]));
  const double _t246 = _hc3[2]*_t245;
  const double _t262 = -_hc3[5]*_hc8[1]*_t111*_t248*_t4 - _t231*_t246 - _t247*_t66 - _t261;
  const double _t263 = _t262*_t44;
  const double _t264 = _t104*_t118;
  const double _t265 = _t104*_t123;
  const double _t266 = _t121*_t55;
  const double _t267 = _hc7[11]*_t10 + _hc7[13]*_t10;
  const double _t268 = _hc9[5]*_t10;
  const double _t269 = _hc9[2]*_t10 + _t268;
  const double _t271 = _hc9[7]*_t10 + _t268;
  const double _t272 = -_t267*_t65 - _t269*_t270 - _t270*_t271 - _t51 - _t53;
  const double _t273 = my_piecewise3(_t13, 0, _t272);
  const double _t274 = my_piecewise3(_t13, _t272, 0);
  const double _t275 = my_piecewise3(_t37, -_t121*_t239 + 36.738723026100004*_t121*_t39*_t55 + 15.506534051159999*_t121*_t41*_t55 - _t127*_t266 - _t128*_t266 - _t129*_t266 + 12.2462410087*_t273*_t40 + 3.1013068102319998*_t273*_t42 - _t273*_t56 - _t273*_t57 - _t273*_t58 - _t273*_t59 - 0.64000000000000001*_t273, _hc6[1]*_t274 + _t122*_t242);
  const double _t276 = _t275*_t36;
  const double _t288 = 0.2e1*_t112;
  const double _t294 = _t246*_t293 + _t284 + _t285*_t287 - _t291*_t66;
  const double _t300 = my_piecewise3(_t37, -_t127*_t295 - _t128*_t295 - _t129*_t295 + 36.738723026100004*_t295*_t39 + 15.506534051159999*_t295*_t41 - 0.87039999999999995*_t295 + 12.2462410087*_t297*_t40 + 3.1013068102319998*_t297*_t42 - _t297*_t56 - _t297*_t57 - _t297*_t58 - _t297*_t59 - 0.64000000000000001*_t297, _hc6[1]*_t299 + _hc6[2]*_t298);
  const double _t301 = _t118*_t288 - _t284 - _t285*_t287 + _t294*_t44 + _t300*_t36;
  const double _t302 = _t111*_t267;
  const double _t303 = _t114*_t302;
  const double _t304 = my_piecewise3(_t13, 0, _t303);
  const double _t306 = _t116*_t121;
  const double _t307 = my_piecewise3(_t13, _t303, 0);
  const double _t308 = _hc6[2]*_t117;
  const double _t309 = my_piecewise3(_t37, 36.738723026100004*_t116*_t121*_t39 + 15.506534051159999*_t116*_t121*_t41 - _t121*_t305 - _t127*_t306 - _t128*_t306 - _t129*_t306 + 12.2462410087*_t304*_t40 + 3.1013068102319998*_t304*_t42 - _t304*_t56 - _t304*_t57 - _t304*_t58 - _t304*_t59 - 0.64000000000000001*_t304, _hc6[1]*_t307 + _t122*_t308);
  const double _t310 = _t112*_t123 + _t309*_t36;
  const double _t311 = (_t121 * _t121);
  const double _t312 = _t10*_t269 + _t10*_t271;
  const double _t313 = my_piecewise3(_t13, 0, _t312);
  const double _t314 = (_t122 * _t122);
  const double _t315 = my_piecewise3(_t13, _t312, 0);
  const double _t316 = my_piecewise3(_t37, -_t127*_t311 - _t128*_t311 - _t129*_t311 + 36.738723026100004*_t311*_t39 + 15.506534051159999*_t311*_t41 - 0.87039999999999995*_t311 + 12.2462410087*_t313*_t40 + 3.1013068102319998*_t313*_t42 - _t313*_t56 - _t313*_t57 - _t313*_t58 - _t313*_t59 - 0.64000000000000001*_t313, _hc6[1]*_t315 + _hc6[2]*_t314);
  const double _t317 = _t316*_t36;
  const double _t318 = (_t55 * _t55 * _t55);
  const double _t321 = _t147*_t55;
  const double _t329 = _hc9[14]*_t270;
  const double _t330 = -_hc7[17]*_t65 - _hc9[12]*_t270 - _t329;
  const double _t331 = -_hc7[18]*_t65 - _hc9[15]*_t270 - _t329;
  const double _t332 = _hc9[6]*_t270;
  const double _t333 = _hc9[8]*_t270;
  const double _t334 = _hc9[5]*_t328 - _t270*(-_hc9[14]*_t65 - _t332 - _t333);
  const double _t335 = -_hc7[4]*_t326*_t9 + (0.56e2 / 0.9e1)*_t137*_t6*_t82 + (0.80e2 / 0.9e1)*_t141*_t76*_t9*ta + (0.80e2 / 0.9e1)*_t144*_t76*_t9*ta - _t270*(_hc7[11]*_t327 + _hc9[2]*_t328 - _t270*(-_hc9[12]*_t65 - _hc9[3]*_t270 - _t332) - _t330*_t65 + _t334) - _t270*(_hc7[13]*_t327 + _hc9[7]*_t328 - _t270*(-_hc9[15]*_t65 - _hc9[9]*_t270 - _t333) - _t331*_t65 + _t334) - _t325*_t46 - _t326*_t48 - _t65*(_hc5[16]*_t327 + _hc7[11]*_t328 + _hc7[13]*_t328 - _t270*_t330 - _t270*_t331 - _t65*(-_hc5[19]*_t65 - _hc7[17]*_t270 - _hc7[18]*_t270));
  const double _t336 = my_piecewise3(_t13, 0, _t335);
  const double _t339 = _hc8[1]*_t327;
  const double _t340 = -_hc3[6]*_t156 - _hc3[8]*_t64;
  const double _t386 = 9.2141136272939992*_t126;
  const double _t387 = _t116*_t126;
  const double _t388 = 1.7407999999999999*_t55;
  const double _t389 = _t238*_t55;
  const double _t393 = _t116*_t147;
  const double _t396 = _hc9[14]*_t236;
  const double _t397 = (0.14e2 / 0.9e1)*_hc5[16]*_t180 + _hc7[11]*_t233*_t395 + _hc7[13]*_t233*_t395 + (0.14e2 / 0.9e1)*_t113*_t82 - _t137*_t247 - _t270*(-_hc7[11]*_t247 - _hc7[17]*_t231 - _hc9[12]*_t236 - _t396) - _t270*(-_hc7[13]*_t247 - _hc7[18]*_t231 - _hc9[15]*_t236 - _t396) - _t65*(-_hc5[16]*_t247 - _hc5[19]*_t231 - _hc7[17]*_t236 - _hc7[18]*_t236);
  const double _t398 = my_piecewise3(_t13, 0, _t397);
  const double _t399 = _hc6[3]*_t148;
  const double _t400 = 0.2e1*_t242;
  const double _t401 = _t231*_t245;
  const double _t402 = _hc8[1]*_t247;
  const double _t403 = _hc8[1]*_t111*_t248;
  const double _t411 = 0.2e1*_t262;
  const double _t412 = 0.2e1*_t104;
  const double _t413 = _t121*_t126;
  const double _t414 = _t273*_t55;
  const double _t415 = 0.87039999999999995*_t121;
  const double _t416 = _t121*_t147;
  const double _t417 = _hc7[17]*_t10 + _hc7[18]*_t10;
  const double _t418 = _hc9[14]*_t10;
  const double _t419 = _hc9[12]*_t10 + _t418;
  const double _t420 = _hc9[15]*_t10 + _t418;
  const double _t421 = _hc9[6]*_t10;
  const double _t422 = _hc9[3]*_t10 + _t421;
  const double _t423 = _hc9[8]*_t10;
  const double _t424 = _t421 + _t423;
  const double _t425 = _t139 + _t270*_t424;
  const double _t426 = _hc9[9]*_t10 + _t423;
  const double _t427 = _t132 + _t134 - _t142 - _t145 + _t267*_t327 + _t269*_t328 - _t270*(-_t138 - _t270*_t422 - _t419*_t65 - _t425) - _t270*(-_t143 - _t270*_t426 - _t420*_t65 - _t425) + _t271*_t328 - _t65*(-_t135 - _t136 - _t270*_t419 - _t270*_t420 - _t417*_t65);
  const double _t428 = my_piecewise3(_t13, 0, _t427);
  const double _t429 = _hc6[2]*_t122;
  const double _t430 = 9.2141136272939992*_t55;
  const double _t432 = _t295*_t55;
  const double _t433 = _t297*_t55;
  const double _t434 = _t116*_t238;
  const double _t438 = (0.1e1 / 0.3e1)*_hc5[10]*_t20*_t289 - _hc5[16]*_t292*_t435 - _hc5[19]*_t436 + (0.5e1 / 0.12e2)*_hc7[11]*_t234*_t289*_t9*ta + (0.5e1 / 0.12e2)*_hc7[13]*_t234*_t289*_t9*ta - _hc7[17]*_t437 - _hc7[18]*_t437;
  const double _t439 = my_piecewise3(_t13, 0, _t438);
  const double _t440 = _hc6[3]*_t60;
  const double _t441 = 0.2e1*_t308;
  const double _t442 = _hc3[3]*((_hc8[1]) * (_hc8[1]) * (_hc8[1]));
  const double _t446 = _t304*_t55;
  const double _t447 = _t121*_t238;
  const double _t448 = _t121*_t240;
  const double _t449 = _t116*_t273;
  const double _t451 = -_hc7[11]*_t450 - _hc7[13]*_t450 - _t231*_t417 - _t232*_t302 - _t236*_t419 - _t236*_t420;
  const double _t452 = my_piecewise3(_t13, 0, _t451);
  const double _t453 = _t311*_t55;
  const double _t454 = _t313*_t55;
  const double _t455 = 1.7407999999999999*_t121;
  const double _t456 = _t121*_t273;
  const double _t458 = _t10*_t419 + _t10*_t420;
  const double _t459 = _t10*_t424;
  const double _t460 = _t10*_t422 + _t459;
  const double _t461 = _t10*_t426 + _t459;
  const double _t462 = -_t269*_t457 - _t270*_t460 - _t270*_t461 - _t271*_t457 - _t458*_t65;
  const double _t463 = my_piecewise3(_t13, 0, _t462);
  const double _t464 = 0.2e1*_t429;
  const double _t477 = _t121*_t295;
  const double _t478 = _t116*_t304;
  const double _t479 = -_t267*_t291 + _t293*_t417;
  const double _t480 = my_piecewise3(_t13, 0, _t479);
  const double _t481 = _t121*_t297;
  const double _t482 = _t116*_t311;
  const double _t483 = _t111*_t114*_t458;
  const double _t484 = my_piecewise3(_t13, 0, _t483);
  const double _t485 = _t121*_t304;
  const double _t486 = _t116*_t313;
  const double _t487 = (_t121 * _t121 * _t121);
  const double _t488 = _t121*_t313;
  const double _t489 = _t10*_t460 + _t10*_t461;
  const double _t490 = my_piecewise3(_t13, 0, _t489);

  const double zk = _t45;
  const double dF_dna = _t45 + na*(_t103 + _t105 + _t62);
  const double dF_dgaa = _t119*na;
  const double dF_dta = _t124*na;
  const double d2F_dna2 = 0.2e1*_t102 + 0.2e1*_t105 - _t125*_t63 + 0.2e1*_t62 + na*(_t151 - _t16*_t229 + _t225 + _t227 + 0.2e1*_t228);
  const double d2F_dna_dgaa = _t119 + na*(_t230 + _t244 + _t261 + _t263 + _t264);
  const double d2F_dna_dta = _t124 + na*(_t265 + _t276);
  const double d2F_dgaa2 = _t301*na;
  const double d2F_dgaa_dta = _t310*na;
  const double d2F_dta2 = _t317*na;
  const double d3F_dna3 = _hc0[1]*_t232*_t4 + (0.1e1 / 0.12e2)*_hc0[2]*_t218 + 0.3e1*_t151 + 0.3e1*_t224 + 0.3e1*_t227 + 0.6e1*_t228 + _t229*(0.3e1*_t15 - 0.3e1) + na*(0.3e1*_t104*_t150 + 0.3e1*_t226*_t61 + _t36*my_piecewise3(_t37, 110.21616907830001*_t147*_t39*_t55 + 46.519602153479994*_t147*_t41*_t55 - _t318*_t319 - _t318*_t320 + 73.477446052200008*_t318*_t38 + 62.026136204639997*_t318*_t40 - 9.2141136272939992*_t318 - _t321*_t322 - _t321*_t323 - _t321*_t324 - 2.6111999999999997*_t321 + 12.2462410087*_t336*_t40 + 3.1013068102319998*_t336*_t42 - _t336*_t56 - _t336*_t57 - _t336*_t58 - _t336*_t59 - 0.64000000000000001*_t336, _hc6[1]*my_piecewise3(_t13, _t335, 0) + _hc6[3]*(_t60 * _t60 * _t60) + 0.3e1*_t149*_t242) + _t383 + _t44*(-_hc3[4]*_t344 - _hc4[1]*_t344 - _hc4[2]*_t342 - _hc4[3]*_t338 + (0.56e2 / 0.9e1)*_hc8[1]*_t158*_t6*_t82 + (0.4e1 / 0.9e1)*_t1*_t157*_t20*_t3 - _t156*(_hc3[2]*_t339 + _hc3[5]*_t216 - _t156*(-_hc3[3]*_t156 - _hc3[6]*_t64) - _t340*_t64) - _t325*_t6*_t66 - _t383 - _t64*(_hc3[5]*_t339 + _hc3[7]*_t216 - _t156*_t340 - _t64*(-_hc3[8]*_t156 - _hc3[9]*_t64))));
  const double d3F_dna2_dgaa = 0.2e1*_t230 + 0.2e1*_t244 + 0.2e1*_t259 + 0.2e1*_t263 + 0.2e1*_t264 - _t385*_t98 + na*(_t112*_t150 + _t118*_t226 + _t243*_t412 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t126*_t38 + 62.026136204639997*_t116*_t126*_t40 + 36.738723026100004*_t116*_t147*_t39 + 15.506534051159999*_t116*_t147*_t41 - _t116*_t386 - _t127*_t393 - _t128*_t393 - _t129*_t393 - _t147*_t305 - _t238*_t388 + 73.477446052200008*_t238*_t39*_t55 + 31.013068102319998*_t238*_t41*_t55 - _t319*_t387 - _t320*_t387 - _t389*_t390 - _t389*_t391 - _t389*_t392 + 12.2462410087*_t398*_t40 + 3.1013068102319998*_t398*_t42 - _t398*_t56 - _t398*_t57 - _t398*_t58 - _t398*_t59 - 0.64000000000000001*_t398, _hc6[1]*my_piecewise3(_t13, _t397, 0) + _t117*_t399 + _t149*_t308 + _t241*_t400) + _t410 + _t411*_t61 + _t44*((0.14e2 / 0.9e1)*_hc3[1]*_hc8[1]*_t111*_t82 + (0.14e2 / 0.9e1)*_hc3[2]*_t180*_t245 + (0.1e1 / 0.9e1)*_hc3[5]*_hc8[1]*_t1*_t111*_t3*_t76 - _hc8[1]*_t158*_t247 - _t156*(-_hc3[2]*_t402 - _hc3[3]*_t401 - _t403*_t404) - _t410 - _t64*(-_hc3[5]*_t402 - _hc3[6]*_t401 - _hc3[8]*_t4*_t403)));
  const double d3F_dna2_dta = 0.2e1*_t265 + 0.2e1*_t276 + na*(_t123*_t226 + _t275*_t412 + _t36*my_piecewise3(_t37, 73.477446052200008*_t121*_t126*_t38 + 62.026136204639997*_t121*_t126*_t40 + 36.738723026100004*_t121*_t147*_t39 + 15.506534051159999*_t121*_t147*_t41 - _t121*_t386 - _t127*_t416 - _t128*_t416 - _t129*_t416 - _t147*_t415 - _t273*_t388 + 73.477446052200008*_t273*_t39*_t55 + 31.013068102319998*_t273*_t41*_t55 - _t319*_t413 - _t320*_t413 - _t390*_t414 - _t391*_t414 - _t392*_t414 + 12.2462410087*_t40*_t428 + 3.1013068102319998*_t42*_t428 - _t428*_t56 - _t428*_t57 - _t428*_t58 - _t428*_t59 - 0.64000000000000001*_t428, _hc6[1]*my_piecewise3(_t13, _t427, 0) + _t122*_t399 + _t149*_t429 + _t274*_t400));
  const double d3F_dna_dgaa2 = _t301 + na*(_t104*_t300 + _t118*_t411 + _t243*_t288 - _t277*_t283*_t380*_t443 + _t294*_t61 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t238*_t39 + 31.013068102319998*_t116*_t238*_t41 - _t127*_t433 - _t128*_t433 - _t129*_t433 - _t238*_t431 - _t239*_t297 + 73.477446052200008*_t295*_t38*_t55 + 62.026136204639997*_t295*_t40*_t55 - _t295*_t430 + 36.738723026100004*_t297*_t39*_t55 + 15.506534051159999*_t297*_t41*_t55 - _t319*_t432 - _t320*_t432 - _t390*_t434 - _t391*_t434 - _t392*_t434 + 12.2462410087*_t40*_t439 + 3.1013068102319998*_t42*_t439 - _t439*_t56 - _t439*_t57 - _t439*_t58 - _t439*_t59 - 0.64000000000000001*_t439, _hc6[1]*my_piecewise3(_t13, _t438, 0) + _t241*_t441 + _t242*_t299 + _t298*_t440) + _t44*((0.1e1 / 0.3e1)*_hc3[1]*_hc8[1]*_t20*_t289 + (0.1e1 / 0.24e2)*_hc3[5]*_hc8[1]*_t1*_t289*_t3*_t49 + _t167*_t17*_t180*_t277*_t279*_t280*_t281*_t380*_t443 - 0.1e1 / 0.24e2*_t234*_t245*_t292*_t404 - _t246*_t292*_t435 - _t436*_t442 - _t445) + _t445);
  const double d3F_dna_dgaa_dta = _t310 + na*(_t104*_t309 + _t112*_t275 + _t123*_t262 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t121*_t38*_t55 + 62.026136204639997*_t116*_t121*_t40*_t55 + 36.738723026100004*_t116*_t273*_t39 + 15.506534051159999*_t116*_t273*_t41 + 36.738723026100004*_t121*_t238*_t39 + 15.506534051159999*_t121*_t238*_t41 - _t127*_t446 - _t127*_t447 - _t127*_t449 - _t128*_t446 - _t128*_t447 - _t128*_t449 - _t129*_t446 - _t129*_t447 - _t129*_t449 - _t238*_t415 - _t239*_t304 - _t273*_t305 + 36.738723026100004*_t304*_t39*_t55 + 15.506534051159999*_t304*_t41*_t55 - _t306*_t430 - _t319*_t448 - _t320*_t448 + 12.2462410087*_t40*_t452 + 3.1013068102319998*_t42*_t452 - _t452*_t56 - _t452*_t57 - _t452*_t58 - _t452*_t59 - 0.64000000000000001*_t452, _hc6[1]*my_piecewise3(_t13, _t451, 0) + _t117*_t122*_t440 + _t241*_t429 + _t242*_t307 + _t274*_t308));
  const double d3F_dna_dta2 = _t317 + na*(_t104*_t316 + _t36*my_piecewise3(_t37, 73.477446052200008*_t121*_t273*_t39 + 31.013068102319998*_t121*_t273*_t41 - _t127*_t454 - _t128*_t454 - _t129*_t454 - _t239*_t313 - _t273*_t455 + 73.477446052200008*_t311*_t38*_t55 + 62.026136204639997*_t311*_t40*_t55 - _t311*_t430 + 36.738723026100004*_t313*_t39*_t55 + 15.506534051159999*_t313*_t41*_t55 - _t319*_t453 - _t320*_t453 - _t390*_t456 - _t391*_t456 - _t392*_t456 + 12.2462410087*_t40*_t463 + 3.1013068102319998*_t42*_t463 - _t463*_t56 - _t463*_t57 - _t463*_t58 - _t463*_t59 - 0.64000000000000001*_t463, _hc6[1]*my_piecewise3(_t13, _t462, 0) + _t242*_t315 + _t274*_t464 + _t314*_t440));
  const double d3F_dgaa3 = na*(0.3e1*_t112*_t300 + 0.3e1*_t118*_t294 + _t36*my_piecewise3(_t37, 110.21616907830001*_t116*_t297*_t39 + 46.519602153479994*_t116*_t297*_t41 - _t319*_t473 - _t320*_t473 - _t322*_t476 - _t323*_t476 - _t324*_t476 + 73.477446052200008*_t38*_t473 + 62.026136204639997*_t40*_t473 + 12.2462410087*_t40*_t475 + 3.1013068102319998*_t42*_t475 - 9.2141136272939992*_t473 - _t475*_t56 - _t475*_t57 - _t475*_t58 - _t475*_t59 - 0.64000000000000001*_t475 - 2.6111999999999997*_t476, _hc6[1]*my_piecewise3(_t13, _t474, 0) + _hc6[3]*(_t117 * _t117 * _t117) + 0.3e1*_t299*_t308) + _t44*(-_t246*_t471 + _t442*_t472 - _t466 - _t467*_t468 - _t469 + _t470*_t66) + _t466 + _t467*_t468 + _t469);
  const double d3F_dgaa2_dta = na*(_t123*_t294 + _t288*_t309 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t304*_t39 + 31.013068102319998*_t116*_t304*_t41 + 73.477446052200008*_t121*_t295*_t38 + 62.026136204639997*_t121*_t295*_t40 + 36.738723026100004*_t121*_t297*_t39 + 15.506534051159999*_t121*_t297*_t41 - _t127*_t481 - _t128*_t481 - _t129*_t481 - _t297*_t415 - _t304*_t431 - _t319*_t477 - _t320*_t477 - _t390*_t478 - _t391*_t478 - _t392*_t478 + 12.2462410087*_t40*_t480 + 3.1013068102319998*_t42*_t480 - 9.2141136272939992*_t477 - _t480*_t56 - _t480*_t57 - _t480*_t58 - _t480*_t59 - 0.64000000000000001*_t480, _hc6[1]*my_piecewise3(_t13, _t479, 0) + _hc6[3]*_t122*_t298 + _t299*_t429 + _t307*_t441));
  const double d3F_dgaa_dta2 = na*(_t112*_t316 + _t36*my_piecewise3(_t37, 73.477446052200008*_t116*_t311*_t38 + 62.026136204639997*_t116*_t311*_t40 + 36.738723026100004*_t116*_t313*_t39 + 15.506534051159999*_t116*_t313*_t41 + 73.477446052200008*_t121*_t304*_t39 + 31.013068102319998*_t121*_t304*_t41 - _t127*_t486 - _t128*_t486 - _t129*_t486 - _t304*_t455 - _t305*_t313 - _t319*_t482 - _t320*_t482 - _t390*_t485 - _t391*_t485 - _t392*_t485 + 12.2462410087*_t40*_t484 + 3.1013068102319998*_t42*_t484 - 9.2141136272939992*_t482 - _t484*_t56 - _t484*_t57 - _t484*_t58 - _t484*_t59 - 0.64000000000000001*_t484, _hc6[1]*my_piecewise3(_t13, _t483, 0) + _hc6[3]*_t117*_t314 + _t307*_t464 + _t308*_t315));
  const double d3F_dta3 = _t36*na*my_piecewise3(_t37, 110.21616907830001*_t121*_t313*_t39 + 46.519602153479994*_t121*_t313*_t41 - _t319*_t487 - _t320*_t487 - _t322*_t488 - _t323*_t488 - _t324*_t488 + 73.477446052200008*_t38*_t487 + 62.026136204639997*_t40*_t487 + 12.2462410087*_t40*_t490 + 3.1013068102319998*_t42*_t490 - 9.2141136272939992*_t487 - 2.6111999999999997*_t488 - _t490*_t56 - _t490*_t57 - _t490*_t58 - _t490*_t59 - 0.64000000000000001*_t490, _hc6[1]*my_piecewise3(_t13, _t489, 0) + _hc6[3]*(_t122 * _t122 * _t122) + 0.3e1*_t315*_t429);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t2);
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = gaa + 0.2e1*gab + gbb;
  const double _t8 = sqrt(_t7);
  const double _t9 = _t8/(_t1 * POW_1_3(_t1));
  const double _t10 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t11 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t15 = (0.1e1 / (_t1 * _t1));
  const double _t16 = M_CBRT2;
  const double _t17 = (M_PI * M_PI);
  const double _t18 = 0.1e1 - M_LN2;
  const double _t19 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t20 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t22 = (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t19 + 0.2e1*na) <= 0, _t20, _t21*(POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5*(-_t19 + 0.2e1*nb) <= 0, _t20, _t21*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = (_t22 * _t22 * _t22);
  const double _t24 = (0.1e1 / (_t18));
  double _hc0[15];
  f_pw(p, _t3, _t6, _hc0);
  double _hc1[10];
  mbeta(p, _t3, 0, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t6, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t6, _hc3);
  double _hc4[4];
  gga_s_total(p, _t9, _hc4);
  double _hc5[10];
  scan_H0(p, _t3, _hc4[0], _hc5);
  double _hc6[5];
  scan_eclda0(p, _t3, _hc6);
  double _hc7[56];
  rscan_alpha(p, 0, _t5*na - _t5*nb, _t8/(_t2*na + _t2*nb), _t10, _t11, _hc7);
  double _hc8[56];
  rscan_alpha(p, 0, _t6, _t9, _t10, _t11, _hc8);
  const double _t12 = 1.0*_hc7[0] - 2.5;
  const double _t13 = _t12 > 0;
  const double _t14 = my_piecewise3(_t13, 2.5, _hc8[0]);
  const double _t25 = xc_expm1(-_hc0[0]*_t17*_t24/_t23);
  const double _t26 = _hc0[0] + _t18*_t23*xc_log1p(-_t25*xc_expm1(-0.1e1 / 0.4e1*xc_log1p((0.1e1 / 0.12e2)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*(M_PI * M_PI * M_CBRTPI)*_hc1[0]*_t24*_t7/((_t1 * _t1 * POW_1_3(_t1))*(_t22 * _t22)*_t25))))/_t17;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t13, _hc8[0], 2.5), _hc9);

  const double zk = _t26 + (0.4e1*_t15*na*nb*(0.1e1 - (2.363*_t16 - 2.363)*(_hc2[0] + _hc3[0] - 0.2e1)/(0.2e1*_t16 - 0.2e1))*(_hc5[0] + _hc6[0])*(_t15*(_t4 * _t4) + 0.1e1 + (_t4 * _t4 * _t4 * _t4)/(_t1 * _t1 * _t1 * _t1) + pow(_t4, 0.6e1)/pow(_t1, 0.6e1) + pow(_t4, 0.8e1)/pow(_t1, 0.8e1) + pow(_t4, 0.10e2)/pow(_t1, 0.10e2)) - _t26)*my_piecewise3(_t12 <= 0, -0.051848879792000001*pow(_t14, 0.7e1) + 0.51688446837199997*pow(_t14, 0.6e1) - 1.9157102362059999*pow(_t14, 0.5e1) + 3.0615602521750001*(_t14 * _t14 * _t14 * _t14) - 1.5356856045489999*(_t14 * _t14 * _t14) - 0.43519999999999998*(_t14 * _t14) - 0.64000000000000001*_t14 + 0.1e1, _hc9[0]);

  out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = M_CBRTPI;
  const double _t4 = POW_1_3(0.6e1)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*_t4/_t2;
  const double _t6 = na - nb;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = _t6*_t7;
  const double _t9 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = sqrt(_t10);
  const double _t12 = _t11*_t9;
  const double _t13 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t14 = _t13*ta;
  const double _t15 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t16 = _t15*tb;
  const double _t28 = (0.1e1 / (_t1 * _t1));
  const double _t29 = M_CBRT2;
  const double _t30 = (2.363*_t29 - 2.363)/(0.2e1*_t29 - 0.2e1);
  const double _t32 = (_t6 * _t6);
  const double _t33 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t34 = (_t6 * _t6 * _t6 * _t6);
  const double _t35 = pow(_t1, -0.6e1);
  const double _t36 = pow(_t6, 0.6e1);
  const double _t37 = pow(_t1, -0.8e1);
  const double _t38 = pow(_t6, 0.8e1);
  const double _t39 = pow(_t1, -0.10e2);
  const double _t40 = pow(_t6, 0.10e2);
  const double _t41 = _t28*_t32 + _t33*_t34 + _t35*_t36 + _t37*_t38 + _t39*_t40 + 0.1e1;
  const double _t42 = 0.2e1*na;
  const double _t43 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t44 = _t7*(_t42 - _t43) <= 0;
  const double _t45 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t46 = (POW_1_3(na) * POW_1_3(na));
  const double _t47 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t48 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = _t47*_t48;
  const double _t50 = -0.2e1*nb;
  const double _t51 = _t7*(-_t43 - _t50) <= 0;
  const double _t52 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t53 = (0.1e1 / 0.2e1)*my_piecewise3(_t44, _t45, _t46*_t49) + (0.1e1 / 0.2e1)*my_piecewise3(_t51, _t45, _t49*_t52);
  const double _t54 = (_t53 * _t53 * _t53);
  const double _t55 = (0.1e1 / (_t54));
  const double _t56 = (M_PI * M_PI);
  const double _t57 = 0.1e1 - M_LN2;
  const double _t58 = (0.1e1 / (_t57));
  const double _t59 = _t56*_t58;
  const double _t61 = (M_PI * M_PI * M_CBRTPI);
  const double _t62 = (_t53 * _t53);
  const double _t63 = (0.1e1 / (_t62));
  const double _t67 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t68 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t75 = (0.1e1 / (_t56));
  const double _t76 = _t54*_t57*_t75;
  const double _t80 = (0.4e1 / 0.3e1)*_t11*_t67;
  const double _t82 = -_t7;
  const double _t83 = _t28*_t6;
  const double _t84 = _t82 + _t83;
  const double _t85 = -_t84;
  const double _t92 = _t42 + _t50;
  const double _t93 = 0.10e2*_t39*pow(_t6, 0.9e1);
  const double _t94 = 0.8e1*_t37*pow(_t6, 0.7e1);
  const double _t95 = 0.6e1*_t35*pow(_t6, 0.5e1);
  const double _t96 = 0.4e1*_t33*(_t6 * _t6 * _t6);
  const double _t97 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t98 = 0.2e1*_t32*_t97 + 0.4e1*_t34/pow(_t1, 0.5e1) + 0.6e1*_t36/pow(_t1, 0.7e1) + 0.8e1*_t38/pow(_t1, 0.9e1) + 0.10e2*_t40/pow(_t1, 0.11e2);
  const double _t99 = -_t28*_t6;
  const double _t100 = _t7 + _t99;
  const double _t102 = (0.1e1 / 0.6e1)*_t4*_t9;
  const double _t104 = (0.2e1 / 0.3e1)*_t47/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t105 = _t104*_t52;
  const double _t106 = my_piecewise3(_t51, 0, -_t105);
  const double _t107 = _t104*_t46;
  const double _t108 = my_piecewise3(_t44, 0, -_t107 + (0.2e1 / 0.3e1)*_t47*_t48/POW_1_3(na));
  const double _t109 = (0.3e1 / 0.2e1)*_t106 + (0.3e1 / 0.2e1)*_t108;
  const double _t117 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t126 = _t7 + _t83;
  const double _t127 = -_t126;
  const double _t130 = _t82 + _t99;
  const double _t131 = my_piecewise3(_t44, 0, -_t107);
  const double _t132 = my_piecewise3(_t51, 0, -_t105 + (0.2e1 / 0.3e1)*_t47*_t48/POW_1_3(nb));
  const double _t133 = (0.3e1 / 0.2e1)*_t131 + (0.3e1 / 0.2e1)*_t132;
  const double _t136 = (0.1e1 / (_t11));
  double _hc0[15];
  f_pw(p, _t5, _t8, _hc0);
  double _hc1[10];
  mbeta(p, _t5, 0, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t8, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t8, _hc3);
  double _hc4[4];
  gga_s_total(p, _t12, _hc4);
  double _hc5[10];
  scan_H0(p, _t5, _hc4[0], _hc5);
  double _hc6[5];
  scan_eclda0(p, _t5, _hc6);
  double _hc7[56];
  rscan_alpha(p, 0, _t7*na - _t7*nb, _t11/(_t2*na + _t2*nb), _t14, _t16, _hc7);
  double _hc8[56];
  rscan_alpha(p, 0, _t8, _t12, _t14, _t16, _hc8);
  const double _t17 = 1.0*_hc7[0] - 2.5;
  const double _t18 = _t17 > 0;
  const double _t19 = _t17 <= 0;
  const double _t20 = my_piecewise3(_t18, 2.5, _hc8[0]);
  const double _t21 = (_t20 * _t20);
  const double _t22 = (_t20 * _t20 * _t20);
  const double _t23 = (_t20 * _t20 * _t20 * _t20);
  const double _t24 = pow(_t20, 0.5e1);
  const double _t25 = pow(_t20, 0.6e1);
  const double _t27 = _hc5[0] + _hc6[0];
  const double _t31 = -_t30*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t60 = xc_expm1(-_hc0[0]*_t55*_t59);
  const double _t64 = (0.1e1 / (_t60));
  const double _t65 = _t10*_t63*_t64;
  const double _t66 = _t58*_t61*_t65;
  const double _t69 = _hc1[0]*_t67*_t68;
  const double _t70 = (0.1e1 / 0.12e2)*_t69;
  const double _t71 = _t66*_t70;
  const double _t72 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t71));
  const double _t73 = _t60*_t72;
  const double _t74 = xc_log1p(-_t73);
  const double _t77 = _hc0[0] + _t74*_t76;
  const double _t78 = 0.4e1*_t27*_t28*_t31*_t41*na*nb - _t77;
  const double _t81 = _hc8[10]*_t80;
  const double _t88 = 0.87039999999999995*_t20;
  const double _t89 = 4.6070568136469996*_t21;
  const double _t90 = 9.578551181029999*_t23;
  const double _t91 = 0.36294215854400003*_t25;
  const double _t101 = 0.4e1*_t27*_t28*_t30*_t41*na*nb;
  const double _t103 = -_hc0[5]*_t102;
  const double _t110 = _hc0[0]*_t59/(_t53 * _t53 * _t53 * _t53);
  const double _t111 = _t109*_t110 + _t55*_t56*_t58*(-_hc0[1]*_t100 - _t103);
  const double _t112 = _t60 + 0.1e1;
  const double _t113 = _t112*_t72;
  const double _t114 = (0.1e1 / ((_t71 + 0.1e1)));
  const double _t115 = _t72 + 0.1e1;
  const double _t116 = _t10*_t112*_t58*_t61*_t63*_t70/(_t60 * _t60);
  const double _t118 = (0.7e1 / 0.36e2)*_hc1[0]*_t117*_t66*_t68 + (0.1e1 / 0.24e2)*_hc1[4]*_t29*_t59*_t65/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t119 = (0.1e1 / ((0.1e1 - _t73)));
  const double _t120 = _t119*_t76;
  const double _t121 = _t57*_t62*_t74*_t75;
  const double _t122 = _hc0[1]*_t85 + _t103 + _t109*_t121 + _t120*(-_t111*_t113 + (0.1e1 / 0.4e1)*_t114*_t115*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t55*_t58*_t61*_t64*_t67*_t68*(-_t106 - _t108) - _t111*_t116 - _t118));
  const double _t124 = _t31*_t41*nb;
  const double _t134 = _t110*_t133 + _t55*_t56*_t58*(-_hc0[1]*_t130 - _t103);
  const double _t135 = _hc0[1]*_t127 + _t103 + _t120*(-_t113*_t134 + (0.1e1 / 0.4e1)*_t114*_t115*_t60*((0.1e1 / 0.12e2)*_hc1[0]*_t10*_t55*_t58*_t61*_t64*_t67*_t68*(-_t131 - _t132) - _t116*_t134 - _t118)) + _t121*_t133;
  const double _t137 = _hc8[10]*_t136*_t9;
  const double _t138 = (0.1e1 / 0.2e1)*_t137;
  const double _t139 = my_piecewise3(_t18, 0, _t138);
  const double _t140 = _t114*_t115*_t119*_t3*_t53*_t69;
  const double _t141 = (0.1e1 / 0.48e2)*_t140;
  const double _t144 = my_piecewise3(_t18, 0, _t137);
  const double _t145 = (0.1e1 / 0.24e2)*_t140;
  const double _t148 = _t1*_t78;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t18, _hc8[0], 2.5), _hc9);
  double _hc10[56];
  rscan_alpha(p, 0, _t8, _t12, 0, 0, _hc10);
  double _hc11[4];
  gga_s_total(p, 0, _hc11);
  const double _t26 = my_piecewise3(_t19, -0.051848879792000001*pow(_t20, 0.7e1) - 0.64000000000000001*_t20 - 0.43519999999999998*_t21 - 1.5356856045489999*_t22 + 3.0615602521750001*_t23 - 1.9157102362059999*_t24 + 0.51688446837199997*_t25 + 0.1e1, _hc9[0]);
  const double _t79 = _t26*_t78 + _t77;
  const double _t86 = -0.5e1 / 0.3e1*_hc10[4]*ta/(na * na * POW_1_3(na) * POW_1_3(na)) + _hc8[20]*_t85 - _t81;
  const double _t87 = my_piecewise3(_t18, 0, _t86);
  const double _t123 = _hc11[1]*_hc5[1];
  const double _t125 = 0.8e1*_t124*_t27*_t97*na - 0.4e1*_t28*_t31*_t41*na*nb*(-_hc5[4]*_t102 - _hc6[1]*_t102 - _t123*_t80);
  const double _t128 = -0.5e1 / 0.3e1*_hc10[1]*tb/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t127 - _t81;
  const double _t129 = my_piecewise3(_t18, 0, _t128);
  const double _t142 = _t117*_t123*_t124*_t136;
  const double _t143 = _t1*(_t141 + _t26*(-_t141 + _t142*_t42) + _t78*my_piecewise3(_t19, 12.2462410087*_t139*_t22 + 3.1013068102319998*_t139*_t24 - _t139*_t88 - _t139*_t89 - _t139*_t90 - _t139*_t91 - 0.64000000000000001*_t139, _hc9[1]*my_piecewise3(_t18, _t138, 0)));
  const double _t146 = _hc10[4]*_t13;
  const double _t147 = my_piecewise3(_t18, 0, _t146);
  const double _t149 = _hc10[1]*_t15;
  const double _t150 = my_piecewise3(_t18, 0, _t149);

  const double zk = _t79;
  const double dF_dna = _t1*(_t122 + _t26*(-_t101*(_hc2[1]*_t100 + _hc3[1]*_t84) - _t122 - _t125 + 0.4e1*_t27*_t28*_t31*_t41*nb + 0.4e1*_t27*_t28*_t31*na*nb*(_t28*_t92 + _t93 + _t94 + _t95 + _t96 - _t98)) + _t78*my_piecewise3(_t19, 12.2462410087*_t22*_t87 + 3.1013068102319998*_t24*_t87 - _t87*_t88 - _t87*_t89 - _t87*_t90 - _t87*_t91 - 0.64000000000000001*_t87, _hc9[1]*my_piecewise3(_t18, _t86, 0))) + _t79;
  const double dF_dnb = _t1*(_t135 + _t26*(-_t101*(_hc2[1]*_t130 + _hc3[1]*_t126) - _t125 - _t135 + 0.4e1*_t27*_t28*_t31*_t41*na + 0.4e1*_t27*_t28*_t31*na*nb*(-_t28*_t92 - _t93 - _t94 - _t95 - _t96 - _t98)) + _t78*my_piecewise3(_t19, 12.2462410087*_t129*_t22 + 3.1013068102319998*_t129*_t24 - _t129*_t88 - _t129*_t89 - _t129*_t90 - _t129*_t91 - 0.64000000000000001*_t129, _hc9[1]*my_piecewise3(_t18, _t128, 0))) + _t79;
  const double dF_dgaa = _t143;
  const double dF_dgab = _t1*(_t145 + _t26*(0.4e1*_t142*na - _t145) + _t78*my_piecewise3(_t19, 12.2462410087*_t144*_t22 + 3.1013068102319998*_t144*_t24 - _t144*_t88 - _t144*_t89 - _t144*_t90 - _t144*_t91 - 0.64000000000000001*_t144, _hc9[1]*my_piecewise3(_t18, _t137, 0)));
  const double dF_dgbb = _t143;
  const double dF_dta = _t148*my_piecewise3(_t19, 12.2462410087*_t147*_t22 + 3.1013068102319998*_t147*_t24 - _t147*_t88 - _t147*_t89 - _t147*_t90 - _t147*_t91 - 0.64000000000000001*_t147, _hc9[1]*my_piecewise3(_t18, _t146, 0));
  const double dF_dtb = _t148*my_piecewise3(_t19, 12.2462410087*_t150*_t22 + 3.1013068102319998*_t150*_t24 - _t150*_t88 - _t150*_t89 - _t150*_t90 - _t150*_t91 - 0.64000000000000001*_t150, _hc9[1]*my_piecewise3(_t18, _t149, 0));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6/_t2;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t12 = gaa + 0.2e1*gab + gbb;
  const double _t13 = sqrt(_t12);
  const double _t14 = _t11*_t13;
  const double _t15 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t16 = _t15*ta;
  const double _t17 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t18 = _t17*tb;
  const double _t30 = (0.1e1 / (_t1 * _t1));
  const double _t31 = M_CBRT2;
  const double _t32 = (0.1e1 / ((0.2e1*_t31 - 0.2e1)));
  const double _t33 = 2.363*_t31 - 2.363;
  const double _t34 = _t32*_t33;
  const double _t36 = (_t8 * _t8);
  const double _t37 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t38 = (_t8 * _t8 * _t8 * _t8);
  const double _t39 = pow(_t1, -0.6e1);
  const double _t40 = pow(_t8, 0.6e1);
  const double _t41 = pow(_t1, -0.8e1);
  const double _t42 = pow(_t8, 0.8e1);
  const double _t43 = pow(_t1, -0.10e2);
  const double _t44 = pow(_t8, 0.10e2);
  const double _t45 = _t30*_t36 + _t37*_t38 + _t39*_t40 + _t41*_t42 + _t43*_t44 + 0.1e1;
  const double _t46 = 0.2e1*na;
  const double _t47 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t48 = _t9*(_t46 - _t47) <= 0;
  const double _t49 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t50 = (POW_1_3(na) * POW_1_3(na));
  const double _t51 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t52 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t53 = _t51*_t52;
  const double _t54 = -0.2e1*nb;
  const double _t55 = _t9*(-_t47 - _t54) <= 0;
  const double _t56 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t57 = (0.1e1 / 0.2e1)*my_piecewise3(_t48, _t49, _t50*_t53) + (0.1e1 / 0.2e1)*my_piecewise3(_t55, _t49, _t53*_t56);
  const double _t58 = (_t57 * _t57 * _t57);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = (M_PI * M_PI);
  const double _t61 = 0.1e1 - M_LN2;
  const double _t62 = (0.1e1 / (_t61));
  const double _t63 = _t60*_t62;
  const double _t64 = _t59*_t63;
  const double _t66 = (M_PI * M_PI * M_CBRTPI);
  const double _t67 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t71 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t72 = (_t57 * _t57);
  const double _t73 = (0.1e1 / (_t72));
  const double _t82 = (0.1e1 / (_t60));
  const double _t83 = _t58*_t82;
  const double _t84 = _t61*_t83;
  const double _t88 = _t11*_t6;
  const double _t89 = (0.1e1 / 0.6e1)*_t88;
  const double _t91 = -_t30*_t8;
  const double _t92 = _t9 + _t91;
  const double _t94 = _t51/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t95 = (0.2e1 / 0.3e1)*_t94;
  const double _t96 = _t56*_t95;
  const double _t97 = my_piecewise3(_t55, 0, -_t96);
  const double _t98 = (0.1e1 / (POW_1_3(na)));
  const double _t99 = _t50*_t95;
  const double _t100 = my_piecewise3(_t48, 0, (0.2e1 / 0.3e1)*_t51*_t52*_t98 - _t99);
  const double _t101 = (0.3e1 / 0.2e1)*_t100 + (0.3e1 / 0.2e1)*_t97;
  const double _t102 = -_t101;
  const double _t103 = (0.1e1 / (_t57 * _t57 * _t57 * _t57));
  const double _t104 = _t103*_t63;
  const double _t121 = _t100 + _t97;
  const double _t122 = -_t121;
  const double _t124 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t141 = _t61*_t72*_t82;
  const double _t144 = -_t9;
  const double _t145 = _t30*_t8;
  const double _t146 = _t144 + _t145;
  const double _t147 = -_t146;
  const double _t151 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t152 = (0.5e1 / 0.3e1)*_t151;
  const double _t155 = (0.4e1 / 0.3e1)*_t71;
  const double _t166 = _t46 + _t54;
  const double _t167 = pow(_t8, 0.9e1);
  const double _t168 = 0.10e2*_t167*_t43;
  const double _t169 = pow(_t8, 0.7e1);
  const double _t170 = 0.8e1*_t169*_t41;
  const double _t171 = pow(_t8, 0.5e1);
  const double _t172 = 0.6e1*_t171*_t39;
  const double _t173 = (_t8 * _t8 * _t8);
  const double _t174 = 0.4e1*_t173*_t37;
  const double _t175 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t176 = 0.2e1*_t175;
  const double _t177 = pow(_t1, -0.5e1);
  const double _t178 = pow(_t1, -0.7e1);
  const double _t179 = pow(_t1, -0.9e1);
  const double _t180 = pow(_t1, -0.11e2);
  const double _t181 = _t176*_t36 + 0.4e1*_t177*_t38 + 0.6e1*_t178*_t40 + 0.8e1*_t179*_t42 + 0.10e2*_t180*_t44;
  const double _t182 = _t166*_t30 + _t168 + _t170 + _t172 + _t174 - _t181;
  const double _t183 = _t34*nb;
  const double _t184 = _t30*_t45;
  const double _t185 = 0.4e1*_t184;
  const double _t186 = _t185*na;
  const double _t190 = _t13*_t155;
  const double _t195 = _t175*_t45;
  const double _t202 = _t144 + _t91;
  const double _t204 = my_piecewise3(_t48, 0, -_t99);
  const double _t205 = (0.1e1 / (POW_1_3(nb)));
  const double _t206 = my_piecewise3(_t55, 0, (0.2e1 / 0.3e1)*_t205*_t51*_t52 - _t96);
  const double _t207 = (0.3e1 / 0.2e1)*_t204 + (0.3e1 / 0.2e1)*_t206;
  const double _t208 = -_t207;
  const double _t213 = _t204 + _t206;
  const double _t214 = -_t213;
  const double _t222 = _t145 + _t9;
  const double _t223 = -_t222;
  const double _t227 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t228 = (0.5e1 / 0.3e1)*_t227;
  const double _t235 = -_t166;
  const double _t236 = -_t168 - _t170 - _t172 - _t174 - _t181 + _t235*_t30;
  const double _t243 = (0.1e1 / (_t13));
  const double _t258 = _t129*_t45;
  const double _t286 = (0.28e2 / 0.9e1)*_t129;
  const double _t288 = 0.2e1*_t30;
  const double _t289 = -_t288;
  const double _t290 = _t176*_t8;
  const double _t291 = _t289 + _t290;
  const double _t292 = _t152*ta;
  const double _t301 = 0.200e3*_t167*_t180;
  const double _t302 = 0.128e3*_t169*_t179;
  const double _t303 = 0.72e2*_t171*_t178;
  const double _t304 = 0.32e2*_t173*_t177;
  const double _t305 = _t166*_t175;
  const double _t306 = _t36*_t37;
  const double _t307 = _t38*_t39;
  const double _t308 = _t40*_t41;
  const double _t309 = pow(_t1, -0.12e2);
  const double _t310 = _t42*_t43;
  const double _t311 = _t288 + 0.18e2*_t306 + 0.50e2*_t307 + 0.98e2*_t308 + 0.110e3*_t309*_t44 + 0.162e3*_t310;
  const double _t312 = _t175*_t182;
  const double _t314 = 0.8e1*_t184;
  const double _t315 = _t183*_t314;
  const double _t316 = _t166*_t175 - _t288;
  const double _t317 = _t175*_t235;
  const double _t318 = _t183*_t186;
  const double _t320 = _t182*_t30;
  const double _t323 = _t315*na;
  const double _t324 = (0.2e1 / 0.9e1)*_t6*_t71;
  const double _t331 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t332 = (0.10e2 / 0.9e1)*_t331*_t51;
  const double _t333 = _t332*_t56;
  const double _t334 = my_piecewise3(_t55, 0, _t333);
  const double _t335 = (0.2e1 / 0.9e1)*_t53;
  const double _t336 = _t94*_t98;
  const double _t337 = my_piecewise3(_t48, 0, (0.10e2 / 0.9e1)*_t331*_t50*_t51 - _t335/(na * POW_1_3(na)) - 0.8e1 / 0.9e1*_t336);
  const double _t338 = (0.3e1 / 0.2e1)*_t334 + (0.3e1 / 0.2e1)*_t337;
  const double _t353 = (0.1e1 / 0.12e2)*_t12;
  const double _t365 = (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t331/(M_CBRTPI * M_CBRTPI);
  const double _t366 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t367 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t375 = -_t61*_t83;
  const double _t378 = _t228*tb;
  const double _t388 = _t175*_t236;
  const double _t389 = _t236*_t30;
  const double _t394 = _t332*_t50;
  const double _t395 = my_piecewise3(_t48, 0, -0.4e1 / 0.9e1*_t336 + _t394);
  const double _t396 = _t205*_t94;
  const double _t397 = my_piecewise3(_t55, 0, _t333 - 0.4e1 / 0.9e1*_t396);
  const double _t398 = (0.3e1 / 0.2e1)*_t395 + (0.3e1 / 0.2e1)*_t397;
  const double _t402 = -0.2e1*_t204 - 0.2e1*_t206;
  const double _t408 = (0.1e1 / 0.24e2)*_t12;
  const double _t420 = _t288 + _t290;
  const double _t425 = _t288 + _t305;
  const double _t428 = my_piecewise3(_t48, 0, _t394);
  const double _t429 = my_piecewise3(_t55, 0, (0.10e2 / 0.9e1)*_t331*_t51*_t56 - _t335/(nb * POW_1_3(nb)) - 0.8e1 / 0.9e1*_t396);
  const double _t430 = (0.3e1 / 0.2e1)*_t428 + (0.3e1 / 0.2e1)*_t429;
  const double _t434 = _t11*_t243;
  const double _t438 = (0.2e1 / 0.3e1)*_t71;
  const double _t458 = 0.4e1*na;
  const double _t510 = pow(_t12, -0.3e1 / 0.2e1);
  const double _t512 = (0.1e1 / (_t12));
  double _hc0[15];
  f_pw(p, _t7, _t10, _hc0);
  double _hc1[10];
  mbeta(p, _t7, 0, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t10, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t10, _hc3);
  double _hc4[4];
  gga_s_total(p, _t14, _hc4);
  double _hc5[10];
  scan_H0(p, _t7, _hc4[0], _hc5);
  double _hc6[5];
  scan_eclda0(p, _t7, _hc6);
  double _hc7[56];
  rscan_alpha(p, 0, _t9*na - _t9*nb, _t13/(_t2*na + _t2*nb), _t16, _t18, _hc7);
  double _hc8[56];
  rscan_alpha(p, 0, _t10, _t14, _t16, _t18, _hc8);
  const double _t19 = 1.0*_hc7[0] - 2.5;
  const double _t20 = _t19 > 0;
  const double _t21 = _t19 <= 0;
  const double _t22 = my_piecewise3(_t20, 2.5, _hc8[0]);
  const double _t23 = (_t22 * _t22);
  const double _t24 = (_t22 * _t22 * _t22);
  const double _t25 = (_t22 * _t22 * _t22 * _t22);
  const double _t26 = pow(_t22, 0.5e1);
  const double _t27 = pow(_t22, 0.6e1);
  const double _t29 = _hc5[0] + _hc6[0];
  const double _t35 = -_t34*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t65 = xc_expm1(-_hc0[0]*_t64);
  const double _t68 = _hc1[0]*_t67;
  const double _t69 = _t62*_t66*_t68;
  const double _t70 = _t12*_t69;
  const double _t74 = (0.1e1 / (_t65));
  const double _t75 = _t73*_t74;
  const double _t76 = (0.1e1 / 0.12e2)*_t75;
  const double _t77 = _t71*_t76;
  const double _t78 = _t70*_t77;
  const double _t79 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t78));
  const double _t80 = _t65*_t79;
  const double _t81 = xc_log1p(-_t80);
  const double _t85 = _hc0[0] + _t81*_t84;
  const double _t86 = 0.4e1*_t29*_t30*_t35*_t45*na*nb - _t85;
  const double _t90 = -_hc0[5]*_t89;
  const double _t93 = _hc0[1]*_t92 + _t90;
  const double _t105 = _hc0[0]*_t104;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t106 - _t59*_t60*_t62*_t93;
  const double _t108 = _t65 + 0.1e1;
  const double _t109 = _t108*_t79;
  const double _t110 = _t107*_t109;
  const double _t111 = _t78 + 0.1e1;
  const double _t112 = (0.1e1 / (_t111));
  const double _t113 = _t79 + 0.1e1;
  const double _t114 = _t70*_t71;
  const double _t115 = (0.1e1 / 0.12e2)*_t114;
  const double _t116 = _t107*_t108;
  const double _t117 = (0.1e1 / (_t65 * _t65));
  const double _t118 = _t117*_t73;
  const double _t119 = _t116*_t118;
  const double _t120 = _t115*_t119;
  const double _t123 = (0.1e1 / 0.24e2)*_t75;
  const double _t125 = _hc1[4]*_t31*_t63;
  const double _t126 = _t124*_t125;
  const double _t127 = _t123*_t126;
  const double _t128 = (0.7e1 / 0.36e2)*_t75;
  const double _t130 = _t129*_t69;
  const double _t131 = _t128*_t130;
  const double _t132 = _t12*_t127 + _t12*_t131;
  const double _t133 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t122*_t59*_t62*_t66*_t67*_t71*_t74 + _t132;
  const double _t134 = _t120 + _t133;
  const double _t135 = -_t134;
  const double _t136 = -_t110 + (0.1e1 / 0.4e1)*_t112*_t113*_t135*_t65;
  const double _t137 = 0.1e1 - _t80;
  const double _t138 = (0.1e1 / (_t137));
  const double _t139 = _t138*_t84;
  const double _t140 = _t136*_t139;
  const double _t142 = _t141*_t81;
  const double _t143 = _t101*_t142;
  const double _t148 = _hc0[1]*_t147;
  const double _t149 = _t148 + _t90;
  const double _t150 = _t140 + _t143 + _t149;
  const double _t154 = _hc8[10]*_t13;
  const double _t156 = _t154*_t155;
  const double _t159 = 0.87039999999999995*_t22;
  const double _t160 = 4.6070568136469996*_t23;
  const double _t161 = 9.578551181029999*_t25;
  const double _t162 = 0.36294215854400003*_t27;
  const double _t187 = _hc2[1]*_t92 + _hc3[1]*_t146;
  const double _t188 = _t187*_t29;
  const double _t189 = _t186*_t188;
  const double _t193 = _t29*_t35;
  const double _t194 = _t193*nb;
  const double _t196 = _t194*_t195;
  const double _t197 = 0.8e1*_t196;
  const double _t203 = _hc0[1]*_t202 + _t90;
  const double _t209 = _t105*_t208;
  const double _t210 = -_t203*_t59*_t60*_t62 - _t209;
  const double _t211 = _t108*_t210;
  const double _t212 = _t118*_t211;
  const double _t215 = -0.1e1 / 0.12e2*_hc1[0]*_t12*_t214*_t59*_t62*_t66*_t67*_t71*_t74 + _t132;
  const double _t216 = _t115*_t212 + _t215;
  const double _t217 = -_t216;
  const double _t218 = _t109*_t210 - 0.1e1 / 0.4e1*_t112*_t113*_t217*_t65;
  const double _t219 = -_t218;
  const double _t220 = _t139*_t219;
  const double _t221 = _t142*_t207;
  const double _t224 = _hc0[1]*_t223;
  const double _t225 = _t224 + _t90;
  const double _t226 = _t220 + _t221 + _t225;
  const double _t237 = _hc2[1]*_t202 + _hc3[1]*_t222;
  const double _t238 = _t237*_t29;
  const double _t239 = _t183*_t238;
  const double _t244 = _hc8[10]*_t11;
  const double _t245 = _t243*_t244;
  const double _t246 = (0.1e1 / 0.2e1)*_t245;
  const double _t247 = my_piecewise3(_t20, 0, _t246);
  const double _t248 = my_piecewise3(_t20, _t246, 0);
  const double _t250 = (0.1e1 / 0.48e2)*_t112;
  const double _t251 = _t113*_t71;
  const double _t252 = _t138*_t251*_t4*_t68;
  const double _t253 = _t252*_t57;
  const double _t254 = _t250*_t253;
  const double _t255 = _t35*nb;
  const double _t264 = my_piecewise3(_t20, 0, _t245);
  const double _t265 = my_piecewise3(_t20, _t245, 0);
  const double _t267 = (0.1e1 / 0.24e2)*_t112;
  const double _t268 = _t253*_t267;
  const double _t281 = -0.1e1 / 0.3e1*_hc0[5]*_t88;
  const double _t283 = 9.2141136272939992*_t22;
  const double _t284 = 38.314204724119996*_t24;
  const double _t285 = 2.1776529512640002*_t26;
  const double _t287 = _t154*_t286;
  const double _t295 = _hc8[16]*_t190;
  const double _t296 = _hc8[26]*_t190;
  const double _t299 = (0.1e1 / (_t137 * _t137));
  const double _t300 = (_t136 * _t136);
  const double _t313 = 0.16e2*_t194*na;
  const double _t319 = _t29*_t318;
  const double _t321 = _t183*_t188*na;
  const double _t325 = _hc0[5]*_t324;
  const double _t326 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t327 = -_t326*_t88;
  const double _t328 = -_hc0[9]*_t89;
  const double _t329 = -_t106 - _t149*_t64;
  const double _t330 = (_t329 * _t329);
  const double _t339 = _t104*_t93;
  const double _t340 = -0.1e1 / 0.36e2*_hc0[9]*_t88;
  const double _t341 = _hc0[0]*_t63/pow(_t57, 0.5e1);
  const double _t342 = _t102*_t341;
  const double _t343 = -0.2e1*_t102*_t339 + _t105*_t338 - _t342*(-0.2e1*_t100 - 0.2e1*_t97) + _t59*_t60*_t62*(-_hc0[1]*_t316 + _t11*_t3*_t5*(_t326*_t92 + _t340) - _t325 - _t92*(_hc0[2]*_t92 + _t327));
  const double _t344 = (0.1e1 / (_t111 * _t111));
  const double _t345 = _t113*_t65;
  const double _t346 = (0.1e1 / 0.4e1)*_t345;
  const double _t347 = _t344*_t346;
  const double _t348 = _t108*_t115*_t118;
  const double _t349 = (0.1e1 / 0.16e2)*_t344*_t345;
  const double _t350 = (0.7e1 / 0.18e2)*_t130;
  const double _t351 = _t59*_t74;
  const double _t352 = _t12*_t122*_t351;
  const double _t354 = _t122*_t74;
  const double _t355 = _hc1[4]*_t124*_t31*_t64;
  const double _t356 = _t354*_t355;
  const double _t357 = _t115*_t351;
  const double _t358 = (0.1e1 / 0.6e1)*_t114;
  const double _t359 = (_t108 * _t108)*_t358*_t73/(_t65 * _t65 * _t65);
  const double _t360 = _t103*_t115;
  const double _t361 = _t354*_t360;
  const double _t362 = _t119*_t126;
  const double _t363 = _t119*_t12;
  const double _t364 = _t116*_t117*_t59;
  const double _t368 = _t12*_t125*_t128*_t366 + _t12*_t62*_t66*_t67*_t77*(_hc1[4]*_t324 + _hc1[7]*_t365) + (0.35e2 / 0.54e2)*_t367*_t70*_t75;
  const double _t369 = _t57*_t61*_t81*_t82;
  const double _t370 = _t101*_t369;
  const double _t371 = _t138*_t141;
  const double _t372 = _t136*_t371;
  const double _t373 = _hc0[1]*_t291 + 0.2e1*_t101*_t372 + _t121*_t370 + _t139*((0.1e1 / 0.2e1)*_t107*_t108*_t112*_t113*_t135 - _t109*_t330 - _t109*_t343 + (0.1e1 / 0.4e1)*_t112*_t113*_t65*(_t102*_t361 - _t122*_t358*_t364 - _t330*_t348 + _t330*_t359 - _t343*_t348 - _t350*_t352 + _t350*_t363 - _t353*_t356 + _t353*_t362 + _t357*(-_t334 - _t337) + _t368) - (_t134 * _t134)*_t347 - _t349*((-_t133 - _t329*_t348) * (-_t133 - _t329*_t348))) + _t142*_t338 + _t147*(_hc0[2]*_t147 + _t327) + _t325 - _t89*(_hc0[6]*_t147 + _t328);
  const double _t386 = _t193*_t195*na;
  const double _t387 = 0.8e1*_t194*na;
  const double _t390 = _t239*na;
  const double _t392 = _hc0[1]*_t290;
  const double _t393 = _hc0[2]*_t223 + _t327;
  const double _t399 = _t104*_t203;
  const double _t400 = _hc0[2]*_t202 + _t327;
  const double _t401 = -_t11*_t3*_t5*(_t202*_t326 + _t340) + _t325;
  const double _t403 = -_t102*_t399 + _t105*_t398 - _t208*_t339 - _t342*_t402 + _t59*_t60*_t62*(-_t392 - _t400*_t92 - _t401);
  const double _t404 = _t113*_t211;
  const double _t405 = _t113*_t116;
  const double _t406 = (0.7e1 / 0.36e2)*_t130;
  const double _t407 = _t12*_t214*_t351;
  const double _t409 = _t214*_t74;
  const double _t410 = _t355*_t409;
  const double _t411 = _t126*_t212;
  const double _t412 = _t12*_t212;
  const double _t413 = _t117*_t211*_t59;
  const double _t414 = _t112*_t346;
  const double _t415 = _t219*_t371;
  const double _t416 = _t136*_t299;
  const double _t417 = _t325 - _t89*(_hc0[6]*_t223 + _t328);
  const double _t418 = _t101*_t415 + _t139*(-_t109*_t403 - _t110*_t210 + (0.1e1 / 0.4e1)*_t112*_t135*_t404 + (0.1e1 / 0.4e1)*_t112*_t217*_t405 + _t135*_t216*_t347 - _t135*_t217*_t349 + _t414*(_t107*_t210*_t359 - _t115*_t122*_t413 - _t115*_t214*_t364 - _t120*_t210 + _t208*_t361 - _t348*_t403 - _t352*_t406 - _t356*_t408 + _t357*(-_t395 - _t397) + _t362*_t408 + _t363*_t406 + _t368 - _t406*_t407 + _t406*_t412 - _t408*_t410 + _t408*_t411)) + _t142*_t398 + _t147*_t393 + _t207*_t372 + _t213*_t370 + _t218*_t416*_t84 + _t392 + _t417;
  const double _t424 = (_t219 * _t219);
  const double _t426 = -_t209 - _t225*_t64;
  const double _t427 = (_t426 * _t426);
  const double _t431 = _t105*_t430 - _t208*_t341*_t402 - 0.2e1*_t208*_t399 + _t59*_t60*_t62*(-_hc0[1]*_t425 - _t202*_t400 - _t401);
  const double _t432 = _hc0[1]*_t420 + _t139*((0.1e1 / 0.2e1)*_t108*_t112*_t113*_t210*_t217 - _t109*_t427 - _t109*_t431 + (0.1e1 / 0.4e1)*_t112*_t113*_t65*(_t208*_t360*_t409 - _t214*_t358*_t413 - _t348*_t427 - _t348*_t431 - _t350*_t407 + _t350*_t412 - _t353*_t410 + _t353*_t411 + _t357*(-_t428 - _t429) + _t359*_t427 + _t368) - (_t216 * _t216)*_t347 - _t349*((-_t215 - _t348*_t426) * (-_t215 - _t348*_t426))) + _t142*_t430 + _t207*_t213*_t369 + 0.2e1*_t207*_t415 + _t223*_t393 + _t417;
  const double _t436 = _hc8[16]*_t124;
  const double _t437 = _hc8[10]*_t243;
  const double _t439 = (0.2e1 / 0.3e1)*_t436 + _t437*_t438;
  const double _t444 = _t69*_t71;
  const double _t445 = _t405*_t444;
  const double _t446 = _t250*_t75;
  const double _t447 = (0.1e1 / 0.12e2)*_t444;
  const double _t448 = _t127 + _t131;
  const double _t449 = _t251*_t344*_t69*_t73;
  const double _t450 = _t135*_t449;
  const double _t451 = _t101*_t252;
  const double _t452 = _t251*_t4*_t57*_t68;
  const double _t453 = _t416*_t452;
  const double _t454 = _t139*(_t414*((0.1e1 / 0.12e2)*_hc1[0]*_t122*_t59*_t62*_t66*_t67*_t71*_t74 - _t119*_t447 - _t448) + _t445*_t446 - 0.5e1 / 0.192e3*_t450) + _t250*_t451 - _t250*_t453;
  const double _t462 = _t155*_t437 + (0.4e1 / 0.3e1)*_t436;
  const double _t465 = _t112*_t123;
  const double _t466 = (0.1e1 / 0.6e1)*_t444;
  const double _t467 = _t126*_t76 + _t350*_t75;
  const double _t468 = _t139*(_t414*((0.1e1 / 0.6e1)*_hc1[0]*_t122*_t59*_t62*_t66*_t67*_t71*_t74 - _t119*_t466 - _t467) + _t445*_t465 - 0.5e1 / 0.96e2*_t450) + _t267*_t451 - _t267*_t453;
  const double _t469 = _t255*na;
  const double _t470 = _t45*_t469;
  const double _t479 = _t404*_t444;
  const double _t480 = _t217*_t449;
  const double _t481 = _t207*_t252;
  const double _t482 = _t219*_t299*_t452;
  const double _t483 = _t139*(_t414*((0.1e1 / 0.12e2)*_hc1[0]*_t214*_t59*_t62*_t66*_t67*_t71*_t74 - _t212*_t447 - _t448) + _t446*_t479 - 0.5e1 / 0.192e3*_t480) + _t250*_t481 - _t250*_t482;
  const double _t488 = _t139*(_t414*((0.1e1 / 0.6e1)*_hc1[0]*_t214*_t59*_t62*_t66*_t67*_t71*_t74 - _t212*_t466 - _t467) + _t465*_t479 - 0.5e1 / 0.96e2*_t480) + _t267*_t481 - _t267*_t482;
  const double _t504 = M_CBRT3*(M_PI * M_PI * M_CBRTPI * M_CBRTPI)*((_hc1[0]) * (_hc1[0]))*_t344*_t366*_t62/_t57;
  const double _t505 = (_t113 * _t113)*_t299*_t504;
  const double _t506 = (0.1e1 / 0.768e3)*_t505;
  const double _t507 = (0.5e1 / 0.768e3)*_t79 + 0.5e1 / 0.768e3;
  const double _t508 = _t138*_t504*_t74;
  const double _t509 = (_t247 * _t247);
  const double _t511 = _t244*_t510;
  const double _t513 = (0.1e1 / 0.4e1)*_hc8[16]*_t331*_t512 - 0.1e1 / 0.4e1*_t511;
  const double _t514 = my_piecewise3(_t20, 0, _t513);
  const double _t518 = (0.1e1 / 0.384e3)*_t505;
  const double _t519 = (0.5e1 / 0.384e3)*_t79 + 0.5e1 / 0.384e3;
  const double _t520 = (0.1e1 / 0.2e1)*_hc8[16]*_t331*_t512 - 0.1e1 / 0.2e1*_t511;
  const double _t521 = my_piecewise3(_t20, 0, _t520);
  const double _t522 = 0.87039999999999995*_t247;
  const double _t523 = _t247*_t264;
  const double _t525 = _t255*_t46;
  const double _t528 = (0.1e1 / 0.192e3)*_t505;
  const double _t529 = (0.5e1 / 0.192e3)*_t79 + 0.5e1 / 0.192e3;
  const double _t530 = (_t264 * _t264);
  const double _t531 = _hc8[16]*_t331*_t512 - _t511;
  const double _t532 = my_piecewise3(_t20, 0, _t531);
  const double _t533 = _t255*_t458;
  const double _t545 = 0.87039999999999995*_t264;
  const double _t553 = _t1*_t86;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t20, _hc8[0], 2.5), _hc9);
  double _hc10[56];
  rscan_alpha(p, 0, _t10, _t14, 0, 0, _hc10);
  double _hc11[4];
  gga_s_total(p, 0, _hc11);
  double _hc12[56];
  rscan_alpha(p, 0, 0, 0, 0, 0, _hc12);
  const double _t28 = my_piecewise3(_t21, -0.051848879792000001*pow(_t22, 0.7e1) - 0.64000000000000001*_t22 - 0.43519999999999998*_t23 - 1.5356856045489999*_t24 + 3.0615602521750001*_t25 - 1.9157102362059999*_t26 + 0.51688446837199997*_t27 + 0.1e1, _hc9[0]);
  const double _t87 = _t28*_t86 + _t85;
  const double _t153 = _hc10[4]*_t152;
  const double _t157 = _hc8[20]*_t147 - _t153*ta - _t156;
  const double _t158 = my_piecewise3(_t20, 0, _t157);
  const double _t163 = my_piecewise3(_t20, _t157, 0);
  const double _t164 = my_piecewise3(_t21, -_t158*_t159 - _t158*_t160 - _t158*_t161 - _t158*_t162 + 12.2462410087*_t158*_t24 + 3.1013068102319998*_t158*_t26 - 0.64000000000000001*_t158, _hc9[1]*_t163);
  const double _t165 = _t164*_t86;
  const double _t191 = _hc11[1]*_t190;
  const double _t192 = -_hc5[1]*_t191 - _hc5[4]*_t89 - _hc6[1]*_t89;
  const double _t198 = -0.4e1*_t192*_t30*_t35*_t45*na*nb + _t197*na;
  const double _t199 = -_t150 + 0.4e1*_t182*_t29*_t30*_t35*na*nb - _t183*_t189 - _t198 + 0.4e1*_t29*_t30*_t35*_t45*nb;
  const double _t200 = _t199*_t28;
  const double _t201 = _t165 + _t200;
  const double _t229 = _hc10[1]*_t228;
  const double _t230 = _hc8[20]*_t223 - _t156 - _t229*tb;
  const double _t231 = my_piecewise3(_t20, 0, _t230);
  const double _t232 = my_piecewise3(_t20, _t230, 0);
  const double _t233 = my_piecewise3(_t21, -_t159*_t231 - _t160*_t231 - _t161*_t231 - _t162*_t231 + 12.2462410087*_t231*_t24 + 3.1013068102319998*_t231*_t26 - 0.64000000000000001*_t231, _hc9[1]*_t232);
  const double _t234 = _t233*_t86;
  const double _t240 = -_t186*_t239 - _t198 - _t226 + 0.4e1*_t236*_t29*_t30*_t35*na*nb + 0.4e1*_t29*_t30*_t35*_t45*na;
  const double _t241 = _t240*_t28;
  const double _t242 = _t234 + _t241;
  const double _t249 = my_piecewise3(_t21, -_t159*_t247 - _t160*_t247 - _t161*_t247 - _t162*_t247 + 12.2462410087*_t24*_t247 + 3.1013068102319998*_t247*_t26 - 0.64000000000000001*_t247, _hc9[1]*_t248);
  const double _t256 = _hc11[1]*_hc5[1];
  const double _t257 = _t243*_t256;
  const double _t259 = _t257*_t258;
  const double _t260 = _t255*_t259;
  const double _t261 = -_t254 + _t260*_t46;
  const double _t262 = _t249*_t86 + _t254 + _t261*_t28;
  const double _t263 = _t1*_t262;
  const double _t266 = my_piecewise3(_t21, -_t159*_t264 - _t160*_t264 - _t161*_t264 - _t162*_t264 + 12.2462410087*_t24*_t264 + 3.1013068102319998*_t26*_t264 - 0.64000000000000001*_t264, _hc9[1]*_t265);
  const double _t269 = 0.4e1*_t260*na - _t268;
  const double _t270 = _t266*_t86 + _t268 + _t269*_t28;
  const double _t271 = _hc10[4]*_t15;
  const double _t272 = my_piecewise3(_t20, 0, _t271);
  const double _t273 = my_piecewise3(_t20, _t271, 0);
  const double _t274 = my_piecewise3(_t21, -_t159*_t272 - _t160*_t272 - _t161*_t272 - _t162*_t272 + 12.2462410087*_t24*_t272 + 3.1013068102319998*_t26*_t272 - 0.64000000000000001*_t272, _hc9[1]*_t273);
  const double _t275 = _t274*_t86;
  const double _t276 = _hc10[1]*_t17;
  const double _t277 = my_piecewise3(_t20, 0, _t276);
  const double _t278 = my_piecewise3(_t20, _t276, 0);
  const double _t279 = my_piecewise3(_t21, -_t159*_t277 - _t160*_t277 - _t161*_t277 - _t162*_t277 + 12.2462410087*_t24*_t277 + 3.1013068102319998*_t26*_t277 - 0.64000000000000001*_t277, _hc9[1]*_t278);
  const double _t280 = _t279*_t86;
  const double _t282 = (_t158 * _t158);
  const double _t293 = _hc10[13]*_t190;
  const double _t294 = _hc10[13]*_t292;
  const double _t297 = (0.40e2 / 0.9e1)*_hc10[4]*ta/(na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc8[20]*_t291 + _t147*(-_hc10[23]*_t292 + _hc8[30]*_t147 - _t296) - _t190*(_hc8[26]*_t147 - _t294 - _t295) + _t287 - _t292*(_hc10[23]*_t147 - _hc12[7]*_t292 - _t293);
  const double _t298 = my_piecewise3(_t20, 0, _t297);
  const double _t322 = _t187*_t192;
  const double _t374 = 0.16e2*_t192*_t195*_t35*na*nb - 0.24e2*_t29*_t35*_t37*_t45*na*nb - 0.4e1*_t30*_t35*_t45*na*nb*(_hc5[4]*_t324 + _hc6[1]*_t324 + _hc6[2]*_t365 + _t13*_t256*_t286 - _t191*(-_hc5[2]*_t191 - _hc5[5]*_t89) - _t89*(-_hc5[5]*_t191 - _hc5[7]*_t89));
  const double _t376 = 0.87039999999999995*_t158;
  const double _t377 = _t158*_t231;
  const double _t379 = -_hc10[21]*_t378 + _hc8[30]*_t223 - _t296;
  const double _t380 = _hc12[5]*_t378;
  const double _t381 = _hc10[11]*_t378;
  const double _t382 = -_t190*(_hc8[26]*_t223 - _t295 - _t381) + _t287;
  const double _t383 = _hc8[20]*_t290 + _t147*_t379 - _t292*(_hc10[23]*_t223 - _t293 - _t380) + _t382;
  const double _t384 = my_piecewise3(_t20, 0, _t383);
  const double _t385 = _hc9[2]*_t163;
  const double _t391 = _t192*_t237;
  const double _t419 = (_t231 * _t231);
  const double _t421 = _hc10[11]*_t190;
  const double _t422 = (0.40e2 / 0.9e1)*_hc10[1]*tb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t420 + _t223*_t379 - _t378*(_hc10[21]*_t223 - _hc12[2]*_t378 - _t421) + _t382;
  const double _t423 = my_piecewise3(_t20, 0, _t422);
  const double _t433 = _t158*_t247;
  const double _t435 = _hc10[13]*_t434;
  const double _t440 = (0.1e1 / 0.2e1)*_hc8[26]*_t11*_t147*_t243 - 0.5e1 / 0.6e1*_t151*_t435*ta - _t439;
  const double _t441 = my_piecewise3(_t20, 0, _t440);
  const double _t442 = _t183*_t259;
  const double _t443 = _t187*_t442;
  const double _t455 = ((_hc11[1]) * (_hc11[1]))*_hc5[2];
  const double _t456 = _t124*_t455;
  const double _t457 = _hc11[1]*_hc5[5]*_t243*_t331*_t6;
  const double _t459 = _t255*_t257*_t367*_t45*_t458 - 0.4e1*_t30*_t35*_t45*na*nb*(-_t257*_t438 - 0.2e1 / 0.3e1*_t456 - 0.1e1 / 0.12e2*_t457);
  const double _t460 = _t1*(_t164*_t261 + _t199*_t249 + _t28*(0.2e1*_hc11[1]*_hc5[1]*_t129*_t182*_t243*_t35*na*nb + 0.2e1*_hc11[1]*_hc5[1]*_t129*_t243*_t35*_t45*nb - _t443*_t46 - _t454 - _t459) + _t454 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t247 + 15.506534051159999*_t158*_t247*_t25 - _t159*_t441 - _t160*_t441 - _t161*_t441 - _t162*_t441 + 12.2462410087*_t24*_t441 - _t247*_t376 + 3.1013068102319998*_t26*_t441 - _t283*_t433 - _t284*_t433 - _t285*_t433 - 0.64000000000000001*_t441, _hc9[1]*my_piecewise3(_t20, _t440, 0) + _t248*_t385)) + _t262;
  const double _t461 = _t158*_t264;
  const double _t463 = _hc8[26]*_t11*_t147*_t243 - _t294*_t434 - _t462;
  const double _t464 = my_piecewise3(_t20, 0, _t463);
  const double _t471 = 0.8e1*_t257*_t367*_t470 - 0.4e1*_t30*_t35*_t45*na*nb*(-_t155*_t257 - 0.4e1 / 0.3e1*_t456 - 0.1e1 / 0.6e1*_t457);
  const double _t472 = 0.87039999999999995*_t231;
  const double _t473 = _t231*_t247;
  const double _t474 = _hc10[11]*_t434;
  const double _t475 = (0.1e1 / 0.2e1)*_hc8[26]*_t11*_t223*_t243 - 0.5e1 / 0.6e1*_t227*_t474*tb - _t439;
  const double _t476 = my_piecewise3(_t20, 0, _t475);
  const double _t477 = _hc9[2]*_t232;
  const double _t478 = _t237*_t442;
  const double _t484 = _t1*(_t233*_t261 + _t240*_t249 + _t28*(0.2e1*_hc11[1]*_hc5[1]*_t129*_t236*_t243*_t35*na*nb + 0.2e1*_hc11[1]*_hc5[1]*_t129*_t243*_t35*_t45*na - _t459 - _t46*_t478 - _t483) + _t483 + _t86*my_piecewise3(_t21, -_t159*_t476 - _t160*_t476 - _t161*_t476 - _t162*_t476 + 36.738723026100004*_t23*_t231*_t247 + 15.506534051159999*_t231*_t247*_t25 + 12.2462410087*_t24*_t476 - _t247*_t472 + 3.1013068102319998*_t26*_t476 - _t283*_t473 - _t284*_t473 - _t285*_t473 - 0.64000000000000001*_t476, _hc9[1]*my_piecewise3(_t20, _t475, 0) + _t248*_t477)) + _t262;
  const double _t485 = _t231*_t264;
  const double _t486 = _hc8[26]*_t11*_t223*_t243 - _t381*_t434 - _t462;
  const double _t487 = my_piecewise3(_t20, 0, _t486);
  const double _t489 = _t15*_t293;
  const double _t490 = _hc10[23]*_t147*_t15 - 0.5e1 / 0.3e1*_hc12[7]*ta/(na * na * na * na * POW_1_3(na)) - _t153 - _t489;
  const double _t491 = my_piecewise3(_t20, 0, _t490);
  const double _t492 = _t158*_t272;
  const double _t493 = _hc12[5]*_t17;
  const double _t494 = _t17*_t421;
  const double _t495 = _hc10[21]*_t147*_t17 - _t292*_t493 - _t494;
  const double _t496 = my_piecewise3(_t20, 0, _t495);
  const double _t497 = _t158*_t277;
  const double _t498 = _hc10[23]*_t15*_t223 - _t15*_t380 - _t489;
  const double _t499 = my_piecewise3(_t20, 0, _t498);
  const double _t500 = _t231*_t272;
  const double _t501 = _hc10[21]*_t17*_t223 - 0.5e1 / 0.3e1*_hc12[2]*tb/(nb * nb * nb * nb * POW_1_3(nb)) - _t229 - _t494;
  const double _t502 = my_piecewise3(_t20, 0, _t501);
  const double _t503 = _t231*_t277;
  const double _t515 = _t256*_t258*_t510;
  const double _t516 = _t366*_t455*_t512;
  const double _t517 = _t1*(0.2e1*_t249*_t261 + _t28*(-_t469*_t515 + _t470*_t516 + _t506 + _t507*_t508) - _t506 - _t507*_t508 + _t86*my_piecewise3(_t21, -_t159*_t514 - _t160*_t514 - _t161*_t514 - _t162*_t514 + 36.738723026100004*_t23*_t509 + 12.2462410087*_t24*_t514 + 15.506534051159999*_t25*_t509 + 3.1013068102319998*_t26*_t514 - _t283*_t509 - _t284*_t509 - _t285*_t509 - 0.87039999999999995*_t509 - 0.64000000000000001*_t514, _hc9[1]*my_piecewise3(_t20, _t513, 0) + _hc9[2]*(_t248 * _t248)));
  const double _t524 = _hc9[2]*_t248;
  const double _t526 = _t45*_t516;
  const double _t527 = _t1*(_t249*_t269 + _t261*_t266 + _t28*(_t508*_t519 - _t515*_t525 + _t518 + _t525*_t526) - _t508*_t519 - _t518 + _t86*my_piecewise3(_t21, -_t159*_t521 - _t160*_t521 - _t161*_t521 - _t162*_t521 + 36.738723026100004*_t23*_t247*_t264 + 12.2462410087*_t24*_t521 + 15.506534051159999*_t247*_t25*_t264 + 3.1013068102319998*_t26*_t521 - _t264*_t522 - _t283*_t523 - _t284*_t523 - _t285*_t523 - 0.64000000000000001*_t521, _hc9[1]*my_piecewise3(_t20, _t520, 0) + _t265*_t524));
  const double _t534 = _t15*_t435;
  const double _t535 = (0.1e1 / 0.2e1)*_t534;
  const double _t536 = my_piecewise3(_t20, 0, _t535);
  const double _t537 = _t247*_t272;
  const double _t538 = _t1*(_t261*_t274 + _t86*my_piecewise3(_t21, -_t159*_t536 - _t160*_t536 - _t161*_t536 - _t162*_t536 + 36.738723026100004*_t23*_t247*_t272 + 12.2462410087*_t24*_t536 + 15.506534051159999*_t247*_t25*_t272 + 3.1013068102319998*_t26*_t536 - _t272*_t522 - _t283*_t537 - _t284*_t537 - _t285*_t537 - 0.64000000000000001*_t536, _hc9[1]*my_piecewise3(_t20, _t535, 0) + _t273*_t524));
  const double _t539 = _t17*_t474;
  const double _t540 = (0.1e1 / 0.2e1)*_t539;
  const double _t541 = my_piecewise3(_t20, 0, _t540);
  const double _t542 = _t247*_t277;
  const double _t543 = _t1*(_t261*_t279 + _t86*my_piecewise3(_t21, -_t159*_t541 - _t160*_t541 - _t161*_t541 - _t162*_t541 + 36.738723026100004*_t23*_t247*_t277 + 12.2462410087*_t24*_t541 + 15.506534051159999*_t247*_t25*_t277 + 3.1013068102319998*_t26*_t541 - _t277*_t522 - _t283*_t542 - _t284*_t542 - _t285*_t542 - 0.64000000000000001*_t541, _hc9[1]*my_piecewise3(_t20, _t540, 0) + _t278*_t524));
  const double _t544 = my_piecewise3(_t20, 0, _t534);
  const double _t546 = _t264*_t272;
  const double _t547 = _hc9[2]*_t265;
  const double _t548 = my_piecewise3(_t20, 0, _t539);
  const double _t549 = _t264*_t277;
  const double _t550 = _hc12[7]/(na * na * na * POW_1_3(na));
  const double _t551 = my_piecewise3(_t20, 0, _t550);
  const double _t552 = (_t272 * _t272);
  const double _t554 = _t15*_t493;
  const double _t555 = my_piecewise3(_t20, 0, _t554);
  const double _t556 = _t272*_t277;
  const double _t557 = _hc12[2]/(nb * nb * nb * POW_1_3(nb));
  const double _t558 = my_piecewise3(_t20, 0, _t557);
  const double _t559 = (_t277 * _t277);

  const double zk = _t87;
  const double dF_dna = _t1*(_t150 + _t201) + _t87;
  const double dF_dnb = _t1*(_t226 + _t242) + _t87;
  const double dF_dgaa = _t263;
  const double dF_dgab = _t1*_t270;
  const double dF_dgbb = _t263;
  const double dF_dta = _t1*_t275;
  const double dF_dtb = _t1*_t280;
  const double d2F_dna2 = _t1*(0.2e1*_t164*_t199 + _t28*(0.16e2*_t175*_t187*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t182*_t192*_t30*_t35*na*nb + 0.8e1*_t182*_t29*_t30*_t35*nb - _t188*_t315 + 0.8e1*_t192*_t30*_t35*_t45*nb - 0.16e2*_t196 + 0.4e1*_t29*_t30*_t35*na*nb*(-_t301 - _t302 - _t303 - _t304 - 0.4e1*_t305 + _t311) + _t299*_t300*_t58*_t61*_t82 - _t312*_t313 - _t319*(_hc2[1]*_t316 + _hc2[2]*(_t147 * _t147) + _hc3[1]*(_t288 + _t317) + _hc3[2]*(_t146 * _t146)) - 0.8e1*_t320*_t321 - _t322*_t323 - _t373 - _t374) + _t299*_t300*_t375 + _t373 + _t86*my_piecewise3(_t21, -_t159*_t298 - _t160*_t298 - _t161*_t298 - _t162*_t298 + 36.738723026100004*_t23*_t282 + 12.2462410087*_t24*_t298 + 15.506534051159999*_t25*_t282 + 3.1013068102319998*_t26*_t298 - _t282*_t283 - _t282*_t284 - _t282*_t285 - 0.87039999999999995*_t282 - 0.64000000000000001*_t298, _hc9[1]*my_piecewise3(_t20, _t297, 0) + _hc9[2]*(_t163 * _t163))) + 0.2e1*_t140 + 0.2e1*_t143 + 0.2e1*_t148 + 0.2e1*_t165 + 0.2e1*_t200 + _t281;
  const double d2F_dna_dnb = _t1*(_t164*_t240 + _t199*_t233 + _t28*(0.8e1*_t175*_t187*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t175*_t237*_t29*_t32*_t33*_t45*na*nb + 0.4e1*_t182*_t192*_t30*_t35*na*nb + 0.4e1*_t182*_t29*_t30*_t35*na - _t185*_t239 - _t189*_t34 + 0.4e1*_t192*_t236*_t30*_t35*na*nb + 0.4e1*_t192*_t30*_t35*_t45*na + 0.4e1*_t192*_t30*_t35*_t45*nb - _t197 + 0.4e1*_t236*_t29*_t30*_t35*nb + 0.4e1*_t29*_t30*_t35*_t45 + 0.4e1*_t29*_t30*_t35*na*nb*(-_t288 - 0.2e1*_t305 - 0.6e1*_t306 - 0.10e2*_t307 - 0.14e2*_t308 + 0.110e3*_t309*_t44 - 0.18e2*_t310 - 0.2e1*_t317) - _t312*_t387 - _t318*_t322 - _t318*_t391 - _t319*(_hc2[1]*_t290 + _hc2[2]*_t202*_t92 - _hc3[1]*_t290 + _hc3[2]*_t146*_t222) - 0.4e1*_t320*_t390 - 0.4e1*_t321*_t389 - _t374 - 0.8e1*_t386 - _t387*_t388 - _t418) + _t418 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t231 + 15.506534051159999*_t158*_t231*_t25 - _t159*_t384 - _t160*_t384 - _t161*_t384 - _t162*_t384 - _t231*_t376 + 12.2462410087*_t24*_t384 + 3.1013068102319998*_t26*_t384 - _t283*_t377 - _t284*_t377 - _t285*_t377 - 0.64000000000000001*_t384, _hc9[1]*my_piecewise3(_t20, _t383, 0) + _t232*_t385)) + _t140 + _t143 + _t148 + _t201 + _t220 + _t221 + _t224 + _t242 + _t281;
  const double d2F_dnb2 = _t1*(0.2e1*_t233*_t240 + _t28*(0.16e2*_t175*_t237*_t29*_t32*_t33*_t45*na*nb + 0.8e1*_t192*_t236*_t30*_t35*na*nb + 0.8e1*_t192*_t30*_t35*_t45*na + 0.8e1*_t236*_t29*_t30*_t35*na - _t238*_t314*_t34*na + 0.4e1*_t29*_t30*_t35*na*nb*(_t301 + _t302 + _t303 + _t304 + _t311 - 0.4e1*_t317) + _t299*_t424*_t58*_t61*_t82 - _t313*_t388 - _t319*(_hc2[1]*_t425 + _hc2[2]*(_t223 * _t223) + _hc3[1]*(_t289 + _t317) + _hc3[2]*(_t222 * _t222)) - _t323*_t391 - _t374 - 0.16e2*_t386 - 0.8e1*_t389*_t390 - _t432) + _t299*_t375*_t424 + _t432 + _t86*my_piecewise3(_t21, -_t159*_t423 - _t160*_t423 - _t161*_t423 - _t162*_t423 + 36.738723026100004*_t23*_t419 + 12.2462410087*_t24*_t423 + 15.506534051159999*_t25*_t419 + 3.1013068102319998*_t26*_t423 - _t283*_t419 - _t284*_t419 - _t285*_t419 - 0.87039999999999995*_t419 - 0.64000000000000001*_t423, _hc9[1]*my_piecewise3(_t20, _t422, 0) + _hc9[2]*(_t232 * _t232))) + 0.2e1*_t220 + 0.2e1*_t221 + 0.2e1*_t224 + 0.2e1*_t234 + 0.2e1*_t241 + _t281;
  const double d2F_dna_dgaa = _t460;
  const double d2F_dna_dgab = _t1*(_t164*_t269 + _t199*_t266 + _t28*(0.4e1*_hc11[1]*_hc5[1]*_t129*_t182*_t243*_t35*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t129*_t243*_t35*_t45*nb - _t443*_t458 - _t468 - _t471) + _t468 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t264 + 15.506534051159999*_t158*_t25*_t264 - _t159*_t464 - _t160*_t464 - _t161*_t464 - _t162*_t464 + 12.2462410087*_t24*_t464 + 3.1013068102319998*_t26*_t464 - _t264*_t376 - _t283*_t461 - _t284*_t461 - _t285*_t461 - 0.64000000000000001*_t464, _hc9[1]*my_piecewise3(_t20, _t463, 0) + _t265*_t385)) + _t270;
  const double d2F_dna_dgbb = _t460;
  const double d2F_dnb_dgaa = _t484;
  const double d2F_dnb_dgab = _t1*(_t233*_t269 + _t240*_t266 + _t28*(0.4e1*_hc11[1]*_hc5[1]*_t129*_t236*_t243*_t35*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t129*_t243*_t35*_t45*na - _t458*_t478 - _t471 - _t488) + _t488 + _t86*my_piecewise3(_t21, -_t159*_t487 - _t160*_t487 - _t161*_t487 - _t162*_t487 + 36.738723026100004*_t23*_t231*_t264 + 15.506534051159999*_t231*_t25*_t264 + 12.2462410087*_t24*_t487 + 3.1013068102319998*_t26*_t487 - _t264*_t472 - _t283*_t485 - _t284*_t485 - _t285*_t485 - 0.64000000000000001*_t487, _hc9[1]*my_piecewise3(_t20, _t486, 0) + _t265*_t477)) + _t270;
  const double d2F_dnb_dgbb = _t484;
  const double d2F_dna_dta = _t1*(_t199*_t274 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t272 + 15.506534051159999*_t158*_t25*_t272 - _t159*_t491 - _t160*_t491 - _t161*_t491 - _t162*_t491 + 12.2462410087*_t24*_t491 + 3.1013068102319998*_t26*_t491 - _t272*_t376 - _t283*_t492 - _t284*_t492 - _t285*_t492 - 0.64000000000000001*_t491, _hc9[1]*my_piecewise3(_t20, _t490, 0) + _t273*_t385)) + _t275;
  const double d2F_dna_dtb = _t1*(_t199*_t279 + _t86*my_piecewise3(_t21, 36.738723026100004*_t158*_t23*_t277 + 15.506534051159999*_t158*_t25*_t277 - _t159*_t496 - _t160*_t496 - _t161*_t496 - _t162*_t496 + 12.2462410087*_t24*_t496 + 3.1013068102319998*_t26*_t496 - _t277*_t376 - _t283*_t497 - _t284*_t497 - _t285*_t497 - 0.64000000000000001*_t496, _hc9[1]*my_piecewise3(_t20, _t495, 0) + _t278*_t385)) + _t280;
  const double d2F_dnb_dta = _t1*(_t240*_t274 + _t86*my_piecewise3(_t21, -_t159*_t499 - _t160*_t499 - _t161*_t499 - _t162*_t499 + 36.738723026100004*_t23*_t231*_t272 + 15.506534051159999*_t231*_t25*_t272 + 12.2462410087*_t24*_t499 + 3.1013068102319998*_t26*_t499 - _t272*_t472 - _t283*_t500 - _t284*_t500 - _t285*_t500 - 0.64000000000000001*_t499, _hc9[1]*my_piecewise3(_t20, _t498, 0) + _t273*_t477)) + _t275;
  const double d2F_dnb_dtb = _t1*(_t240*_t279 + _t86*my_piecewise3(_t21, -_t159*_t502 - _t160*_t502 - _t161*_t502 - _t162*_t502 + 36.738723026100004*_t23*_t231*_t277 + 15.506534051159999*_t231*_t25*_t277 + 12.2462410087*_t24*_t502 + 3.1013068102319998*_t26*_t502 - _t277*_t472 - _t283*_t503 - _t284*_t503 - _t285*_t503 - 0.64000000000000001*_t502, _hc9[1]*my_piecewise3(_t20, _t501, 0) + _t278*_t477)) + _t280;
  const double d2F_dgaa2 = _t517;
  const double d2F_dgaa_dgab = _t527;
  const double d2F_dgaa_dgbb = _t517;
  const double d2F_dgab2 = _t1*(0.2e1*_t266*_t269 + _t28*(_t508*_t529 - _t515*_t533 + _t526*_t533 + _t528) - _t508*_t529 - _t528 + _t86*my_piecewise3(_t21, -_t159*_t532 - _t160*_t532 - _t161*_t532 - _t162*_t532 + 36.738723026100004*_t23*_t530 + 12.2462410087*_t24*_t532 + 15.506534051159999*_t25*_t530 + 3.1013068102319998*_t26*_t532 - _t283*_t530 - _t284*_t530 - _t285*_t530 - 0.87039999999999995*_t530 - 0.64000000000000001*_t532, _hc9[1]*my_piecewise3(_t20, _t531, 0) + _hc9[2]*(_t265 * _t265)));
  const double d2F_dgab_dgbb = _t527;
  const double d2F_dgbb2 = _t517;
  const double d2F_dgaa_dta = _t538;
  const double d2F_dgaa_dtb = _t543;
  const double d2F_dgab_dta = _t1*(_t269*_t274 + _t86*my_piecewise3(_t21, -_t159*_t544 - _t160*_t544 - _t161*_t544 - _t162*_t544 + 36.738723026100004*_t23*_t264*_t272 + 12.2462410087*_t24*_t544 + 15.506534051159999*_t25*_t264*_t272 + 3.1013068102319998*_t26*_t544 - _t272*_t545 - _t283*_t546 - _t284*_t546 - _t285*_t546 - 0.64000000000000001*_t544, _hc9[1]*my_piecewise3(_t20, _t534, 0) + _t273*_t547));
  const double d2F_dgab_dtb = _t1*(_t269*_t279 + _t86*my_piecewise3(_t21, -_t159*_t548 - _t160*_t548 - _t161*_t548 - _t162*_t548 + 36.738723026100004*_t23*_t264*_t277 + 12.2462410087*_t24*_t548 + 15.506534051159999*_t25*_t264*_t277 + 3.1013068102319998*_t26*_t548 - _t277*_t545 - _t283*_t549 - _t284*_t549 - _t285*_t549 - 0.64000000000000001*_t548, _hc9[1]*my_piecewise3(_t20, _t539, 0) + _t278*_t547));
  const double d2F_dgbb_dta = _t538;
  const double d2F_dgbb_dtb = _t543;
  const double d2F_dta2 = _t553*my_piecewise3(_t21, -_t159*_t551 - _t160*_t551 - _t161*_t551 - _t162*_t551 + 36.738723026100004*_t23*_t552 + 12.2462410087*_t24*_t551 + 15.506534051159999*_t25*_t552 + 3.1013068102319998*_t26*_t551 - _t283*_t552 - _t284*_t552 - _t285*_t552 - 0.64000000000000001*_t551 - 0.87039999999999995*_t552, _hc9[1]*my_piecewise3(_t20, _t550, 0) + _hc9[2]*(_t273 * _t273));
  const double d2F_dta_dtb = _t553*my_piecewise3(_t21, -_t159*_t555 - _t160*_t555 - _t161*_t555 - _t162*_t555 + 36.738723026100004*_t23*_t272*_t277 + 12.2462410087*_t24*_t555 + 15.506534051159999*_t25*_t272*_t277 + 3.1013068102319998*_t26*_t555 - _t283*_t556 - _t284*_t556 - _t285*_t556 - 0.64000000000000001*_t555 - 0.87039999999999995*_t556, _hc9[1]*my_piecewise3(_t20, _t554, 0) + _hc9[2]*_t273*_t278);
  const double d2F_dtb2 = _t553*my_piecewise3(_t21, -_t159*_t558 - _t160*_t558 - _t161*_t558 - _t162*_t558 + 36.738723026100004*_t23*_t559 + 12.2462410087*_t24*_t558 + 15.506534051159999*_t25*_t559 + 3.1013068102319998*_t26*_t558 - _t283*_t559 - _t284*_t559 - _t285*_t559 - 0.64000000000000001*_t558 - 0.87039999999999995*_t559, _hc9[1]*my_piecewise3(_t20, _t557, 0) + _hc9[2]*(_t278 * _t278));

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_c_rppscan_params *params = (const mgga_c_rppscan_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = M_CBRTPI;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t6;
  const double _t8 = _t7/_t2;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t13 = gaa + 0.2e1*gab + gbb;
  const double _t14 = sqrt(_t13);
  const double _t15 = _t12*_t14;
  const double _t16 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = _t16*ta;
  const double _t18 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t19 = _t18*tb;
  const double _t31 = (0.1e1 / (_t1 * _t1));
  const double _t32 = M_CBRT2;
  const double _t33 = (0.1e1 / ((0.2e1*_t32 - 0.2e1)));
  const double _t34 = 2.363*_t32 - 2.363;
  const double _t35 = _t33*_t34;
  const double _t37 = (_t9 * _t9);
  const double _t38 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t39 = (_t9 * _t9 * _t9 * _t9);
  const double _t40 = pow(_t1, -0.6e1);
  const double _t41 = pow(_t9, 0.6e1);
  const double _t42 = pow(_t1, -0.8e1);
  const double _t43 = pow(_t9, 0.8e1);
  const double _t44 = pow(_t1, -0.10e2);
  const double _t45 = pow(_t9, 0.10e2);
  const double _t46 = _t31*_t37 + _t38*_t39 + _t40*_t41 + _t42*_t43 + _t44*_t45 + 0.1e1;
  const double _t47 = 0.2e1*na;
  const double _t48 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t49 = _t10*(_t47 - _t48) <= 0;
  const double _t50 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t51 = (POW_1_3(na) * POW_1_3(na));
  const double _t52 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t53 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t54 = _t52*_t53;
  const double _t55 = 0.2e1*nb;
  const double _t56 = -_t55;
  const double _t57 = _t10*(-_t48 - _t56) <= 0;
  const double _t58 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t59 = (0.1e1 / 0.2e1)*my_piecewise3(_t49, _t50, _t51*_t54) + (0.1e1 / 0.2e1)*my_piecewise3(_t57, _t50, _t54*_t58);
  const double _t60 = (_t59 * _t59 * _t59);
  const double _t61 = (0.1e1 / (_t60));
  const double _t62 = (M_PI * M_PI);
  const double _t63 = M_LN2;
  const double _t64 = 0.1e1 - _t63;
  const double _t65 = (0.1e1 / (_t64));
  const double _t66 = _t62*_t65;
  const double _t67 = _t61*_t66;
  const double _t70 = (_t59 * _t59);
  const double _t71 = (0.1e1 / (_t70));
  const double _t74 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t75 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t76 = _t74*_t75;
  const double _t77 = (M_PI * M_PI * M_CBRTPI);
  const double _t78 = _t65*_t77;
  const double _t79 = _t76*_t78;
  const double _t86 = (0.1e1 / (_t62));
  const double _t87 = _t60*_t86;
  const double _t88 = _t64*_t87;
  const double _t92 = _t12*_t6;
  const double _t93 = (0.1e1 / 0.6e1)*_t92;
  const double _t95 = -_t31*_t9;
  const double _t96 = _t10 + _t95;
  const double _t99 = _t52/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t100 = (0.2e1 / 0.3e1)*_t99;
  const double _t101 = _t100*_t58;
  const double _t102 = my_piecewise3(_t57, 0, -_t101);
  const double _t103 = (0.1e1 / (POW_1_3(na)));
  const double _t104 = _t100*_t51;
  const double _t105 = my_piecewise3(_t49, 0, (0.2e1 / 0.3e1)*_t103*_t52*_t53 - _t104);
  const double _t106 = (0.3e1 / 0.2e1)*_t102 + (0.3e1 / 0.2e1)*_t105;
  const double _t107 = -_t106;
  const double _t108 = (0.1e1 / (_t59 * _t59 * _t59 * _t59));
  const double _t109 = _t108*_t66;
  const double _t126 = _t102 + _t105;
  const double _t127 = -_t126;
  const double _t131 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t132 = (0.1e1 / 0.24e2)*_t131;
  const double _t135 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t149 = _t64*_t86;
  const double _t150 = _t149*_t70;
  const double _t153 = -_t10;
  const double _t154 = _t31*_t9;
  const double _t155 = _t153 + _t154;
  const double _t156 = -_t155;
  const double _t160 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t161 = (0.5e1 / 0.3e1)*_t160;
  const double _t164 = (0.4e1 / 0.3e1)*_t74;
  const double _t175 = _t47 + _t56;
  const double _t176 = pow(_t9, 0.9e1);
  const double _t177 = 0.10e2*_t176*_t44;
  const double _t178 = pow(_t9, 0.7e1);
  const double _t179 = 0.8e1*_t178*_t42;
  const double _t180 = pow(_t9, 0.5e1);
  const double _t181 = 0.6e1*_t180*_t40;
  const double _t182 = (_t9 * _t9 * _t9);
  const double _t183 = 0.4e1*_t182*_t38;
  const double _t184 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t185 = 0.2e1*_t184;
  const double _t186 = pow(_t1, -0.5e1);
  const double _t187 = pow(_t1, -0.7e1);
  const double _t188 = pow(_t1, -0.9e1);
  const double _t189 = pow(_t1, -0.11e2);
  const double _t190 = _t185*_t37 + 0.4e1*_t186*_t39 + 0.6e1*_t187*_t41 + 0.8e1*_t188*_t43 + 0.10e2*_t189*_t45;
  const double _t191 = _t175*_t31 + _t177 + _t179 + _t181 + _t183 - _t190;
  const double _t195 = 0.4e1*_t31;
  const double _t196 = _t195*_t46;
  const double _t197 = na*nb;
  const double _t198 = _t196*_t197;
  const double _t199 = _t14*_t164;
  const double _t202 = 0.8e1*na;
  const double _t211 = _t153 + _t95;
  const double _t214 = my_piecewise3(_t49, 0, -_t104);
  const double _t215 = (0.1e1 / (POW_1_3(nb)));
  const double _t216 = my_piecewise3(_t57, 0, -_t101 + (0.2e1 / 0.3e1)*_t215*_t52*_t53);
  const double _t217 = (0.3e1 / 0.2e1)*_t214 + (0.3e1 / 0.2e1)*_t216;
  const double _t218 = -_t217;
  const double _t225 = _t214 + _t216;
  const double _t226 = -_t225;
  const double _t234 = _t10 + _t154;
  const double _t235 = -_t234;
  const double _t239 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t240 = (0.5e1 / 0.3e1)*_t239;
  const double _t247 = -_t175;
  const double _t248 = -_t177 - _t179 - _t181 - _t183 - _t190 + _t247*_t31;
  const double _t254 = (0.1e1 / (_t14));
  const double _t278 = 0.4e1*nb;
  const double _t279 = _t46*na;
  const double _t294 = (0.1e1 / 0.3e1)*_t92;
  const double _t296 = _t6*_t74;
  const double _t297 = (0.2e1 / 0.9e1)*_t296;
  const double _t299 = 0.2e1*_t31;
  const double _t300 = -_t299;
  const double _t301 = _t185*_t9;
  const double _t302 = _t300 + _t301;
  const double _t313 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t314 = (0.10e2 / 0.9e1)*_t313;
  const double _t315 = _t52*_t58;
  const double _t316 = _t314*_t315;
  const double _t317 = my_piecewise3(_t57, 0, _t316);
  const double _t318 = (0.1e1 / (na * POW_1_3(na)));
  const double _t319 = (0.2e1 / 0.9e1)*_t54;
  const double _t320 = _t103*_t99;
  const double _t321 = my_piecewise3(_t49, 0, (0.10e2 / 0.9e1)*_t313*_t51*_t52 - _t318*_t319 - 0.8e1 / 0.9e1*_t320);
  const double _t322 = (0.3e1 / 0.2e1)*_t317 + (0.3e1 / 0.2e1)*_t321;
  const double _t323 = -_t322;
  const double _t330 = _t175*_t184 - _t299;
  const double _t335 = pow(_t59, -0.5e1);
  const double _t336 = _t335*_t66;
  const double _t338 = -0.2e1*_t102 - 0.2e1*_t105;
  const double _t339 = _t107*_t338;
  const double _t353 = _t317 + _t321;
  const double _t354 = -_t353;
  const double _t377 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t378 = _t313*_t377;
  const double _t379 = (0.1e1 / 0.36e2)*_t378;
  const double _t381 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t384 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t392 = (0.1e1 / 0.12e2)*_t131;
  const double _t407 = _t106*_t126;
  const double _t420 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t421 = (0.40e2 / 0.9e1)*_t420;
  const double _t423 = (0.28e2 / 0.9e1)*_t135;
  const double _t444 = 0.16e2*_t46;
  const double _t446 = _t175*_t184;
  const double _t447 = 0.200e3*_t176*_t189;
  const double _t448 = 0.128e3*_t178*_t188;
  const double _t449 = 0.72e2*_t180*_t187;
  const double _t450 = 0.32e2*_t182*_t186;
  const double _t451 = _t37*_t38;
  const double _t452 = _t39*_t40;
  const double _t453 = _t41*_t42;
  const double _t454 = pow(_t1, -0.12e2);
  const double _t455 = _t43*_t44;
  const double _t456 = _t299 + 0.110e3*_t45*_t454 + 0.18e2*_t451 + 0.50e2*_t452 + 0.98e2*_t453 + 0.162e3*_t455;
  const double _t457 = -_t447 - _t448 - _t449 - _t450 + _t456;
  const double _t458 = -0.4e1*_t446 + _t457;
  const double _t462 = 0.8e1*nb;
  const double _t463 = _t31*_t462;
  const double _t464 = _t46*_t463;
  const double _t465 = (_t156 * _t156);
  const double _t466 = _t184*_t247;
  const double _t467 = _t299 + _t466;
  const double _t468 = (_t155 * _t155);
  const double _t471 = _t202*_t31;
  const double _t472 = _t471*nb;
  const double _t473 = _t191*_t472;
  const double _t474 = _t46*_t471;
  const double _t480 = _t14*_t423;
  const double _t485 = _t184*_t444;
  const double _t492 = -_t64*_t87;
  const double _t514 = _t299 - 0.110e3*_t45*_t454 + 0.6e1*_t451 + 0.10e2*_t452 + 0.14e2*_t453 + 0.18e2*_t455;
  const double _t515 = -0.2e1*_t446 - 0.2e1*_t466 - _t514;
  const double _t517 = _t202*nb;
  const double _t518 = _t196*na;
  const double _t519 = _t195*na*nb;
  const double _t530 = _t51*_t52;
  const double _t531 = _t314*_t530;
  const double _t532 = my_piecewise3(_t49, 0, -0.4e1 / 0.9e1*_t320 + _t531);
  const double _t533 = _t215*_t99;
  const double _t534 = my_piecewise3(_t57, 0, _t316 - 0.4e1 / 0.9e1*_t533);
  const double _t535 = (0.3e1 / 0.2e1)*_t532 + (0.3e1 / 0.2e1)*_t534;
  const double _t536 = -_t535;
  const double _t538 = _t109*_t218;
  const double _t547 = -0.2e1*_t214 - 0.2e1*_t216;
  const double _t568 = _t532 + _t534;
  const double _t569 = -_t568;
  const double _t607 = _t299 + _t301;
  const double _t612 = my_piecewise3(_t49, 0, _t531);
  const double _t613 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t614 = my_piecewise3(_t57, 0, (0.10e2 / 0.9e1)*_t313*_t52*_t58 - _t319*_t613 - 0.8e1 / 0.9e1*_t533);
  const double _t615 = (0.3e1 / 0.2e1)*_t612 + (0.3e1 / 0.2e1)*_t614;
  const double _t616 = -_t615;
  const double _t618 = 0.2e1*_t538;
  const double _t619 = _t299 + _t446;
  const double _t628 = _t612 + _t614;
  const double _t629 = -_t628;
  const double _t658 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t659 = (0.40e2 / 0.9e1)*_t658;
  const double _t668 = _t447 + _t448 + _t449 + _t450 + _t456;
  const double _t669 = -0.4e1*_t466 + _t668;
  const double _t670 = 0.16e2*nb;
  const double _t672 = (_t234 * _t234);
  const double _t673 = _t300 + _t466;
  const double _t674 = (_t235 * _t235);
  const double _t678 = _t248*_t472;
  const double _t687 = _t12*_t254;
  const double _t688 = (0.5e1 / 0.6e1)*_t687;
  const double _t693 = (0.2e1 / 0.3e1)*_t74;
  const double _t700 = _t47*nb;
  const double _t724 = (0.2e1 / 0.3e1)*_t131;
  const double _t728 = _t254*_t693;
  const double _t730 = _t254*_t6;
  const double _t734 = _t254*_t384;
  const double _t767 = (0.4e1 / 0.3e1)*_t131;
  const double _t769 = _t164*_t254;
  const double _t780 = _t239*_t688;
  const double _t825 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t827 = (0.5e1 / 0.3e1)*ta;
  const double _t838 = _t161*ta;
  const double _t856 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t858 = (0.5e1 / 0.3e1)*tb;
  const double _t869 = (0.1e1 / (_t59));
  const double _t870 = (M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t871 = M_CBRT3;
  const double _t882 = pow(_t13, -0.3e1 / 0.2e1);
  const double _t884 = (0.1e1 / (_t13));
  const double _t956 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t972 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t982 = _t12*_t7;
  const double _t983 = _t87*(0.3e1*_t63 - 0.3e1);
  const double _t991 = (0.280e3 / 0.27e2)*_t384;
  const double _t994 = 0.6e1*_t184;
  const double _t995 = -_t994;
  const double _t996 = 0.6e1*_t38;
  const double _t997 = _t9*_t996;
  const double _t998 = -_t995 - _t997;
  const double _t999 = _t420*ta;
  const double _t1000 = (0.56e2 / 0.9e1)*_t135*_t14;
  const double _t1001 = 0.2e1*_t302;
  const double _t1002 = _t421*ta;
  const double _t1023 = 0.48e2*nb;
  const double _t1025 = _t176*_t454;
  const double _t1026 = 0.3300e4*_t1025;
  const double _t1027 = _t178*_t44;
  const double _t1028 = 0.2448e4*_t1027;
  const double _t1029 = _t180*_t42;
  const double _t1030 = 0.1092e4*_t1029;
  const double _t1031 = _t182*_t40;
  const double _t1032 = 0.360e3*_t1031;
  const double _t1033 = _t186*_t37;
  const double _t1034 = _t187*_t39;
  const double _t1035 = 0.1320e4*_t45/pow(_t1, 0.13e2);
  const double _t1036 = _t188*_t41;
  const double _t1037 = _t189*_t43;
  const double _t1038 = 0.168e3*_t1033 + 0.660e3*_t1034 + _t1035 + 0.1680e4*_t1036 + 0.3420e4*_t1037 + 0.12e2*_t184;
  const double _t1039 = 0.24e2*na;
  const double _t1040 = _t1039*nb;
  const double _t1042 = _t1023*na;
  const double _t1044 = _t31*nb;
  const double _t1045 = 0.12e2*_t1044;
  const double _t1046 = _t1045*_t46;
  const double _t1047 = 0.24e2*_t1044;
  const double _t1050 = 0.6e1*na;
  const double _t1051 = _t1050 - 0.6e1*nb;
  const double _t1052 = -_t1051*_t38;
  const double _t1053 = _t1052 + _t994;
  const double _t1054 = -_t1051*_t38;
  const double _t1055 = 0.4e1*na;
  const double _t1056 = _t1055 - _t278;
  const double _t1057 = -_t1056*_t184;
  const double _t1058 = -_t1056;
  const double _t1059 = _t1058*_t184;
  const double _t1061 = _t202 - 0.8e1*nb;
  const double _t1062 = -_t1061*_t184 + _t457;
  const double _t1063 = _t1045*na;
  const double _t1064 = _t1046*na;
  const double _t1069 = _t191*na;
  const double _t1070 = 0.72e2*na*nb;
  const double _t1071 = _t38*_t46;
  const double _t1073 = (0.14e2 / 0.27e2)*_t135;
  const double _t1082 = (0.4e1 / 0.9e1)*_t296;
  const double _t1091 = (0.80e2 / 0.27e2)*_t131;
  const double _t1092 = _t1091*_t315;
  const double _t1093 = -_t1092;
  const double _t1094 = my_piecewise3(_t57, 0, _t1093);
  const double _t1095 = (0.8e1 / 0.27e2)*_t54;
  const double _t1096 = _t318*_t99;
  const double _t1097 = _t313*_t52;
  const double _t1098 = _t103*_t1097;
  const double _t1099 = _t1091*_t530;
  const double _t1100 = -_t1099;
  const double _t1101 = my_piecewise3(_t49, 0, _t1095/(na * na * POW_1_3(na)) + (0.4e1 / 0.9e1)*_t1096 + (0.20e2 / 0.9e1)*_t1098 + _t1100);
  const double _t1102 = (0.3e1 / 0.2e1)*_t1094 + (0.3e1 / 0.2e1)*_t1101;
  const double _t1105 = _t336*_t339;
  const double _t1107 = _t107*_t109;
  const double _t1111 = (0.1e1 / 0.27e2)*_t296;
  const double _t1115 = (0.1e1 / 0.6e1)*_t96;
  const double _t1127 = (0.1e1 / 0.6e1)*_t131;
  const double _t1146 = (0.1e1 / 0.8e1)*_t131;
  const double _t1147 = (0.7e1 / 0.12e2)*_t13;
  const double _t1149 = _t13*_t79;
  const double _t1150 = _t1149*_t71;
  const double _t1166 = _t1149*_t61;
  const double _t1167 = _t1166*_t127;
  const double _t1172 = _t107*_t108;
  const double _t1173 = _t1073*_t6;
  const double _t1174 = _t131*_t377;
  const double _t1175 = (0.1e1 / 0.216e3)*_t378;
  const double _t1176 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t1177 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t1204 = _t185 - _t997;
  const double _t1205 = _t240*tb;
  const double _t1224 = 0.144e3*_t1027;
  const double _t1225 = 0.84e2*_t1029;
  const double _t1226 = 0.40e2*_t1031;
  const double _t1227 = 0.1100e4*_t1025;
  const double _t1228 = 0.4e1*_t184;
  const double _t1229 = 0.24e2*_t1033 + 0.60e2*_t1034 - _t1035 + 0.112e3*_t1036 + 0.180e3*_t1037 + _t1228;
  const double _t1232 = _t1052 + _t185;
  const double _t1233 = _t1228*_t9;
  const double _t1237 = _t472*(-_t1057 + _t1058*_t184 - _t514);
  const double _t1238 = _t474*nb;
  const double _t1262 = my_piecewise3(_t57, 0, -_t1092 + (0.20e2 / 0.27e2)*_t215*_t313*_t52);
  const double _t1263 = my_piecewise3(_t49, 0, (0.4e1 / 0.27e2)*_t1096 + (0.40e2 / 0.27e2)*_t1098 + _t1100);
  const double _t1264 = (0.3e1 / 0.2e1)*_t1262 + (0.3e1 / 0.2e1)*_t1263;
  const double _t1265 = 0.2e1*_t536;
  const double _t1266 = _t336*_t547;
  const double _t1268 = 0.2e1*_t107;
  const double _t1271 = -0.5e1 / 0.2e1*_t214 - 0.5e1 / 0.2e1*_t216;
  const double _t1289 = (0.7e1 / 0.36e2)*_t13;
  const double _t1293 = (0.7e1 / 0.18e2)*_t13;
  const double _t1301 = _t13*_t61;
  const double _t1304 = _t108*_t218;
  const double _t1311 = (0.1e1 / 0.2e1)*_t214 + (0.1e1 / 0.2e1)*_t216;
  const double _t1314 = 0.2e1*_t535;
  const double _t1316 = _t106*_t225;
  const double _t1319 = 0.2e1*_t150;
  const double _t1321 = _t670*na;
  const double _t1332 = _t659*tb;
  const double _t1349 = _t1061*_t184 + _t668;
  const double _t1355 = my_piecewise3(_t49, 0, (0.20e2 / 0.27e2)*_t103*_t313*_t52 - _t1099);
  const double _t1356 = _t613*_t99;
  const double _t1357 = _t1097*_t215;
  const double _t1358 = my_piecewise3(_t57, 0, _t1093 + (0.4e1 / 0.27e2)*_t1356 + (0.40e2 / 0.27e2)*_t1357);
  const double _t1359 = (0.3e1 / 0.2e1)*_t1355 + (0.3e1 / 0.2e1)*_t1358;
  const double _t1360 = -0.2e1*_t612 - 0.2e1*_t614;
  const double _t1384 = -_t994 - _t997;
  const double _t1385 = _t658*tb;
  const double _t1386 = 0.2e1*_t607;
  const double _t1391 = 0.12e2*na;
  const double _t1392 = _t1039*_t31;
  const double _t1393 = _t1052 + _t995;
  const double _t1394 = _t248*na;
  const double _t1397 = my_piecewise3(_t49, 0, _t1100);
  const double _t1398 = my_piecewise3(_t57, 0, _t1093 + _t1095/(nb * nb * POW_1_3(nb)) + (0.4e1 / 0.9e1)*_t1356 + (0.20e2 / 0.9e1)*_t1357);
  const double _t1399 = (0.3e1 / 0.2e1)*_t1397 + (0.3e1 / 0.2e1)*_t1398;
  const double _t1415 = _t217*_t225;
  const double _t1421 = _t160*ta;
  const double _t1422 = _t1421*_t688;
  const double _t1425 = (0.5e1 / 0.6e1)*_t1421;
  const double _t1430 = (0.20e2 / 0.9e1)*_t687;
  const double _t1432 = (0.14e2 / 0.9e1)*_t135;
  const double _t1441 = _t1069*_t278;
  const double _t1469 = _t197*_t485;
  const double _t1505 = _t780*tb;
  const double _t1516 = _t248*_t700;
  const double _t1517 = _t191*_t700;
  const double _t1542 = _t1394*_t278;
  const double _t1556 = _t239*tb;
  const double _t1557 = (0.5e1 / 0.6e1)*_t1556;
  const double _t1589 = _t825*_t827;
  const double _t1604 = _t18*_t838;
  const double _t1624 = _t856*_t858;
  const double _t1641 = (0.1e1 / 0.512e3)*_t102 + (0.1e1 / 0.512e3)*_t105;
  const double _t1656 = _t12*_t882;
  const double _t1658 = _t313*_t884;
  const double _t1660 = (0.1e1 / 0.3e1)*_t884;
  const double _t1661 = _t186*_t254;
  const double _t1667 = (0.1e1 / (_t64 * _t64));
  const double _t1668 = (M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t1678 = _t279*nb;
  const double _t1690 = (0.1e1 / 0.256e3)*_t102 + (0.1e1 / 0.256e3)*_t105;
  const double _t1708 = _t46*_t700;
  const double _t1713 = (0.1e1 / 0.128e3)*_t102 + (0.1e1 / 0.128e3)*_t105;
  const double _t1734 = (0.1e1 / 0.512e3)*_t214 + (0.1e1 / 0.512e3)*_t216;
  const double _t1757 = (0.1e1 / 0.256e3)*_t214 + (0.1e1 / 0.256e3)*_t216;
  const double _t1772 = (0.1e1 / 0.128e3)*_t214 + (0.1e1 / 0.128e3)*_t216;
  const double _t1894 = pow(_t13, -0.5e1 / 0.2e1);
  const double _t1896 = (0.1e1 / (_t13 * _t13));
  double _hc0[15];
  f_pw(p, _t8, _t11, _hc0);
  double _hc1[10];
  mbeta(p, _t8, 0, _hc1);
  double _hc2[5];
  opz_pow_n_4_3(p, _t11, _hc2);
  double _hc3[5];
  opz_pow_n_4_3(p, -_t11, _hc3);
  double _hc4[4];
  gga_s_total(p, _t15, _hc4);
  double _hc5[10];
  scan_H0(p, _t8, _hc4[0], _hc5);
  double _hc6[5];
  scan_eclda0(p, _t8, _hc6);
  double _hc7[56];
  rscan_alpha(p, 0, _t10*na - _t10*nb, _t14/(_t2*na + _t2*nb), _t17, _t19, _hc7);
  double _hc8[56];
  rscan_alpha(p, 0, _t11, _t15, _t17, _t19, _hc8);
  const double _t20 = 1.0*_hc7[0] - 2.5;
  const double _t21 = _t20 > 0;
  const double _t22 = _t20 <= 0;
  const double _t23 = my_piecewise3(_t21, 2.5, _hc8[0]);
  const double _t24 = (_t23 * _t23);
  const double _t25 = (_t23 * _t23 * _t23);
  const double _t26 = (_t23 * _t23 * _t23 * _t23);
  const double _t27 = pow(_t23, 0.5e1);
  const double _t28 = pow(_t23, 0.6e1);
  const double _t30 = _hc5[0] + _hc6[0];
  const double _t36 = -_t35*(_hc2[0] + _hc3[0] - 0.2e1) + 0.1e1;
  const double _t68 = xc_expm1(-_hc0[0]*_t67);
  const double _t69 = (0.1e1 / 0.12e2)*_hc1[0];
  const double _t72 = (0.1e1 / (_t68));
  const double _t73 = _t71*_t72;
  const double _t80 = _t73*_t79;
  const double _t81 = _t13*_t80;
  const double _t82 = _t69*_t81;
  const double _t83 = xc_expm1(-0.1e1 / 0.4e1*xc_log1p(_t82));
  const double _t84 = _t68*_t83;
  const double _t85 = xc_log1p(-_t84);
  const double _t89 = _hc0[0] + _t85*_t88;
  const double _t90 = 0.4e1*_t30*_t31*_t36*_t46*na*nb - _t89;
  const double _t94 = -_hc0[5]*_t93;
  const double _t97 = _hc0[1]*_t96;
  const double _t98 = _t94 + _t97;
  const double _t110 = _hc0[0]*_t109;
  const double _t111 = _t107*_t110;
  const double _t112 = -_t111 - _t61*_t62*_t65*_t98;
  const double _t113 = _t68 + 0.1e1;
  const double _t114 = _t113*_t83;
  const double _t115 = _t112*_t114;
  const double _t116 = _t82 + 0.1e1;
  const double _t117 = (0.1e1 / (_t116));
  const double _t118 = _t83 + 0.1e1;
  const double _t119 = _t112*_t71;
  const double _t120 = _t69*_t79;
  const double _t121 = (0.1e1 / (_t68 * _t68));
  const double _t122 = _t113*_t121;
  const double _t123 = _t120*_t122;
  const double _t124 = _t119*_t123;
  const double _t125 = _t124*_t13;
  const double _t128 = _hc1[4]*_t32;
  const double _t129 = _t128*_t66;
  const double _t130 = _t129*_t73;
  const double _t133 = _t130*_t132;
  const double _t134 = (0.7e1 / 0.36e2)*_t73;
  const double _t136 = _hc1[0]*_t75*_t78;
  const double _t137 = _t135*_t136;
  const double _t138 = _t134*_t137;
  const double _t139 = _t13*_t133 + _t13*_t138;
  const double _t140 = -0.1e1 / 0.12e2*_hc1[0]*_t127*_t13*_t61*_t65*_t72*_t74*_t75*_t77 + _t139;
  const double _t141 = _t125 + _t140;
  const double _t142 = -_t141;
  const double _t143 = _t115 - 0.1e1 / 0.4e1*_t117*_t118*_t142*_t68;
  const double _t144 = -_t143;
  const double _t145 = 0.1e1 - _t84;
  const double _t146 = (0.1e1 / (_t145));
  const double _t147 = _t146*_t88;
  const double _t148 = _t144*_t147;
  const double _t151 = _t150*_t85;
  const double _t152 = _t106*_t151;
  const double _t157 = _hc0[1]*_t156;
  const double _t158 = _t157 + _t94;
  const double _t159 = _t148 + _t152 + _t158;
  const double _t163 = _hc8[10]*_t14;
  const double _t165 = _t163*_t164;
  const double _t168 = 0.87039999999999995*_t23;
  const double _t169 = 4.6070568136469996*_t24;
  const double _t170 = 9.578551181029999*_t26;
  const double _t171 = 0.36294215854400003*_t28;
  const double _t192 = _hc2[1]*_t96 + _hc3[1]*_t155;
  const double _t193 = _t30*_t35;
  const double _t194 = _t192*_t193;
  const double _t203 = _t30*_t36;
  const double _t204 = _t184*_t203;
  const double _t205 = _t204*_t46;
  const double _t206 = _t202*_t205;
  const double _t212 = _hc0[1]*_t211;
  const double _t213 = _t212 + _t94;
  const double _t219 = _t110*_t218;
  const double _t220 = -_t213*_t61*_t62*_t65 - _t219;
  const double _t221 = _t114*_t220;
  const double _t222 = _t220*_t71;
  const double _t223 = _t123*_t222;
  const double _t224 = _t13*_t223;
  const double _t227 = -0.1e1 / 0.12e2*_hc1[0]*_t13*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t139;
  const double _t228 = _t224 + _t227;
  const double _t229 = -_t228;
  const double _t230 = -0.1e1 / 0.4e1*_t117*_t118*_t229*_t68 + _t221;
  const double _t231 = -_t230;
  const double _t232 = _t147*_t231;
  const double _t233 = _t151*_t217;
  const double _t236 = _hc0[1]*_t235;
  const double _t237 = _t236 + _t94;
  const double _t238 = _t232 + _t233 + _t237;
  const double _t249 = _hc2[1]*_t211 + _hc3[1]*_t234;
  const double _t250 = _t193*_t249;
  const double _t255 = _hc8[10]*_t12;
  const double _t256 = _t254*_t255;
  const double _t257 = (0.1e1 / 0.2e1)*_t256;
  const double _t258 = my_piecewise3(_t21, 0, _t257);
  const double _t259 = my_piecewise3(_t21, _t257, 0);
  const double _t261 = _t146*_t59;
  const double _t262 = _hc1[0]*_t118;
  const double _t263 = _t117*_t4*_t76;
  const double _t264 = _t262*_t263;
  const double _t265 = _t261*_t264;
  const double _t266 = (0.1e1 / 0.48e2)*_t265;
  const double _t267 = _t36*_t46;
  const double _t274 = my_piecewise3(_t21, 0, _t256);
  const double _t275 = my_piecewise3(_t21, _t256, 0);
  const double _t277 = (0.1e1 / 0.24e2)*_t265;
  const double _t280 = _t279*_t36;
  const double _t281 = _t278*_t280;
  const double _t295 = -_hc0[5]*_t294;
  const double _t298 = _hc0[5]*_t297;
  const double _t303 = _hc0[1]*_t302;
  const double _t304 = (0.1e1 / 0.6e1)*_hc0[6];
  const double _t305 = -_t304*_t92;
  const double _t306 = _hc0[2]*_t156 + _t305;
  const double _t307 = _t156*_t306;
  const double _t308 = -_hc0[9]*_t93;
  const double _t309 = _hc0[6]*_t156 + _t308;
  const double _t310 = -_t309*_t93;
  const double _t311 = -_t111 - _t158*_t67;
  const double _t312 = (_t311 * _t311);
  const double _t324 = _t110*_t323;
  const double _t325 = _t109*_t98;
  const double _t326 = _t107*_t325;
  const double _t327 = _hc0[9]*_t92;
  const double _t328 = -0.1e1 / 0.36e2*_t327;
  const double _t329 = _t304*_t96 + _t328;
  const double _t331 = _hc0[1]*_t330;
  const double _t332 = _hc0[2]*_t96 + _t305;
  const double _t333 = _t332*_t96;
  const double _t334 = _t298 + _t331 + _t333;
  const double _t337 = _hc0[0]*_t336;
  const double _t340 = _t337*_t339;
  const double _t341 = -_t324 - 0.2e1*_t326 - _t340 + _t61*_t62*_t65*(_t12*_t3*_t329*_t5 - _t334);
  const double _t342 = (_t141 * _t141);
  const double _t343 = (0.1e1 / (_t116 * _t116));
  const double _t344 = _t118*_t68;
  const double _t345 = (0.1e1 / 0.4e1)*_t344;
  const double _t346 = _t343*_t345;
  const double _t347 = _t123*_t71;
  const double _t348 = _t13*_t347;
  const double _t349 = -_t140 - _t311*_t348;
  const double _t350 = (_t349 * _t349);
  const double _t351 = _t343*_t344;
  const double _t352 = (0.1e1 / 0.16e2)*_t351;
  const double _t355 = _t61*_t72;
  const double _t356 = _t354*_t355;
  const double _t357 = _t120*_t356;
  const double _t358 = _t312*_t347;
  const double _t359 = _t341*_t347;
  const double _t360 = _t312*_t71;
  const double _t361 = (0.1e1 / 0.6e1)*_hc1[0];
  const double _t362 = _t361*_t79;
  const double _t363 = (_t113 * _t113);
  const double _t364 = (0.1e1 / (_t68 * _t68 * _t68));
  const double _t365 = _t363*_t364;
  const double _t366 = _t362*_t365;
  const double _t367 = _t360*_t366;
  const double _t368 = _t120*_t13;
  const double _t369 = _t127*_t72;
  const double _t370 = _t108*_t369;
  const double _t371 = _t107*_t370;
  const double _t372 = _t112*_t61;
  const double _t373 = _t122*_t362;
  const double _t374 = _t127*_t373;
  const double _t375 = _t372*_t374;
  const double _t376 = _t13*_t375;
  const double _t380 = _hc1[4]*_t297 + _hc1[7]*_t379;
  const double _t382 = _t129*_t381;
  const double _t383 = _t134*_t382;
  const double _t385 = _t136*_t73;
  const double _t386 = _t384*_t385;
  const double _t387 = (0.35e2 / 0.54e2)*_t386;
  const double _t388 = _t13*_t383 + _t13*_t387 + (0.1e1 / 0.12e2)*_t380*_t81;
  const double _t389 = _t369*_t61;
  const double _t390 = _t137*_t389;
  const double _t391 = (0.7e1 / 0.18e2)*_t390;
  const double _t393 = _t128*_t67;
  const double _t394 = _t369*_t393;
  const double _t395 = _t392*_t394;
  const double _t396 = _t119*_t122;
  const double _t397 = _t129*_t392;
  const double _t398 = _t396*_t397;
  const double _t399 = _t13*_t137;
  const double _t400 = (0.7e1 / 0.18e2)*_t399;
  const double _t401 = -_t13*_t391 - _t13*_t395 + _t13*_t398 + _t396*_t400;
  const double _t402 = _t13*_t357 - _t13*_t358 - _t13*_t359 + _t13*_t367 + _t368*_t371 - _t376 + _t388 + _t401;
  const double _t403 = -0.1e1 / 0.2e1*_t112*_t113*_t117*_t118*_t142 + _t114*_t312 + _t114*_t341 - 0.1e1 / 0.4e1*_t117*_t118*_t402*_t68 + _t342*_t346 + _t350*_t352;
  const double _t404 = -_t403;
  const double _t405 = _t147*_t404;
  const double _t406 = _t151*_t322;
  const double _t408 = _t149*_t85;
  const double _t409 = _t408*_t59;
  const double _t410 = _t407*_t409;
  const double _t411 = _t146*_t150;
  const double _t412 = _t144*_t411;
  const double _t413 = _t106*_t412;
  const double _t414 = 0.2e1*_t413;
  const double _t415 = _t298 + _t303 + _t307 + _t310 + _t405 + _t406 + _t410 + _t414;
  const double _t417 = 9.2141136272939992*_t23;
  const double _t418 = 38.314204724119996*_t25;
  const double _t419 = 2.1776529512640002*_t27;
  const double _t424 = _t163*_t423;
  const double _t431 = _hc8[16]*_t199;
  const double _t434 = _hc8[26]*_t199;
  const double _t442 = (0.1e1 / (_t145 * _t145));
  const double _t443 = (_t144 * _t144);
  const double _t445 = _t204*_t444;
  const double _t459 = _t191*_t204;
  const double _t460 = 0.16e2*_t459;
  const double _t461 = _t460*na;
  const double _t469 = _hc2[1]*_t330 + _hc2[2]*_t465 + _hc3[1]*_t467 + _hc3[2]*_t468;
  const double _t470 = _t193*_t469;
  const double _t491 = _t442*_t443;
  const double _t516 = _t204*_t248;
  const double _t520 = _t194*_t248;
  const double _t521 = _t191*_t250;
  const double _t522 = _hc2[2]*_t96;
  const double _t523 = _hc3[2]*_t155;
  const double _t524 = _hc2[1]*_t301 - _hc3[1]*_t301 + _t211*_t522 + _t234*_t523;
  const double _t525 = _t193*_t524;
  const double _t527 = _hc0[1]*_t301;
  const double _t528 = _hc0[2]*_t235 + _t305;
  const double _t529 = _t156*_t528;
  const double _t537 = _t110*_t536;
  const double _t539 = _t538*_t98;
  const double _t540 = _t109*_t213;
  const double _t541 = _t107*_t540;
  const double _t542 = _t211*_t304 + _t328;
  const double _t543 = -_t12*_t3*_t5*_t542 + _t298;
  const double _t544 = _hc0[2]*_t211 + _t305;
  const double _t545 = _t544*_t96;
  const double _t546 = _t527 + _t545;
  const double _t548 = _t337*_t547;
  const double _t549 = _t107*_t548;
  const double _t550 = -_t537 - _t539 - _t541 - _t549 + _t61*_t62*_t65*(-_t543 - _t546);
  const double _t551 = _t117*_t142;
  const double _t552 = _t113*_t118;
  const double _t553 = _t551*_t552;
  const double _t554 = (0.1e1 / 0.4e1)*_t220;
  const double _t555 = _t117*_t229;
  const double _t556 = _t552*_t555;
  const double _t557 = (0.1e1 / 0.4e1)*_t112;
  const double _t558 = _t142*_t352;
  const double _t559 = _t142*_t346;
  const double _t560 = _t226*_t355;
  const double _t561 = _t137*_t560;
  const double _t562 = (0.7e1 / 0.36e2)*_t561;
  const double _t563 = (0.7e1 / 0.36e2)*_t390;
  const double _t564 = _t393*_t72;
  const double _t565 = _t226*_t564;
  const double _t566 = _t132*_t565;
  const double _t567 = _t132*_t394;
  const double _t570 = _t355*_t569;
  const double _t571 = _t120*_t570;
  const double _t572 = _t347*_t550;
  const double _t573 = _t218*_t370;
  const double _t574 = _t129*_t396;
  const double _t575 = _t132*_t574;
  const double _t576 = _t122*_t222;
  const double _t577 = _t129*_t576;
  const double _t578 = _t132*_t577;
  const double _t579 = (0.7e1 / 0.36e2)*_t399;
  const double _t580 = _t120*_t226;
  const double _t581 = _t13*_t580;
  const double _t582 = _t122*_t372;
  const double _t583 = _t220*_t61;
  const double _t584 = _t123*_t583;
  const double _t585 = _t127*_t584;
  const double _t586 = _t119*_t220;
  const double _t587 = _t366*_t586;
  const double _t588 = -_t125*_t220 - _t13*_t562 - _t13*_t563 - _t13*_t566 - _t13*_t567 + _t13*_t571 - _t13*_t572 + _t13*_t575 + _t13*_t578 - _t13*_t585 + _t13*_t587 + _t368*_t573 + _t388 + _t396*_t579 + _t576*_t579 - _t581*_t582;
  const double _t589 = _t117*_t345;
  const double _t590 = -_t114*_t550 - _t115*_t220 + _t228*_t559 - _t229*_t558 + _t553*_t554 + _t556*_t557 + _t588*_t589;
  const double _t591 = _t147*_t590;
  const double _t592 = _t151*_t535;
  const double _t593 = _t144*_t217;
  const double _t594 = _t411*_t593;
  const double _t595 = _t231*_t411;
  const double _t596 = _t106*_t595;
  const double _t597 = _t442*_t88;
  const double _t598 = _t144*_t230;
  const double _t599 = _t597*_t598;
  const double _t600 = _t225*_t409;
  const double _t601 = _t106*_t600;
  const double _t602 = _hc0[6]*_t235 + _t308;
  const double _t603 = _t298 - _t602*_t93;
  const double _t604 = _t527 + _t529 + _t591 + _t592 + _t594 + _t596 + _t599 + _t601 + _t603;
  const double _t608 = _hc0[1]*_t607;
  const double _t609 = _t235*_t528;
  const double _t610 = -_t219 - _t237*_t67;
  const double _t611 = (_t610 * _t610);
  const double _t617 = _t110*_t616;
  const double _t620 = _hc0[1]*_t619;
  const double _t621 = _t211*_t544;
  const double _t622 = _t620 + _t621;
  const double _t623 = _t218*_t548;
  const double _t624 = -_t213*_t618 + _t61*_t62*_t65*(-_t543 - _t622) - _t617 - _t623;
  const double _t625 = (_t228 * _t228);
  const double _t626 = -_t227 - _t348*_t610;
  const double _t627 = (_t626 * _t626);
  const double _t630 = _t355*_t629;
  const double _t631 = _t120*_t630;
  const double _t632 = _t347*_t611;
  const double _t633 = _t347*_t624;
  const double _t634 = _t611*_t71;
  const double _t635 = _t366*_t634;
  const double _t636 = _t108*_t218*_t72;
  const double _t637 = _t580*_t636;
  const double _t638 = _t226*_t373;
  const double _t639 = _t583*_t638;
  const double _t640 = (0.7e1 / 0.18e2)*_t561;
  const double _t641 = _t392*_t565;
  const double _t642 = _t397*_t576;
  const double _t643 = -_t13*_t640 - _t13*_t641 + _t13*_t642 + _t400*_t576;
  const double _t644 = _t13*_t631 - _t13*_t632 - _t13*_t633 + _t13*_t635 + _t13*_t637 - _t13*_t639 + _t388 + _t643;
  const double _t645 = -0.1e1 / 0.2e1*_t113*_t117*_t118*_t220*_t229 + _t114*_t611 + _t114*_t624 - 0.1e1 / 0.4e1*_t117*_t118*_t644*_t68 + _t346*_t625 + _t352*_t627;
  const double _t646 = -_t645;
  const double _t647 = _t147*_t646;
  const double _t648 = _t151*_t615;
  const double _t649 = _t217*_t600;
  const double _t650 = 0.2e1*_t595;
  const double _t651 = _t217*_t650;
  const double _t652 = _t603 + _t608 + _t609 + _t647 + _t648 + _t649 + _t651;
  const double _t667 = (_t231 * _t231);
  const double _t671 = _t516*_t670;
  const double _t675 = _hc2[1]*_t619 + _hc2[2]*_t674 + _hc3[1]*_t673 + _hc3[2]*_t672;
  const double _t676 = _t193*_t675;
  const double _t677 = _t196*_t676;
  const double _t683 = _t442*_t667;
  const double _t690 = _hc8[16]*_t131;
  const double _t691 = (0.2e1 / 0.3e1)*_t690;
  const double _t692 = _hc8[10]*_t254;
  const double _t694 = _t691 + _t692*_t693;
  const double _t701 = _t192*_t35;
  const double _t704 = _t117*_t552;
  const double _t705 = _hc1[0]*_t80;
  const double _t706 = _t704*_t705;
  const double _t707 = _t112*_t706;
  const double _t708 = (0.1e1 / 0.48e2)*_t707;
  const double _t709 = _t133 + _t138;
  const double _t710 = -0.1e1 / 0.12e2*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 + _t124 + _t709;
  const double _t711 = -_t710;
  const double _t712 = (0.5e1 / 0.192e3)*_t142;
  const double _t713 = _t343*_t71;
  const double _t714 = _t262*_t79;
  const double _t715 = _t713*_t714;
  const double _t716 = _t589*_t711 + _t708 - _t712*_t715;
  const double _t717 = _t147*_t716;
  const double _t718 = _t146*_t264;
  const double _t719 = _t106*_t718;
  const double _t720 = _t264*_t59;
  const double _t721 = _t144*_t442;
  const double _t722 = _t720*_t721;
  const double _t723 = _t717 + (0.1e1 / 0.48e2)*_t719 - 0.1e1 / 0.48e2*_t722;
  const double _t744 = (0.4e1 / 0.3e1)*_t690;
  const double _t745 = _t164*_t692 + _t744;
  const double _t751 = _t278*_t701;
  const double _t753 = (0.1e1 / 0.24e2)*_t707;
  const double _t754 = _t119*_t373;
  const double _t755 = _t130*_t131;
  const double _t756 = (0.1e1 / 0.12e2)*_t755;
  const double _t757 = _t137*_t73;
  const double _t758 = (0.7e1 / 0.18e2)*_t757;
  const double _t759 = _t756 + _t758;
  const double _t760 = -0.1e1 / 0.6e1*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 + _t754 + _t759;
  const double _t761 = -_t760;
  const double _t762 = (0.5e1 / 0.96e2)*_t715;
  const double _t763 = -_t142*_t762 + _t589*_t761 + _t753;
  const double _t764 = _t147*_t763;
  const double _t765 = (0.1e1 / 0.24e2)*_t719 - 0.1e1 / 0.24e2*_t722;
  const double _t766 = _t764 + _t765;
  const double _t788 = _t249*_t35;
  const double _t790 = _t220*_t706;
  const double _t791 = -0.1e1 / 0.12e2*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t223 + _t709;
  const double _t792 = -_t791;
  const double _t793 = (0.5e1 / 0.192e3)*_t715;
  const double _t794 = -_t229*_t793 + _t589*_t792 + (0.1e1 / 0.48e2)*_t790;
  const double _t795 = _t147*_t794;
  const double _t796 = _t217*_t718;
  const double _t797 = _t442*_t720;
  const double _t798 = (0.1e1 / 0.48e2)*_t231;
  const double _t799 = _t795 + (0.1e1 / 0.48e2)*_t796 - _t797*_t798;
  const double _t813 = _t222*_t373;
  const double _t814 = -0.1e1 / 0.6e1*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 + _t759 + _t813;
  const double _t815 = -_t814;
  const double _t816 = -_t229*_t762 + _t589*_t815 + (0.1e1 / 0.24e2)*_t790;
  const double _t817 = _t147*_t816;
  const double _t818 = (0.1e1 / 0.24e2)*_t797;
  const double _t819 = -_t231*_t818 + (0.1e1 / 0.24e2)*_t796;
  const double _t820 = _t817 + _t819;
  const double _t867 = (_t118 * _t118);
  const double _t868 = _t442*_t867;
  const double _t872 = ((_hc1[0]) * (_hc1[0]));
  const double _t873 = _t381*_t871*_t872;
  const double _t874 = _t343*_t65*_t870*_t873;
  const double _t875 = _t869*_t874;
  const double _t876 = _t868*_t875;
  const double _t877 = (0.1e1 / 0.768e3)*_t876;
  const double _t878 = (0.5e1 / 0.768e3)*_t83 + 0.5e1 / 0.768e3;
  const double _t879 = _t72*_t875;
  const double _t880 = _t146*_t879;
  const double _t881 = (_t258 * _t258);
  const double _t883 = _t255*_t882;
  const double _t885 = (0.1e1 / 0.4e1)*_hc8[16]*_t313*_t884 - 0.1e1 / 0.4e1*_t883;
  const double _t886 = my_piecewise3(_t21, 0, _t885);
  const double _t887 = (_t259 * _t259);
  const double _t888 = my_piecewise3(_t21, _t885, 0);
  const double _t900 = (0.1e1 / 0.384e3)*_t876;
  const double _t901 = (0.5e1 / 0.384e3)*_t83 + 0.5e1 / 0.384e3;
  const double _t902 = (0.1e1 / 0.2e1)*_hc8[16]*_t313*_t884 - 0.1e1 / 0.2e1*_t883;
  const double _t903 = my_piecewise3(_t21, 0, _t902);
  const double _t904 = 0.87039999999999995*_t258;
  const double _t905 = _t258*_t274;
  const double _t906 = my_piecewise3(_t21, _t902, 0);
  const double _t909 = _t267*nb;
  const double _t915 = (0.1e1 / 0.192e3)*_t876;
  const double _t916 = (0.5e1 / 0.192e3)*_t83 + 0.5e1 / 0.192e3;
  const double _t917 = (_t274 * _t274);
  const double _t918 = _hc8[16]*_t313*_t884 - _t883;
  const double _t919 = my_piecewise3(_t21, 0, _t918);
  const double _t920 = (_t275 * _t275);
  const double _t921 = my_piecewise3(_t21, _t918, 0);
  const double _t945 = 0.87039999999999995*_t274;
  const double _t980 = _hc0[5]*_t6;
  const double _t981 = _t693*_t980;
  const double _t985 = 114.94261417235998*_t24;
  const double _t986 = 10.888264756320002*_t26;
  const double _t988 = 27.642340881881999*_t23;
  const double _t989 = 114.94261417235998*_t25;
  const double _t990 = 6.5329588537920005*_t27;
  const double _t992 = _t163*_t991;
  const double _t993 = -_t992;
  const double _t1012 = _hc8[16]*_t480;
  const double _t1013 = _hc8[26]*_t302;
  const double _t1015 = _hc8[19]*_t199;
  const double _t1017 = _hc8[29]*_t199;
  const double _t1019 = _hc8[26]*_t480;
  const double _t1020 = _hc8[33]*_t199;
  const double _t1041 = _t204*_t458;
  const double _t1048 = _t191*_t194;
  const double _t1060 = _t193*_t198;
  const double _t1072 = _t1071*_t194;
  const double _t1074 = _t1073*_t980;
  const double _t1075 = -_t1074;
  const double _t1076 = _hc0[6]*_t297;
  const double _t1077 = _hc0[10]*_t93;
  const double _t1078 = _hc0[7]*_t156 - _t1077;
  const double _t1079 = -_hc0[7]*_t93;
  const double _t1080 = _hc0[9]*_t297;
  const double _t1081 = -_hc0[12]*_t93;
  const double _t1083 = (_t311 * _t311 * _t311);
  const double _t1084 = _hc0[5]*_t1082;
  const double _t1085 = -0.1e1 / 0.18e2*_t327;
  const double _t1086 = _hc0[6]*_t96;
  const double _t1087 = -0.2e1*_t324 - 0.4e1*_t326 - 0.2e1*_t340 + _t61*_t62*_t65*(-_t1084 + _t12*_t3*_t5*(_t1085 + (0.1e1 / 0.3e1)*_t1086) - 0.2e1*_t331 - 0.2e1*_t333);
  const double _t1088 = (0.1e1 / (_t116 * _t116 * _t116));
  const double _t1089 = _t343*_t552;
  const double _t1090 = _t1089*_t112;
  const double _t1103 = _t107*_t337;
  const double _t1104 = _t337*_t338;
  const double _t1106 = -_t329*_t92 + _t334;
  const double _t1108 = _hc0[0]*_t66/pow(_t59, 0.6e1);
  const double _t1109 = _t1108*_t339;
  const double _t1110 = -0.2e1 / 0.27e2*_hc0[9]*_t12*_t3*_t5;
  const double _t1112 = _hc0[9]*_t1111;
  const double _t1113 = -0.1e1 / 0.216e3*_hc0[12]*_t12*_t3*_t5;
  const double _t1114 = (0.1e1 / 0.36e2)*_hc0[10];
  const double _t1116 = _t1114*_t92;
  const double _t1117 = _t110*_t1102 - _t1103*(-0.2e1*_t317 - 0.2e1*_t321) - 0.2e1*_t1104*_t323 - 0.3e1*_t1105*_t98 - 0.3e1*_t1106*_t1107 - _t1109*(-0.5e1 / 0.2e1*_t102 - 0.5e1 / 0.2e1*_t105) - 0.3e1*_t323*_t325 + _t61*_t62*_t65*(-_hc0[1]*_t1053 - _t1075 + _t12*_t3*_t5*(_t1112 + _t1115*(_hc0[7]*_t96 - _t1077) + _t304*_t330 + _t92*(-_t1113 - _t1114*_t96)) + _t3*_t5*_t74*(-0.4e1 / 0.9e1*_t1086 - _t1110) - 0.2e1*_t330*_t332 - _t96*(_hc0[2]*_t330 + _t1076 + _t92*(-0.1e1 / 0.6e1*_hc0[7]*_t96 + _t1116) + _t96*(_hc0[3]*_t96 + _t1079)));
  const double _t1118 = _t13*_t754;
  const double _t1119 = _t13*_t756 + _t13*_t758;
  const double _t1120 = _t1118 + _t1119 - _t13*_t361*_t389*_t79;
  const double _t1121 = _t1088*_t345;
  const double _t1122 = _t1121*_t342;
  const double _t1123 = _t1088*_t344;
  const double _t1124 = (0.1e1 / 0.16e2)*_t350;
  const double _t1125 = _t1123*_t1124;
  const double _t1126 = (0.7e1 / 0.9e1)*_t390;
  const double _t1128 = _t1127*_t394;
  const double _t1129 = _t356*_t362;
  const double _t1130 = _t360*_t373;
  const double _t1131 = _t373*_t71;
  const double _t1132 = _t1131*_t341;
  const double _t1133 = (0.1e1 / 0.3e1)*_t136*_t74;
  const double _t1134 = _t1133*_t365;
  const double _t1135 = _t1134*_t360;
  const double _t1136 = _t362*_t371;
  const double _t1137 = _t1127*_t574;
  const double _t1138 = (0.7e1 / 0.9e1)*_t399;
  const double _t1139 = _t1133*_t127*_t582;
  const double _t1140 = (0.1e1 / 0.6e1)*_t380;
  const double _t1141 = (0.7e1 / 0.18e2)*_t130*_t381;
  const double _t1142 = (0.35e2 / 0.27e2)*_t386;
  const double _t1143 = _t1140*_t81 + _t1141*_t13 + _t1142*_t13;
  const double _t1144 = _t13*_t564;
  const double _t1145 = _t1144*_t354;
  const double _t1148 = _t137*_t356;
  const double _t1151 = (_t113 * _t113 * _t113)/(_t68 * _t68 * _t68 * _t68);
  const double _t1152 = (0.1e1 / 0.2e1)*_hc1[0]*_t1150*_t1151;
  const double _t1153 = _t360*_t365;
  const double _t1154 = _t129*_t13;
  const double _t1155 = (0.1e1 / 0.4e1)*_t1154*_t131;
  const double _t1156 = _t122*_t557;
  const double _t1157 = _t1150*_t380;
  const double _t1158 = _t128*_t13;
  const double _t1159 = _t1158*_t369;
  const double _t1160 = _t1107*_t1159;
  const double _t1161 = (0.7e1 / 0.6e1)*_t399;
  const double _t1162 = _t1147*_t137;
  const double _t1163 = _t382*_t396;
  const double _t1164 = _t13*_t136*_t384;
  const double _t1165 = _t1164*_t396;
  const double _t1168 = (0.1e1 / 0.4e1)*_hc1[0];
  const double _t1169 = _t1168*_t122;
  const double _t1170 = _hc1[0]*_t1166;
  const double _t1171 = _hc1[0]*_t1149;
  const double _t1178 = _t1147*_t135*_t380*_t73*_t75*_t78 + (0.35e2 / 0.36e2)*_t1176*_t13*_t130 + (0.455e3 / 0.162e3)*_t1177*_t13*_t385 - 0.1e1 / 0.12e2*_t13*_t65*_t71*_t72*_t74*_t75*_t77*(-_hc1[4]*_t1173 - 0.2e1 / 0.27e2*_hc1[7]*_t1174 + _t12*_t3*_t5*(-_hc1[7]*_t1111 - _hc1[9]*_t1175));
  const double _t1179 = _t144*_t597;
  const double _t1180 = _t407*_t408;
  const double _t1181 = _t106*_t409;
  const double _t1182 = (0.1e1 / 0.2e1)*_t344;
  const double _t1183 = (0.1e1 / (_t145 * _t145 * _t145));
  const double _t1184 = _t1183*_t88;
  const double _t1185 = _t1184*_t443;
  const double _t1186 = _t150*_t491;
  const double _t1187 = _t143*_t597;
  const double _t1188 = _t126*_t409;
  const double _t1189 = _t106*_t411;
  const double _t1190 = _t149*_t261;
  const double _t1191 = _t1190*_t407;
  const double _t1192 = _hc0[1]*_t998 + _t1001*_t306 - 0.3e1*_t106*_t1186 + _t1075 + _t1082*_t309 + _t1102*_t151 + _t1179*_t403 + _t1180*((0.1e1 / 0.2e1)*_t102 + (0.1e1 / 0.2e1)*_t105) + _t1181*_t353 - _t1185*(0.2e1*_t115 - _t1182*_t551) + 0.2e1*_t1187*_t404 + 0.2e1*_t1188*_t322 + 0.3e1*_t1189*_t404 + 0.3e1*_t1191*_t144 + _t147*(-_t1083*_t114 - _t1087*_t115 + (0.1e1 / 0.64e2)*_t1088*_t118*(_t349 * _t349 * _t349)*_t68 - 0.3e1 / 0.4e1*_t1090*_t342 - 0.3e1 / 0.16e2*_t1090*_t350 - _t1117*_t114 + (0.3e1 / 0.4e1)*_t112*_t113*_t117*_t118*_t402 - _t1120*_t1122 - _t1120*_t1125 - _t1125*_t141 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t142*_t312 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t142*_t341 - _t115*_t341 + (0.1e1 / 0.4e1)*_t117*_t118*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t107*_t108*_t13*_t354*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t127*_t13*_t335*_t338*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t323*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1083*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1087*_t112*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t112*_t113*_t121*_t127*_t13*_t135*_t61*_t65*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t341*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t312*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t341*_t65*_t71*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t127*_t13*_t312*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77*(-0.2e1*_t111 + _t61*_t62*_t65*(-_t295 - 0.2e1*_t97)) + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1094 - _t1101) + (0.1e1 / 0.4e1)*_hc1[4]*_t112*_t113*_t121*_t127*_t13*_t131*_t32*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t312*_t32*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t341*_t62*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 - _t1083*_t1152 - _t1083*_t348 - _t1087*_t125 - _t1117*_t348 - _t1145*_t1146 - _t1146*_t1160 - _t1147*_t1148 - _t1147*_t1163 - _t1153*_t1155 - _t1153*_t1161 - _t1156*_t1157 - _t1156*_t1170*_t354 - _t1156*_t1171*_t1172*_t127 - _t1162*_t371 - 0.35e2 / 0.18e2*_t1165 - _t1167*_t1169*_t312 - _t1167*_t1169*_t341 - _t1178 - _t125*_t341 + (0.1e1 / 0.4e1)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77) + (0.1e1 / 0.2e1)*_t118*_t141*_t343*_t402*_t68 - 0.1e1 / 0.4e1*_t118*_t142*_t343*_t402*_t68 - _t402*_t558 - _t558*(-_t1126*_t13 - _t1128*_t13 + _t1129*_t13 - _t1130*_t13 - _t1132*_t13 + _t1135*_t13 + _t1136*_t13 + _t1137*_t13 + _t1138*_t396 - _t1139*_t13 + _t1143)) + _t156*(_hc0[2]*_t302 + _t1076 - _t1078*_t93 + _t156*(_hc0[3]*_t156 + _t1079)) + 0.3e1*_t322*_t412 - _t93*(_hc0[6]*_t302 + _t1078*_t156 + _t1080 - _t93*(_hc0[10]*_t156 + _t1081));
  const double _t1200 = 18.428227254587998*_t23;
  const double _t1201 = 76.628409448239992*_t25;
  const double _t1202 = 4.3553059025280003*_t27;
  const double _t1230 = 0.8e1*_t193*_t31*_t46;
  const double _t1234 = _hc3[2]*_t234;
  const double _t1235 = _hc2[2]*_t211;
  const double _t1239 = _t1071*_t250;
  const double _t1240 = _hc0[3]*_t235 + _t1079;
  const double _t1241 = _hc0[7]*_t235 - _t1077;
  const double _t1242 = -_t1241*_t93;
  const double _t1243 = _hc0[2]*_t301 + _t1076;
  const double _t1244 = _t1080 - _t93*(_hc0[10]*_t235 + _t1081);
  const double _t1245 = _hc0[1]*_t1233;
  const double _t1246 = _hc0[6]*_t211;
  const double _t1247 = _t1084 - _t12*_t3*_t5*(_t1085 + (0.1e1 / 0.3e1)*_t1246);
  const double _t1248 = -0.2e1*_t537 - 0.2e1*_t539 - 0.2e1*_t541 - 0.2e1*_t549 + _t61*_t62*_t65*(-_t1245 - _t1247 - 0.2e1*_t545);
  const double _t1249 = _t1089*_t220;
  const double _t1250 = (0.1e1 / 0.4e1)*_t556;
  const double _t1251 = (0.1e1 / 0.2e1)*_t112;
  const double _t1252 = (0.1e1 / 0.2e1)*_t550;
  const double _t1253 = (0.1e1 / 0.16e2)*_t1123;
  const double _t1254 = _t1253*_t229;
  const double _t1255 = _t13*_t813;
  const double _t1256 = _t1119 + _t1255 - _t13*_t362*_t560;
  const double _t1257 = (0.1e1 / 0.64e2)*_t1123;
  const double _t1258 = (0.1e1 / 0.8e1)*_t229;
  const double _t1259 = _t1258*_t142;
  const double _t1260 = _t142*_t228;
  const double _t1261 = _t1089*_t1260;
  const double _t1267 = _t1266*_t98;
  const double _t1269 = _t298 - _t542*_t92;
  const double _t1270 = _t1269 + _t546;
  const double _t1272 = -0.1e1 / 0.27e2*_hc0[9]*_t12*_t3*_t5;
  const double _t1273 = _hc0[7]*_t211 - _t1077;
  const double _t1274 = _t1112 + _t92*(-_t1113 - _t1114*_t211);
  const double _t1275 = _hc0[3]*_t211 + _t1079;
  const double _t1276 = _t92*(-0.1e1 / 0.6e1*_hc0[7]*_t211 + _t1116);
  const double _t1277 = _t110*_t1264 - _t1103*(-0.2e1*_t532 - 0.2e1*_t534) - _t1104*_t536 - _t1105*_t213 - _t1106*_t538 - 0.2e1*_t1107*_t1270 - _t1109*_t1271 - _t1265*_t325 - _t1267*_t1268 - _t323*_t540 - _t323*_t548 + _t61*_t62*_t65*(-_hc0[1]*_t1232 - _t1075 + _t12*_t3*_t5*((0.1e1 / 0.3e1)*_hc0[6]*_t184*_t9 + _t1115*_t1273 + _t1274) + _t3*_t5*_t74*(-0.2e1 / 0.9e1*_t1086 - _t1272) + _t3*_t5*_t74*(-0.2e1 / 0.9e1*_t1246 - _t1272) - _t301*_t332 - _t330*_t544 - _t96*(_t1243 + _t1275*_t96 + _t1276));
  const double _t1278 = _t229*_t352;
  const double _t1279 = _t228*_t346;
  const double _t1280 = _t588*_t704;
  const double _t1281 = _t362*_t570;
  const double _t1282 = _t1131*_t550;
  const double _t1283 = _t362*_t573;
  const double _t1284 = _t372*_t638;
  const double _t1285 = _t1284*_t13;
  const double _t1286 = _t374*_t583;
  const double _t1287 = _t1134*_t586;
  const double _t1288 = _t141*_t346;
  const double _t1290 = _t1140*_t1149;
  const double _t1291 = _t13*_t397;
  const double _t1292 = (0.1e1 / 0.12e2)*_t1149*_t380;
  const double _t1294 = _t382*_t576;
  const double _t1295 = _t1164*_t576;
  const double _t1296 = (0.1e1 / 0.2e1)*_t220;
  const double _t1297 = _t1151*_t1171;
  const double _t1298 = -0.2e1*_t219 + _t61*_t62*_t65*(-0.2e1*_t212 - _t295);
  const double _t1299 = _t13*_t372;
  const double _t1300 = _t373*_t569;
  const double _t1302 = _t1301*_t550;
  const double _t1303 = _t122*_t581;
  const double _t1305 = _t112*_t1304;
  const double _t1306 = _t13*_t374;
  const double _t1307 = _t365*_t586;
  const double _t1308 = -0.7e1 / 0.18e2*_hc1[0]*_t112*_t113*_t121*_t13*_t135*_t220*_t65*_t71*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t112*_t113*_t121*_t13*_t135*_t226*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t113*_t121*_t127*_t13*_t135*_t220*_t61*_t65*_t75*_t77 - 0.7e1 / 0.18e2*_hc1[0]*_t113*_t121*_t13*_t135*_t550*_t65*_t71*_t75*_t77 - 0.1e1 / 0.12e2*_hc1[4]*_t112*_t113*_t121*_t13*_t131*_t220*_t32*_t62*_t65*_t71 - 0.1e1 / 0.12e2*_hc1[4]*_t112*_t113*_t121*_t13*_t131*_t226*_t32*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t121*_t127*_t13*_t131*_t220*_t32*_t61*_t62*_t65 - 0.1e1 / 0.12e2*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t550*_t62*_t65*_t71 + _t1127*_t1154*_t1307 + _t1138*_t1307 + _t1144*_t392*_t569 + _t1159*_t392*_t538 + _t1178 + _t400*_t570 + _t400*_t573;
  const double _t1309 = _t217*_t411;
  const double _t1310 = _t230*_t597;
  const double _t1312 = 0.2e1*_t221;
  const double _t1313 = -_t1182*_t555 + _t1312;
  const double _t1315 = 0.2e1*_t590;
  const double _t1317 = 0.2e1*_t1190*_t1316;
  const double _t1318 = _t106*_t442;
  const double _t1320 = _hc0[1]*_t1204 + _t1075 - _t1179*_t590 + _t1180*_t1311 + _t1181*_t568 - _t1185*_t1313 - _t1186*_t217 + _t1187*_t590 + _t1188*_t535 + _t1189*_t1315 + _t1191*_t231 + _t1264*_t151 + _t1309*_t404 + _t1310*_t404 + _t1314*_t412 + _t1317*_t144 + _t1318*_t1319*_t598 + _t147*(-_t1089*_t342*_t554 - _t1090*_t1259 - _t1122*_t1256 - _t1124*_t1249 - _t1125*_t1256 - _t114*_t1277 - _t115*_t1248 + _t1250*_t312 + _t1250*_t341 + _t1251*_t1261 + _t1251*_t1280 + _t1251*_t220*_t553 + _t1252*_t553 + _t1254*_t342 + _t1257*_t229*_t350 - _t1278*_t402 + _t1279*_t402 + _t1288*_t588 - _t221*_t312 - _t221*_t341 + _t402*_t554*_t704 - _t558*(-_t1118*_t220 + _t1143 + _t1281*_t13 - _t1282*_t13 + _t1283*_t13 - _t1285 - _t1286*_t13 + _t1287*_t13 + _t401 + _t643) - _t559*_t588 + _t589*((0.1e1 / 0.12e2)*_hc1[0]*_t107*_t108*_t13*_t569*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t107*_t127*_t13*_t335*_t547*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t536*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t13*_t218*_t354*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t112*_t113*_t121*_t127*_t13*_t135*_t61*_t65*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t1248*_t13*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t112*_t127*_t13*_t220*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t312*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t341*_t65*_t71*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1298*_t13*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t312*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t341*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t226*_t312*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1262 - _t1263) + (0.1e1 / 0.12e2)*_hc1[4]*_t112*_t113*_t121*_t127*_t13*_t131*_t32*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t312*_t32*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t341*_t62*_t65*_t71 + (0.7e1 / 0.18e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 + (0.7e1 / 0.36e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1145*_t132 - _t1148*_t1289 - _t1153*_t1291 - _t1153*_t400 - _t1160*_t132 - _t1163*_t1293 - 0.35e2 / 0.27e2*_t1165 - _t1172*_t123*_t127*_t13*_t220 - _t1248*_t125 + (0.1e1 / 0.6e1)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t1277*_t348 - _t1289*_t1294 - _t1290*_t396 - _t1292*_t576 - 0.35e2 / 0.54e2*_t1295 - _t1296*_t1297*_t360 - _t1299*_t1300 + (0.1e1 / 0.12e2)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t13*_t354*_t584 - _t1302*_t374 - _t1303*_t312*_t61 - _t1303*_t341*_t61 - _t1305*_t1306 - _t1308 - _t220*_t376 - _t224*_t312 - _t224*_t341 - _t371*_t579)) + _t156*(_t1240*_t156 + _t1242 + _t1243) + _t297*_t309 + _t297*_t602 + _t301*_t306 + _t302*_t528 + _t322*_t595 + _t322*_t600 - _t93*(_hc0[6]*_t301 + _t1241*_t156 + _t1244);
  const double _t1334 = _hc8[26]*_t607;
  const double _t1346 = _t516*na;
  const double _t1347 = _t204*_t669;
  const double _t1348 = _t248*_t250;
  const double _t1351 = _hc0[2]*_t607 + _t1076 + _t1240*_t235 + _t1242;
  const double _t1352 = _hc0[1]*_t185;
  const double _t1353 = _hc0[1]*_t997;
  const double _t1354 = (0.1e1 / 0.4e1)*_t553;
  const double _t1361 = _t1266*_t213;
  const double _t1362 = _t1269 + _t622;
  const double _t1363 = _t1108*_t1271;
  const double _t1364 = -_t1110 - 0.4e1 / 0.9e1*_t1246;
  const double _t1365 = (0.1e1 / 0.6e1)*_t1273*_t211 + _t1274 + _t304*_t619;
  const double _t1366 = _hc0[2]*_t619 + _t1076 + _t1275*_t211 + _t1276;
  const double _t1367 = -_t107*_t1363*_t547 + _t110*_t1359 - _t1103*_t1360 - _t1107*_t1362 - _t1265*_t540 - _t1265*_t548 - _t1267*_t218 - _t1268*_t1361 - _t1270*_t618 - _t325*_t616 + _t61*_t62*_t65*(_t1074 - _t1233*_t544 + _t1352 + _t1353 + _t1364*_t296 + _t1365*_t92 - _t1366*_t96);
  const double _t1368 = _t1121*_t1256;
  const double _t1369 = -_t644;
  const double _t1370 = _t1144*_t629;
  const double _t1371 = _t365*_t634;
  const double _t1372 = _t1158*_t226*_t538*_t72;
  const double _t1373 = _t226*_t636;
  const double _t1374 = _t123*_t1301;
  const double _t1375 = _t1311*_t408;
  const double _t1376 = _t150*_t683;
  const double _t1377 = _t1184*_t1313;
  const double _t1378 = _t442*_t593;
  const double _t1379 = _t1075 + _t1082*_t602 - _t93*(_hc0[6]*_t607 + _t1241*_t235 + _t1244);
  const double _t1380 = -_t106*_t1376 + _t1179*_t645 + _t1181*_t628 + _t1189*_t646 + _t1190*_t225*_t593 + _t1233*_t528 + _t1309*_t1315 + _t1310*_t1315 + _t1314*_t600 + _t1316*_t1375 + _t1317*_t231 + _t1319*_t1378*_t230 + _t1351*_t156 - _t1352 - _t1353 + _t1359*_t151 + _t1377*_t598 + _t1379 + _t147*(-_t1089*_t557*_t625 - 0.1e1 / 0.16e2*_t1090*_t627 - _t114*_t1367 - _t115*_t611 - _t115*_t624 - _t1249*_t1259 + _t1251*_t220*_t556 + _t1252*_t556 + _t1253*_t142*_t625 - _t1254*_t1256*_t142 + _t1257*_t142*_t627 - _t1258*_t351*_t588 + _t1260*_t1368 + _t1261*_t1296 + _t1280*_t1296 - _t1312*_t550 + _t1354*_t611 + _t1354*_t624 + _t1369*_t559 + (0.1e1 / 0.2e1)*_t228*_t351*_t588 + _t557*_t644*_t704 - _t558*_t644 + _t589*((0.1e1 / 0.12e2)*_hc1[0]*_t108*_t127*_t13*_t616*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t108*_t13*_t218*_t569*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t1298*_t13*_t220*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t112*_t13*_t220*_t226*_t363*_t364*_t61*_t65*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t363*_t364*_t611*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t112*_t13*_t363*_t364*_t624*_t65*_t71*_t74*_t75*_t77 + (0.7e1 / 0.18e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t220*_t226*_t61*_t65*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t611*_t65*_t71*_t75*_t77 + (0.7e1 / 0.36e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t624*_t65*_t71*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t127*_t13*_t218*_t335*_t547*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t127*_t13*_t363*_t364*_t61*_t611*_t65*_t74*_t75*_t77 + (0.35e2 / 0.54e2)*_hc1[0]*_t127*_t13*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.3e1)*_hc1[0]*_t13*_t220*_t363*_t364*_t550*_t65*_t71*_t74*_t75*_t77 + (0.35e2 / 0.27e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1355 - _t1358) + (0.1e1 / 0.12e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t220*_t226*_t32*_t61*_t62*_t65 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t611*_t62*_t65*_t71 + (0.1e1 / 0.24e2)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t62*_t624*_t65*_t71 + (0.7e1 / 0.36e2)*_hc1[4]*_t127*_t13*_t32*_t381*_t61*_t62*_t65*_t72 + (0.7e1 / 0.18e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1163*_t1289 - 0.35e2 / 0.54e2*_t1165 - _t123*_t1299*_t629 - _t125*_t611 - _t125*_t624 - _t1251*_t1297*_t634 - _t1255*_t550 + (0.1e1 / 0.12e2)*_t127*_t13*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t127*_t1374*_t611 - _t127*_t1374*_t624 - _t1285*_t220 - _t1290*_t576 - _t1291*_t1371 - _t1292*_t396 - _t1293*_t1294 - 0.35e2 / 0.27e2*_t1295 - _t13*_t1300*_t583 + (0.1e1 / 0.6e1)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t1302*_t638 - _t1303*_t1305 - _t1304*_t1306*_t220 - _t1308 - _t132*_t1370 - _t132*_t1372 - _t1367*_t348 - _t1371*_t400 - _t1373*_t579 - _t579*_t630)) + _t412*_t615 + _t535*_t650;
  const double _t1381 = -_t602*_t982 + _t981;
  const double _t1395 = (_t610 * _t610 * _t610);
  const double _t1396 = -0.4e1*_t213*_t538 + _t61*_t62*_t65*(-_t1247 - 0.2e1*_t620 - 0.2e1*_t621) - 0.2e1*_t617 - 0.2e1*_t623;
  const double _t1400 = _t110*_t1399 - _t1360*_t218*_t337 - 0.3e1*_t1361*_t218 - 0.3e1*_t1362*_t538 - _t1363*_t218*_t547 - 0.3e1*_t540*_t616 - 0.2e1*_t548*_t616 + _t61*_t62*_t65*(-_hc0[1]*_t1393 - _t1075 + _t12*_t1365*_t3*_t5 + _t1364*_t3*_t5*_t74 - _t1366*_t211 - 0.2e1*_t544*_t619);
  const double _t1401 = _t1253*_t627;
  const double _t1402 = (0.7e1 / 0.9e1)*_t561;
  const double _t1403 = _t1127*_t565;
  const double _t1404 = _t362*_t630;
  const double _t1405 = _t1131*_t611;
  const double _t1406 = _t1131*_t624;
  const double _t1407 = _t1134*_t634;
  const double _t1408 = _t1373*_t362;
  const double _t1409 = _t1127*_t577;
  const double _t1410 = _t122*_t226;
  const double _t1411 = _t1133*_t1410*_t583;
  const double _t1412 = _t122*_t554;
  const double _t1413 = _t1168*_t1410;
  const double _t1414 = _t231*_t597;
  const double _t1416 = _hc0[1]*_t1384 + 0.3e1*_t1190*_t1415*_t231 + 0.3e1*_t1309*_t646 + 0.2e1*_t1310*_t646 + _t1351*_t235 + _t1375*_t1415 - 0.3e1*_t1376*_t217 - _t1377*_t667 + _t1379 + _t1386*_t528 + _t1399*_t151 + _t1414*_t645 + _t147*((0.1e1 / 0.64e2)*_t1088*_t118*(_t626 * _t626 * _t626)*_t68 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t220*_t644 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t229*_t611 + (0.3e1 / 0.4e1)*_t113*_t117*_t118*_t229*_t624 - _t114*_t1395 - _t114*_t1400 + (0.1e1 / 0.4e1)*_t117*_t118*_t68*((0.1e1 / 0.6e1)*_hc1[0]*_t108*_t13*_t218*_t629*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t108*_t13*_t226*_t616*_t65*_t72*_t74*_t75*_t77 + (0.7e1 / 0.6e1)*_hc1[0]*_t113*_t121*_t13*_t135*_t220*_t226*_t61*_t65*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t611*_t65*_t71*_t75*_t77 + (0.7e1 / 0.12e2)*_hc1[0]*_t113*_t121*_t13*_t135*_t624*_t65*_t71*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t1298*_t13*_t363*_t364*_t611*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1395*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t1396*_t220*_t363*_t364*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t218*_t226*_t335*_t547*_t65*_t72*_t74*_t75*_t77 + (0.1e1 / 0.6e1)*_hc1[0]*_t13*_t220*_t363*_t364*_t624*_t65*_t71*_t74*_t75*_t77 + (0.1e1 / 0.2e1)*_hc1[0]*_t13*_t226*_t363*_t364*_t61*_t611*_t65*_t74*_t75*_t77 + (0.35e2 / 0.18e2)*_hc1[0]*_t13*_t226*_t384*_t61*_t65*_t72*_t75*_t77 + (0.1e1 / 0.12e2)*_hc1[0]*_t13*_t61*_t65*_t72*_t74*_t75*_t77*(-_t1397 - _t1398) + (0.1e1 / 0.4e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t220*_t226*_t32*_t61*_t62*_t65 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t611*_t62*_t65*_t71 + (0.1e1 / 0.8e1)*_hc1[4]*_t113*_t121*_t13*_t131*_t32*_t62*_t624*_t65*_t71 + (0.7e1 / 0.12e2)*_hc1[4]*_t13*_t226*_t32*_t381*_t61*_t62*_t65*_t72 - _t1146*_t1370 - _t1146*_t1372 - _t1147*_t1294 - _t1152*_t1395 - _t1155*_t1371 - _t1157*_t1412 - _t1161*_t1371 - _t1162*_t1373 - _t1162*_t630 - _t1166*_t1413*_t611 - _t1166*_t1413*_t624 - _t1170*_t1412*_t629 - _t1171*_t1304*_t1412*_t226 - _t1178 - 0.35e2 / 0.18e2*_t1295 + (0.1e1 / 0.4e1)*_t13*_t226*_t380*_t61*_t65*_t72*_t74*_t75*_t77 - _t1395*_t348 - _t1396*_t224 - _t1400*_t348 - _t224*_t624) + (0.1e1 / 0.4e1)*_t118*_t1369*_t229*_t343*_t68 + (0.1e1 / 0.2e1)*_t118*_t228*_t343*_t644*_t68 - 0.3e1 / 0.4e1*_t1249*_t625 - 0.3e1 / 0.16e2*_t1249*_t627 - _t1256*_t1401 - _t1278*_t644 - _t1278*(_t1138*_t576 + _t1143 - _t13*_t1402 - _t13*_t1403 + _t13*_t1404 - _t13*_t1405 - _t13*_t1406 + _t13*_t1407 + _t13*_t1408 + _t13*_t1409 - _t13*_t1411) - _t1368*_t625 - _t1396*_t221 - _t1401*_t228 - _t221*_t624) + _t217*_t409*_t628 + 0.3e1*_t595*_t615 + 0.2e1*_t600*_t615;
  const double _t1423 = _hc8[26]*_t728 + _hc8[29]*_t724;
  const double _t1428 = _hc8[16]*_t728 + _hc8[19]*_t724;
  const double _t1429 = _t1013*_t687;
  const double _t1431 = _hc8[16]*_t381;
  const double _t1433 = (0.14e2 / 0.9e1)*_t1431 + _t1432*_t692;
  const double _t1438 = _t1238*_t192;
  const double _t1439 = _t35*_t469;
  const double _t1443 = (0.1e1 / 0.48e2)*_t706;
  const double _t1444 = _t1088*_t71*_t714;
  const double _t1445 = _t1444*_t342;
  const double _t1446 = _t1444*_t350;
  const double _t1447 = _t1251*_t704;
  const double _t1448 = _t1090*_t705;
  const double _t1449 = _t142*_t1448;
  const double _t1450 = _t383 + _t387 + _t80*((0.1e1 / 0.54e2)*_hc1[4]*_t296 + (0.1e1 / 0.432e3)*_hc1[7]*_t378);
  const double _t1451 = _t137*_t396;
  const double _t1452 = (0.7e1 / 0.18e2)*_t1451 - _t391 - _t395 + _t398;
  const double _t1453 = 0.2e1*_t1189;
  const double _t1454 = _t322*_t718;
  const double _t1455 = _t1318*_t144;
  const double _t1456 = (0.1e1 / 0.24e2)*_t264;
  const double _t1457 = (0.1e1 / 0.48e2)*_t797;
  const double _t1458 = _t1183*_t443;
  const double _t1459 = (0.1e1 / 0.24e2)*_t720;
  const double _t1460 = _t718*_t869;
  const double _t1461 = _t1460*_t407;
  const double _t1462 = -_t1179*_t716 + _t1187*_t716 + _t1453*_t716 + (0.1e1 / 0.48e2)*_t1454 - _t1455*_t1456 - _t1457*_t404 + _t1458*_t1459 + (0.1e1 / 0.48e2)*_t1461 + _t147*(_t1288*_t711 + _t1443*_t312 + _t1443*_t341 + (0.3e1 / 0.64e2)*_t1445 + (0.3e1 / 0.256e3)*_t1446 + _t1447*_t711 - 0.5e1 / 0.96e2*_t1449 - _t402*_t793 - _t558*_t761 + _t559*_t710 + _t589*(_t120*_t371 + _t1450 + _t1452 + _t357 - _t358 - _t359 + _t367 - _t375));
  const double _t1468 = (0.1e1 / 0.12e2)*_hc5[6];
  const double _t1476 = _t263*_t69;
  const double _t1477 = _t118*_t146;
  const double _t1478 = _t106*_t1477;
  const double _t1479 = _t118*_t1476;
  const double _t1480 = _t1479*_t59;
  const double _t1484 = _hc8[26]*_t769 + _hc8[29]*_t767;
  const double _t1487 = _hc8[16]*_t769 + _hc8[19]*_t767;
  const double _t1488 = (0.28e2 / 0.9e1)*_t1431 + _t423*_t692;
  const double _t1493 = (0.1e1 / 0.24e2)*_t706;
  const double _t1494 = (0.1e1 / 0.6e1)*_t755 + (0.7e1 / 0.9e1)*_t757;
  const double _t1495 = _t1141 + _t1142 + _t80*(_hc1[4]*_t1111 + _hc1[7]*_t1175);
  const double _t1496 = -_t1179*_t763 + _t1187*_t763 + _t1453*_t763 + (0.1e1 / 0.24e2)*_t1454 - _t1455*_t1479 + _t1458*_t1480 + (0.1e1 / 0.24e2)*_t1461 + _t147*(_t1288*_t761 + (0.3e1 / 0.32e2)*_t1445 + (0.3e1 / 0.128e3)*_t1446 + _t1447*_t761 - 0.5e1 / 0.48e2*_t1449 + _t1493*_t312 + _t1493*_t341 - _t402*_t762 - _t558*((0.1e1 / 0.3e1)*_hc1[0]*_t127*_t61*_t65*_t72*_t74*_t75*_t77 - _t1133*_t396 - _t1494) + _t559*_t760 + _t589*(-_t1126 - _t1128 + _t1129 - _t1130 - _t1132 + _t1135 + _t1136 + _t1137 - _t1139 + (0.7e1 / 0.9e1)*_t1451 + _t1495)) - _t404*_t818;
  const double _t1498 = (0.1e1 / 0.6e1)*_hc5[6];
  const double _t1508 = _hc8[26]*_t734*_t9;
  const double _t1519 = _t35*_t524;
  const double _t1520 = _t554*_t704;
  const double _t1521 = _t557*_t704;
  const double _t1522 = _t1249*_t705;
  const double _t1523 = _t1448*_t229;
  const double _t1524 = _t142*_t1444*_t229;
  const double _t1525 = _t1260*_t1444;
  const double _t1526 = _t137*_t576;
  const double _t1527 = -_t794;
  const double _t1528 = _t535*_t718;
  const double _t1529 = _t1183*_t598;
  const double _t1530 = _t1316*_t1460;
  const double _t1531 = _t1179*_t1527 + _t1189*_t794 + _t1309*_t716 + _t1310*_t716 - _t1318*_t264*_t798 - 0.1e1 / 0.48e2*_t1378*_t264 - _t1457*_t590 - _t1459*_t1529 + _t147*(-_t1278*_t711 + _t1279*_t711 + _t1443*_t550 + _t1520*_t711 + _t1521*_t792 - _t1522*_t712 - 0.5e1 / 0.192e3*_t1523 + (0.3e1 / 0.256e3)*_t1524 - 0.3e1 / 0.64e2*_t1525 + _t220*_t708 - _t558*_t792 + _t559*_t791 - _t588*_t793 + _t589*(_t120*_t573 - _t124*_t220 + _t1450 + (0.7e1 / 0.36e2)*_t1451 + (0.7e1 / 0.36e2)*_t1526 - _t562 - _t563 - _t566 - _t567 + _t571 - _t572 + _t575 + _t578 - _t580*_t582 - _t585 + _t587)) + (0.1e1 / 0.48e2)*_t1528 + (0.1e1 / 0.48e2)*_t1530;
  const double _t1543 = (0.5e1 / 0.96e2)*_t1522;
  const double _t1544 = (0.7e1 / 0.18e2)*_t1526 - _t640 - _t641 + _t642;
  const double _t1545 = -_t816;
  const double _t1546 = _t1456*_t231;
  const double _t1547 = _t1179*_t1545 + _t1189*_t816 + _t1309*_t763 + _t1310*_t763 - _t1318*_t1546 - _t1378*_t1456 + _t147*(-_t1278*_t761 + _t1279*_t761 - _t142*_t1543 + _t1493*_t550 + _t1520*_t761 + _t1521*_t815 - 0.5e1 / 0.96e2*_t1523 + (0.3e1 / 0.128e3)*_t1524 - 0.3e1 / 0.32e2*_t1525 + _t220*_t753 - _t558*_t815 + _t559*_t814 - _t588*_t762 + _t589*(_t1281 - _t1282 + _t1283 - _t1284 - _t1286 + _t1287 + _t1452 + _t1495 + _t1544 - _t220*_t754)) - _t1480*_t1529 + (0.1e1 / 0.24e2)*_t1528 + (0.1e1 / 0.24e2)*_t1530 - _t590*_t818;
  const double _t1558 = _t1334*_t687;
  const double _t1562 = _t1238*_t249;
  const double _t1563 = _t35*_t675;
  const double _t1564 = _t1444*_t625;
  const double _t1565 = _t1444*_t627;
  const double _t1566 = _t1296*_t704;
  const double _t1567 = _t229*_t346;
  const double _t1568 = 0.2e1*_t1309;
  const double _t1569 = _t615*_t718;
  const double _t1570 = _t1183*_t667;
  const double _t1571 = _t1415*_t1460;
  const double _t1572 = _t1310*_t794 + _t1414*_t1527 - _t1457*_t646 + _t1459*_t1570 + _t147*(-_t1278*_t815 + _t1279*_t792 + _t1443*_t611 + _t1443*_t624 - _t1543*_t229 + (0.3e1 / 0.64e2)*_t1564 + (0.3e1 / 0.256e3)*_t1565 + _t1566*_t792 + _t1567*_t791 + _t589*(_t1450 + _t1544 + _t631 - _t632 - _t633 + _t635 + _t637 - _t639) - _t644*_t793) - _t1546*_t217*_t442 + _t1568*_t794 + (0.1e1 / 0.48e2)*_t1569 + (0.1e1 / 0.48e2)*_t1571;
  const double _t1575 = _t1476*_t217;
  const double _t1576 = _t231*_t442;
  const double _t1583 = _t118*_t1576;
  const double _t1584 = _t1310*_t816 + _t1414*_t1545 + _t147*(-_t1278*((0.1e1 / 0.3e1)*_hc1[0]*_t226*_t61*_t65*_t72*_t74*_t75*_t77 - _t1133*_t576 - _t1494) + _t1279*_t815 + _t1493*_t611 + _t1493*_t624 - 0.5e1 / 0.48e2*_t1522*_t229 + (0.3e1 / 0.32e2)*_t1564 + (0.3e1 / 0.128e3)*_t1565 + _t1566*_t815 + _t1567*_t814 + _t589*(-_t1402 - _t1403 + _t1404 - _t1405 - _t1406 + _t1407 + _t1408 + _t1409 - _t1411 + _t1495 + (0.7e1 / 0.9e1)*_t1526) - _t644*_t762) + _t1480*_t1570 + _t1568*_t816 + (0.1e1 / 0.24e2)*_t1569 + (0.1e1 / 0.24e2)*_t1571 - _t1575*_t1583 - _t646*_t818;
  const double _t1642 = _t65*_t713*_t868*_t870*_t873;
  const double _t1643 = _t73*_t874;
  const double _t1644 = _t1478*_t1643;
  const double _t1645 = (0.5e1 / 0.768e3)*_t1644;
  const double _t1646 = _t344*_t551;
  const double _t1647 = (0.1e1 / 0.384e3)*_t115 - 0.1e1 / 0.1536e4*_t1646;
  const double _t1648 = _t1183*_t867*_t875;
  const double _t1649 = (0.5e1 / 0.768e3)*_t879;
  const double _t1650 = _t118*_t721;
  const double _t1651 = _t1649*_t1650;
  const double _t1654 = 1.7407999999999999*_t258;
  const double _t1657 = _hc8[26]*_t156*_t1656;
  const double _t1662 = _hc8[19]*_t1661;
  const double _t1663 = -0.1e1 / 0.3e1*_hc8[10]*_t74*_t882 + _t1660*_t690 + (0.1e1 / 0.3e1)*_t1662;
  const double _t1669 = _t108*_t121*_t1667*_t1668*_t873;
  const double _t1670 = _t1090*_t1669;
  const double _t1671 = _t711*_t762;
  const double _t1672 = _t147*((0.15e2 / 0.1024e4)*_t108*_t1088*_t118*_t142*_t1667*_t1668*_t381*_t72*_t871*_t872 - 0.5e1 / 0.768e3*_t1670 - _t1671);
  const double _t1673 = _t716*_t818;
  const double _t1674 = -_t1673;
  const double _t1676 = _t197*_t36;
  const double _t1677 = _t1676*_t191;
  const double _t1684 = _t1676*_t196;
  const double _t1685 = _t47*_t909;
  const double _t1691 = (0.5e1 / 0.384e3)*_t1644;
  const double _t1692 = (0.1e1 / 0.192e3)*_t115 - 0.1e1 / 0.768e3*_t1646;
  const double _t1693 = _t1650*_t879;
  const double _t1694 = (0.5e1 / 0.384e3)*_t1693;
  const double _t1699 = -0.2e1 / 0.3e1*_hc8[10]*_t74*_t882 + (0.2e1 / 0.3e1)*_t1662 + _t691*_t884;
  const double _t1702 = _t259*_t275;
  const double _t1703 = _t1457*_t763;
  const double _t1704 = _t147*((0.15e2 / 0.512e3)*_t108*_t1088*_t118*_t142*_t1667*_t1668*_t381*_t72*_t871*_t872 - 0.5e1 / 0.384e3*_t1670 - _t1671 - _t761*_t793);
  const double _t1705 = _t267*_t55;
  const double _t1714 = (0.5e1 / 0.192e3)*_t1644;
  const double _t1715 = (0.1e1 / 0.96e2)*_t115 - 0.1e1 / 0.384e3*_t1646;
  const double _t1716 = (0.5e1 / 0.192e3)*_t1693;
  const double _t1719 = 1.7407999999999999*_t274;
  const double _t1721 = -0.4e1 / 0.3e1*_hc8[10]*_t74*_t882 + (0.4e1 / 0.3e1)*_t1662 + _t744*_t884;
  const double _t1725 = (0.5e1 / 0.48e2)*_t715;
  const double _t1726 = _t147*((0.15e2 / 0.256e3)*_t108*_t1088*_t118*_t142*_t1667*_t1668*_t381*_t72*_t871*_t872 - 0.5e1 / 0.192e3*_t1670 - _t1725*_t761);
  const double _t1727 = _t1480*_t442;
  const double _t1728 = _t1727*_t763;
  const double _t1730 = _t267*_t278;
  const double _t1731 = _t279*_t751;
  const double _t1732 = _t267*_t517;
  const double _t1735 = _t1477*_t1643*_t217;
  const double _t1736 = (0.5e1 / 0.768e3)*_t1735;
  const double _t1737 = _t344*_t555;
  const double _t1738 = -0.1e1 / 0.1536e4*_t1737 + (0.1e1 / 0.384e3)*_t221;
  const double _t1739 = _t1583*_t1649;
  const double _t1744 = _hc8[26]*_t1656*_t235;
  const double _t1749 = _t1249*_t1669;
  const double _t1750 = _t762*_t792;
  const double _t1751 = _t147*((0.15e2 / 0.1024e4)*_t108*_t1088*_t118*_t1667*_t1668*_t229*_t381*_t72*_t871*_t872 - 0.5e1 / 0.768e3*_t1749 - _t1750);
  const double _t1752 = _t794*_t818;
  const double _t1753 = -_t1752;
  const double _t1754 = _t1676*_t248;
  const double _t1758 = (0.5e1 / 0.384e3)*_t1735;
  const double _t1759 = -0.1e1 / 0.768e3*_t1737 + (0.1e1 / 0.192e3)*_t221;
  const double _t1760 = _t1583*_t879;
  const double _t1761 = (0.5e1 / 0.384e3)*_t1760;
  const double _t1768 = _t1457*_t816;
  const double _t1769 = _t147*((0.15e2 / 0.512e3)*_t108*_t1088*_t118*_t1667*_t1668*_t229*_t381*_t72*_t871*_t872 - 0.5e1 / 0.384e3*_t1749 - _t1750 - _t793*_t815);
  const double _t1770 = _t267*_t47;
  const double _t1773 = (0.5e1 / 0.192e3)*_t1735;
  const double _t1774 = -0.1e1 / 0.384e3*_t1737 + (0.1e1 / 0.96e2)*_t221;
  const double _t1775 = (0.5e1 / 0.192e3)*_t1760;
  const double _t1781 = _t147*((0.15e2 / 0.256e3)*_t108*_t1088*_t118*_t1667*_t1668*_t229*_t381*_t72*_t871*_t872 - _t1725*_t815 - 0.5e1 / 0.192e3*_t1749);
  const double _t1782 = _t1727*_t816;
  const double _t1783 = _t1055*_t267;
  const double _t1885 = pow(M_PI, 0.5e1)*((_hc1[0]) * (_hc1[0]) * (_hc1[0]))*_t1088*_t1667*_t187;
  const double _t1886 = _t1885*_t61;
  const double _t1887 = (_t118 * _t118 * _t118)*_t1183*_t1886;
  const double _t1888 = (0.1e1 / 0.6144e4)*_t1887;
  const double _t1889 = (0.15e2 / 0.4096e4)*_t83 + 0.15e2 / 0.4096e4;
  const double _t1890 = _t121*_t146*_t1886;
  const double _t1891 = _t1885*_t355*_t868;
  const double _t1892 = (0.5e1 / 0.4096e4)*_t1891;
  const double _t1893 = (_t258 * _t258 * _t258);
  const double _t1895 = _t1894*_t255;
  const double _t1897 = _hc8[16]*_t1896*_t313;
  const double _t1898 = _hc8[19]*_t38*_t882;
  const double _t1899 = (0.3e1 / 0.8e1)*_t1895 - 0.3e1 / 0.8e1*_t1897 + (0.1e1 / 0.8e1)*_t1898;
  const double _t1900 = my_piecewise3(_t21, 0, _t1899);
  const double _t1901 = _t258*_t886;
  const double _t1902 = _t280*nb;
  const double _t1903 = (0.3e1 / 0.2e1)*_t1902;
  const double _t1909 = (0.1e1 / 0.3072e4)*_t1887;
  const double _t1910 = (0.15e2 / 0.2048e4)*_t83 + 0.15e2 / 0.2048e4;
  const double _t1911 = (0.5e1 / 0.2048e4)*_t1891;
  const double _t1912 = 9.2141136272939992*_t881;
  const double _t1913 = (0.3e1 / 0.4e1)*_t1895 - 0.3e1 / 0.4e1*_t1897 + (0.1e1 / 0.4e1)*_t1898;
  const double _t1914 = my_piecewise3(_t21, 0, _t1913);
  const double _t1915 = _t274*_t881;
  const double _t1916 = _t274*_t886;
  const double _t1917 = _t258*_t903;
  const double _t1919 = 0.3e1*_t1902;
  const double _t1921 = (0.1e1 / 0.1536e4)*_t1887;
  const double _t1922 = (0.15e2 / 0.1024e4)*_t83 + 0.15e2 / 0.1024e4;
  const double _t1923 = (0.5e1 / 0.1024e4)*_t1891;
  const double _t1924 = 9.2141136272939992*_t917;
  const double _t1925 = (0.3e1 / 0.2e1)*_t1895 - 0.3e1 / 0.2e1*_t1897 + (0.1e1 / 0.2e1)*_t1898;
  const double _t1926 = my_piecewise3(_t21, 0, _t1925);
  const double _t1927 = _t258*_t917;
  const double _t1928 = _t258*_t919;
  const double _t1929 = _t274*_t903;
  const double _t1931 = _t1050*_t909;
  const double _t1933 = (0.1e1 / 0.768e3)*_t1887;
  const double _t1934 = (0.15e2 / 0.512e3)*_t83 + 0.15e2 / 0.512e3;
  const double _t1935 = (0.5e1 / 0.512e3)*_t1891;
  const double _t1936 = (_t274 * _t274 * _t274);
  const double _t1937 = 0.3e1*_t1895 - 0.3e1*_t1897 + _t1898;
  const double _t1938 = my_piecewise3(_t21, 0, _t1937);
  const double _t1939 = _t274*_t919;
  const double _t1940 = _t1391*_t909;
  const double _t1959 = 9.2141136272939992*_t258;
  const double _t2005 = 9.2141136272939992*_t274;
  const double _t2023 = _t1*_t90;
  double _hc9[4];
  rscan_f_alpha_large(p, my_piecewise3(_t21, _hc8[0], 2.5), _hc9);
  double _hc10[56];
  rscan_alpha(p, 0, _t11, _t15, 0, 0, _hc10);
  double _hc11[4];
  gga_s_total(p, 0, _hc11);
  double _hc12[56];
  rscan_alpha(p, 0, 0, 0, 0, 0, _hc12);
  const double _t29 = my_piecewise3(_t22, -0.051848879792000001*pow(_t23, 0.7e1) - 0.64000000000000001*_t23 - 0.43519999999999998*_t24 - 1.5356856045489999*_t25 + 3.0615602521750001*_t26 - 1.9157102362059999*_t27 + 0.51688446837199997*_t28 + 0.1e1, _hc9[0]);
  const double _t91 = _t29*_t90 + _t89;
  const double _t162 = _hc10[4]*_t161;
  const double _t166 = _hc8[20]*_t156 - _t162*ta - _t165;
  const double _t167 = my_piecewise3(_t21, 0, _t166);
  const double _t172 = my_piecewise3(_t21, _t166, 0);
  const double _t173 = my_piecewise3(_t22, -_t167*_t168 - _t167*_t169 - _t167*_t170 - _t167*_t171 + 12.2462410087*_t167*_t25 + 3.1013068102319998*_t167*_t27 - 0.64000000000000001*_t167, _hc9[1]*_t172);
  const double _t174 = _t173*_t90;
  const double _t200 = _hc11[1]*_t199;
  const double _t201 = -_hc5[1]*_t200 - _hc5[4]*_t93 - _hc6[1]*_t93;
  const double _t207 = -0.4e1*_t201*_t31*_t36*_t46*na*nb + _t206*nb;
  const double _t208 = -_t159 + 0.4e1*_t191*_t30*_t31*_t36*na*nb - _t194*_t198 - _t207 + 0.4e1*_t30*_t31*_t36*_t46*nb;
  const double _t209 = _t208*_t29;
  const double _t210 = _t174 + _t209;
  const double _t241 = _hc10[1]*_t240;
  const double _t242 = _hc8[20]*_t235 - _t165 - _t241*tb;
  const double _t243 = my_piecewise3(_t21, 0, _t242);
  const double _t244 = my_piecewise3(_t21, _t242, 0);
  const double _t245 = my_piecewise3(_t22, -_t168*_t243 - _t169*_t243 - _t170*_t243 - _t171*_t243 + 12.2462410087*_t243*_t25 + 3.1013068102319998*_t243*_t27 - 0.64000000000000001*_t243, _hc9[1]*_t244);
  const double _t246 = _t245*_t90;
  const double _t251 = -_t198*_t250 - _t207 - _t238 + 0.4e1*_t248*_t30*_t31*_t36*na*nb + 0.4e1*_t30*_t31*_t36*_t46*na;
  const double _t252 = _t251*_t29;
  const double _t253 = _t246 + _t252;
  const double _t260 = my_piecewise3(_t22, -_t168*_t258 - _t169*_t258 - _t170*_t258 - _t171*_t258 + 12.2462410087*_t25*_t258 + 3.1013068102319998*_t258*_t27 - 0.64000000000000001*_t258, _hc9[1]*_t259);
  const double _t268 = _hc11[1]*_hc5[1];
  const double _t269 = _t254*_t268;
  const double _t270 = _t135*_t269;
  const double _t271 = -_t266 + _t267*_t270*_t47*nb;
  const double _t272 = _t260*_t90 + _t266 + _t271*_t29;
  const double _t273 = _t1*_t272;
  const double _t276 = my_piecewise3(_t22, -_t168*_t274 - _t169*_t274 - _t170*_t274 - _t171*_t274 + 12.2462410087*_t25*_t274 + 3.1013068102319998*_t27*_t274 - 0.64000000000000001*_t274, _hc9[1]*_t275);
  const double _t282 = _t270*_t281 - _t277;
  const double _t283 = _t276*_t90 + _t277 + _t282*_t29;
  const double _t284 = _hc10[4]*_t16;
  const double _t285 = my_piecewise3(_t21, 0, _t284);
  const double _t286 = my_piecewise3(_t21, _t284, 0);
  const double _t287 = my_piecewise3(_t22, -_t168*_t285 - _t169*_t285 - _t170*_t285 - _t171*_t285 + 12.2462410087*_t25*_t285 + 3.1013068102319998*_t27*_t285 - 0.64000000000000001*_t285, _hc9[1]*_t286);
  const double _t288 = _t287*_t90;
  const double _t289 = _hc10[1]*_t18;
  const double _t290 = my_piecewise3(_t21, 0, _t289);
  const double _t291 = my_piecewise3(_t21, _t289, 0);
  const double _t292 = my_piecewise3(_t22, -_t168*_t290 - _t169*_t290 - _t170*_t290 - _t171*_t290 + 12.2462410087*_t25*_t290 + 3.1013068102319998*_t27*_t290 - 0.64000000000000001*_t290, _hc9[1]*_t291);
  const double _t293 = _t292*_t90;
  const double _t416 = (_t167 * _t167);
  const double _t422 = _hc10[4]*_t421;
  const double _t425 = _hc12[7]*_t161;
  const double _t426 = _hc10[13]*_t199;
  const double _t427 = _hc10[23]*_t156 - _t425*ta - _t426;
  const double _t428 = _t161*_t427;
  const double _t429 = _hc10[13]*_t161;
  const double _t430 = _t429*ta;
  const double _t432 = _hc8[26]*_t156 - _t430 - _t431;
  const double _t433 = _hc10[23]*_t161;
  const double _t435 = _hc8[30]*_t156 - _t433*ta - _t434;
  const double _t436 = _hc8[20]*_t302 + _t156*_t435 - _t199*_t432 + _t422*ta + _t424 - _t428*ta;
  const double _t437 = my_piecewise3(_t21, 0, _t436);
  const double _t438 = (_t172 * _t172);
  const double _t439 = my_piecewise3(_t21, _t436, 0);
  const double _t440 = my_piecewise3(_t22, -_t168*_t437 - _t169*_t437 - _t170*_t437 - _t171*_t437 + 36.738723026100004*_t24*_t416 + 12.2462410087*_t25*_t437 + 15.506534051159999*_t26*_t416 + 3.1013068102319998*_t27*_t437 - _t416*_t417 - _t416*_t418 - _t416*_t419 - 0.87039999999999995*_t416 - 0.64000000000000001*_t437, _hc9[1]*_t439 + _hc9[2]*_t438);
  const double _t441 = _t440*_t90;
  const double _t475 = _t201*_t35;
  const double _t476 = _t192*_t475;
  const double _t477 = _t474*_t476;
  const double _t478 = -_hc5[5]*_t200 - _hc5[7]*_t93;
  const double _t479 = -_hc5[2]*_t200 - _hc5[5]*_t93;
  const double _t481 = _hc5[4]*_t297 + _hc6[1]*_t297 + _hc6[2]*_t379 - _t200*_t479 + _t268*_t480;
  const double _t482 = -_t478*_t93 + _t481;
  const double _t483 = _t201*_t36;
  const double _t484 = _t483*na;
  const double _t486 = _t484*_t485;
  const double _t487 = -0.24e2*_t30*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t46*_t482*na*nb + _t486*nb;
  const double _t488 = 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t191*_t201*_t31*_t36*na*nb + 0.8e1*_t191*_t30*_t31*_t36*nb - _t194*_t464 - _t194*_t473 - _t198*_t470 + 0.8e1*_t201*_t31*_t36*_t46*nb + 0.4e1*_t30*_t31*_t36*_t458*na*nb - _t415 + _t442*_t443*_t60*_t64*_t86 - _t445*nb - _t461*nb - _t477*nb - _t487;
  const double _t489 = _t29*_t488;
  const double _t490 = _t173*_t208;
  const double _t493 = _t441 + _t489 + 0.2e1*_t490 + _t491*_t492;
  const double _t494 = 0.87039999999999995*_t167;
  const double _t495 = _t167*_t243;
  const double _t496 = _hc10[21]*_t240;
  const double _t497 = _hc8[30]*_t235 - _t434 - _t496*tb;
  const double _t498 = _hc12[5]*_t240;
  const double _t499 = _t498*tb;
  const double _t500 = _hc10[23]*_t235 - _t426 - _t499;
  const double _t501 = _t161*_t500;
  const double _t502 = _hc10[11]*_t240;
  const double _t503 = _t502*tb;
  const double _t504 = _hc8[26]*_t235 - _t431 - _t503;
  const double _t505 = -_t199*_t504 + _t424;
  const double _t506 = _hc8[20]*_t301 + _t156*_t497 - _t501*ta + _t505;
  const double _t507 = my_piecewise3(_t21, 0, _t506);
  const double _t508 = _hc9[2]*_t172;
  const double _t509 = my_piecewise3(_t21, _t506, 0);
  const double _t510 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t243 + 15.506534051159999*_t167*_t243*_t26 - _t168*_t507 - _t169*_t507 - _t170*_t507 - _t171*_t507 - _t243*_t494 + 12.2462410087*_t25*_t507 + 3.1013068102319998*_t27*_t507 - _t417*_t495 - _t418*_t495 - _t419*_t495 - 0.64000000000000001*_t507, _hc9[1]*_t509 + _t244*_t508);
  const double _t511 = _t510*_t90;
  const double _t512 = _t208*_t245;
  const double _t513 = _t173*_t251;
  const double _t526 = _t249*_t475;
  const double _t605 = 0.8e1*_t184*_t192*_t30*_t33*_t34*_t46*na*nb + 0.8e1*_t184*_t249*_t30*_t33*_t34*_t46*na*nb + 0.4e1*_t191*_t201*_t31*_t36*na*nb + 0.4e1*_t191*_t30*_t31*_t36*na - _t194*_t518 - _t196*_t250*nb - _t198*_t476 - _t198*_t525 - _t198*_t526 + 0.4e1*_t201*_t248*_t31*_t36*na*nb + 0.4e1*_t201*_t31*_t36*_t46*na + 0.4e1*_t201*_t31*_t36*_t46*nb - _t205*_t462 - _t206 + 0.4e1*_t248*_t30*_t31*_t36*nb + 0.4e1*_t30*_t31*_t36*_t46 + 0.4e1*_t30*_t31*_t36*_t515*na*nb - _t459*_t517 - _t487 - _t516*_t517 - _t519*_t520 - _t519*_t521 - _t604;
  const double _t606 = _t29*_t605;
  const double _t653 = (_t243 * _t243);
  const double _t654 = _hc12[2]*_t240;
  const double _t655 = _hc10[11]*_t199;
  const double _t656 = _hc10[21]*_t235 - _t654*tb - _t655;
  const double _t657 = _t240*_t656;
  const double _t660 = _hc10[1]*_t659;
  const double _t661 = _hc8[20]*_t607 + _t235*_t497 + _t505 - _t657*tb + _t660*tb;
  const double _t662 = my_piecewise3(_t21, 0, _t661);
  const double _t663 = (_t244 * _t244);
  const double _t664 = my_piecewise3(_t21, _t661, 0);
  const double _t665 = my_piecewise3(_t22, -_t168*_t662 - _t169*_t662 - _t170*_t662 - _t171*_t662 + 36.738723026100004*_t24*_t653 + 12.2462410087*_t25*_t662 + 15.506534051159999*_t26*_t653 + 3.1013068102319998*_t27*_t662 - _t417*_t653 - _t418*_t653 - _t419*_t653 - 0.87039999999999995*_t653 - 0.64000000000000001*_t662, _hc9[1]*_t664 + _hc9[2]*_t663);
  const double _t666 = _t665*_t90;
  const double _t679 = _t474*_t526;
  const double _t680 = 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*na*nb - _t197*_t677 + 0.8e1*_t201*_t248*_t31*_t36*na*nb + 0.8e1*_t201*_t31*_t36*_t46*na + 0.8e1*_t248*_t30*_t31*_t36*na - _t250*_t474 - _t250*_t678 + 0.4e1*_t30*_t31*_t36*_t669*na*nb + _t442*_t60*_t64*_t667*_t86 - _t445*na - _t487 - _t652 - _t671*na - _t679*nb;
  const double _t681 = _t29*_t680;
  const double _t682 = 0.2e1*_t251;
  const double _t684 = _t245*_t682 + _t492*_t683 + _t666 + _t681;
  const double _t685 = _t173*_t271;
  const double _t686 = _t167*_t258;
  const double _t689 = _hc10[13]*_t160*_t688;
  const double _t695 = (0.1e1 / 0.2e1)*_hc8[26]*_t12*_t156*_t254 - _t689*ta - _t694;
  const double _t696 = my_piecewise3(_t21, 0, _t695);
  const double _t697 = my_piecewise3(_t21, _t695, 0);
  const double _t698 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t258 + 15.506534051159999*_t167*_t258*_t26 - _t168*_t696 - _t169*_t696 - _t170*_t696 - _t171*_t696 + 12.2462410087*_t25*_t696 - _t258*_t494 + 3.1013068102319998*_t27*_t696 - _t417*_t686 - _t418*_t686 - _t419*_t686 - 0.64000000000000001*_t696, _hc9[1]*_t697 + _t259*_t508);
  const double _t699 = _t698*_t90;
  const double _t702 = _t270*_t46;
  const double _t703 = _t701*_t702;
  const double _t725 = ((_hc11[1]) * (_hc11[1]));
  const double _t726 = _hc5[2]*_t725;
  const double _t727 = _t724*_t726;
  const double _t729 = _hc11[1]*_hc5[5];
  const double _t731 = _t729*_t730;
  const double _t732 = _t313*_t731;
  const double _t733 = -_t268*_t728 - _t727 - 0.1e1 / 0.12e2*_t732;
  const double _t735 = _t268*_t734;
  const double _t736 = _t281*_t735 - 0.4e1*_t31*_t36*_t46*_t733*na*nb;
  const double _t737 = 0.2e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*na*nb + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46*nb - _t700*_t703 - _t723 - _t736;
  const double _t738 = _t29*_t737;
  const double _t739 = _t208*_t260;
  const double _t740 = _t685 + _t699 + _t723 + _t738 + _t739;
  const double _t741 = _t1*_t740 + _t272;
  const double _t742 = _t173*_t282;
  const double _t743 = _t167*_t274;
  const double _t746 = _hc8[26]*_t12*_t156*_t254 - _t430*_t687 - _t745;
  const double _t747 = my_piecewise3(_t21, 0, _t746);
  const double _t748 = my_piecewise3(_t21, _t746, 0);
  const double _t749 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t274 + 15.506534051159999*_t167*_t26*_t274 - _t168*_t747 - _t169*_t747 - _t170*_t747 - _t171*_t747 + 12.2462410087*_t25*_t747 + 3.1013068102319998*_t27*_t747 - _t274*_t494 - _t417*_t743 - _t418*_t743 - _t419*_t743 - 0.64000000000000001*_t747, _hc9[1]*_t748 + _t275*_t508);
  const double _t750 = _t749*_t90;
  const double _t752 = _t270*_t279;
  const double _t768 = _t726*_t767;
  const double _t770 = -_t268*_t769 - 0.1e1 / 0.6e1*_t732 - _t768;
  const double _t771 = _t267*_t735;
  const double _t772 = -0.4e1*_t31*_t36*_t46*_t770*na*nb + _t517*_t771;
  const double _t773 = 0.4e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46*nb - _t751*_t752 - _t766 - _t772;
  const double _t774 = _t29*_t773;
  const double _t775 = _t208*_t276;
  const double _t776 = _t742 + _t750 + _t766 + _t774 + _t775;
  const double _t777 = _t245*_t271;
  const double _t778 = 0.87039999999999995*_t243;
  const double _t779 = _t243*_t258;
  const double _t781 = _hc10[11]*_t780;
  const double _t782 = (0.1e1 / 0.2e1)*_hc8[26]*_t12*_t235*_t254 - _t694 - _t781*tb;
  const double _t783 = my_piecewise3(_t21, 0, _t782);
  const double _t784 = _hc9[2]*_t244;
  const double _t785 = my_piecewise3(_t21, _t782, 0);
  const double _t786 = my_piecewise3(_t22, -_t168*_t783 - _t169*_t783 - _t170*_t783 - _t171*_t783 + 36.738723026100004*_t24*_t243*_t258 + 15.506534051159999*_t243*_t258*_t26 + 12.2462410087*_t25*_t783 - _t258*_t778 + 3.1013068102319998*_t27*_t783 - _t417*_t779 - _t418*_t779 - _t419*_t779 - 0.64000000000000001*_t783, _hc9[1]*_t785 + _t259*_t784);
  const double _t787 = _t786*_t90;
  const double _t789 = _t702*_t788;
  const double _t800 = 0.2e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*na*nb + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46*na - _t700*_t789 - _t736 - _t799;
  const double _t801 = _t29*_t800;
  const double _t802 = _t251*_t260;
  const double _t803 = _t777 + _t787 + _t799 + _t801 + _t802;
  const double _t804 = _t1*_t803 + _t272;
  const double _t805 = _t245*_t282;
  const double _t806 = _t243*_t274;
  const double _t807 = _hc8[26]*_t12*_t235*_t254 - _t503*_t687 - _t745;
  const double _t808 = my_piecewise3(_t21, 0, _t807);
  const double _t809 = my_piecewise3(_t21, _t807, 0);
  const double _t810 = my_piecewise3(_t22, -_t168*_t808 - _t169*_t808 - _t170*_t808 - _t171*_t808 + 36.738723026100004*_t24*_t243*_t274 + 15.506534051159999*_t243*_t26*_t274 + 12.2462410087*_t25*_t808 + 3.1013068102319998*_t27*_t808 - _t274*_t778 - _t417*_t806 - _t418*_t806 - _t419*_t806 - 0.64000000000000001*_t808, _hc9[1]*_t809 + _t275*_t784);
  const double _t811 = _t810*_t90;
  const double _t812 = _t278*_t752;
  const double _t821 = 0.4e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46*na - _t772 - _t788*_t812 - _t820;
  const double _t822 = _t29*_t821;
  const double _t823 = _t251*_t276;
  const double _t824 = _t805 + _t811 + _t820 + _t822 + _t823;
  const double _t826 = _hc12[7]*_t825;
  const double _t828 = _t16*_t426;
  const double _t829 = _hc10[23]*_t156*_t16 - _t162 - _t826*_t827 - _t828;
  const double _t830 = my_piecewise3(_t21, 0, _t829);
  const double _t831 = _t167*_t285;
  const double _t832 = my_piecewise3(_t21, _t829, 0);
  const double _t833 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t285 + 15.506534051159999*_t167*_t26*_t285 - _t168*_t830 - _t169*_t830 - _t170*_t830 - _t171*_t830 + 12.2462410087*_t25*_t830 + 3.1013068102319998*_t27*_t830 - _t285*_t494 - _t417*_t831 - _t418*_t831 - _t419*_t831 - 0.64000000000000001*_t830, _hc9[1]*_t832 + _t286*_t508);
  const double _t834 = _t833*_t90;
  const double _t835 = _t208*_t287;
  const double _t836 = _t834 + _t835;
  const double _t837 = _hc12[5]*_t18;
  const double _t839 = _t18*_t655;
  const double _t840 = _hc10[21]*_t156*_t18 - _t837*_t838 - _t839;
  const double _t841 = my_piecewise3(_t21, 0, _t840);
  const double _t842 = _t167*_t290;
  const double _t843 = my_piecewise3(_t21, _t840, 0);
  const double _t844 = my_piecewise3(_t22, 36.738723026100004*_t167*_t24*_t290 + 15.506534051159999*_t167*_t26*_t290 - _t168*_t841 - _t169*_t841 - _t170*_t841 - _t171*_t841 + 12.2462410087*_t25*_t841 + 3.1013068102319998*_t27*_t841 - _t290*_t494 - _t417*_t842 - _t418*_t842 - _t419*_t842 - 0.64000000000000001*_t841, _hc9[1]*_t843 + _t291*_t508);
  const double _t845 = _t844*_t90;
  const double _t846 = _t208*_t292;
  const double _t847 = _t845 + _t846;
  const double _t848 = _hc10[23]*_t16*_t235 - _t16*_t499 - _t828;
  const double _t849 = my_piecewise3(_t21, 0, _t848);
  const double _t850 = _t243*_t285;
  const double _t851 = my_piecewise3(_t21, _t848, 0);
  const double _t852 = my_piecewise3(_t22, -_t168*_t849 - _t169*_t849 - _t170*_t849 - _t171*_t849 + 36.738723026100004*_t24*_t243*_t285 + 15.506534051159999*_t243*_t26*_t285 + 12.2462410087*_t25*_t849 + 3.1013068102319998*_t27*_t849 - _t285*_t778 - _t417*_t850 - _t418*_t850 - _t419*_t850 - 0.64000000000000001*_t849, _hc9[1]*_t851 + _t286*_t784);
  const double _t853 = _t852*_t90;
  const double _t854 = _t251*_t287;
  const double _t855 = _t853 + _t854;
  const double _t857 = _hc12[2]*_t856;
  const double _t859 = _hc10[21]*_t18*_t235 - _t241 - _t839 - _t857*_t858;
  const double _t860 = my_piecewise3(_t21, 0, _t859);
  const double _t861 = _t243*_t290;
  const double _t862 = my_piecewise3(_t21, _t859, 0);
  const double _t863 = my_piecewise3(_t22, -_t168*_t860 - _t169*_t860 - _t170*_t860 - _t171*_t860 + 36.738723026100004*_t24*_t243*_t290 + 15.506534051159999*_t243*_t26*_t290 + 12.2462410087*_t25*_t860 + 3.1013068102319998*_t27*_t860 - _t290*_t778 - _t417*_t861 - _t418*_t861 - _t419*_t861 - 0.64000000000000001*_t860, _hc9[1]*_t862 + _t291*_t784);
  const double _t864 = _t863*_t90;
  const double _t865 = _t251*_t292;
  const double _t866 = _t864 + _t865;
  const double _t889 = my_piecewise3(_t22, -_t168*_t886 - _t169*_t886 - _t170*_t886 - _t171*_t886 + 36.738723026100004*_t24*_t881 + 12.2462410087*_t25*_t886 + 15.506534051159999*_t26*_t881 + 3.1013068102319998*_t27*_t886 - _t417*_t881 - _t418*_t881 - _t419*_t881 - 0.87039999999999995*_t881 - 0.64000000000000001*_t886, _hc9[1]*_t888 + _hc9[2]*_t887);
  const double _t890 = 0.2e1*_t271;
  const double _t891 = _t268*_t882;
  const double _t892 = _t135*_t891;
  const double _t893 = _t280*_t892;
  const double _t894 = _t381*_t726;
  const double _t895 = _t884*_t894;
  const double _t896 = _t280*_t895;
  const double _t897 = _t877 + _t878*_t880 - _t893*nb + _t896*nb;
  const double _t898 = _t260*_t890 + _t29*_t897 - _t877 - _t878*_t880 + _t889*_t90;
  const double _t899 = _t1*_t898;
  const double _t907 = _hc9[2]*_t259;
  const double _t908 = my_piecewise3(_t22, -_t168*_t903 - _t169*_t903 - _t170*_t903 - _t171*_t903 + 36.738723026100004*_t24*_t258*_t274 + 12.2462410087*_t25*_t903 + 15.506534051159999*_t258*_t26*_t274 + 3.1013068102319998*_t27*_t903 - _t274*_t904 - _t417*_t905 - _t418*_t905 - _t419*_t905 - 0.64000000000000001*_t903, _hc9[1]*_t906 + _t275*_t907);
  const double _t910 = _t892*_t909;
  const double _t911 = _t895*_t909;
  const double _t912 = -_t47*_t910 + _t47*_t911 + _t880*_t901 + _t900;
  const double _t913 = _t260*_t282 + _t271*_t276 + _t29*_t912 - _t880*_t901 + _t90*_t908 - _t900;
  const double _t914 = _t1*_t913;
  const double _t922 = my_piecewise3(_t22, -_t168*_t919 - _t169*_t919 - _t170*_t919 - _t171*_t919 + 36.738723026100004*_t24*_t917 + 12.2462410087*_t25*_t919 + 15.506534051159999*_t26*_t917 + 3.1013068102319998*_t27*_t919 - _t417*_t917 - _t418*_t917 - _t419*_t917 - 0.87039999999999995*_t917 - 0.64000000000000001*_t919, _hc9[1]*_t921 + _hc9[2]*_t920);
  const double _t923 = 0.2e1*_t282;
  const double _t924 = -_t278*_t893 + _t278*_t896 + _t880*_t916 + _t915;
  const double _t925 = _t276*_t923 + _t29*_t924 - _t880*_t916 + _t90*_t922 - _t915;
  const double _t926 = _hc10[13]*_t16;
  const double _t927 = _t687*_t926;
  const double _t928 = (0.1e1 / 0.2e1)*_t927;
  const double _t929 = my_piecewise3(_t21, 0, _t928);
  const double _t930 = _t258*_t285;
  const double _t931 = my_piecewise3(_t21, _t928, 0);
  const double _t932 = my_piecewise3(_t22, -_t168*_t929 - _t169*_t929 - _t170*_t929 - _t171*_t929 + 36.738723026100004*_t24*_t258*_t285 + 12.2462410087*_t25*_t929 + 15.506534051159999*_t258*_t26*_t285 + 3.1013068102319998*_t27*_t929 - _t285*_t904 - _t417*_t930 - _t418*_t930 - _t419*_t930 - 0.64000000000000001*_t929, _hc9[1]*_t931 + _t286*_t907);
  const double _t933 = _t271*_t287 + _t90*_t932;
  const double _t934 = _t1*_t933;
  const double _t935 = _hc10[11]*_t18;
  const double _t936 = _t687*_t935;
  const double _t937 = (0.1e1 / 0.2e1)*_t936;
  const double _t938 = my_piecewise3(_t21, 0, _t937);
  const double _t939 = _t258*_t290;
  const double _t940 = my_piecewise3(_t21, _t937, 0);
  const double _t941 = my_piecewise3(_t22, -_t168*_t938 - _t169*_t938 - _t170*_t938 - _t171*_t938 + 36.738723026100004*_t24*_t258*_t290 + 12.2462410087*_t25*_t938 + 15.506534051159999*_t258*_t26*_t290 + 3.1013068102319998*_t27*_t938 - _t290*_t904 - _t417*_t939 - _t418*_t939 - _t419*_t939 - 0.64000000000000001*_t938, _hc9[1]*_t940 + _t291*_t907);
  const double _t942 = _t271*_t292 + _t90*_t941;
  const double _t943 = _t1*_t942;
  const double _t944 = my_piecewise3(_t21, 0, _t927);
  const double _t946 = _t274*_t285;
  const double _t947 = my_piecewise3(_t21, _t927, 0);
  const double _t948 = _hc9[2]*_t275;
  const double _t949 = my_piecewise3(_t22, -_t168*_t944 - _t169*_t944 - _t170*_t944 - _t171*_t944 + 36.738723026100004*_t24*_t274*_t285 + 12.2462410087*_t25*_t944 + 15.506534051159999*_t26*_t274*_t285 + 3.1013068102319998*_t27*_t944 - _t285*_t945 - _t417*_t946 - _t418*_t946 - _t419*_t946 - 0.64000000000000001*_t944, _hc9[1]*_t947 + _t286*_t948);
  const double _t950 = _t282*_t287 + _t90*_t949;
  const double _t951 = my_piecewise3(_t21, 0, _t936);
  const double _t952 = _t274*_t290;
  const double _t953 = my_piecewise3(_t21, _t936, 0);
  const double _t954 = my_piecewise3(_t22, -_t168*_t951 - _t169*_t951 - _t170*_t951 - _t171*_t951 + 36.738723026100004*_t24*_t274*_t290 + 12.2462410087*_t25*_t951 + 15.506534051159999*_t26*_t274*_t290 + 3.1013068102319998*_t27*_t951 - _t290*_t945 - _t417*_t952 - _t418*_t952 - _t419*_t952 - 0.64000000000000001*_t951, _hc9[1]*_t953 + _t291*_t948);
  const double _t955 = _t282*_t292 + _t90*_t954;
  const double _t957 = _hc12[7]*_t956;
  const double _t958 = my_piecewise3(_t21, 0, _t957);
  const double _t959 = (_t285 * _t285);
  const double _t960 = my_piecewise3(_t21, _t957, 0);
  const double _t961 = (_t286 * _t286);
  const double _t962 = my_piecewise3(_t22, -_t168*_t958 - _t169*_t958 - _t170*_t958 - _t171*_t958 + 36.738723026100004*_t24*_t959 + 12.2462410087*_t25*_t958 + 15.506534051159999*_t26*_t959 + 3.1013068102319998*_t27*_t958 - _t417*_t959 - _t418*_t959 - _t419*_t959 - 0.64000000000000001*_t958 - 0.87039999999999995*_t959, _hc9[1]*_t960 + _hc9[2]*_t961);
  const double _t963 = _t90*_t962;
  const double _t964 = _t16*_t837;
  const double _t965 = my_piecewise3(_t21, 0, _t964);
  const double _t966 = 0.87039999999999995*_t285;
  const double _t967 = _t285*_t290;
  const double _t968 = my_piecewise3(_t21, _t964, 0);
  const double _t969 = _hc9[2]*_t286;
  const double _t970 = my_piecewise3(_t22, -_t168*_t965 - _t169*_t965 - _t170*_t965 - _t171*_t965 + 36.738723026100004*_t24*_t285*_t290 + 12.2462410087*_t25*_t965 + 15.506534051159999*_t26*_t285*_t290 + 3.1013068102319998*_t27*_t965 - _t290*_t966 - _t417*_t967 - _t418*_t967 - _t419*_t967 - 0.64000000000000001*_t965, _hc9[1]*_t968 + _t291*_t969);
  const double _t971 = _t90*_t970;
  const double _t973 = _hc12[2]*_t972;
  const double _t974 = my_piecewise3(_t21, 0, _t973);
  const double _t975 = (_t290 * _t290);
  const double _t976 = my_piecewise3(_t21, _t973, 0);
  const double _t977 = (_t291 * _t291);
  const double _t978 = my_piecewise3(_t22, -_t168*_t974 - _t169*_t974 - _t170*_t974 - _t171*_t974 + 36.738723026100004*_t24*_t975 + 12.2462410087*_t25*_t974 + 15.506534051159999*_t26*_t975 + 3.1013068102319998*_t27*_t974 - _t417*_t975 - _t418*_t975 - _t419*_t975 - 0.64000000000000001*_t974 - 0.87039999999999995*_t975, _hc9[1]*_t976 + _hc9[2]*_t977);
  const double _t979 = _t90*_t978;
  const double _t984 = (_t167 * _t167 * _t167);
  const double _t987 = _t167*_t437;
  const double _t1003 = _hc10[13]*_t480;
  const double _t1004 = _hc10[23]*_t302;
  const double _t1005 = _hc12[15]*_t199;
  const double _t1006 = _hc12[15]*_t838;
  const double _t1007 = _hc10[18]*_t199;
  const double _t1008 = _hc10[28]*_t156 - _t1006 - _t1007;
  const double _t1009 = _hc10[28]*_t199;
  const double _t1010 = _hc10[32]*_t156 - _hc12[25]*_t838 - _t1009;
  const double _t1011 = _hc10[13]*_t1002;
  const double _t1014 = _hc10[18]*_t838;
  const double _t1016 = _hc10[28]*_t838;
  const double _t1018 = _hc8[33]*_t156 - _t1016 - _t1017;
  const double _t1021 = -0.440e3 / 0.27e2*_hc10[4]*ta/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _hc8[20]*_t998 + _t1000*_t432 + _t1001*_t435 + _t156*(_hc10[23]*_t1002 + _hc8[30]*_t302 - _t1010*_t838 - _t1018*_t199 + _t1019 + _t156*(-_hc10[32]*_t838 + _hc8[34]*_t156 - _t1020)) - _t199*(-_t1008*_t838 + _t1011 + _t1012 + _t1013 + _t1018*_t156 - _t199*(_hc8[29]*_t156 - _t1014 - _t1015)) + (0.80e2 / 0.9e1)*_t427*_t999 - _t838*(_hc12[7]*_t1002 + _t1003 + _t1004 - _t1008*_t199 + _t1010*_t156 - _t838*(_hc12[25]*_t156 - _hc12[9]*_t838 - _t1005)) + _t993;
  const double _t1022 = my_piecewise3(_t21, 0, _t1021);
  const double _t1024 = _t184*_t46*_t483;
  const double _t1043 = _t184*_t191*_t483;
  const double _t1049 = _t1047*_t476;
  const double _t1065 = (0.2e1 / 0.9e1)*_t729;
  const double _t1066 = _t35*(_t481 + _t92*((0.1e1 / 0.36e2)*_hc5[7]*_t92 + _t1065*_t14*_t74));
  const double _t1067 = _t1066*_t192;
  const double _t1068 = _t469*_t475;
  const double _t1193 = _hc11[1]*_t480;
  const double _t1194 = -_hc5[6]*_t200 - _hc5[8]*_t93;
  const double _t1195 = _t1040*_t184*_t36*_t46*_t482 + 0.96e2*_t186*_t203*_t279*nb - 0.72e2*_t201*_t36*_t38*_t46*na*nb - 0.4e1*_t31*_t36*_t46*na*nb*((0.56e2 / 0.9e1)*_hc11[1]*_t135*_t14*_t479 - _hc5[4]*_t1173 - _hc6[1]*_t1173 - 0.1e1 / 0.9e1*_hc6[2]*_t1174 - 0.1e1 / 0.36e2*_hc6[3]*_t38/M_PI - _t14*_t268*_t991 - _t200*(_hc5[2]*_t1193 + _hc5[5]*_t297 - _t1194*_t93 - _t200*(-_hc5[3]*_t200 - _hc5[6]*_t93)) + (0.4e1 / 0.9e1)*_t3*_t478*_t5*_t74 - _t93*(_hc5[5]*_t1193 + _hc5[7]*_t297 - _t1194*_t200 - _t93*(-_hc5[8]*_t200 - _hc5[9]*_t93)));
  const double _t1196 = 9.2141136272939992*_t416;
  const double _t1197 = _t243*_t416;
  const double _t1198 = 1.7407999999999999*_t507;
  const double _t1199 = _t167*_t507;
  const double _t1203 = _t243*_t437;
  const double _t1206 = _hc12[24]*_t1205;
  const double _t1207 = _hc10[32]*_t235 - _t1009 - _t1206;
  const double _t1208 = _hc10[23]*_t301;
  const double _t1209 = _hc12[8]*_t1205;
  const double _t1210 = _hc12[14]*_t1205;
  const double _t1211 = _hc10[28]*_t235 - _t1007 - _t1210;
  const double _t1212 = _t1003 - _t1211*_t199;
  const double _t1213 = _hc10[27]*_t1205;
  const double _t1214 = _hc8[33]*_t235 - _t1017 - _t1213;
  const double _t1215 = _hc10[17]*_t1205;
  const double _t1216 = _t1012 - _t199*(_hc8[29]*_t235 - _t1015 - _t1215);
  const double _t1217 = -_hc10[31]*_t1205 + _hc8[34]*_t235 - _t1020;
  const double _t1218 = _t1019 - _t1214*_t199;
  const double _t1219 = _hc8[20]*_t1204 + _t1002*_t500 + _t156*(_hc8[30]*_t301 - _t1207*_t838 + _t1217*_t156 + _t1218) - _t199*(_hc8[26]*_t301 - _t1211*_t838 + _t1214*_t156 + _t1216) + _t301*_t435 + _t302*_t497 + _t432*_t480 + _t480*_t504 - _t838*(_t1207*_t156 + _t1208 + _t1212 - _t838*(_hc12[25]*_t235 - _t1005 - _t1209)) + _t993;
  const double _t1220 = my_piecewise3(_t21, 0, _t1219);
  const double _t1221 = _hc9[3]*_t438;
  const double _t1222 = 0.2e1*_t509;
  const double _t1223 = 0.32e2*_t1024;
  const double _t1231 = _t184*_t248*_t484;
  const double _t1236 = _t1066*_t249;
  const double _t1322 = _t1195 + _t1238*_t475*_t524 + _t1321*_t204*_t515 - 0.16e2*_t184*_t191*_t249*_t30*_t33*_t34*na*nb - 0.16e2*_t184*_t192*_t248*_t30*_t33*_t34*na*nb - 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*na - 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*nb - 0.16e2*_t184*_t30*_t33*_t34*_t46*_t524*na*nb - 0.8e1*_t191*_t201*_t31*_t36*na - 0.8e1*_t201*_t248*_t31*_t36*nb - 0.8e1*_t201*_t31*_t36*_t46 - 0.8e1*_t201*_t31*_t36*_t515*na*nb + _t445 + _t461 + _t464*_t526 + _t473*_t526 + _t476*_t678 + _t477 + _t671;
  const double _t1323 = 0.2e1*_t208;
  const double _t1324 = 0.2e1*_t605;
  const double _t1325 = _t1245 + 0.2e1*_t511 + 0.2e1*_t512 + 0.2e1*_t513 + 0.2e1*_t529 + 0.2e1*_t591 + 0.2e1*_t592 + 0.2e1*_t594 + 0.2e1*_t596 + 0.2e1*_t599 + 0.2e1*_t601 + 0.2e1*_t606;
  const double _t1326 = 9.2141136272939992*_t653;
  const double _t1327 = _t167*_t653;
  const double _t1328 = _t243*_t507;
  const double _t1329 = _t167*_t662;
  const double _t1330 = _hc10[23]*_t607;
  const double _t1331 = _hc12[14]*_t199;
  const double _t1333 = _hc12[5]*_t1332;
  const double _t1335 = _hc12[12]*_t1205;
  const double _t1336 = _hc10[17]*_t199;
  const double _t1337 = _hc10[27]*_t235 - _t1335 - _t1336;
  const double _t1338 = _hc10[11]*_t1332;
  const double _t1339 = _t199*(-_t1205*_t1337 + _t1214*_t235 + _t1216 + _t1334 + _t1338);
  const double _t1340 = _hc10[27]*_t199;
  const double _t1341 = _hc10[31]*_t235 - _hc12[22]*_t1205 - _t1340;
  const double _t1342 = _hc10[21]*_t1332 + _hc8[30]*_t607 - _t1205*_t1341 + _t1217*_t235 + _t1218;
  const double _t1343 = -_hc8[20]*_t185 - _hc8[20]*_t997 - _t1339 + _t1342*_t156 + (0.56e2 / 0.9e1)*_t135*_t14*_t504 + 0.4e1*_t184*_t497*_t9 - _t838*(-_t1205*(_hc12[24]*_t235 - _hc12[6]*_t1205 - _t1331) + _t1207*_t235 + _t1212 + _t1330 + _t1333) - _t992;
  const double _t1344 = my_piecewise3(_t21, 0, _t1343);
  const double _t1345 = _hc9[3]*_t663;
  const double _t1350 = _t475*_t675;
  const double _t1382 = (_t243 * _t243 * _t243);
  const double _t1383 = _t243*_t662;
  const double _t1387 = _hc10[21]*_t607;
  const double _t1388 = _hc12[12]*_t199;
  const double _t1389 = -0.440e3 / 0.27e2*_hc10[1]*tb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _hc8[20]*_t1384 + _t1000*_t504 - _t1205*(_hc10[11]*_t480 + _hc12[2]*_t1332 - _t1205*(_hc12[22]*_t235 - _hc12[3]*_t1205 - _t1388) - _t1337*_t199 + _t1341*_t235 + _t1387) - _t1339 + _t1342*_t235 + (0.80e2 / 0.9e1)*_t1385*_t656 + _t1386*_t497 + _t993;
  const double _t1390 = my_piecewise3(_t21, 0, _t1389);
  const double _t1417 = _t258*_t416;
  const double _t1418 = 1.7407999999999999*_t167;
  const double _t1419 = _t167*_t696;
  const double _t1420 = _t258*_t437;
  const double _t1424 = _hc12[15]*_t687;
  const double _t1426 = _hc10[18]*_t724;
  const double _t1427 = _hc10[13]*_t728 + _t1426;
  const double _t1434 = _hc10[13]*_t1430*_t999 + (0.1e1 / 0.2e1)*_t1429 + _t1433 + _t156*(-_hc10[28]*_t1422 + (0.1e1 / 0.2e1)*_hc8[33]*_t12*_t156*_t254 - _t1423) - _t199*(-_hc10[18]*_t1422 + (0.1e1 / 0.2e1)*_hc8[29]*_t12*_t156*_t254 - _t1428) - _t432*_t728 - _t838*((0.1e1 / 0.2e1)*_hc10[28]*_t12*_t156*_t254 - _t1424*_t1425 - _t1427);
  const double _t1435 = my_piecewise3(_t21, 0, _t1434);
  const double _t1436 = 0.2e1*_t508;
  const double _t1437 = _t35*_t733;
  const double _t1440 = _t700*_t702;
  const double _t1442 = _t270*_t701;
  const double _t1463 = _hc11[1]*_t479;
  const double _t1464 = _t724*_t725;
  const double _t1465 = _hc11[1]*_t313*_t730;
  const double _t1466 = _hc5[8]*_t1465;
  const double _t1467 = _hc11[1]*_hc5[2];
  const double _t1470 = -0.12e2*_hc11[1]*_hc5[1]*_t1177*_t254*_t36*_t46*na*nb + _t1469*_t36*_t733 - 0.4e1*_t31*_t36*_t46*na*nb*((0.1e1 / 0.9e1)*_t131*_t731 + _t1432*_t269 - _t1463*_t728 - _t200*(-_hc5[3]*_t1464 - _t1465*_t1468 - _t1467*_t728) + (0.14e2 / 0.9e1)*_t894 - _t93*(-_hc5[6]*_t1464 - 0.1e1 / 0.12e2*_t1466 - _t728*_t729));
  const double _t1471 = _t36*_t735;
  const double _t1472 = _t1471*_t191;
  const double _t1473 = -0.8e1*_hc11[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb + _t1472*_t517 + _t462*_t771;
  const double _t1474 = 0.2e1*_t173;
  const double _t1475 = _t1*(_t1323*_t698 + _t1462 + _t1474*_t737 + _t260*_t488 + _t271*_t440 + _t29*(0.4e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*nb + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t458*na*nb - _t1437*_t1438 - _t1439*_t1440 - _t1441*_t1442 - _t1462 - _t1470 - _t1473 + 0.8e1*_t191*_t31*_t36*_t733*na*nb + 0.8e1*_t31*_t36*_t46*_t733*nb - _t702*_t751) + _t90*my_piecewise3(_t22, -_t1196*_t258 - _t1200*_t1419 - _t1201*_t1419 - _t1202*_t1419 - _t1417*_t985 - _t1417*_t986 - _t1418*_t696 - _t1420*_t417 - _t1420*_t418 - _t1420*_t419 - _t1435*_t168 - _t1435*_t169 - _t1435*_t170 - _t1435*_t171 + 12.2462410087*_t1435*_t25 + 3.1013068102319998*_t1435*_t27 - 0.64000000000000001*_t1435 + 73.477446052200008*_t167*_t24*_t696 + 31.013068102319998*_t167*_t26*_t696 + 73.477446052200008*_t23*_t258*_t416 + 36.738723026100004*_t24*_t258*_t437 + 62.026136204639997*_t25*_t258*_t416 + 15.506534051159999*_t258*_t26*_t437 - _t437*_t904, _hc9[1]*my_piecewise3(_t21, _t1434, 0) + _t1221*_t259 + _t1436*_t697 + _t439*_t907)) + 0.2e1*_t685 + 0.2e1*_t699 + 0.2e1*_t717 + 0.2e1*_t738 + 0.2e1*_t739 + _t765;
  const double _t1481 = _t274*_t416;
  const double _t1482 = _t167*_t747;
  const double _t1483 = _t274*_t437;
  const double _t1485 = _hc10[18]*_t767;
  const double _t1486 = _hc10[13]*_t769 + _t1485;
  const double _t1489 = _t1011*_t687 + _t1429 + _t1488 + _t156*(_hc8[33]*_t12*_t156*_t254 - _t1016*_t687 - _t1484) - _t199*(_hc8[29]*_t12*_t156*_t254 - _t1014*_t687 - _t1487) - _t432*_t769 - _t838*(_hc10[28]*_t12*_t156*_t254 - _t1006*_t687 - _t1486);
  const double _t1490 = my_piecewise3(_t21, 0, _t1489);
  const double _t1491 = _t1471*_t444;
  const double _t1492 = _t35*_t770;
  const double _t1497 = _t725*_t767;
  const double _t1499 = -0.24e2*_hc11[1]*_hc5[1]*_t1177*_t254*_t36*_t46*na*nb + _t1469*_t36*_t770 - 0.4e1*_t31*_t36*_t46*na*nb*(_t1065*_t131*_t730 - _t1463*_t769 - _t200*(-_hc5[3]*_t1497 - _t1465*_t1498 - _t1467*_t769) + _t269*_t423 + (0.28e2 / 0.9e1)*_t894 - _t93*(-_hc5[6]*_t1497 - 0.1e1 / 0.6e1*_t1466 - _t729*_t769));
  const double _t1500 = 9.2141136272939992*_t167;
  const double _t1501 = _t258*_t495;
  const double _t1502 = _t243*_t696;
  const double _t1503 = _t167*_t783;
  const double _t1504 = _t258*_t507;
  const double _t1506 = -_hc10[27]*_t1505 + (0.1e1 / 0.2e1)*_hc8[33]*_t12*_t235*_t254 - _t1423;
  const double _t1507 = _hc12[14]*_t1505;
  const double _t1509 = _t1433 - _t199*(-_hc10[17]*_t1505 + (0.1e1 / 0.2e1)*_hc8[29]*_t12*_t235*_t254 - _t1428) - _t504*_t728;
  const double _t1510 = _t1506*_t156 + _t1508 + _t1509 - _t838*((0.1e1 / 0.2e1)*_hc10[28]*_t12*_t235*_t254 - _t1427 - _t1507);
  const double _t1511 = my_piecewise3(_t21, 0, _t1510);
  const double _t1512 = _hc9[3]*_t172;
  const double _t1513 = _t1512*_t244;
  const double _t1514 = _t1471*_t278;
  const double _t1515 = _t1437*_t198;
  const double _t1518 = _t270*_t788;
  const double _t1532 = _t1*(_t1531 + _t173*_t800 + _t208*_t786 + _t245*_t737 + _t251*_t698 + _t260*_t605 + _t271*_t510 + _t29*(0.2e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*na + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*nb + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46 + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t515*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb + 0.4e1*_hc11[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb - _t1055*_t771 - _t1069*_t1514 - _t1394*_t1514 - _t1440*_t1519 - _t1442*_t1516 - _t1470 - _t1515*_t192 - _t1515*_t249 - _t1517*_t1518 - _t1531 + 0.4e1*_t191*_t31*_t36*_t733*na*nb + 0.4e1*_t248*_t31*_t36*_t733*na*nb - _t278*_t771 + 0.4e1*_t31*_t36*_t46*_t733*na + 0.4e1*_t31*_t36*_t46*_t733*nb - _t47*_t703 - _t55*_t789) + _t90*my_piecewise3(_t22, -_t1500*_t779 - _t1501*_t985 - _t1501*_t986 - _t1502*_t417 - _t1502*_t418 - _t1502*_t419 - _t1503*_t417 - _t1503*_t418 - _t1503*_t419 - _t1504*_t417 - _t1504*_t418 - _t1504*_t419 - _t1511*_t168 - _t1511*_t169 - _t1511*_t170 - _t1511*_t171 + 12.2462410087*_t1511*_t25 + 3.1013068102319998*_t1511*_t27 - 0.64000000000000001*_t1511 + 73.477446052200008*_t167*_t23*_t243*_t258 + 36.738723026100004*_t167*_t24*_t783 + 62.026136204639997*_t167*_t243*_t25*_t258 + 15.506534051159999*_t167*_t26*_t783 + 36.738723026100004*_t24*_t243*_t696 + 36.738723026100004*_t24*_t258*_t507 + 15.506534051159999*_t243*_t26*_t696 + 15.506534051159999*_t258*_t26*_t507 - _t494*_t783 - _t507*_t904 - _t696*_t778, _hc9[1]*my_piecewise3(_t21, _t1510, 0) + _t1513*_t259 + _t508*_t785 + _t509*_t907 + _t697*_t784)) + _t740 + _t803;
  const double _t1533 = _t274*_t495;
  const double _t1534 = _t243*_t747;
  const double _t1535 = _t167*_t808;
  const double _t1536 = _t274*_t507;
  const double _t1537 = _hc8[33]*_t12*_t235*_t254 - _t1213*_t687 - _t1484;
  const double _t1538 = _t1488 - _t199*(_hc8[29]*_t12*_t235*_t254 - _t1215*_t687 - _t1487) - _t504*_t769;
  const double _t1539 = 0.2e1*_t1508 + _t1537*_t156 + _t1538 - _t838*(_hc10[28]*_t12*_t235*_t254 - _t1210*_t687 - _t1486);
  const double _t1540 = my_piecewise3(_t21, 0, _t1539);
  const double _t1541 = _t1492*_t198;
  const double _t1548 = _t1471*_t248;
  const double _t1549 = -0.8e1*_hc11[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb + _t1548*_t517 + _t202*_t771;
  const double _t1550 = _t258*_t653;
  const double _t1551 = 1.7407999999999999*_t243;
  const double _t1552 = _t243*_t783;
  const double _t1553 = _t258*_t662;
  const double _t1554 = _hc10[17]*_t724;
  const double _t1555 = _hc12[12]*_t687;
  const double _t1559 = _hc10[11]*_t1385*_t1430 - _t1205*(-_hc10[11]*_t728 + (0.1e1 / 0.2e1)*_hc10[27]*_t12*_t235*_t254 - _t1554 - _t1555*_t1557) + _t1506*_t235 + _t1509 + (0.1e1 / 0.2e1)*_t1558;
  const double _t1560 = my_piecewise3(_t21, 0, _t1559);
  const double _t1561 = 0.2e1*_t784;
  const double _t1573 = 0.2e1*_t245;
  const double _t1574 = _t1*(_t1572 + _t1573*_t800 + _t260*_t680 + _t271*_t665 + _t29*(0.4e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*na + 0.2e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t669*na*nb - _t1055*_t789 - _t1437*_t1562 - _t1440*_t1563 - _t1470 - _t1518*_t1542 - _t1549 - _t1572 + 0.8e1*_t248*_t31*_t36*_t733*na*nb + 0.8e1*_t31*_t36*_t46*_t733*na) + _t682*_t786 + _t90*my_piecewise3(_t22, -_t1200*_t1552 - _t1201*_t1552 - _t1202*_t1552 - _t1326*_t258 - _t1550*_t985 - _t1550*_t986 - _t1551*_t783 - _t1553*_t417 - _t1553*_t418 - _t1553*_t419 - _t1560*_t168 - _t1560*_t169 - _t1560*_t170 - _t1560*_t171 + 12.2462410087*_t1560*_t25 + 3.1013068102319998*_t1560*_t27 - 0.64000000000000001*_t1560 + 73.477446052200008*_t23*_t258*_t653 + 73.477446052200008*_t24*_t243*_t783 + 36.738723026100004*_t24*_t258*_t662 + 31.013068102319998*_t243*_t26*_t783 + 62.026136204639997*_t25*_t258*_t653 + 15.506534051159999*_t258*_t26*_t662 - _t662*_t904, _hc9[1]*my_piecewise3(_t21, _t1559, 0) + _t1345*_t259 + _t1561*_t785 + _t664*_t907)) + 0.2e1*_t777 + 0.2e1*_t787 + 0.2e1*_t795 + 0.2e1*_t801 + 0.2e1*_t802 + _t819;
  const double _t1577 = _t274*_t653;
  const double _t1578 = _t243*_t808;
  const double _t1579 = _t274*_t662;
  const double _t1580 = _hc10[17]*_t767;
  const double _t1581 = -_t1205*(-_hc10[11]*_t769 + _hc10[27]*_t12*_t235*_t254 - _t1335*_t687 - _t1580) + _t1338*_t687 + _t1537*_t235 + _t1538 + _t1558;
  const double _t1582 = my_piecewise3(_t21, 0, _t1581);
  const double _t1585 = _t285*_t416;
  const double _t1586 = _t167*_t830;
  const double _t1587 = _t285*_t437;
  const double _t1588 = _t480*_t926;
  const double _t1590 = _t1005*_t16;
  const double _t1591 = _hc12[15]*_t1589;
  const double _t1592 = _t1007*_t16;
  const double _t1593 = _t1009*_t16;
  const double _t1594 = (0.40e2 / 0.9e1)*_hc12[7]*ta/(na * na * na * na * na * POW_1_3(na)) + _t1004*_t16 + _t156*(_hc10[32]*_t156*_t16 - _hc12[25]*_t1589 - _t1593 - _t433) + _t1588 - _t199*(_hc10[28]*_t156*_t16 - _t1591 - _t1592 - _t429) + _t422 - _t428 - _t838*(_hc12[25]*_t156*_t16 - _hc12[9]*_t1589 - _t1590 - _t425);
  const double _t1595 = my_piecewise3(_t21, 0, _t1594);
  const double _t1596 = _t290*_t416;
  const double _t1597 = _t167*_t841;
  const double _t1598 = 0.87039999999999995*_t290;
  const double _t1599 = _t290*_t437;
  const double _t1600 = _t480*_t935;
  const double _t1601 = _hc10[21]*_t18;
  const double _t1602 = _hc12[8]*_t18;
  const double _t1603 = _t1331*_t18;
  const double _t1605 = _hc12[14]*_t1604;
  const double _t1606 = _t1336*_t18;
  const double _t1607 = _t1340*_t18;
  const double _t1608 = _t1002*_t837 + _t156*(_hc10[31]*_t156*_t18 - _hc12[24]*_t1604 - _t1607) + _t1600 + _t1601*_t302 - _t199*(_hc10[27]*_t156*_t18 - _t1605 - _t1606) - _t838*(_hc12[24]*_t156*_t18 - _t1602*_t838 - _t1603);
  const double _t1609 = my_piecewise3(_t21, 0, _t1608);
  const double _t1610 = _hc9[2]*_t291;
  const double _t1611 = _t167*_t849;
  const double _t1612 = _t243*_t830;
  const double _t1613 = _t285*_t495;
  const double _t1614 = _t285*_t507;
  const double _t1615 = _hc10[32]*_t16*_t235 - _t1206*_t16 - _t1593;
  const double _t1616 = _t1210*_t16;
  const double _t1617 = _t1588 - _t199*(_hc10[28]*_t16*_t235 - _t1592 - _t1616);
  const double _t1618 = _t1208*_t16 + _t156*_t1615 + _t1617 - _t501 - _t838*(_hc12[25]*_t16*_t235 - _t1209*_t16 - _t1590);
  const double _t1619 = my_piecewise3(_t21, 0, _t1618);
  const double _t1620 = _t243*_t841;
  const double _t1621 = _t167*_t860;
  const double _t1622 = _t290*_t495;
  const double _t1623 = _t290*_t507;
  const double _t1625 = _hc10[31]*_t18*_t235 - _hc12[22]*_t1624 - _t1607 - _t496;
  const double _t1626 = _hc12[12]*_t1624;
  const double _t1627 = _t1600 - _t199*(_hc10[27]*_t18*_t235 - _t1606 - _t1626 - _t502);
  const double _t1628 = _t156*_t1625 + _t1601*_t301 + _t1627 - _t838*(_hc12[24]*_t18*_t235 - _hc12[6]*_t1624 - _t1603 - _t498);
  const double _t1629 = my_piecewise3(_t21, 0, _t1628);
  const double _t1630 = _t285*_t653;
  const double _t1631 = _t243*_t849;
  const double _t1632 = _t285*_t662;
  const double _t1633 = _hc12[6]*_t16;
  const double _t1634 = -_t1205*(_hc12[24]*_t16*_t235 - _t1205*_t1633 - _t1331*_t16) + _t1330*_t16 + _t1333*_t16 + _t1615*_t235 + _t1617;
  const double _t1635 = my_piecewise3(_t21, 0, _t1634);
  const double _t1636 = _t290*_t653;
  const double _t1637 = _t243*_t860;
  const double _t1638 = _t290*_t662;
  const double _t1639 = (0.40e2 / 0.9e1)*_hc12[2]*tb/(nb * nb * nb * nb * nb * POW_1_3(nb)) - _t1205*(_hc12[22]*_t18*_t235 - _hc12[3]*_t1624 - _t1388*_t18 - _t654) + _t1387*_t18 + _t1625*_t235 + _t1627 - _t657 + _t660;
  const double _t1640 = my_piecewise3(_t21, 0, _t1639);
  const double _t1652 = _t167*_t881;
  const double _t1653 = _t167*_t886;
  const double _t1655 = _t258*_t696;
  const double _t1659 = _hc10[18]*_t1658;
  const double _t1664 = (0.5e1 / 0.12e2)*_hc10[13]*_t12*_t160*_t882*ta + (0.1e1 / 0.4e1)*_hc8[29]*_t156*_t313*_t884 - 0.5e1 / 0.12e2*_t1421*_t1659 - 0.1e1 / 0.4e1*_t1657 - _t1663;
  const double _t1665 = my_piecewise3(_t21, 0, _t1664);
  const double _t1666 = 0.2e1*_t907;
  const double _t1675 = 0.2e1*_t260;
  const double _t1679 = _t701*_t892;
  const double _t1680 = _t1678*_t895;
  const double _t1681 = ((_hc11[1]) * (_hc11[1]) * (_hc11[1]))*_hc5[3];
  const double _t1682 = _t1661*_t1681;
  const double _t1683 = _t38*_t725*_t884;
  const double _t1686 = _t1176*_t726*_t884;
  const double _t1687 = _t384*_t891;
  const double _t1688 = _t1684*((0.1e1 / 0.3e1)*_hc11[1]*_hc5[1]*_t74*_t882 + (0.1e1 / 0.24e2)*_hc11[1]*_hc5[5]*_t3*_t313*_t5*_t882 - 0.1e1 / 0.24e2*_hc5[6]*_t1683*_t6 - _t131*_t1660*_t726 - 0.1e1 / 0.3e1*_t1682) - _t1685*_t1686 + _t1685*_t1687;
  const double _t1689 = _t1*(-_t1641*_t1642 - _t1645 - _t1647*_t1648 + _t1651 + _t1672 + _t1674 + _t1675*_t737 + _t173*_t897 + _t208*_t889 + _t29*(_t1641*_t1642 + _t1645 + _t1647*_t1648 - _t1651 - _t1672 + _t1673 - _t1677*_t892 + _t1677*_t895 + _t1678*_t1679 - _t1680*_t701 + _t1688 - _t910 + _t911) + _t698*_t890 + _t90*my_piecewise3(_t22, -_t1200*_t1655 - _t1201*_t1655 - _t1202*_t1655 - _t1500*_t881 - _t1652*_t985 - _t1652*_t986 - _t1653*_t417 - _t1653*_t418 - _t1653*_t419 - _t1654*_t696 - _t1665*_t168 - _t1665*_t169 - _t1665*_t170 - _t1665*_t171 + 12.2462410087*_t1665*_t25 + 3.1013068102319998*_t1665*_t27 - 0.64000000000000001*_t1665 + 73.477446052200008*_t167*_t23*_t881 + 36.738723026100004*_t167*_t24*_t886 + 62.026136204639997*_t167*_t25*_t881 + 15.506534051159999*_t167*_t26*_t886 + 73.477446052200008*_t24*_t258*_t696 + 31.013068102319998*_t258*_t26*_t696 - _t494*_t886, _hc9[1]*my_piecewise3(_t21, _t1664, 0) + _t1512*_t887 + _t1666*_t697 + _t508*_t888)) + _t898;
  const double _t1695 = _t167*_t903;
  const double _t1696 = _t274*_t686;
  const double _t1697 = _t258*_t747;
  const double _t1698 = _t274*_t696;
  const double _t1700 = (0.5e1 / 0.6e1)*_hc10[13]*_t12*_t160*_t882*ta + (0.1e1 / 0.2e1)*_hc8[29]*_t156*_t313*_t884 - _t1425*_t1659 - 0.1e1 / 0.2e1*_t1657 - _t1699;
  const double _t1701 = my_piecewise3(_t21, 0, _t1700);
  const double _t1706 = _t36*_t892;
  const double _t1707 = _t36*_t895;
  const double _t1709 = _t1708*_t895;
  const double _t1710 = _t1683*_t6;
  const double _t1711 = _t1684*((0.2e1 / 0.3e1)*_hc11[1]*_hc5[1]*_t74*_t882 + (0.1e1 / 0.12e2)*_hc11[1]*_hc5[5]*_t3*_t313*_t5*_t882 - _t1468*_t1710 - 0.2e1 / 0.3e1*_t1682 - _t727*_t884) - _t1686*_t281 + _t1687*_t281;
  const double _t1712 = _t1*(-_t1642*_t1690 - _t1648*_t1692 + _t1674 - _t1691 + _t1694 - _t1703 + _t1704 + _t173*_t912 + _t208*_t908 + _t260*_t773 + _t271*_t749 + _t276*_t737 + _t282*_t698 + _t29*(-_t1517*_t1706 + _t1517*_t1707 + _t1642*_t1690 + _t1648*_t1692 + _t1673 + _t1679*_t1708 + _t1691 - _t1694 + _t1703 - _t1704 - _t1705*_t892 + _t1705*_t895 - _t1709*_t701 + _t1711) + _t90*my_piecewise3(_t22, -_t1500*_t905 + 73.477446052200008*_t167*_t23*_t258*_t274 + 36.738723026100004*_t167*_t24*_t903 + 62.026136204639997*_t167*_t25*_t258*_t274 + 15.506534051159999*_t167*_t26*_t903 - _t168*_t1701 - _t169*_t1701 - _t1695*_t417 - _t1695*_t418 - _t1695*_t419 - _t1696*_t985 - _t1696*_t986 - _t1697*_t417 - _t1697*_t418 - _t1697*_t419 - _t1698*_t417 - _t1698*_t418 - _t1698*_t419 - _t170*_t1701 - _t1701*_t171 + 12.2462410087*_t1701*_t25 + 3.1013068102319998*_t1701*_t27 - 0.64000000000000001*_t1701 + 36.738723026100004*_t24*_t258*_t747 + 36.738723026100004*_t24*_t274*_t696 + 15.506534051159999*_t258*_t26*_t747 + 15.506534051159999*_t26*_t274*_t696 - _t494*_t903 - _t696*_t945 - _t747*_t904, _hc9[1]*my_piecewise3(_t21, _t1700, 0) + _t1512*_t1702 + _t508*_t906 + _t697*_t948 + _t748*_t907)) + _t913;
  const double _t1717 = _t167*_t917;
  const double _t1718 = _t167*_t919;
  const double _t1720 = _t274*_t747;
  const double _t1722 = (0.5e1 / 0.3e1)*_hc10[13]*_t12*_t160*_t882*ta + _hc8[29]*_t156*_t313*_t884 - _t1014*_t1658 - _t1657 - _t1721;
  const double _t1723 = my_piecewise3(_t21, 0, _t1722);
  const double _t1724 = 0.2e1*_t948;
  const double _t1729 = 0.2e1*_t276;
  const double _t1733 = _t1684*((0.4e1 / 0.3e1)*_hc11[1]*_hc5[1]*_t74*_t882 + (0.1e1 / 0.6e1)*_hc11[1]*_hc5[5]*_t3*_t313*_t5*_t882 - _t1498*_t1710 - 0.4e1 / 0.3e1*_t1682 - _t768*_t884) - _t1686*_t1732 + _t1687*_t1732;
  const double _t1740 = 9.2141136272939992*_t243;
  const double _t1741 = _t243*_t881;
  const double _t1742 = _t243*_t886;
  const double _t1743 = _t258*_t783;
  const double _t1745 = _hc10[17]*_t1658;
  const double _t1746 = (0.5e1 / 0.12e2)*_hc10[11]*_t12*_t239*_t882*tb + (0.1e1 / 0.4e1)*_hc8[29]*_t235*_t313*_t884 - 0.5e1 / 0.12e2*_t1556*_t1745 - _t1663 - 0.1e1 / 0.4e1*_t1744;
  const double _t1747 = my_piecewise3(_t21, 0, _t1746);
  const double _t1748 = _hc9[3]*_t244;
  const double _t1755 = _t788*_t892;
  const double _t1756 = _t1*(-_t1642*_t1734 - _t1648*_t1738 + _t1675*_t800 - _t1736 + _t1739 + _t1751 + _t1753 + _t245*_t897 + _t251*_t889 + _t29*(_t1642*_t1734 + _t1648*_t1738 + _t1678*_t1755 - _t1680*_t788 + _t1688 + _t1736 - _t1739 - _t1751 + _t1752 - _t1754*_t892 + _t1754*_t895 - _t893 + _t896) + _t786*_t890 + _t90*my_piecewise3(_t22, -_t1200*_t1743 - _t1201*_t1743 - _t1202*_t1743 - _t1654*_t783 - _t168*_t1747 - _t169*_t1747 - _t170*_t1747 - _t171*_t1747 - _t1740*_t881 - _t1741*_t985 - _t1741*_t986 - _t1742*_t417 - _t1742*_t418 - _t1742*_t419 + 12.2462410087*_t1747*_t25 + 3.1013068102319998*_t1747*_t27 - 0.64000000000000001*_t1747 + 73.477446052200008*_t23*_t243*_t881 + 36.738723026100004*_t24*_t243*_t886 + 73.477446052200008*_t24*_t258*_t783 + 62.026136204639997*_t243*_t25*_t881 + 15.506534051159999*_t243*_t26*_t886 + 31.013068102319998*_t258*_t26*_t783 - _t778*_t886, _hc9[1]*my_piecewise3(_t21, _t1746, 0) + _t1666*_t785 + _t1748*_t887 + _t784*_t888)) + _t898;
  const double _t1762 = _t243*_t903;
  const double _t1763 = _t274*_t779;
  const double _t1764 = _t258*_t808;
  const double _t1765 = _t274*_t783;
  const double _t1766 = (0.5e1 / 0.6e1)*_hc10[11]*_t12*_t239*_t882*tb + (0.1e1 / 0.2e1)*_hc8[29]*_t235*_t313*_t884 - _t1557*_t1745 - _t1699 - 0.1e1 / 0.2e1*_t1744;
  const double _t1767 = my_piecewise3(_t21, 0, _t1766);
  const double _t1771 = _t1*(-_t1642*_t1757 - _t1648*_t1759 + _t1753 - _t1758 + _t1761 - _t1768 + _t1769 + _t245*_t912 + _t251*_t908 + _t260*_t821 + _t271*_t810 + _t276*_t800 + _t282*_t786 + _t29*(-_t1516*_t1706 + _t1516*_t1707 + _t1642*_t1757 + _t1648*_t1759 + _t1708*_t1755 - _t1709*_t788 + _t1711 + _t1752 + _t1758 - _t1761 + _t1768 - _t1769 - _t1770*_t892 + _t1770*_t895) + _t90*my_piecewise3(_t22, -_t168*_t1767 - _t169*_t1767 - _t170*_t1767 - _t171*_t1767 - _t1740*_t905 - _t1762*_t417 - _t1762*_t418 - _t1762*_t419 - _t1763*_t985 - _t1763*_t986 - _t1764*_t417 - _t1764*_t418 - _t1764*_t419 - _t1765*_t417 - _t1765*_t418 - _t1765*_t419 + 12.2462410087*_t1767*_t25 + 3.1013068102319998*_t1767*_t27 - 0.64000000000000001*_t1767 + 73.477446052200008*_t23*_t243*_t258*_t274 + 36.738723026100004*_t24*_t243*_t903 + 36.738723026100004*_t24*_t258*_t808 + 36.738723026100004*_t24*_t274*_t783 + 62.026136204639997*_t243*_t25*_t258*_t274 + 15.506534051159999*_t243*_t26*_t903 + 15.506534051159999*_t258*_t26*_t808 + 15.506534051159999*_t26*_t274*_t783 - _t778*_t903 - _t783*_t945 - _t808*_t904, _hc9[1]*my_piecewise3(_t21, _t1766, 0) + _t1702*_t1748 + _t784*_t906 + _t785*_t948 + _t809*_t907)) + _t913;
  const double _t1776 = _t243*_t917;
  const double _t1777 = _t243*_t919;
  const double _t1778 = _t274*_t808;
  const double _t1779 = (0.5e1 / 0.3e1)*_hc10[11]*_t12*_t239*_t882*tb + _hc8[29]*_t235*_t313*_t884 - _t1215*_t1658 - _t1721 - _t1744;
  const double _t1780 = my_piecewise3(_t21, 0, _t1779);
  const double _t1784 = _t167*_t929;
  const double _t1785 = _t258*_t830;
  const double _t1786 = _t285*_t686;
  const double _t1787 = _t285*_t696;
  const double _t1788 = _t1426*_t16 + _t728*_t926;
  const double _t1789 = (0.1e1 / 0.2e1)*_hc10[28]*_t12*_t156*_t16*_t254 - 0.5e1 / 0.6e1*_t1424*_t825*ta - _t1788 - _t689;
  const double _t1790 = my_piecewise3(_t21, 0, _t1789);
  const double _t1791 = _t1512*_t259;
  const double _t1792 = _t1*(_t208*_t932 + _t271*_t833 + _t287*_t737 + _t90*my_piecewise3(_t22, -_t1500*_t930 + 73.477446052200008*_t167*_t23*_t258*_t285 + 36.738723026100004*_t167*_t24*_t929 + 62.026136204639997*_t167*_t25*_t258*_t285 + 15.506534051159999*_t167*_t26*_t929 - _t168*_t1790 - _t169*_t1790 - _t170*_t1790 - _t171*_t1790 - _t1784*_t417 - _t1784*_t418 - _t1784*_t419 - _t1785*_t417 - _t1785*_t418 - _t1785*_t419 - _t1786*_t985 - _t1786*_t986 - _t1787*_t417 - _t1787*_t418 - _t1787*_t419 + 12.2462410087*_t1790*_t25 + 3.1013068102319998*_t1790*_t27 - 0.64000000000000001*_t1790 + 36.738723026100004*_t24*_t258*_t830 + 36.738723026100004*_t24*_t285*_t696 + 15.506534051159999*_t258*_t26*_t830 + 15.506534051159999*_t26*_t285*_t696 - _t494*_t929 - _t696*_t966 - _t830*_t904, _hc9[1]*my_piecewise3(_t21, _t1789, 0) + _t1791*_t286 + _t508*_t931 + _t697*_t969 + _t832*_t907)) + _t933;
  const double _t1793 = _t167*_t938;
  const double _t1794 = _t258*_t841;
  const double _t1795 = _hc12[14]*_t18;
  const double _t1796 = _t1554*_t18 + _t728*_t935;
  const double _t1797 = (0.1e1 / 0.2e1)*_hc10[27]*_t12*_t156*_t18*_t254 - _t1422*_t1795 - _t1796;
  const double _t1798 = my_piecewise3(_t21, 0, _t1797);
  const double _t1799 = _t290*_t686;
  const double _t1800 = _t290*_t696;
  const double _t1801 = _t1*(_t208*_t941 + _t271*_t844 + _t292*_t737 + _t90*my_piecewise3(_t22, -_t1500*_t939 - _t1598*_t696 + 73.477446052200008*_t167*_t23*_t258*_t290 + 36.738723026100004*_t167*_t24*_t938 + 62.026136204639997*_t167*_t25*_t258*_t290 + 15.506534051159999*_t167*_t26*_t938 - _t168*_t1798 - _t169*_t1798 - _t170*_t1798 - _t171*_t1798 - _t1793*_t417 - _t1793*_t418 - _t1793*_t419 - _t1794*_t417 - _t1794*_t418 - _t1794*_t419 + 12.2462410087*_t1798*_t25 + 3.1013068102319998*_t1798*_t27 - 0.64000000000000001*_t1798 - _t1799*_t985 - _t1799*_t986 - _t1800*_t417 - _t1800*_t418 - _t1800*_t419 + 36.738723026100004*_t24*_t258*_t841 + 36.738723026100004*_t24*_t290*_t696 + 15.506534051159999*_t258*_t26*_t841 + 15.506534051159999*_t26*_t290*_t696 - _t494*_t938 - _t841*_t904, _hc9[1]*my_piecewise3(_t21, _t1797, 0) + _t1610*_t697 + _t1791*_t291 + _t508*_t940 + _t843*_t907)) + _t942;
  const double _t1802 = _t167*_t944;
  const double _t1803 = _t274*_t830;
  const double _t1804 = _t285*_t743;
  const double _t1805 = _t285*_t747;
  const double _t1806 = _t1485*_t16 + _t769*_t926;
  const double _t1807 = _hc10[28]*_t12*_t156*_t16*_t254 - _t1591*_t687 - _t1806 - _t429*_t687;
  const double _t1808 = my_piecewise3(_t21, 0, _t1807);
  const double _t1809 = _t1512*_t275;
  const double _t1810 = _t167*_t951;
  const double _t1811 = _t274*_t841;
  const double _t1812 = _t1580*_t18 + _t769*_t935;
  const double _t1813 = _hc10[27]*_t12*_t156*_t18*_t254 - _t1605*_t687 - _t1812;
  const double _t1814 = my_piecewise3(_t21, 0, _t1813);
  const double _t1815 = _t290*_t743;
  const double _t1816 = _t290*_t747;
  const double _t1817 = _t243*_t929;
  const double _t1818 = _t258*_t849;
  const double _t1819 = (0.1e1 / 0.2e1)*_hc10[28]*_t12*_t16*_t235*_t254 - _t1507*_t16 - _t1788;
  const double _t1820 = my_piecewise3(_t21, 0, _t1819);
  const double _t1821 = _t285*_t779;
  const double _t1822 = _t285*_t783;
  const double _t1823 = _t1748*_t259;
  const double _t1824 = _t1*(_t251*_t932 + _t271*_t852 + _t287*_t800 + _t90*my_piecewise3(_t22, -_t168*_t1820 - _t169*_t1820 - _t170*_t1820 - _t171*_t1820 - _t1740*_t930 - _t1817*_t417 - _t1817*_t418 - _t1817*_t419 - _t1818*_t417 - _t1818*_t418 - _t1818*_t419 + 12.2462410087*_t1820*_t25 + 3.1013068102319998*_t1820*_t27 - 0.64000000000000001*_t1820 - _t1821*_t985 - _t1821*_t986 - _t1822*_t417 - _t1822*_t418 - _t1822*_t419 + 73.477446052200008*_t23*_t243*_t258*_t285 + 36.738723026100004*_t24*_t243*_t929 + 36.738723026100004*_t24*_t258*_t849 + 36.738723026100004*_t24*_t285*_t783 + 62.026136204639997*_t243*_t25*_t258*_t285 + 15.506534051159999*_t243*_t26*_t929 + 15.506534051159999*_t258*_t26*_t849 + 15.506534051159999*_t26*_t285*_t783 - _t778*_t929 - _t783*_t966 - _t849*_t904, _hc9[1]*my_piecewise3(_t21, _t1819, 0) + _t1823*_t286 + _t784*_t931 + _t785*_t969 + _t851*_t907)) + _t933;
  const double _t1825 = _t243*_t938;
  const double _t1826 = _t258*_t860;
  const double _t1827 = _t290*_t779;
  const double _t1828 = _t290*_t783;
  const double _t1829 = (0.1e1 / 0.2e1)*_hc10[27]*_t12*_t18*_t235*_t254 - 0.5e1 / 0.6e1*_t1555*_t856*tb - _t1796 - _t781;
  const double _t1830 = my_piecewise3(_t21, 0, _t1829);
  const double _t1831 = _t1*(_t251*_t941 + _t271*_t863 + _t292*_t800 + _t90*my_piecewise3(_t22, -_t1598*_t783 - _t168*_t1830 - _t169*_t1830 - _t170*_t1830 - _t171*_t1830 - _t1740*_t939 - _t1825*_t417 - _t1825*_t418 - _t1825*_t419 - _t1826*_t417 - _t1826*_t418 - _t1826*_t419 - _t1827*_t985 - _t1827*_t986 - _t1828*_t417 - _t1828*_t418 - _t1828*_t419 + 12.2462410087*_t1830*_t25 + 3.1013068102319998*_t1830*_t27 - 0.64000000000000001*_t1830 + 73.477446052200008*_t23*_t243*_t258*_t290 + 36.738723026100004*_t24*_t243*_t938 + 36.738723026100004*_t24*_t258*_t860 + 36.738723026100004*_t24*_t290*_t783 + 62.026136204639997*_t243*_t25*_t258*_t290 + 15.506534051159999*_t243*_t26*_t938 + 15.506534051159999*_t258*_t26*_t860 + 15.506534051159999*_t26*_t290*_t783 - _t778*_t938 - _t860*_t904, _hc9[1]*my_piecewise3(_t21, _t1829, 0) + _t1610*_t785 + _t1823*_t291 + _t784*_t940 + _t862*_t907)) + _t942;
  const double _t1832 = _t243*_t944;
  const double _t1833 = _t274*_t849;
  const double _t1834 = _hc10[28]*_t12*_t16*_t235*_t254 - _t1616*_t687 - _t1806;
  const double _t1835 = my_piecewise3(_t21, 0, _t1834);
  const double _t1836 = _t285*_t806;
  const double _t1837 = _t285*_t808;
  const double _t1838 = _t1748*_t275;
  const double _t1839 = _t243*_t951;
  const double _t1840 = _t274*_t860;
  const double _t1841 = _t290*_t806;
  const double _t1842 = _t290*_t808;
  const double _t1843 = _hc10[27]*_t12*_t18*_t235*_t254 - _t1626*_t687 - _t1812 - _t502*_t687;
  const double _t1844 = my_piecewise3(_t21, 0, _t1843);
  const double _t1845 = _t1005*_t956;
  const double _t1846 = _hc12[25]*_t156*_t956 - _hc12[9]*_t827/pow(na, 0.6e1) - _t1845 - 0.10e2 / 0.3e1*_t826;
  const double _t1847 = my_piecewise3(_t21, 0, _t1846);
  const double _t1848 = _t167*_t958;
  const double _t1849 = 1.7407999999999999*_t285;
  const double _t1850 = _t167*_t959;
  const double _t1851 = _t285*_t830;
  const double _t1852 = 0.2e1*_t969;
  const double _t1853 = _t16*_t1603;
  const double _t1854 = _hc12[24]*_t156*_t16*_t18 - _t1589*_t1602 - _t161*_t837 - _t1853;
  const double _t1855 = my_piecewise3(_t21, 0, _t1854);
  const double _t1856 = _t167*_t965;
  const double _t1857 = _t285*_t841;
  const double _t1858 = _t290*_t830;
  const double _t1859 = _t290*_t831;
  const double _t1860 = _t286*_t291;
  const double _t1861 = _t1388*_t972;
  const double _t1862 = _hc12[22]*_t156*_t972 - _hc12[6]*_t838*_t972 - _t1861;
  const double _t1863 = my_piecewise3(_t21, 0, _t1862);
  const double _t1864 = _t167*_t974;
  const double _t1865 = 1.7407999999999999*_t290;
  const double _t1866 = _t167*_t975;
  const double _t1867 = _t290*_t841;
  const double _t1868 = 0.2e1*_t1610;
  const double _t1869 = _hc12[25]*_t235*_t956 - _t1209*_t956 - _t1845;
  const double _t1870 = my_piecewise3(_t21, 0, _t1869);
  const double _t1871 = _t243*_t958;
  const double _t1872 = _t243*_t959;
  const double _t1873 = _t285*_t849;
  const double _t1874 = _hc12[24]*_t16*_t18*_t235 - _t16*_t498 - _t1624*_t1633 - _t1853;
  const double _t1875 = my_piecewise3(_t21, 0, _t1874);
  const double _t1876 = _t243*_t965;
  const double _t1877 = _t290*_t849;
  const double _t1878 = _t285*_t860;
  const double _t1879 = _t290*_t850;
  const double _t1880 = _hc12[22]*_t235*_t972 - _hc12[3]*_t858/pow(nb, 0.6e1) - _t1861 - 0.10e2 / 0.3e1*_t857;
  const double _t1881 = my_piecewise3(_t21, 0, _t1880);
  const double _t1882 = _t243*_t974;
  const double _t1883 = _t243*_t975;
  const double _t1884 = _t290*_t860;
  const double _t1904 = _t135*_t1894*_t268;
  const double _t1905 = _t1896*_t894;
  const double _t1906 = _t1681*_t40*_t882;
  const double _t1907 = _t1902*_t1906;
  const double _t1908 = _t1*(_t1888 + _t1889*_t1890 + _t1892 + 0.3e1*_t260*_t897 + 0.3e1*_t271*_t889 + _t29*(-_t1888 - _t1889*_t1890 - _t1892 + _t1903*_t1904 - _t1903*_t1905 + (0.1e1 / 0.2e1)*_t1907) + _t90*my_piecewise3(_t22, -_t168*_t1900 - _t169*_t1900 - _t170*_t1900 - _t171*_t1900 + 73.477446052200008*_t1893*_t23 + 62.026136204639997*_t1893*_t25 - _t1893*_t985 - _t1893*_t986 - 9.2141136272939992*_t1893 + 12.2462410087*_t1900*_t25 + 3.1013068102319998*_t1900*_t27 - 0.64000000000000001*_t1900 - _t1901*_t988 - _t1901*_t989 - _t1901*_t990 - 2.6111999999999997*_t1901 + 110.21616907830001*_t24*_t258*_t886 + 46.519602153479994*_t258*_t26*_t886, _hc9[1]*my_piecewise3(_t21, _t1899, 0) + _hc9[3]*(_t259 * _t259 * _t259) + 0.3e1*_t888*_t907));
  const double _t1918 = _hc9[3]*_t887;
  const double _t1920 = _t1*(_t1675*_t912 + _t1890*_t1910 + _t1909 + _t1911 + _t276*_t897 + _t282*_t889 + _t29*(-_t1890*_t1910 + _t1904*_t1919 - _t1905*_t1919 + _t1907 - _t1909 - _t1911) + _t890*_t908 + _t90*my_piecewise3(_t22, -_t1200*_t1917 - _t1201*_t1917 - _t1202*_t1917 - _t1654*_t903 - _t168*_t1914 - _t169*_t1914 - _t170*_t1914 - _t171*_t1914 - _t1912*_t274 + 12.2462410087*_t1914*_t25 + 3.1013068102319998*_t1914*_t27 - 0.64000000000000001*_t1914 - _t1915*_t985 - _t1915*_t986 - _t1916*_t417 - _t1916*_t418 - _t1916*_t419 + 73.477446052200008*_t23*_t274*_t881 + 73.477446052200008*_t24*_t258*_t903 + 36.738723026100004*_t24*_t274*_t886 + 62.026136204639997*_t25*_t274*_t881 + 31.013068102319998*_t258*_t26*_t903 + 15.506534051159999*_t26*_t274*_t886 - _t886*_t945, _hc9[1]*my_piecewise3(_t21, _t1913, 0) + _t1666*_t906 + _t1918*_t275 + _t888*_t948));
  const double _t1930 = _hc9[3]*_t920;
  const double _t1932 = _t1*(_t1729*_t912 + _t1890*_t1922 + _t1921 + _t1923 + _t260*_t924 + _t271*_t922 + _t29*(_t1685*_t1906 - _t1890*_t1922 + _t1904*_t1931 - _t1905*_t1931 - _t1921 - _t1923) + _t90*my_piecewise3(_t22, -_t1200*_t1929 - _t1201*_t1929 - _t1202*_t1929 - _t168*_t1926 - _t169*_t1926 - _t170*_t1926 - _t171*_t1926 - _t1719*_t903 - _t1924*_t258 + 12.2462410087*_t1926*_t25 + 3.1013068102319998*_t1926*_t27 - 0.64000000000000001*_t1926 - _t1927*_t985 - _t1927*_t986 - _t1928*_t417 - _t1928*_t418 - _t1928*_t419 + 73.477446052200008*_t23*_t258*_t917 + 36.738723026100004*_t24*_t258*_t919 + 73.477446052200008*_t24*_t274*_t903 + 62.026136204639997*_t25*_t258*_t917 + 15.506534051159999*_t258*_t26*_t919 + 31.013068102319998*_t26*_t274*_t903 - _t904*_t919, _hc9[1]*my_piecewise3(_t21, _t1925, 0) + _t1724*_t906 + _t1930*_t259 + _t907*_t921) + _t908*_t923);
  const double _t1941 = _t1656*_t926;
  const double _t1942 = (0.1e1 / 0.4e1)*_hc10[18]*_t16*_t313*_t884 - 0.1e1 / 0.4e1*_t1941;
  const double _t1943 = my_piecewise3(_t21, 0, _t1942);
  const double _t1944 = _t285*_t881;
  const double _t1945 = _t258*_t929;
  const double _t1946 = _t285*_t886;
  const double _t1947 = _t1*(_t287*_t897 + _t890*_t932 + _t90*my_piecewise3(_t22, -_t1200*_t1945 - _t1201*_t1945 - _t1202*_t1945 - _t1654*_t929 - _t168*_t1943 - _t169*_t1943 - _t170*_t1943 - _t171*_t1943 - _t1912*_t285 + 12.2462410087*_t1943*_t25 + 3.1013068102319998*_t1943*_t27 - 0.64000000000000001*_t1943 - _t1944*_t985 - _t1944*_t986 - _t1946*_t417 - _t1946*_t418 - _t1946*_t419 + 73.477446052200008*_t23*_t285*_t881 + 73.477446052200008*_t24*_t258*_t929 + 36.738723026100004*_t24*_t285*_t886 + 62.026136204639997*_t25*_t285*_t881 + 31.013068102319998*_t258*_t26*_t929 + 15.506534051159999*_t26*_t285*_t886 - _t886*_t966, _hc9[1]*my_piecewise3(_t21, _t1942, 0) + _t1666*_t931 + _t1918*_t286 + _t888*_t969));
  const double _t1948 = _t1656*_t935;
  const double _t1949 = (0.1e1 / 0.4e1)*_hc10[17]*_t18*_t313*_t884 - 0.1e1 / 0.4e1*_t1948;
  const double _t1950 = my_piecewise3(_t21, 0, _t1949);
  const double _t1951 = _t290*_t881;
  const double _t1952 = _t258*_t938;
  const double _t1953 = _t290*_t886;
  const double _t1954 = _t1*(_t292*_t897 + _t890*_t941 + _t90*my_piecewise3(_t22, -_t1200*_t1952 - _t1201*_t1952 - _t1202*_t1952 - _t1598*_t886 - _t1654*_t938 - _t168*_t1950 - _t169*_t1950 - _t170*_t1950 - _t171*_t1950 - _t1912*_t290 + 12.2462410087*_t1950*_t25 + 3.1013068102319998*_t1950*_t27 - 0.64000000000000001*_t1950 - _t1951*_t985 - _t1951*_t986 - _t1953*_t417 - _t1953*_t418 - _t1953*_t419 + 73.477446052200008*_t23*_t290*_t881 + 73.477446052200008*_t24*_t258*_t938 + 36.738723026100004*_t24*_t290*_t886 + 62.026136204639997*_t25*_t290*_t881 + 31.013068102319998*_t258*_t26*_t938 + 15.506534051159999*_t26*_t290*_t886, _hc9[1]*my_piecewise3(_t21, _t1949, 0) + _t1610*_t888 + _t1666*_t940 + _t1918*_t291));
  const double _t1955 = (0.1e1 / 0.2e1)*_hc10[18]*_t16*_t313*_t884 - 0.1e1 / 0.2e1*_t1941;
  const double _t1956 = my_piecewise3(_t21, 0, _t1955);
  const double _t1957 = _t258*_t944;
  const double _t1958 = _t274*_t929;
  const double _t1960 = _t285*_t903;
  const double _t1961 = _t285*_t905;
  const double _t1962 = _hc9[3]*_t259;
  const double _t1963 = _t1962*_t275;
  const double _t1964 = _t1*(_t271*_t949 + _t282*_t932 + _t287*_t912 + _t90*my_piecewise3(_t22, -_t168*_t1956 - _t169*_t1956 - _t170*_t1956 - _t171*_t1956 + 12.2462410087*_t1956*_t25 + 3.1013068102319998*_t1956*_t27 - 0.64000000000000001*_t1956 - _t1957*_t417 - _t1957*_t418 - _t1957*_t419 - _t1958*_t417 - _t1958*_t418 - _t1958*_t419 - _t1959*_t946 - _t1960*_t417 - _t1960*_t418 - _t1960*_t419 - _t1961*_t985 - _t1961*_t986 + 73.477446052200008*_t23*_t258*_t274*_t285 + 36.738723026100004*_t24*_t258*_t944 + 36.738723026100004*_t24*_t274*_t929 + 36.738723026100004*_t24*_t285*_t903 + 62.026136204639997*_t25*_t258*_t274*_t285 + 15.506534051159999*_t258*_t26*_t944 + 15.506534051159999*_t26*_t274*_t929 + 15.506534051159999*_t26*_t285*_t903 - _t903*_t966 - _t904*_t944 - _t929*_t945, _hc9[1]*my_piecewise3(_t21, _t1955, 0) + _t1963*_t286 + _t906*_t969 + _t907*_t947 + _t931*_t948));
  const double _t1965 = (0.1e1 / 0.2e1)*_hc10[17]*_t18*_t313*_t884 - 0.1e1 / 0.2e1*_t1948;
  const double _t1966 = my_piecewise3(_t21, 0, _t1965);
  const double _t1967 = _t258*_t951;
  const double _t1968 = _t274*_t938;
  const double _t1969 = _t290*_t903;
  const double _t1970 = _t290*_t905;
  const double _t1971 = _t1*(_t271*_t954 + _t282*_t941 + _t292*_t912 + _t90*my_piecewise3(_t22, -_t1598*_t903 - _t168*_t1966 - _t169*_t1966 - _t170*_t1966 - _t171*_t1966 - _t1959*_t952 + 12.2462410087*_t1966*_t25 + 3.1013068102319998*_t1966*_t27 - 0.64000000000000001*_t1966 - _t1967*_t417 - _t1967*_t418 - _t1967*_t419 - _t1968*_t417 - _t1968*_t418 - _t1968*_t419 - _t1969*_t417 - _t1969*_t418 - _t1969*_t419 - _t1970*_t985 - _t1970*_t986 + 73.477446052200008*_t23*_t258*_t274*_t290 + 36.738723026100004*_t24*_t258*_t951 + 36.738723026100004*_t24*_t274*_t938 + 36.738723026100004*_t24*_t290*_t903 + 62.026136204639997*_t25*_t258*_t274*_t290 + 15.506534051159999*_t258*_t26*_t951 + 15.506534051159999*_t26*_t274*_t938 + 15.506534051159999*_t26*_t290*_t903 - _t904*_t951 - _t938*_t945, _hc9[1]*my_piecewise3(_t21, _t1965, 0) + _t1610*_t906 + _t1963*_t291 + _t907*_t953 + _t940*_t948));
  const double _t1972 = _hc10[18]*_t16*_t313*_t884 - _t1941;
  const double _t1973 = my_piecewise3(_t21, 0, _t1972);
  const double _t1974 = _t285*_t917;
  const double _t1975 = _t274*_t944;
  const double _t1976 = _t285*_t919;
  const double _t1977 = _hc10[17]*_t18*_t313*_t884 - _t1948;
  const double _t1978 = my_piecewise3(_t21, 0, _t1977);
  const double _t1979 = _t290*_t917;
  const double _t1980 = _t274*_t951;
  const double _t1981 = _t290*_t919;
  const double _t1982 = _t1424*_t956;
  const double _t1983 = (0.1e1 / 0.2e1)*_t1982;
  const double _t1984 = my_piecewise3(_t21, 0, _t1983);
  const double _t1985 = _t258*_t958;
  const double _t1986 = _t285*_t929;
  const double _t1987 = _t258*_t959;
  const double _t1988 = _t1*(_t271*_t962 + _t90*my_piecewise3(_t22, -_t1200*_t1986 - _t1201*_t1986 - _t1202*_t1986 - _t168*_t1984 - _t169*_t1984 - _t170*_t1984 - _t171*_t1984 - _t1849*_t929 - _t1959*_t959 + 12.2462410087*_t1984*_t25 + 3.1013068102319998*_t1984*_t27 - 0.64000000000000001*_t1984 - _t1985*_t417 - _t1985*_t418 - _t1985*_t419 - _t1987*_t985 - _t1987*_t986 + 73.477446052200008*_t23*_t258*_t959 + 36.738723026100004*_t24*_t258*_t958 + 73.477446052200008*_t24*_t285*_t929 + 62.026136204639997*_t25*_t258*_t959 + 15.506534051159999*_t258*_t26*_t958 + 31.013068102319998*_t26*_t285*_t929 - _t904*_t958, _hc9[1]*my_piecewise3(_t21, _t1983, 0) + _t1852*_t931 + _t1962*_t961 + _t907*_t960));
  const double _t1989 = _t16*_t1795*_t687;
  const double _t1990 = (0.1e1 / 0.2e1)*_t1989;
  const double _t1991 = my_piecewise3(_t21, 0, _t1990);
  const double _t1992 = _t290*_t929;
  const double _t1993 = _t285*_t938;
  const double _t1994 = _t258*_t965;
  const double _t1995 = _t290*_t930;
  const double _t1996 = _t1*(_t271*_t970 + _t90*my_piecewise3(_t22, -_t1598*_t929 - _t168*_t1991 - _t169*_t1991 - _t170*_t1991 - _t171*_t1991 - _t1959*_t967 + 12.2462410087*_t1991*_t25 + 3.1013068102319998*_t1991*_t27 - 0.64000000000000001*_t1991 - _t1992*_t417 - _t1992*_t418 - _t1992*_t419 - _t1993*_t417 - _t1993*_t418 - _t1993*_t419 - _t1994*_t417 - _t1994*_t418 - _t1994*_t419 - _t1995*_t985 - _t1995*_t986 + 73.477446052200008*_t23*_t258*_t285*_t290 + 36.738723026100004*_t24*_t258*_t965 + 36.738723026100004*_t24*_t285*_t938 + 36.738723026100004*_t24*_t290*_t929 + 62.026136204639997*_t25*_t258*_t285*_t290 + 15.506534051159999*_t258*_t26*_t965 + 15.506534051159999*_t26*_t285*_t938 + 15.506534051159999*_t26*_t290*_t929 - _t904*_t965 - _t938*_t966, _hc9[1]*my_piecewise3(_t21, _t1990, 0) + _t1610*_t931 + _t1860*_t1962 + _t907*_t968 + _t940*_t969));
  const double _t1997 = _t1555*_t972;
  const double _t1998 = (0.1e1 / 0.2e1)*_t1997;
  const double _t1999 = my_piecewise3(_t21, 0, _t1998);
  const double _t2000 = _t258*_t974;
  const double _t2001 = _t290*_t938;
  const double _t2002 = _t258*_t975;
  const double _t2003 = _t1*(_t271*_t978 + _t90*my_piecewise3(_t22, -_t1200*_t2001 - _t1201*_t2001 - _t1202*_t2001 - _t168*_t1999 - _t169*_t1999 - _t170*_t1999 - _t171*_t1999 - _t1865*_t938 - _t1959*_t975 + 12.2462410087*_t1999*_t25 + 3.1013068102319998*_t1999*_t27 - 0.64000000000000001*_t1999 - _t2000*_t417 - _t2000*_t418 - _t2000*_t419 - _t2002*_t985 - _t2002*_t986 + 73.477446052200008*_t23*_t258*_t975 + 36.738723026100004*_t24*_t258*_t974 + 73.477446052200008*_t24*_t290*_t938 + 62.026136204639997*_t25*_t258*_t975 + 15.506534051159999*_t258*_t26*_t974 + 31.013068102319998*_t26*_t290*_t938 - _t904*_t974, _hc9[1]*my_piecewise3(_t21, _t1998, 0) + _t1868*_t940 + _t1962*_t977 + _t907*_t976));
  const double _t2004 = my_piecewise3(_t21, 0, _t1982);
  const double _t2006 = _t274*_t958;
  const double _t2007 = _t285*_t944;
  const double _t2008 = _t274*_t959;
  const double _t2009 = _hc9[3]*_t275;
  const double _t2010 = my_piecewise3(_t21, 0, _t1989);
  const double _t2011 = _t290*_t944;
  const double _t2012 = _t285*_t951;
  const double _t2013 = _t274*_t965;
  const double _t2014 = _t290*_t946;
  const double _t2015 = my_piecewise3(_t21, 0, _t1997);
  const double _t2016 = _t274*_t974;
  const double _t2017 = _t290*_t951;
  const double _t2018 = _t274*_t975;
  const double _t2019 = _hc12[9]/pow(na, 0.5e1);
  const double _t2020 = my_piecewise3(_t21, 0, _t2019);
  const double _t2021 = (_t285 * _t285 * _t285);
  const double _t2022 = _t285*_t958;
  const double _t2024 = _t1602*_t956;
  const double _t2025 = my_piecewise3(_t21, 0, _t2024);
  const double _t2026 = _t290*_t959;
  const double _t2027 = _t290*_t958;
  const double _t2028 = _t285*_t965;
  const double _t2029 = _t1633*_t972;
  const double _t2030 = my_piecewise3(_t21, 0, _t2029);
  const double _t2031 = _t285*_t975;
  const double _t2032 = _t285*_t974;
  const double _t2033 = _t290*_t965;
  const double _t2034 = _hc12[3]/pow(nb, 0.5e1);
  const double _t2035 = my_piecewise3(_t21, 0, _t2034);
  const double _t2036 = (_t290 * _t290 * _t290);
  const double _t2037 = _t290*_t974;

  const double zk = _t91;
  const double dF_dna = _t1*(_t159 + _t210) + _t91;
  const double dF_dnb = _t1*(_t238 + _t253) + _t91;
  const double dF_dgaa = _t273;
  const double dF_dgab = _t1*_t283;
  const double dF_dgbb = _t273;
  const double dF_dta = _t1*_t288;
  const double dF_dtb = _t1*_t293;
  const double d2F_dna2 = _t1*(_t415 + _t493) + 0.2e1*_t148 + 0.2e1*_t152 + 0.2e1*_t157 + 0.2e1*_t174 + 0.2e1*_t209 + _t295;
  const double d2F_dna_dnb = _t1*(_t511 + _t512 + _t513 + _t604 + _t606) + _t148 + _t152 + _t157 + _t210 + _t232 + _t233 + _t236 + _t253 + _t295;
  const double d2F_dnb2 = _t1*(_t652 + _t684) + 0.2e1*_t232 + 0.2e1*_t233 + 0.2e1*_t236 + 0.2e1*_t246 + 0.2e1*_t252 + _t295;
  const double d2F_dna_dgaa = _t741;
  const double d2F_dna_dgab = _t1*_t776 + _t283;
  const double d2F_dna_dgbb = _t741;
  const double d2F_dnb_dgaa = _t804;
  const double d2F_dnb_dgab = _t1*_t824 + _t283;
  const double d2F_dnb_dgbb = _t804;
  const double d2F_dna_dta = _t1*_t836 + _t288;
  const double d2F_dna_dtb = _t1*_t847 + _t293;
  const double d2F_dnb_dta = _t1*_t855 + _t288;
  const double d2F_dnb_dtb = _t1*_t866 + _t293;
  const double d2F_dgaa2 = _t899;
  const double d2F_dgaa_dgab = _t914;
  const double d2F_dgaa_dgbb = _t899;
  const double d2F_dgab2 = _t1*_t925;
  const double d2F_dgab_dgbb = _t914;
  const double d2F_dgbb2 = _t899;
  const double d2F_dgaa_dta = _t934;
  const double d2F_dgaa_dtb = _t943;
  const double d2F_dgab_dta = _t1*_t950;
  const double d2F_dgab_dtb = _t1*_t955;
  const double d2F_dgbb_dta = _t934;
  const double d2F_dgbb_dtb = _t943;
  const double d2F_dta2 = _t1*_t963;
  const double d2F_dta_dtb = _t1*_t971;
  const double d2F_dtb2 = _t1*_t979;
  const double d3F_dna3 = _t1*(_t1192 + 0.3e1*_t173*_t488 + 0.3e1*_t208*_t440 + _t29*(-_t1023*_t1024 - _t1023*_t459 - _t1040*_t1041 - _t1042*_t1043 - _t1046*_t470 - _t1047*_t1048 - _t1049*_t1069 - _t1049*_t46 - _t1060*(_hc2[1]*_t1053 + _hc2[3]*(_t156 * _t156 * _t156) + _hc3[1]*(-_t1054 - _t994) + _hc3[3]*(_t155 * _t155 * _t155) + _t330*_t522 + _t467*_t523 + _t522*(-_t1057 - _t195) + _t523*(_t1059 + _t195)) - _t1062*_t1063*_t194 - _t1063*_t191*_t470 - _t1064*_t1067 - _t1064*_t1068 - _t1070*_t1072 - _t1192 - _t1195 + 0.48e2*_t184*_t191*_t192*_t30*_t33*_t34*na*nb + 0.48e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.48e2*_t184*_t192*_t30*_t33*_t34*_t46*nb + 0.24e2*_t184*_t30*_t33*_t34*_t46*_t469*na*nb + 0.24e2*_t191*_t201*_t31*_t36*nb + 0.72e2*_t191*_t30*_t36*_t38*na*nb + 0.12e2*_t191*_t31*_t36*_t482*na*nb + 0.12e2*_t201*_t31*_t36*_t458*na*nb + 0.12e2*_t30*_t31*_t36*_t458*nb + 0.4e1*_t30*_t31*_t36*na*nb*(_t1026 + _t1028 + _t1030 + _t1032 - _t1038 + 0.30e2*_t175*_t38) + 0.72e2*_t30*_t36*_t38*_t46*nb + 0.12e2*_t31*_t36*_t46*_t482*nb) + _t90*my_piecewise3(_t22, -_t1022*_t168 - _t1022*_t169 - _t1022*_t170 - _t1022*_t171 + 12.2462410087*_t1022*_t25 + 3.1013068102319998*_t1022*_t27 - 0.64000000000000001*_t1022 + 110.21616907830001*_t167*_t24*_t437 + 46.519602153479994*_t167*_t26*_t437 + 73.477446052200008*_t23*_t984 + 62.026136204639997*_t25*_t984 - _t984*_t985 - _t984*_t986 - 9.2141136272939992*_t984 - _t987*_t988 - _t987*_t989 - _t987*_t990 - 2.6111999999999997*_t987, _hc9[1]*my_piecewise3(_t21, _t1021, 0) + _hc9[3]*(_t172 * _t172 * _t172) + 0.3e1*_t439*_t508)) + 0.3e1*_t303 + 0.3e1*_t307 - _t309*_t982 + 0.3e1*_t405 + 0.3e1*_t406 + 0.3e1*_t410 + 0.6e1*_t413 + 0.3e1*_t441 + 0.3e1*_t489 + 0.6e1*_t490 + _t491*_t983 + _t981;
  const double d3F_dna2_dnb = _t1*(_t1320 + _t1323*_t510 + _t1324*_t173 + _t245*_t488 + _t251*_t440 + _t29*(-_t1040*_t1239 - _t1041*_t517 - _t1042*_t1072 - 0.32e2*_t1043*_t197 - _t1048*_t471 - _t1060*(_hc2[1]*_t1232 + _hc2[3]*_t211*_t465 + _hc3[1]*(-_t1054 - _t185) + _hc3[3]*_t234*_t468 + _t1233*_t522 - _t1233*_t523 + _t1234*_t467 + _t1235*_t330) - _t1062*_t250*_t519 - _t1067*_t1238 - _t1068*_t198 - _t1223*nb - _t1230*_t192 - _t1231*_t670 - _t1236*_t198 - _t1237*_t194 - _t1320 - _t1322 + 0.16e2*_t184*_t191*_t192*_t30*_t33*_t34*na*nb + 0.32e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.16e2*_t184*_t192*_t30*_t33*_t34*_t46*nb + 0.16e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.8e1*_t184*_t30*_t33*_t34*_t46*_t469*na*nb + 0.8e1*_t191*_t201*_t31*_t36*nb + 0.8e1*_t191*_t30*_t31*_t36 + 0.48e2*_t191*_t30*_t36*_t38*na*nb + 0.8e1*_t191*_t31*_t36*_t482*na*nb + 0.4e1*_t201*_t31*_t36*_t458*na*nb + 0.24e2*_t248*_t30*_t36*_t38*na*nb + 0.4e1*_t248*_t31*_t36*_t482*na*nb - _t248*_t470*_t519 + 0.4e1*_t30*_t31*_t36*_t458*na + 0.8e1*_t30*_t31*_t36*_t515*nb + 0.4e1*_t30*_t31*_t36*na*nb*(-_t1224 - _t1225 - _t1226 + _t1227 + _t1229 + 0.12e2*_t175*_t38 + 0.18e2*_t247*_t38) + 0.24e2*_t30*_t36*_t38*_t46*na + 0.48e2*_t30*_t36*_t38*_t46*nb + 0.4e1*_t31*_t36*_t46*_t482*na + 0.8e1*_t31*_t36*_t46*_t482*nb - _t460*nb - _t463*_t520 - _t463*_t521 - _t464*_t476 - _t464*_t525 - _t470*_t518 - _t473*_t476 - _t473*_t525 - _t486) + _t90*my_piecewise3(_t22, -_t1196*_t243 - _t1197*_t985 - _t1197*_t986 - _t1198*_t167 - _t1199*_t1200 - _t1199*_t1201 - _t1199*_t1202 - _t1203*_t417 - _t1203*_t418 - _t1203*_t419 - _t1220*_t168 - _t1220*_t169 - _t1220*_t170 - _t1220*_t171 + 12.2462410087*_t1220*_t25 + 3.1013068102319998*_t1220*_t27 - 0.64000000000000001*_t1220 + 73.477446052200008*_t167*_t24*_t507 + 31.013068102319998*_t167*_t26*_t507 + 73.477446052200008*_t23*_t243*_t416 + 36.738723026100004*_t24*_t243*_t437 + 62.026136204639997*_t243*_t25*_t416 + 15.506534051159999*_t243*_t26*_t437 - _t437*_t778, _hc9[1]*my_piecewise3(_t21, _t1219, 0) + _t1221*_t244 + _t1222*_t508 + _t439*_t784)) + _t1325 - _t294*_t602 + _t303 + _t307 + _t310 + _t405 + _t406 + _t410 + _t414 + _t493 + _t981;
  const double d3F_dna_dnb2 = _t1*(_t1324*_t245 + _t1380 + _t173*_t680 + _t208*_t665 + _t29*(-_t1040*_t1072 - _t1042*_t1239 - _t1043*_t1321 - _t1060*(-_hc2[1]*_t185 - _hc2[1]*_t997 + _hc2[3]*_t674*_t96 + _hc3[1]*_t185 + _hc3[1]*_t997 + _hc3[3]*_t155*_t672 - _t1233*_t1234 + _t1233*_t1235 + _t522*_t619 + _t523*_t673) - _t1067*_t198 - _t1223*na - _t1230*_t249 - 0.32e2*_t1231*nb - _t1236*_t1238 - _t1237*_t250 - _t1322 - 0.16e2*_t1346 - _t1347*_t517 - _t1348*_t463 - _t1349*_t194*_t519 - _t1350*_t198 - _t1380 + 0.16e2*_t184*_t192*_t201*_t33*_t34*_t46*na*nb + 0.32e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.16e2*_t184*_t248*_t249*_t30*_t33*_t34*na*nb + 0.16e2*_t184*_t249*_t30*_t33*_t34*_t46*na + 0.8e1*_t184*_t30*_t33*_t34*_t46*_t675*na*nb + 0.24e2*_t191*_t30*_t36*_t38*na*nb + 0.4e1*_t191*_t31*_t36*_t482*na*nb - _t191*_t519*_t676 + 0.8e1*_t201*_t248*_t31*_t36*na + 0.4e1*_t201*_t31*_t36*_t669*na*nb + 0.8e1*_t248*_t30*_t31*_t36 + 0.48e2*_t248*_t30*_t36*_t38*na*nb + 0.8e1*_t248*_t31*_t36*_t482*na*nb + 0.8e1*_t30*_t31*_t36*_t515*na + 0.4e1*_t30*_t31*_t36*_t669*nb + 0.4e1*_t30*_t31*_t36*na*nb*(_t1224 + _t1225 + _t1226 - _t1227 + _t1229 + _t175*_t996) + 0.48e2*_t30*_t36*_t38*_t46*na + 0.24e2*_t30*_t36*_t38*_t46*nb + 0.8e1*_t31*_t36*_t46*_t482*na + 0.4e1*_t31*_t36*_t46*_t482*nb - _t471*_t520 - _t471*_t521 - _t474*_t525 - _t483*_t485*nb - _t525*_t678 - _t526*_t678 - _t677*nb - _t679) + _t510*_t682 + _t90*my_piecewise3(_t22, -_t1198*_t243 - _t1200*_t1328 - _t1201*_t1328 - _t1202*_t1328 - _t1326*_t167 - _t1327*_t985 - _t1327*_t986 - _t1329*_t417 - _t1329*_t418 - _t1329*_t419 - _t1344*_t168 - _t1344*_t169 - _t1344*_t170 - _t1344*_t171 + 12.2462410087*_t1344*_t25 + 3.1013068102319998*_t1344*_t27 - 0.64000000000000001*_t1344 + 73.477446052200008*_t167*_t23*_t653 + 36.738723026100004*_t167*_t24*_t662 + 62.026136204639997*_t167*_t25*_t653 + 15.506534051159999*_t167*_t26*_t662 + 73.477446052200008*_t24*_t243*_t507 + 31.013068102319998*_t243*_t26*_t507 - _t494*_t662, _hc9[1]*my_piecewise3(_t21, _t1343, 0) + _t1222*_t784 + _t1345*_t172 + _t508*_t664)) + _t1325 + _t1381 + _t608 + _t609 + _t647 + _t648 + _t649 + _t651 + _t684;
  const double d3F_dnb3 = _t1*(_t1416 + 0.3e1*_t245*_t680 + 0.3e1*_t251*_t665 + _t29*(-_t1023*_t1231 - 0.48e2*_t1024*na - _t1040*_t1347 - _t1047*_t1394*_t526 - _t1060*(_hc2[1]*_t1393 + _hc2[3]*(_t235 * _t235 * _t235) + _hc3[1]*(_t1051*_t38 + _t994) + _hc3[3]*(_t234 * _t234 * _t234) + _t1234*_t673 + _t1234*(_t1059 - _t195) + _t1235*_t619 + _t1235*(_t1056*_t184 + _t195)) - _t1063*_t1349*_t250 - _t1063*_t248*_t676 - _t1064*_t1236 - _t1064*_t1350 - _t1070*_t1239 - _t1195 - 0.48e2*_t1346 - _t1348*_t1392 - _t1391*_t31*_t46*_t676 - _t1392*_t46*_t526 - _t1416 + 0.48e2*_t184*_t201*_t249*_t33*_t34*_t46*na*nb + 0.48e2*_t184*_t248*_t249*_t30*_t33*_t34*na*nb + 0.48e2*_t184*_t249*_t30*_t33*_t34*_t46*na + 0.24e2*_t184*_t30*_t33*_t34*_t46*_t675*na*nb + 0.24e2*_t201*_t248*_t31*_t36*na + 0.12e2*_t201*_t31*_t36*_t669*na*nb + 0.72e2*_t248*_t30*_t36*_t38*na*nb + 0.12e2*_t248*_t31*_t36*_t482*na*nb + 0.12e2*_t30*_t31*_t36*_t669*na + 0.4e1*_t30*_t31*_t36*na*nb*(-_t1026 - _t1028 - _t1030 - _t1032 - _t1038 + 0.30e2*_t247*_t38) + 0.72e2*_t30*_t36*_t38*_t46*na + 0.12e2*_t31*_t36*_t46*_t482*na) + _t90*my_piecewise3(_t22, 73.477446052200008*_t1382*_t23 + 62.026136204639997*_t1382*_t25 - _t1382*_t985 - _t1382*_t986 - 9.2141136272939992*_t1382 - _t1383*_t988 - _t1383*_t989 - _t1383*_t990 - 2.6111999999999997*_t1383 - _t1390*_t168 - _t1390*_t169 - _t1390*_t170 - _t1390*_t171 + 12.2462410087*_t1390*_t25 + 3.1013068102319998*_t1390*_t27 - 0.64000000000000001*_t1390 + 110.21616907830001*_t24*_t243*_t662 + 46.519602153479994*_t243*_t26*_t662, _hc9[1]*my_piecewise3(_t21, _t1389, 0) + _hc9[3]*(_t244 * _t244 * _t244) + 0.3e1*_t664*_t784)) + _t1381 + 0.6e1*_t217*_t595 + 0.6e1*_t245*_t251 + 0.3e1*_t608 + 0.3e1*_t609 + 0.3e1*_t647 + 0.3e1*_t648 + 0.3e1*_t649 + 0.3e1*_t666 + 0.3e1*_t681 + _t683*_t983;
  const double d3F_dna2_dgaa = _t1475;
  const double d3F_dna2_dgab = _t1*(_t1323*_t749 + _t1474*_t773 + _t1496 + _t276*_t488 + _t282*_t440 + _t29*(0.8e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*nb + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t458*na*nb + 0.16e2*_hc11[1]*_hc5[1]*_t192*_t254*_t33*_t34*_t384*_t46*na*nb - _t1321*_t1472 - _t1438*_t1492 - _t1439*_t812 - _t1442*_t191*_t517 - _t1491*nb - _t1496 - _t1499 + 0.8e1*_t191*_t31*_t36*_t770*na*nb + 0.8e1*_t31*_t36*_t46*_t770*nb - _t462*_t703) + _t90*my_piecewise3(_t22, -_t1196*_t274 - _t1200*_t1482 - _t1201*_t1482 - _t1202*_t1482 - _t1418*_t747 - _t1481*_t985 - _t1481*_t986 - _t1483*_t417 - _t1483*_t418 - _t1483*_t419 - _t1490*_t168 - _t1490*_t169 - _t1490*_t170 - _t1490*_t171 + 12.2462410087*_t1490*_t25 + 3.1013068102319998*_t1490*_t27 - 0.64000000000000001*_t1490 + 73.477446052200008*_t167*_t24*_t747 + 31.013068102319998*_t167*_t26*_t747 + 73.477446052200008*_t23*_t274*_t416 + 36.738723026100004*_t24*_t274*_t437 + 62.026136204639997*_t25*_t274*_t416 + 15.506534051159999*_t26*_t274*_t437 - _t437*_t945, _hc9[1]*my_piecewise3(_t21, _t1489, 0) + _t1221*_t275 + _t1436*_t748 + _t439*_t948)) + _t1476*_t1478 - _t1480*_t721 + 0.2e1*_t742 + 0.2e1*_t750 + 0.2e1*_t764 + 0.2e1*_t774 + 0.2e1*_t775;
  const double d3F_dna2_dgbb = _t1475;
  const double d3F_dna_dnb_dgaa = _t1532;
  const double d3F_dna_dnb_dgab = _t1*(_t1547 + _t173*_t821 + _t208*_t810 + _t245*_t773 + _t251*_t749 + _t276*_t605 + _t282*_t510 + _t29*(0.4e1*_hc11[1]*_hc5[1]*_t135*_t191*_t254*_t36*na + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*nb + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t46 + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t515*na*nb - _t1055*_t703 - _t1441*_t1518 - _t1442*_t1542 - _t1473 - _t1499 - _t1519*_t812 - _t1541*_t192 - _t1541*_t249 - _t1547 - _t1549 + 0.4e1*_t191*_t31*_t36*_t770*na*nb + 0.4e1*_t248*_t31*_t36*_t770*na*nb - _t278*_t789 + 0.4e1*_t31*_t36*_t46*_t770*na + 0.4e1*_t31*_t36*_t46*_t770*nb) + _t90*my_piecewise3(_t22, -_t1500*_t806 - _t1533*_t985 - _t1533*_t986 - _t1534*_t417 - _t1534*_t418 - _t1534*_t419 - _t1535*_t417 - _t1535*_t418 - _t1535*_t419 - _t1536*_t417 - _t1536*_t418 - _t1536*_t419 - _t1540*_t168 - _t1540*_t169 - _t1540*_t170 - _t1540*_t171 + 12.2462410087*_t1540*_t25 + 3.1013068102319998*_t1540*_t27 - 0.64000000000000001*_t1540 + 73.477446052200008*_t167*_t23*_t243*_t274 + 36.738723026100004*_t167*_t24*_t808 + 62.026136204639997*_t167*_t243*_t25*_t274 + 15.506534051159999*_t167*_t26*_t808 + 36.738723026100004*_t24*_t243*_t747 + 36.738723026100004*_t24*_t274*_t507 + 15.506534051159999*_t243*_t26*_t747 + 15.506534051159999*_t26*_t274*_t507 - _t494*_t808 - _t507*_t945 - _t747*_t778, _hc9[1]*my_piecewise3(_t21, _t1539, 0) + _t1513*_t275 + _t508*_t809 + _t509*_t948 + _t748*_t784)) + _t776 + _t824;
  const double d3F_dna_dnb_dgbb = _t1532;
  const double d3F_dnb2_dgaa = _t1574;
  const double d3F_dnb2_dgab = _t1*(_t1573*_t821 + _t1584 + _t276*_t680 + _t282*_t665 + _t29*(0.8e1*_hc11[1]*_hc5[1]*_t135*_t248*_t254*_t36*na + 0.4e1*_hc11[1]*_hc5[1]*_t135*_t254*_t36*_t669*na*nb + 0.16e2*_hc11[1]*_hc5[1]*_t249*_t254*_t33*_t34*_t384*_t46*na*nb - _t1321*_t1548 - _t1491*na - _t1492*_t1562 - _t1499 - _t1518*_t248*_t517 - _t1563*_t812 - _t1584 - _t202*_t789 + 0.8e1*_t248*_t31*_t36*_t770*na*nb + 0.8e1*_t31*_t36*_t46*_t770*na) + _t682*_t810 + _t90*my_piecewise3(_t22, -_t1200*_t1578 - _t1201*_t1578 - _t1202*_t1578 - _t1326*_t274 - _t1551*_t808 - _t1577*_t985 - _t1577*_t986 - _t1579*_t417 - _t1579*_t418 - _t1579*_t419 - _t1582*_t168 - _t1582*_t169 - _t1582*_t170 - _t1582*_t171 + 12.2462410087*_t1582*_t25 + 3.1013068102319998*_t1582*_t27 - 0.64000000000000001*_t1582 + 73.477446052200008*_t23*_t274*_t653 + 73.477446052200008*_t24*_t243*_t808 + 36.738723026100004*_t24*_t274*_t662 + 31.013068102319998*_t243*_t26*_t808 + 62.026136204639997*_t25*_t274*_t653 + 15.506534051159999*_t26*_t274*_t662 - _t662*_t945, _hc9[1]*my_piecewise3(_t21, _t1581, 0) + _t1345*_t275 + _t1561*_t809 + _t664*_t948)) + _t1477*_t1575 - _t1480*_t1576 + 0.2e1*_t805 + 0.2e1*_t811 + 0.2e1*_t817 + 0.2e1*_t822 + 0.2e1*_t823;
  const double d3F_dnb2_dgbb = _t1574;
  const double d3F_dna2_dta = _t1*(_t1323*_t833 + _t287*_t488 + _t90*my_piecewise3(_t22, -_t1196*_t285 - _t1200*_t1586 - _t1201*_t1586 - _t1202*_t1586 - _t1418*_t830 - _t1585*_t985 - _t1585*_t986 - _t1587*_t417 - _t1587*_t418 - _t1587*_t419 - _t1595*_t168 - _t1595*_t169 - _t1595*_t170 - _t1595*_t171 + 12.2462410087*_t1595*_t25 + 3.1013068102319998*_t1595*_t27 - 0.64000000000000001*_t1595 + 73.477446052200008*_t167*_t24*_t830 + 31.013068102319998*_t167*_t26*_t830 + 73.477446052200008*_t23*_t285*_t416 + 36.738723026100004*_t24*_t285*_t437 + 62.026136204639997*_t25*_t285*_t416 + 15.506534051159999*_t26*_t285*_t437 - _t437*_t966, _hc9[1]*my_piecewise3(_t21, _t1594, 0) + _t1221*_t286 + _t1436*_t832 + _t439*_t969)) + 0.2e1*_t834 + 0.2e1*_t835;
  const double d3F_dna2_dtb = _t1*(_t1323*_t844 + _t292*_t488 + _t90*my_piecewise3(_t22, -_t1196*_t290 - _t1200*_t1597 - _t1201*_t1597 - _t1202*_t1597 - _t1418*_t841 - _t1596*_t985 - _t1596*_t986 - _t1598*_t437 - _t1599*_t417 - _t1599*_t418 - _t1599*_t419 - _t1609*_t168 - _t1609*_t169 - _t1609*_t170 - _t1609*_t171 + 12.2462410087*_t1609*_t25 + 3.1013068102319998*_t1609*_t27 - 0.64000000000000001*_t1609 + 73.477446052200008*_t167*_t24*_t841 + 31.013068102319998*_t167*_t26*_t841 + 73.477446052200008*_t23*_t290*_t416 + 36.738723026100004*_t24*_t290*_t437 + 62.026136204639997*_t25*_t290*_t416 + 15.506534051159999*_t26*_t290*_t437, _hc9[1]*my_piecewise3(_t21, _t1608, 0) + _t1221*_t291 + _t1436*_t843 + _t1610*_t439)) + 0.2e1*_t845 + 0.2e1*_t846;
  const double d3F_dna_dnb_dta = _t1*(_t208*_t852 + _t251*_t833 + _t287*_t605 + _t90*my_piecewise3(_t22, -_t1500*_t850 - _t1611*_t417 - _t1611*_t418 - _t1611*_t419 - _t1612*_t417 - _t1612*_t418 - _t1612*_t419 - _t1613*_t985 - _t1613*_t986 - _t1614*_t417 - _t1614*_t418 - _t1614*_t419 - _t1619*_t168 - _t1619*_t169 - _t1619*_t170 - _t1619*_t171 + 12.2462410087*_t1619*_t25 + 3.1013068102319998*_t1619*_t27 - 0.64000000000000001*_t1619 + 73.477446052200008*_t167*_t23*_t243*_t285 + 36.738723026100004*_t167*_t24*_t849 + 62.026136204639997*_t167*_t243*_t25*_t285 + 15.506534051159999*_t167*_t26*_t849 + 36.738723026100004*_t24*_t243*_t830 + 36.738723026100004*_t24*_t285*_t507 + 15.506534051159999*_t243*_t26*_t830 + 15.506534051159999*_t26*_t285*_t507 - _t494*_t849 - _t507*_t966 - _t778*_t830, _hc9[1]*my_piecewise3(_t21, _t1618, 0) + _t1513*_t286 + _t508*_t851 + _t509*_t969 + _t784*_t832)) + _t836 + _t855;
  const double d3F_dna_dnb_dtb = _t1*(_t208*_t863 + _t251*_t844 + _t292*_t605 + _t90*my_piecewise3(_t22, -_t1500*_t861 - _t1598*_t507 - _t1620*_t417 - _t1620*_t418 - _t1620*_t419 - _t1621*_t417 - _t1621*_t418 - _t1621*_t419 - _t1622*_t985 - _t1622*_t986 - _t1623*_t417 - _t1623*_t418 - _t1623*_t419 - _t1629*_t168 - _t1629*_t169 - _t1629*_t170 - _t1629*_t171 + 12.2462410087*_t1629*_t25 + 3.1013068102319998*_t1629*_t27 - 0.64000000000000001*_t1629 + 73.477446052200008*_t167*_t23*_t243*_t290 + 36.738723026100004*_t167*_t24*_t860 + 62.026136204639997*_t167*_t243*_t25*_t290 + 15.506534051159999*_t167*_t26*_t860 + 36.738723026100004*_t24*_t243*_t841 + 36.738723026100004*_t24*_t290*_t507 + 15.506534051159999*_t243*_t26*_t841 + 15.506534051159999*_t26*_t290*_t507 - _t494*_t860 - _t778*_t841, _hc9[1]*my_piecewise3(_t21, _t1628, 0) + _t1513*_t291 + _t1610*_t509 + _t508*_t862 + _t784*_t843)) + _t847 + _t866;
  const double d3F_dnb2_dta = _t1*(_t287*_t680 + _t682*_t852 + _t90*my_piecewise3(_t22, -_t1200*_t1631 - _t1201*_t1631 - _t1202*_t1631 - _t1326*_t285 - _t1551*_t849 - _t1630*_t985 - _t1630*_t986 - _t1632*_t417 - _t1632*_t418 - _t1632*_t419 - _t1635*_t168 - _t1635*_t169 - _t1635*_t170 - _t1635*_t171 + 12.2462410087*_t1635*_t25 + 3.1013068102319998*_t1635*_t27 - 0.64000000000000001*_t1635 + 73.477446052200008*_t23*_t285*_t653 + 73.477446052200008*_t24*_t243*_t849 + 36.738723026100004*_t24*_t285*_t662 + 31.013068102319998*_t243*_t26*_t849 + 62.026136204639997*_t25*_t285*_t653 + 15.506534051159999*_t26*_t285*_t662 - _t662*_t966, _hc9[1]*my_piecewise3(_t21, _t1634, 0) + _t1345*_t286 + _t1561*_t851 + _t664*_t969)) + 0.2e1*_t853 + 0.2e1*_t854;
  const double d3F_dnb2_dtb = _t1*(_t292*_t680 + _t682*_t863 + _t90*my_piecewise3(_t22, -_t1200*_t1637 - _t1201*_t1637 - _t1202*_t1637 - _t1326*_t290 - _t1551*_t860 - _t1598*_t662 - _t1636*_t985 - _t1636*_t986 - _t1638*_t417 - _t1638*_t418 - _t1638*_t419 - _t1640*_t168 - _t1640*_t169 - _t1640*_t170 - _t1640*_t171 + 12.2462410087*_t1640*_t25 + 3.1013068102319998*_t1640*_t27 - 0.64000000000000001*_t1640 + 73.477446052200008*_t23*_t290*_t653 + 73.477446052200008*_t24*_t243*_t860 + 36.738723026100004*_t24*_t290*_t662 + 31.013068102319998*_t243*_t26*_t860 + 62.026136204639997*_t25*_t290*_t653 + 15.506534051159999*_t26*_t290*_t662, _hc9[1]*my_piecewise3(_t21, _t1639, 0) + _t1345*_t291 + _t1561*_t862 + _t1610*_t664)) + 0.2e1*_t864 + 0.2e1*_t865;
  const double d3F_dna_dgaa2 = _t1689;
  const double d3F_dna_dgaa_dgab = _t1712;
  const double d3F_dna_dgaa_dgbb = _t1689;
  const double d3F_dna_dgab2 = _t1*(-_t1642*_t1713 - _t1648*_t1715 - _t1714 + _t1716 + _t1726 - _t1728 + _t1729*_t773 + _t173*_t924 + _t208*_t922 + _t29*(-_t1441*_t1706 + _t1441*_t1707 + _t1642*_t1713 + _t1648*_t1715 + _t1714 - _t1716 - _t1726 + _t1728 - _t1730*_t892 + _t1730*_t895 + _t1731*_t892 - _t1731*_t895 + _t1733) + _t749*_t923 + _t90*my_piecewise3(_t22, -_t1200*_t1720 - _t1201*_t1720 - _t1202*_t1720 - _t1500*_t917 + 73.477446052200008*_t167*_t23*_t917 + 36.738723026100004*_t167*_t24*_t919 + 62.026136204639997*_t167*_t25*_t917 + 15.506534051159999*_t167*_t26*_t919 - _t168*_t1723 - _t169*_t1723 - _t170*_t1723 - _t171*_t1723 - _t1717*_t985 - _t1717*_t986 - _t1718*_t417 - _t1718*_t418 - _t1718*_t419 - _t1719*_t747 + 12.2462410087*_t1723*_t25 + 3.1013068102319998*_t1723*_t27 - 0.64000000000000001*_t1723 + 73.477446052200008*_t24*_t274*_t747 + 31.013068102319998*_t26*_t274*_t747 - _t494*_t919, _hc9[1]*my_piecewise3(_t21, _t1722, 0) + _t1512*_t920 + _t1724*_t748 + _t508*_t921)) + _t925;
  const double d3F_dna_dgab_dgbb = _t1712;
  const double d3F_dna_dgbb2 = _t1689;
  const double d3F_dnb_dgaa2 = _t1756;
  const double d3F_dnb_dgaa_dgab = _t1771;
  const double d3F_dnb_dgaa_dgbb = _t1756;
  const double d3F_dnb_dgab2 = _t1*(-_t1642*_t1772 - _t1648*_t1774 + _t1729*_t821 - _t1773 + _t1775 + _t1781 - _t1782 + _t245*_t924 + _t251*_t922 + _t29*(-_t1542*_t1706 + _t1542*_t1707 + _t1642*_t1772 + _t1648*_t1774 + _t1733 + _t1755*_t278*_t279 + _t1773 - _t1775 - _t1781 + _t1782 - _t1783*_t892 + _t1783*_t895 - _t278*_t279*_t788*_t895) + _t810*_t923 + _t90*my_piecewise3(_t22, -_t1200*_t1778 - _t1201*_t1778 - _t1202*_t1778 - _t168*_t1780 - _t169*_t1780 - _t170*_t1780 - _t171*_t1780 - _t1719*_t808 - _t1740*_t917 - _t1776*_t985 - _t1776*_t986 - _t1777*_t417 - _t1777*_t418 - _t1777*_t419 + 12.2462410087*_t1780*_t25 + 3.1013068102319998*_t1780*_t27 - 0.64000000000000001*_t1780 + 73.477446052200008*_t23*_t243*_t917 + 36.738723026100004*_t24*_t243*_t919 + 73.477446052200008*_t24*_t274*_t808 + 62.026136204639997*_t243*_t25*_t917 + 15.506534051159999*_t243*_t26*_t919 + 31.013068102319998*_t26*_t274*_t808 - _t778*_t919, _hc9[1]*my_piecewise3(_t21, _t1779, 0) + _t1724*_t809 + _t1748*_t920 + _t784*_t921)) + _t925;
  const double d3F_dnb_dgab_dgbb = _t1771;
  const double d3F_dnb_dgbb2 = _t1756;
  const double d3F_dna_dgaa_dta = _t1792;
  const double d3F_dna_dgaa_dtb = _t1801;
  const double d3F_dna_dgab_dta = _t1*(_t208*_t949 + _t282*_t833 + _t287*_t773 + _t90*my_piecewise3(_t22, -_t1500*_t946 + 73.477446052200008*_t167*_t23*_t274*_t285 + 36.738723026100004*_t167*_t24*_t944 + 62.026136204639997*_t167*_t25*_t274*_t285 + 15.506534051159999*_t167*_t26*_t944 - _t168*_t1808 - _t169*_t1808 - _t170*_t1808 - _t171*_t1808 - _t1802*_t417 - _t1802*_t418 - _t1802*_t419 - _t1803*_t417 - _t1803*_t418 - _t1803*_t419 - _t1804*_t985 - _t1804*_t986 - _t1805*_t417 - _t1805*_t418 - _t1805*_t419 + 12.2462410087*_t1808*_t25 + 3.1013068102319998*_t1808*_t27 - 0.64000000000000001*_t1808 + 36.738723026100004*_t24*_t274*_t830 + 36.738723026100004*_t24*_t285*_t747 + 15.506534051159999*_t26*_t274*_t830 + 15.506534051159999*_t26*_t285*_t747 - _t494*_t944 - _t747*_t966 - _t830*_t945, _hc9[1]*my_piecewise3(_t21, _t1807, 0) + _t1809*_t286 + _t508*_t947 + _t748*_t969 + _t832*_t948)) + _t950;
  const double d3F_dna_dgab_dtb = _t1*(_t208*_t954 + _t282*_t844 + _t292*_t773 + _t90*my_piecewise3(_t22, -_t1500*_t952 - _t1598*_t747 + 73.477446052200008*_t167*_t23*_t274*_t290 + 36.738723026100004*_t167*_t24*_t951 + 62.026136204639997*_t167*_t25*_t274*_t290 + 15.506534051159999*_t167*_t26*_t951 - _t168*_t1814 - _t169*_t1814 - _t170*_t1814 - _t171*_t1814 - _t1810*_t417 - _t1810*_t418 - _t1810*_t419 - _t1811*_t417 - _t1811*_t418 - _t1811*_t419 + 12.2462410087*_t1814*_t25 + 3.1013068102319998*_t1814*_t27 - 0.64000000000000001*_t1814 - _t1815*_t985 - _t1815*_t986 - _t1816*_t417 - _t1816*_t418 - _t1816*_t419 + 36.738723026100004*_t24*_t274*_t841 + 36.738723026100004*_t24*_t290*_t747 + 15.506534051159999*_t26*_t274*_t841 + 15.506534051159999*_t26*_t290*_t747 - _t494*_t951 - _t841*_t945, _hc9[1]*my_piecewise3(_t21, _t1813, 0) + _t1610*_t748 + _t1809*_t291 + _t508*_t953 + _t843*_t948)) + _t955;
  const double d3F_dna_dgbb_dta = _t1792;
  const double d3F_dna_dgbb_dtb = _t1801;
  const double d3F_dnb_dgaa_dta = _t1824;
  const double d3F_dnb_dgaa_dtb = _t1831;
  const double d3F_dnb_dgab_dta = _t1*(_t251*_t949 + _t282*_t852 + _t287*_t821 + _t90*my_piecewise3(_t22, -_t168*_t1835 - _t169*_t1835 - _t170*_t1835 - _t171*_t1835 - _t1740*_t946 - _t1832*_t417 - _t1832*_t418 - _t1832*_t419 - _t1833*_t417 - _t1833*_t418 - _t1833*_t419 + 12.2462410087*_t1835*_t25 + 3.1013068102319998*_t1835*_t27 - 0.64000000000000001*_t1835 - _t1836*_t985 - _t1836*_t986 - _t1837*_t417 - _t1837*_t418 - _t1837*_t419 + 73.477446052200008*_t23*_t243*_t274*_t285 + 36.738723026100004*_t24*_t243*_t944 + 36.738723026100004*_t24*_t274*_t849 + 36.738723026100004*_t24*_t285*_t808 + 62.026136204639997*_t243*_t25*_t274*_t285 + 15.506534051159999*_t243*_t26*_t944 + 15.506534051159999*_t26*_t274*_t849 + 15.506534051159999*_t26*_t285*_t808 - _t778*_t944 - _t808*_t966 - _t849*_t945, _hc9[1]*my_piecewise3(_t21, _t1834, 0) + _t1838*_t286 + _t784*_t947 + _t809*_t969 + _t851*_t948)) + _t950;
  const double d3F_dnb_dgab_dtb = _t1*(_t251*_t954 + _t282*_t863 + _t292*_t821 + _t90*my_piecewise3(_t22, -_t1598*_t808 - _t168*_t1844 - _t169*_t1844 - _t170*_t1844 - _t171*_t1844 - _t1740*_t952 - _t1839*_t417 - _t1839*_t418 - _t1839*_t419 - _t1840*_t417 - _t1840*_t418 - _t1840*_t419 - _t1841*_t985 - _t1841*_t986 - _t1842*_t417 - _t1842*_t418 - _t1842*_t419 + 12.2462410087*_t1844*_t25 + 3.1013068102319998*_t1844*_t27 - 0.64000000000000001*_t1844 + 73.477446052200008*_t23*_t243*_t274*_t290 + 36.738723026100004*_t24*_t243*_t951 + 36.738723026100004*_t24*_t274*_t860 + 36.738723026100004*_t24*_t290*_t808 + 62.026136204639997*_t243*_t25*_t274*_t290 + 15.506534051159999*_t243*_t26*_t951 + 15.506534051159999*_t26*_t274*_t860 + 15.506534051159999*_t26*_t290*_t808 - _t778*_t951 - _t860*_t945, _hc9[1]*my_piecewise3(_t21, _t1843, 0) + _t1610*_t809 + _t1838*_t291 + _t784*_t953 + _t862*_t948)) + _t955;
  const double d3F_dnb_dgbb_dta = _t1824;
  const double d3F_dnb_dgbb_dtb = _t1831;
  const double d3F_dna_dta2 = _t1*(_t208*_t962 + _t90*my_piecewise3(_t22, -_t1200*_t1851 - _t1201*_t1851 - _t1202*_t1851 - _t1500*_t959 + 73.477446052200008*_t167*_t23*_t959 + 36.738723026100004*_t167*_t24*_t958 + 62.026136204639997*_t167*_t25*_t959 + 15.506534051159999*_t167*_t26*_t958 - _t168*_t1847 - _t169*_t1847 - _t170*_t1847 - _t171*_t1847 + 12.2462410087*_t1847*_t25 + 3.1013068102319998*_t1847*_t27 - 0.64000000000000001*_t1847 - _t1848*_t417 - _t1848*_t418 - _t1848*_t419 - _t1849*_t830 - _t1850*_t985 - _t1850*_t986 + 73.477446052200008*_t24*_t285*_t830 + 31.013068102319998*_t26*_t285*_t830 - _t494*_t958, _hc9[1]*my_piecewise3(_t21, _t1846, 0) + _t1512*_t961 + _t1852*_t832 + _t508*_t960)) + _t963;
  const double d3F_dna_dta_dtb = _t1*(_t208*_t970 + _t90*my_piecewise3(_t22, -_t1500*_t967 - _t1598*_t830 + 73.477446052200008*_t167*_t23*_t285*_t290 + 36.738723026100004*_t167*_t24*_t965 + 62.026136204639997*_t167*_t25*_t285*_t290 + 15.506534051159999*_t167*_t26*_t965 - _t168*_t1855 - _t169*_t1855 - _t170*_t1855 - _t171*_t1855 + 12.2462410087*_t1855*_t25 + 3.1013068102319998*_t1855*_t27 - 0.64000000000000001*_t1855 - _t1856*_t417 - _t1856*_t418 - _t1856*_t419 - _t1857*_t417 - _t1857*_t418 - _t1857*_t419 - _t1858*_t417 - _t1858*_t418 - _t1858*_t419 - _t1859*_t985 - _t1859*_t986 + 36.738723026100004*_t24*_t285*_t841 + 36.738723026100004*_t24*_t290*_t830 + 15.506534051159999*_t26*_t285*_t841 + 15.506534051159999*_t26*_t290*_t830 - _t494*_t965 - _t841*_t966, _hc9[1]*my_piecewise3(_t21, _t1854, 0) + _t1512*_t1860 + _t1610*_t832 + _t508*_t968 + _t843*_t969)) + _t971;
  const double d3F_dna_dtb2 = _t1*(_t208*_t978 + _t90*my_piecewise3(_t22, -_t1200*_t1867 - _t1201*_t1867 - _t1202*_t1867 - _t1500*_t975 + 73.477446052200008*_t167*_t23*_t975 + 36.738723026100004*_t167*_t24*_t974 + 62.026136204639997*_t167*_t25*_t975 + 15.506534051159999*_t167*_t26*_t974 - _t168*_t1863 - _t169*_t1863 - _t170*_t1863 - _t171*_t1863 + 12.2462410087*_t1863*_t25 + 3.1013068102319998*_t1863*_t27 - 0.64000000000000001*_t1863 - _t1864*_t417 - _t1864*_t418 - _t1864*_t419 - _t1865*_t841 - _t1866*_t985 - _t1866*_t986 + 73.477446052200008*_t24*_t290*_t841 + 31.013068102319998*_t26*_t290*_t841 - _t494*_t974, _hc9[1]*my_piecewise3(_t21, _t1862, 0) + _t1512*_t977 + _t1868*_t843 + _t508*_t976)) + _t979;
  const double d3F_dnb_dta2 = _t1*(_t251*_t962 + _t90*my_piecewise3(_t22, -_t1200*_t1873 - _t1201*_t1873 - _t1202*_t1873 - _t168*_t1870 - _t169*_t1870 - _t170*_t1870 - _t171*_t1870 - _t1740*_t959 - _t1849*_t849 + 12.2462410087*_t1870*_t25 + 3.1013068102319998*_t1870*_t27 - 0.64000000000000001*_t1870 - _t1871*_t417 - _t1871*_t418 - _t1871*_t419 - _t1872*_t985 - _t1872*_t986 + 73.477446052200008*_t23*_t243*_t959 + 36.738723026100004*_t24*_t243*_t958 + 73.477446052200008*_t24*_t285*_t849 + 62.026136204639997*_t243*_t25*_t959 + 15.506534051159999*_t243*_t26*_t958 + 31.013068102319998*_t26*_t285*_t849 - _t778*_t958, _hc9[1]*my_piecewise3(_t21, _t1869, 0) + _t1748*_t961 + _t1852*_t851 + _t784*_t960)) + _t963;
  const double d3F_dnb_dta_dtb = _t1*(_t251*_t970 + _t90*my_piecewise3(_t22, -_t1598*_t849 - _t168*_t1875 - _t169*_t1875 - _t170*_t1875 - _t171*_t1875 - _t1740*_t967 + 12.2462410087*_t1875*_t25 + 3.1013068102319998*_t1875*_t27 - 0.64000000000000001*_t1875 - _t1876*_t417 - _t1876*_t418 - _t1876*_t419 - _t1877*_t417 - _t1877*_t418 - _t1877*_t419 - _t1878*_t417 - _t1878*_t418 - _t1878*_t419 - _t1879*_t985 - _t1879*_t986 + 73.477446052200008*_t23*_t243*_t285*_t290 + 36.738723026100004*_t24*_t243*_t965 + 36.738723026100004*_t24*_t285*_t860 + 36.738723026100004*_t24*_t290*_t849 + 62.026136204639997*_t243*_t25*_t285*_t290 + 15.506534051159999*_t243*_t26*_t965 + 15.506534051159999*_t26*_t285*_t860 + 15.506534051159999*_t26*_t290*_t849 - _t778*_t965 - _t860*_t966, _hc9[1]*my_piecewise3(_t21, _t1874, 0) + _t1610*_t851 + _t1748*_t1860 + _t784*_t968 + _t862*_t969)) + _t971;
  const double d3F_dnb_dtb2 = _t1*(_t251*_t978 + _t90*my_piecewise3(_t22, -_t1200*_t1884 - _t1201*_t1884 - _t1202*_t1884 - _t168*_t1881 - _t169*_t1881 - _t170*_t1881 - _t171*_t1881 - _t1740*_t975 - _t1865*_t860 + 12.2462410087*_t1881*_t25 + 3.1013068102319998*_t1881*_t27 - 0.64000000000000001*_t1881 - _t1882*_t417 - _t1882*_t418 - _t1882*_t419 - _t1883*_t985 - _t1883*_t986 + 73.477446052200008*_t23*_t243*_t975 + 36.738723026100004*_t24*_t243*_t974 + 73.477446052200008*_t24*_t290*_t860 + 62.026136204639997*_t243*_t25*_t975 + 15.506534051159999*_t243*_t26*_t974 + 31.013068102319998*_t26*_t290*_t860 - _t778*_t974, _hc9[1]*my_piecewise3(_t21, _t1880, 0) + _t1748*_t977 + _t1868*_t862 + _t784*_t976)) + _t979;
  const double d3F_dgaa3 = _t1908;
  const double d3F_dgaa2_dgab = _t1920;
  const double d3F_dgaa2_dgbb = _t1908;
  const double d3F_dgaa_dgab2 = _t1932;
  const double d3F_dgaa_dgab_dgbb = _t1920;
  const double d3F_dgaa_dgbb2 = _t1908;
  const double d3F_dgab3 = _t1*(_t1890*_t1934 + _t1933 + _t1935 + 0.3e1*_t276*_t924 + 0.3e1*_t282*_t922 + _t29*(-_t1890*_t1934 + _t1904*_t1940 - _t1905*_t1940 + _t1906*_t281 - _t1933 - _t1935) + _t90*my_piecewise3(_t22, -_t168*_t1938 - _t169*_t1938 - _t170*_t1938 - _t171*_t1938 + 73.477446052200008*_t1936*_t23 + 62.026136204639997*_t1936*_t25 - _t1936*_t985 - _t1936*_t986 - 9.2141136272939992*_t1936 + 12.2462410087*_t1938*_t25 + 3.1013068102319998*_t1938*_t27 - 0.64000000000000001*_t1938 - _t1939*_t988 - _t1939*_t989 - _t1939*_t990 - 2.6111999999999997*_t1939 + 110.21616907830001*_t24*_t274*_t919 + 46.519602153479994*_t26*_t274*_t919, _hc9[1]*my_piecewise3(_t21, _t1937, 0) + _hc9[3]*(_t275 * _t275 * _t275) + 0.3e1*_t921*_t948));
  const double d3F_dgab2_dgbb = _t1932;
  const double d3F_dgab_dgbb2 = _t1920;
  const double d3F_dgbb3 = _t1908;
  const double d3F_dgaa2_dta = _t1947;
  const double d3F_dgaa2_dtb = _t1954;
  const double d3F_dgaa_dgab_dta = _t1964;
  const double d3F_dgaa_dgab_dtb = _t1971;
  const double d3F_dgaa_dgbb_dta = _t1947;
  const double d3F_dgaa_dgbb_dtb = _t1954;
  const double d3F_dgab2_dta = _t1*(_t287*_t924 + _t90*my_piecewise3(_t22, -_t1200*_t1975 - _t1201*_t1975 - _t1202*_t1975 - _t168*_t1973 - _t169*_t1973 - _t170*_t1973 - _t171*_t1973 - _t1719*_t944 - _t1924*_t285 + 12.2462410087*_t1973*_t25 + 3.1013068102319998*_t1973*_t27 - 0.64000000000000001*_t1973 - _t1974*_t985 - _t1974*_t986 - _t1976*_t417 - _t1976*_t418 - _t1976*_t419 + 73.477446052200008*_t23*_t285*_t917 + 73.477446052200008*_t24*_t274*_t944 + 36.738723026100004*_t24*_t285*_t919 + 62.026136204639997*_t25*_t285*_t917 + 31.013068102319998*_t26*_t274*_t944 + 15.506534051159999*_t26*_t285*_t919 - _t919*_t966, _hc9[1]*my_piecewise3(_t21, _t1972, 0) + _t1724*_t947 + _t1930*_t286 + _t921*_t969) + _t923*_t949);
  const double d3F_dgab2_dtb = _t1*(_t292*_t924 + _t90*my_piecewise3(_t22, -_t1200*_t1980 - _t1201*_t1980 - _t1202*_t1980 - _t1598*_t919 - _t168*_t1978 - _t169*_t1978 - _t170*_t1978 - _t171*_t1978 - _t1719*_t951 - _t1924*_t290 + 12.2462410087*_t1978*_t25 + 3.1013068102319998*_t1978*_t27 - 0.64000000000000001*_t1978 - _t1979*_t985 - _t1979*_t986 - _t1981*_t417 - _t1981*_t418 - _t1981*_t419 + 73.477446052200008*_t23*_t290*_t917 + 73.477446052200008*_t24*_t274*_t951 + 36.738723026100004*_t24*_t290*_t919 + 62.026136204639997*_t25*_t290*_t917 + 31.013068102319998*_t26*_t274*_t951 + 15.506534051159999*_t26*_t290*_t919, _hc9[1]*my_piecewise3(_t21, _t1977, 0) + _t1610*_t921 + _t1724*_t953 + _t1930*_t291) + _t923*_t954);
  const double d3F_dgab_dgbb_dta = _t1964;
  const double d3F_dgab_dgbb_dtb = _t1971;
  const double d3F_dgbb2_dta = _t1947;
  const double d3F_dgbb2_dtb = _t1954;
  const double d3F_dgaa_dta2 = _t1988;
  const double d3F_dgaa_dta_dtb = _t1996;
  const double d3F_dgaa_dtb2 = _t2003;
  const double d3F_dgab_dta2 = _t1*(_t282*_t962 + _t90*my_piecewise3(_t22, -_t1200*_t2007 - _t1201*_t2007 - _t1202*_t2007 - _t168*_t2004 - _t169*_t2004 - _t170*_t2004 - _t171*_t2004 - _t1849*_t944 + 12.2462410087*_t2004*_t25 + 3.1013068102319998*_t2004*_t27 - 0.64000000000000001*_t2004 - _t2005*_t959 - _t2006*_t417 - _t2006*_t418 - _t2006*_t419 - _t2008*_t985 - _t2008*_t986 + 73.477446052200008*_t23*_t274*_t959 + 36.738723026100004*_t24*_t274*_t958 + 73.477446052200008*_t24*_t285*_t944 + 62.026136204639997*_t25*_t274*_t959 + 15.506534051159999*_t26*_t274*_t958 + 31.013068102319998*_t26*_t285*_t944 - _t945*_t958, _hc9[1]*my_piecewise3(_t21, _t1982, 0) + _t1852*_t947 + _t2009*_t961 + _t948*_t960));
  const double d3F_dgab_dta_dtb = _t1*(_t282*_t970 + _t90*my_piecewise3(_t22, -_t1598*_t944 - _t168*_t2010 - _t169*_t2010 - _t170*_t2010 - _t171*_t2010 - _t2005*_t967 + 12.2462410087*_t2010*_t25 + 3.1013068102319998*_t2010*_t27 - 0.64000000000000001*_t2010 - _t2011*_t417 - _t2011*_t418 - _t2011*_t419 - _t2012*_t417 - _t2012*_t418 - _t2012*_t419 - _t2013*_t417 - _t2013*_t418 - _t2013*_t419 - _t2014*_t985 - _t2014*_t986 + 73.477446052200008*_t23*_t274*_t285*_t290 + 36.738723026100004*_t24*_t274*_t965 + 36.738723026100004*_t24*_t285*_t951 + 36.738723026100004*_t24*_t290*_t944 + 62.026136204639997*_t25*_t274*_t285*_t290 + 15.506534051159999*_t26*_t274*_t965 + 15.506534051159999*_t26*_t285*_t951 + 15.506534051159999*_t26*_t290*_t944 - _t945*_t965 - _t951*_t966, _hc9[1]*my_piecewise3(_t21, _t1989, 0) + _t1610*_t947 + _t1860*_t2009 + _t948*_t968 + _t953*_t969));
  const double d3F_dgab_dtb2 = _t1*(_t282*_t978 + _t90*my_piecewise3(_t22, -_t1200*_t2017 - _t1201*_t2017 - _t1202*_t2017 - _t168*_t2015 - _t169*_t2015 - _t170*_t2015 - _t171*_t2015 - _t1865*_t951 - _t2005*_t975 + 12.2462410087*_t2015*_t25 + 3.1013068102319998*_t2015*_t27 - 0.64000000000000001*_t2015 - _t2016*_t417 - _t2016*_t418 - _t2016*_t419 - _t2018*_t985 - _t2018*_t986 + 73.477446052200008*_t23*_t274*_t975 + 36.738723026100004*_t24*_t274*_t974 + 73.477446052200008*_t24*_t290*_t951 + 62.026136204639997*_t25*_t274*_t975 + 15.506534051159999*_t26*_t274*_t974 + 31.013068102319998*_t26*_t290*_t951 - _t945*_t974, _hc9[1]*my_piecewise3(_t21, _t1997, 0) + _t1868*_t953 + _t2009*_t977 + _t948*_t976));
  const double d3F_dgbb_dta2 = _t1988;
  const double d3F_dgbb_dta_dtb = _t1996;
  const double d3F_dgbb_dtb2 = _t2003;
  const double d3F_dta3 = _t2023*my_piecewise3(_t22, -_t168*_t2020 - _t169*_t2020 - _t170*_t2020 - _t171*_t2020 + 12.2462410087*_t2020*_t25 + 3.1013068102319998*_t2020*_t27 - 0.64000000000000001*_t2020 + 73.477446052200008*_t2021*_t23 + 62.026136204639997*_t2021*_t25 - _t2021*_t985 - _t2021*_t986 - 9.2141136272939992*_t2021 - _t2022*_t988 - _t2022*_t989 - _t2022*_t990 - 2.6111999999999997*_t2022 + 110.21616907830001*_t24*_t285*_t958 + 46.519602153479994*_t26*_t285*_t958, _hc9[1]*my_piecewise3(_t21, _t2019, 0) + _hc9[3]*(_t286 * _t286 * _t286) + 0.3e1*_t960*_t969);
  const double d3F_dta2_dtb = _t2023*my_piecewise3(_t22, -_t1200*_t2028 - _t1201*_t2028 - _t1202*_t2028 - _t1598*_t958 - _t168*_t2025 - _t169*_t2025 - _t170*_t2025 - _t171*_t2025 - _t1849*_t965 + 12.2462410087*_t2025*_t25 + 3.1013068102319998*_t2025*_t27 - 0.64000000000000001*_t2025 - _t2026*_t985 - _t2026*_t986 - 9.2141136272939992*_t2026 - _t2027*_t417 - _t2027*_t418 - _t2027*_t419 + 73.477446052200008*_t23*_t290*_t959 + 73.477446052200008*_t24*_t285*_t965 + 36.738723026100004*_t24*_t290*_t958 + 62.026136204639997*_t25*_t290*_t959 + 31.013068102319998*_t26*_t285*_t965 + 15.506534051159999*_t26*_t290*_t958, _hc9[1]*my_piecewise3(_t21, _t2024, 0) + _hc9[3]*_t291*_t961 + _t1610*_t960 + _t1852*_t968);
  const double d3F_dta_dtb2 = _t2023*my_piecewise3(_t22, -_t1200*_t2033 - _t1201*_t2033 - _t1202*_t2033 - _t168*_t2030 - _t169*_t2030 - _t170*_t2030 - _t171*_t2030 - _t1865*_t965 + 12.2462410087*_t2030*_t25 + 3.1013068102319998*_t2030*_t27 - 0.64000000000000001*_t2030 - _t2031*_t985 - _t2031*_t986 - 9.2141136272939992*_t2031 - _t2032*_t417 - _t2032*_t418 - _t2032*_t419 + 73.477446052200008*_t23*_t285*_t975 + 36.738723026100004*_t24*_t285*_t974 + 73.477446052200008*_t24*_t290*_t965 + 62.026136204639997*_t25*_t285*_t975 + 15.506534051159999*_t26*_t285*_t974 + 31.013068102319998*_t26*_t290*_t965 - _t966*_t974, _hc9[1]*my_piecewise3(_t21, _t2029, 0) + _hc9[3]*_t286*_t977 + _t1868*_t968 + _t969*_t976);
  const double d3F_dtb3 = _t2023*my_piecewise3(_t22, -_t168*_t2035 - _t169*_t2035 - _t170*_t2035 - _t171*_t2035 + 12.2462410087*_t2035*_t25 + 3.1013068102319998*_t2035*_t27 - 0.64000000000000001*_t2035 + 73.477446052200008*_t2036*_t23 + 62.026136204639997*_t2036*_t25 - _t2036*_t985 - _t2036*_t986 - 9.2141136272939992*_t2036 - _t2037*_t988 - _t2037*_t989 - _t2037*_t990 - 2.6111999999999997*_t2037 + 110.21616907830001*_t24*_t290*_t974 + 46.519602153479994*_t26*_t290*_t974, _hc9[1]*my_piecewise3(_t21, _t2034, 0) + _hc9[3]*(_t291 * _t291 * _t291) + 0.3e1*_t1610*_t976);

  out->zk[ip*p->dim.zk + 0] += zk;
  out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  out->vsigma[ip*p->dim.vsigma + 1] += dF_dgab;
  out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
  out->vtau[ip*p->dim.vtau + 0] += dF_dta;
  out->vtau[ip*p->dim.vtau + 1] += dF_dtb;
  out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 1] += d2F_dna_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 2] += d2F_dna_dgbb;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 3] += d2F_dnb_dgaa;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 4] += d2F_dnb_dgab;
  out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 1] += d2F_dgaa_dgab;
  out->v2sigma2[ip*p->dim.v2sigma2 + 2] += d2F_dgaa_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 3] += d2F_dgab2;
  out->v2sigma2[ip*p->dim.v2sigma2 + 4] += d2F_dgab_dgbb;
  out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
  out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 1] += d3F_dna2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 2] += d3F_dna2_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 3] += d3F_dna_dnb_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 4] += d3F_dna_dnb_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 5] += d3F_dna_dnb_dgbb;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 6] += d3F_dnb2_dgaa;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 7] += d3F_dnb2_dgab;
  out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 0] += d3F_dna2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 1] += d3F_dna2_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 2] += d3F_dna_dnb_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 3] += d3F_dna_dnb_dtb;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 4] += d3F_dnb2_dta;
  out->v3rho2tau[ip*p->dim.v3rho2tau + 5] += d3F_dnb2_dtb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 1] += d3F_dna_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 2] += d3F_dna_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 3] += d3F_dna_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 4] += d3F_dna_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 5] += d3F_dna_dgbb2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 6] += d3F_dnb_dgaa2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 7] += d3F_dnb_dgaa_dgab;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 8] += d3F_dnb_dgaa_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 9] += d3F_dnb_dgab2;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 10] += d3F_dnb_dgab_dgbb;
  out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 0] += d3F_dna_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 1] += d3F_dna_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 2] += d3F_dna_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 3] += d3F_dna_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 4] += d3F_dna_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 5] += d3F_dna_dgbb_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 6] += d3F_dnb_dgaa_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 7] += d3F_dnb_dgaa_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 8] += d3F_dnb_dgab_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 9] += d3F_dnb_dgab_dtb;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 10] += d3F_dnb_dgbb_dta;
  out->v3rhosigmatau[ip*p->dim.v3rhosigmatau + 11] += d3F_dnb_dgbb_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 0] += d3F_dna_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 1] += d3F_dna_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 2] += d3F_dna_dtb2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 3] += d3F_dnb_dta2;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 4] += d3F_dnb_dta_dtb;
  out->v3rhotau2[ip*p->dim.v3rhotau2 + 5] += d3F_dnb_dtb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 1] += d3F_dgaa2_dgab;
  out->v3sigma3[ip*p->dim.v3sigma3 + 2] += d3F_dgaa2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 3] += d3F_dgaa_dgab2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 4] += d3F_dgaa_dgab_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 5] += d3F_dgaa_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 6] += d3F_dgab3;
  out->v3sigma3[ip*p->dim.v3sigma3 + 7] += d3F_dgab2_dgbb;
  out->v3sigma3[ip*p->dim.v3sigma3 + 8] += d3F_dgab_dgbb2;
  out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 0] += d3F_dgaa2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 1] += d3F_dgaa2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 2] += d3F_dgaa_dgab_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 3] += d3F_dgaa_dgab_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 4] += d3F_dgaa_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 5] += d3F_dgaa_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 6] += d3F_dgab2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 7] += d3F_dgab2_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 8] += d3F_dgab_dgbb_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 9] += d3F_dgab_dgbb_dtb;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 10] += d3F_dgbb2_dta;
  out->v3sigma2tau[ip*p->dim.v3sigma2tau + 11] += d3F_dgbb2_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 0] += d3F_dgaa_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 1] += d3F_dgaa_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 2] += d3F_dgaa_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 3] += d3F_dgab_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 4] += d3F_dgab_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 5] += d3F_dgab_dtb2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 6] += d3F_dgbb_dta2;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 7] += d3F_dgbb_dta_dtb;
  out->v3sigmatau2[ip*p->dim.v3sigmatau2 + 8] += d3F_dgbb_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 0] += d3F_dta3;
  out->v3tau3[ip*p->dim.v3tau3 + 1] += d3F_dta2_dtb;
  out->v3tau3[ip*p->dim.v3tau3 + 2] += d3F_dta_dtb2;
  out->v3tau3[ip*p->dim.v3tau3 + 3] += d3F_dtb3;
}
#endif

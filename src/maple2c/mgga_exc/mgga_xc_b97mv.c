/*
  Generated from python/mgga_exc/mgga_xc_b97mv.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_xc_b97mv
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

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
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);
  out[2] = d2f_dz2;
#endif
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t4/(rs * rs);
#endif

  const double f = -_hc0[0]*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t5;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = -_hc0[2]*_t5;
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_t6;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dz = _hc0[1]*_t6;
  out[4] = d2f_drs_dz;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);
  out[5] = d2f_drs2;
#endif
}

static inline void b97_u(const xc_func_type *p, double mgamma, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = _t1*mgamma;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (x * x * x);
  const double _t6 = (0.1e1 / (_t3 * _t3));
  const double _t7 = (mgamma * mgamma);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _t10*_t6;
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.2e1*_t4*mgamma*x - 0.2e1*_t5*_t8;
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.10e2*_t1*_t8 + 0.8e1*_t10*_t11*(mgamma * mgamma * mgamma) + _t9*mgamma;
  out[2] = d2f_dx2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _t1*_t4 - _t12*mgamma;
  out[3] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = 0.4e1*_t11*_t7*pow(x, 0.5e1) - 0.6e1*_t5*_t6*mgamma + _t9*x;
  out[4] = d2f_dmgamma_dx;
  const double d2f_dmgamma2 = 0.2e1*_t11*mgamma*pow(x, 0.6e1) - 0.2e1*_t12;
  out[5] = d2f_dmgamma2;
#endif
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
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
  const double _t28 = (zeta * zeta * zeta);
  const double _t29 = _t24*_t28;
  const double _t30 = 0.4e1*_t17;
  const double _t31 = _t16*_t25;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t32 = _hc0[2] + _hc1[2];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t33 = 0.0021973736767207854*_t12;
  const double _t34 = sqrt(rs);
  const double _t35 = (0.1e1 / (_t4));
  const double _t36 = -0.15698627151*_t34 - 0.219483242115*_t35 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t37 = (0.1e1 / (_t21 * _t21));
  const double _t38 = _t22 + 0.1e1;
  const double _t39 = (0.1e1 / (_t38));
  const double _t40 = -0.044594587781999998*_t34 - 0.1748976233*_t35 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t41 = (0.1e1 / (_t10 * _t10));
  const double _t42 = _t11 + 0.1e1;
  const double _t43 = (0.1e1 / (_t42));
  const double _t44 = -0.15279835421999999*_t34 - 0.23615562998999998*_t35 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t45 = _t7 + 0.1e1;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t46/(_t6 * _t6);
  const double _t48 = _t44*_t47;
  const double _t49 = _t2*_t48 - 0.01328816518*_t8;
  const double _t50 = 0.58482236226346462*_t13*_t40*_t41*_t43 + _t20*_t36*_t37*_t39 - 0.0063885170359999997*_t23 - _t33 - _t49;
  const double _t51 = _t18*_t50;
  const double _t52 = _t41*_t43;
  const double _t53 = _t14*_t52;
  const double _t54 = _t40*_t53;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t55 = (0.1e1 / (_t34));
  const double _t56 = pow(rs, -0.3e1 / 0.2e1);
  const double _t57 = _t2*_t47*(-0.076399177109999994*_t55 + 0.11807781499499999*_t56 - 0.061303398631999996);
  const double _t58 = (_t44 * _t44)/((_t45 * _t45)*(_t6 * _t6 * _t6 * _t6));
  const double _t59 = _t53*(-0.022297293890999999*_t55 + 0.08744881165*_t56 - 0.033551568396000001);
  const double _t60 = _t2*_t44*_t46*(-0.30559670843999998*_t34 - 0.47231125997999995*_t35 - 0.12260679726399999*rs - 0.44616398128000001)/(_t6 * _t6 * _t6);
  const double _t61 = (_t40 * _t40)/((_t10 * _t10 * _t10 * _t10)*(_t42 * _t42));
  const double _t62 = _t14*_t40*_t43*(-0.089189175563999995*_t34 - 0.3497952466*_t35 - 0.067103136792000001*rs - 0.24473170956000001)/(_t10 * _t10 * _t10);
  const double _t63 = _t37*_t39;
#endif

  const double f = -_t15*_t17 + _t17*_t25 + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t15*_t27 + _t26*_t31 + _t29*_t30;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dzeta2 = -_t15*_t16*_t32 + 0.12e2*_t17*_t24*(zeta * zeta) + 0.8e1*_t27*_t29 + _t31*_t32;
  out[2] = d2f_dzeta2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t33 + _t17*_t51 - _t17*_t54 + _t49;
  out[3] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs_dzeta = _t27*_t33 + _t27*_t51 - _t27*_t54 + _t28*_t30*_t50;
  out[4] = d2f_drs_dzeta;
  const double d2f_drs2 = _t1*_t58 + _t14*_t17*_t61 + _t17*_t18*(_t19*(_t36 * _t36)/((_t21 * _t21 * _t21 * _t21)*(_t38 * _t38)) + _t2*_t58 + _t20*_t63*(-0.078493135754999999*_t55 + 0.1097416210575*_t56 - 0.038873945837999996) + _t20*_t36*_t39*(-0.31397254301999999*_t34 - 0.43896648423000001*_t35 - 0.077747891675999992*rs - 0.38538166278000002)/(_t21 * _t21 * _t21) + _t47*(-0.0040608195402150197*_t34 - 0.0062761500389881628*_t35 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t52*(0.0001959819466327623*_t34 + 0.0007686308671208958*_t35 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t57 + _t59 - _t60 + _t61*(0.0021973736767207854*rs + 0.019751673498613801) + _t62 + _t63*(0.0020058189399195128*_t34 + 0.0028043448627363804*_t35 + 0.00049669373048520855*rs + 0.0024620173180320373)) + 0.0043947473534415708*_t17*_t40*_t52 - _t17*_t59 - _t17*_t62 - 0.026576330360000001*_t48 + _t57 + _t60;
  out[5] = d2f_drs2;
#endif
}

static inline void b97mv_ux_ss(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[6];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[3];
  out[3] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = _hc0[4];
  out[4] = d2f_dmgamma_dx;
  const double d2f_dmgamma2 = _hc0[5];
  out[5] = d2f_dmgamma2;
#endif
}

static inline void b97mv_ux_os(const xc_func_type *p, double mgamma, double x, double *out) {

  double _hc0[6];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dmgamma = _hc0[3];
  out[3] = df_dmgamma;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dmgamma_dx = _hc0[4];
  out[4] = d2f_dmgamma_dx;
  const double d2f_dmgamma2 = _hc0[5];
  out[5] = d2f_dmgamma2;
#endif
}

static inline void b97mv_p(const xc_func_type *p, double t, double *out) {

  const double _t1 = t + (0.3e1 / 0.10e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif

  const double f = _t2*t;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2 - _t3*t;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -0.2e1*_t3 + 0.2e1*t/(_t1 * _t1 * _t1);
  out[2] = d2f_dt2;
#endif
}

static inline void b97mv_ww(const xc_func_type *p, double t, double *out) {

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t2 = (M_PI * M_CBRTPI);
  const double _t3 = (0.3e1 / 0.10e2)*_t1*_t2 - t;
  const double _t4 = (0.3e1 / 0.10e2)*_t1*_t2 + t;
  const double _t5 = (0.1e1 / (_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = (0.1e1 / (_t4 * _t4));
#endif

  const double f = _t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_t3*_t6 - _t5;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0.2e1*_t3/(_t4 * _t4 * _t4) + 0.2e1*_t6;
  out[2] = d2f_dt2;
#endif
}

static inline void b97mv_wx_ss(const xc_func_type *p, double t, double dummy, double *out) {

  double _hc0[3];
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
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[3] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt_ddummy = 0;
  out[4] = d2f_dt_ddummy;
  const double d2f_dt2 = _hc0[2];
  out[5] = d2f_dt2;
#endif
}

static inline void b97mv_wx_os(const xc_func_type *p, double ts0, double ts1, double *out) {

  double _hc0[3];
  b97mv_p(p, ts0, _hc0);
  double _hc1[3];
  b97mv_p(p, ts1, _hc1);
  double _hc2[3];
  b97mv_ww(p, ts1, _hc2);
  double _hc3[3];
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
  const double _t7 = _t4*_t5;
  const double _t8 = 0.2e1*_hc1[1];
  const double _t9 = _t3/(_t1 * _t1 * _t1);
  const double _t10 = 0.2e1*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[1]*_hc2[0] + _hc1[0]*_hc3[1];
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t12 = _t11*_t5;
#endif

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts1 = -_hc1[1]*_t6 + _t2*_t4;
  out[1] = df_dts1;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts12 = ((_hc1[1]) * (_hc1[1]))*_t10 - _hc1[2]*_t6 + _t2*(_hc0[0]*_hc2[2] + _hc1[2]*_hc3[0]) - _t7*_t8;
  out[2] = d2f_dts12;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dts0 = -_hc0[1]*_t6 + _t11*_t2;
  out[3] = df_dts0;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dts0_dts1 = -_hc0[1]*_t7 + _hc0[1]*_t8*_t9 - _hc1[1]*_t12 + _t2*(_hc0[1]*_hc2[1] + _hc1[1]*_hc3[1]);
  out[4] = d2f_dts0_dts1;
  const double d2f_dts02 = ((_hc0[1]) * (_hc0[1]))*_t10 - 0.2e1*_hc0[1]*_t12 - _hc0[2]*_t6 + _t2*(_hc0[2]*_hc2[0] + _hc1[0]*_hc3[2]);
  out[5] = d2f_dts02;
#endif
}

static inline void b97mv_fx(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  double _hc0[6];
  b97mv_ux_ss(p, 0.0040000000000000001, x, _hc0);
  double _hc1[6];
  b97mv_wx_ss(p, t, 0, _hc1);
  const double _t1 = _hc0[0]*params->c_x[4];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _hc0[1]*params->c_x[4];
  const double _t3 = 0.2e1*params->c_x[2];
  const double _t4 = _hc0[0]*_t3;
#endif

  const double f = ((_hc0[0]) * (_hc0[0]))*params->c_x[2] + _hc0[0]*params->c_x[1] + _hc1[0]*_t1 + _hc1[0]*params->c_x[3] + params->c_x[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc1[3]*_t1 + _hc1[3]*params->c_x[3];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = _hc1[5]*_t1 + _hc1[5]*params->c_x[3];
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[3] = df_du;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_du_dt = 0;
  out[4] = d2f_du_dt;
  const double d2f_du2 = 0;
  out[5] = d2f_du2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t4 + _hc0[1]*params->c_x[1] + _hc1[0]*_t2;
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc1[3]*_t2;
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = ((_hc0[1]) * (_hc0[1]))*_t3 + _hc0[2]*_hc1[0]*params->c_x[4] + _hc0[2]*_t4 + _hc0[2]*params->c_x[1];
  out[9] = d2f_dx2;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t5 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t2));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t18 = (0.5e1 / 0.3e1)*_t15;
  const double _t20 = (0.4e1 / 0.3e1)*_t2;
  const double _t21 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t29 = _t18*tau_s;
  const double _t30 = _t20*_t21;
#endif
  double _hc0[10];
  b97mv_fx(p, _t1*_t2, 0, _t3*tau_s, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t4/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc1);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t5, 0, _hc0[1]*_hc1[0]*_t3);
  const double _t10 = _hc0[6]*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t12 = my_piecewise3(_t5, 0, _t1*_t10*_t11);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc0[7]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc1[3]*_t4;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t19 = _hc0[1]*_t18;
  const double _t22 = _hc0[6]*_t21;
  const double _t23 = -_t19*tau_s - _t20*_t22;
  const double _t24 = my_piecewise3(_t5, 0, -_hc0[0]*_t1*_t17 + _hc1[0]*_t23);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc0[2]*tau_s;
  const double _t27 = _hc0[7]*_t20;
#endif

  const double f = my_piecewise3(_t5, 0, _t6*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t7*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[2]*_hc1[0]*_t8));
  out[2] = d2f_dtau_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dlapl_s = 0;
  out[3] = df_dlapl_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dlapl_s_dtau_s = 0;
  out[4] = d2f_dlapl_s_dtau_s;
  const double d2f_dlapl_s2 = 0;
  out[5] = d2f_dlapl_s2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t5, 0, _t12*n_s);
  out[6] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss_dtau_s = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _t11*_t13*_t14));
  out[7] = d2f_dsigma_ss_dtau_s;
  const double d2f_dsigma_ss_dlapl_s = 0;
  out[8] = d2f_dsigma_ss_dlapl_s;
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_hc0[6]*_hc1[0]*_t1/pow(sigma_ss, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[9]*_hc1[0]*_t15/sigma_ss));
  out[9] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t24*n_s + _t6);
  out[10] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t7 + n_s*my_piecewise3(_t5, 0, -_hc0[1]*_t13*_t17 + _hc1[0]*(-_t19 - 0.5e1 / 0.3e1*_t25/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t26*_t27)));
  out[11] = d2f_dn_s_dtau_s;
  const double d2f_dn_s_dlapl_s = 0;
  out[12] = d2f_dn_s_dlapl_s;
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t12 + n_s*my_piecewise3(_t5, 0, _hc1[0]*(-0.2e1 / 0.3e1*_hc0[9]*_t28 - 0.5e1 / 0.6e1*_t14*_t26*tau_s - 0.2e1 / 0.3e1*_t22*_t9) - 0.1e1 / 0.12e2*_t10*_t15*_t16));
  out[13] = d2f_dn_s_dsigma_ss;
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t24 + n_s*my_piecewise3(_t5, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc1[5]*_t15/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc0[0]*_t16*_t21 + _hc1[0]*((0.40e2 / 0.9e1)*_hc0[1]*_t28*tau_s + (0.28e2 / 0.9e1)*_hc0[6]*_t2*_t8 - _t29*(-_t18*_t25 - _t21*_t27) - _t30*(-_hc0[7]*_t29 - _hc0[9]*_t30)) - 0.1e1 / 0.3e1*_t1*_t16*_t23));
  out[14] = d2f_dn_s2;
#endif
}

static inline void f_pw_zeta1(const xc_func_type *p, double rs, double *out) {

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
  const double _t17 = (0.2e1*_t16 + ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.2e1)/(0.2e1*_t16 - 0.2e1);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = -_t18;
  const double _t20 = 0.10465751433999999*_t3 + 0.43896648423000001*_t4 + 0.019436972918999998*_t5 + 0.19269083139000001*rs;
  const double _t21 = (0.1e1 / (_t20));
  const double _t22 = xc_log1p(_t21);
#ifndef XC_DONT_COMPILE_VXC
  const double _t23 = 0.0021973736767207854*_t12;
  const double _t24 = sqrt(rs);
  const double _t25 = (0.1e1 / (_t4));
  const double _t26 = -0.15698627151*_t24 - 0.219483242115*_t25 - 0.038873945837999996*rs - 0.19269083139000001;
  const double _t27 = (0.1e1 / (_t20 * _t20));
  const double _t28 = _t21 + 0.1e1;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = -0.044594587781999998*_t24 - 0.1748976233*_t25 - 0.033551568396000001*rs - 0.12236585478000001;
  const double _t31 = (0.1e1 / (_t10 * _t10));
  const double _t32 = _t11 + 0.1e1;
  const double _t33 = (0.1e1 / (_t32));
  const double _t34 = -0.15279835421999999*_t24 - 0.23615562998999998*_t25 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t35 = _t7 + 0.1e1;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t36/(_t6 * _t6);
  const double _t38 = _t2*_t37;
  const double _t39 = _t34*_t38 - 0.01328816518*_t8;
  const double _t40 = _t31*_t33;
  const double _t41 = _t14*_t40;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t42 = (0.1e1 / (_t24));
  const double _t43 = pow(rs, -0.3e1 / 0.2e1);
  const double _t44 = _t38*(-0.076399177109999994*_t42 + 0.11807781499499999*_t43 - 0.061303398631999996);
  const double _t45 = (_t34 * _t34)/((_t35 * _t35)*(_t6 * _t6 * _t6 * _t6));
  const double _t46 = _t2*_t34*_t36*(-0.30559670843999998*_t24 - 0.47231125997999995*_t25 - 0.12260679726399999*rs - 0.44616398128000001)/(_t6 * _t6 * _t6);
  const double _t47 = _t41*(-0.022297293890999999*_t42 + 0.08744881165*_t43 - 0.033551568396000001);
  const double _t48 = (_t30 * _t30)/((_t10 * _t10 * _t10 * _t10)*(_t32 * _t32));
  const double _t49 = _t14*_t30*_t33*(-0.089189175563999995*_t24 - 0.3497952466*_t25 - 0.067103136792000001*rs - 0.24473170956000001)/(_t10 * _t10 * _t10);
  const double _t50 = _t27*_t29;
#endif

  const double f = -_t15*_t17 + _t17*(_t15 + _t19*_t22 - _t9) + _t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t17*_t23 - _t17*_t30*_t41 + _t17*(0.58482236226346462*_t13*_t30*_t31*_t33 + _t19*_t26*_t27*_t29 - 0.0063885170359999997*_t22 - _t23 - _t39) + _t39;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*_t45 + _t14*_t17*_t48 + 0.0043947473534415708*_t17*_t30*_t40 - _t17*_t47 - _t17*_t49 + _t17*(_t18*(_t26 * _t26)/((_t20 * _t20 * _t20 * _t20)*(_t28 * _t28)) + _t19*_t50*(-0.078493135754999999*_t42 + 0.1097416210575*_t43 - 0.038873945837999996) + _t19*_t26*_t29*(-0.31397254301999999*_t24 - 0.43896648423000001*_t25 - 0.077747891675999992*rs - 0.38538166278000002)/(_t20 * _t20 * _t20) + _t2*_t45 + _t37*(-0.0040608195402150197*_t24 - 0.0062761500389881628*_t25 - 0.0016292193742348041*rs - 0.0059287006806150681) + _t40*(0.0001959819466327623*_t24 + 0.0007686308671208958*_t25 + 0.00014745066641213485*rs + 0.00053776701644602061) - _t44 - _t46 + _t47 + _t48*(0.0021973736767207854*rs + 0.019751673498613801) + _t49 + _t50*(0.0020058189399195128*_t24 + 0.0028043448627363804*_t25 + 0.00049669373048520855*rs + 0.0024620173180320373)) - 0.026576330360000001*_t34*_t37 + _t44 + _t46;
  out[2] = d2f_drs2;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = -_t1;
  const double _t3 = sqrt(rs);
  const double _t4 = 0.47231125997999995*_t3 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = xc_log1p(_t5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = sqrt(rs);
  const double _t8 = (0.1e1 / (_t3));
  const double _t9 = -0.15279835421999999*_t7 - 0.23615562998999998*_t8 - 0.061303398631999996*rs - 0.22308199064000001;
  const double _t10 = (0.1e1 / (_t4 * _t4));
  const double _t11 = _t5 + 0.1e1;
  const double _t12 = (0.1e1 / (_t11));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = _t12*_t2;
#endif

  const double f = _t2*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t10*_t12*_t2*_t9 - 0.01328816518*_t6;
  out[1] = df_drs;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_drs2 = _t1*(_t9 * _t9)/((_t11 * _t11)*(_t4 * _t4 * _t4 * _t4)) - 0.026576330360000001*_t10*_t12*_t9 + _t10*_t13*(-0.061303398631999996 + 0.11807781499499999/pow(rs, 0.3e1 / 0.2e1) - 0.076399177109999994/_t7) + _t13*_t9*(-0.30559670843999998*_t7 - 0.47231125997999995*_t8 - 0.12260679726399999*rs - 0.44616398128000001)/(_t4 * _t4 * _t4);
  out[2] = d2f_drs2;
#endif
}

static inline void b97_u_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.0060000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.012*_t4*x - 7.2000000000000002e-5*_t5*(x * x * x);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.00035999999999999997*_t1*_t5 + 0.012*_t4 + 1.728e-6*(x * x * x * x)/(_t3 * _t3 * _t3);
  out[2] = d2f_dx2;
#endif
}

static inline void b97mv_ux_os_mgamma0p00600000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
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
}

static inline void b97_u_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = 0.20000000000000001*_t1;
  const double _t3 = _t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t3 * _t3));
#endif

  const double f = _t2*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.40000000000000002*_t4*x - 0.080000000000000016*_t5*(x * x * x);
  out[1] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx2 = -0.40000000000000008*_t1*_t5 + 0.40000000000000002*_t4 + 0.064000000000000015*(x * x * x * x)/(_t3 * _t3 * _t3);
  out[2] = d2f_dx2;
#endif
}

static inline void b97mv_ux_ss_mgamma0p200000000000000(const xc_func_type *p, double x, double *out) {

  double _hc0[3];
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
}

static inline void b97mv_wx_ss_dummy0(const xc_func_type *p, double t, double *out) {

  double _hc0[3];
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
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.2e1)/(M_CBRTPI*POW_1_3(na));
  const double _t3 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[3];
  f_pw_zeta1(p, POW_1_3(0.12e2)*_t2, _hc1);
  double _hc2[3];
  f_pw_zeta0(p, POW_1_3(0.6e1)*_t2, _hc2);
  double _hc3[3];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t3, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t4, _t4, _hc4);
  double _hc5[3];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t3, _hc5);
  double _hc6[3];
  b97mv_wx_ss_dummy0(p, _t4, _hc6);
  const double _t5 = 0.2e1*my_piecewise3(0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t6 = ((_hc5[0]) * (_hc5[0]));

  const double zk = (0.2e1*_hc0[0] + na*(_t5*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t6*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t6*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t6*params->c_ss[1] + params->c_ss[0]) + (_hc2[0] - _t5)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + ((_hc3[0]) * (_hc3[0]))*((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + params->c_os[0])))/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t5 = POW_1_3(0.6e1)*_t2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = M_CBRT2;
  const double _t8 = sqrt(gaa);
  const double _t9 = _t7*_t8;
  const double _t10 = _t6*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11/(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = _t12*ta;
  const double _t14 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t29 = _t11*ta/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t30 = (0.5e1 / 0.3e1)*_t29;
  const double _t33 = _t9/(na * na * POW_1_3(na));
  const double _t34 = (0.8e1 / 0.3e1)*_t33;
  const double _t36 = 0.5e1*_t29;
  const double _t45 = _t6*_t7/_t8;
  double _hc0[15];
  xchan(p, _t1, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);
  double _hc1[3];
  f_pw_zeta1(p, _t3*_t4, _hc1);
  double _hc2[3];
  f_pw_zeta0(p, _t4*_t5, _hc2);
  double _hc3[3];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t10, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t13, _t13, _hc4);
  double _hc5[3];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t10, _hc5);
  double _hc6[3];
  b97mv_wx_ss_dummy0(p, _t13, _hc6);
  const double _t15 = 0.2e1*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t16 = _hc2[0] - _t15;
  const double _t17 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t18 = ((_hc3[0]) * (_hc3[0]));
  const double _t19 = _t18*params->c_os[4];
  const double _t20 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t17*_t19 + params->c_os[0];
  const double _t21 = ((_hc5[0]) * (_hc5[0]));
  const double _t22 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t23 = _t22*params->c_ss[3];
  const double _t24 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t25 = _hc6[0]*params->c_ss[2] + _t21*_t23 + _t21*_t24 + _t21*params->c_ss[1] + params->c_ss[0];
  const double _t26 = _t15*_t25 + _t16*_t20;
  const double _t27 = 0.2e1*my_piecewise3(_t14, 0, -0.1e1 / 0.12e2*_hc1[1]*_t3*_t6);
  const double _t28 = _hc6[1]*params->c_ss[2];
  const double _t31 = _hc5[0]*_hc5[1];
  const double _t32 = _t31*params->c_ss[1];
  const double _t35 = _t31*_t34;
  const double _t37 = _hc6[1]*_t21;
  const double _t38 = ((_hc6[0]) * (_hc6[0]))*params->c_ss[3];
  const double _t39 = _t22*params->c_ss[4];
  const double _t40 = _hc3[1]*params->c_os[1];
  const double _t41 = _hc3[1]*_t33;
  const double _t42 = _t18*params->c_os[2];
  const double _t43 = _hc3[0]*_t17*params->c_os[4];
  const double _t44 = ((_hc4[0]) * (_hc4[0]));
  const double _t46 = _t31*_t45;
  const double _t47 = _hc3[1]*_t45;
  const double _t48 = _t12*_t37;
  const double _t49 = _hc4[1]*_t12;
  const double _t50 = _hc4[3]*_t12;

  const double zk = (0.2e1*_hc0[0] + _t26*na)/na;
  const double dF_dna = _hc0[10] + _t26 + na*(_t15*(-_t23*_t35 - _t24*_t35 - _t28*_t30 - 0.20e2 / 0.3e1*_t29*_t37*_t39 - _t32*_t34 - _t36*_t37*_t38) + _t16*(_t18*_t44*params->c_os[4]*(-_hc4[1]*_t36 - _hc4[3]*_t36) - 0.4e1 / 0.3e1*_t33*_t40 - 0.4e1*_t41*_t42 - 0.8e1 / 0.3e1*_t41*_t43 + params->c_os[3]*(-_hc4[1]*_t30 - _hc4[3]*_t30)) + _t20*(-0.1e1 / 0.6e1*_hc2[1]*_t5*_t6 - _t27) + _t25*_t27);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6] + na*(_t15*(_t23*_t46 + _t24*_t46 + _t32*_t45) + _t16*((0.1e1 / 0.2e1)*_t40*_t45 + (0.3e1 / 0.2e1)*_t42*_t47 + _t43*_t47));
  const double dF_dla = 0;
  const double dF_dta = _hc0[1] + na*(_t15*(_t12*_t28 + 0.3e1*_t38*_t48 + 0.4e1*_t39*_t48) + _t16*(_t19*_t44*(0.3e1*_t49 + 0.3e1*_t50) + params->c_os[3]*(_t49 + _t50)));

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
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = (0.1e1 / 0.2e1)*na;
  const double _t2 = (0.1e1 / 0.4e1)*gaa;
  const double _t3 = (0.1e1 / 0.2e1)*ta;
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = POW_1_3(0.12e2)*_t4;
  const double _t6 = (0.1e1 / 0.2e1)/POW_1_3(na);
  const double _t7 = POW_1_3(0.6e1)*_t4;
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = M_CBRT2;
  const double _t10 = sqrt(gaa);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t13/(na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = _t14*ta;
  const double _t16 = 0.1e1 <= p->zeta_threshold || _t1 <= p->dens_threshold;
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t38 = _t13*_t37;
  const double _t39 = (0.5e1 / 0.3e1)*_t38;
  const double _t40 = _t39*ta;
  const double _t43 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t44 = _t11*_t43;
  const double _t45 = (0.8e1 / 0.3e1)*_t44;
  const double _t49 = 0.5e1*_t38;
  const double _t50 = _t49*ta;
  const double _t73 = (0.1e1 / (_t10));
  const double _t74 = _t73*_t9;
  const double _t75 = _t74*_t8;
  const double _t90 = (0.1e1 / 0.36e2)*_t37/(M_CBRTPI * M_CBRTPI);
  const double _t92 = _t13/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t93 = (0.40e2 / 0.9e1)*_t92;
  const double _t94 = _t13*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t95 = (0.32e2 / 0.9e1)*_t94;
  const double _t99 = (ta * ta)/(na * na * na * na * na * POW_1_3(na));
  const double _t102 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t103 = _t102*_t11;
  const double _t104 = (0.56e2 / 0.9e1)*_t103;
  const double _t111 = (0.40e2 / 0.3e1)*_t92;
  const double _t122 = _t94*params->c_os[2];
  const double _t130 = (0.10e2 / 0.3e1)*_t38;
  const double _t137 = _t43*_t74;
  const double _t138 = _t92*params->c_os[2];
  const double _t139 = (0.4e1 / 0.3e1)*_t92;
  const double _t140 = 0.2e1*_t9;
  const double _t141 = (0.4e1 / 0.3e1)*_t137;
  const double _t145 = (0.1e1 / (na * na * na * na));
  const double _t150 = ta/(na * na * na * na * POW_1_3(na));
  const double _t160 = _t8*_t9/pow(gaa, 0.3e1 / 0.2e1);
  const double _t161 = _t38/gaa;
  const double _t162 = _t161*params->c_os[2];
  const double _t163 = (0.1e1 / 0.2e1)*_t160;
  const double _t164 = (0.1e1 / 0.2e1)*_t161;
  double _hc0[15];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[3];
  f_pw_zeta1(p, _t5*_t6, _hc1);
  double _hc2[3];
  f_pw_zeta0(p, _t6*_t7, _hc2);
  double _hc3[3];
  b97mv_ux_os_mgamma0p00600000000000000(p, _t12, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t15, _t15, _hc4);
  double _hc5[3];
  b97mv_ux_ss_mgamma0p200000000000000(p, _t12, _hc5);
  double _hc6[3];
  b97mv_wx_ss_dummy0(p, _t15, _hc6);
  double _hc7[15];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc7);
  const double _t17 = my_piecewise3(_t16, 0, (0.1e1 / 0.2e1)*_hc1[0]);
  const double _t18 = 0.2e1*_t17;
  const double _t19 = _hc2[0] - _t18;
  const double _t20 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t21 = ((_hc3[0]) * (_hc3[0]));
  const double _t22 = _t21*params->c_os[4];
  const double _t23 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t20*_t22 + params->c_os[0];
  const double _t24 = ((_hc5[0]) * (_hc5[0]));
  const double _t25 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t26 = _t25*params->c_ss[3];
  const double _t27 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t28 = _hc6[0]*params->c_ss[2] + _t24*_t26 + _t24*_t27 + _t24*params->c_ss[1] + params->c_ss[0];
  const double _t29 = _t18*_t28 + _t19*_t23;
  const double _t30 = _hc1[1]*_t5;
  const double _t31 = my_piecewise3(_t16, 0, -0.1e1 / 0.12e2*_t30*_t8);
  const double _t32 = 0.2e1*_t31;
  const double _t33 = _hc2[1]*_t7;
  const double _t34 = -_t32 - 0.1e1 / 0.6e1*_t33*_t8;
  const double _t35 = _t23*_t34;
  const double _t36 = _hc6[1]*params->c_ss[2];
  const double _t41 = _hc5[0]*params->c_ss[1];
  const double _t42 = _hc5[1]*_t41;
  const double _t46 = _hc5[0]*_t26;
  const double _t47 = _hc5[1]*_t45;
  const double _t48 = _hc5[0]*_t27;
  const double _t51 = _hc6[1]*_t24;
  const double _t52 = ((_hc6[0]) * (_hc6[0]));
  const double _t53 = _t52*params->c_ss[3];
  const double _t54 = _t51*_t53;
  const double _t55 = _t25*params->c_ss[4];
  const double _t56 = _t51*_t55;
  const double _t57 = (0.20e2 / 0.3e1)*_t38*_t56;
  const double _t58 = -_t36*_t40 - _t42*_t45 - _t46*_t47 - _t47*_t48 - _t50*_t54 - _t57*ta;
  const double _t59 = _hc3[1]*params->c_os[1];
  const double _t60 = _hc3[1]*_t44;
  const double _t61 = _t21*params->c_os[2];
  const double _t62 = _t20*params->c_os[4];
  const double _t63 = _hc3[0]*_t62;
  const double _t64 = (0.8e1 / 0.3e1)*_t60;
  const double _t65 = _hc4[1]*_t39;
  const double _t66 = _hc4[3]*_t39;
  const double _t67 = ((_hc4[0]) * (_hc4[0]));
  const double _t68 = _hc4[1]*_t49;
  const double _t69 = _hc4[3]*_t49;
  const double _t70 = -_t68*ta - _t69*ta;
  const double _t71 = _t21*_t67*_t70*params->c_os[4] - 0.4e1 / 0.3e1*_t44*_t59 - 0.4e1*_t60*_t61 - _t63*_t64 + params->c_os[3]*(-_t65*ta - _t66*ta);
  const double _t72 = _t19*_t71;
  const double _t76 = _hc5[1]*_t75;
  const double _t77 = _t42*_t75 + _t46*_t76 + _t48*_t76;
  const double _t78 = _hc3[1]*_t75;
  const double _t79 = (0.1e1 / 0.2e1)*_t59*_t75 + (0.3e1 / 0.2e1)*_t61*_t78 + _t63*_t78;
  const double _t80 = _t18*_t77 + _t19*_t79;
  const double _t81 = _t14*_t51;
  const double _t82 = _t14*_t36 + 0.3e1*_t53*_t81 + 0.4e1*_t55*_t81;
  const double _t83 = _hc4[1]*_t14;
  const double _t84 = _hc4[3]*_t14;
  const double _t85 = 0.3e1*_t83 + 0.3e1*_t84;
  const double _t86 = _t22*_t67;
  const double _t87 = _t85*_t86 + params->c_os[3]*(_t83 + _t84);
  const double _t88 = _t18*_t82 + _t19*_t87;
  const double _t89 = 0.4e1*_t31;
  const double _t91 = 0.2e1*my_piecewise3(_t16, 0, POW_1_3(0.18e2)*_hc1[2]*_t90 + (0.1e1 / 0.9e1)*_t30*_t43);
  const double _t96 = _hc5[2]*_t41;
  const double _t97 = _hc6[2]*params->c_ss[2];
  const double _t98 = _t9*_t97;
  const double _t100 = ((_hc5[1]) * (_hc5[1]));
  const double _t101 = _t100*params->c_ss[1];
  const double _t105 = _hc5[2]*_t95;
  const double _t106 = _t100*_t95;
  const double _t107 = _hc5[0]*_hc5[1]*_hc6[1];
  const double _t108 = _t10*_t107;
  const double _t109 = _t108*ta/pow(na, 0.5e1);
  const double _t110 = _hc5[1]*_t104;
  const double _t112 = _hc6[0]*params->c_ss[3];
  const double _t113 = ((_hc6[1]) * (_hc6[1]));
  const double _t114 = _t24*_t9;
  const double _t115 = _t114*_t99;
  const double _t116 = _t113*_t115;
  const double _t117 = _hc6[2]*_t115;
  const double _t118 = _t52*params->c_ss[4];
  const double _t119 = _hc3[2]*params->c_os[1];
  const double _t120 = ((_hc3[1]) * (_hc3[1]));
  const double _t121 = _hc3[0]*_t120;
  const double _t123 = _hc3[2]*_t21;
  const double _t124 = _hc3[2]*_t63;
  const double _t125 = _hc3[1]*_t61;
  const double _t126 = _t120*_t62;
  const double _t127 = _hc3[1]*_t63;
  const double _t128 = _hc3[0]*_t67*params->c_os[4];
  const double _t129 = _hc4[1]*ta;
  const double _t131 = _hc4[3]*ta;
  const double _t132 = _hc4[0]*_t22;
  const double _t133 = _t132*_t70;
  const double _t134 = _hc4[4]*_t40;
  const double _t135 = -_hc4[2]*_t40 - _t134;
  const double _t136 = -_hc4[5]*_t40 - _t134;
  const double _t142 = _hc5[2]*_t139;
  const double _t143 = _t100*_t139;
  const double _t144 = 0.10e2*_t53;
  const double _t146 = _t107*_t73;
  const double _t147 = _t145*_t146*ta;
  const double _t148 = (0.40e2 / 0.3e1)*_t55;
  const double _t149 = _hc5[1]*_t141;
  const double _t151 = _t108*_t145;
  const double _t152 = _t114*_t150;
  const double _t153 = _t113*_t152;
  const double _t154 = _hc6[2]*_t152;
  const double _t155 = _t128*_t85;
  const double _t156 = 0.2e1*_t83 + 0.2e1*_t84;
  const double _t157 = _hc4[4]*_t14;
  const double _t158 = _hc4[2]*_t14 + _t157;
  const double _t159 = _hc4[5]*_t14 + _t157;
  const double _t165 = _hc5[1]*_t163;
  const double _t166 = _hc5[2]*_t164;
  const double _t167 = _t100*_t164;
  const double _t168 = 0.6e1*_t53;
  const double _t169 = _t146/(na * na * na);
  const double _t170 = 0.8e1*_t55;
  const double _t171 = _t102*_t114;
  const double _t172 = _t113*_t171;
  const double _t173 = _hc6[2]*_t171;
  const double _t174 = _t14*_t158;
  const double _t175 = _t14*_t159;

  const double zk = (0.2e1*_hc0[0] + _t29*na)/na;
  const double dF_dna = _hc0[10] + _t29 + na*(_t18*_t58 + _t28*_t32 + _t35 + _t72);
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6] + _t80*na;
  const double dF_dla = 0;
  const double dF_dta = _hc0[1] + _t88*na;
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc7[14] + 0.4e1*_t17*_t58 + _t28*_t89 + 0.2e1*_t35 + 0.2e1*_t72 + na*(_t18*(_t101*_t95 + _t104*_t42 + _t105*_t46 + _t105*_t48 + _t106*_t26 + _t106*_t27 + (0.160e3 / 0.3e1)*_t109*_t53 + (0.640e3 / 0.9e1)*_t109*_t55 + _t110*_t46 + _t110*_t48 + _t111*_t54*ta + (0.100e3 / 0.3e1)*_t112*_t116 + (0.200e3 / 0.3e1)*_t116*_t118 + (0.50e2 / 0.3e1)*_t117*_t53 + (0.200e3 / 0.9e1)*_t117*_t55 + _t36*_t93*ta + (0.160e3 / 0.9e1)*_t56*_t92*ta + _t95*_t96 + (0.50e2 / 0.9e1)*_t98*_t99) + _t19*((0.28e2 / 0.3e1)*_t103*_t125 + (0.28e2 / 0.9e1)*_t103*_t59 + _t104*_t127 + (0.16e2 / 0.9e1)*_t119*_t94 + (0.32e2 / 0.3e1)*_t121*_t122 + (0.16e2 / 0.3e1)*_t122*_t123 + _t124*_t95 + _t126*_t95 - 0.16e2 / 0.3e1*_t128*_t60*_t70 + _t133*(-_t129*_t130 - _t130*_t131) + _t86*(_t111*_t129 + _t111*_t131 - _t135*_t50 - _t136*_t50) + params->c_os[3]*(_t129*_t93 + _t131*_t93 - _t135*_t40 - _t136*_t40)) + _t23*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[2]*_t90 + (0.2e1 / 0.9e1)*_t33*_t43 - _t91) + _t28*_t91 + 0.2e1*_t34*_t71 + _t58*_t89);
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[13] + _t80 + na*(_t18*(-_t101*_t139 - _t139*_t96 - _t141*_t42 - _t142*_t46 - _t142*_t48 - _t143*_t26 - _t143*_t27 - _t144*_t147 - _t147*_t148 - _t149*_t46 - _t149*_t48) + _t19*(_hc3[0]*_hc3[1]*_t67*_t70*_t73*_t8*_t9*params->c_os[4] - 0.2e1 / 0.3e1*_t119*_t92 - 0.4e1*_t121*_t138 - 0.2e1*_t123*_t138 - _t124*_t139 - _t125*_t140*_t43*_t73 - _t126*_t139 - _t127*_t141 - 0.2e1 / 0.3e1*_t137*_t59) + _t32*_t77 + _t34*_t79);
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[11] + _t88 + na*(_t18*(-0.20e2*_t112*_t153 - 0.40e2*_t118*_t153 - _t144*_t154 - _t148*_t154 - 0.10e2 / 0.3e1*_t150*_t98 - 0.16e2*_t151*_t53 - 0.64e2 / 0.3e1*_t151*_t55 - _t36*_t39 - _t49*_t54 - _t57) + _t19*(_t133*_t156 - _t155*_t64 + _t86*(-_t158*_t50 - _t159*_t50 - _t68 - _t69) + params->c_os[3]*(-_t158*_t40 - _t159*_t40 - _t65 - _t66)) + _t32*_t82 + _t34*_t87);
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[9] + na*(_t18*(_t101*_t164 - _t163*_t42 + _t164*_t96 - _t165*_t46 - _t165*_t48 + _t166*_t46 + _t166*_t48 + _t167*_t26 + _t167*_t27) + _t19*((0.1e1 / 0.4e1)*_t119*_t161 + (0.3e1 / 0.2e1)*_t121*_t162 + (0.3e1 / 0.4e1)*_t123*_t162 + _t124*_t164 - 0.3e1 / 0.4e1*_t125*_t160 + _t126*_t164 - _t127*_t163 - 0.1e1 / 0.4e1*_t160*_t59));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[7] + na*(_t155*_t19*_t78 + _t18*(_t168*_t169 + _t169*_t170));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = (0.1e1 / 0.2e1)*_hc0[2] + na*(_t18*(_t102*_t140*_t97 + 0.12e2*_t112*_t172 + 0.24e2*_t118*_t172 + _t168*_t173 + _t170*_t173) + _t19*(_t132*_t156*_t85 + _t86*(0.3e1*_t174 + 0.3e1*_t175) + params->c_os[3]*(_t174 + _t175)));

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = POW_1_3(_t1);
  const double _t7 = (0.1e1 / 0.2e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t6;
  const double _t8 = (0.1e1 / 0.2e1)/(M_CBRTPI*_t6);
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t11 = ta/(na * POW_1_3(na) * POW_1_3(na));
  const double _t12 = tb/(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t14 = 0.2e1*_t2*na;
  const double _t17 = 0.2e1*_t2*nb;
  double _hc0[6];
  f_pw(p, _t9*my_piecewise3(_t4, _t5, _t7/POW_1_3(na)), 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t9*my_piecewise3(_t10, _t5, _t7/POW_1_3(nb)), 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, POW_1_3(0.6e1)*_t8, _t2*(na - nb), _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, (0.1e1 / 0.2e1)*M_SQRT2*sqrt(gaa/(na * na * POW_1_3(na) * POW_1_3(na)) + gbb/(nb * nb * POW_1_3(nb) * POW_1_3(nb))), _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t11, _t12, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, sqrt(gaa)/(na * POW_1_3(na)), _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t11, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, sqrt(gbb)/(nb * POW_1_3(nb)), _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t12, 0, _hc8);
  double _hc9[15];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[15];
  xchan(p, nb, gbb, 0, tb, _hc10);
  const double _t13 = ((_hc5[0]) * (_hc5[0]));
  const double _t15 = my_piecewise3(_t14 <= p->zeta_threshold || na <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc0[0]*my_piecewise3(_t4, p->zeta_threshold, _t14));
  const double _t16 = ((_hc7[0]) * (_hc7[0]));
  const double _t18 = my_piecewise3(_t17 <= p->zeta_threshold || nb <= p->dens_threshold, 0, (0.1e1 / 0.2e1)*_hc1[0]*my_piecewise3(_t10, p->zeta_threshold, _t17));

  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*(_t15*(((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t13*params->c_ss[4] + ((_hc6[0]) * (_hc6[0]) * (_hc6[0]))*_t13*params->c_ss[3] + _hc6[0]*params->c_ss[2] + _t13*params->c_ss[1] + params->c_ss[0]) + _t18*(((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t16*params->c_ss[4] + ((_hc8[0]) * (_hc8[0]) * (_hc8[0]))*_t16*params->c_ss[3] + _hc8[0]*params->c_ss[2] + _t16*params->c_ss[1] + params->c_ss[0]) + (_hc2[0] - _t15 - _t18)*(((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + ((_hc3[0]) * (_hc3[0]))*((_hc4[0]) * (_hc4[0]) * (_hc4[0]))*params->c_os[4] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + params->c_os[0])));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (0.1e1 / 0.2e1)/_t8;
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t17 = (0.1e1 / (POW_1_3(nb)));
  const double _t18 = my_piecewise3(_t16, _t5, _t10*_t17);
  const double _t19 = POW_1_3(0.6e1)*_t13;
  const double _t20 = na - nb;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = sqrt(_t21*gaa + _t22*gbb);
  const double _t24 = M_SQRT2;
  const double _t25 = (0.1e1 / 0.2e1)*_t24;
  const double _t26 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = _t26*ta;
  const double _t28 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t29 = _t28*tb;
  const double _t30 = sqrt(gaa);
  const double _t31 = (0.1e1 / (na * POW_1_3(na)));
  const double _t32 = sqrt(gbb);
  const double _t33 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = 0.2e1*na;
  const double _t40 = _t2*_t39;
  const double _t41 = _t40 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t42 = my_piecewise3(_t4, p->zeta_threshold, _t40);
  const double _t50 = 0.2e1*nb;
  const double _t51 = _t2*_t50;
  const double _t52 = _t51 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t53 = my_piecewise3(_t16, p->zeta_threshold, _t51);
  const double _t63 = _t21*ta;
  const double _t64 = (0.5e1 / 0.3e1)*_t63;
  const double _t67 = (0.8e1 / 0.3e1)*_t30/(na * na * POW_1_3(na));
  const double _t71 = 0.5e1*_t63;
  const double _t73 = (0.20e2 / 0.3e1)*params->c_ss[4];
  const double _t81 = gaa/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t86 = (0.1e1 / (_t1 * _t1));
  const double _t87 = _t50*_t86;
  const double _t88 = (0.1e1 / 0.6e1)*_t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t89 = _t17*_t88;
  const double _t90 = (0.1e1 / 0.6e1)/(_t1 * POW_1_3(_t1));
  const double _t91 = _t14*_t90;
  const double _t92 = -_t18*_t91;
  const double _t95 = -0.2e1*_t2;
  const double _t96 = _t39*_t86;
  const double _t97 = -_t11*_t91;
  const double _t98 = (0.1e1 / 0.6e1)*_t9;
  const double _t99 = _t6*_t88;
  const double _t103 = _t20*_t86;
  const double _t105 = _t22*tb;
  const double _t106 = (0.5e1 / 0.3e1)*_t105;
  const double _t109 = (0.8e1 / 0.3e1)*_t32/(nb * nb * POW_1_3(nb));
  const double _t113 = 0.5e1*_t105;
  const double _t117 = gbb/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t120 = _t31/_t30;
  const double _t125 = _t33/_t32;
  const double _t127 = 0.3e1*_t26;
  const double _t128 = 0.4e1*params->c_ss[4];
  const double _t129 = 0.3e1*_t28;
  double _hc0[6];
  f_pw(p, _t11*_t15, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t15*_t18, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t12*_t19, _t2*_t20, _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t23*_t25, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t27, _t29, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t30*_t31, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t27, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t32*_t33, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t29, 0, _hc8);
  double _hc9[15];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[15];
  xchan(p, nb, gbb, 0, tb, _hc10);
  const double _t34 = ((_hc5[0]) * (_hc5[0]));
  const double _t35 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t36 = _t35*params->c_ss[3];
  const double _t37 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t38 = _hc6[0]*params->c_ss[2] + _t34*_t36 + _t34*_t37 + _t34*params->c_ss[1] + params->c_ss[0];
  const double _t43 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t44 = my_piecewise3(_t41, 0, _t42*_t43);
  const double _t45 = ((_hc7[0]) * (_hc7[0]));
  const double _t46 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t47 = _t46*params->c_ss[3];
  const double _t48 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t49 = _hc8[0]*params->c_ss[2] + _t45*_t47 + _t45*_t48 + _t45*params->c_ss[1] + params->c_ss[0];
  const double _t54 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t55 = my_piecewise3(_t52, 0, _t53*_t54);
  const double _t56 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t57 = ((_hc3[0]) * (_hc3[0]));
  const double _t58 = _t57*params->c_os[4];
  const double _t59 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t56*_t58 + params->c_os[0];
  const double _t60 = _hc2[0] - _t44 - _t55;
  const double _t61 = _t38*_t44 + _t49*_t55 + _t59*_t60;
  const double _t62 = _hc6[3]*params->c_ss[2];
  const double _t65 = _hc5[0]*_hc5[1];
  const double _t66 = _t65*params->c_ss[1];
  const double _t68 = _t65*_t67;
  const double _t69 = _hc6[3]*_t34;
  const double _t70 = ((_hc6[0]) * (_hc6[0]))*_t69*params->c_ss[3];
  const double _t72 = _t35*_t69;
  const double _t74 = _hc4[3]*params->c_os[3];
  const double _t75 = ((_hc4[0]) * (_hc4[0]))*_t58;
  const double _t76 = _hc4[3]*_t75;
  const double _t77 = _hc3[1]/_t23;
  const double _t78 = _t24*_t77;
  const double _t79 = _t78*params->c_os[1];
  const double _t80 = (0.2e1 / 0.3e1)*_t79;
  const double _t82 = _t57*_t78*params->c_os[2];
  const double _t83 = 0.2e1*_t82;
  const double _t84 = _hc3[0]*_t56*params->c_os[4];
  const double _t85 = (0.4e1 / 0.3e1)*_t78*_t84;
  const double _t93 = (0.1e1 / 0.2e1)*_hc1[3]*_t53;
  const double _t94 = my_piecewise3(_t52, 0, _t54*my_piecewise3(_t16, 0, -_t87) + _t93*(_t15*my_piecewise3(_t16, 0, _t89) + _t92));
  const double _t100 = (0.1e1 / 0.2e1)*_hc0[3]*_t42;
  const double _t101 = my_piecewise3(_t41, 0, _t100*(_t15*my_piecewise3(_t4, 0, -_t31*_t98 + _t99) + _t97) + _t43*my_piecewise3(_t4, 0, -_t95 - _t96));
  const double _t102 = _hc2[3]*_t19*_t90;
  const double _t104 = _hc8[3]*params->c_ss[2];
  const double _t107 = _hc7[0]*_hc7[1];
  const double _t108 = _t107*params->c_ss[1];
  const double _t110 = _t107*_t109;
  const double _t111 = _hc8[3]*_t45;
  const double _t112 = ((_hc8[0]) * (_hc8[0]))*_t111*params->c_ss[3];
  const double _t114 = _t111*_t46;
  const double _t115 = _hc4[1]*params->c_os[3];
  const double _t116 = _hc4[1]*_t75;
  const double _t118 = my_piecewise3(_t41, 0, _t100*(_t15*my_piecewise3(_t4, 0, _t99) + _t97) + _t43*my_piecewise3(_t4, 0, -_t96));
  const double _t119 = my_piecewise3(_t52, 0, _t54*my_piecewise3(_t16, 0, -_t87 - _t95) + _t93*(_t15*my_piecewise3(_t16, 0, -_t33*_t98 + _t89) + _t92));
  const double _t121 = _t120*_t65;
  const double _t122 = (0.1e1 / 0.4e1)*_t79;
  const double _t123 = (0.3e1 / 0.4e1)*_t82;
  const double _t124 = _t25*_t77*_t84;
  const double _t126 = _t107*_t125;

  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*_t61);
  const double dF_dna = _hc9[10] + _t1*(_t101*_t38 + _t44*(-_t36*_t68 - _t37*_t68 - _t62*_t64 - _t63*_t72*_t73 - _t66*_t67 - _t70*_t71) + _t49*_t94 + _t59*(_hc2[1]*(-_t103 + _t2) - _t101 - _t102 - _t94) + _t60*(-_t64*_t74 - _t71*_t76 - _t80*_t81 - _t81*_t83 - _t81*_t85)) + _t61;
  const double dF_dnb = _hc10[10] + _t1*(_t118*_t38 + _t119*_t49 + _t55*(-_t104*_t106 - _t105*_t114*_t73 - _t108*_t109 - _t110*_t47 - _t110*_t48 - _t112*_t113) + _t59*(_hc2[1]*(-_t103 - _t2) - _t102 - _t118 - _t119) + _t60*(-_t106*_t115 - _t113*_t116 - _t117*_t80 - _t117*_t83 - _t117*_t85)) + _t61;
  const double dF_dgaa = _hc9[6] + _t1*(_t44*(_t120*_t66 + _t121*_t36 + _t121*_t37) + _t60*(_t122*_t21 + _t123*_t21 + _t124*_t21));
  const double dF_dgab = 0;
  const double dF_dgbb = _hc10[6] + _t1*(_t55*(_t108*_t125 + _t126*_t47 + _t126*_t48) + _t60*(_t122*_t22 + _t123*_t22 + _t124*_t22));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc9[1] + _t1*(_t44*(_t127*_t70 + _t128*_t26*_t72 + _t26*_t62) + _t60*(_t127*_t76 + _t26*_t74));
  const double dF_dtb = _hc10[1] + _t1*(_t55*(_t104*_t28 + _t112*_t129 + _t114*_t128*_t28) + _t60*(_t115*_t28 + _t116*_t129));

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
  assert(p->params != NULL);
  const mgga_xc_b97_mv_params *params = (const mgga_xc_b97_mv_params *)(p->params);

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
  const double _t4 = _t2*(-_t3 + 0.2e1*na) <= 0;
  const double _t5 = (0.1e1 / (POW_1_3(p->zeta_threshold)));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = POW_1_3(_t1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / 0.2e1)*_t9;
  const double _t11 = my_piecewise3(_t4, _t5, _t10*_t6);
  const double _t12 = (0.1e1 / 0.2e1)/_t8;
  const double _t13 = (0.1e1 / (M_CBRTPI));
  const double _t14 = POW_1_3(0.12e2)*_t13;
  const double _t15 = _t12*_t14;
  const double _t16 = _t2*(-_t3 + 0.2e1*nb) <= 0;
  const double _t17 = (0.1e1 / (POW_1_3(nb)));
  const double _t18 = my_piecewise3(_t16, _t5, _t10*_t17);
  const double _t19 = POW_1_3(0.6e1)*_t13;
  const double _t20 = na - nb;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t22 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t23 = _t21*gaa + _t22*gbb;
  const double _t24 = sqrt(_t23);
  const double _t25 = M_SQRT2;
  const double _t26 = (0.1e1 / 0.2e1)*_t25;
  const double _t27 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t28 = _t27*ta;
  const double _t29 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = _t29*tb;
  const double _t31 = sqrt(gaa);
  const double _t32 = (0.1e1 / (na * POW_1_3(na)));
  const double _t33 = sqrt(gbb);
  const double _t34 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t40 = 0.2e1*na;
  const double _t41 = _t2*_t40;
  const double _t42 = _t41 <= p->zeta_threshold || na <= p->dens_threshold;
  const double _t43 = my_piecewise3(_t4, p->zeta_threshold, _t41);
  const double _t51 = 0.2e1*nb;
  const double _t52 = _t2*_t51;
  const double _t53 = _t52 <= p->zeta_threshold || nb <= p->dens_threshold;
  const double _t54 = my_piecewise3(_t16, p->zeta_threshold, _t52);
  const double _t64 = (0.5e1 / 0.3e1)*_t21;
  const double _t69 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t70 = (0.8e1 / 0.3e1)*_t69;
  const double _t78 = 0.5e1*_t21;
  const double _t81 = (0.20e2 / 0.3e1)*params->c_ss[4];
  const double _t91 = (0.1e1 / (_t24));
  const double _t95 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t96 = (0.2e1 / 0.3e1)*_t95;
  const double _t102 = (0.4e1 / 0.3e1)*_t95;
  const double _t109 = (0.1e1 / (_t1 * _t1));
  const double _t110 = _t109*_t51;
  const double _t111 = my_piecewise3(_t16, 0, -_t110);
  const double _t112 = _t7/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t113 = (0.1e1 / 0.6e1)*_t112;
  const double _t114 = _t113*_t17;
  const double _t115 = my_piecewise3(_t16, 0, _t114);
  const double _t116 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t117 = (0.1e1 / 0.6e1)*_t116;
  const double _t118 = _t14*_t18;
  const double _t119 = -_t117*_t118;
  const double _t120 = _t115*_t15 + _t119;
  const double _t122 = (0.1e1 / 0.2e1)*_t54;
  const double _t125 = -0.2e1*_t2;
  const double _t126 = _t109*_t40;
  const double _t127 = my_piecewise3(_t4, 0, -_t125 - _t126);
  const double _t128 = _t11*_t14;
  const double _t129 = -_t117*_t128;
  const double _t130 = (0.1e1 / 0.6e1)*_t9;
  const double _t131 = _t113*_t6;
  const double _t132 = my_piecewise3(_t4, 0, -_t130*_t32 + _t131);
  const double _t133 = _t129 + _t132*_t15;
  const double _t135 = (0.1e1 / 0.2e1)*_t43;
  const double _t138 = _t117*_t19;
  const double _t140 = _t109*_t20;
  const double _t141 = -_t140 + _t2;
  const double _t146 = (0.5e1 / 0.3e1)*_t22;
  const double _t151 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t152 = (0.8e1 / 0.3e1)*_t151;
  const double _t160 = 0.5e1*_t22;
  const double _t170 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t171 = (0.2e1 / 0.3e1)*_t170;
  const double _t173 = _t170*gbb;
  const double _t174 = (0.4e1 / 0.3e1)*_t170;
  const double _t178 = my_piecewise3(_t4, 0, -_t126);
  const double _t179 = my_piecewise3(_t4, 0, _t131);
  const double _t180 = _t129 + _t15*_t179;
  const double _t184 = my_piecewise3(_t16, 0, -_t110 - _t125);
  const double _t185 = my_piecewise3(_t16, 0, _t114 - _t130*_t34);
  const double _t186 = _t119 + _t15*_t185;
  const double _t190 = -_t140 - _t2;
  const double _t194 = (0.1e1 / (_t31));
  const double _t195 = _t194*_t32;
  const double _t198 = _t21*params->c_os[1];
  const double _t204 = (0.1e1 / (_t33));
  const double _t205 = _t204*_t34;
  const double _t208 = _t22*params->c_os[1];
  const double _t211 = 0.3e1*_t27;
  const double _t212 = 0.4e1*params->c_ss[4];
  const double _t216 = 0.3e1*_t29;
  const double _t220 = _t95*ta;
  const double _t221 = (0.40e2 / 0.9e1)*_t220;
  const double _t223 = gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t224 = (0.32e2 / 0.9e1)*_t223;
  const double _t225 = (0.32e2 / 0.9e1)*params->c_ss[1];
  const double _t229 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t230 = _t229*(ta * ta);
  const double _t231 = (0.25e2 / 0.9e1)*_t230;
  const double _t232 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t233 = (0.56e2 / 0.9e1)*_t232;
  const double _t239 = (0.40e2 / 0.3e1)*_t220;
  const double _t240 = (0.160e3 / 0.9e1)*params->c_ss[4];
  const double _t243 = (0.50e2 / 0.3e1)*_t230;
  const double _t246 = (0.25e2 / 0.3e1)*_t230;
  const double _t248 = _t230*params->c_ss[4];
  const double _t252 = (0.320e3 / 0.9e1)*params->c_ss[4];
  const double _t260 = (gaa * gaa)/(na * na * na * na * na * na * na * POW_1_3(na));
  const double _t261 = (0.1e1 / (_t23));
  const double _t266 = pow(_t23, -0.3e1 / 0.2e1);
  const double _t284 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t285 = _t284*gaa;
  const double _t289 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t290 = 0.4e1*_t289;
  const double _t291 = _t290*nb;
  const double _t293 = (0.1e1 / 0.3e1)*_t116;
  const double _t294 = _t115*_t14;
  const double _t295 = (0.1e1 / 0.9e1)*_t7/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t296 = _t17*_t295;
  const double _t297 = (0.2e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1));
  const double _t298 = _t118*_t297;
  const double _t301 = -0.4e1*_t109;
  const double _t302 = _t290*na;
  const double _t304 = _t128*_t297;
  const double _t305 = _t132*_t14;
  const double _t306 = _t112*_t32;
  const double _t307 = _t295*_t6;
  const double _t311 = 0.2e1*_t109;
  const double _t312 = -_t311;
  const double _t313 = 0.2e1*_t20*_t289;
  const double _t318 = _t21*_t22;
  const double _t319 = _t318*tb;
  const double _t323 = _t95*gaa;
  const double _t324 = _t173*_t323;
  const double _t326 = _t22*_t323;
  const double _t329 = _t173*_t21;
  const double _t330 = _t117*_t14;
  const double _t332 = _t112*_t34;
  const double _t336 = _t170*tb;
  const double _t337 = (0.40e2 / 0.9e1)*_t336;
  const double _t339 = gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t340 = (0.32e2 / 0.9e1)*_t339;
  const double _t344 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t345 = _t344*(tb * tb);
  const double _t346 = (0.25e2 / 0.9e1)*_t345;
  const double _t347 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t348 = (0.56e2 / 0.9e1)*_t347;
  const double _t354 = (0.40e2 / 0.3e1)*_t336;
  const double _t357 = (0.50e2 / 0.3e1)*_t345;
  const double _t360 = (0.25e2 / 0.3e1)*_t345;
  const double _t362 = _t345*params->c_ss[4];
  const double _t372 = (gbb * gbb)/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb));
  const double _t374 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t375 = _t374*gbb;
  const double _t376 = _t14*_t293;
  const double _t379 = (0.4e1 / 0.3e1)*params->c_ss[1];
  const double _t380 = _t379*_t95;
  const double _t386 = (0.1e1 / (na * na * na * na));
  const double _t398 = _t22*_t96*gaa;
  const double _t401 = _t171*_t21*gbb;
  const double _t402 = _t170*_t379;
  const double _t408 = (0.1e1 / (nb * nb * nb * nb));
  const double _t412 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t413 = _t412*ta;
  const double _t414 = (0.5e1 / 0.3e1)*_t413;
  const double _t415 = 0.10e2*_t413;
  const double _t416 = 0.5e1*_t413;
  const double _t418 = (0.32e2 / 0.3e1)*params->c_ss[4];
  const double _t419 = 0.20e2*params->c_ss[4];
  const double _t422 = _t21*_t29;
  const double _t423 = _t27*tb;
  const double _t424 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb)));
  const double _t425 = _t424*tb;
  const double _t426 = (0.5e1 / 0.3e1)*_t425;
  const double _t427 = 0.10e2*_t425;
  const double _t428 = 0.5e1*_t425;
  const double _t430 = _t32/pow(gaa, 0.3e1 / 0.2e1);
  const double _t431 = (0.1e1 / 0.2e1)*_t430;
  const double _t432 = _t21/gaa;
  const double _t433 = (0.1e1 / 0.2e1)*_t432;
  const double _t434 = (0.1e1 / 0.2e1)*params->c_ss[1];
  const double _t437 = (0.1e1 / 0.8e1)*params->c_os[1];
  const double _t438 = _t229*_t437;
  const double _t450 = _t34/pow(gbb, 0.3e1 / 0.2e1);
  const double _t451 = (0.1e1 / 0.2e1)*_t450;
  const double _t452 = _t22/gbb;
  const double _t453 = (0.1e1 / 0.2e1)*_t452;
  const double _t461 = 0.6e1*_t232;
  const double _t462 = 0.3e1*_t232;
  const double _t463 = 0.12e2*params->c_ss[4];
  const double _t464 = _t27*_t29;
  const double _t465 = 0.6e1*_t347;
  const double _t466 = 0.3e1*_t347;
  double _hc0[6];
  f_pw(p, _t11*_t15, 0.1e1, _hc0);
  double _hc1[6];
  f_pw(p, _t15*_t18, 0.1e1, _hc1);
  double _hc2[6];
  f_pw(p, _t12*_t19, _t2*_t20, _hc2);
  double _hc3[6];
  b97mv_ux_os(p, 0.0060000000000000001, _t24*_t26, _hc3);
  double _hc4[6];
  b97mv_wx_os(p, _t28, _t30, _hc4);
  double _hc5[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t31*_t32, _hc5);
  double _hc6[6];
  b97mv_wx_ss(p, _t28, 0, _hc6);
  double _hc7[6];
  b97mv_ux_ss(p, 0.20000000000000001, _t33*_t34, _hc7);
  double _hc8[6];
  b97mv_wx_ss(p, _t30, 0, _hc8);
  double _hc9[15];
  xchan(p, na, gaa, 0, ta, _hc9);
  double _hc10[15];
  xchan(p, nb, gbb, 0, tb, _hc10);
  double _hc11[15];
  xchan(p, na, gaa, la, ta, _hc11);
  double _hc12[15];
  xchan(p, nb, gbb, lb, tb, _hc12);
  const double _t35 = ((_hc5[0]) * (_hc5[0]));
  const double _t36 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]));
  const double _t37 = _t36*params->c_ss[3];
  const double _t38 = ((_hc6[0]) * (_hc6[0]) * (_hc6[0]) * (_hc6[0]))*params->c_ss[4];
  const double _t39 = _hc6[0]*params->c_ss[2] + _t35*_t37 + _t35*_t38 + _t35*params->c_ss[1] + params->c_ss[0];
  const double _t44 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t45 = my_piecewise3(_t42, 0, _t43*_t44);
  const double _t46 = ((_hc7[0]) * (_hc7[0]));
  const double _t47 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]));
  const double _t48 = _t47*params->c_ss[3];
  const double _t49 = ((_hc8[0]) * (_hc8[0]) * (_hc8[0]) * (_hc8[0]))*params->c_ss[4];
  const double _t50 = _hc8[0]*params->c_ss[2] + _t46*_t48 + _t46*_t49 + _t46*params->c_ss[1] + params->c_ss[0];
  const double _t55 = (0.1e1 / 0.2e1)*_hc1[0];
  const double _t56 = my_piecewise3(_t53, 0, _t54*_t55);
  const double _t57 = ((_hc4[0]) * (_hc4[0]) * (_hc4[0]));
  const double _t58 = ((_hc3[0]) * (_hc3[0]));
  const double _t59 = _t58*params->c_os[4];
  const double _t60 = ((_hc3[0]) * (_hc3[0]) * (_hc3[0]))*params->c_os[2] + _hc3[0]*params->c_os[1] + _hc4[0]*params->c_os[3] + _t57*_t59 + params->c_os[0];
  const double _t61 = _hc2[0] - _t45 - _t56;
  const double _t62 = _t39*_t45 + _t50*_t56 + _t60*_t61;
  const double _t63 = _hc6[3]*params->c_ss[2];
  const double _t65 = _t63*_t64;
  const double _t66 = _hc5[0]*params->c_ss[1];
  const double _t67 = _hc5[1]*_t66;
  const double _t68 = _t31*_t67;
  const double _t71 = _hc5[0]*_hc5[1];
  const double _t72 = _t31*_t71;
  const double _t73 = _t70*_t72;
  const double _t74 = _hc6[3]*_t35;
  const double _t75 = ((_hc6[0]) * (_hc6[0]));
  const double _t76 = _t75*params->c_ss[3];
  const double _t77 = _t74*_t76;
  const double _t79 = _t77*_t78;
  const double _t80 = _t36*_t74;
  const double _t82 = _t21*_t80*_t81;
  const double _t83 = -_t37*_t73 - _t38*_t73 - _t65*ta - _t68*_t70 - _t79*ta - _t82*ta;
  const double _t84 = _t45*_t83;
  const double _t85 = _hc4[3]*params->c_os[3];
  const double _t86 = _t64*_t85;
  const double _t87 = ((_hc4[0]) * (_hc4[0]));
  const double _t88 = _t59*_t87;
  const double _t89 = _hc4[3]*_t88;
  const double _t90 = _t78*_t89;
  const double _t92 = _hc3[1]*_t25;
  const double _t93 = _t91*_t92;
  const double _t94 = _t93*params->c_os[1];
  const double _t97 = _t94*_t96;
  const double _t98 = _t58*params->c_os[2];
  const double _t99 = _t93*_t98;
  const double _t100 = 0.2e1*_t99;
  const double _t101 = _t100*_t95;
  const double _t103 = _t57*params->c_os[4];
  const double _t104 = _hc3[0]*_t103;
  const double _t105 = _t104*_t93;
  const double _t106 = _t102*_t105;
  const double _t107 = -_t101*gaa - _t106*gaa - _t86*ta - _t90*ta - _t97*gaa;
  const double _t108 = _t107*_t61;
  const double _t121 = _hc1[3]*_t120;
  const double _t123 = my_piecewise3(_t53, 0, _t111*_t55 + _t121*_t122);
  const double _t124 = _t123*_t50;
  const double _t134 = _hc0[3]*_t133;
  const double _t136 = my_piecewise3(_t42, 0, _t127*_t44 + _t134*_t135);
  const double _t137 = _t136*_t39;
  const double _t139 = _hc2[3]*_t138;
  const double _t142 = _hc2[1]*_t141 - _t123 - _t136 - _t139;
  const double _t143 = _t142*_t60;
  const double _t144 = _t108 + _t124 + _t137 + _t143 + _t84;
  const double _t145 = _hc8[3]*params->c_ss[2];
  const double _t147 = _t145*_t146;
  const double _t148 = _hc7[0]*params->c_ss[1];
  const double _t149 = _hc7[1]*_t148;
  const double _t150 = _t149*_t33;
  const double _t153 = _hc7[0]*_hc7[1];
  const double _t154 = _t153*_t33;
  const double _t155 = _t152*_t154;
  const double _t156 = _hc8[3]*_t46;
  const double _t157 = ((_hc8[0]) * (_hc8[0]));
  const double _t158 = _t157*params->c_ss[3];
  const double _t159 = _t156*_t158;
  const double _t161 = _t159*_t160;
  const double _t162 = _t156*_t47;
  const double _t163 = _t162*_t22*_t81;
  const double _t164 = -_t147*tb - _t150*_t152 - _t155*_t48 - _t155*_t49 - _t161*tb - _t163*tb;
  const double _t165 = _t164*_t56;
  const double _t166 = _hc4[1]*params->c_os[3];
  const double _t167 = _t146*_t166;
  const double _t168 = _hc4[1]*_t88;
  const double _t169 = _t160*_t168;
  const double _t172 = _t171*_t94;
  const double _t175 = _t105*_t174;
  const double _t176 = -_t100*_t173 - _t167*tb - _t169*tb - _t172*gbb - _t175*gbb;
  const double _t177 = _t176*_t61;
  const double _t181 = _hc0[3]*_t180;
  const double _t182 = my_piecewise3(_t42, 0, _t135*_t181 + _t178*_t44);
  const double _t183 = _t182*_t39;
  const double _t187 = _hc1[3]*_t186;
  const double _t188 = my_piecewise3(_t53, 0, _t122*_t187 + _t184*_t55);
  const double _t189 = _t188*_t50;
  const double _t191 = _hc2[1]*_t190 - _t139 - _t182 - _t188;
  const double _t192 = _t191*_t60;
  const double _t193 = _t165 + _t177 + _t183 + _t189 + _t192;
  const double _t196 = _t195*_t71;
  const double _t197 = _t195*_t67 + _t196*_t37 + _t196*_t38;
  const double _t199 = (0.1e1 / 0.4e1)*_t93;
  const double _t200 = (0.3e1 / 0.4e1)*_t99;
  const double _t201 = _hc3[1]*_t26*_t91;
  const double _t202 = _t104*_t201*_t21 + _t198*_t199 + _t200*_t21;
  const double _t203 = _t197*_t45 + _t202*_t61;
  const double _t206 = _t153*_t205;
  const double _t207 = _t149*_t205 + _t206*_t48 + _t206*_t49;
  const double _t209 = _t104*_t201*_t22 + _t199*_t208 + _t200*_t22;
  const double _t210 = _t207*_t56 + _t209*_t61;
  const double _t213 = _t211*_t77 + _t212*_t27*_t80 + _t27*_t63;
  const double _t214 = _t211*_t89 + _t27*_t85;
  const double _t215 = _t213*_t45 + _t214*_t61;
  const double _t217 = _t145*_t29 + _t159*_t216 + _t162*_t212*_t29;
  const double _t218 = _t166*_t29 + _t168*_t216;
  const double _t219 = _t217*_t56 + _t218*_t61;
  const double _t222 = _hc5[2]*_t66;
  const double _t226 = ((_hc5[1]) * (_hc5[1]));
  const double _t227 = _t223*_t226;
  const double _t228 = _hc6[5]*params->c_ss[2];
  const double _t234 = _hc5[0]*_hc5[2];
  const double _t235 = _t234*_t37;
  const double _t236 = _t234*_t38;
  const double _t237 = (0.32e2 / 0.9e1)*_t227;
  const double _t238 = _t233*_t72;
  const double _t241 = ((_hc6[3]) * (_hc6[3]))*_t35;
  const double _t242 = _hc6[0]*_t241*params->c_ss[3];
  const double _t244 = _hc6[5]*_t35;
  const double _t245 = _t244*_t76;
  const double _t247 = _t244*_t36;
  const double _t249 = _hc6[3]*_t76;
  const double _t250 = _t249*ta;
  const double _t251 = _t72/pow(na, 0.5e1);
  const double _t253 = _hc6[3]*_t36;
  const double _t254 = _t253*ta;
  const double _t255 = _t241*_t75;
  const double _t256 = _hc4[5]*params->c_os[3];
  const double _t257 = _hc4[0]*_t59;
  const double _t258 = ((_hc4[3]) * (_hc4[3]))*_t257;
  const double _t259 = _hc4[5]*_t88;
  const double _t262 = _hc3[2]*_t261;
  const double _t263 = _t262*params->c_os[1];
  const double _t264 = (0.8e1 / 0.9e1)*_t263;
  const double _t265 = (0.22e2 / 0.9e1)*_t94;
  const double _t267 = _t266*_t92;
  const double _t268 = (0.8e1 / 0.9e1)*_t267*params->c_os[1];
  const double _t269 = ((_hc3[1]) * (_hc3[1]))*_t261;
  const double _t270 = _t260*_t269;
  const double _t271 = _hc3[0]*params->c_os[2];
  const double _t272 = (0.16e2 / 0.3e1)*_t271;
  const double _t273 = _t262*_t98;
  const double _t274 = (0.8e1 / 0.3e1)*_t273;
  const double _t275 = (0.22e2 / 0.3e1)*_t99;
  const double _t276 = (0.16e2 / 0.9e1)*_t103;
  const double _t277 = _hc3[0]*_t262;
  const double _t278 = _t276*_t277;
  const double _t279 = (0.44e2 / 0.9e1)*_t105;
  const double _t280 = _t267*_t98;
  const double _t281 = (0.8e1 / 0.3e1)*_t280;
  const double _t282 = _hc3[0]*_t267;
  const double _t283 = _t276*_t282;
  const double _t286 = _hc3[0]*_t87*_t93*params->c_os[4];
  const double _t287 = _hc4[3]*_t286;
  const double _t288 = _t287*ta;
  const double _t292 = _hc1[5]*_t122;
  const double _t299 = _hc1[3]*_t122;
  const double _t300 = my_piecewise3(_t53, 0, _t111*_t121 + (_t120 * _t120)*_t292 + _t299*(_t15*my_piecewise3(_t16, 0, -_t296) - _t293*_t294 + _t298) + _t55*my_piecewise3(_t16, 0, _t291));
  const double _t303 = _hc0[5]*_t135;
  const double _t308 = _hc0[3]*_t135;
  const double _t309 = my_piecewise3(_t42, 0, _t127*_t134 + (_t133 * _t133)*_t303 + _t308*(_t15*my_piecewise3(_t4, 0, -0.1e1 / 0.9e1*_t306 - _t307 + (0.2e1 / 0.9e1)*_t69*_t7*_t8) - _t293*_t305 + _t304) + _t44*my_piecewise3(_t4, 0, _t301 + _t302));
  const double _t310 = _hc2[3]*_t19*_t297;
  const double _t314 = -_hc2[5]*_t138;
  const double _t315 = -_hc2[4]*_t138;
  const double _t316 = _hc4[4]*params->c_os[3];
  const double _t317 = _t316*ta;
  const double _t320 = _hc4[1]*_hc4[3]*_t257;
  const double _t321 = _hc4[4]*_t88;
  const double _t322 = _t321*ta;
  const double _t325 = _t269*_t324;
  const double _t327 = _hc4[1]*_t286;
  const double _t328 = _t327*tb;
  const double _t331 = my_piecewise3(_t42, 0, (0.1e1 / 0.2e1)*_t127*_t181 + _t133*_t180*_t303 + (0.1e1 / 0.2e1)*_t134*_t178 + _t308*(-_t117*_t305 + _t15*my_piecewise3(_t4, 0, -0.1e1 / 0.18e2*_t306 - _t307) - _t179*_t330 + _t304) + _t44*my_piecewise3(_t4, 0, _t302 + _t312));
  const double _t333 = my_piecewise3(_t53, 0, (0.1e1 / 0.2e1)*_t111*_t187 + _t120*_t186*_t292 + (0.1e1 / 0.2e1)*_t121*_t184 + _t299*(-_t117*_t294 + _t15*my_piecewise3(_t16, 0, -_t296 - 0.1e1 / 0.18e2*_t332) - _t185*_t330 + _t298) + _t55*my_piecewise3(_t16, 0, _t291 + _t312));
  const double _t334 = _hc2[2]*_t190 + _t315;
  const double _t335 = -_t138*(_hc2[4]*_t190 + _t314) + _t310;
  const double _t338 = _hc7[2]*_t148;
  const double _t341 = ((_hc7[1]) * (_hc7[1]));
  const double _t342 = _t339*_t341;
  const double _t343 = _hc8[5]*params->c_ss[2];
  const double _t349 = _hc7[0]*_hc7[2];
  const double _t350 = _t349*_t48;
  const double _t351 = _t349*_t49;
  const double _t352 = (0.32e2 / 0.9e1)*_t342;
  const double _t353 = _t154*_t348;
  const double _t355 = ((_hc8[3]) * (_hc8[3]))*_t46;
  const double _t356 = _hc8[0]*_t355*params->c_ss[3];
  const double _t358 = _hc8[5]*_t46;
  const double _t359 = _t158*_t358;
  const double _t361 = _t358*_t47;
  const double _t363 = _hc8[3]*_t158;
  const double _t364 = _t363*tb;
  const double _t365 = _t154/pow(nb, 0.5e1);
  const double _t366 = _hc8[3]*_t47;
  const double _t367 = _t366*tb;
  const double _t368 = _t157*_t355;
  const double _t369 = _hc4[2]*params->c_os[3];
  const double _t370 = ((_hc4[1]) * (_hc4[1]))*_t257;
  const double _t371 = _hc4[2]*_t88;
  const double _t373 = _t269*_t372;
  const double _t377 = my_piecewise3(_t42, 0, _t178*_t181 + (_t180 * _t180)*_t303 + _t308*(_t15*my_piecewise3(_t4, 0, -_t307) - _t179*_t376 + _t304) + _t44*my_piecewise3(_t4, 0, _t302));
  const double _t378 = my_piecewise3(_t53, 0, _t184*_t187 + (_t186 * _t186)*_t292 + _t299*(_t15*my_piecewise3(_t16, 0, (0.2e1 / 0.9e1)*_t151*_t7*_t8 - _t296 - 0.1e1 / 0.9e1*_t332) - _t185*_t376 + _t298) + _t55*my_piecewise3(_t16, 0, _t291 + _t301));
  const double _t381 = _t194*_t71;
  const double _t382 = _t381*_t69;
  const double _t383 = _t102*_t38;
  const double _t384 = _t226*_t37;
  const double _t385 = (0.4e1 / 0.3e1)*_t382;
  const double _t387 = _t381*_t386;
  const double _t388 = (0.1e1 / 0.3e1)*_t263;
  const double _t389 = _t262*_t285;
  const double _t390 = _t269*_t285;
  const double _t391 = 0.2e1*_t271;
  const double _t392 = (0.2e1 / 0.3e1)*_t103;
  const double _t393 = _hc4[3]*_t229;
  const double _t394 = (0.5e1 / 0.2e1)*_t286;
  const double _t395 = _t394*ta;
  const double _t396 = (0.1e1 / 0.3e1)*_t262;
  const double _t397 = _t269*_t391;
  const double _t399 = _t103*_t277;
  const double _t400 = _t103*_t269;
  const double _t403 = _t153*_t204;
  const double _t404 = _t151*_t403;
  const double _t405 = _t174*_t49;
  const double _t406 = _t341*_t48;
  const double _t407 = (0.4e1 / 0.3e1)*_t404;
  const double _t409 = _t403*_t408;
  const double _t410 = _t269*_t375;
  const double _t411 = _hc4[1]*_t344;
  const double _t417 = _t386*_t72;
  const double _t420 = 0.4e1*_t286;
  const double _t421 = 0.10e2*_t320;
  const double _t429 = _t154*_t408;
  const double _t435 = _t226*_t432;
  const double _t436 = (0.1e1 / 0.2e1)*_t38;
  const double _t439 = _t229*_t269;
  const double _t440 = (0.3e1 / 0.4e1)*_t271;
  const double _t441 = (0.3e1 / 0.8e1)*_t273;
  const double _t442 = (0.1e1 / 0.4e1)*_t103;
  const double _t443 = _t277*_t442;
  const double _t444 = (0.3e1 / 0.8e1)*_t280;
  const double _t445 = _t282*_t442;
  const double _t446 = _t262*_t437;
  const double _t447 = _t267*_t437;
  const double _t448 = _t269*_t318;
  const double _t449 = _t1*_t61;
  const double _t454 = _t341*_t452;
  const double _t455 = (0.1e1 / 0.2e1)*_t49;
  const double _t456 = _t269*_t344;
  const double _t457 = _t381/(na * na * na);
  const double _t458 = (0.3e1 / 0.2e1)*_t61;
  const double _t459 = (0.3e1 / 0.2e1)*_t449;
  const double _t460 = _t403/(nb * nb * nb);

  const double zk = _t2*(_hc10[0] + _hc9[0] + _t1*_t62);
  const double dF_dna = _hc9[10] + _t1*_t144 + _t62;
  const double dF_dnb = _hc10[10] + _t1*_t193 + _t62;
  const double dF_dgaa = _hc9[6] + _t1*_t203;
  const double dF_dgab = 0;
  const double dF_dgbb = _hc10[6] + _t1*_t210;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc9[1] + _t1*_t215;
  const double dF_dtb = _hc10[1] + _t1*_t219;
  const double d2F_dna2 = _hc11[14] + _t1*(0.2e1*_t107*_t142 + 0.2e1*_t136*_t83 + _t300*_t50 + _t309*_t39 + _t45*(_t220*_t240*_t80 + _t221*_t63 + _t222*_t224 + _t224*_t235 + _t224*_t236 + _t225*_t227 + _t228*_t231 + _t233*_t68 + _t237*_t37 + _t237*_t38 + _t238*_t37 + _t238*_t38 + _t239*_t77 + _t242*_t243 + _t245*_t246 + (0.100e3 / 0.9e1)*_t247*_t248 + (0.100e3 / 0.3e1)*_t248*_t255 + (0.80e2 / 0.3e1)*_t250*_t251 + _t251*_t252*_t254) + _t60*(_hc2[1]*(_t312 + _t313) - _t138*(_hc2[4]*_t141 + _t314) + _t141*(_hc2[2]*_t141 + _t315) - _t300 - _t309 + _t310) + _t61*(_t221*_t85 + _t223*_t265 + _t223*_t275 + _t223*_t279 + _t231*_t256 + _t239*_t89 + _t243*_t258 + _t246*_t259 + _t260*_t264 - _t260*_t268 + _t260*_t274 + _t260*_t278 - _t260*_t281 - _t260*_t283 + _t270*_t272 + _t270*_t276 + (0.40e2 / 0.3e1)*_t285*_t288)) + 0.2e1*_t108 + 0.2e1*_t124 + 0.2e1*_t137 + 0.2e1*_t143 + 0.2e1*_t84;
  const double d2F_dna_dnb = _t1*(_t107*_t191 + _t123*_t164 + _t142*_t176 + _t182*_t83 + _t331*_t39 + _t333*_t50 + _t60*(_hc2[1]*_t313 + _t141*_t334 - _t331 - _t333 + _t335) + _t61*(_t264*_t324 - _t268*_t324 + _t272*_t325 + _t274*_t324 + _t276*_t325 + _t278*_t324 - _t281*_t324 - _t283*_t324 + (0.20e2 / 0.3e1)*_t288*_t329 + (0.25e2 / 0.9e1)*_t317*_t319 + (0.50e2 / 0.3e1)*_t319*_t320*ta + (0.25e2 / 0.3e1)*_t319*_t322 + (0.20e2 / 0.3e1)*_t326*_t328)) + _t144 + _t193;
  const double d2F_dnb2 = _hc12[14] + _t1*(0.2e1*_t164*_t188 + 0.2e1*_t176*_t191 + _t377*_t39 + _t378*_t50 + _t56*(_t145*_t337 + _t150*_t348 + _t159*_t354 + _t162*_t240*_t336 + _t225*_t342 + _t252*_t365*_t367 + _t338*_t340 + _t340*_t350 + _t340*_t351 + _t343*_t346 + _t352*_t48 + _t352*_t49 + _t353*_t48 + _t353*_t49 + _t356*_t357 + _t359*_t360 + (0.100e3 / 0.9e1)*_t361*_t362 + (0.100e3 / 0.3e1)*_t362*_t368 + (0.80e2 / 0.3e1)*_t364*_t365) + _t60*(_hc2[1]*(_t311 + _t313) + _t190*_t334 + _t335 - _t377 - _t378) + _t61*(_t166*_t337 + _t168*_t354 + _t264*_t372 + _t265*_t339 - _t268*_t372 + _t272*_t373 + _t274*_t372 + _t275*_t339 + _t276*_t373 + _t278*_t372 + _t279*_t339 - _t281*_t372 - _t283*_t372 + (0.40e2 / 0.3e1)*_t328*_t375 + _t346*_t369 + _t357*_t370 + _t360*_t371)) + 0.2e1*_t165 + 0.2e1*_t177 + 0.2e1*_t183 + 0.2e1*_t189 + 0.2e1*_t192;
  const double d2F_dna_dgaa = _hc9[13] + _t1*(_t136*_t197 + _t142*_t202 + _t45*(-_t102*_t235 - _t102*_t384 - _t226*_t380 - _t226*_t383 - _t234*_t380 - _t234*_t383 - 0.5e1*_t250*_t387 - _t254*_t387*_t81 - _t37*_t385 - _t379*_t382 - _t38*_t385) + _t61*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t25*_t266*_t284*_t57*gaa*params->c_os[4] - _hc3[0]*_t389*_t392 + _hc3[1]*_t25*_t266*_t284*_t58*gaa*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t25*_t266*_t284*gaa*params->c_os[1] - _t101 - _t106 - _t285*_t388 - _t389*_t98 - _t390*_t391 - _t390*_t392 - _t393*_t395 - _t97)) + _t203;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t1*(_t123*_t207 + _t142*_t209 + _t61*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t22*_t25*_t266*_t57*_t95*gaa*params->c_os[4] + _hc3[1]*_t22*_t25*_t266*_t58*_t95*gaa*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t22*_t25*_t266*_t95*gaa*params->c_os[1] - _hc4[3]*_t318*_t395 - _t208*_t323*_t396 - _t273*_t326 - _t326*_t397 - _t398*_t399 - _t398*_t400)) + _t210;
  const double d2F_dnb_dgaa = _t1*(_t182*_t197 + _t191*_t202 + _t61*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t170*_t21*_t25*_t266*_t57*gbb*params->c_os[4] + _hc3[1]*_t170*_t21*_t25*_t266*_t58*gbb*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t170*_t21*_t25*_t266*gbb*params->c_os[1] - _hc4[1]*_t319*_t394 - _t173*_t198*_t396 - _t273*_t329 - _t329*_t397 - _t399*_t401 - _t400*_t401)) + _t203;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc10[13] + _t1*(_t188*_t207 + _t191*_t209 + _t56*(-_t174*_t350 - _t174*_t406 - _t341*_t402 - _t341*_t405 - _t349*_t402 - _t349*_t405 - 0.5e1*_t364*_t409 - _t367*_t409*_t81 - _t379*_t404 - _t407*_t48 - _t407*_t49) + _t61*((0.2e1 / 0.3e1)*_hc3[0]*_hc3[1]*_t25*_t266*_t374*_t57*gbb*params->c_os[4] + _hc3[1]*_t25*_t266*_t374*_t58*gbb*params->c_os[2] + (0.1e1 / 0.3e1)*_hc3[1]*_t25*_t266*_t374*gbb*params->c_os[1] - _t100*_t170 - _t172 - _t175 - _t273*_t375 - _t277*_t375*_t392 - _t375*_t388 - _t391*_t410 - _t392*_t410 - _t394*_t411*tb)) + _t210;
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc9[11] + _t1*(_t136*_t213 + _t142*_t214 + _t45*(-_t228*_t414 - _t242*_t415 - _t245*_t416 - _t247*_t413*_t81 - 0.8e1*_t249*_t417 - _t253*_t417*_t418 - _t255*_t413*_t419 - _t65 - _t79 - _t82) + _t61*(-_t256*_t414 - _t258*_t415 - _t259*_t416 - _t393*_t420*gaa - _t86 - _t90)) + _t215;
  const double d2F_dna_dtb = _t1*(_t123*_t217 + _t142*_t218 + _t61*(-_hc4[1]*_t29*_t323*_t420 - _t29*_t317*_t64 - _t29*_t322*_t78 - _t421*_t422*ta)) + _t219;
  const double d2F_dnb_dta = _t1*(_t182*_t213 + _t191*_t214 + _t61*(-_hc4[3]*_t173*_t27*_t420 - _t146*_t316*_t423 - _t160*_t321*_t423 - _t22*_t421*_t423)) + _t215;
  const double d2F_dnb_dtb = _hc10[11] + _t1*(_t188*_t217 + _t191*_t218 + _t56*(-_t147 - _t161 - _t163 - _t343*_t426 - _t356*_t427 - _t359*_t428 - _t361*_t425*_t81 - 0.8e1*_t363*_t429 - _t366*_t418*_t429 - _t368*_t419*_t425) + _t61*(-_t167 - _t169 - _t369*_t426 - _t370*_t427 - _t371*_t428 - _t411*_t420*gbb)) + _t219;
  const double d2F_dgaa2 = _hc9[9] + _t1*(_t45*(_t222*_t433 + _t235*_t433 + _t236*_t433 - _t37*_t431*_t71 + _t384*_t433 - _t430*_t436*_t71 - _t431*_t67 + _t434*_t435 + _t435*_t436) + _t61*(_t229*_t441 + _t229*_t443 - _t229*_t444 - _t229*_t445 + _t262*_t438 - _t267*_t438 + _t439*_t440 + _t439*_t442));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = _t449*(_t318*_t441 + _t318*_t443 - _t318*_t444 - _t318*_t445 + _t318*_t446 - _t318*_t447 + _t440*_t448 + _t442*_t448);
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc10[9] + _t1*(_t56*(-_t149*_t451 - _t153*_t450*_t455 - _t153*_t451*_t48 + _t338*_t453 + _t350*_t453 + _t351*_t453 + _t406*_t453 + _t434*_t454 + _t454*_t455) + _t61*(_t344*_t441 + _t344*_t443 - _t344*_t444 - _t344*_t445 + _t344*_t446 - _t344*_t447 + _t440*_t456 + _t442*_t456));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc9[7] + _t1*(_t287*_t412*_t458 + _t45*(_t212*_t253*_t457 + 0.3e1*_t249*_t457));
  const double d2F_dgaa_dtb = _t327*_t422*_t459;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = _t22*_t27*_t287*_t459;
  const double d2F_dgbb_dtb = _hc10[7] + _t1*(_t327*_t424*_t458 + _t56*(_t212*_t366*_t460 + 0.3e1*_t363*_t460));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _hc9[2] + _t1*(_t45*(_t212*_t232*_t247 + _t228*_t232 + _t232*_t255*_t463 + _t242*_t461 + _t245*_t462) + _t61*(_t232*_t256 + _t258*_t461 + _t259*_t462));
  const double d2F_dta_dtb = _t449*(_t316*_t464 + 0.6e1*_t320*_t464 + 0.3e1*_t321*_t464);
  const double d2F_dtb2 = _hc10[2] + _t1*(_t56*(_t212*_t347*_t361 + _t343*_t347 + _t347*_t368*_t463 + _t356*_t465 + _t359*_t466) + _t61*(_t347*_t369 + _t370*_t465 + _t371*_t466));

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

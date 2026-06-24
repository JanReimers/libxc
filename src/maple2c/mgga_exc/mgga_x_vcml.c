/*
  Generated from python/mgga_exc/mgga_x_vcml.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_vcml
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.5e1 / 0.9e1)*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.5e1 / 0.36e2)*_t1;
#endif

  const double f = _t2*(t - 0.1e1 / 0.8e1*(x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t2;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = 0;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -_t3*x;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = 0;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = -_t3;
  out[5] = d2f_dx2;
#endif
}

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = p_ + 6.5124000000000004;
  const double _t2 = (0.1e1 / (_t1));
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = (0.1e1 / (_t1 * _t1));
#endif

  const double f = 0.2e1*_t2*p_ - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t2 - 0.2e1*_t3*p_;
  out[1] = df_dp_;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dp_2 = -0.4e1*_t3 + 0.4e1*p_/(_t1 * _t1 * _t1);
  out[2] = d2f_dp_2;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a + 0.1e1;
  const double _t2 = (_t1 * _t1 * _t1);
  const double _t3 = 0.1e1 - a;
  const double _t4 = (_t3 * _t3 * _t3);
  const double _t5 = (a * a * a);
  const double _t6 = 0.4e1*_t5 + 0.1e1;
  const double _t7 = _t5*_t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = _t4*_t8;
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = (_t3 * _t3);
  const double _t11 = _t10*_t8;
  const double _t12 = 0.3e1*_t2;
  const double _t13 = (_t1 * _t1);
  const double _t14 = pow(a, 0.5e1);
  const double _t15 = (a * a);
  const double _t16 = -0.12e2*_t5 - 0.3e1;
  const double _t17 = -0.12e2*_t14 + _t15*_t16;
  const double _t18 = (0.1e1 / (_t7 * _t7));
  const double _t19 = _t18*_t4;
  const double _t20 = _t19*_t2;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t21 = 0.6e1*a;
  const double _t22 = 0.72e2*_t14 - 0.6e1*_t15*_t16;
#endif

  const double f = _t2*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = -_t11*_t12 + 0.3e1*_t13*_t9 + _t17*_t20;
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = _t10*_t18*_t2*_t22 - 0.18e2*_t11*_t13 - _t12*_t8*(0.2e1*a - 0.2e1) - _t13*_t19*_t22 + _t17*_t2*_t4*(-0.24e2*_t14 + _t15*(-0.24e2*_t5 - 0.6e1))/(_t7 * _t7 * _t7) + _t20*(-_t21*_t6 - 0.96e2*(a * a * a * a)) + _t9*(_t21 + 0.6e1);
  out[2] = d2f_da2;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t6 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t7 = my_piecewise3(_t1, 0, 0.1e1);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (_t5 * _t5);
#endif
  double _hc0[3];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.16e2)*_t4 - 0.1e1 / 0.4e1 + (0.3e1 / 0.4e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.3e1 / 0.2e1*_t4*_t5 - 0.3e1 / 0.16e2*_t5*_t6, _hc0[1]*_t7);
  out[1] = df_da;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_da2 = my_piecewise3(_t2, (0.9e1 / 0.2e1)*_t6*_t8 + (0.3e1 / 0.4e1)*_t8/pow(_t3, 0.5e1), _hc0[2]*(_t7 * _t7));
  out[2] = d2f_da2;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[6];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[3];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t6 = ((_hc1[0]) * (_hc1[0]));
  const double _t7 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t8 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t9 = pow(_hc1[0], 0.5e1);
  const double _t10 = pow(_hc1[0], 0.6e1);
  const double _t11 = pow(_hc1[0], 0.7e1);
  const double _t19 = (0.3e1 / 0.2e1)*_t6 - 0.1e1 / 0.2e1;
  const double _t22 = -0.3e1 / 0.2e1*_hc1[0] + (0.5e1 / 0.2e1)*_t7;
  const double _t27 = -0.15e2 / 0.4e1*_t6 + (0.35e2 / 0.8e1)*_t8 + 0.3e1 / 0.8e1;
  const double _t31 = (0.15e2 / 0.8e1)*_hc1[0] - 0.35e2 / 0.4e1*_t7 + (0.63e2 / 0.8e1)*_t9;
  const double _t38 = (0.231e3 / 0.16e2)*_t10 + (0.105e3 / 0.16e2)*_t6 - 0.315e3 / 0.16e2*_t8 - 0.5e1 / 0.16e2;
  const double _t44 = -0.35e2 / 0.16e2*_hc1[0] + (0.429e3 / 0.16e2)*_t11 + (0.315e3 / 0.16e2)*_t7 - 0.693e3 / 0.16e2*_t9;
#ifndef XC_DONT_COMPILE_VXC
  const double _t72 = _hc0[1]*_hc1[1];
  const double _t73 = _hc1[0]*_t72;
  const double _t75 = _t6*_t72;
  const double _t76 = _t7*_t72;
  const double _t77 = _t72*_t8;
  const double _t78 = _t72*_t9;
  const double _t79 = _t10*_t72;
  const double _t80 = 0.3e1*_t73;
  const double _t81 = -0.3e1 / 0.2e1*_t72 + (0.15e2 / 0.2e1)*_t75;
  const double _t82 = -0.15e2 / 0.2e1*_t73 + (0.35e2 / 0.2e1)*_t76;
  const double _t83 = (0.15e2 / 0.8e1)*_t72 - 0.105e3 / 0.4e1*_t75 + (0.315e3 / 0.8e1)*_t77;
  const double _t84 = (0.105e3 / 0.8e1)*_t73 - 0.315e3 / 0.4e1*_t76 + (0.693e3 / 0.8e1)*_t78;
  const double _t85 = -0.35e2 / 0.16e2*_t72 + (0.945e3 / 0.16e2)*_t75 - 0.3465e4 / 0.16e2*_t77 + (0.3003e4 / 0.16e2)*_t79;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t86 = ((_hc0[1]) * (_hc0[1]));
  const double _t87 = _hc1[2]*_t86;
  const double _t88 = _hc1[0]*_t87;
  const double _t89 = ((_hc1[1]) * (_hc1[1]));
  const double _t90 = _t86*_t89;
  const double _t91 = _hc1[0]*_t90;
  const double _t92 = _t6*_t87;
  const double _t93 = _t7*_t87;
  const double _t94 = _t8*_t87;
  const double _t95 = _t87*_t9;
  const double _t96 = _t10*_t87;
  const double _t97 = _t6*_t90;
  const double _t98 = _t7*_t90;
  const double _t99 = _t8*_t90;
  const double _t100 = _t9*_t90;
  const double _t101 = 0.3e1*_t88;
  const double _t102 = 0.3e1*_t90;
  const double _t103 = -0.3e1 / 0.2e1*_t87 + 0.15e2*_t91 + (0.15e2 / 0.2e1)*_t92;
  const double _t104 = -0.15e2 / 0.2e1*_t88 - 0.15e2 / 0.2e1*_t90 + (0.35e2 / 0.2e1)*_t93 + (0.105e3 / 0.2e1)*_t97;
  const double _t105 = (0.15e2 / 0.8e1)*_t87 - 0.105e3 / 0.2e1*_t91 - 0.105e3 / 0.4e1*_t92 + (0.315e3 / 0.8e1)*_t94 + (0.315e3 / 0.2e1)*_t98;
  const double _t106 = (0.105e3 / 0.8e1)*_t88 + (0.105e3 / 0.8e1)*_t90 - 0.315e3 / 0.4e1*_t93 + (0.693e3 / 0.8e1)*_t95 - 0.945e3 / 0.4e1*_t97 + (0.3465e4 / 0.8e1)*_t99;
  const double _t107 = (0.9009e4 / 0.8e1)*_t100 - 0.35e2 / 0.16e2*_t87 + (0.945e3 / 0.8e1)*_t91 + (0.945e3 / 0.16e2)*_t92 - 0.3465e4 / 0.16e2*_t94 + (0.3003e4 / 0.16e2)*_t96 - 0.3465e4 / 0.4e1*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = _hc0[3]*_hc1[1];
  const double _t109 = _hc1[0]*_t108;
  const double _t110 = _t108*_t6;
  const double _t111 = _t108*_t7;
  const double _t112 = _t108*_t8;
  const double _t113 = _t108*_t9;
  const double _t114 = _t10*_t108;
  const double _t121 = 0.3e1*_t109;
  const double _t134 = -0.3e1 / 0.2e1*_t108 + (0.15e2 / 0.2e1)*_t110;
  const double _t135 = -0.15e2 / 0.2e1*_t109 + (0.35e2 / 0.2e1)*_t111;
  const double _t143 = (0.15e2 / 0.8e1)*_t108 - 0.105e3 / 0.4e1*_t110 + (0.315e3 / 0.8e1)*_t112;
  const double _t146 = (0.105e3 / 0.8e1)*_t109 - 0.315e3 / 0.4e1*_t111 + (0.693e3 / 0.8e1)*_t113;
  const double _t161 = -0.35e2 / 0.16e2*_t108 + (0.945e3 / 0.16e2)*_t110 - 0.3465e4 / 0.16e2*_t112 + (0.3003e4 / 0.16e2)*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t267 = _hc0[1]*_hc0[3];
  const double _t268 = _hc1[2]*_t267;
  const double _t269 = 0.012711844558663082*_hc1[0];
  const double _t270 = _t267*_t89;
  const double _t272 = _hc1[0]*_t270;
  const double _t273 = 0.01776941114991022*_t6;
  const double _t274 = 0.049149175060229318*_t7;
  const double _t275 = 0.2613989191485382*_t8;
  const double _t276 = 0.026485532388814615*_t9;
  const double _t277 = 0.3801267001217285*_t10;
  const double _t278 = _t270*_t6;
  const double _t279 = _t270*_t7;
  const double _t280 = _t270*_t8;
  const double _t281 = _t270*_t9;
  const double _t282 = _t72*x;
  const double _t283 = 0.3e1*_hc1[0];
  const double _t284 = _t268*_t283;
  const double _t285 = 0.3e1*_t270;
  const double _t287 = _t81*x;
  const double _t288 = _t82*x;
  const double _t289 = (0.15e2 / 0.2e1)*_t6;
  const double _t290 = _t268*_t289 - 0.3e1 / 0.2e1*_t268 + 0.15e2*_t272;
  const double _t291 = _t83*x;
  const double _t292 = _t84*x;
  const double _t293 = (0.15e2 / 0.2e1)*_hc1[0];
  const double _t294 = (0.35e2 / 0.2e1)*_t7;
  const double _t295 = -_t268*_t293 + _t268*_t294 - 0.15e2 / 0.2e1*_t270 + (0.105e3 / 0.2e1)*_t278;
  const double _t296 = _t85*x;
  const double _t297 = (0.105e3 / 0.4e1)*_t6;
  const double _t298 = (0.315e3 / 0.8e1)*_t8;
  const double _t299 = -_t268*_t297 + _t268*_t298 + (0.15e2 / 0.8e1)*_t268 - 0.105e3 / 0.2e1*_t272 + (0.315e3 / 0.2e1)*_t279;
  const double _t300 = (0.105e3 / 0.8e1)*_hc1[0];
  const double _t301 = (0.315e3 / 0.4e1)*_t7;
  const double _t302 = (0.693e3 / 0.8e1)*_t9;
  const double _t303 = _t268*_t300 - _t268*_t301 + _t268*_t302 + (0.105e3 / 0.8e1)*_t270 - 0.945e3 / 0.4e1*_t278 + (0.3465e4 / 0.8e1)*_t280;
  const double _t304 = (0.945e3 / 0.16e2)*_t6;
  const double _t305 = (0.3465e4 / 0.16e2)*_t8;
  const double _t306 = (0.3003e4 / 0.16e2)*_t10;
  const double _t307 = _t268*_t304 - _t268*_t305 + _t268*_t306 - 0.35e2 / 0.16e2*_t268 + (0.945e3 / 0.8e1)*_t272 - 0.3465e4 / 0.4e1*_t279 + (0.9009e4 / 0.8e1)*_t281;
  const double _t308 = _hc0[5]*_hc1[1];
  const double _t309 = ((_hc0[3]) * (_hc0[3]));
  const double _t310 = _hc1[2]*_t309;
  const double _t311 = _t309*_t89;
  const double _t312 = _hc1[0]*_t311;
  const double _t313 = _t311*_t6;
  const double _t314 = _t311*_t7;
  const double _t315 = _t311*_t8;
  const double _t316 = _t311*_t9;
  const double _t317 = _t283*_t308;
  const double _t318 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t319 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t320 = _t1*_t318*_t319;
  const double _t323 = _t283*_t310;
  const double _t326 = 0.0002736584219131166*_hc1[0];
  const double _t327 = 0.3e1*_t311;
  const double _t338 = 1.8063616053082211e-5*_t22;
  const double _t339 = 6.6260275748786065e-6*_t27;
  const double _t340 = 1.7672431559427488e-6*_t31;
  const double _t341 = 0.2e1*_t108;
  const double _t342 = 0.6e1*_t109;
  const double _t343 = 1.8851778978422379e-5*_t38;
  const double _t344 = 3.9456295298423081e-6*_t44;
  const double _t345 = 0.2e1*_t134;
  const double _t346 = 0.2e1*_t135;
  const double _t347 = _t289*_t308 + _t289*_t310 - 0.3e1 / 0.2e1*_t308 - 0.3e1 / 0.2e1*_t310 + 0.15e2*_t312;
  const double _t348 = 0.2e1*_t143;
  const double _t349 = 0.2e1*_t146;
  const double _t350 = -_t293*_t308 - _t293*_t310 + _t294*_t308 + _t294*_t310 - 0.15e2 / 0.2e1*_t311 + (0.105e3 / 0.2e1)*_t313;
  const double _t351 = 0.2e1*_t161;
  const double _t352 = -_t297*_t308 - _t297*_t310 + _t298*_t308 + _t298*_t310 + (0.15e2 / 0.8e1)*_t308 + (0.15e2 / 0.8e1)*_t310 - 0.105e3 / 0.2e1*_t312 + (0.315e3 / 0.2e1)*_t314;
  const double _t353 = _t300*_t308 + _t300*_t310 - _t301*_t308 - _t301*_t310 + _t302*_t308 + _t302*_t310 + (0.105e3 / 0.8e1)*_t311 - 0.945e3 / 0.4e1*_t313 + (0.3465e4 / 0.8e1)*_t315;
  const double _t354 = _t304*_t308 + _t304*_t310 - _t305*_t308 - _t305*_t310 + _t306*_t308 + _t306*_t310 - 0.35e2 / 0.16e2*_t308 - 0.35e2 / 0.16e2*_t310 + (0.945e3 / 0.8e1)*_t312 - 0.3465e4 / 0.4e1*_t314 + (0.9009e4 / 0.8e1)*_t316;
#endif
  double _hc2[3];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc2);
  const double _t5 = 0.12131628073942294*_hc2[0];
  const double _t12 = ((_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t15 = pow(_hc2[0], 0.5e1);
  const double _t16 = pow(_hc2[0], 0.6e1);
  const double _t17 = pow(_hc2[0], 0.7e1);
  const double _t18 = 0.0065678021259147985 - 0.019703406377744395*_t12;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.025235144319018442*_hc2[0] - 0.042058573865030738*_t13;
  const double _t23 = 0.0024977311122498513*_hc2[0];
  const double _t24 = 0.0079128338448365423*_t12 - 0.0092316394856426326*_t14 - 0.00079128338448365422;
  const double _t25 = 0.00041766563158501802 - 0.001252996894755054*_t12;
  const double _t26 = -0.0031142355927808562*_hc2[0] + 0.014533099432977329*_t13 - 0.013079789489679596*_t15;
  const double _t28 = 0.0050995906979556666*_hc2[0];
  const double _t29 = 0.00043352678527397305 - 0.0013005803558219191*_t12;
  const double _t30 = 0.00011735382208523729*_hc2[0] - 0.00019558970347539548*_t13;
  const double _t32 = 0.0016437722411542371*_hc2[0];
  const double _t33 = 0.018510737975512792*_t12 - 0.055532213926538377*_t14 + 0.040723623546128143*_t16 - 0.00088146371311965678;
  const double _t34 = -0.0041733096479344179*_hc2[0] + 0.0069555160798906965*_t13;
  const double _t35 = 0.0055795050644137211*_t12 - 0.0065094225751493413*_t14 - 0.00055795050644137211;
  const double _t36 = -0.00037864817792516461*_hc2[0] + 0.0034078336013264815*_t13 - 0.0074972339229182593*_t15 + 0.0046411448094255891*_t17;
  const double _t37 = 0.00047707398539125966*_t12 - 0.00015902466179708655;
  const double _t39 = 0.0005970286163074767*_hc2[0];
  const double _t40 = 0.0094911094708101469*_hc2[0] - 0.044291844197114019*_t13 + 0.039862659777402617*_t15;
  const double _t41 = 0.00096423059828501737*_t12 - 0.0011249356979991869*_t14 - 9.6423059828501736e-5;
  const double _t42 = 0.00012724150722787791*_t12 - 4.241383574262597e-5;
  const double _t43 = 0.007056654498421314*_hc2[0] - 0.01176109083070219*_t13;
  const double _t45 = 0.0023160016166370034*_hc2[0];
  const double _t46 = -6.8550226578722701e-5*_hc2[0] + 0.0003199010573673726*_t13 - 0.00028791095163063534*_t15;
  const double _t47 = -0.050082411905177027*_t12 + 0.15024723571553108*_t14 - 0.11018130619138946*_t16 + 0.0023848767573893822;
  const double _t48 = 0.00029063821948419402*_hc2[0] - 0.0004843970324736567*_t13;
  const double _t49 = -0.0037092583991169622*_t12 + 0.0043274681323031226*_t14 + 0.00037092583991169622;
  const double _t50 = 0.0004524426954821371 - 0.0013573280864464113*_t12;
  const double _t51 = 0.022023100661753209*_hc2[0] - 0.19820790595577888*_t13 + 0.43605739310271355*_t15 - 0.26994029096834648*_t17;
  const double _t52 = -0.060346884138922015*_t12 + 0.18104065241676605*_t14 - 0.13276314510562843*_t16 + 0.0028736611494724769;
  const double _t53 = -0.0019217178983580926*_hc2[0] + 0.0089680168590044322*_t13 - 0.008071215173103989*_t15;
  const double _t54 = 0.00027229148830605109*_t12 - 0.00031767340302372627*_t14 - 2.7229148830605109e-5;
  const double _t55 = 0.00028408532614864619*_t12 - 9.4695108716215395e-5;
  const double _t56 = 0.0010345430913659415*_hc2[0] - 0.0017242384856099024*_t13;
  const double _t57 = -0.023463736563284666*_hc2[0] + 0.211173629069562*_t13 - 0.46458198395303639*_t15 + 0.28759837101854634*_t17;
  const double _t58 = -0.0072265309231031387*_hc2[0] + 0.033723810974481314*_t13 - 0.030351429877033182*_t15;
  const double _t59 = -0.00064628489004133276*_hc2[0] + 0.0010771414834022213*_t13;
  const double _t60 = 0.0054908919820669845*_t12 - 0.016472675946200954*_t14 + 0.012079962360547366*_t16 - 0.0002614710467650945;
  const double _t61 = -0.00049942400989450275*_t12 + 0.00058266134487691988*_t14 + 4.9942400989450275e-5;
  const double _t62 = 0.00068663611972714207*_hc2[0] - 0.0061797250775442786*_t13 + 0.013595395170597413*_t15 - 0.0084161970103698271*_t17;
  const double _t63 = -0.020538352349837296*_t12 + 0.061615057049511887*_t14 - 0.045184375169642051*_t16 + 0.00097801677856368075;
  const double _t64 = 6.722614891607745e-5*_t12 - 7.8430507068757025e-5*_t14 - 6.722614891607745e-6;
  const double _t65 = -0.014166480912371666*_hc2[0] + 0.066110244257734442*_t13 - 0.059499219831960998*_t15;
  const double _t66 = -0.0084785158963974842*_hc2[0] + 0.076306643067577358*_t13 - 0.16787461474867019*_t15 + 0.10392238055870059*_t17;
  const double _t67 = -0.00097388600047288237*_hc2[0] + 0.0045448013355401177*_t13 - 0.004090321201986106*_t15;
  const double _t68 = 0.012234580488066425*_t12 - 0.036703741464199274*_t14 + 0.026916077073746134*_t16 - 0.00058259907086030594;
  const double _t69 = 0.00041770618692391807*_hc2[0] - 0.0037593556823152626*_t13 + 0.0082705825010935778*_t15 - 0.0051198844054388815*_t17;
  const double _t70 = -0.0011915181082004501*_t12 + 0.0035745543246013504*_t14 - 0.0026213398380409903*_t16 + 5.6738957533354769e-5;
  const double _t71 = 0.00064479854637887903*_hc2[0] - 0.0058031869174099112*_t13 + 0.012767011218301805*_t15 - 0.0079033878970439743*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.0037023943917136176*_hc2[0];
  const double _t115 = _hc2[1]*_t4;
  const double _t116 = 0.011145877912279911*_t115;
  const double _t117 = 0.010109690061618578*_t115;
  const double _t118 = _hc1[0]*_t117;
  const double _t119 = _hc2[0]*_t115;
  const double _t120 = 0.06371823489234378*_t119;
  const double _t122 = 0.0032839010629573992*_t119;
  const double _t123 = _hc1[0]*_t122;
  const double _t124 = _t115*_t12;
  const double _t125 = 0.0020118768247286448*_t124;
  const double _t126 = _t115*_t13;
  const double _t127 = 0.019028158747237534*_t126;
  const double _t128 = _t115*_t14;
  const double _t129 = 0.020915519612784714*_t128;
  const double _t130 = _t115*_t15;
  const double _t131 = 0.036500305369017777*_t130;
  const double _t132 = _t115*_t16;
  const double _t133 = 0.023452448748186198*_t132;
  const double _t136 = 0.0001028442886587116*_t115*_t19;
  const double _t137 = _t115*x;
  const double _t138 = 0.00020883281579250901*_t20;
  const double _t139 = 0.00020814425935415428*_t115;
  const double _t140 = _t139*_t22;
  const double _t141 = 0.00021676339263698653*_t119;
  const double _t142 = _t141*_t22;
  const double _t144 = 0.00042496589149630555*_t115;
  const double _t145 = _t144*_t27;
  const double _t147 = 7.9512330898543277e-5*_t119;
  const double _t148 = _t147*_t27;
  const double _t149 = 0.00013698102009618643*_t115;
  const double _t150 = _t149*_t31;
  const double _t151 = 2.1206917871312985e-5*_t119;
  const double _t152 = _t151*_t31;
  const double _t153 = 0.010514643466257684*_t124;
  const double _t154 = 0.0021029286932515369*_hc2[1]*_t2*_t3*x - _t153*x;
  const double _t155 = 0.0030772131618808775*_t126;
  const double _t156 = 0.0013188056408060904*_hc2[0]*_hc2[1]*_t2*_t3*x - _t155*x;
  const double _t157 = 4.9752384692289725e-5*_t115;
  const double _t158 = _t157*_t38;
  const double _t159 = 0.00022622134774106855*_t119;
  const double _t160 = _t159*_t38;
  const double _t162 = 0.00019300013471975028*_t115;
  const double _t163 = _t162*_t44;
  const double _t164 = 4.7347554358107698e-5*_t119;
  const double _t165 = _t164*_t44;
  const double _t166 = 4.8897425868848869e-5*_t124;
  const double _t167 = 9.7794851737697738e-6*_hc2[1]*_t2*_t3*x - _t166*x;
  const double _t168 = 0.0021698075250497804*_t126;
  const double _t169 = 0.00092991751073562019*_hc2[0]*_hc2[1]*_t2*_t3*x - _t168*x;
  const double _t170 = 0.00034777580399453483*_t115;
  const double _t171 = 0.0017388790199726741*_t124;
  const double _t172 = -_t170*x + _t171*x;
  const double _t173 = 0.00037497856599972898*_t126;
  const double _t174 = 0.00016070509971416956*_hc2[0]*_hc2[1]*_t2*_t3*x - _t173*x;
  const double _t175 = 0.0029402727076755475*_t124;
  const double _t176 = 0.0005880545415351095*_hc2[1]*_t2*_t3*x - _t175*x;
  const double _t177 = 0.00061820973318616037*_t119;
  const double _t178 = 0.0014424893774343742*_t126;
  const double _t179 = -_t177*x + _t178*x;
  const double _t180 = 0.00025951963273173802*_t115;
  const double _t181 = 0.0054499122873664983*_t128;
  const double _t182 = 0.0036332748582443322*_hc2[1]*_t12*_t2*_t3*x - _t180*x - _t181*x;
  const double _t183 = 0.00012109925811841418*_t124;
  const double _t184 = 2.4219851623682835e-5*_hc2[1]*_t2*_t3*x - _t183*x;
  const double _t185 = 0.0030851229959187987*_t119;
  const double _t186 = 0.018510737975512792*_t126;
  const double _t187 = 0.020361811773064072*_t130;
  const double _t188 = _t185*x - _t186*x + _t187*x;
  const double _t189 = 0.00010589113434124209*_t126;
  const double _t190 = 4.5381914717675182e-5*_hc2[0]*_hc2[1]*_t2*_t3*x - _t189*x;
  const double _t191 = 0.00043105962140247561*_t124;
  const double _t192 = 8.6211924280495122e-5*_hc2[1]*_t2*_t3*x - _t191*x;
  const double _t193 = 8.3237334982417125e-5*_t119;
  const double _t194 = 0.00019422044829230663*_t126;
  const double _t195 = -_t193*x + _t194*x;
  const double _t196 = 5.3857074170111064e-5*_t115;
  const double _t197 = 0.00026928537085055532*_t124;
  const double _t198 = -_t196*x + _t197*x;
  const double _t199 = 0.00079092578923417891*_t115;
  const double _t200 = 0.011072961049278505*_t124;
  const double _t201 = 0.016609441573917757*_t128;
  const double _t202 = _t199*x - _t200*x + _t201*x;
  const double _t203 = 2.6143502356252342e-5*_t126;
  const double _t204 = 1.1204358152679575e-5*_hc2[0]*_hc2[1]*_t2*_t3*x - _t203*x;
  const double _t205 = 0.0083470686508628378*_t119;
  const double _t206 = 0.055090653095694729*_t130;
  const double _t207 = 0.050082411905177027*_hc2[1]*_t13*_t2*_t3*x - _t205*x - _t206*x;
  const double _t208 = 5.7125188815602251e-6*_t115;
  const double _t209 = 0.00011996289651276473*_t128;
  const double _t210 = 7.9975264341843151e-5*_hc2[1]*_t12*_t2*_t3*x - _t208*x - _t209*x;
  const double _t211 = 0.010057814023153669*_t119;
  const double _t212 = 0.066381572552814216*_t130;
  const double _t213 = 0.060346884138922015*_hc2[1]*_t13*_t2*_t3*x - _t211*x - _t212*x;
  const double _t214 = 0.00016014315819650772*_t115;
  const double _t215 = 0.0033630063221266621*_t128;
  const double _t216 = 0.0022420042147511081*_hc2[1]*_t12*_t2*_t3*x - _t214*x - _t215*x;
  const double _t217 = 0.00091514866367783075*_t119;
  const double _t218 = 0.0054908919820669845*_t126;
  const double _t219 = 0.006039981180273683*_t130;
  const double _t220 = _t217*x - _t218*x + _t219*x;
  const double _t221 = 3.1554014827097051e-5*_t115;
  const double _t222 = 0.00085195840033162038*_t124;
  const double _t223 = 0.0031238474678826081*_t128;
  const double _t224 = 0.002707334472164927*_t132;
  const double _t225 = -_t221*x + _t222*x - _t223*x + _t224*x;
  const double _t226 = 0.00060221091025859489*_t115;
  const double _t227 = 0.012646429115430493*_t128;
  const double _t228 = 0.0084309527436203285*_hc2[1]*_t12*_t2*_t3*x - _t226*x - _t227*x;
  const double _t229 = 0.0034230587249728826*_t119;
  const double _t230 = 0.022592187584821025*_t130;
  const double _t231 = 0.020538352349837296*_hc2[1]*_t13*_t2*_t3*x - _t229*x - _t230*x;
  const double _t232 = 0.0011805400760309722*_t115;
  const double _t233 = 0.024791341596650416*_t128;
  const double _t234 = 0.01652756106443361*_hc2[1]*_t12*_t2*_t3*x - _t232*x - _t233*x;
  const double _t235 = 0.0020390967480110708*_t119;
  const double _t236 = 0.012234580488066425*_t126;
  const double _t237 = 0.013458038536873067*_t130;
  const double _t238 = _t235*x - _t236*x + _t237*x;
  const double _t239 = 8.1157166706073532e-5*_t115;
  const double _t240 = 0.0017043005008275441*_t128;
  const double _t241 = 0.0011362003338850294*_hc2[1]*_t12*_t2*_t3*x - _t239*x - _t240*x;
  const double _t242 = 0.049551976488944721*_t124;
  const double _t243 = 0.15746516973153545*_t132;
  const double _t244 = 0.18169058045946398*_hc2[1]*_t14*_t2*_t3*x + 0.0018352583884794341*_hc2[1]*_t2*_t3*x - _t242*x - _t243*x;
  const double _t245 = 0.00019858635136674169*_t119;
  const double _t246 = 0.0013106699190204952*_t130;
  const double _t247 = 0.0011915181082004501*_hc2[1]*_t13*_t2*_t3*x - _t245*x - _t246*x;
  const double _t248 = 0.0019553113802737222*_t115;
  const double _t249 = 0.052793407267390499*_t124;
  const double _t250 = 0.1935758266470985*_t128;
  const double _t251 = 0.16776571642748536*_t132;
  const double _t252 = -_t248*x + _t249*x - _t250*x + _t251*x;
  const double _t253 = 0.0015449312693860697*_t124;
  const double _t254 = 0.0049094482560490658*_t132;
  const double _t255 = 0.0056647479877489221*_hc2[1]*_t14*_t2*_t3*x + 5.7219676643928506e-5*_hc2[1]*_t2*_t3*x - _t253*x - _t254*x;
  const double _t256 = 0.00070654299136645702*_t115;
  const double _t257 = 0.019076660766894339*_t124;
  const double _t258 = 0.069947756145279245*_t128;
  const double _t259 = 0.060621388659242012*_t132;
  const double _t260 = -_t256*x + _t257*x - _t258*x + _t259*x;
  const double _t261 = 0.00093983892057881566*_t124;
  const double _t262 = 0.0029865992365060142*_t132;
  const double _t263 = 0.0034460760421223241*_hc2[1]*_t14*_t2*_t3*x + 3.4808848910326506e-5*_hc2[1]*_t2*_t3*x - _t261*x - _t262*x;
  const double _t264 = 0.0014507967293524778*_t124;
  const double _t265 = 0.004610309606608985*_t132;
  const double _t266 = 0.005319588007625752*_hc2[1]*_t14*_t2*_t3*x + 5.3733212198239919e-5*_hc2[1]*_t2*_t3*x - _t264*x - _t265*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t271 = _hc1[0]*_t74;
  const double _t286 = _t119*x;
  const double _t321 = _hc2[2]*_t320;
  const double _t322 = _hc2[0]*_t321;
  const double _t324 = ((_hc2[1]) * (_hc2[1]));
  const double _t325 = _t320*_t324;
  const double _t328 = _hc2[0]*_t325;
  const double _t329 = _t12*_t321;
  const double _t330 = _t13*_t321;
  const double _t331 = _t14*_t321;
  const double _t332 = _t15*_t321;
  const double _t333 = _t16*_t321;
  const double _t334 = _t12*_t325;
  const double _t335 = _t13*_t325;
  const double _t336 = _t14*_t325;
  const double _t337 = _t15*_t325;
#endif

  const double f = _hc1[0]*_t18 + _hc1[0]*_t21 + _hc1[0]*_t24 + _hc1[0]*_t26 + _hc1[0]*_t33 + _hc1[0]*_t36 + _hc1[0]*_t5 + 0.19451907596748125*_hc1[0] - 0.13375053494735893*_hc2[0] + 0.0044142553981357691*_t10 - 0.054303814303104071*_t11 - 0.38230940935406268*_t12 - 0.0080475072989145792*_t13 - 0.057084476241712602*_t14 + 0.050197247070683313*_t15 + 0.073000610738035553*_t16 - 0.040204197854033483*_t17 + _t19*_t25 + _t19*_t30 + _t19*_t35 + _t19*_t40 + _t19*_t47 + _t19*_t51 + 0.0012341314639045392*_t20 + _t22*_t23 + _t22*_t29 + _t22*_t34 + _t22*_t41 + _t22*_t46 + _t22*_t52 + _t22*_t57 + _t27*_t28 + _t27*_t37 + _t27*_t43 + _t27*_t49 + _t27*_t53 + _t27*_t60 + _t27*_t62 + _t31*_t32 + _t31*_t42 + _t31*_t48 + _t31*_t54 + _t31*_t58 + _t31*_t63 + _t31*_t66 + _t38*_t39 + _t38*_t50 + _t38*_t56 + _t38*_t61 + _t38*_t65 + _t38*_t68 + _t38*_t69 + _t44*_t45 + _t44*_t55 + _t44*_t59 + _t44*_t64 + _t44*_t67 + _t44*_t70 + _t44*_t71 + 0.006355922279331541*_t6 - 0.0059231370499700734*_t7 - 0.01228729376505733*_t8 + 0.052279783829707639*_t9 + 1.2331691431913853;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t18*_t72 + _t21*_t72 + _t23*_t81 + _t24*_t72 + _t25*_t80 + _t26*_t72 + _t28*_t82 + _t29*_t81 + _t30*_t80 + _t32*_t83 + _t33*_t72 + _t34*_t81 + _t35*_t80 + _t36*_t72 + _t37*_t82 + _t39*_t84 + _t40*_t80 + _t41*_t81 + _t42*_t83 + _t43*_t82 + _t45*_t85 + _t46*_t81 + _t47*_t80 + _t48*_t83 + _t49*_t82 + _t5*_t72 + _t50*_t84 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t83 + _t55*_t85 + _t56*_t84 + _t57*_t81 + _t58*_t83 + _t59*_t85 + _t60*_t82 + _t61*_t84 + _t62*_t82 + _t63*_t83 + _t64*_t85 + _t65*_t84 + _t66*_t83 + _t67*_t85 + _t68*_t84 + _t69*_t84 + _t70*_t85 + _t71*_t85 + 0.19451907596748125*_t72 + _t73*_t74 + 0.012711844558663082*_t73 - 0.01776941114991022*_t75 - 0.049149175060229318*_t76 + 0.2613989191485382*_t77 + 0.026485532388814615*_t78 - 0.3801267001217285*_t79;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -2.280760200730371*_t100 + _t101*_t25 + _t101*_t30 + _t101*_t35 + _t101*_t40 + _t101*_t47 + _t101*_t51 + _t102*_t25 + _t102*_t30 + _t102*_t35 + _t102*_t40 + _t102*_t47 + _t102*_t51 + _t103*_t23 + _t103*_t29 + _t103*_t34 + _t103*_t41 + _t103*_t46 + _t103*_t52 + _t103*_t57 + _t104*_t28 + _t104*_t37 + _t104*_t43 + _t104*_t49 + _t104*_t53 + _t104*_t60 + _t104*_t62 + _t105*_t32 + _t105*_t42 + _t105*_t48 + _t105*_t54 + _t105*_t58 + _t105*_t63 + _t105*_t66 + _t106*_t39 + _t106*_t50 + _t106*_t56 + _t106*_t61 + _t106*_t65 + _t106*_t68 + _t106*_t69 + _t107*_t45 + _t107*_t55 + _t107*_t59 + _t107*_t64 + _t107*_t67 + _t107*_t70 + _t107*_t71 + _t18*_t87 + _t21*_t87 + _t24*_t87 + _t26*_t87 + _t33*_t87 + _t36*_t87 + _t5*_t87 + _t74*_t88 + _t74*_t90 + 0.19451907596748125*_t87 + 0.012711844558663082*_t88 + 0.012711844558663082*_t90 - 0.03553882229982044*_t91 - 0.01776941114991022*_t92 - 0.049149175060229318*_t93 + 0.2613989191485382*_t94 + 0.026485532388814615*_t95 - 0.3801267001217285*_t96 - 0.14744752518068795*_t97 + 1.0455956765941528*_t98 + 0.13242766194407307*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[0]*_t154 + _hc1[0]*_t156 + _hc1[0]*_t182 + _hc1[0]*_t188 + _hc1[0]*_t225 + _t108*_t18 + _t108*_t21 + _t108*_t24 + _t108*_t26 + _t108*_t33 + _t108*_t36 + _t108*_t5 + 0.19451907596748125*_t108 + _t109*_t74 + 0.012711844558663082*_t109 - 0.01776941114991022*_t110 - 0.049149175060229318*_t111 + 0.2613989191485382*_t112 + 0.026485532388814615*_t113 - 0.3801267001217285*_t114 - _t116*x + _t118*x - _t120*x + _t121*_t25 + _t121*_t30 + _t121*_t35 + _t121*_t40 + _t121*_t47 + _t121*_t51 - _t123*x - _t125*x - _t127*x + _t129*x + _t131*x - _t133*x + _t134*_t23 + _t134*_t29 + _t134*_t34 + _t134*_t41 + _t134*_t46 + _t134*_t52 + _t134*_t57 + _t135*_t28 + _t135*_t37 + _t135*_t43 + _t135*_t49 + _t135*_t53 + _t135*_t60 + _t135*_t62 + _t136*x - _t137*_t138 + _t140*x - _t142*x + _t143*_t32 + _t143*_t42 + _t143*_t48 + _t143*_t54 + _t143*_t58 + _t143*_t63 + _t143*_t66 + _t145*x + _t146*_t39 + _t146*_t50 + _t146*_t56 + _t146*_t61 + _t146*_t65 + _t146*_t68 + _t146*_t69 + _t148*x + _t150*x + _t152*x + _t158*x - _t160*x + _t161*_t45 + _t161*_t55 + _t161*_t59 + _t161*_t64 + _t161*_t67 + _t161*_t70 + _t161*_t71 + _t163*x + _t165*x + _t167*_t19 + _t169*_t19 + _t172*_t22 + _t174*_t22 + _t176*_t27 + _t179*_t27 + _t184*_t31 + _t19*_t202 + _t19*_t207 + _t19*_t244 + _t190*_t31 + _t192*_t38 + _t195*_t38 + _t198*_t44 + _t204*_t44 + _t210*_t22 + _t213*_t22 + _t216*_t27 + _t22*_t252 + _t220*_t27 + _t228*_t31 + _t231*_t31 + _t234*_t38 + _t238*_t38 + _t241*_t44 + _t247*_t44 + _t255*_t27 + _t260*_t31 + _t263*_t38 + _t266*_t44;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t117*_t282 - _t122*_t282 + 0.0003085328659761348*_t137*_t73 + _t139*_t287 - _t141*_t287 + _t144*_t288 + _t147*_t288 + _t149*_t291 + _t151*_t291 + _t154*_t72 + _t156*_t72 + _t157*_t292 - _t159*_t292 + _t162*_t296 + _t164*_t296 + _t167*_t80 + _t169*_t80 + _t172*_t81 + _t174*_t81 + _t176*_t82 + _t179*_t82 + _t18*_t268 + _t182*_t72 + _t184*_t83 + _t188*_t72 + _t190*_t83 + _t192*_t84 + _t195*_t84 + _t198*_t85 + _t202*_t80 + _t204*_t85 + _t207*_t80 + _t21*_t268 + _t210*_t81 + _t213*_t81 + _t216*_t82 + _t220*_t82 + _t225*_t72 + _t228*_t83 + _t23*_t290 + _t231*_t83 + _t234*_t84 + _t238*_t84 + _t24*_t268 + _t241*_t85 + _t244*_t80 + _t247*_t85 + _t25*_t284 + _t25*_t285 + _t252*_t81 + _t255*_t82 + _t26*_t268 + _t260*_t83 + _t263*_t84 + _t266*_t85 + _t268*_t269 + _t268*_t271 - _t268*_t273 - _t268*_t274 + _t268*_t275 + _t268*_t276 - _t268*_t277 + _t268*_t33 + _t268*_t36 + _t268*_t5 + 0.19451907596748125*_t268 + _t270*_t74 + 0.012711844558663082*_t270 - 0.03553882229982044*_t272 - 0.14744752518068795*_t278 + 1.0455956765941528*_t279 + _t28*_t295 + 0.13242766194407307*_t280 - 2.280760200730371*_t281 + _t284*_t30 + _t284*_t35 + _t284*_t40 + _t284*_t47 + _t284*_t51 + _t285*_t30 + _t285*_t35 + _t285*_t40 + _t285*_t47 + _t285*_t51 - 0.00062649844737752702*_t286*_t73 + _t29*_t290 + _t290*_t34 + _t290*_t41 + _t290*_t46 + _t290*_t52 + _t290*_t57 + _t295*_t37 + _t295*_t43 + _t295*_t49 + _t295*_t53 + _t295*_t60 + _t295*_t62 + _t299*_t32 + _t299*_t42 + _t299*_t48 + _t299*_t54 + _t299*_t58 + _t299*_t63 + _t299*_t66 + _t303*_t39 + _t303*_t50 + _t303*_t56 + _t303*_t61 + _t303*_t65 + _t303*_t68 + _t303*_t69 + _t307*_t45 + _t307*_t55 + _t307*_t59 + _t307*_t64 + _t307*_t67 + _t307*_t70 + _t307*_t71;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = 0.00084247417180154819*_hc1[0]*_t321 + _hc1[0]*(0.0021029286932515369*_hc2[1]*_t2*_t3 + 0.00017524405777096141*_hc2[2]*_t1*_t318*_t319 - _t153 - 0.0017524405777096141*_t328 - 0.00087622028885480703*_t329) + _hc1[0]*(0.0013188056408060904*_hc2[0]*_hc2[1]*_t2*_t3 + 0.0001099004700671742*_hc2[0]*_hc2[2]*_t1*_t318*_t319 + 0.0001099004700671742*_t1*_t318*_t319*_t324 - _t155 - 0.0002564344301567398*_t330 - 0.00076930329047021939*_t334) + _hc1[0]*(0.0006055458097073887*_hc2[0]*_t1*_t318*_t319*_t324 + 0.0036332748582443322*_hc2[1]*_t12*_t2*_t3 + 0.00030277290485369435*_hc2[2]*_t1*_t12*_t318*_t319 - _t180 - _t181 - 2.1626636060978168e-5*_t321 - 0.00045415935728054153*_t331 - 0.0018166374291221661*_t335) + _hc1[0]*(_t185 - _t186 + _t187 + 0.00025709358299323323*_t322 + 0.00025709358299323323*_t325 - 0.0015425614979593994*_t330 + 0.0016968176477553393*_t332 - 0.0046276844938781981*_t334 + 0.0084840882387766965*_t336) + _hc1[0]*(-_t221 + _t222 - _t223 + _t224 - 2.6295012355914209e-6*_t321 + 0.00014199306672193673*_t328 + 7.0996533360968365e-5*_t329 - 0.00026032062232355067*_t331 + 0.00022561120601374392*_t333 - 0.0010412824892942027*_t335 + 0.0013536672360824635*_t337) + 0.020219380123237157*_t108*_t137 - 0.0065678021259147985*_t108*_t286 + 0.0006170657319522696*_t109*_t137 - 0.001252996894755054*_t109*_t286 - _t115*_t138 - _t116 + _t118 - _t120 - _t123 - _t125 - _t127 + _t129 + _t131 - _t133 + 0.00041628851870830855*_t134*_t137 - 0.00043352678527397305*_t134*_t286 + 0.0008499317829926111*_t135*_t137 + 0.00015902466179708655*_t135*_t286 + _t136 + 0.00027396204019237285*_t137*_t143 + 9.950476938457945e-5*_t137*_t146 + 0.00038600026943950057*_t137*_t161 + _t140 - _t142 + 4.241383574262597e-5*_t143*_t286 + _t145 - 0.0004524426954821371*_t146*_t286 + _t148 + _t150 + _t152 + _t154*_t341 + _t156*_t341 + _t158 - _t160 + 9.4695108716215395e-5*_t161*_t286 + _t163 + _t165 + _t167*_t342 + _t169*_t342 + _t172*_t345 + _t174*_t345 + _t176*_t346 + _t179*_t346 + _t18*_t308 + _t18*_t310 + _t182*_t341 + _t184*_t348 + _t188*_t341 + 8.5703573882259667e-6*_t19*_t321 - 1.7402734649375751e-5*_t19*_t325 + _t19*(9.7794851737697738e-6*_hc2[1]*_t2*_t3 + 8.1495709781414782e-7*_hc2[2]*_t1*_t318*_t319 - _t166 - 8.1495709781414783e-6*_t328 - 4.0747854890707391e-6*_t329) + _t19*(0.00092991751073562019*_hc2[0]*_hc2[1]*_t2*_t3 + 7.7493125894635016e-5*_hc2[0]*_hc2[2]*_t1*_t318*_t319 + 7.7493125894635016e-5*_t1*_t318*_t319*_t324 - _t168 - 0.00018081729375414837*_t330 - 0.00054245188126244511*_t334) + _t19*(_t199 - _t200 + _t201 + 6.5910482436181577e-5*_t321 - 0.0018454935082130841*_t328 - 0.00092274675410654207*_t329 + 0.0013841201311598131*_t331 + 0.0055364805246392524*_t335) + _t19*(0.050082411905177027*_hc2[1]*_t13*_t2*_t3 + 0.0041735343254314189*_hc2[2]*_t1*_t13*_t318*_t319 + 0.012520602976294257*_t1*_t12*_t318*_t319*_t324 - _t205 - _t206 - 0.00069558905423856982*_t322 - 0.00069558905423856982*_t325 - 0.0045908877579745608*_t332 - 0.022954438789872804*_t336) + _t19*(0.18169058045946398*_hc2[1]*_t14*_t2*_t3 + 0.0018352583884794341*_hc2[1]*_t2*_t3 + 0.015140881704955332*_hc2[2]*_t1*_t14*_t318*_t319 + 0.00015293819903995285*_hc2[2]*_t1*_t318*_t319 + 0.060563526819821327*_t1*_t13*_t318*_t319*_t324 - _t242 - _t243 - 0.0082586627481574535*_t328 - 0.0041293313740787267*_t329 - 0.013122097477627954*_t333 - 0.078732584865767723*_t337) + _t190*_t348 + _t192*_t349 + _t195*_t349 + _t198*_t351 - 1.7402734649375751e-5*_t20*_t321 + _t202*_t342 + _t204*_t351 + _t207*_t342 + _t21*_t308 + _t21*_t310 + _t210*_t345 + _t213*_t345 + _t216*_t346 + 1.7345354946179523e-5*_t22*_t321 + _t22*(-_t170 + _t171 - 2.8981316999544569e-5*_t321 + 0.00028981316999544569*_t328 + 0.00014490658499772284*_t329) + _t22*(0.00016070509971416956*_hc2[0]*_hc2[1]*_t2*_t3 + 1.3392091642847464e-5*_hc2[0]*_hc2[2]*_t1*_t318*_t319 + 1.3392091642847464e-5*_t1*_t318*_t319*_t324 - _t173 - 3.1248213833310748e-5*_t330 - 9.3744641499932245e-5*_t334) + _t22*(1.3329210723640525e-5*_hc2[0]*_t1*_t318*_t319*_t324 + 7.9975264341843151e-5*_hc2[1]*_t12*_t2*_t3 + 6.6646053618202626e-6*_hc2[2]*_t1*_t12*_t318*_t319 - _t208 - _t209 - 4.7604324013001876e-7*_t321 - 9.9969080427303939e-6*_t331 - 3.9987632170921575e-5*_t335) + _t22*(0.060346884138922015*_hc2[1]*_t13*_t2*_t3 + 0.0050289070115768346*_hc2[2]*_t1*_t13*_t318*_t319 + 0.015086721034730504*_t1*_t12*_t318*_t319*_t324 - _t211 - _t212 - 0.00083815116859613912*_t322 - 0.00083815116859613912*_t325 - 0.0055317977127345181*_t332 - 0.02765898856367259*_t336) + _t22*(-_t248 + _t249 - _t250 + _t251 - 0.00016294261502281018*_t321 + 0.0087989012112317498*_t328 + 0.0043994506056158749*_t329 - 0.016131318887258208*_t331 + 0.013980476368957114*_t333 - 0.064525275549032832*_t335 + 0.083882858213742682*_t337) + _t220*_t346 + _t225*_t341 + _t228*_t348 + _t23*_t347 + _t231*_t348 + _t234*_t349 + _t238*_t349 + _t24*_t308 + _t24*_t310 + _t241*_t351 + _t244*_t342 + _t247*_t351 + _t25*_t317 + _t25*_t323 + _t25*_t327 + _t252*_t345 + _t255*_t346 + _t26*_t308 + _t26*_t310 + _t260*_t348 + _t263*_t349 + _t266*_t351 + _t269*_t308 + _t269*_t310 + 3.5413824291358796e-5*_t27*_t321 + _t27*(0.0005880545415351095*_hc2[1]*_t2*_t3 + 4.9004545127925791e-5*_hc2[2]*_t1*_t318*_t319 - _t175 - 0.00049004545127925791*_t328 - 0.00024502272563962896*_t329) + _t27*(-_t177 + _t178 - 5.1517477765513365e-5*_t322 - 5.1517477765513365e-5*_t325 + 0.00012020744811953118*_t330 + 0.00036062234435859355*_t334) + _t27*(0.00037366736912518468*_hc2[0]*_t1*_t318*_t319*_t324 + 0.0022420042147511081*_hc2[1]*_t12*_t2*_t3 + 0.00018683368456259234*_hc2[2]*_t1*_t12*_t318*_t319 - _t214 - _t215 - 1.334526318304231e-5*_t321 - 0.00028025052684388851*_t331 - 0.001121002107375554*_t335) + _t27*(_t217 - _t218 + _t219 + 7.6262388639819229e-5*_t322 + 7.6262388639819229e-5*_t325 - 0.00045757433183891538*_t330 + 0.00050333176502280691*_t332 - 0.0013727229955167461*_t334 + 0.0025166588251140346*_t336) + _t27*(0.0056647479877489221*_hc2[1]*_t14*_t2*_t3 + 5.7219676643928506e-5*_hc2[1]*_t2*_t3 + 0.00047206233231241017*_hc2[2]*_t1*_t14*_t318*_t319 + 4.7683063869940422e-6*_hc2[2]*_t1*_t318*_t319 + 0.0018882493292496407*_t1*_t13*_t318*_t319*_t324 - _t253 - _t254 - 0.00025748854489767828*_t328 - 0.00012874427244883914*_t329 - 0.00040912068800408882*_t333 - 0.0024547241280245329*_t337) + _t271*_t308 + _t271*_t310 - _t273*_t308 - _t273*_t310 - _t274*_t308 - _t274*_t310 + _t275*_t308 + _t275*_t310 + _t276*_t308 + _t276*_t310 - _t277*_t308 - _t277*_t310 + _t28*_t350 + _t29*_t347 + _t30*_t317 + _t30*_t323 + _t30*_t327 + _t308*_t33 + _t308*_t36 + _t308*_t5 + 0.19451907596748125*_t308 + 1.1415085008015535e-5*_t31*_t321 + _t31*(2.4219851623682835e-5*_hc2[1]*_t2*_t3 + 2.0183209686402363e-6*_hc2[2]*_t1*_t318*_t319 - _t183 - 2.0183209686402363e-5*_t328 - 1.0091604843201181e-5*_t329) + _t31*(4.5381914717675182e-5*_hc2[0]*_hc2[1]*_t2*_t3 + 3.7818262264729318e-6*_hc2[0]*_hc2[2]*_t1*_t318*_t319 + 3.7818262264729318e-6*_t1*_t318*_t319*_t324 - _t189 - 8.8242611951035075e-6*_t330 - 2.6472783585310522e-5*_t334) + _t31*(0.0014051587906033881*_hc2[0]*_t1*_t318*_t319*_t324 + 0.0084309527436203285*_hc2[1]*_t12*_t2*_t3 + 0.00070257939530169404*_hc2[2]*_t1*_t12*_t318*_t319 - _t226 - _t227 - 5.0184242521549574e-5*_t321 - 0.0010538690929525411*_t331 - 0.0042154763718101642*_t335) + _t31*(0.020538352349837296*_hc2[1]*_t13*_t2*_t3 + 0.0017115293624864413*_hc2[2]*_t1*_t13*_t318*_t319 + 0.0051345880874593239*_t1*_t12*_t318*_t319*_t324 - _t229 - _t230 - 0.00028525489374774022*_t322 - 0.00028525489374774022*_t325 - 0.0018826822987350854*_t332 - 0.0094134114936754272*_t336) + _t31*(-_t256 + _t257 - _t258 + _t259 - 5.8878582613871418e-5*_t321 + 0.0031794434611490566*_t328 + 0.0015897217305745283*_t329 - 0.0058289796787732704*_t331 + 0.0050517823882701677*_t333 - 0.023315918715093082*_t335 + 0.030310694329621006*_t337) + _t310*_t33 + _t310*_t36 + _t310*_t5 + 0.19451907596748125*_t310 + _t311*_t74 + 0.012711844558663082*_t311 - 0.03553882229982044*_t312 - 0.14744752518068795*_t313 + 1.0455956765941528*_t314 + 0.13242766194407307*_t315 - 2.280760200730371*_t316 + _t317*_t35 + _t317*_t40 + _t317*_t47 + _t317*_t51 + _t32*_t352 + 4.1460320576908104e-6*_t321*_t38 + 1.608334455997919e-5*_t321*_t44 - 0.00092882315935665925*_t321 - _t322*_t326 - _t322*_t338 + _t322*_t339 + _t322*_t340 - _t322*_t343 + _t322*_t344 - 0.005309852907695315*_t322 + _t323*_t35 + _t323*_t40 + _t323*_t47 + _t323*_t51 - _t325*_t326 - _t325*_t338 + _t325*_t339 + _t325*_t340 - _t325*_t343 + _t325*_t344 - 0.005309852907695315*_t325 + _t327*_t35 + _t327*_t40 + _t327*_t47 + _t327*_t51 - 0.0003353128041214408*_t328 - 0.0001676564020607204*_t329 - 0.0015856798956031278*_t330 + 0.0017429599677320595*_t331 + 0.0030416921140848148*_t332 - 0.0019543707290155165*_t333 - 0.0047570396868093835*_t334 + 0.0069718398709282379*_t335 + 0.015208460570424073*_t336 - 0.011726224374093099*_t337 + _t34*_t347 + _t347*_t41 + _t347*_t46 + _t347*_t52 + _t347*_t57 + _t350*_t37 + _t350*_t43 + _t350*_t49 + _t350*_t53 + _t350*_t60 + _t350*_t62 + _t352*_t42 + _t352*_t48 + _t352*_t54 + _t352*_t58 + _t352*_t63 + _t352*_t66 + _t353*_t39 + _t353*_t50 + _t353*_t56 + _t353*_t61 + _t353*_t65 + _t353*_t68 + _t353*_t69 + _t354*_t45 + _t354*_t55 + _t354*_t59 + _t354*_t64 + _t354*_t67 + _t354*_t70 + _t354*_t71 + _t38*(8.6211924280495122e-5*_hc2[1]*_t2*_t3 + 7.184327023374593e-6*_hc2[2]*_t1*_t318*_t319 - _t191 - 7.1843270233745926e-5*_t328 - 3.5921635116872963e-5*_t329) + _t38*(-_t193 + _t194 - 6.9364445818680938e-6*_t322 - 6.9364445818680938e-6*_t325 + 1.6185037357692219e-5*_t330 + 4.8555112073076657e-5*_t334) + _t38*(0.0027545935107389351*_hc2[0]*_t1*_t318*_t319*_t324 + 0.01652756106443361*_hc2[1]*_t12*_t2*_t3 + 0.0013772967553694675*_hc2[2]*_t1*_t12*_t318*_t319 - _t232 - _t233 - 9.8378339669247684e-5*_t321 - 0.0020659451330542014*_t331 - 0.0082637805322168054*_t335) + _t38*(_t235 - _t236 + _t237 + 0.00016992472900092257*_t322 + 0.00016992472900092257*_t325 - 0.0010195483740055354*_t330 + 0.0011215032114060889*_t332 - 0.0030586451220166062*_t334 + 0.0056075160570304446*_t336) + _t38*(0.0034460760421223241*_hc2[1]*_t14*_t2*_t3 + 3.4808848910326506e-5*_hc2[1]*_t2*_t3 + 0.00028717300351019367*_hc2[2]*_t1*_t14*_t318*_t319 + 2.9007374091938755e-6*_hc2[2]*_t1*_t318*_t319 + 0.0011486920140407747*_t1*_t13*_t318*_t319*_t324 - _t261 - _t262 - 0.00015663982009646928*_t328 - 7.8319910048234638e-5*_t329 - 0.00024888326970883452*_t333 - 0.0014932996182530071*_t337) + _t44*(-_t196 + _t197 - 4.488089514175922e-6*_t321 + 4.4880895141759219e-5*_t328 + 2.244044757087961e-5*_t329) + _t44*(1.1204358152679575e-5*_hc2[0]*_hc2[1]*_t2*_t3 + 9.3369651272329793e-7*_hc2[0]*_hc2[2]*_t1*_t318*_t319 + 9.3369651272329793e-7*_t1*_t318*_t319*_t324 - _t203 - 2.1786251963543619e-6*_t330 - 6.5358755890630855e-6*_t334) + _t44*(0.00018936672231417157*_hc2[0]*_t1*_t318*_t319*_t324 + 0.0011362003338850294*_hc2[1]*_t12*_t2*_t3 + 9.4683361157085786e-5*_hc2[2]*_t1*_t12*_t318*_t319 - _t239 - _t240 - 6.7630972255061277e-6*_t321 - 0.00014202504173562868*_t331 - 0.00056810016694251472*_t335) + _t44*(0.0011915181082004501*_hc2[1]*_t13*_t2*_t3 + 9.9293175683370845e-5*_hc2[2]*_t1*_t13*_t318*_t319 + 0.00029787952705011254*_t1*_t12*_t318*_t319*_t324 - _t245 - _t246 - 1.6548862613895141e-5*_t322 - 1.6548862613895141e-5*_t325 - 0.00010922249325170793*_t332 - 0.00054611246625853965*_t336) + _t44*(0.005319588007625752*_hc2[1]*_t14*_t2*_t3 + 5.3733212198239919e-5*_hc2[1]*_t2*_t3 + 0.00044329900063547933*_hc2[2]*_t1*_t14*_t318*_t319 + 4.4777676831866599e-6*_hc2[2]*_t1*_t318*_t319 + 0.0017731960025419173*_t1*_t13*_t318*_t319*_t324 - _t264 - _t265 - 0.00024179945489207963*_t328 - 0.00012089972744603982*_t329 - 0.00038419246721741542*_t333 - 0.0023051548033044925*_t337);
  out[5] = d2f_dx2;
#endif
}

static inline void mcml_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[6];
  mbeef_expansion(p, x, t, _hc0);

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
  const double df_dx = _hc0[3];
  out[6] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _hc0[4];
  out[7] = d2f_dx_dt;
  const double d2f_dx_du = 0;
  out[8] = d2f_dx_du;
  const double d2f_dx2 = _hc0[5];
  out[9] = d2f_dx2;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t3 = sqrt(sigma_ss);
  const double _t4 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t5 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_FXC
  const double _t8 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t13 = (0.1e1 / (n_s * n_s * n_s));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t15 = (0.1e1 / (n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t18 = (0.5e1 / 0.3e1)*_t15;
  const double _t20 = (0.4e1 / 0.3e1)*_t3;
  const double _t21 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t26 = (0.1e1 / (n_s * n_s * n_s * n_s));
  const double _t28 = (0.1e1 / (n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t29 = _t18*tau_s;
  const double _t30 = _t20*_t21;
#endif
  double _hc0[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(n_s), 0.1e1 - p->zeta_threshold, _hc0);
  double _hc1[10];
  mcml_f(p, _t2*_t3, 0, _t4*tau_s, _hc1);
  const double _t6 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t5, 0, _hc0[0]*_hc1[1]*_t4);
  const double _t10 = _hc1[6]*_t9;
  const double _t11 = (0.1e1 / 0.2e1)*_hc0[0];
  const double _t12 = my_piecewise3(_t5, 0, _t10*_t11*_t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t14 = _hc1[7]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t16 = _hc0[3]*_t1;
  const double _t17 = (0.1e1 / 0.6e1)*_t16;
  const double _t19 = _hc1[1]*_t18;
  const double _t22 = _hc1[6]*_t21;
  const double _t23 = -_t19*tau_s - _t20*_t22;
  const double _t24 = my_piecewise3(_t5, 0, _hc0[0]*_t23 - _hc1[0]*_t17*_t2);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t25 = _hc1[2]*tau_s;
  const double _t27 = _hc1[7]*_t20;
#endif

  const double f = my_piecewise3(_t5, 0, _t6*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t5, 0, _t7*n_s);
  out[1] = df_dtau_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dtau_s2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, _hc0[0]*_hc1[2]*_t8));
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
  const double d2f_dsigma_ss2 = my_piecewise3(_t5, 0, n_s*my_piecewise3(_t5, 0, -0.1e1 / 0.4e1*_hc0[0]*_hc1[6]*_t2/pow(sigma_ss, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[0]*_hc1[9]*_t15/sigma_ss));
  out[9] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t5, 0, _t24*n_s + _t6);
  out[10] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dtau_s = my_piecewise3(_t5, 0, _t7 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-_t19 - 0.5e1 / 0.3e1*_t25/(n_s * n_s * n_s * n_s * POW_1_3(n_s)) - _t26*_t27) - _hc1[1]*_t13*_t17));
  out[11] = d2f_dn_s_dtau_s;
  const double d2f_dn_s_dlapl_s = 0;
  out[12] = d2f_dn_s_dlapl_s;
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t5, 0, _t12 + n_s*my_piecewise3(_t5, 0, _hc0[0]*(-0.2e1 / 0.3e1*_hc1[9]*_t28 - 0.5e1 / 0.6e1*_t14*_t26*tau_s - 0.2e1 / 0.3e1*_t22*_t9) - 0.1e1 / 0.12e2*_t10*_t15*_t16));
  out[13] = d2f_dn_s_dsigma_ss;
  const double d2f_dn_s2 = my_piecewise3(_t5, 0, 0.2e1*_t24 + n_s*my_piecewise3(_t5, 0, _hc0[0]*((0.40e2 / 0.9e1)*_hc1[1]*_t28*tau_s + (0.28e2 / 0.9e1)*_hc1[6]*_t3*_t8 - _t29*(-_t18*_t25 - _t21*_t27) - _t30*(-_hc1[7]*_t29 - _hc1[9]*_t30)) + (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]*_hc1[0]*_t15/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc1[0]*_t16*_t21 - 0.1e1 / 0.3e1*_t16*_t2*_t23));
  out[14] = d2f_dn_s2;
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

  double _hc0[15];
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

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, 0, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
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
  double _hc0[15];
  xchan(p, _t1, _t2, 0, _t3, _hc0);
  double _hc1[15];
  xchan(p, _t1, _t2, (0.1e1 / 0.2e1)*la, _t3, _hc1);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[10];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[6];
  const double dF_dla = 0;
  const double dF_dta = _hc0[1];
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc1[14];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = (0.1e1 / 0.2e1)*_hc0[11];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = (0.1e1 / 0.4e1)*_hc0[7];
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

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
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

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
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

  double _hc0[15];
  xchan(p, na, gaa, 0, ta, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, 0, tb, _hc1);
  double _hc2[15];
  xchan(p, na, gaa, la, ta, _hc2);
  double _hc3[15];
  xchan(p, nb, gbb, lb, tb, _hc3);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[10];
  const double dF_dnb = _hc1[10];
  const double dF_dgaa = _hc0[6];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[6];
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];
  const double d2F_dna2 = _hc2[14];
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = _hc3[14];
  const double d2F_dna_dgaa = _hc0[13];
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _hc1[13];
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _hc0[11];
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _hc1[11];
  const double d2F_dgaa2 = _hc0[9];
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _hc1[9];
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _hc0[7];
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _hc1[7];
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

/*
  Generated from python/mgga_exc/mgga_x_mcml.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mcml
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
  const double _t162 = -0.35e2 / 0.16e2*_t108 + (0.945e3 / 0.16e2)*_t110 - 0.3465e4 / 0.16e2*_t112 + (0.3003e4 / 0.16e2)*_t114;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t279 = _hc0[1]*_hc0[3];
  const double _t280 = _hc1[2]*_t279;
  const double _t281 = 0.011765768981988274*_hc1[0];
  const double _t282 = _t279*_t89;
  const double _t284 = _hc1[0]*_t282;
  const double _t285 = 0.09636448540578502*_t6;
  const double _t286 = 0.11775890511466263*_t7;
  const double _t287 = 0.4376725790482007*_t8;
  const double _t288 = 0.17131022505250731*_t9;
  const double _t289 = 0.47225184058624103*_t10;
  const double _t290 = _t282*_t6;
  const double _t291 = _t282*_t7;
  const double _t292 = _t282*_t8;
  const double _t293 = _t282*_t9;
  const double _t294 = _t72*x;
  const double _t295 = 0.3e1*_hc1[0];
  const double _t296 = _t280*_t295;
  const double _t297 = 0.3e1*_t282;
  const double _t299 = _t81*x;
  const double _t300 = _t82*x;
  const double _t301 = (0.15e2 / 0.2e1)*_t6;
  const double _t302 = _t280*_t301 - 0.3e1 / 0.2e1*_t280 + 0.15e2*_t284;
  const double _t303 = _t83*x;
  const double _t304 = _t84*x;
  const double _t305 = (0.15e2 / 0.2e1)*_hc1[0];
  const double _t306 = (0.35e2 / 0.2e1)*_t7;
  const double _t307 = -_t280*_t305 + _t280*_t306 - 0.15e2 / 0.2e1*_t282 + (0.105e3 / 0.2e1)*_t290;
  const double _t308 = _t85*x;
  const double _t309 = (0.105e3 / 0.4e1)*_t6;
  const double _t310 = (0.315e3 / 0.8e1)*_t8;
  const double _t311 = -_t280*_t309 + _t280*_t310 + (0.15e2 / 0.8e1)*_t280 - 0.105e3 / 0.2e1*_t284 + (0.315e3 / 0.2e1)*_t291;
  const double _t312 = (0.105e3 / 0.8e1)*_hc1[0];
  const double _t313 = (0.315e3 / 0.4e1)*_t7;
  const double _t314 = (0.693e3 / 0.8e1)*_t9;
  const double _t315 = _t280*_t312 - _t280*_t313 + _t280*_t314 + (0.105e3 / 0.8e1)*_t282 - 0.945e3 / 0.4e1*_t290 + (0.3465e4 / 0.8e1)*_t292;
  const double _t316 = (0.945e3 / 0.16e2)*_t6;
  const double _t317 = (0.3465e4 / 0.16e2)*_t8;
  const double _t318 = (0.3003e4 / 0.16e2)*_t10;
  const double _t319 = _t280*_t316 - _t280*_t317 + _t280*_t318 - 0.35e2 / 0.16e2*_t280 + (0.945e3 / 0.8e1)*_t284 - 0.3465e4 / 0.4e1*_t291 + (0.9009e4 / 0.8e1)*_t293;
  const double _t320 = _hc0[5]*_hc1[1];
  const double _t321 = ((_hc0[3]) * (_hc0[3]));
  const double _t322 = _hc1[2]*_t321;
  const double _t323 = _t321*_t89;
  const double _t324 = _hc1[0]*_t323;
  const double _t325 = _t323*_t6;
  const double _t326 = _t323*_t7;
  const double _t327 = _t323*_t8;
  const double _t328 = _t323*_t9;
  const double _t329 = _t295*_t320;
  const double _t330 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t331 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t332 = _t1*_t330*_t331;
  const double _t335 = _t295*_t322;
  const double _t338 = 0.00029957513714639292*_hc1[0];
  const double _t339 = 0.3e1*_t323;
  const double _t350 = 2.0086190207307986e-5*_t22;
  const double _t351 = 3.8830893354380167e-5*_t27;
  const double _t352 = 2.4784756353154438e-5*_t31;
  const double _t353 = 0.2e1*_t108;
  const double _t354 = 0.6e1*_t109;
  const double _t355 = 2.6839710984992021e-5*_t38;
  const double _t356 = 2.4491968265800479e-5*_t44;
  const double _t357 = 0.2e1*_t134;
  const double _t358 = 0.2e1*_t135;
  const double _t359 = _t301*_t320 + _t301*_t322 - 0.3e1 / 0.2e1*_t320 - 0.3e1 / 0.2e1*_t322 + 0.15e2*_t324;
  const double _t360 = 0.2e1*_t143;
  const double _t361 = 0.2e1*_t146;
  const double _t362 = -_t305*_t320 - _t305*_t322 + _t306*_t320 + _t306*_t322 - 0.15e2 / 0.2e1*_t323 + (0.105e3 / 0.2e1)*_t325;
  const double _t363 = 0.2e1*_t162;
  const double _t364 = -_t309*_t320 - _t309*_t322 + _t310*_t320 + _t310*_t322 + (0.15e2 / 0.8e1)*_t320 + (0.15e2 / 0.8e1)*_t322 - 0.105e3 / 0.2e1*_t324 + (0.315e3 / 0.2e1)*_t326;
  const double _t365 = _t312*_t320 + _t312*_t322 - _t313*_t320 - _t313*_t322 + _t314*_t320 + _t314*_t322 + (0.105e3 / 0.8e1)*_t323 - 0.945e3 / 0.4e1*_t325 + (0.3465e4 / 0.8e1)*_t327;
  const double _t366 = _t316*_t320 + _t316*_t322 - _t317*_t320 - _t317*_t322 + _t318*_t320 + _t318*_t322 - 0.35e2 / 0.16e2*_t320 - 0.35e2 / 0.16e2*_t322 + (0.945e3 / 0.8e1)*_t324 - 0.3465e4 / 0.4e1*_t326 + (0.9009e4 / 0.8e1)*_t328;
#endif
  double _hc2[3];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t1*_t4, _hc2);
  const double _t5 = 0.1179363564823021*_hc2[0];
  const double _t12 = ((_hc2[0]) * (_hc2[0]));
  const double _t13 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t14 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t15 = pow(_hc2[0], 0.5e1);
  const double _t16 = pow(_hc2[0], 0.6e1);
  const double _t17 = pow(_hc2[0], 0.7e1);
  const double _t18 = 0.00718980329151343 - 0.02156940987454029*_t12;
  const double _t20 = _hc2[0]*_t19;
  const double _t21 = 0.01545857144139162*_hc2[0] - 0.0257642857356527*_t13;
  const double _t23 = 0.002125332357775206*_hc2[0];
  const double _t24 = -0.063120565750733737*_t12 + 0.073640660042522694*_t14 + 0.0063120565750733737;
  const double _t25 = 0.00057690352291274451 - 0.0017307105687382335*_t12;
  const double _t26 = -0.0004832500092613275*_hc2[0] + 0.002255166709886195*_t13 - 0.0020296500388975755*_t15;
  const double _t28 = 0.002915285520983635*_hc2[0];
  const double _t29 = 0.00048206856497539165 - 0.0014462056949261749*_t12;
  const double _t30 = 0.0010635445219816866*_hc2[0] - 0.001772574203302811*_t13;
  const double _t32 = 0.002007295399058147*_hc2[0];
  const double _t33 = 0.015320922596759935*_t12 - 0.045962767790279806*_t14 + 0.033706029712871857*_t16 - 0.00072956774270285405;
  const double _t34 = -0.0055691792569815646*_hc2[0] + 0.0092819654283026075*_t13;
  const double _t35 = -0.00051385823829655126*_t12 + 0.00059950127801264313*_t14 + 5.1385823829655126e-5;
  const double _t36 = -0.00083955746845782459*_hc2[0] + 0.0075560172161204213*_t13 - 0.016623237875464927*_t15 + 0.010290575827668764*_t17;
  const double _t37 = 0.000931941440505124 - 0.002795824321515372*_t12;
  const double _t39 = 0.001491587478361034*_hc2[0];
  const double _t40 = 0.012507841123248501*_hc2[0] - 0.058369925241826335*_t13 + 0.052532932717643702*_t15;
  const double _t41 = -0.004809269447890365*_t12 + 0.0056108143558720925*_t14 + 0.0004809269447890365;
  const double _t42 = 0.0005948341524757065 - 0.0017845024574271195*_t12;
  const double _t43 = 0.0037424258258211975*_hc2[0] - 0.0062373763763686625*_t13;
  const double _t45 = 0.001940164714223896*_hc2[0];
  const double _t46 = 0.00042429115992572775*_hc2[0] - 0.0019800254129867295*_t13 + 0.0017820228716880566*_t15;
  const double _t47 = -0.036081366051713095*_t12 + 0.10824409815513929*_t14 - 0.079379005313768809*_t16 + 0.0017181602881768141;
  const double _t48 = -0.00025093588620949455*_hc2[0] + 0.00041822647701582425*_t13;
  const double _t49 = -0.0015704354653915894*_t12 + 0.0018321747096235209*_t14 + 0.00015704354653915894;
  const double _t50 = 0.00064415306363980849 - 0.0019324591909194255*_t12;
  const double _t51 = -0.0031092928646582272*_hc2[0] + 0.027983635781924044*_t13 - 0.061563998720232898*_t15 + 0.038111046826810841*_t17;
  const double _t52 = -0.042722346728812577*_t12 + 0.12816704018643773*_t14 - 0.093989162803387668*_t16 + 0.0020343974632767893;
  const double _t53 = -0.0018937148691491756*_hc2[0] + 0.0088373360560294861*_t13 - 0.0079536024504265376*_t15;
  const double _t54 = 0.0010207381878334643*_t12 - 0.0011908612191390416*_t14 - 0.00010207381878334642;
  const double _t55 = 0.0005878072383792115 - 0.0017634217151376345*_t12;
  const double _t56 = 0.00090877452512640869*_hc2[0] - 0.0015146242085440145*_t13;
  const double _t57 = -0.027197797458202416*_hc2[0] + 0.24478017712382174*_t13 - 0.53851638967240784*_t15 + 0.3333672888448239*_t17;
  const double _t58 = -0.001100609340742608*_hc2[0] + 0.0051361769234655039*_t13 - 0.0046225592311189536*_t15;
  const double _t59 = -0.0006468617638864578*_hc2[0] + 0.001078102939810763*_t13;
  const double _t60 = 0.002776111012670955*_t12 - 0.0083283330380128653*_t14 + 0.0061074442278761012*_t16 - 0.00013219576250814072;
  const double _t61 = -0.0010410225900262144*_t12 + 0.0012145263550305834*_t14 + 0.00010410225900262144;
  const double _t62 = -0.0053758379467980687*_hc2[0] + 0.048382541521182618*_t13 - 0.10644159134660176*_t15 + 0.06589241369075347*_t17;
  const double _t63 = 0.0074581882271825577*_t12 - 0.022374564681547673*_t14 + 0.016408014099801627*_t16 - 0.00035515182034202656;
  const double _t64 = -1.2048536779195099e-5*_t12 + 1.4056626242394282e-5*_t14 + 1.2048536779195099e-6;
  const double _t65 = -0.0030424151080372988*_hc2[0] + 0.014197937170840728*_t13 - 0.012778143453756655*_t15;
  const double _t66 = -0.0033304122678727513*_hc2[0] + 0.029973710410854761*_t13 - 0.065942162903880476*_t15 + 0.040821338940497437*_t17;
  const double _t67 = -0.00041301744451222444*_hc2[0] + 0.0019274147410570474*_t13 - 0.0017346732669513426*_t15;
  const double _t68 = 0.0027961883328759444*_t12 - 0.008388564998627833*_t14 + 0.0061516143323270776*_t16 - 0.00013315182537504497;
  const double _t69 = 0.00080555112585126725*_hc2[0] - 0.0072499601326614053*_t13 + 0.015949912291855091*_t15 - 0.0098737552282912471*_t17;
  const double _t70 = 0.0024984478281990229*_t12 - 0.0074953434845970685*_t14 + 0.0054965852220378502*_t16 - 0.00011897370610471538;
  const double _t71 = 0.00080839145657850015*_hc2[0] - 0.0072755231092065014*_t13 + 0.016006150840254303*_t15 - 0.0099085695677764733*_t17;
#ifndef XC_DONT_COMPILE_VXC
  const double _t74 = 0.00538391567059323*_hc2[0];
  const double _t115 = _hc2[1]*_t4;
  const double _t116 = 0.01346592172626102*_t115;
  const double _t117 = 0.0098280297068585084*_t115;
  const double _t118 = _hc1[0]*_t117;
  const double _t119 = _hc2[0]*_t115;
  const double _t120 = 0.061837812252031542*_t119;
  const double _t122 = 0.003594901645756715*_t119;
  const double _t123 = _hc1[0]*_t122;
  const double _t124 = _t115*_t12;
  const double _t125 = 0.0018542200467590478*_t124;
  const double _t126 = _t115*_t13;
  const double _t127 = 0.00034901776463758322*_t126;
  const double _t128 = _t115*_t14;
  const double _t129 = 0.0066198264244821564*_t128;
  const double _t130 = _t115*_t15;
  const double _t131 = 0.011209611499474932*_t130;
  const double _t132 = _t115*_t16;
  const double _t133 = 0.0091480796750543041*_t132;
  const double _t136 = 0.00014955321307203417*_t115*_t19;
  const double _t137 = _t115*x;
  const double _t138 = 0.00028845176145637226*_t20;
  const double _t139 = 0.0001771110298146005*_t115;
  const double _t140 = _t139*_t22;
  const double _t141 = 0.00024103428248769583*_t119;
  const double _t142 = _t141*_t22;
  const double _t144 = 0.00024294046008196959*_t115;
  const double _t145 = _t144*_t27;
  const double _t147 = 0.000465970720252562*_t119;
  const double _t148 = _t147*_t27;
  const double _t149 = 0.00016727461658817892*_t115;
  const double _t150 = _t149*_t31;
  const double _t151 = 0.00029741707623785325*_t119;
  const double _t152 = _t151*_t31;
  const double _t153 = 0.006441071433913175*_t124;
  const double _t154 = 0.001288214286782635*_hc2[1]*_t2*_t3*x - _t153*x;
  const double _t155 = 0.010520094291788956*_t119;
  const double _t156 = 0.024546886680840898*_t126;
  const double _t157 = -_t155*x + _t156*x;
  const double _t158 = 0.00012429895653008617*_t115;
  const double _t159 = _t158*_t38;
  const double _t160 = 0.00032207653181990425*_t119;
  const double _t161 = _t160*_t38;
  const double _t163 = 0.00016168039285199134*_t115;
  const double _t164 = _t163*_t44;
  const double _t165 = 0.00029390361918960575*_t119;
  const double _t166 = _t165*_t44;
  const double _t167 = 0.00044314355082570275*_t124;
  const double _t168 = 8.862871016514055e-5*_hc2[1]*_t2*_t3*x - _t167*x;
  const double _t169 = 8.5643039716091877e-5*_t119;
  const double _t170 = 0.00019983375933754771*_t126;
  const double _t171 = -_t169*x + _t170*x;
  const double _t172 = 0.00046409827141513038*_t115;
  const double _t173 = 0.0023204913570756519*_t124;
  const double _t174 = -_t172*x + _t173*x;
  const double _t175 = 0.00080154490798172751*_t119;
  const double _t176 = 0.0018702714519573642*_t126;
  const double _t177 = -_t175*x + _t176*x;
  const double _t178 = 0.0015593440940921656*_t124;
  const double _t179 = 0.00031186881881843313*_hc2[1]*_t2*_t3*x - _t178*x;
  const double _t180 = 0.00026173924423193156*_t119;
  const double _t181 = 0.00061072490320784032*_t126;
  const double _t182 = -_t180*x + _t181*x;
  const double _t183 = 4.0270834105110625e-5*_t115;
  const double _t184 = 0.00084568751620732313*_t128;
  const double _t185 = 0.00056379167747154876*_hc2[1]*_t12*_t2*_t3*x - _t183*x - _t184*x;
  const double _t186 = 2.0911323850791213e-5*_t115;
  const double _t187 = 0.00010455661925395606*_t124;
  const double _t188 = -_t186*x + _t187*x;
  const double _t189 = 0.0025534870994599892*_t119;
  const double _t190 = 0.015320922596759935*_t126;
  const double _t191 = 0.016853014856435929*_t130;
  const double _t192 = _t189*x - _t190*x + _t191*x;
  const double _t193 = 0.00039695373971301388*_t126;
  const double _t194 = 0.00017012303130557738*_hc2[0]*_hc2[1]*_t2*_t3*x - _t193*x;
  const double _t195 = 0.00037865605213600363*_t124;
  const double _t196 = 7.5731210427200725e-5*_hc2[1]*_t2*_t3*x - _t195*x;
  const double _t197 = 0.00017350376500436906*_t119;
  const double _t198 = 0.00040484211834352782*_t126;
  const double _t199 = -_t197*x + _t198*x;
  const double _t200 = 5.3905146990538151e-5*_t115;
  const double _t201 = 0.00026952573495269075*_t124;
  const double _t202 = -_t200*x + _t201*x;
  const double _t203 = 0.0010423200936040417*_t115;
  const double _t204 = 0.014592481310456584*_t124;
  const double _t205 = 0.021888721965684876*_t128;
  const double _t206 = _t203*x - _t204*x + _t205*x;
  const double _t207 = 2.0080894631991832e-6*_t119;
  const double _t208 = 4.685542080798094e-6*_t126;
  const double _t209 = -_t207*x + _t208*x;
  const double _t210 = 0.0060135610086188492*_t119;
  const double _t211 = 0.039689502656884404*_t130;
  const double _t212 = 0.036081366051713096*_hc2[1]*_t13*_t2*_t3*x - _t210*x - _t211*x;
  const double _t213 = 3.5357596660477313e-5*_t115;
  const double _t214 = 0.00049500635324668238*_t124;
  const double _t215 = 0.00074250952987002357*_t128;
  const double _t216 = _t213*x - _t214*x + _t215*x;
  const double _t217 = 0.0071203911214687628*_t119;
  const double _t218 = 0.046994581401693834*_t130;
  const double _t219 = 0.042722346728812577*_hc2[1]*_t13*_t2*_t3*x - _t217*x - _t218*x;
  const double _t220 = 0.00015780957242909797*_t115;
  const double _t221 = 0.0033140010210110573*_t128;
  const double _t222 = 0.0022093340140073715*_hc2[1]*_t12*_t2*_t3*x - _t220*x - _t221*x;
  const double _t223 = 0.00046268516877849251*_t119;
  const double _t224 = 0.0027761110126709551*_t126;
  const double _t225 = 0.0030537221139380506*_t130;
  const double _t226 = _t223*x - _t224*x + _t225*x;
  const double _t227 = 6.9963122371485382e-5*_t115;
  const double _t228 = 0.0018890043040301053*_t124;
  const double _t229 = 0.0069263491147770529*_t128;
  const double _t230 = 0.0060028358994734457*_t132;
  const double _t231 = -_t227*x + _t228*x - _t229*x + _t230*x;
  const double _t232 = 9.1717445061884e-5*_t115;
  const double _t233 = 0.001926066346299564*_t128;
  const double _t234 = 0.001284044230866376*_hc2[1]*_t12*_t2*_t3*x - _t232*x - _t233*x;
  const double _t235 = 0.001243031371197093*_t119;
  const double _t236 = 0.0074581882271825578*_t126;
  const double _t237 = 0.0082040070499008134*_t130;
  const double _t238 = _t235*x - _t236*x + _t237*x;
  const double _t239 = 0.00025353459233644156*_t115;
  const double _t240 = 0.0053242264390652728*_t128;
  const double _t241 = 0.0035494842927101819*_hc2[1]*_t12*_t2*_t3*x - _t239*x - _t240*x;
  const double _t242 = 0.0004660313888126574*_t119;
  const double _t243 = 0.0027961883328759444*_t126;
  const double _t244 = 0.0030758071661635388*_t130;
  const double _t245 = _t242*x - _t243*x + _t244*x;
  const double _t246 = 3.4418120376018704e-5*_t115;
  const double _t247 = 0.00072278052789639277*_t128;
  const double _t248 = 0.00048185368526426185*_hc2[1]*_t12*_t2*_t3*x - _t246*x - _t247*x;
  const double _t249 = 0.00025910773872151893*_t115;
  const double _t250 = 0.0069959089454810111*_t124;
  const double _t251 = 0.025651666133430374*_t128;
  const double _t252 = 0.022231443982306324*_t132;
  const double _t253 = -_t249*x + _t250*x - _t251*x + _t252*x;
  const double _t254 = 0.00041640797136650381*_t119;
  const double _t255 = 0.0024984478281990229*_t126;
  const double _t256 = 0.0027482926110189251*_t130;
  const double _t257 = _t254*x - _t255*x + _t256*x;
  const double _t258 = 0.002266483121516868*_t115;
  const double _t259 = 0.061195044280955436*_t124;
  const double _t260 = 0.22438182903016993*_t128;
  const double _t261 = 0.19446425182614727*_t132;
  const double _t262 = -_t258*x + _t259*x - _t260*x + _t261*x;
  const double _t263 = 0.00044798649556650573*_t115;
  const double _t264 = 0.012095635380295655*_t124;
  const double _t265 = 0.044350663061084066*_t128;
  const double _t266 = 0.038437241319606191*_t132;
  const double _t267 = -_t263*x + _t264*x - _t265*x + _t266*x;
  const double _t268 = 0.00027753435565606261*_t115;
  const double _t269 = 0.0074934276027136904*_t124;
  const double _t270 = 0.027475901209950198*_t128;
  const double _t271 = 0.023812447715290172*_t132;
  const double _t272 = -_t268*x + _t269*x - _t270*x + _t271*x;
  const double _t273 = 0.0018124900331653513*_t124;
  const double _t274 = 0.0057596905498365608*_t132;
  const double _t275 = 0.0066457967882729548*_hc2[1]*_t14*_t2*_t3*x + 6.7129260487605604e-5*_hc2[1]*_t2*_t3*x - _t273*x - _t274*x;
  const double _t276 = 0.0018188807773016253*_t124;
  const double _t277 = 0.0057799989145362761*_t132;
  const double _t278 = 0.0066692295167726263*_hc2[1]*_t14*_t2*_t3*x + 6.7365954714875014e-5*_hc2[1]*_t2*_t3*x - _t276*x - _t277*x;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t283 = _hc1[0]*_t74;
  const double _t298 = _t119*x;
  const double _t333 = _hc2[2]*_t332;
  const double _t334 = _hc2[0]*_t333;
  const double _t336 = ((_hc2[1]) * (_hc2[1]));
  const double _t337 = _t332*_t336;
  const double _t340 = _hc2[0]*_t337;
  const double _t341 = _t12*_t333;
  const double _t342 = _t13*_t333;
  const double _t343 = _t14*_t333;
  const double _t344 = _t15*_t333;
  const double _t345 = _t16*_t333;
  const double _t346 = _t12*_t337;
  const double _t347 = _t13*_t337;
  const double _t348 = _t14*_t337;
  const double _t349 = _t15*_t337;
#endif

  const double f = _hc1[0]*_t18 + _hc1[0]*_t21 + _hc1[0]*_t24 + _hc1[0]*_t26 + _hc1[0]*_t33 + _hc1[0]*_t36 + _hc1[0]*_t5 + 0.20748619661467273*_hc1[0] - 0.16159106071513224*_hc2[0] - 0.028551704175417885*_t10 - 0.06746454865517729*_t11 - 0.37102687351218925*_t12 + 0.0074168801870361914*_t13 - 0.0010470532939127497*_t14 - 0.015887583418757175*_t15 + 0.022419222998949864*_t16 + 0.015682422300093093*_t17 + _t19*_t25 + _t19*_t30 + _t19*_t35 + _t19*_t40 + _t19*_t47 + _t19*_t51 + 0.00179463855686441*_t20 + _t22*_t23 + _t22*_t29 + _t22*_t34 + _t22*_t41 + _t22*_t46 + _t22*_t52 + _t22*_t57 + _t27*_t28 + _t27*_t37 + _t27*_t43 + _t27*_t49 + _t27*_t53 + _t27*_t60 + _t27*_t62 + _t31*_t32 + _t31*_t42 + _t31*_t48 + _t31*_t54 + _t31*_t58 + _t31*_t63 + _t31*_t66 + _t38*_t39 + _t38*_t50 + _t38*_t56 + _t38*_t61 + _t38*_t65 + _t38*_t68 + _t38*_t69 + _t44*_t45 + _t44*_t55 + _t44*_t59 + _t44*_t64 + _t44*_t67 + _t44*_t70 + _t44*_t71 - 0.0058828844909941372*_t6 - 0.032121495135261673*_t7 + 0.029439726278665657*_t8 + 0.08753451580964014*_t9 + 1.188675387736428;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _t18*_t72 + _t21*_t72 + _t23*_t81 + _t24*_t72 + _t25*_t80 + _t26*_t72 + _t28*_t82 + _t29*_t81 + _t30*_t80 + _t32*_t83 + _t33*_t72 + _t34*_t81 + _t35*_t80 + _t36*_t72 + _t37*_t82 + _t39*_t84 + _t40*_t80 + _t41*_t81 + _t42*_t83 + _t43*_t82 + _t45*_t85 + _t46*_t81 + _t47*_t80 + _t48*_t83 + _t49*_t82 + _t5*_t72 + _t50*_t84 + _t51*_t80 + _t52*_t81 + _t53*_t82 + _t54*_t83 + _t55*_t85 + _t56*_t84 + _t57*_t81 + _t58*_t83 + _t59*_t85 + _t60*_t82 + _t61*_t84 + _t62*_t82 + _t63*_t83 + _t64*_t85 + _t65*_t84 + _t66*_t83 + _t67*_t85 + _t68*_t84 + _t69*_t84 + _t70*_t85 + _t71*_t85 + 0.20748619661467273*_t72 + _t73*_t74 - 0.011765768981988274*_t73 - 0.09636448540578502*_t75 + 0.11775890511466263*_t76 + 0.4376725790482007*_t77 - 0.17131022505250731*_t78 - 0.47225184058624103*_t79;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dt2 = -2.8335110435174462*_t100 + _t101*_t25 + _t101*_t30 + _t101*_t35 + _t101*_t40 + _t101*_t47 + _t101*_t51 + _t102*_t25 + _t102*_t30 + _t102*_t35 + _t102*_t40 + _t102*_t47 + _t102*_t51 + _t103*_t23 + _t103*_t29 + _t103*_t34 + _t103*_t41 + _t103*_t46 + _t103*_t52 + _t103*_t57 + _t104*_t28 + _t104*_t37 + _t104*_t43 + _t104*_t49 + _t104*_t53 + _t104*_t60 + _t104*_t62 + _t105*_t32 + _t105*_t42 + _t105*_t48 + _t105*_t54 + _t105*_t58 + _t105*_t63 + _t105*_t66 + _t106*_t39 + _t106*_t50 + _t106*_t56 + _t106*_t61 + _t106*_t65 + _t106*_t68 + _t106*_t69 + _t107*_t45 + _t107*_t55 + _t107*_t59 + _t107*_t64 + _t107*_t67 + _t107*_t70 + _t107*_t71 + _t18*_t87 + _t21*_t87 + _t24*_t87 + _t26*_t87 + _t33*_t87 + _t36*_t87 + _t5*_t87 + _t74*_t88 + _t74*_t90 + 0.20748619661467273*_t87 - 0.011765768981988274*_t88 - 0.011765768981988274*_t90 - 0.19272897081157004*_t91 - 0.09636448540578502*_t92 + 0.11775890511466263*_t93 + 0.4376725790482007*_t94 - 0.17131022505250731*_t95 - 0.47225184058624103*_t96 + 0.35327671534398788*_t97 + 1.7506903161928028*_t98 - 0.85655112526253654*_t99;
  out[2] = d2f_dt2;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc1[0]*_t154 + _hc1[0]*_t157 + _hc1[0]*_t185 + _hc1[0]*_t192 + _hc1[0]*_t231 + _t108*_t18 + _t108*_t21 + _t108*_t24 + _t108*_t26 + _t108*_t33 + _t108*_t36 + _t108*_t5 + 0.20748619661467273*_t108 + _t109*_t74 - 0.011765768981988274*_t109 - 0.09636448540578502*_t110 + 0.11775890511466263*_t111 + 0.4376725790482007*_t112 - 0.17131022505250731*_t113 - 0.47225184058624103*_t114 - _t116*x + _t118*x - _t120*x + _t121*_t25 + _t121*_t30 + _t121*_t35 + _t121*_t40 + _t121*_t47 + _t121*_t51 - _t123*x + _t125*x - _t127*x - _t129*x + _t131*x + _t133*x + _t134*_t23 + _t134*_t29 + _t134*_t34 + _t134*_t41 + _t134*_t46 + _t134*_t52 + _t134*_t57 + _t135*_t28 + _t135*_t37 + _t135*_t43 + _t135*_t49 + _t135*_t53 + _t135*_t60 + _t135*_t62 + _t136*x - _t137*_t138 + _t140*x - _t142*x + _t143*_t32 + _t143*_t42 + _t143*_t48 + _t143*_t54 + _t143*_t58 + _t143*_t63 + _t143*_t66 + _t145*x + _t146*_t39 + _t146*_t50 + _t146*_t56 + _t146*_t61 + _t146*_t65 + _t146*_t68 + _t146*_t69 - _t148*x + _t150*x - _t152*x + _t159*x - _t161*x + _t162*_t45 + _t162*_t55 + _t162*_t59 + _t162*_t64 + _t162*_t67 + _t162*_t70 + _t162*_t71 + _t164*x - _t166*x + _t168*_t19 + _t171*_t19 + _t174*_t22 + _t177*_t22 + _t179*_t27 + _t182*_t27 + _t188*_t31 + _t19*_t206 + _t19*_t212 + _t19*_t253 + _t194*_t31 + _t196*_t38 + _t199*_t38 + _t202*_t44 + _t209*_t44 + _t216*_t22 + _t219*_t22 + _t22*_t262 + _t222*_t27 + _t226*_t27 + _t234*_t31 + _t238*_t31 + _t241*_t38 + _t245*_t38 + _t248*_t44 + _t257*_t44 + _t267*_t27 + _t272*_t31 + _t275*_t38 + _t278*_t44;
  out[3] = df_dx;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dx_dt = _t117*_t294 - _t122*_t294 + 0.0004486596392161025*_t137*_t73 + _t139*_t299 - _t141*_t299 + _t144*_t300 - _t147*_t300 + _t149*_t303 - _t151*_t303 + _t154*_t72 + _t157*_t72 + _t158*_t304 - _t160*_t304 + _t163*_t308 - _t165*_t308 + _t168*_t80 + _t171*_t80 + _t174*_t81 + _t177*_t81 + _t179*_t82 + _t18*_t280 + _t182*_t82 + _t185*_t72 + _t188*_t83 + _t192*_t72 + _t194*_t83 + _t196*_t84 + _t199*_t84 + _t202*_t85 + _t206*_t80 + _t209*_t85 + _t21*_t280 + _t212*_t80 + _t216*_t81 + _t219*_t81 + _t222*_t82 + _t226*_t82 + _t23*_t302 + _t231*_t72 + _t234*_t83 + _t238*_t83 + _t24*_t280 + _t241*_t84 + _t245*_t84 + _t248*_t85 + _t25*_t296 + _t25*_t297 + _t253*_t80 + _t257*_t85 + _t26*_t280 + _t262*_t81 + _t267*_t82 + _t272*_t83 + _t275*_t84 + _t278*_t85 + _t28*_t307 - _t280*_t281 + _t280*_t283 - _t280*_t285 + _t280*_t286 + _t280*_t287 - _t280*_t288 - _t280*_t289 + _t280*_t33 + _t280*_t36 + _t280*_t5 + 0.20748619661467273*_t280 + _t282*_t74 - 0.011765768981988274*_t282 - 0.19272897081157004*_t284 + _t29*_t302 + 0.35327671534398788*_t290 + 1.7506903161928028*_t291 - 0.85655112526253654*_t292 - 2.8335110435174462*_t293 + _t296*_t30 + _t296*_t35 + _t296*_t40 + _t296*_t47 + _t296*_t51 + _t297*_t30 + _t297*_t35 + _t297*_t40 + _t297*_t47 + _t297*_t51 - 0.00086535528436911678*_t298*_t73 + _t302*_t34 + _t302*_t41 + _t302*_t46 + _t302*_t52 + _t302*_t57 + _t307*_t37 + _t307*_t43 + _t307*_t49 + _t307*_t53 + _t307*_t60 + _t307*_t62 + _t311*_t32 + _t311*_t42 + _t311*_t48 + _t311*_t54 + _t311*_t58 + _t311*_t63 + _t311*_t66 + _t315*_t39 + _t315*_t50 + _t315*_t56 + _t315*_t61 + _t315*_t65 + _t315*_t68 + _t315*_t69 + _t319*_t45 + _t319*_t55 + _t319*_t59 + _t319*_t64 + _t319*_t67 + _t319*_t70 + _t319*_t71;
  out[4] = d2f_dx_dt;
  const double d2f_dx2 = 0.00081900247557154237*_hc1[0]*_t333 + _hc1[0]*(0.001288214286782635*_hc2[1]*_t2*_t3 + 0.00010735119056521958*_hc2[2]*_t1*_t330*_t331 - _t153 - 0.0010735119056521958*_t340 - 0.00053675595282609792*_t341) + _hc1[0]*(-_t155 + _t156 - 0.00087667452431574637*_t334 - 0.00087667452431574637*_t337 + 0.0020455738900700748*_t342 + 0.0061367216702102245*_t346) + _hc1[0]*(9.3965279578591461e-5*_hc2[0]*_t1*_t330*_t331*_t336 + 0.00056379167747154876*_hc2[1]*_t12*_t2*_t3 + 4.6982639789295731e-5*_hc2[2]*_t1*_t12*_t330*_t331 - _t183 - _t184 - 3.3559028420925521e-6*_t333 - 7.0473959683943595e-5*_t343 - 0.00028189583873577438*_t347) + _hc1[0]*(_t189 - _t190 + _t191 + 0.00021279059162166577*_t334 + 0.00021279059162166577*_t337 - 0.0012767435497299946*_t342 + 0.0014044179047029941*_t344 - 0.0038302306491899838*_t346 + 0.0070220895235149702*_t348) + _hc1[0]*(-_t227 + _t228 - _t229 + _t230 - 5.8302601976237819e-6*_t333 + 0.00031483405067168422*_t340 + 0.00015741702533584211*_t341 - 0.00057719575956475442*_t343 + 0.00050023632495612048*_t345 - 0.0023087830382590177*_t347 + 0.0030014179497367228*_t349) + 0.019656059413717017*_t108*_t137 - 0.00718980329151343*_t108*_t298 + 0.000897319278432205*_t109*_t137 - 0.0017307105687382336*_t109*_t298 - _t115*_t138 - _t116 + _t118 - _t120 - _t123 + _t125 - _t127 - _t129 + _t131 + _t133 + 0.000354222059629201*_t134*_t137 - 0.00048206856497539165*_t134*_t298 + 0.00048588092016393917*_t135*_t137 - 0.000931941440505124*_t135*_t298 + _t136 + 0.00033454923317635784*_t137*_t143 + 0.00024859791306017234*_t137*_t146 + 0.00032336078570398267*_t137*_t162 + _t140 - _t142 - 0.0005948341524757065*_t143*_t298 + _t145 - 0.00064415306363980849*_t146*_t298 - _t148 + _t150 - _t152 + _t154*_t353 + _t157*_t353 + _t159 - _t161 - 0.0005878072383792115*_t162*_t298 + _t164 - _t166 + _t168*_t354 + _t171*_t354 + _t174*_t357 + _t177*_t357 + _t179*_t358 + _t18*_t320 + _t18*_t322 + _t182*_t358 + _t185*_t353 + _t188*_t360 + 1.2462767756002847e-5*_t19*_t333 - 2.4037646788031022e-5*_t19*_t337 + _t19*(8.862871016514055e-5*_hc2[1]*_t2*_t3 + 7.3857258470950459e-6*_hc2[2]*_t1*_t330*_t331 - _t167 - 7.385725847095046e-5*_t340 - 3.692862923547523e-5*_t341) + _t19*(-_t169 + _t170 - 7.1369199763409898e-6*_t334 - 7.1369199763409898e-6*_t337 + 1.6652813278128976e-5*_t342 + 4.9958439834386928e-5*_t346) + _t19*(_t203 - _t204 + _t205 + 8.6860007800336811e-5*_t333 - 0.0024320802184094307*_t340 - 0.0012160401092047153*_t341 + 0.001824060163807073*_t343 + 0.0072962406552282919*_t347) + _t19*(0.036081366051713096*_hc2[1]*_t13*_t2*_t3 + 0.0030067805043094246*_hc2[2]*_t1*_t13*_t330*_t331 + 0.0090203415129282739*_t1*_t12*_t330*_t331*_t336 - _t210 - _t211 - 0.00050113008405157077*_t334 - 0.00050113008405157077*_t337 - 0.003307458554740367*_t344 - 0.016537292773701835*_t348) + _t19*(-_t249 + _t250 - _t251 + _t252 - 2.1592311560126578e-5*_t333 + 0.0011659848242468352*_t340 + 0.00058299241212341759*_t341 - 0.0021376388444525312*_t343 + 0.0018526203318588604*_t345 - 0.0085505553778101248*_t347 + 0.011115721991153162*_t349) + _t192*_t353 + _t194*_t360 + _t196*_t361 + _t199*_t361 - 2.4037646788031022e-5*_t20*_t333 + _t202*_t363 + _t206*_t354 + _t209*_t363 + _t21*_t320 + _t21*_t322 + _t212*_t354 + _t216*_t357 + _t219*_t357 + 1.4759252484550042e-5*_t22*_t333 + _t22*(-_t172 + _t173 - 3.8674855951260865e-5*_t333 + 0.00038674855951260865*_t340 + 0.00019337427975630432*_t341) + _t22*(-_t175 + _t176 - 6.6795408998477293e-5*_t334 - 6.6795408998477293e-5*_t337 + 0.00015585595432978035*_t342 + 0.00046756786298934104*_t346) + _t22*(_t213 - _t214 + _t215 + 2.9464663883731094e-6*_t333 - 8.2501058874447064e-5*_t340 - 4.1250529437223532e-5*_t341 + 6.1875794155835297e-5*_t343 + 0.00024750317662334119*_t347) + _t22*(0.042722346728812577*_hc2[1]*_t13*_t2*_t3 + 0.0035601955607343814*_hc2[2]*_t1*_t13*_t330*_t331 + 0.010680586682203144*_t1*_t12*_t330*_t331*_t336 - _t217 - _t218 - 0.00059336592678906357*_t334 - 0.00059336592678906357*_t337 - 0.0039162151168078195*_t344 - 0.019581075584039097*_t348) + _t22*(-_t258 + _t259 - _t260 + _t261 - 0.000188873593459739*_t333 + 0.010199174046825906*_t340 + 0.005099587023412953*_t341 - 0.018698485752514161*_t343 + 0.016205354318845606*_t345 - 0.074793943010056645*_t347 + 0.097232125913073635*_t349) + _t222*_t358 + _t226*_t358 + _t23*_t359 + _t231*_t353 + _t234*_t360 + _t238*_t360 + _t24*_t320 + _t24*_t322 + _t241*_t361 + _t245*_t361 + _t248*_t363 + _t25*_t329 + _t25*_t335 + _t25*_t339 + _t253*_t354 + _t257*_t363 + _t26*_t320 + _t26*_t322 + _t262*_t357 + _t267*_t358 + 2.0245038340164132e-5*_t27*_t333 + _t27*(0.00031186881881843313*_hc2[1]*_t2*_t3 + 2.5989068234869428e-5*_hc2[2]*_t1*_t330*_t331 - _t178 - 0.00025989068234869427*_t340 - 0.00012994534117434714*_t341) + _t27*(-_t180 + _t181 - 2.1811603685994297e-5*_t334 - 2.1811603685994297e-5*_t337 + 5.0893741933986694e-5*_t342 + 0.00015268122580196008*_t346) + _t27*(0.00036822233566789525*_hc2[0]*_t1*_t330*_t331*_t336 + 0.0022093340140073715*_hc2[1]*_t12*_t2*_t3 + 0.00018411116783394763*_hc2[2]*_t1*_t12*_t330*_t331 - _t220 - _t221 - 1.3150797702424831e-5*_t333 - 0.00027616675175092145*_t343 - 0.0011046670070036858*_t347) + _t27*(_t223 - _t224 + _t225 + 3.8557097398207709e-5*_t334 + 3.8557097398207709e-5*_t337 - 0.00023134258438924626*_t342 + 0.00025447684282817088*_t344 - 0.00069402775316773878*_t346 + 0.0012723842141408544*_t348) + _t27*(-_t263 + _t264 - _t265 + _t266 - 3.7332207963875478e-5*_t333 + 0.0020159392300492758*_t340 + 0.0010079696150246379*_t341 - 0.0036958885884236722*_t343 + 0.0032031034433005159*_t345 - 0.014783554353694689*_t347 + 0.019218620659803095*_t349) + _t272*_t360 + _t275*_t361 + _t278*_t363 + _t28*_t362 - _t281*_t320 - _t281*_t322 + _t283*_t320 + _t283*_t322 - _t285*_t320 - _t285*_t322 + _t286*_t320 + _t286*_t322 + _t287*_t320 + _t287*_t322 - _t288*_t320 - _t288*_t322 - _t289*_t320 - _t289*_t322 + _t29*_t359 + _t30*_t329 + _t30*_t335 + _t30*_t339 + 1.3939551382348243e-5*_t31*_t333 + _t31*(-_t186 + _t187 - 1.7426103208992677e-6*_t333 + 1.7426103208992677e-5*_t340 + 8.7130516044963387e-6*_t341) + _t31*(0.00017012303130557738*_hc2[0]*_hc2[1]*_t2*_t3 + 1.4176919275464781e-5*_hc2[0]*_hc2[2]*_t1*_t330*_t331 + 1.4176919275464781e-5*_t1*_t330*_t331*_t336 - _t193 - 3.3079478309417824e-5*_t342 - 9.9238434928253471e-5*_t346) + _t31*(0.00021400737181106266*_hc2[0]*_t1*_t330*_t331*_t336 + 0.001284044230866376*_hc2[1]*_t12*_t2*_t3 + 0.00010700368590553133*_hc2[2]*_t1*_t12*_t330*_t331 - _t232 - _t233 - 7.6431204218236667e-6*_t333 - 0.000160505528858297*_t343 - 0.00064202211543318799*_t347) + _t31*(_t235 - _t236 + _t237 + 0.00010358594759975775*_t334 + 0.00010358594759975775*_t337 - 0.0006215156855985465*_t342 + 0.00068366725415840112*_t344 - 0.0018645470567956395*_t346 + 0.0034183362707920056*_t348) + _t31*(-_t268 + _t269 - _t270 + _t271 - 2.3127862971338551e-5*_t333 + 0.0012489046004522817*_t340 + 0.00062445230022614087*_t341 - 0.0022896584341625166*_t343 + 0.0019843706429408476*_t345 - 0.0091586337366500663*_t347 + 0.011906223857645086*_t349) + _t32*_t364 + _t320*_t33 + _t320*_t36 + _t320*_t5 + 0.20748619661467273*_t320 + _t322*_t33 + _t322*_t36 + _t322*_t5 + 0.20748619661467273*_t322 + _t323*_t74 - 0.011765768981988274*_t323 - 0.19272897081157004*_t324 + 0.35327671534398788*_t325 + 1.7506903161928028*_t326 - 0.85655112526253654*_t327 - 2.8335110435174462*_t328 + _t329*_t35 + _t329*_t40 + _t329*_t47 + _t329*_t51 + 1.0358246377507181e-5*_t333*_t38 + 1.3473366070999278e-5*_t333*_t44 - 0.001122160143855085*_t333 - _t334*_t338 - _t334*_t350 - _t334*_t351 - _t334*_t352 - _t334*_t355 - _t334*_t356 - 0.0051531510210026286*_t334 + _t335*_t35 + _t335*_t40 + _t335*_t47 + _t335*_t51 - _t337*_t338 - _t337*_t350 - _t337*_t351 - _t337*_t352 - _t337*_t355 - _t337*_t356 - 0.0051531510210026286*_t337 + _t339*_t35 + _t339*_t40 + _t339*_t47 + _t339*_t51 + _t34*_t359 + 0.00030903667445984131*_t340 + 0.00015451833722992065*_t341 - 2.9084813719798602e-5*_t342 - 0.00055165220204017971*_t343 + 0.000934134291622911*_t344 + 0.00076233997292119201*_t345 - 8.7254441159395805e-5*_t346 - 0.0022066088081607188*_t347 + 0.0046706714581145549*_t348 + 0.004574039837527152*_t349 + _t359*_t41 + _t359*_t46 + _t359*_t52 + _t359*_t57 + _t362*_t37 + _t362*_t43 + _t362*_t49 + _t362*_t53 + _t362*_t60 + _t362*_t62 + _t364*_t42 + _t364*_t48 + _t364*_t54 + _t364*_t58 + _t364*_t63 + _t364*_t66 + _t365*_t39 + _t365*_t50 + _t365*_t56 + _t365*_t61 + _t365*_t65 + _t365*_t68 + _t365*_t69 + _t366*_t45 + _t366*_t55 + _t366*_t59 + _t366*_t64 + _t366*_t67 + _t366*_t70 + _t366*_t71 + _t38*(7.5731210427200725e-5*_hc2[1]*_t2*_t3 + 6.3109342022667271e-6*_hc2[2]*_t1*_t330*_t331 - _t195 - 6.3109342022667271e-5*_t340 - 3.1554671011333636e-5*_t341) + _t38*(-_t197 + _t198 - 1.4458647083697422e-5*_t334 - 1.4458647083697422e-5*_t337 + 3.3736843195293985e-5*_t342 + 0.00010121052958588195*_t346) + _t38*(0.00059158071545169699*_hc2[0]*_t1*_t330*_t331*_t336 + 0.0035494842927101819*_hc2[1]*_t12*_t2*_t3 + 0.00029579035772584849*_hc2[2]*_t1*_t12*_t330*_t331 - _t239 - _t240 - 2.1127882694703464e-5*_t333 - 0.00044368553658877273*_t343 - 0.0017747421463550909*_t347) + _t38*(_t242 - _t243 + _t244 + 3.8835949067721451e-5*_t334 + 3.8835949067721451e-5*_t337 - 0.0002330156944063287*_t342 + 0.00025631726384696156*_t344 - 0.0006990470832189861*_t346 + 0.0012815863192348078*_t348) + _t38*(0.0066457967882729548*_hc2[1]*_t14*_t2*_t3 + 6.7129260487605604e-5*_hc2[1]*_t2*_t3 + 0.00055381639902274624*_hc2[2]*_t1*_t14*_t330*_t331 + 5.5941050406338004e-6*_hc2[2]*_t1*_t330*_t331 + 0.002215265596090985*_t1*_t13*_t330*_t331*_t336 - _t273 - _t274 - 0.00030208167219422522*_t340 - 0.00015104083609711261*_t341 - 0.00047997421248638006*_t345 - 0.0028798452749182804*_t349) + _t44*(-_t200 + _t201 - 4.4920955825448459e-6*_t333 + 4.4920955825448459e-5*_t340 + 2.246047791272423e-5*_t341) + _t44*(-_t207 + _t208 - 1.6734078859993193e-7*_t334 - 1.6734078859993193e-7*_t337 + 3.9046184006650783e-7*_t342 + 1.1713855201995235e-6*_t346) + _t44*(8.0308947544043643e-5*_hc2[0]*_t1*_t330*_t331*_t336 + 0.00048185368526426185*_hc2[1]*_t12*_t2*_t3 + 4.0154473772021821e-5*_hc2[2]*_t1*_t12*_t330*_t331 - _t246 - _t247 - 2.8681766980015586e-6*_t333 - 6.0231710658032731e-5*_t343 - 0.00024092684263213092*_t347) + _t44*(_t254 - _t255 + _t256 + 3.4700664280541985e-5*_t334 + 3.4700664280541985e-5*_t337 - 0.00020820398568325191*_t342 + 0.00022902438425157709*_t344 - 0.00062461195704975572*_t346 + 0.0011451219212578855*_t348) + _t44*(0.0066692295167726263*_hc2[1]*_t14*_t2*_t3 + 6.7365954714875014e-5*_hc2[1]*_t2*_t3 + 0.00055576912639771885*_hc2[2]*_t1*_t14*_t330*_t331 + 5.6138295595729179e-6*_hc2[2]*_t1*_t330*_t331 + 0.0022230765055908754*_t1*_t13*_t330*_t331*_t336 - _t276 - _t277 - 0.00030314679621693756*_t340 - 0.00015157339810846878*_t341 - 0.00048166657621135635*_t345 - 0.002889999457268138*_t349);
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

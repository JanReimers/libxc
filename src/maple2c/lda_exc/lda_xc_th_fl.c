/*
  Generated from python/lda_exc/lda_xc_th_fl.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_th_fl
*/

#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  const double d3f_dz3 = my_piecewise3(_t2, 0, -(0.8e1 / 0.27e2)/(_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;
  const double _t4 = my_piecewise5(_t1, 0, _t3, 0, 0);

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = _t4;
  const double d3f_dz3 = _t4;
  const double d4f_dz4 = _t4;

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[5];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1)*M_CBRT3/(M_CBRTPI*M_CBRTPI);
  const double _t2 = (0.3e1 / 0.16e2)*_t1;
  const double _t3 = _t2/rs;
  const double _t4 = _t2/(rs * rs);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = (0.3e1 / 0.8e1)/(rs * rs * rs);
  const double _t7 = _t1*_t6;
  const double _t8 = (0.9e1 / 0.8e1)/(rs * rs * rs * rs);

  const double f = -_hc0[0]*_t3;
  const double df_dz = -_hc0[1]*_t3;
  const double d2f_dz2 = -_hc0[2]*_t3;
  const double d3f_dz3 = -_hc0[3]*_t3;
  const double d4f_dz4 = -_hc0[4]*_t3;
  const double df_drs = _hc0[0]*_t4;
  const double d2f_drs_dz = _hc0[1]*_t4;
  const double d3f_drs_dz2 = _hc0[2]*_t4;
  const double d4f_drs_dz3 = _hc0[3]*_t4;
  const double d2f_drs2 = -_t5*_t6;
  const double d3f_drs2_dz = -_hc0[1]*_t7;
  const double d4f_drs2_dz2 = -_hc0[2]*_t7;
  const double d3f_drs3 = _t5*_t8;
  const double d4f_drs3_dz = _hc0[1]*_t1*_t8;
  const double d4f_drs4 = -0.9e1 / 0.2e1*_t5/pow(rs, 0.5e1);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = d3f_dz3;
  out[4] = d4f_dz4;
  out[5] = df_drs;
  out[6] = d2f_drs_dz;
  out[7] = d3f_drs_dz2;
  out[8] = d4f_drs_dz3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dz;
  out[11] = d4f_drs2_dz2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dz;
  out[14] = d4f_drs4;
}

static inline void f_th(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  lda_xc_th_fl_params *params = (lda_xc_th_fl_params *)(p->params);
  const double _t1 = (rs * rs * rs);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t2*_t3;
  const double _t5 = (_t4 * POW_1_3(_t4) * POW_1_3(_t4));
  const double _t6 = z - 0.1e1;
  const double _t7 = -_t2*_t6;
  const double _t8 = (_t7 * POW_1_3(_t7) * POW_1_3(_t7));
  const double _t9 = _t5 + _t8;
  const double _t10 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t11 = (0.1e1 / (M_PI * M_CBRTPI * M_CBRTPI));
  const double _t12 = _t10*_t11*params->omega[3];
  const double _t13 = pow(_t4, 0.3e1 / 0.2e1);
  const double _t14 = pow(_t7, 0.3e1 / 0.2e1);
  const double _t15 = _t13 + _t14;
  const double _t16 = sqrt(0.6e1);
  const double _t17 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t18 = _t16*_t17*params->omega[2];
  const double _t19 = (_t4 * POW_1_3(_t4));
  const double _t20 = (_t7 * POW_1_3(_t7));
  const double _t21 = _t19 + _t20;
  const double _t22 = M_CBRT3;
  const double _t23 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t24 = _t22*_t23*params->omega[1];
  const double _t25 = pow(_t4, 0.7e1 / 0.6e1);
  const double _t26 = pow(_t7, 0.7e1 / 0.6e1);
  const double _t27 = _t25 + _t26;
  const double _t28 = M_SQRT2;
  const double _t29 = pow(0.3e1, 0.1e1 / 0.6e1);
  const double _t30 = pow(M_PI, -0.7e1 / 0.6e1);
  const double _t31 = _t28*_t29*_t30*params->omega[0];
  const double _t32 = M_PI*_t1;
  const double _t33 = (0.1e1 / (_t3));
  const double _t34 = _t19*_t33;
  const double _t35 = -_t6;
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = _t2*_t35;
  const double _t38 = (_t37 * POW_1_3(_t37));
  const double _t39 = -_t34 + _t36*_t38;
  const double _t40 = 0.16e2*_t24;
  const double _t41 = _t33*_t5;
  const double _t42 = (_t37 * POW_1_3(_t37) * POW_1_3(_t37));
  const double _t43 = _t36*_t42 - _t41;
  const double _t44 = 0.10e2*_t12;
  const double _t45 = _t13*_t33;
  const double _t46 = pow(_t37, 0.3e1 / 0.2e1);
  const double _t47 = _t36*_t46 - _t45;
  const double _t48 = 0.9e1*_t18;
  const double _t49 = _t25*_t33;
  const double _t50 = pow(_t37, 0.7e1 / 0.6e1);
  const double _t51 = _t36*_t50 - _t49;
  const double _t52 = 0.14e2*_t31;
  const double _t53 = (0.1e1 / (_t3 * _t3));
  const double _t54 = _t19*_t53;
  const double _t55 = (0.1e1 / (_t6 * _t6));
  const double _t56 = _t20*_t55 + _t54;
  const double _t57 = _t5*_t53;
  const double _t58 = _t55*_t8 + _t57;
  const double _t59 = _t13*_t53;
  const double _t60 = _t14*_t55 + _t59;
  const double _t61 = 0.27e2*_t18;
  const double _t62 = _t25*_t53;
  const double _t63 = _t26*_t55 + _t62;
  const double _t64 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t65 = _t19*_t64;
  const double _t66 = (0.1e1 / (_t6 * _t6 * _t6));
  const double _t67 = _t24*(_t20*_t66 + _t65);
  const double _t68 = _t5*_t64;
  const double _t69 = _t12*(_t66*_t8 + _t68);
  const double _t70 = _t13*_t64;
  const double _t71 = _t18*(_t14*_t66 + _t70);
  const double _t72 = _t25*_t64;
  const double _t73 = _t31*(_t26*_t66 + _t72);
  const double _t74 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t75 = (0.1e1 / (_t6 * _t6 * _t6 * _t6));
  const double _t76 = 0.729e3*_t18;
  const double _t77 = _t19 + _t38;
  const double _t78 = _t42 + _t5;
  const double _t79 = _t13 + _t46;
  const double _t80 = _t25 + _t50;
  const double _t81 = M_PI*(rs * rs);
  const double _t82 = (0.1e1 / (_t6));
  const double _t83 = _t24*(_t20*_t82 + _t34);
  const double _t84 = 0.64e2*_t83;
  const double _t85 = _t12*(_t41 + _t8*_t82);
  const double _t86 = _t18*(_t14*_t82 + _t45);
  const double _t87 = _t31*(_t26*_t82 + _t49);
  const double _t88 = _t24*_t39;
  const double _t89 = _t12*_t43;
  const double _t90 = _t31*_t51;
  const double _t91 = (0.1e1 / (_t35 * _t35));
  const double _t92 = _t24*(_t38*_t91 + _t54);
  const double _t93 = _t12*(_t42*_t91 + _t57);
  const double _t94 = _t18*(_t46*_t91 + _t59);
  const double _t95 = _t31*(_t50*_t91 + _t62);
  const double _t96 = (0.1e1 / (_t35 * _t35 * _t35));
  const double _t97 = 0.1024e4*_t24;
  const double _t98 = 0.800e3*_t12;
  const double _t99 = _t24*_t77;
  const double _t100 = _t12*_t78;
  const double _t101 = _t18*_t79;
  const double _t102 = _t31*_t80;
  const double _t103 = M_PI*rs;
  const double _t104 = _t18*_t47;

  const double f = (0.1e1 / 0.8e1)*_t32*(_t12*_t9 + _t15*_t18 + 0.2e1*_t21*_t24 + 0.2e1*_t27*_t31);
  const double df_dxs1 = 0;
  const double d2f_dxs12 = 0;
  const double d3f_dxs13 = 0;
  const double d4f_dxs14 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d3f_dxs0_dxs12 = 0;
  const double d4f_dxs0_dxs13 = 0;
  const double d2f_dxs02 = 0;
  const double d3f_dxs02_dxs1 = 0;
  const double d4f_dxs02_dxs12 = 0;
  const double d3f_dxs03 = 0;
  const double d4f_dxs03_dxs1 = 0;
  const double d4f_dxs04 = 0;
  const double df_dxt = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d3f_dxt_dxs12 = 0;
  const double d4f_dxt_dxs13 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d3f_dxt_dxs0_dxs1 = 0;
  const double d4f_dxt_dxs0_dxs12 = 0;
  const double d3f_dxt_dxs02 = 0;
  const double d4f_dxt_dxs02_dxs1 = 0;
  const double d4f_dxt_dxs03 = 0;
  const double d2f_dxt2 = 0;
  const double d3f_dxt2_dxs1 = 0;
  const double d4f_dxt2_dxs12 = 0;
  const double d3f_dxt2_dxs0 = 0;
  const double d4f_dxt2_dxs0_dxs1 = 0;
  const double d4f_dxt2_dxs02 = 0;
  const double d3f_dxt3 = 0;
  const double d4f_dxt3_dxs1 = 0;
  const double d4f_dxt3_dxs0 = 0;
  const double d4f_dxt4 = 0;
  const double df_dz = -0.1e1 / 0.48e2*_t32*(_t39*_t40 + _t43*_t44 + _t47*_t48 + _t51*_t52);
  const double d2f_dz_dxs1 = 0;
  const double d3f_dz_dxs12 = 0;
  const double d4f_dz_dxs13 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d3f_dz_dxs0_dxs1 = 0;
  const double d4f_dz_dxs0_dxs12 = 0;
  const double d3f_dz_dxs02 = 0;
  const double d4f_dz_dxs02_dxs1 = 0;
  const double d4f_dz_dxs03 = 0;
  const double d2f_dz_dxt = 0;
  const double d3f_dz_dxt_dxs1 = 0;
  const double d4f_dz_dxt_dxs12 = 0;
  const double d3f_dz_dxt_dxs0 = 0;
  const double d4f_dz_dxt_dxs0_dxs1 = 0;
  const double d4f_dz_dxt_dxs02 = 0;
  const double d3f_dz_dxt2 = 0;
  const double d4f_dz_dxt2_dxs1 = 0;
  const double d4f_dz_dxt2_dxs0 = 0;
  const double d4f_dz_dxt3 = 0;
  const double d2f_dz2 = (0.1e1 / 0.288e3)*_t32*(0.40e2*_t12*_t58 + 0.32e2*_t24*_t56 + _t52*_t63 + _t60*_t61);
  const double d3f_dz2_dxs1 = 0;
  const double d4f_dz2_dxs12 = 0;
  const double d3f_dz2_dxs0 = 0;
  const double d4f_dz2_dxs0_dxs1 = 0;
  const double d4f_dz2_dxs02 = 0;
  const double d3f_dz2_dxt = 0;
  const double d4f_dz2_dxt_dxs1 = 0;
  const double d4f_dz2_dxt_dxs0 = 0;
  const double d4f_dz2_dxt2 = 0;
  const double d3f_dz3 = -0.1e1 / 0.1728e4*_t32*(0.128e3*_t67 + 0.80e2*_t69 + 0.81e2*_t71 + 0.70e2*_t73);
  const double d4f_dz3_dxs1 = 0;
  const double d4f_dz3_dxs0 = 0;
  const double d4f_dz3_dxt = 0;
  const double d4f_dz4 = (0.1e1 / 0.10368e5)*_t32*(0.640e3*_t12*(_t5*_t74 + _t75*_t8) + 0.1280e4*_t24*(_t19*_t74 + _t20*_t75) + 0.770e3*_t31*(_t25*_t74 + _t26*_t75) + _t76*(_t13*_t74 + _t14*_t75));
  const double df_drs = (0.1e1 / 0.16e2)*_t81*(0.6e1*_t10*_t11*_t9*params->omega[3] + 0.6e1*_t15*_t16*_t17*params->omega[2] + 0.12e2*_t21*_t22*_t23*params->omega[1] + 0.12e2*_t27*_t28*_t29*_t30*params->omega[0] - _t40*_t77 - _t44*_t78 - _t48*_t79 - _t52*_t80);
  const double d2f_drs_dxs1 = 0;
  const double d3f_drs_dxs12 = 0;
  const double d4f_drs_dxs13 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d3f_drs_dxs0_dxs1 = 0;
  const double d4f_drs_dxs0_dxs12 = 0;
  const double d3f_drs_dxs02 = 0;
  const double d4f_drs_dxs02_dxs1 = 0;
  const double d4f_drs_dxs03 = 0;
  const double d2f_drs_dxt = 0;
  const double d3f_drs_dxt_dxs1 = 0;
  const double d4f_drs_dxt_dxs12 = 0;
  const double d3f_drs_dxt_dxs0 = 0;
  const double d4f_drs_dxt_dxs0_dxs1 = 0;
  const double d4f_drs_dxt_dxs02 = 0;
  const double d3f_drs_dxt2 = 0;
  const double d4f_drs_dxt2_dxs1 = 0;
  const double d4f_drs_dxt2_dxs0 = 0;
  const double d4f_drs_dxt3 = 0;
  const double d2f_drs_dz = -0.1e1 / 0.48e2*_t81*(_t47*_t61 + _t84 + 0.50e2*_t85 + (0.81e2 / 0.2e1)*_t86 + 0.49e2*_t87 + 0.48e2*_t88 + 0.30e2*_t89 + 0.42e2*_t90);
  const double d3f_drs_dz_dxs1 = 0;
  const double d4f_drs_dz_dxs12 = 0;
  const double d3f_drs_dz_dxs0 = 0;
  const double d4f_drs_dz_dxs0_dxs1 = 0;
  const double d4f_drs_dz_dxs02 = 0;
  const double d3f_drs_dz_dxt = 0;
  const double d4f_drs_dz_dxt_dxs1 = 0;
  const double d4f_drs_dz_dxt_dxs0 = 0;
  const double d4f_drs_dz_dxt2 = 0;
  const double d3f_drs_dz2 = (0.1e1 / 0.576e3)*_t81*(0.240e3*_t10*_t11*_t58*params->omega[3] + 0.162e3*_t16*_t17*_t60*params->omega[2] + 0.192e3*_t22*_t23*_t56*params->omega[1] + 0.84e2*_t28*_t29*_t30*_t63*params->omega[0] - 0.256e3*_t92 - 0.400e3*_t93 - 0.243e3*_t94 - 0.98e2*_t95);
  const double d4f_drs_dz2_dxs1 = 0;
  const double d4f_drs_dz2_dxs0 = 0;
  const double d4f_drs_dz2_dxt = 0;
  const double d4f_drs_dz3 = -0.1e1 / 0.3456e4*_t81*(0.490e3*_t31*(_t50*_t96 - _t72) + 0.768e3*_t67 + 0.480e3*_t69 + 0.486e3*_t71 + 0.420e3*_t73 + _t76*(_t46*_t96 - _t70) + _t97*(_t38*_t96 - _t65) + _t98*(_t42*_t96 - _t68));
  const double d2f_drs2 = (0.1e1 / 0.32e2)*_t103*(0.144e3*_t10*_t11*_t9*params->omega[3] - 0.120e3*_t100 - 0.108e3*_t101 - 0.168e3*_t102 + 0.123e3*_t15*_t16*_t17*params->omega[2] + 0.208e3*_t21*_t22*_t23*params->omega[1] + 0.174e3*_t27*_t28*_t29*_t30*params->omega[0] - 0.192e3*_t99);
  const double d3f_drs2_dxs1 = 0;
  const double d4f_drs2_dxs12 = 0;
  const double d3f_drs2_dxs0 = 0;
  const double d4f_drs2_dxs0_dxs1 = 0;
  const double d4f_drs2_dxs02 = 0;
  const double d3f_drs2_dxt = 0;
  const double d4f_drs2_dxt_dxs1 = 0;
  const double d4f_drs2_dxt_dxs0 = 0;
  const double d4f_drs2_dxt2 = 0;
  const double d3f_drs2_dz = -_t103*((0.369e3 / 0.64e2)*_t104 + 0.8e1*_t83 + (0.25e2 / 0.4e1)*_t85 + (0.81e2 / 0.16e2)*_t86 + (0.49e2 / 0.8e1)*_t87 + (0.26e2 / 0.3e1)*_t88 + (0.15e2 / 0.2e1)*_t89 + (0.203e3 / 0.32e2)*_t90);
  const double d4f_drs2_dz_dxs1 = 0;
  const double d4f_drs2_dz_dxs0 = 0;
  const double d4f_drs2_dz_dxt = 0;
  const double d4f_drs2_dz2 = (0.1e1 / 0.1152e4)*_t103*(0.5760e4*_t10*_t11*_t58*params->omega[3] + 0.3321e4*_t16*_t17*_t60*params->omega[2] + 0.3328e4*_t22*_t23*_t56*params->omega[1] + 0.1218e4*_t28*_t29*_t30*_t63*params->omega[0] - 0.3072e4*_t92 - 0.4800e4*_t93 - 0.2916e4*_t94 - 0.1176e4*_t95);
  const double d3f_drs3 = (0.3e1 / 0.64e2)*M_PI*(0.736e3*_t10*_t11*_t9*params->omega[3] - 0.645e3*_t101 - 0.798e3*_t102 + 0.610e3*_t15*_t16*_t17*params->omega[2] + 0.992e3*_t21*_t22*_t23*params->omega[1] + 0.788e3*_t27*_t28*_t29*_t30*params->omega[0] - _t77*_t97 - _t78*_t98);
  const double d4f_drs3_dxs1 = 0;
  const double d4f_drs3_dxs0 = 0;
  const double d4f_drs3_dxt = 0;
  const double d4f_drs3_dz = -M_PI*((0.2745e4 / 0.64e2)*_t104 + _t84 + (0.125e3 / 0.2e1)*_t85 + (0.5805e4 / 0.128e3)*_t86 + (0.2793e4 / 0.64e2)*_t87 + 0.62e2*_t88 + (0.115e3 / 0.2e1)*_t89 + (0.1379e4 / 0.32e2)*_t90);
  const double d4f_drs4 = (0.3e1 / 0.128e3)*M_PI*(0.14720e5*_t10*_t11*_t9*params->omega[3] - 0.14080e5*_t100 - 0.10872e5*_t101 - 0.11984e5*_t102 + 0.11187e5*_t15*_t16*_t17*params->omega[2] + 0.16640e5*_t21*_t22*_t23*params->omega[1] + 0.12054e5*_t27*_t28*_t29*_t30*params->omega[0] - 0.16384e5*_t99)/rs;

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = d3f_dxs13;
  out[4] = d4f_dxs14;
  out[5] = df_dxs0;
  out[6] = d2f_dxs0_dxs1;
  out[7] = d3f_dxs0_dxs12;
  out[8] = d4f_dxs0_dxs13;
  out[9] = d2f_dxs02;
  out[10] = d3f_dxs02_dxs1;
  out[11] = d4f_dxs02_dxs12;
  out[12] = d3f_dxs03;
  out[13] = d4f_dxs03_dxs1;
  out[14] = d4f_dxs04;
  out[15] = df_dxt;
  out[16] = d2f_dxt_dxs1;
  out[17] = d3f_dxt_dxs12;
  out[18] = d4f_dxt_dxs13;
  out[19] = d2f_dxt_dxs0;
  out[20] = d3f_dxt_dxs0_dxs1;
  out[21] = d4f_dxt_dxs0_dxs12;
  out[22] = d3f_dxt_dxs02;
  out[23] = d4f_dxt_dxs02_dxs1;
  out[24] = d4f_dxt_dxs03;
  out[25] = d2f_dxt2;
  out[26] = d3f_dxt2_dxs1;
  out[27] = d4f_dxt2_dxs12;
  out[28] = d3f_dxt2_dxs0;
  out[29] = d4f_dxt2_dxs0_dxs1;
  out[30] = d4f_dxt2_dxs02;
  out[31] = d3f_dxt3;
  out[32] = d4f_dxt3_dxs1;
  out[33] = d4f_dxt3_dxs0;
  out[34] = d4f_dxt4;
  out[35] = df_dz;
  out[36] = d2f_dz_dxs1;
  out[37] = d3f_dz_dxs12;
  out[38] = d4f_dz_dxs13;
  out[39] = d2f_dz_dxs0;
  out[40] = d3f_dz_dxs0_dxs1;
  out[41] = d4f_dz_dxs0_dxs12;
  out[42] = d3f_dz_dxs02;
  out[43] = d4f_dz_dxs02_dxs1;
  out[44] = d4f_dz_dxs03;
  out[45] = d2f_dz_dxt;
  out[46] = d3f_dz_dxt_dxs1;
  out[47] = d4f_dz_dxt_dxs12;
  out[48] = d3f_dz_dxt_dxs0;
  out[49] = d4f_dz_dxt_dxs0_dxs1;
  out[50] = d4f_dz_dxt_dxs02;
  out[51] = d3f_dz_dxt2;
  out[52] = d4f_dz_dxt2_dxs1;
  out[53] = d4f_dz_dxt2_dxs0;
  out[54] = d4f_dz_dxt3;
  out[55] = d2f_dz2;
  out[56] = d3f_dz2_dxs1;
  out[57] = d4f_dz2_dxs12;
  out[58] = d3f_dz2_dxs0;
  out[59] = d4f_dz2_dxs0_dxs1;
  out[60] = d4f_dz2_dxs02;
  out[61] = d3f_dz2_dxt;
  out[62] = d4f_dz2_dxt_dxs1;
  out[63] = d4f_dz2_dxt_dxs0;
  out[64] = d4f_dz2_dxt2;
  out[65] = d3f_dz3;
  out[66] = d4f_dz3_dxs1;
  out[67] = d4f_dz3_dxs0;
  out[68] = d4f_dz3_dxt;
  out[69] = d4f_dz4;
  out[70] = df_drs;
  out[71] = d2f_drs_dxs1;
  out[72] = d3f_drs_dxs12;
  out[73] = d4f_drs_dxs13;
  out[74] = d2f_drs_dxs0;
  out[75] = d3f_drs_dxs0_dxs1;
  out[76] = d4f_drs_dxs0_dxs12;
  out[77] = d3f_drs_dxs02;
  out[78] = d4f_drs_dxs02_dxs1;
  out[79] = d4f_drs_dxs03;
  out[80] = d2f_drs_dxt;
  out[81] = d3f_drs_dxt_dxs1;
  out[82] = d4f_drs_dxt_dxs12;
  out[83] = d3f_drs_dxt_dxs0;
  out[84] = d4f_drs_dxt_dxs0_dxs1;
  out[85] = d4f_drs_dxt_dxs02;
  out[86] = d3f_drs_dxt2;
  out[87] = d4f_drs_dxt2_dxs1;
  out[88] = d4f_drs_dxt2_dxs0;
  out[89] = d4f_drs_dxt3;
  out[90] = d2f_drs_dz;
  out[91] = d3f_drs_dz_dxs1;
  out[92] = d4f_drs_dz_dxs12;
  out[93] = d3f_drs_dz_dxs0;
  out[94] = d4f_drs_dz_dxs0_dxs1;
  out[95] = d4f_drs_dz_dxs02;
  out[96] = d3f_drs_dz_dxt;
  out[97] = d4f_drs_dz_dxt_dxs1;
  out[98] = d4f_drs_dz_dxt_dxs0;
  out[99] = d4f_drs_dz_dxt2;
  out[100] = d3f_drs_dz2;
  out[101] = d4f_drs_dz2_dxs1;
  out[102] = d4f_drs_dz2_dxs0;
  out[103] = d4f_drs_dz2_dxt;
  out[104] = d4f_drs_dz3;
  out[105] = d2f_drs2;
  out[106] = d3f_drs2_dxs1;
  out[107] = d4f_drs2_dxs12;
  out[108] = d3f_drs2_dxs0;
  out[109] = d4f_drs2_dxs0_dxs1;
  out[110] = d4f_drs2_dxs02;
  out[111] = d3f_drs2_dxt;
  out[112] = d4f_drs2_dxt_dxs1;
  out[113] = d4f_drs2_dxt_dxs0;
  out[114] = d4f_drs2_dxt2;
  out[115] = d3f_drs2_dz;
  out[116] = d4f_drs2_dz_dxs1;
  out[117] = d4f_drs2_dz_dxs0;
  out[118] = d4f_drs2_dz_dxt;
  out[119] = d4f_drs2_dz2;
  out[120] = d3f_drs3;
  out[121] = d4f_drs3_dxs1;
  out[122] = d4f_drs3_dxs0;
  out[123] = d4f_drs3_dxt;
  out[124] = d4f_drs3_dz;
  out[125] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];


  const double zk = (0.1e1 / 0.2e1)*(pow(0.2e1, 0.5e1 / 0.6e1)*pow(na, 0.7e1 / 0.6e1)*params->omega[0] + M_CBRT2*(na * POW_1_3(na) * POW_1_3(na))*params->omega[3] + (POW_1_3(0.2e1) * POW_1_3(0.2e1))*(na * POW_1_3(na))*params->omega[1] + M_SQRT2*pow(na, 0.3e1 / 0.2e1)*params->omega[2])/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];

  const double zk = (0.1e1 / 0.2e1)*(_t1*(na * POW_1_3(na) * POW_1_3(na)) + _t2*pow(na, 0.3e1 / 0.2e1) + _t3*(na * POW_1_3(na)) + _t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*(POW_1_3(na) * POW_1_3(na)) + (0.3e1 / 0.4e1)*_t2*sqrt(na) + (0.2e1 / 0.3e1)*_t3*POW_1_3(na) + (0.7e1 / 0.12e2)*_t4*pow(na, 0.1e1 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = M_CBRT2*params->omega[3];
  const double _t2 = M_SQRT2*params->omega[2];
  const double _t3 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t4 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t5 = (POW_1_3(na) * POW_1_3(na));
  const double _t6 = sqrt(na);
  const double _t7 = POW_1_3(na);
  const double _t8 = 0.7e1*_t4;

  const double zk = (0.1e1 / 0.2e1)*(_t1*(na * POW_1_3(na) * POW_1_3(na)) + _t2*pow(na, 0.3e1 / 0.2e1) + _t3*(na * POW_1_3(na)) + _t4*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.5e1 / 0.6e1)*_t1*_t5 + (0.3e1 / 0.4e1)*_t2*_t6 + (0.2e1 / 0.3e1)*_t3*_t7 + (0.1e1 / 0.12e2)*_t8*pow(na, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.5e1 / 0.9e1)*_t1/_t7 + (0.3e1 / 0.8e1)*_t2/_t6 + (0.2e1 / 0.9e1)*_t3/_t5 + (0.1e1 / 0.72e2)*_t8/pow(na, 0.5e1 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2*params->omega[3];
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = M_SQRT2*params->omega[2];
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t7 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = sqrt(na);
  const double _t10 = POW_1_3(na);
  const double _t11 = 0.7e1*_t7;

  const double zk = (0.1e1 / 0.2e1)*(_t1*_t2 + _t3*_t4 + _t5*_t6 + _t7*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.2e1 / 0.3e1)*_t10*_t6 + (0.1e1 / 0.12e2)*_t11*pow(na, 0.1e1 / 0.6e1) + (0.5e1 / 0.6e1)*_t2*_t8 + (0.3e1 / 0.4e1)*_t4*_t9;
  const double d2F_dna2 = (0.1e1 / 0.72e2)*_t11/pow(na, 0.5e1 / 0.6e1) + (0.3e1 / 0.8e1)*_t4/_t9 + (0.2e1 / 0.9e1)*_t6/_t8 + (0.5e1 / 0.9e1)*_t2/_t10;
  const double d3F_dna3 = -0.5e1 / 0.27e2*_t2/_t5 - 0.35e2 / 0.432e3*_t7/pow(na, 0.11e2 / 0.6e1) - 0.3e1 / 0.16e2*_t4/_t3 - 0.4e1 / 0.27e2*_t6/_t1;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];

  const double _t1 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = M_CBRT2*params->omega[3];
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = M_SQRT2*params->omega[2];
  const double _t5 = (na * POW_1_3(na));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->omega[1];
  const double _t7 = pow(0.2e1, 0.5e1 / 0.6e1)*params->omega[0];
  const double _t8 = (POW_1_3(na) * POW_1_3(na));
  const double _t9 = sqrt(na);
  const double _t10 = POW_1_3(na);
  const double _t11 = 0.7e1*_t7;

  const double zk = (0.1e1 / 0.2e1)*(_t1*_t2 + _t3*_t4 + _t5*_t6 + _t7*pow(na, 0.7e1 / 0.6e1))/na;
  const double dF_dna = (0.2e1 / 0.3e1)*_t10*_t6 + (0.1e1 / 0.12e2)*_t11*pow(na, 0.1e1 / 0.6e1) + (0.5e1 / 0.6e1)*_t2*_t8 + (0.3e1 / 0.4e1)*_t4*_t9;
  const double d2F_dna2 = (0.1e1 / 0.72e2)*_t11/pow(na, 0.5e1 / 0.6e1) + (0.3e1 / 0.8e1)*_t4/_t9 + (0.2e1 / 0.9e1)*_t6/_t8 + (0.5e1 / 0.9e1)*_t2/_t10;
  const double d3F_dna3 = -0.5e1 / 0.27e2*_t2/_t5 - 0.35e2 / 0.432e3*_t7/pow(na, 0.11e2 / 0.6e1) - 0.3e1 / 0.16e2*_t4/_t3 - 0.4e1 / 0.27e2*_t6/_t1;
  const double d4F_dna4 = (0.20e2 / 0.81e2)*_t2/(na * na * POW_1_3(na)) + (0.9e1 / 0.32e2)*_t4/pow(na, 0.5e1 / 0.2e1) + (0.20e2 / 0.81e2)*_t6/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.385e3 / 0.2592e4)*_t7/pow(na, 0.17e2 / 0.6e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];


  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = 0.7e1*params->omega[0];
  const double _t2 = 0.8e1*params->omega[1];
  const double _t3 = 0.9e1*params->omega[2];
  const double _t4 = 0.10e2*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t1*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*POW_1_3(na) + (0.1e1 / 0.6e1)*_t3*sqrt(na) + (0.1e1 / 0.6e1)*_t4*(POW_1_3(na) * POW_1_3(na));
  const double dF_dnb = (0.1e1 / 0.6e1)*_t1*pow(nb, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*POW_1_3(nb) + (0.1e1 / 0.6e1)*_t3*sqrt(nb) + (0.1e1 / 0.6e1)*_t4*(POW_1_3(nb) * POW_1_3(nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = 0.7e1*params->omega[0];
  const double _t2 = POW_1_3(na);
  const double _t3 = 0.8e1*params->omega[1];
  const double _t4 = sqrt(na);
  const double _t5 = 0.9e1*params->omega[2];
  const double _t6 = (POW_1_3(na) * POW_1_3(na));
  const double _t7 = 0.10e2*params->omega[3];
  const double _t8 = POW_1_3(nb);
  const double _t9 = sqrt(nb);
  const double _t10 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t11 = 0.16e2*params->omega[1];
  const double _t12 = 0.27e2*params->omega[2];
  const double _t13 = 0.40e2*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*((na * POW_1_3(na)) + (nb * POW_1_3(nb))) + params->omega[2]*(pow(na, 0.3e1 / 0.2e1) + pow(nb, 0.3e1 / 0.2e1)) + params->omega[3]*((na * POW_1_3(na) * POW_1_3(na)) + (nb * POW_1_3(nb) * POW_1_3(nb))))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t1*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t2*_t3 + (0.1e1 / 0.6e1)*_t4*_t5 + (0.1e1 / 0.6e1)*_t6*_t7;
  const double dF_dnb = (0.1e1 / 0.6e1)*_t1*pow(nb, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t10*_t7 + (0.1e1 / 0.6e1)*_t3*_t8 + (0.1e1 / 0.6e1)*_t5*_t9;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1/pow(na, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t11/_t6 + (0.1e1 / 0.36e2)*_t12/_t4 + (0.1e1 / 0.36e2)*_t13/_t2;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1/pow(nb, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t12/_t9 + (0.1e1 / 0.36e2)*_t13/_t8 + (0.1e1 / 0.36e2)*_t11/_t10;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (nb * POW_1_3(nb));
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = pow(nb, 0.3e1 / 0.2e1);
  const double _t5 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t7 = 0.7e1*params->omega[0];
  const double _t8 = POW_1_3(na);
  const double _t9 = 0.8e1*params->omega[1];
  const double _t10 = sqrt(na);
  const double _t11 = 0.9e1*params->omega[2];
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = 0.10e2*params->omega[3];
  const double _t14 = POW_1_3(nb);
  const double _t15 = sqrt(nb);
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = 0.16e2*params->omega[1];
  const double _t18 = 0.27e2*params->omega[2];
  const double _t19 = 0.40e2*params->omega[3];
  const double _t20 = 0.35e2*params->omega[0];
  const double _t21 = 0.64e2*params->omega[1];
  const double _t22 = 0.81e2*params->omega[2];
  const double _t23 = 0.80e2*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*(_t1 + _t2) + params->omega[2]*(_t3 + _t4) + params->omega[3]*(_t5 + _t6))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t10*_t11 + (0.1e1 / 0.6e1)*_t12*_t13 + (0.1e1 / 0.6e1)*_t7*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t8*_t9;
  const double dF_dnb = (0.1e1 / 0.6e1)*_t11*_t15 + (0.1e1 / 0.6e1)*_t13*_t16 + (0.1e1 / 0.6e1)*_t14*_t9 + (0.1e1 / 0.6e1)*_t7*pow(nb, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t19/_t8 + (0.1e1 / 0.36e2)*_t7/pow(na, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t17/_t12 + (0.1e1 / 0.36e2)*_t18/_t10;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t7/pow(nb, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t17/_t16 + (0.1e1 / 0.36e2)*_t18/_t15 + (0.1e1 / 0.36e2)*_t19/_t14;
  const double d3F_dna3 = -0.1e1 / 0.216e3*_t20/pow(na, 0.11e2 / 0.6e1) - 0.1e1 / 0.216e3*_t21/_t5 - 0.1e1 / 0.216e3*_t22/_t3 - 0.1e1 / 0.216e3*_t23/_t1;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -0.1e1 / 0.216e3*_t20/pow(nb, 0.11e2 / 0.6e1) - 0.1e1 / 0.216e3*_t21/_t6 - 0.1e1 / 0.216e3*_t22/_t4 - 0.1e1 / 0.216e3*_t23/_t2;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_xc_th_fl_params *params;

  assert(p->params != NULL);
  params = (lda_xc_th_fl_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = (na * POW_1_3(na));
  const double _t2 = (nb * POW_1_3(nb));
  const double _t3 = pow(na, 0.3e1 / 0.2e1);
  const double _t4 = pow(nb, 0.3e1 / 0.2e1);
  const double _t5 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t7 = 0.7e1*params->omega[0];
  const double _t8 = POW_1_3(na);
  const double _t9 = 0.8e1*params->omega[1];
  const double _t10 = sqrt(na);
  const double _t11 = 0.9e1*params->omega[2];
  const double _t12 = (POW_1_3(na) * POW_1_3(na));
  const double _t13 = 0.10e2*params->omega[3];
  const double _t14 = POW_1_3(nb);
  const double _t15 = sqrt(nb);
  const double _t16 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = 0.16e2*params->omega[1];
  const double _t18 = 0.27e2*params->omega[2];
  const double _t19 = 0.40e2*params->omega[3];
  const double _t20 = 0.35e2*params->omega[0];
  const double _t21 = 0.64e2*params->omega[1];
  const double _t22 = 0.81e2*params->omega[2];
  const double _t23 = 0.80e2*params->omega[3];
  const double _t24 = 0.385e3*params->omega[0];
  const double _t25 = 0.640e3*params->omega[1];
  const double _t26 = 0.729e3*params->omega[2];
  const double _t27 = 0.640e3*params->omega[3];

  const double zk = (params->omega[0]*(pow(na, 0.7e1 / 0.6e1) + pow(nb, 0.7e1 / 0.6e1)) + params->omega[1]*(_t1 + _t2) + params->omega[2]*(_t3 + _t4) + params->omega[3]*(_t5 + _t6))/(na + nb);
  const double dF_dna = (0.1e1 / 0.6e1)*_t10*_t11 + (0.1e1 / 0.6e1)*_t12*_t13 + (0.1e1 / 0.6e1)*_t7*pow(na, 0.1e1 / 0.6e1) + (0.1e1 / 0.6e1)*_t8*_t9;
  const double dF_dnb = (0.1e1 / 0.6e1)*_t11*_t15 + (0.1e1 / 0.6e1)*_t13*_t16 + (0.1e1 / 0.6e1)*_t14*_t9 + (0.1e1 / 0.6e1)*_t7*pow(nb, 0.1e1 / 0.6e1);
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t19/_t8 + (0.1e1 / 0.36e2)*_t7/pow(na, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t17/_t12 + (0.1e1 / 0.36e2)*_t18/_t10;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t7/pow(nb, 0.5e1 / 0.6e1) + (0.1e1 / 0.36e2)*_t17/_t16 + (0.1e1 / 0.36e2)*_t18/_t15 + (0.1e1 / 0.36e2)*_t19/_t14;
  const double d3F_dna3 = -0.1e1 / 0.216e3*_t20/pow(na, 0.11e2 / 0.6e1) - 0.1e1 / 0.216e3*_t21/_t5 - 0.1e1 / 0.216e3*_t22/_t3 - 0.1e1 / 0.216e3*_t23/_t1;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = -0.1e1 / 0.216e3*_t20/pow(nb, 0.11e2 / 0.6e1) - 0.1e1 / 0.216e3*_t21/_t6 - 0.1e1 / 0.216e3*_t22/_t4 - 0.1e1 / 0.216e3*_t23/_t2;
  const double d4F_dna4 = (0.1e1 / 0.1296e4)*_t24/pow(na, 0.17e2 / 0.6e1) + (0.1e1 / 0.1296e4)*_t25/(na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.1296e4)*_t26/pow(na, 0.5e1 / 0.2e1) + (0.1e1 / 0.1296e4)*_t27/(na * na * POW_1_3(na));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = (0.1e1 / 0.1296e4)*_t24/pow(nb, 0.17e2 / 0.6e1) + (0.1e1 / 0.1296e4)*_t25/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + (0.1e1 / 0.1296e4)*_t26/pow(nb, 0.5e1 / 0.2e1) + (0.1e1 / 0.1296e4)*_t27/(nb * nb * POW_1_3(nb));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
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
}
#endif

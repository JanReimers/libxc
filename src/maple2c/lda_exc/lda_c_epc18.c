/*
  Generated from python/lda_exc/lda_c_epc18.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_epc18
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

static inline void epc18_beta(const xc_func_type *p, double rho_e, double rho_p, double *out) {

  const double f = POW_1_3(rho_e) + POW_1_3(rho_p);
  const double df_drho_p = (0.1e1 / 0.3e1)/(POW_1_3(rho_p) * POW_1_3(rho_p));
  const double d2f_drho_p2 = -(0.2e1 / 0.9e1)/(rho_p * POW_1_3(rho_p) * POW_1_3(rho_p));
  const double d3f_drho_p3 = (0.10e2 / 0.27e2)/(rho_p * rho_p * POW_1_3(rho_p) * POW_1_3(rho_p));
  const double d4f_drho_p4 = -(0.80e2 / 0.81e2)/(rho_p * rho_p * rho_p * POW_1_3(rho_p) * POW_1_3(rho_p));
  const double df_drho_e = (0.1e1 / 0.3e1)/(POW_1_3(rho_e) * POW_1_3(rho_e));
  const double d2f_drho_e_drho_p = 0;
  const double d3f_drho_e_drho_p2 = 0;
  const double d4f_drho_e_drho_p3 = 0;
  const double d2f_drho_e2 = -(0.2e1 / 0.9e1)/(rho_e * POW_1_3(rho_e) * POW_1_3(rho_e));
  const double d3f_drho_e2_drho_p = 0;
  const double d4f_drho_e2_drho_p2 = 0;
  const double d3f_drho_e3 = (0.10e2 / 0.27e2)/(rho_e * rho_e * POW_1_3(rho_e) * POW_1_3(rho_e));
  const double d4f_drho_e3_drho_p = 0;
  const double d4f_drho_e4 = -(0.80e2 / 0.81e2)/(rho_e * rho_e * rho_e * POW_1_3(rho_e) * POW_1_3(rho_e));

  out[0] = f;
  out[1] = df_drho_p;
  out[2] = d2f_drho_p2;
  out[3] = d3f_drho_p3;
  out[4] = d4f_drho_p4;
  out[5] = df_drho_e;
  out[6] = d2f_drho_e_drho_p;
  out[7] = d3f_drho_e_drho_p2;
  out[8] = d4f_drho_e_drho_p3;
  out[9] = d2f_drho_e2;
  out[10] = d3f_drho_e2_drho_p;
  out[11] = d4f_drho_e2_drho_p2;
  out[12] = d3f_drho_e3;
  out[13] = d4f_drho_e3_drho_p;
  out[14] = d4f_drho_e4;
}

static inline void epc18_E(const xc_func_type *p, double rho_e, double rho_p, double *out) {
  lda_c_epc18_params *params = (lda_c_epc18_params *)(p->params);
  double _hc0[15];
  epc18_beta(p, rho_e, rho_p, _hc0);
  const double _t1 = pow(_hc0[0], 0.6e1);
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = _t1*params->c - _t2*params->b + params->a;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = _t4*rho_e;
  const double _t6 = _t5*rho_p;
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = 0.3e1*_t7;
  const double _t9 = _t4*rho_p;
  const double _t10 = -params->b;
  const double _t11 = _t2*params->c;
  const double _t12 = _t10 + 0.2e1*_t11;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = _t13*_t9;
  const double _t15 = _t14*_t8 - 0.1e1;
  const double _t16 = 0.2e1*_t12;
  const double _t17 = _hc0[0]*_hc0[1];
  const double _t18 = _hc0[0]*params->b;
  const double _t19 = _hc0[2]*_t18;
  const double _t20 = -_t19;
  const double _t21 = ((_hc0[1]) * (_hc0[1]));
  const double _t22 = _t21*params->b;
  const double _t23 = 0.2e1*params->c;
  const double _t24 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t25 = _hc0[2]*_t24;
  const double _t26 = _t11*_t21;
  const double _t27 = _t20 - 0.2e1*_t22 + _t23*_t25 + 0.10e2*_t26;
  const double _t28 = _t27*rho_p;
  const double _t29 = (_t12 * _t12);
  const double _t30 = _t21*_t29;
  const double _t31 = 0.6e1*_t9;
  const double _t32 = (0.1e1 / (_t3 * _t3));
  const double _t33 = 0.3e1*_hc0[0];
  const double _t34 = _t32*_t33;
  const double _t35 = 0.18e2*_t4;
  const double _t36 = _t24*_t30;
  const double _t37 = _t35*_t36;
  const double _t38 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t39 = (_t12 * _t12 * _t12);
  const double _t40 = 0.54e2*_t1*_t39;
  const double _t41 = _t38*params->b;
  const double _t42 = _hc0[1]*_t19;
  const double _t43 = _t7*params->b;
  const double _t44 = _hc0[3]*_t43;
  const double _t45 = pow(_hc0[0], 0.5e1);
  const double _t46 = _t23*_t45;
  const double _t47 = _t25*params->c;
  const double _t48 = 0.30e2*_hc0[1]*_t47 + _hc0[3]*_t46 + 0.40e2*_t11*_t38 - 0.2e1*_t41 - 0.6e1*_t42 - _t44;
  const double _t49 = _t48*rho_p;
  const double _t50 = _t13*_t2;
  const double _t51 = _t28*_t35*_t50;
  const double _t52 = 0.3e1*_t32;
  const double _t53 = _t52*rho_e;
  const double _t54 = ((_hc0[1]) * (_hc0[1]) * (_hc0[1]) * (_hc0[1]));
  const double _t55 = pow(_hc0[0], 0.8e1)*(_t12 * _t12 * _t12 * _t12)/(_t3 * _t3 * _t3);
  const double _t56 = 0.648e3*_t55;
  const double _t57 = 0.18e2*_t7;
  const double _t58 = 0.72e2*_t4;
  const double _t59 = _hc0[3]*_t18;
  const double _t60 = ((_hc0[2]) * (_hc0[2]));
  const double _t61 = 0.6e1*_t18;
  const double _t62 = _t24*params->c;
  const double _t63 = 0.40e2*_t62;
  const double _t64 = _t7*params->c;
  const double _t65 = 0.120e3*_t64;
  const double _t66 = 0.30e2*_t62;
  const double _t67 = _t49*_t7;
  const double _t68 = 0.24e2*_t4;
  const double _t69 = _hc0[5]*_t12;
  const double _t70 = _t5*_t69;
  const double _t71 = _t70*_t8;
  const double _t72 = rho_e*rho_p;
  const double _t73 = _hc0[1]*_hc0[5]*_t24*_t29;
  const double _t74 = _t10 + 0.5e1*_t11;
  const double _t75 = _hc0[5]*_t74;
  const double _t76 = _t17*_t75;
  const double _t77 = _t16*_t7;
  const double _t78 = 0.4e1*_t76;
  const double _t79 = 0.5e1*_t47;
  const double _t80 = 0.20e2*_t26;
  const double _t81 = _t20 - _t22 + _t79 + _t80;
  const double _t82 = _hc0[5]*_t81;
  const double _t83 = 0.12e2*_t73;
  const double _t84 = _t40*_t72;
  const double _t85 = _t12*_t21;
  const double _t86 = 0.24e2*_t2*_t85;
  const double _t87 = 0.6e1*_t70;
  const double _t88 = _t56*_t72;
  const double _t89 = 0.3e1*params->b;
  const double _t90 = _hc0[1]*_hc0[2];
  const double _t91 = 0.5e1*_t62;
  const double _t92 = 0.60e2*_t11;
  const double _t93 = 0.60e2*_t64;
  const double _t94 = 0.72e2*_t2;
  const double _t95 = _t5*_t75;
  const double _t96 = 0.18e2*_t2;
  const double _t97 = _t6*_t7;
  const double _t98 = 0.36e2*_t97;
  const double _t99 = 0.36e2*_hc0[1]*_t7;
  const double _t100 = _hc0[9]*_t18;
  const double _t101 = -_t100;
  const double _t102 = ((_hc0[5]) * (_hc0[5]));
  const double _t103 = _t102*params->b;
  const double _t104 = _t102*_t11;
  const double _t105 = _hc0[9]*_t23*_t24 + _t101 - 0.2e1*_t103 + 0.10e2*_t104;
  const double _t106 = _t105*rho_e;
  const double _t107 = _t102*_t29;
  const double _t108 = 0.6e1*_t5;
  const double _t109 = 0.20e2*_t104;
  const double _t110 = _hc0[9]*_t91 + _t101 - _t103 + _t109;
  const double _t111 = _hc0[1]*_t110;
  const double _t112 = _t107*_t24;
  const double _t113 = _t102*_t74;
  const double _t114 = 0.24e2*_t113*_t50;
  const double _t115 = 0.6e1*_t14;
  const double _t116 = _t102*_t21;
  const double _t117 = _t75*_t9;
  const double _t118 = 0.6e1*_t4;
  const double _t119 = _t2*_t69;
  const double _t120 = 0.12e2*_t97;
  const double _t121 = _t112*_t35;
  const double _t122 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t123 = _t122*params->b;
  const double _t124 = _hc0[5]*_t100;
  const double _t125 = _hc0[12]*_t43;
  const double _t126 = _hc0[5]*_hc0[9];
  const double _t127 = _hc0[12]*_t46 + 0.40e2*_t11*_t122 - 0.2e1*_t123 - 0.6e1*_t124 - _t125 + _t126*_t66;
  const double _t128 = _t127*rho_e;
  const double _t129 = _t106*_t119*_t35;
  const double _t130 = _t52*rho_p;
  const double _t131 = _hc0[12]*_t18;
  const double _t132 = _t128*_t7;
  const double _t133 = ((_hc0[5]) * (_hc0[5]) * (_hc0[5]) * (_hc0[5]));
  const double _t134 = ((_hc0[9]) * (_hc0[9]));

  const double f = -_t6;
  const double df_drho_p = _t15*_t5;
  const double d2f_drho_p2 = _t34*rho_e*(_t16*_t17 - _t2*_t30*_t31 + _t28);
  const double d3f_drho_p3 = _t53*(_t27*_t33 + _t32*_t38*_t40*rho_p - _t37 + _t49 - _t51);
  const double d4f_drho_p4 = _t53*(0.120e3*_hc0[1]*_hc0[2]*_t24*params->c + 0.8e1*_hc0[3]*_t45*params->c + 0.216e3*_t1*_t32*_t38*_t39 - _t13*_t67*_t68 + 0.160e3*_t2*_t38*params->c + 0.324e3*_t21*_t27*_t29*_t32*_t45*rho_p - (_t27 * _t27)*_t57*_t9 - _t27*_t50*_t58 - 0.8e1*_t41 - 0.24e2*_t42 - 0.4e1*_t44 - _t54*_t56*rho_p + rho_p*(_hc0[1]*_hc0[3]*_t63 - 0.8e1*_hc0[1]*_t59 - 0.12e2*_hc0[2]*_t22 + 0.240e3*_hc0[2]*_t26 - _hc0[4]*_t43 + _hc0[4]*_t46 + _t54*_t65 - _t60*_t61 + _t60*_t66));
  const double df_drho_e = _t9*(_t71 - 0.1e1);
  const double d2f_drho_e_drho_p = _t4*(_t15 - 0.18e2*_t32*_t72*_t73 + 0.6e1*_t6*_t76 + _t71);
  const double d3f_drho_e_drho_p2 = _t52*(_hc0[0]*_t28 + _hc0[1]*_t77 + _hc0[5]*_t21*_t32*_t84 - _t2*_t28*_t87 - _t31*_t36 - _t5*_t83 - _t6*_t75*_t86 + 0.2e1*_t72*_t82 + _t78*rho_e);
  const double d4f_drho_e_drho_p3 = _t52*(0.3e1*_hc0[0]*_t27 + 0.162e3*_hc0[1]*_hc0[5]*_t27*_t29*_t32*_t45*rho_e*rho_p + 0.162e3*_hc0[5]*_t1*_t21*_t32*_t39*rho_e + 0.324e3*_hc0[5]*_t29*_t32*_t38*_t45*_t74*rho_e*rho_p - _hc0[5]*_t38*_t88 + 0.6e1*_hc0[5]*_t81*rho_e + 0.2e1*_hc0[5]*rho_e*rho_p*(_hc0[3]*_t91 + _t38*_t93 - _t59 - _t89*_t90 + _t90*_t92) + 0.54e2*_t1*_t32*_t38*_t39*rho_p - _t13*_t82*_t98 - _t27*_t70*_t96 - _t28*_t95*_t99 - _t37 + _t48*rho_p - _t51 - _t67*_t87 - _t85*_t94*_t95);
  const double d2f_drho_e2 = _t34*rho_p*(_hc0[0]*_hc0[5]*_t16 + _t106 - _t107*_t108*_t2);
  const double d3f_drho_e2_drho_p = _t52*(_hc0[0]*_t106 + _hc0[1]*_t102*_t32*_t84 + _hc0[5]*_t77 - _t106*_t115*_t2 - _t108*_t112 + 0.2e1*_t111*_t72 - _t114*_t6 + _t78*rho_p - _t83*_t9);
  const double d4f_drho_e2_drho_p2 = 0.6e1*_t32*(0.4e1*_hc0[0]*_hc0[1]*_hc0[5]*_t74 + 0.54e2*_hc0[1]*_t1*_t102*_t32*_t39*rho_e + 0.2e1*_hc0[1]*_t110*rho_e + 0.54e2*_hc0[5]*_t1*_t21*_t32*_t39*rho_p + 0.2e1*_hc0[5]*_t81*rho_p - _t102*_t12*_t120*_t81 + 0.216e3*_t102*_t21*_t29*_t32*_t45*_t74*rho_e*rho_p + 0.27e2*_t102*_t27*_t29*_t32*_t45*rho_e*rho_p + 0.27e2*_t105*_t21*_t29*_t32*_t45*rho_e*rho_p - _t106*_t118*_t50 - _t106*_t28*_t4*_t8 - _t110*_t120*_t85 - _t114*_t5 - 0.324e3*_t116*_t55*_t72 - 0.24e2*_t116*(_t74 * _t74)*_t97 - _t117*_t86 - _t118*_t119*_t28 - _t4*_t83 + rho_e*rho_p*(-_hc0[2]*_t103 + _hc0[2]*_t109 - _hc0[9]*_t19 - _hc0[9]*_t22 + _hc0[9]*_t79 + _hc0[9]*_t80 + _t116*_t93));
  const double d3f_drho_e3 = _t130*(_t105*_t33 - _t121 + _t122*_t32*_t40*rho_e + _t128 - _t129);
  const double d4f_drho_e3_drho_p = _t52*(0.3e1*_hc0[0]*_t105 + 0.162e3*_hc0[1]*_hc0[5]*_t105*_t29*_t32*_t45*rho_e*rho_p + 0.162e3*_hc0[1]*_t1*_t102*_t32*_t39*rho_p + 0.6e1*_hc0[1]*_t110*rho_p + 0.324e3*_hc0[1]*_t122*_t29*_t32*_t45*_t74*rho_e*rho_p - _hc0[1]*_t122*_t88 + 0.2e1*_hc0[1]*rho_e*rho_p*(_hc0[12]*_t91 + _t122*_t93 - _t126*_t89 + _t126*_t92 - _t131) + 0.54e2*_t1*_t122*_t32*_t39*rho_e - _t105*_t14*_t96 - _t106*_t117*_t99 - _t111*_t69*_t98 - _t113*_t14*_t94 - _t115*_t132 - _t121 + _t127*rho_e - _t129);
  const double d4f_drho_e4 = _t130*(0.8e1*_hc0[12]*_t45*params->c + 0.120e3*_hc0[5]*_hc0[9]*_t24*params->c + 0.216e3*_t1*_t122*_t32*_t39 + 0.324e3*_t102*_t105*_t29*_t32*_t45*rho_e - (_t105 * _t105)*_t5*_t57 - _t105*_t119*_t58 + 0.160e3*_t122*_t2*params->c - 0.8e1*_t123 - 0.24e2*_t124 - 0.4e1*_t125 - _t132*_t68*_t69 - _t133*_t56*rho_e + rho_e*(_hc0[12]*_hc0[5]*_t63 - _hc0[14]*_t43 + _hc0[14]*_t46 - 0.8e1*_hc0[5]*_t131 - 0.12e2*_hc0[9]*_t103 + 0.240e3*_hc0[9]*_t104 + _t133*_t65 - _t134*_t61 + _t134*_t66));

  out[0] = f;
  out[1] = df_drho_p;
  out[2] = d2f_drho_p2;
  out[3] = d3f_drho_p3;
  out[4] = d4f_drho_p4;
  out[5] = df_drho_e;
  out[6] = d2f_drho_e_drho_p;
  out[7] = d3f_drho_e_drho_p2;
  out[8] = d4f_drho_e_drho_p3;
  out[9] = d2f_drho_e2;
  out[10] = d3f_drho_e2_drho_p;
  out[11] = d4f_drho_e2_drho_p2;
  out[12] = d3f_drho_e3;
  out[13] = d4f_drho_e3_drho_p;
  out[14] = d4f_drho_e4;
}

static inline void f_epc18(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[5];
  z_thr(p, zeta, _hc0);
  double _hc1[5];
  z_thr(p, -zeta, _hc1);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (rs * rs * rs);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / (M_PI));
  const double _t5 = _t3*_t4;
  const double _t6 = (0.3e1 / 0.8e1)*_t5;
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = -_t6*(zeta - 0.1e1) <= p->dens_threshold && _t6*(zeta + 0.1e1) <= p->dens_threshold;
  const double _t10 = 0.8e1*_hc0[2];
  const double _t11 = 0.8e1*_hc1[2];
  const double _t15 = 0.3e1*_t5;
  const double _t16 = _hc0[1]*_t15;
  const double _t20 = _hc1[1]*_t15;
  const double _t21 = 0.64e2*_hc0[3];
  const double _t22 = 0.64e2*_hc1[3];
  const double _t23 = 0.48e2*_t5;
  const double _t24 = _hc0[2]*_t23;
  const double _t25 = _hc1[2]*_t23;
  const double _t34 = 0.576e3*_t5;
  const double _t35 = 0.72e2*_t5;
  const double _t45 = (rs * rs);
  const double _t46 = (0.1e1 / (rs));
  const double _t50 = _t1*_t15;
  const double _t51 = _t15*_t7;
  const double _t53 = 0.192e3*_t5;
  const double _t56 = (0.1e1 / (_t45));
  const double _t57 = 0.9e1*_t5;
  const double _t65 = _t57*_t7;
  const double _t69 = _hc0[1]*_t35;
  const double _t72 = _t1*_t57;
  const double _t74 = 0.384e3*_t5;
  const double _t77 = 0.64e2*_hc0[2];
  const double _t78 = 0.64e2*_hc1[2];
  const double _t79 = _hc0[1]*_t23;
  const double _t91 = _t1*_t34;
  const double _t92 = 0.648e3*_t5;
  const double _t93 = _t34*_t7;
  const double _t94 = _hc1[1]*_t35;
  const double _t95 = 0.96e2*_t5;
  const double _t96 = _t1*_t95;
  const double _t97 = _t7*_t95;
  double _hc2[15];
  epc18_E(p, _t1*_t6, _t6*_t7, _hc2);
  const double _t9 = M_PI*_hc2[0];
  const double _t12 = _hc0[1]*_hc2[9];
  const double _t13 = _hc1[1]*_hc2[6];
  const double _t14 = _t12 - _t13;
  const double _t17 = _hc0[1]*_hc2[6];
  const double _t18 = _hc1[1]*_hc2[2];
  const double _t19 = _t17 - _t18;
  const double _t26 = _hc0[1]*_hc2[12];
  const double _t27 = -_hc1[1]*_hc2[10] + _t26;
  const double _t28 = _hc0[1]*_hc2[10];
  const double _t29 = -_hc1[1]*_hc2[7] + _t28;
  const double _t30 = _hc2[6]*_t11 + _hc2[9]*_t10 + _t16*_t27 - _t20*_t29;
  const double _t31 = _hc0[1]*_hc2[7];
  const double _t32 = -_hc1[1]*_hc2[3] + _t31;
  const double _t33 = _hc2[2]*_t11 + _hc2[6]*_t10 + _t16*_t29 - _t20*_t32;
  const double _t36 = _hc0[1]*_hc2[14] - _hc1[1]*_hc2[13];
  const double _t37 = _hc0[1]*_hc2[13] - _hc1[1]*_hc2[11];
  const double _t38 = _hc2[10]*_t11 + _hc2[12]*_t10 + _t16*_t36 - _t20*_t37;
  const double _t39 = _hc0[1]*_hc2[11] - _hc1[1]*_hc2[8];
  const double _t40 = _hc2[10]*_t10 + _hc2[7]*_t11 + _t16*_t37 - _t20*_t39;
  const double _t41 = -_hc2[6]*_t22 + _hc2[9]*_t21 + _t16*_t38 - _t20*_t40 + _t24*_t27 + _t25*_t29;
  const double _t42 = _hc0[1]*_hc2[8] - _hc1[1]*_hc2[4];
  const double _t43 = _hc2[3]*_t11 + _hc2[7]*_t10 + _t16*_t39 - _t20*_t42;
  const double _t44 = -_hc2[2]*_t22 + _hc2[6]*_t21 + _t16*_t40 - _t20*_t43 + _t24*_t29 + _t25*_t32;
  const double _t47 = _hc2[1]*_t7;
  const double _t48 = _hc2[5]*_t1;
  const double _t49 = _t47 + _t48;
  const double _t52 = _hc0[1]*_t14;
  const double _t54 = _t23*_t30;
  const double _t55 = 0.8e1*_t9;
  const double _t58 = _hc2[6]*_t7;
  const double _t59 = _hc2[9]*_t1;
  const double _t60 = _t58 + _t59;
  const double _t61 = _t1*_t60;
  const double _t62 = _hc2[2]*_t7;
  const double _t63 = _hc2[6]*_t1;
  const double _t64 = _t62 + _t63;
  const double _t66 = 0.32e2*_t47 + 0.32e2*_t48 + _t57*_t61 + _t64*_t65;
  const double _t67 = _t1*_t14;
  const double _t68 = _t19*_t7;
  const double _t70 = _hc1[1]*_t64;
  const double _t71 = 0.8e1*_t12 - 0.8e1*_t13 + _t27*_t50 + _t29*_t51;
  const double _t73 = 0.8e1*_t17 - 0.8e1*_t18 + _t29*_t50 + _t32*_t51;
  const double _t75 = -_t71;
  const double _t76 = -_t73;
  const double _t80 = _hc2[10]*_t7;
  const double _t81 = _hc2[12]*_t1;
  const double _t82 = _t80 + _t81;
  const double _t83 = _hc2[10]*_t1;
  const double _t84 = _hc2[7]*_t7;
  const double _t85 = _t83 + _t84;
  const double _t86 = 0.32e2*_t58 + 0.32e2*_t59 + _t65*_t85 + _t72*_t82;
  const double _t87 = _hc2[3]*_t7;
  const double _t88 = _hc2[7]*_t1;
  const double _t89 = _t87 + _t88;
  const double _t90 = 0.32e2*_t62 + 0.32e2*_t63 + _t65*_t89 + _t72*_t85;
  const double _t98 = 0.8e1*_hc1[1]*_hc2[7] - 0.8e1*_t28 - _t37*_t50 - _t39*_t51;
  const double _t99 = _hc2[11]*_t7 + _hc2[13]*_t1;
  const double _t100 = _hc2[11]*_t1 + _hc2[8]*_t7;
  const double _t101 = _t100*_t65 + _t72*_t99 + 0.32e2*_t83 + 0.32e2*_t84;

  const double f = my_piecewise3(_t8, 0, (0.4e1 / 0.3e1)*_t2*_t9);
  const double df_dzeta = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*(_hc0[1]*_hc2[5] - _hc1[1]*_hc2[1]));
  const double d2f_dzeta2 = my_piecewise3(_t8, 0, (0.1e1 / 0.16e2)*_hc2[1]*_t11 + (0.1e1 / 0.16e2)*_hc2[5]*_t10 + (0.1e1 / 0.16e2)*_t14*_t16 - 0.1e1 / 0.16e2*_t19*_t20);
  const double d3f_dzeta3 = my_piecewise3(_t8, 0, -0.1e1 / 0.128e3*_hc2[1]*_t22 + (0.1e1 / 0.128e3)*_hc2[5]*_t21 + (0.1e1 / 0.128e3)*_t14*_t24 + (0.1e1 / 0.128e3)*_t16*_t30 + (0.1e1 / 0.128e3)*_t19*_t25 - 0.1e1 / 0.128e3*_t20*_t33);
  const double d4f_dzeta4 = my_piecewise3(_t8, 0, (0.1e1 / 0.1024e4)*_hc0[2]*_t30*_t35 + (0.1e1 / 0.1024e4)*_hc0[3]*_t14*_t34 + (0.1e1 / 0.2e1)*_hc0[4]*_hc2[5] + (0.1e1 / 0.1024e4)*_hc1[2]*_t33*_t35 - 0.1e1 / 0.1024e4*_hc1[3]*_t19*_t34 + (0.1e1 / 0.2e1)*_hc1[4]*_hc2[1] + (0.1e1 / 0.1024e4)*_t16*_t41 - 0.1e1 / 0.1024e4*_t20*_t44);
  const double df_drs = my_piecewise3(_t8, 0, 0.4e1*_t45*_t9 - 0.3e1 / 0.2e1*_t46*_t49);
  const double d2f_drs_dzeta = my_piecewise3(_t8, 0, (0.3e1 / 0.16e2)*_t46*(-_t14*_t50 - _t19*_t51));
  const double d3f_drs_dzeta2 = my_piecewise3(_t8, 0, (0.3e1 / 0.128e3)*_t46*(0.24e2*_hc1[1]*_t19*_t3*_t4 - _t30*_t50 - _t33*_t51 - 0.24e2*_t5*_t52));
  const double d4f_drs_dzeta3 = my_piecewise3(_t8, 0, (0.3e1 / 0.1024e4)*_t46*(-_hc0[1]*_t54 - _hc0[2]*_t14*_t53 + 0.48e2*_hc1[1]*_t3*_t33*_t4 - _hc1[2]*_t19*_t53 - _t41*_t50 - _t44*_t51));
  const double d2f_drs2 = my_piecewise3(_t8, 0, -0.9e1*_t49*_t56 + _t55*rs + (0.3e1 / 0.16e2)*_t56*_t66);
  const double d3f_drs2_dzeta = my_piecewise3(_t8, 0, (0.3e1 / 0.128e3)*_t56*(-_t23*_t67 - _t23*_t68 - _t35*_t70 + _t60*_t69 + _t65*_t73 + _t71*_t72));
  const double d4f_drs2_dzeta2 = my_piecewise3(_t8, 0, (0.3e1 / 0.1024e4)*_t56*(-0.144e3*_hc0[1]*_t5*_t75 + 0.576e3*_hc0[2]*_t3*_t4*_t60 + 0.384e3*_hc1[1]*_t19*_t3*_t4 + 0.144e3*_hc1[1]*_t3*_t4*_t76 + 0.576e3*_hc1[2]*_t3*_t4*_t64 - _t1*_t54 - _t23*_t33*_t7 - _t52*_t74 - _t65*(0.48e2*_hc1[1]*_t3*_t32*_t4 - _hc2[2]*_t78 - _hc2[6]*_t77 - _t29*_t79 - _t40*_t50 - _t43*_t51) - _t72*(0.48e2*_hc1[1]*_t29*_t3*_t4 - _hc2[6]*_t78 - _hc2[9]*_t77 - _t27*_t79 - _t38*_t50 - _t40*_t51)));
  const double d3f_drs3 = my_piecewise3(_t8, 0, -0.27e2*_t3*_t49 + (0.27e2 / 0.16e2)*_t3*_t66 - 0.3e1 / 0.128e3*_t3*(_t34*_t61 + _t34*_t64*_t7 + 0.1280e4*_t47 + 0.1280e4*_t48 + _t65*_t90 + _t72*_t86) + _t55);
  const double d4f_drs3_dzeta = my_piecewise3(_t8, 0, (0.3e1 / 0.1024e4)*_t3*(_hc0[1]*_t34*_t60 + _t1*_t71*_t92 - _t34*_t70 - _t65*(0.256e3*_t17 - 0.256e3*_t18 + _t29*_t96 + _t32*_t97 - _t65*(0.8e1*_hc1[1]*_hc2[3] - 0.8e1*_t31 - _t39*_t50 - _t42*_t51) + _t69*_t85 - _t72*_t98 - _t89*_t94) - _t67*_t74 - _t68*_t74 - _t69*_t86 + _t7*_t73*_t92 - _t72*(0.256e3*_t12 - 0.256e3*_t13 + _t27*_t96 + _t29*_t97 - _t65*_t98 + _t69*_t82 - _t72*(0.8e1*_hc1[1]*_hc2[10] - 0.8e1*_t26 - _t36*_t50 - _t37*_t51) - _t85*_t94) + _t75*_t91 + _t76*_t93 + _t90*_t94));
  const double d4f_drs4 = my_piecewise3(_t8, 0, (0.9e1 / 0.1024e4)*(_t50*(_t101*_t65 + 0.1280e4*_t58 + 0.1280e4*_t59 + _t72*(_t65*_t99 + _t72*(_hc2[13]*_t7 + _hc2[14]*_t1) + 0.32e2*_t80 + 0.32e2*_t81) + _t82*_t91 + _t85*_t93) + _t51*(_t101*_t72 + 0.1280e4*_t62 + 0.1280e4*_t63 + _t65*(_t100*_t72 + _t65*(_hc2[4]*_t7 + _hc2[8]*_t1) + 0.32e2*_t87 + 0.32e2*_t88) + _t85*_t91 + _t89*_t93))/(rs * rs * rs * rs));

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = d3f_dzeta3;
  out[4] = d4f_dzeta4;
  out[5] = df_drs;
  out[6] = d2f_drs_dzeta;
  out[7] = d3f_drs_dzeta2;
  out[8] = d4f_drs_dzeta3;
  out[9] = d2f_drs2;
  out[10] = d3f_drs2_dzeta;
  out[11] = d4f_drs2_dzeta2;
  out[12] = d3f_drs3;
  out[13] = d4f_drs3_dzeta;
  out[14] = d4f_drs4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*na*(_hc0[0] + 0.1e1);
  double _hc1[15];
  epc18_E(p, _t1, _t1, _hc1);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]/na);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  double _hc1[15];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);

  const double zk = _t6;
  const double dF_dna = _t6 + na*my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*(_hc1[1] + _hc1[5]) - _t5));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  double _hc1[15];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);
  const double _t7 = _hc1[1] + _hc1[5];
  const double _t8 = my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*_t7 - _t5));

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = 0.2e1*_t8 + na*my_piecewise3(_t3, 0, _t4*(0.2e1*_hc1[0]/(na * na) + (0.1e1 / 0.4e1)*(_t1 * _t1)*(_hc1[2] + 0.2e1*_hc1[6] + _hc1[9]) - _t1*_t4*_t7));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  const double _t9 = (0.1e1 / (na * na));
  double _hc1[15];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);
  const double _t7 = _hc1[1] + _hc1[5];
  const double _t8 = my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*_t7 - _t5));
  const double _t10 = (_t1 * _t1)*(_hc1[2] + 0.2e1*_hc1[6] + _hc1[9]);
  const double _t11 = my_piecewise3(_t3, 0, _t4*(0.2e1*_hc1[0]*_t9 - _t1*_t4*_t7 + (0.1e1 / 0.4e1)*_t10));

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = _t11*na + 0.2e1*_t8;
  const double d3F_dna3 = 0.3e1*_t11 + na*my_piecewise3(_t3, 0, _t4*(-0.6e1*_hc1[0]/(na * na * na) + (0.1e1 / 0.8e1)*(_t1 * _t1 * _t1)*(0.3e1*_hc1[10] + _hc1[12] + _hc1[3] + 0.3e1*_hc1[7]) + 0.3e1*_t1*_t7*_t9 - 0.3e1 / 0.4e1*_t10*_t4));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];

  double _hc0[5];
  z_thr(p, 0, _hc0);
  const double _t1 = _hc0[0] + 0.1e1;
  const double _t2 = (0.1e1 / 0.2e1)*_t1*na;
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = (0.1e1 / (na));
  const double _t9 = (0.1e1 / (na * na));
  const double _t13 = (0.1e1 / (na * na * na));
  const double _t14 = (_t1 * _t1 * _t1);
  double _hc1[15];
  epc18_E(p, _t2, _t2, _hc1);
  const double _t5 = _hc1[0]*_t4;
  const double _t6 = my_piecewise3(_t3, 0, _t5);
  const double _t7 = _hc1[1] + _hc1[5];
  const double _t8 = my_piecewise3(_t3, 0, _t4*((0.1e1 / 0.2e1)*_t1*_t7 - _t5));
  const double _t10 = _t1*_t7;
  const double _t11 = (_t1 * _t1)*(_hc1[2] + 0.2e1*_hc1[6] + _hc1[9]);
  const double _t12 = my_piecewise3(_t3, 0, _t4*(0.2e1*_hc1[0]*_t9 - _t10*_t4 + (0.1e1 / 0.4e1)*_t11));
  const double _t15 = 0.3e1*_hc1[10] + _hc1[12] + _hc1[3] + 0.3e1*_hc1[7];
  const double _t16 = my_piecewise3(_t3, 0, _t4*(-0.6e1*_hc1[0]*_t13 + 0.3e1*_t1*_t7*_t9 - 0.3e1 / 0.4e1*_t11*_t4 + (0.1e1 / 0.8e1)*_t14*_t15));

  const double zk = _t6;
  const double dF_dna = _t6 + _t8*na;
  const double d2F_dna2 = _t12*na + 0.2e1*_t8;
  const double d3F_dna3 = 0.3e1*_t12 + _t16*na;
  const double d4F_dna4 = 0.4e1*_t16 + na*my_piecewise3(_t3, 0, _t4*(0.24e2*_hc1[0]/(na * na * na * na) + (0.1e1 / 0.16e2)*(_t1 * _t1 * _t1 * _t1)*(0.6e1*_hc1[11] + 0.4e1*_hc1[13] + _hc1[14] + _hc1[4] + 0.4e1*_hc1[8]) - 0.12e2*_t10*_t13 + 0.3e1*_t11*_t9 - 0.1e1 / 0.2e1*_t14*_t15*_t4));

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  double _hc2[15];
  epc18_E(p, _t4*(_hc0[0] + 0.1e1), _t4*(_hc1[0] + 0.1e1), _hc2);

  const double zk = my_piecewise3(na <= p->dens_threshold && nb <= p->dens_threshold, 0, _hc2[0]*_t2);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t14 = _t3 + 0.1e1;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  double _hc2[15];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t12 = (0.1e1 / 0.2e1)*_hc2[1];
  const double _t13 = (0.1e1 / 0.2e1)*_hc2[5];

  const double zk = _t9;
  const double dF_dna = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t11 + _t6) + _t13*(-_hc0[1]*_t11 + _t4))) + _t9;
  const double dF_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t10 + _t12*(_hc1[1]*_t14 + _t6) + _t13*(-_hc0[1]*_t14 + _t4))) + _t9;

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t19 = _t3 + 0.1e1;
  const double _t28 = (_t11 * _t11);
  const double _t29 = (0.1e1 / 0.2e1)*_t2;
  const double _t40 = 0.2e1*_t3;
  const double _t41 = _t11*_t19;
  const double _t42 = (_t19 * _t19);
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = _t12 + _t6;
  const double _t15 = -_hc0[1]*_t11;
  const double _t16 = _t15 + _t4;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = _t20 + _t6;
  const double _t23 = -_hc0[1]*_t19;
  const double _t24 = _t23 + _t4;
  const double _t35 = (0.1e1 / 0.4e1)*_t13;
  const double _t36 = (0.1e1 / 0.4e1)*_t16;
  double _hc2[15];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t14 = _hc2[1]*_t13;
  const double _t17 = _hc2[5]*_t16;
  const double _t18 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t14 + (0.1e1 / 0.2e1)*_t17));
  const double _t22 = _hc2[1]*_t21;
  const double _t25 = _hc2[5]*_t24;
  const double _t26 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t22 + (0.1e1 / 0.2e1)*_t25));
  const double _t27 = 0.2e1*_hc2[0]/(_t1 * _t1);
  const double _t30 = _hc2[5]*_t29;
  const double _t31 = _hc0[2]*_t30;
  const double _t32 = _hc2[1]*_t29;
  const double _t33 = _hc1[2]*_t32;
  const double _t34 = _t2*(_t14 + _t17);
  const double _t37 = _t2*(_t22 + _t25);
  const double _t38 = _hc2[2]*_t21 + _hc2[6]*_t24;
  const double _t39 = _hc2[6]*_t21 + _hc2[9]*_t24;

  const double zk = _t9;
  const double dF_dna = _t1*_t18 + _t9;
  const double dF_dnb = _t1*_t26 + _t9;
  const double d2F_dna2 = _t1*my_piecewise3(_t7, 0, _t2*(_t27 + _t28*_t31 + _t28*_t33 - _t34 + _t35*(_hc2[2]*_t13 + _hc2[6]*_t16) + _t36*(_hc2[6]*_t13 + _hc2[9]*_t16))) + 0.2e1*_t18;
  const double d2F_dna_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t27 + _t30*(_hc0[1]*_t40 + _hc0[2]*_t41 + _t15 + _t23) + _t32*(-_hc1[1]*_t40 + _hc1[2]*_t41 + _t12 + _t20) - 0.1e1 / 0.2e1*_t34 + _t35*_t38 + _t36*_t39 - 0.1e1 / 0.2e1*_t37)) + _t18 + _t26;
  const double d2F_dnb2 = _t1*my_piecewise3(_t7, 0, _t2*((0.1e1 / 0.4e1)*_t21*_t38 + (0.1e1 / 0.4e1)*_t24*_t39 + _t27 + _t31*_t42 + _t33*_t42 - _t37)) + 0.2e1*_t26;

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t5 = (0.1e1 / 0.2e1)*_t1;
  const double _t7 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t11 = _t3 - 0.1e1;
  const double _t20 = _t3 + 0.1e1;
  const double _t28 = (0.1e1 / (_t1 * _t1));
  const double _t30 = (_t11 * _t11);
  const double _t32 = (0.1e1 / 0.2e1)*_t2;
  const double _t51 = _t11*_t20;
  const double _t59 = (_t20 * _t20);
  const double _t67 = 0.3e1*_t11;
  const double _t68 = (0.1e1 / 0.2e1)*_t28;
  const double _t72 = 0.2e1*_t2;
  const double _t86 = 0.4e1*_t3;
  const double _t87 = 0.3e1*_t3 - 0.1e1;
  const double _t88 = _t11*_t86;
  const double _t89 = (0.1e1 / 0.4e1)*_t2;
  const double _t96 = _t20*_t86;
  const double _t100 = 0.3e1*_t20;
  double _hc0[5];
  z_thr(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, -_t3, _hc1);
  const double _t4 = _hc0[0] + 0.1e1;
  const double _t6 = _hc1[0] + 0.1e1;
  const double _t12 = _hc1[1]*_t11;
  const double _t13 = _t12 + _t6;
  const double _t15 = _hc0[1]*_t11;
  const double _t16 = -_t15;
  const double _t17 = _t16 + _t4;
  const double _t21 = _hc1[1]*_t20;
  const double _t22 = _t21 + _t6;
  const double _t24 = -_hc0[1]*_t20;
  const double _t25 = _t24 + _t4;
  const double _t31 = _hc0[2]*_t30;
  const double _t34 = _hc1[2]*_t30;
  const double _t49 = 0.2e1*_hc1[1];
  const double _t50 = _t3*_t49;
  const double _t52 = _hc1[2]*_t51 + _t12 + _t21 - _t50;
  const double _t54 = 0.2e1*_hc0[1];
  const double _t55 = _t3*_t54;
  const double _t56 = _hc0[2]*_t51 + _t16 + _t24 + _t55;
  const double _t60 = _hc0[2]*_t59;
  const double _t61 = _hc1[2]*_t59;
  const double _t70 = _hc0[3]*_t30;
  const double _t73 = _t31*_t72;
  const double _t74 = _t34*_t72;
  const double _t77 = (0.1e1 / 0.8e1)*_t13;
  const double _t78 = (0.1e1 / 0.8e1)*_t17;
  const double _t83 = _t52*_t72;
  const double _t84 = _t56*_t72;
  const double _t91 = _t60*_t72;
  const double _t92 = _t61*_t72;
  const double _t97 = _hc0[3]*_t59;
  double _hc2[15];
  epc18_E(p, _t4*_t5, _t5*_t6, _hc2);
  const double _t8 = _hc2[0]*_t2;
  const double _t9 = my_piecewise3(_t7, 0, _t8);
  const double _t10 = -_t8;
  const double _t14 = _hc2[1]*_t13;
  const double _t18 = _hc2[5]*_t17;
  const double _t19 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t14 + (0.1e1 / 0.2e1)*_t18));
  const double _t23 = _hc2[1]*_t22;
  const double _t26 = _hc2[5]*_t25;
  const double _t27 = my_piecewise3(_t7, 0, _t2*(_t10 + (0.1e1 / 0.2e1)*_t23 + (0.1e1 / 0.2e1)*_t26));
  const double _t29 = 0.2e1*_hc2[0]*_t28;
  const double _t33 = _hc2[5]*_t32;
  const double _t35 = _hc2[1]*_t32;
  const double _t36 = _t14 + _t18;
  const double _t37 = _t2*_t36;
  const double _t38 = _hc2[2]*_t13 + _hc2[6]*_t17;
  const double _t39 = _t13*_t38;
  const double _t40 = _hc2[6]*_t13 + _hc2[9]*_t17;
  const double _t41 = _t17*_t40;
  const double _t42 = my_piecewise3(_t7, 0, _t2*(_t29 + _t31*_t33 + _t34*_t35 - _t37 + (0.1e1 / 0.4e1)*_t39 + (0.1e1 / 0.4e1)*_t41));
  const double _t43 = _t23 + _t26;
  const double _t44 = _t2*_t43;
  const double _t45 = _hc2[2]*_t22 + _hc2[6]*_t25;
  const double _t46 = _t13*_t45;
  const double _t47 = _hc2[6]*_t22 + _hc2[9]*_t25;
  const double _t48 = _t17*_t47;
  const double _t53 = _hc2[1]*_t52;
  const double _t57 = _hc2[5]*_t56;
  const double _t58 = my_piecewise3(_t7, 0, _t2*(_t29 + _t32*_t53 + _t32*_t57 - 0.1e1 / 0.2e1*_t37 - 0.1e1 / 0.2e1*_t44 + (0.1e1 / 0.4e1)*_t46 + (0.1e1 / 0.4e1)*_t48));
  const double _t62 = _t22*_t45;
  const double _t63 = _t25*_t47;
  const double _t64 = my_piecewise3(_t7, 0, _t2*(_t29 + _t33*_t60 + _t35*_t61 - _t44 + (0.1e1 / 0.4e1)*_t62 + (0.1e1 / 0.4e1)*_t63));
  const double _t65 = -0.6e1*_hc2[0]/(_t1 * _t1 * _t1);
  const double _t66 = _t28*_t36;
  const double _t69 = _hc2[1]*_t68;
  const double _t71 = _hc2[5]*_t68;
  const double _t75 = _t2*(_hc2[1]*_t74 + _hc2[5]*_t73 + _t39 + _t41);
  const double _t76 = _hc2[10]*_t17 + _hc2[7]*_t13;
  const double _t79 = 0.2e1*_t58;
  const double _t80 = _t28*_t43;
  const double _t81 = _hc2[10]*_t25 + _hc2[7]*_t22;
  const double _t82 = _hc2[10]*_t22 + _hc2[12]*_t25;
  const double _t85 = _hc2[3]*_t22 + _hc2[7]*_t25;
  const double _t90 = -_t32*(_t46 + _t48 + _t53*_t72 + _t57*_t72) + _t65;
  const double _t93 = _t2*(_hc2[1]*_t92 + _hc2[5]*_t91 + _t62 + _t63);
  const double _t94 = _hc2[6]*_t92 + _hc2[9]*_t91 + _t22*_t81 + _t25*_t82;
  const double _t95 = _hc2[2]*_t92 + _hc2[6]*_t91 + _t22*_t85 + _t25*_t81;
  const double _t98 = _t32*_t45;
  const double _t99 = _t32*_t47;

  const double zk = _t9;
  const double dF_dna = _t1*_t19 + _t9;
  const double dF_dnb = _t1*_t27 + _t9;
  const double d2F_dna2 = _t1*_t42 + 0.2e1*_t19;
  const double d2F_dna_dnb = _t1*_t58 + _t19 + _t27;
  const double d2F_dnb2 = _t1*_t64 + 0.2e1*_t27;
  const double d3F_dna3 = _t1*my_piecewise3(_t7, 0, _t2*(_t11*_t69*(-_hc1[2]*_t67 + _hc1[3]*_t30) + _t11*_t71*(-_hc0[2]*_t67 - _t70) + _t31*_t32*_t40 + _t32*_t34*_t38 + _t65 + 0.3e1*_t66 - 0.3e1 / 0.4e1*_t75 + _t77*(_hc2[2]*_t74 + _hc2[6]*_t73 + _t13*(_hc2[3]*_t13 + _hc2[7]*_t17) + _t17*_t76) + _t78*(_hc2[6]*_t74 + _hc2[9]*_t73 + _t13*_t76 + _t17*(_hc2[10]*_t13 + _hc2[12]*_t17)))) + 0.3e1*_t42;
  const double d3F_dna2_dnb = _t1*my_piecewise3(_t7, 0, _t2*(_t31*_t47*_t89 + _t34*_t45*_t89 + _t38*_t52*_t89 + _t40*_t56*_t89 + 0.2e1*_t66 + _t69*(-_hc1[1]*_t86 + 0.2e1*_hc1[1]*_t87 + _hc1[2]*_t30 - _hc1[2]*_t88 + _hc1[3]*_t20*_t30 - 0.2e1*_t12) + _t71*(_hc0[1]*_t86 - _hc0[2]*_t88 + 0.2e1*_t15 - _t20*_t70 + _t31 - _t54*_t87) - 0.1e1 / 0.4e1*_t75 + _t77*(_hc2[2]*_t83 + _hc2[6]*_t84 + _t13*_t85 + _t17*_t81) + _t78*(_hc2[6]*_t83 + _hc2[9]*_t84 + _t13*_t81 + _t17*_t82) + _t80 + _t90)) + _t42 + _t79;
  const double d3F_dna_dnb2 = _t1*my_piecewise3(_t7, 0, _t2*(_t52*_t98 + _t56*_t99 + _t66 + _t69*(-_hc1[2]*_t96 + _hc1[3]*_t11*_t59 - 0.2e1*_t21 + _t49 + _t50 + _t61) + _t71*(0.2e1*_hc0[1]*_t20 + _hc0[2]*_t59 - _hc0[2]*_t96 - _t11*_t97 - _t54 - _t55) + _t77*_t95 + _t78*_t94 + 0.2e1*_t80 + _t90 - 0.1e1 / 0.4e1*_t93)) + _t64 + _t79;
  const double d3F_dnb3 = _t1*my_piecewise3(_t7, 0, _t2*(_t20*_t69*(-_hc1[2]*_t100 + _hc1[3]*_t59) + _t20*_t71*(-_hc0[2]*_t100 - _t97) + (0.1e1 / 0.8e1)*_t22*_t95 + (0.1e1 / 0.8e1)*_t25*_t94 + _t60*_t99 + _t61*_t98 + _t65 + 0.3e1*_t80 - 0.3e1 / 0.4e1*_t93)) + 0.3e1*_t64;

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
  lda_c_epc18_params *params;

  assert(p->params != NULL);
  params = (lda_c_epc18_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t6 = (0.1e1 / 0.2e1)*_t2;
  const double _t8 = na <= p->dens_threshold && nb <= p->dens_threshold;
  const double _t12 = _t4 - 0.1e1;
  const double _t21 = _t4 + 0.1e1;
  const double _t30 = (0.1e1 / (_t2 * _t2));
  const double _t31 = 0.2e1*_t30;
  const double _t33 = (_t12 * _t12);
  const double _t35 = (0.1e1 / 0.2e1)*_t3;
  const double _t54 = _t12*_t21;
  const double _t64 = (_t21 * _t21);
  const double _t70 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t71 = 0.6e1*_t70;
  const double _t74 = (0.1e1 / 0.2e1)*_t30;
  const double _t76 = 0.3e1*_t12;
  const double _t84 = 0.2e1*_t3;
  const double _t109 = 0.3e1*_t4 - 0.1e1;
  const double _t110 = 0.4e1*_t12;
  const double _t119 = (0.1e1 / 0.4e1)*_t3;
  const double _t135 = 0.4e1*_t21;
  const double _t136 = _t135*_t4;
  const double _t144 = 0.3e1*_t21;
  const double _t154 = 0.12e2*_t12;
  const double _t155 = (_t12 * _t12 * _t12);
  const double _t158 = (0.1e1 / 0.2e1)*_t70;
  const double _t162 = (0.3e1 / 0.4e1)*_t30;
  const double _t165 = (0.3e1 / 0.8e1)*_t3;
  const double _t166 = _t110*_t30;
  const double _t169 = 0.4e1*_t3;
  const double _t179 = 0.4e1*_t30;
  const double _t183 = (0.1e1 / 0.8e1)*_t3;
  const double _t189 = 0.24e2*_t4 - 0.12e2;
  const double _t191 = 0.6e1*_t4;
  const double _t193 = 0.6e1*_t12;
  const double _t198 = (0.1e1 / 0.4e1)*_t30;
  const double _t199 = (0.3e1 / 0.2e1)*_t30;
  const double _t202 = 0.12e2*_t4;
  const double _t204 = (_t1 * _t1)*_t30;
  const double _t205 = _t21*_t4;
  const double _t206 = _t33*_t64;
  const double _t207 = 0.8e1*_t4*_t54;
  const double _t224 = 0.6e1*_t21;
  const double _t225 = (_t21 * _t21 * _t21);
  const double _t226 = 0.18e2*_t205;
  const double _t233 = 0.12e2*_t21;
  double _hc0[5];
  z_thr(p, _t4, _hc0);
  double _hc1[5];
  z_thr(p, -_t4, _hc1);
  const double _t5 = _hc0[0] + 0.1e1;
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t13 = _hc1[1]*_t12;
  const double _t14 = _t13 + _t7;
  const double _t16 = _hc0[1]*_t12;
  const double _t17 = -_t16;
  const double _t18 = _t17 + _t5;
  const double _t22 = _hc1[1]*_t21;
  const double _t23 = _t22 + _t7;
  const double _t25 = _hc0[1]*_t21;
  const double _t26 = -_t25;
  const double _t27 = _t26 + _t5;
  const double _t34 = _hc0[2]*_t33;
  const double _t37 = _hc1[2]*_t33;
  const double _t52 = 0.2e1*_hc1[1];
  const double _t53 = _t4*_t52;
  const double _t55 = _hc1[2]*_t54;
  const double _t56 = _t13 + _t22 - _t53 + _t55;
  const double _t58 = 0.2e1*_hc0[1];
  const double _t59 = _t4*_t58;
  const double _t60 = _hc0[2]*_t54;
  const double _t61 = _t17 + _t26 + _t59 + _t60;
  const double _t65 = _hc0[2]*_t64;
  const double _t66 = _hc1[2]*_t64;
  const double _t77 = -_hc1[2]*_t76 + _hc1[3]*_t33;
  const double _t78 = _t12*_t77;
  const double _t79 = _hc0[3]*_t33;
  const double _t80 = _hc0[2]*_t76 + _t79;
  const double _t85 = _t34*_t84;
  const double _t86 = _t37*_t84;
  const double _t101 = _t56*_t84;
  const double _t102 = _t61*_t84;
  const double _t108 = 0.4e1*_hc1[1];
  const double _t111 = _hc1[2]*_t110;
  const double _t112 = _t111*_t4;
  const double _t113 = -0.2e1*_hc1[1]*_t109 - _hc1[2]*_t33 - _hc1[3]*_t21*_t33 + _t108*_t4 + _t112 + 0.2e1*_t13;
  const double _t114 = 0.4e1*_hc0[1];
  const double _t115 = _hc0[2]*_t110;
  const double _t116 = _t115*_t4;
  const double _t117 = _t21*_t79;
  const double _t118 = -_t109*_t58 + _t114*_t4 - _t116 - _t117 + 0.2e1*_t16 + _t34;
  const double _t120 = _t119*_t56;
  const double _t121 = _t119*_t61;
  const double _t122 = _t119*_t34;
  const double _t123 = _t119*_t37;
  const double _t127 = _t65*_t84;
  const double _t128 = _t66*_t84;
  const double _t137 = _hc1[3]*_t64;
  const double _t138 = -_hc1[2]*_t136 + _t12*_t137 - 0.2e1*_t22 + _t52 + _t53 + _t66;
  const double _t139 = _hc0[3]*_t64;
  const double _t140 = -0.2e1*_hc0[1]*_t21 + _hc0[2]*_t136 - _hc0[2]*_t64 + _t12*_t139 + _t58 + _t59;
  const double _t145 = _t21*(-_hc1[2]*_t144 + _hc1[3]*_t64);
  const double _t146 = _hc0[2]*_t144 + _t139;
  const double _t156 = _hc1[4]*_t155;
  const double _t157 = _hc1[3]*_t33;
  const double _t160 = _hc0[4]*_t155;
  const double _t163 = _t12*_t80;
  const double _t167 = _t166*_t77;
  const double _t168 = _t166*_t80;
  const double _t171 = _t169*_t34;
  const double _t172 = _t169*_t37;
  const double _t176 = (0.1e1 / 0.16e2)*_t14;
  const double _t177 = (0.1e1 / 0.16e2)*_t18;
  const double _t180 = _t118*_t179;
  const double _t181 = _t113*_t179;
  const double _t190 = 0.6e1*_hc1[1];
  const double _t192 = _hc1[2]*_t109;
  const double _t194 = 0.6e1*_hc0[1];
  const double _t195 = _hc0[2]*_t109;
  const double _t196 = _t118*_t74;
  const double _t197 = _t113*_t74;
  const double _t203 = 0.8e1*_hc1[2];
  const double _t208 = 0.8e1*_hc0[2];
  const double _t209 = _t138*_t179;
  const double _t210 = _t140*_t179;
  const double _t218 = _t145*_t179;
  const double _t219 = _t146*_t21;
  const double _t220 = _t179*_t219;
  const double _t227 = _hc0[4]*_t225;
  const double _t229 = _hc1[4]*_t225;
  double _hc2[15];
  epc18_E(p, _t5*_t6, _t6*_t7, _hc2);
  const double _t9 = _hc2[0]*_t3;
  const double _t10 = my_piecewise3(_t8, 0, _t9);
  const double _t11 = -_t9;
  const double _t15 = _hc2[1]*_t14;
  const double _t19 = _hc2[5]*_t18;
  const double _t20 = my_piecewise3(_t8, 0, _t3*(_t11 + (0.1e1 / 0.2e1)*_t15 + (0.1e1 / 0.2e1)*_t19));
  const double _t24 = _hc2[1]*_t23;
  const double _t28 = _hc2[5]*_t27;
  const double _t29 = my_piecewise3(_t8, 0, _t3*(_t11 + (0.1e1 / 0.2e1)*_t24 + (0.1e1 / 0.2e1)*_t28));
  const double _t32 = _hc2[0]*_t31;
  const double _t36 = _hc2[5]*_t35;
  const double _t38 = _hc2[1]*_t35;
  const double _t39 = _t15 + _t19;
  const double _t40 = _t3*_t39;
  const double _t41 = _hc2[2]*_t14 + _hc2[6]*_t18;
  const double _t42 = _t14*_t41;
  const double _t43 = _hc2[6]*_t14 + _hc2[9]*_t18;
  const double _t44 = _t18*_t43;
  const double _t45 = my_piecewise3(_t8, 0, _t3*(_t32 + _t34*_t36 + _t37*_t38 - _t40 + (0.1e1 / 0.4e1)*_t42 + (0.1e1 / 0.4e1)*_t44));
  const double _t46 = _t24 + _t28;
  const double _t47 = _t3*_t46;
  const double _t48 = _hc2[2]*_t23 + _hc2[6]*_t27;
  const double _t49 = _t14*_t48;
  const double _t50 = _hc2[6]*_t23 + _hc2[9]*_t27;
  const double _t51 = _t18*_t50;
  const double _t57 = _hc2[1]*_t56;
  const double _t62 = _hc2[5]*_t61;
  const double _t63 = my_piecewise3(_t8, 0, _t3*(_t32 + _t35*_t57 + _t35*_t62 - 0.1e1 / 0.2e1*_t40 - 0.1e1 / 0.2e1*_t47 + (0.1e1 / 0.4e1)*_t49 + (0.1e1 / 0.4e1)*_t51));
  const double _t67 = _t23*_t48;
  const double _t68 = _t27*_t50;
  const double _t69 = my_piecewise3(_t8, 0, _t3*(_t32 + _t36*_t65 + _t38*_t66 - _t47 + (0.1e1 / 0.4e1)*_t67 + (0.1e1 / 0.4e1)*_t68));
  const double _t72 = -_hc2[0]*_t71;
  const double _t73 = _t30*_t39;
  const double _t75 = _hc2[1]*_t74;
  const double _t81 = _hc2[5]*_t74;
  const double _t82 = _t34*_t43;
  const double _t83 = _t37*_t41;
  const double _t87 = _hc2[1]*_t86 + _hc2[5]*_t85 + _t42 + _t44;
  const double _t88 = _t3*_t87;
  const double _t89 = _hc2[3]*_t14 + _hc2[7]*_t18;
  const double _t90 = _hc2[10]*_t18 + _hc2[7]*_t14;
  const double _t91 = _hc2[2]*_t86 + _hc2[6]*_t85 + _t14*_t89 + _t18*_t90;
  const double _t92 = _t14*_t91;
  const double _t93 = _hc2[10]*_t14 + _hc2[12]*_t18;
  const double _t94 = _hc2[6]*_t86 + _hc2[9]*_t85 + _t14*_t90 + _t18*_t93;
  const double _t95 = _t18*_t94;
  const double _t96 = my_piecewise3(_t8, 0, _t3*(-_t12*_t80*_t81 + _t35*_t82 + _t35*_t83 + _t72 + 0.3e1*_t73 + _t75*_t78 - 0.3e1 / 0.4e1*_t88 + (0.1e1 / 0.8e1)*_t92 + (0.1e1 / 0.8e1)*_t95));
  const double _t97 = 0.2e1*_t63;
  const double _t98 = _t30*_t46;
  const double _t99 = _hc2[10]*_t27 + _hc2[7]*_t23;
  const double _t100 = _hc2[10]*_t23 + _hc2[12]*_t27;
  const double _t103 = _hc2[6]*_t101 + _hc2[9]*_t102 + _t100*_t18 + _t14*_t99;
  const double _t104 = _t103*_t18;
  const double _t105 = _hc2[3]*_t23 + _hc2[7]*_t27;
  const double _t106 = _hc2[2]*_t101 + _hc2[6]*_t102 + _t105*_t14 + _t18*_t99;
  const double _t107 = _t106*_t14;
  const double _t124 = _t49 + _t51 + _t57*_t84 + _t62*_t84;
  const double _t125 = -_t124*_t35 + _t72;
  const double _t126 = my_piecewise3(_t8, 0, _t3*((0.1e1 / 0.8e1)*_t104 + (0.1e1 / 0.8e1)*_t107 - _t113*_t75 + _t118*_t81 + _t120*_t41 + _t121*_t43 + _t122*_t50 + _t123*_t48 + _t125 + 0.2e1*_t73 - 0.1e1 / 0.4e1*_t88 + _t98));
  const double _t129 = _hc2[1]*_t128 + _hc2[5]*_t127 + _t67 + _t68;
  const double _t130 = _t129*_t3;
  const double _t131 = _hc2[6]*_t128 + _hc2[9]*_t127 + _t100*_t27 + _t23*_t99;
  const double _t132 = _t131*_t18;
  const double _t133 = _hc2[2]*_t128 + _hc2[6]*_t127 + _t105*_t23 + _t27*_t99;
  const double _t134 = _t133*_t14;
  const double _t141 = _t48*_t56;
  const double _t142 = _t50*_t61;
  const double _t143 = my_piecewise3(_t8, 0, _t3*(_t125 - 0.1e1 / 0.4e1*_t130 + (0.1e1 / 0.8e1)*_t132 + (0.1e1 / 0.8e1)*_t134 + _t138*_t75 - _t140*_t81 + _t141*_t35 + _t142*_t35 + _t73 + 0.2e1*_t98));
  const double _t147 = _t50*_t65;
  const double _t148 = _t48*_t66;
  const double _t149 = _t133*_t23;
  const double _t150 = _t131*_t27;
  const double _t151 = my_piecewise3(_t8, 0, _t3*(-0.3e1 / 0.4e1*_t130 + _t145*_t75 - _t146*_t21*_t81 + _t147*_t35 + _t148*_t35 + (0.1e1 / 0.8e1)*_t149 + (0.1e1 / 0.8e1)*_t150 + _t72 + 0.3e1*_t98));
  const double _t152 = 0.24e2*_hc2[0]/(_t2 * _t2 * _t2 * _t2);
  const double _t153 = _t39*_t70;
  const double _t159 = _hc2[1]*_t158;
  const double _t161 = _hc2[5]*_t158;
  const double _t164 = _t30*_t87;
  const double _t170 = _hc2[1]*_t167 - _hc2[5]*_t168 + _t169*_t82 + _t169*_t83 + _t92 + _t95;
  const double _t173 = _hc2[11]*_t18 + _hc2[8]*_t14;
  const double _t174 = _hc2[11]*_t14 + _hc2[13]*_t18;
  const double _t175 = _hc2[10]*_t85 + _hc2[7]*_t86 + _t14*_t173 + _t174*_t18;
  const double _t178 = _t46*_t70;
  const double _t182 = _t3*(-_hc2[1]*_t181 + _hc2[5]*_t180 + _t101*_t41 + _t102*_t43 + _t104 + _t107 + _t48*_t86 + _t50*_t85);
  const double _t184 = _hc2[11]*_t27 + _hc2[8]*_t23;
  const double _t185 = _hc2[11]*_t23 + _hc2[13]*_t27;
  const double _t186 = _hc2[10]*_t102 + _hc2[7]*_t101 + _t14*_t184 + _t18*_t185;
  const double _t187 = _hc2[13]*_t23 + _hc2[14]*_t27;
  const double _t188 = _hc2[4]*_t23 + _hc2[8]*_t27;
  const double _t200 = _t124*_t199 + _t152;
  const double _t201 = _t129*_t30;
  const double _t211 = _t3*(_hc2[1]*_t209 - _hc2[5]*_t210 + _t132 + _t134 + _t141*_t169 + _t142*_t169);
  const double _t212 = _t105*_t169;
  const double _t213 = _t169*_t99;
  const double _t214 = _hc2[3]*_t128 + _hc2[7]*_t127 + _t184*_t27 + _t188*_t23;
  const double _t215 = _hc2[10]*_t127 + _hc2[7]*_t128 + _t184*_t23 + _t185*_t27;
  const double _t216 = _t100*_t169;
  const double _t217 = _hc2[10]*_t128 + _hc2[12]*_t127 + _t185*_t23 + _t187*_t27;
  const double _t221 = _hc2[1]*_t218 - _hc2[5]*_t220 + _t147*_t169 + _t148*_t169 + _t149 + _t150;
  const double _t222 = _hc2[6]*_t218 - _hc2[9]*_t220 + _t213*_t66 + _t215*_t23 + _t216*_t65 + _t217*_t27;
  const double _t223 = _hc2[2]*_t218 - _hc2[6]*_t220 + _t212*_t66 + _t213*_t65 + _t214*_t23 + _t215*_t27;
  const double _t228 = _t162*_t50;
  const double _t230 = _t162*_t48;
  const double _t231 = _t133*_t165;
  const double _t232 = _t131*_t165;

  const double zk = _t10;
  const double dF_dna = _t10 + _t2*_t20;
  const double dF_dnb = _t10 + _t2*_t29;
  const double d2F_dna2 = _t2*_t45 + 0.2e1*_t20;
  const double d2F_dna_dnb = _t2*_t63 + _t20 + _t29;
  const double d2F_dnb2 = _t2*_t69 + 0.2e1*_t29;
  const double d3F_dna3 = _t2*_t96 + 0.3e1*_t45;
  const double d3F_dna2_dnb = _t126*_t2 + _t45 + _t97;
  const double d3F_dna_dnb2 = _t143*_t2 + _t69 + _t97;
  const double d3F_dnb3 = _t151*_t2 + 0.3e1*_t69;
  const double d4F_dna4 = _t2*my_piecewise3(_t8, 0, _t3*(_t12*_t159*(_hc1[2]*_t154 + _t156 - 0.8e1*_t157) + _t12*_t161*(_hc0[2]*_t154 + _t160 + 0.8e1*_t79) + _t152 - 0.12e2*_t153 - _t162*_t163*_t43 + _t162*_t41*_t78 + 0.3e1*_t164 + _t165*_t34*_t94 + _t165*_t37*_t91 - _t170*_t35 + _t176*(_hc2[2]*_t167 - _hc2[6]*_t168 + _t14*(_hc2[3]*_t86 + _hc2[7]*_t85 + _t14*(_hc2[4]*_t14 + _hc2[8]*_t18) + _t173*_t18) + _t171*_t90 + _t172*_t89 + _t175*_t18) + _t177*(_hc2[6]*_t167 - _hc2[9]*_t168 + _t14*_t175 + _t171*_t93 + _t172*_t90 + _t18*(_hc2[10]*_t86 + _hc2[12]*_t85 + _t14*_t174 + _t18*(_hc2[13]*_t14 + _hc2[14]*_t18))))) + 0.4e1*_t96;
  const double d4F_dna3_dnb = 0.3e1*_t126 + _t2*my_piecewise3(_t8, 0, _t3*(_t103*_t122 + _t106*_t123 - 0.9e1*_t153 + _t159*(-_hc1[1]*_t189 + _hc1[3]*_t155 + _t109*_t190 + 0.6e1*_t13 + _t156*_t21 - _t157*_t191 - 0.3e1*_t157*_t21 + _t192*_t193 - 0.6e1*_t37) + _t161*(_hc0[1]*_t189 - _hc0[3]*_t155 - _t109*_t194 + 0.3e1*_t117 - 0.6e1*_t16 + _t160*_t21 + _t191*_t79 + _t193*_t195 - 0.6e1*_t34) - _t163*_t198*_t50 + (0.3e1 / 0.2e1)*_t164 - _t170*_t183 + _t176*(-_hc2[2]*_t181 + _hc2[6]*_t180 + _t101*_t89 + _t102*_t90 + _t105*_t86 + _t14*(_hc2[3]*_t101 + _hc2[7]*_t102 + _t14*_t188 + _t18*_t184) + _t18*_t186 + _t85*_t99) + _t177*(-_hc2[6]*_t181 + _hc2[9]*_t180 + _t100*_t85 + _t101*_t90 + _t102*_t93 + _t14*_t186 + _t18*(_hc2[10]*_t101 + _hc2[12]*_t102 + _t14*_t185 + _t18*_t187) + _t86*_t99) - 0.3e1*_t178 - 0.3e1 / 0.8e1*_t182 + _t183*_t56*_t91 + _t183*_t61*_t94 + _t196*_t43 - _t197*_t41 + _t198*_t48*_t78 + _t200)) + _t96;
  const double d4F_dna2_dnb2 = 0.2e1*_t126 + 0.2e1*_t143 + _t2*my_piecewise3(_t8, 0, _t3*(_t103*_t121 + _t106*_t120 + _t124*_t31 + _t131*_t183*_t34 + _t133*_t183*_t37 + _t138*_t198*_t41 - _t140*_t198*_t43 + _t152 + _t159*(-_hc1[1]*_t202 - _hc1[3]*_t207 + _hc1[4]*_t206 + _t108*_t109 + _t108 + _t111 + _t112 + _t135*_t192 + _t203*_t204 - _t203*_t205 - 0.4e1*_t55) + _t161*(_hc0[1]*_t202 + _hc0[3]*_t207 + _hc0[4]*_t206 - _t109*_t114 - _t114 + _t115 + _t116 + _t135*_t195 + _t204*_t208 - _t205*_t208 - 0.4e1*_t60) + (0.1e1 / 0.2e1)*_t164 + _t176*(_hc2[2]*_t209 - _hc2[6]*_t210 + _t14*_t214 + _t18*_t215 + _t212*_t56 + _t213*_t61) + _t177*(_hc2[6]*_t209 - _hc2[9]*_t210 + _t14*_t215 + _t18*_t217 + _t213*_t56 + _t216*_t61) - 0.1e1 / 0.4e1*_t182 + _t196*_t50 - _t197*_t48 + (0.1e1 / 0.2e1)*_t201 - 0.1e1 / 0.4e1*_t211 - _t39*_t71 - _t46*_t71));
  const double d4F_dna_dnb3 = 0.3e1*_t143 + _t151 + _t2*my_piecewise3(_t8, 0, _t3*(_t129*_t199 + _t138*_t230 - _t140*_t228 - 0.3e1*_t153 - _t159*(-_hc1[2]*_t224 - _hc1[2]*_t226 - _hc1[3]*_t225 - _t12*_t229 + _t137*_t191 + _t137*_t76 + _t190*_t4 + _t190 - 0.6e1*_t22 + 0.6e1*_t66) + _t161*(_hc0[2]*_t224 + _hc0[2]*_t226 - _hc0[3]*_t225 + _t12*_t227 + _t139*_t191 + _t139*_t76 + _t194*_t4 + _t194 - 0.6e1*_t25 - 0.6e1*_t65) + _t176*_t223 + _t177*_t222 - 0.9e1*_t178 - _t183*_t221 + _t200 - 0.3e1 / 0.8e1*_t211 + _t231*_t56 + _t232*_t61));
  const double d4F_dnb4 = 0.4e1*_t151 + _t2*my_piecewise3(_t8, 0, _t3*(_t145*_t230 + _t152 + _t159*_t21*(_hc1[2]*_t233 - 0.8e1*_t137 + _t229) + _t161*_t21*(_hc0[2]*_t233 + 0.8e1*_t139 + _t227) - 0.12e2*_t178 + 0.3e1*_t201 - _t219*_t228 - _t221*_t35 + (0.1e1 / 0.16e2)*_t222*_t27 + (0.1e1 / 0.16e2)*_t223*_t23 + _t231*_t66 + _t232*_t65));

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

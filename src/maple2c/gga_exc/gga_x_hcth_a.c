/*
  Generated from python/gga_exc/gga_x_hcth_a.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_hcth_a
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

static inline void hcth_b88x(const xc_func_type *p, double beta, double x, double *out) {
  gga_x_hcth_a_params *params = (gga_x_hcth_a_params *)(p->params);
  const double _t1 = (x * x);
  const double _t2 = beta*params->gamma;
  const double _t3 = asinh(x);
  const double _t4 = _t3*x;
  const double _t5 = _t2*_t4 + 0.1e1;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*beta;
  const double _t8 = _t1*_t7;
  const double _t9 = _t1 + 0.1e1;
  const double _t10 = pow(_t9, -0.1e1 / 0.2e1);
  const double _t11 = _t10*x;
  const double _t12 = _t11 + _t3;
  const double _t13 = _t7*x;
  const double _t14 = _t13*params->gamma;
  const double _t15 = _t12*_t14;
  const double _t16 = _t15 - 0.2e1;
  const double _t17 = (_t12 * _t12);
  const double _t18 = (beta * beta);
  const double _t19 = (0.1e1 / (_t5 * _t5));
  const double _t20 = ((params->gamma) * (params->gamma));
  const double _t21 = _t18*_t19*_t20;
  const double _t22 = _t1*_t21;
  const double _t23 = _t17*_t22;
  const double _t24 = (0.1e1 / (_t9));
  const double _t25 = _t1*_t24;
  const double _t26 = _t25 - 0.2e1;
  const double _t27 = _t10*_t26;
  const double _t28 = _t8*params->gamma;
  const double _t29 = _t27*_t28;
  const double _t30 = -0.4e1*_t15 + 0.2e1*_t23 + _t29 + 0.2e1;
  const double _t31 = 0.6e1*_t3;
  const double _t32 = 0.6e1*_t11;
  const double _t33 = 0.3e1*_t25 - 0.4e1;
  const double _t34 = (x * x * x);
  const double _t35 = pow(_t9, -0.3e1 / 0.2e1);
  const double _t36 = _t34*_t35;
  const double _t37 = _t33*_t36;
  const double _t38 = (_t12 * _t12 * _t12);
  const double _t39 = _t21*_t38;
  const double _t40 = 0.6e1*_t1;
  const double _t41 = 0.6e1*_t12;
  const double _t42 = -0.6e1*_t10*_t26*x - 0.12e2*_t17*_t6*beta*params->gamma*x + _t29*_t41 + _t37 + _t39*_t40;
  const double _t43 = _t19*params->gamma;
  const double _t44 = _t18*_t43;
  const double _t45 = _t1*_t35;
  const double _t46 = 0.8e1*_t33;
  const double _t47 = _t7*params->gamma;
  const double _t48 = 0.24e2*_t47;
  const double _t49 = ((params->gamma) * (params->gamma) * (params->gamma));
  const double _t50 = 0.24e2*_t49;
  const double _t51 = (_t12 * _t12 * _t12 * _t12);
  const double _t52 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t53 = (beta * beta * beta);
  const double _t54 = _t52*_t53;
  const double _t55 = (x * x * x * x);
  const double _t56 = (0.1e1 / (_t9 * _t9));
  const double _t57 = _t55*_t56;
  const double _t58 = -0.21e2*_t25 + 0.15e2*_t57 + 0.4e1;
  const double _t59 = 0.6e1*_t47;
  const double _t60 = (_t26 * _t26);
  const double _t61 = _t25*_t60;
  const double _t62 = _t12*_t47;
  const double _t63 = 0.48e2*_t62;
  const double _t64 = _t1*_t50*_t51*_t54 - _t11*_t26*_t63 + _t17*_t48 + 0.36e2*_t23*_t27 + 0.12e2*_t27 + 0.8e1*_t37*_t62 - 0.48e2*_t39*x - _t45*_t46 + _t45*_t58 + _t59*_t61;
  const double _t65 = 0.20e2*_t33;
  const double _t66 = ((params->gamma) * (params->gamma) * (params->gamma) * (params->gamma));
  const double _t67 = 0.120e3*_t66;
  const double _t68 = (0.1e1 / (_t5 * _t5 * _t5 * _t5));
  const double _t69 = _t68*(beta * beta * beta * beta);
  const double _t70 = _t67*_t69;
  const double _t71 = pow(_t9, -0.5e1 / 0.2e1);
  const double _t72 = 0.3e1*_t71;
  const double _t73 = _t26*_t47;
  const double _t74 = _t12*_t21;
  const double _t75 = _t17*_t21;
  const double _t76 = _t4*_t47 - 0.1e1;
  const double _t77 = -_t76;
  const double _t78 = _t10*_t28;
  const double _t79 = 0.3e1*_t3;
  const double _t80 = _t35*_t55;
  const double _t81 = _t47*_t80;
  const double _t82 = _t31*_t34;
  const double _t83 = _t49*_t54;
  const double _t84 = _t17*_t83;
  const double _t85 = 0.4e1*_t12;
  const double _t86 = _t10*_t34;
  const double _t87 = _t21*_t86;
  const double _t88 = 0.12e2*_t3;
  const double _t89 = _t12*_t22;
  const double _t90 = 0.2e1*_t3;
  const double _t91 = _t21*_t27*_t34;
  const double _t92 = pow(x, 0.5e1);
  const double _t93 = _t24*_t34;
  const double _t94 = _t47*_t93;
  const double _t95 = -0.36e2*_t1*_t10*_t12*_t6*beta*params->gamma - 0.18e2*_t10*_t12*_t18*_t19*_t20*_t26*_t3*_t34 - 0.36e2*_t12*_t3*_t6*beta*params->gamma*x + 0.18e2*_t17*_t87 + 0.54e2*_t23*_t3 + 0.6e1*_t26*_t94 + 0.18e2*_t29*_t3 - 0.2e1*_t3*_t33*_t35*_t55*_t6*beta*params->gamma - 0.24e2*_t3*_t34*_t38*_t49*_t52*_t53 - 0.10e2*_t34*_t35 + _t41*_t81 + _t72*_t92;
  const double _t96 = _t19*_t2;
  const double _t97 = pow(x, 0.6e1);
  const double _t98 = _t3*_t34;
  const double _t99 = 0.72e2*_t73;
  const double _t100 = _t38*_t83;
  const double _t101 = _t36*_t90;
  const double _t102 = 0.144e3*_t98;
  const double _t103 = 0.2e1*_t43;
  const double _t104 = (_t3 * _t3);
  const double _t105 = _t104*_t89;
  const double _t106 = 0.12e2*_t104;
  const double _t107 = _t34*_t84;
  const double _t108 = _t12*_t88;
  const double _t109 = 0.3e1*_t104;
  const double _t110 = _t104*_t55;
  const double _t111 = _t20*_t52;
  const double _t112 = (_t3 * _t3 * _t3);
  const double _t113 = 0.20e2*_t112;
  const double _t114 = _t50*_t68;

  const double f = _t8;
  const double df_dx = -_t13*_t16;
  const double d2f_dx2 = _t30*_t7;
  const double d3f_dx3 = _t44*(-_t31 - _t32 - _t42);
  const double d4f_dx4 = _t44*_t64;
  const double d5f_dx5 = _t44*(-_t1*pow(_t12, 0.5e1)*_t70 + 0.80e2*_t1*_t12*_t33*_t35*_t6*beta*params->gamma - 0.240e3*_t1*_t27*_t38*_t49*_t54 + 0.360e3*_t10*_t17*_t18*_t19*_t20*_t26*x - 0.10e2*_t12*_t28*_t35*_t58 + 0.60e2*_t24*_t6*_t60*beta*params->gamma*x - 0.120e3*_t27*_t62 - _t34*_t56*_t65*_t73 - _t34*_t72*(-0.55e2*_t25 + 0.35e2*_t57 + 0.18e2) + 0.10e2*_t35*_t58*x - _t35*_t65*x - 0.60e2*_t37*_t75 - 0.120e3*_t39 + 0.240e3*_t49*_t51*_t52*_t53*x - 0.90e2*_t61*_t74);
  const double df_dbeta = _t1*_t6*_t77;
  const double d2f_dbeta_dx = _t6*x*(0.2e1*_t1*_t12*_t18*_t19*_t20*_t3 - _t14*_t79 - _t16 - _t78);
  const double d3f_dbeta_dx2 = _t6*(-_t14*_t31 + _t30 - 0.6e1*_t78 + _t81 - _t82*_t84 + _t85*_t87 + _t88*_t89 - _t90*_t91);
  const double d4f_dbeta_dx3 = _t96*(-0.24e2*_t11 - _t42 - _t88 - _t95);
  const double d5f_dbeta_dx4 = _t96*(0.288e3*_t1*_t100*_t3 - 0.216e3*_t10*_t23 - 0.24e2*_t10 + 0.96e2*_t100*_t86 - _t101*_t47*_t58 - _t102*_t27*_t84 - _t11*_t3*_t99 + 0.144e3*_t11*_t62 + _t12*_t48*_t71*_t92 - 0.18e2*_t21*_t24*_t60*_t98 - _t25*_t99 + 0.72e2*_t26*_t74*_t93 + 0.216e3*_t27*_t3*_t89 - 0.24e2*_t3*_t33*_t74*_t80 + _t3*_t37*_t48 + _t3*_t63 - 0.80e2*_t36*_t62 - 0.216e3*_t4*_t75 + 0.48e2*_t45 + _t46*_t47*_t57 - _t51*_t70*_t98 - 0.45e2*_t55*_t71 + 0.12e2*_t57*_t73 + _t64 + 0.36e2*_t75*_t80 + 0.15e2*_t97/pow(_t9, 0.7e1 / 0.2e1));
  const double d2f_dbeta2 = _t103*_t76*_t98;
  const double d3f_dbeta2_dx = _t1*_t103*(0.2e1*_t1*_t10*_t3*_t6*beta*params->gamma + 0.4e1*_t104*_t6*beta*params->gamma*x - 0.3e1*_t105 - _t11 + 0.2e1*_t12*_t3*_t6*beta*params->gamma*x - _t79);
  const double d4f_dbeta2_dx2 = _t103*x*(-0.24e2*_t105 + _t106*_t107 + _t106*_t14 - _t108*_t87 + _t109*_t91 + _t15*_t88 - _t23*_t31 - _t29*_t90 + 0.16e2*_t3*_t78 - _t31 - _t32 + _t36 + _t78*_t85 - _t81*_t90 + 0.2e1*_t94);
  const double d5f_dbeta2_dx3 = _t103*(0.72e2*_t1*_t10*_t3*_t6*beta*params->gamma - _t10*_t102*_t74 + 0.36e2*_t10*_t104*_t18*_t19*_t20*_t26*_t34 + 0.72e2*_t10*_t17*_t3*_t49*_t52*_t53*_t55 + 0.144e3*_t104*_t17*_t34*_t49*_t52*_t53 + 0.24e2*_t104*_t6*beta*params->gamma*x - 0.108e3*_t105 - _t109*_t21*_t33*_t35*_t92 - 0.18e2*_t11 - 0.36e2*_t110*_t12*_t27*_t83 - 0.60e2*_t110*_t38*_t66*_t69 + 0.18e2*_t12*_t18*_t19*_t20*_t3*_t35*_t92 + 0.18e2*_t18*_t19*_t20*_t24*_t26*_t3*_t55 + 0.24e2*_t24*_t34*_t6*beta*params->gamma - 0.18e2*_t24*_t55*_t74 + 0.6e1*_t3*_t6*_t71*_t97*beta*params->gamma - 0.26e2*_t3*_t81 - _t31 - _t56*_t59*_t92 - _t95);
  const double d3f_dbeta3 = 0.6e1*_t110*_t111*_t77;
  const double d4f_dbeta3_dx = _t111*_t82*(-0.5e1*_t104*_t14 + 0.4e1*_t105 + 0.2e1*_t11 - _t15*_t79 + 0.4e1*_t3 - _t78*_t79);
  const double d5f_dbeta3_dx2 = _t111*_t40*(0.3e1*_t1*_t10*_t104*_t26*_t6*beta*params->gamma + 0.12e2*_t1*_t104*_t17*_t18*_t19*_t20 + 0.40e2*_t1*_t112*_t12*_t18*_t19*_t20 + 0.2e1*_t1*_t24 + 0.24e2*_t10*_t104*_t12*_t18*_t19*_t20*_t34 + 0.16e2*_t10*_t3*x - _t101 - 0.24e2*_t104*_t15 + 0.3e1*_t104*_t35*_t55*_t6*beta*params->gamma - 0.30e2*_t104*_t78 + 0.12e2*_t104 - _t107*_t113 - _t108*_t78 - 0.4e1*_t112*_t91 - _t113*_t14 - _t31*_t94);
  const double d4f_dbeta4 = _t112*_t114*_t76*_t92;
  const double d5f_dbeta4_dx = _t110*_t114*(0.4e1*_t1*_t10*_t3*_t6*beta*params->gamma + 0.6e1*_t104*_t6*beta*params->gamma*x - 0.5e1*_t105 - 0.3e1*_t11 + 0.4e1*_t12*_t3*_t6*beta*params->gamma*x - 0.5e1*_t3);
  const double d5f_dbeta5 = (_t3 * _t3 * _t3 * _t3)*_t67*_t77*_t97/pow(_t5, 0.5e1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
  out[5] = d5f_dx5;
  out[6] = df_dbeta;
  out[7] = d2f_dbeta_dx;
  out[8] = d3f_dbeta_dx2;
  out[9] = d4f_dbeta_dx3;
  out[10] = d5f_dbeta_dx4;
  out[11] = d2f_dbeta2;
  out[12] = d3f_dbeta2_dx;
  out[13] = d4f_dbeta2_dx2;
  out[14] = d5f_dbeta2_dx3;
  out[15] = d3f_dbeta3;
  out[16] = d4f_dbeta3_dx;
  out[17] = d5f_dbeta3_dx2;
  out[18] = d4f_dbeta4;
  out[19] = d5f_dbeta4_dx;
  out[20] = d5f_dbeta5;
}

static inline void hcth_a_f(const xc_func_type *p, double x, double *out) {
  gga_x_hcth_a_params *params = (gga_x_hcth_a_params *)(p->params);
  double _hc0[21];
  hcth_b88x(p, params->beta, x, _hc0);
  const double _t1 = (0.2e1 / 0.3e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI/M_CBRT3;

  const double f = -_hc0[0]*_t1*params->c1 - _hc0[6]*_t1*params->c2 + params->c0;
  const double df_dx = -_t1*(_hc0[1]*params->c1 + _hc0[7]*params->c2);
  const double d2f_dx2 = -_t1*(_hc0[2]*params->c1 + _hc0[8]*params->c2);
  const double d3f_dx3 = -_t1*(_hc0[3]*params->c1 + _hc0[9]*params->c2);
  const double d4f_dx4 = -_t1*(_hc0[10]*params->c2 + _hc0[4]*params->c1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = d3f_dx3;
  out[4] = d4f_dx4;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  hcth_a_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[5];
  hcth_a_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[5]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[5];
  hcth_a_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc0[1]*_t1;
  const double _t12 = _hc2[0]*_t11*_t2/na;
  const double _t13 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t12));
  const double _t14 = _hc0[1]/_t1;
  const double _t15 = _hc2[0]*_t4;
  const double _t16 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t14*_t15);
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2];
  const double _t19 = M_CBRT3*_hc2[5]*_t6;
  const double _t20 = 0.4e1*_hc2[0];

  const double zk = _t9;
  const double dF_dna = _t13*na + _t9;
  const double dF_dgaa = _t16*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t17*(POW_1_3(0.18e2)*_hc0[0]*_hc2[9]*_t5/(M_CBRTPI * M_CBRTPI) + 0.32e2*_hc2[0]*_t17*_t18*gaa + 0.4e1*_t10 + 0.16e2*_t11*_t19*_t3 + 0.56e2*_t12));
  const double d2F_dna_dgaa = _t16 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t17*(_t14*_t19*_t5 + _t14*_t2*_t20 + _t18*_t20*_t3));
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t15*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2*_t3/gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t16 = (0.1e1 / (_t1));
  const double _t20 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t21 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t27 = M_CBRT3;
  const double _t35 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t36 = (0.1e1 / (_t35));
  const double _t37 = (0.1e1 / (gaa));
  const double _t39 = (0.1e1 / (na * na * na * na));
  const double _t41 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t42 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t43 = pow(na, -0.6e1);
  const double _t46 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t47 = pow(na, -0.5e1);
  const double _t50 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  double _hc0[5];
  hcth_a_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[5]*_t7;
  const double _t11 = _hc2[0]*_t2;
  const double _t12 = _hc0[1]*_t1;
  const double _t13 = _t11*_t12;
  const double _t14 = _t13/na;
  const double _t15 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t14));
  const double _t17 = _hc0[1]*_t16;
  const double _t18 = _hc2[0]*_t4;
  const double _t19 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t17*_t18);
  const double _t22 = _hc0[2]*_t21;
  const double _t23 = _hc2[0]*_t22;
  const double _t24 = _t23*gaa;
  const double _t25 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t26 = POW_1_3(0.18e2)*_hc0[0]*_t25;
  const double _t28 = _hc2[5]*_t6;
  const double _t29 = _t27*_t28;
  const double _t30 = _t12*_t29;
  const double _t31 = my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t20*(0.4e1*_t10 + 0.56e2*_t14 + 0.32e2*_t20*_t24 + _t26*_t5 + 0.16e2*_t3*_t30));
  const double _t32 = 0.4e1*_hc2[0];
  const double _t33 = _t17*_t29;
  const double _t34 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t20*(_t17*_t2*_t32 + _t22*_t3*_t32 + _t33*_t5));
  const double _t38 = my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t18*(-_hc0[1]*_t36 + _hc0[2]*_t2*_t3*_t37));
  const double _t40 = _hc0[3]*_hc2[0];
  const double _t44 = POW_1_3(0.6e1)*_t28;
  const double _t45 = _hc0[2]*_t44;
  const double _t48 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t25;
  const double _t49 = _hc0[2]*_t37;

  const double zk = _t9;
  const double dF_dna = _t15*na + _t9;
  const double dF_dgaa = _t19*na;
  const double d2F_dna2 = 0.2e1*_t15 + _t31*na;
  const double d2F_dna_dgaa = _t19 + _t34*na;
  const double d2F_dgaa2 = _t38*na;
  const double d3F_dna3 = 0.3e1*_t31 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.18e2*_hc0[0]*_hc2[12]*_t39/M_PI - 0.14e2 / 0.27e2*_t10*_t41 - 0.2e1 / 0.9e1*_t12*_t47*_t48 - 0.280e3 / 0.27e2*_t13/(na * na * na * na * POW_1_3(na)) - 0.112e3 / 0.9e1*_t24/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.2e1 / 0.9e1*_t26*_t42 - 0.44e2 / 0.9e1*_t30*_t46 - 0.128e3 / 0.27e2*_t35*_t40/pow(na, 0.7e1) - 0.16e2 / 0.9e1*_t43*_t45*gaa);
  const double d3F_dna2_dgaa = 0.2e1*_t34 + na*my_piecewise3(_t8, 0, (0.16e2 / 0.9e1)*_t1*_t40*_t43 + (0.14e2 / 0.9e1)*_t11*_t17*_t41 + (0.1e1 / 0.36e2)*_t17*_t39*_t48 + (0.10e2 / 0.3e1)*_t23*_t46 + (0.2e1 / 0.3e1)*_t33*_t42 + (0.4e1 / 0.9e1)*_t45*_t47);
  const double d3F_dna_dgaa2 = _t38 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t20*_t36 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t27*_t36*_t50*_t6 - 0.2e1 / 0.3e1*_t16*_t40*_t47 - 0.1e1 / 0.12e2*_t21*_t32*_t42*_t49 - 0.1e1 / 0.12e2*_t39*_t44*_t49);
  const double d3F_dgaa3 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t4/pow(gaa, 0.5e1 / 0.2e1) + 0.2e1*_hc0[3]*_t36*_t39 - 0.3e1*_t22*_t50/(gaa * gaa)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.12e2);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t18 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t23 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t29 = M_CBRT3;
  const double _t37 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t38 = (0.1e1 / (_t37));
  const double _t40 = (0.1e1 / (gaa));
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t45 = pow(na, -0.7e1);
  const double _t48 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t51 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t52 = 0.560e3/(na * na * na * na * POW_1_3(na));
  const double _t53 = pow(na, -0.6e1);
  const double _t54 = POW_1_3(0.6e1);
  const double _t58 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t59 = pow(na, -0.5e1);
  const double _t65 = 0.56e2*_t50;
  const double _t67 = 0.24e2*_t51;
  const double _t73 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t77 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t78 = 0.3e1*_t77;
  const double _t79 = (gaa * gaa);
  const double _t80 = (0.1e1 / (_t79));
  const double _t82 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t83 = 0.320e3*_t58;
  const double _t85 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t88 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t90 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t92 = 0.24e2*_t59;
  const double _t93 = 0.12e2*_t77;
  double _hc0[5];
  hcth_a_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t8, _hc1[0], _hc2);
  const double _t10 = my_piecewise3(_t9, 0, _hc0[0]*_hc2[0]);
  const double _t11 = _hc2[5]*_t8;
  const double _t12 = _hc0[0]*_t11;
  const double _t13 = _hc2[0]*_t2;
  const double _t14 = _hc0[1]*_t1;
  const double _t15 = _t13*_t14;
  const double _t16 = _t15/na;
  const double _t17 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t3*(_t12 + 0.8e1*_t16));
  const double _t19 = _hc0[1]*_t18;
  const double _t20 = _hc2[0]*_t4;
  const double _t21 = my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t19*_t20);
  const double _t24 = _hc0[2]*_t23;
  const double _t25 = _hc2[0]*_t24;
  const double _t26 = _t25*gaa;
  const double _t27 = _hc2[9]/(M_CBRTPI * M_CBRTPI);
  const double _t28 = POW_1_3(0.18e2)*_hc0[0]*_t27;
  const double _t30 = _hc2[5]*_t7;
  const double _t31 = _t29*_t30;
  const double _t32 = _t14*_t31;
  const double _t33 = my_piecewise3(_t9, 0, (0.1e1 / 0.18e2)*_t22*(0.4e1*_t12 + 0.56e2*_t16 + 0.32e2*_t22*_t26 + _t28*_t5 + 0.16e2*_t3*_t32));
  const double _t34 = 0.4e1*_hc2[0];
  const double _t35 = _t19*_t31;
  const double _t36 = my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t22*(_t19*_t2*_t34 + _t24*_t3*_t34 + _t35*_t5));
  const double _t39 = _hc0[1]*_t38;
  const double _t41 = my_piecewise3(_t9, 0, (0.1e1 / 0.4e1)*_t20*(_hc0[2]*_t2*_t3*_t40 - _t39));
  const double _t43 = 0.3e1*_hc0[0];
  const double _t44 = _hc2[12]/M_PI;
  const double _t46 = _hc0[3]*_hc2[0];
  const double _t47 = _t37*_t46;
  const double _t49 = _t25*_t48;
  const double _t55 = _t30*_t54;
  const double _t56 = _hc0[2]*_t55;
  const double _t57 = _t53*_t56;
  const double _t60 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t27;
  const double _t61 = _t14*_t60;
  const double _t62 = my_piecewise3(_t9, 0, -0.14e2 / 0.27e2*_t12*_t50 - 0.1e1 / 0.54e2*_t15*_t52 - 0.2e1 / 0.9e1*_t28*_t51 - 0.44e2 / 0.9e1*_t32*_t58 - 0.1e1 / 0.54e2*_t42*_t43*_t44 - 0.128e3 / 0.27e2*_t45*_t47 - 0.112e3 / 0.9e1*_t49*gaa - 0.16e2 / 0.9e1*_t57*gaa - 0.2e1 / 0.9e1*_t59*_t61);
  const double _t63 = _t1*_t46;
  const double _t64 = _t13*_t19;
  const double _t66 = _t42*_t60;
  const double _t68 = my_piecewise3(_t9, 0, (0.1e1 / 0.36e2)*_t19*_t66 + (0.10e2 / 0.3e1)*_t25*_t58 + (0.1e1 / 0.36e2)*_t35*_t67 + (0.16e2 / 0.9e1)*_t53*_t63 + (0.4e1 / 0.9e1)*_t56*_t59 + (0.1e1 / 0.36e2)*_t64*_t65);
  const double _t69 = _t18*_t46;
  const double _t70 = _hc0[2]*_t40;
  const double _t71 = _t23*_t70;
  const double _t72 = _t55*_t70;
  const double _t74 = my_piecewise3(_t9, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t2*_t22*_t38 + (0.1e1 / 0.12e2)*_hc0[1]*_hc2[5]*_t29*_t38*_t7*_t73 - 0.1e1 / 0.12e2*_t34*_t51*_t71 - 0.1e1 / 0.12e2*_t42*_t72 - 0.2e1 / 0.3e1*_t59*_t69);
  const double _t75 = _hc0[3]*_t42;
  const double _t76 = _hc0[1]*_t4;
  const double _t81 = my_piecewise3(_t9, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_t24*_t73*_t80 + 0.2e1*_t38*_t75 + _t76*_t78));
  const double _t84 = _hc0[4]*_hc2[0]*_t2;
  const double _t86 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t27;
  const double _t87 = _hc0[2]*_t86;
  const double _t89 = _hc0[3]*_t11;
  const double _t91 = _t2*_t44;

  const double zk = _t10;
  const double dF_dna = _t10 + _t17*na;
  const double dF_dgaa = _t21*na;
  const double d2F_dna2 = 0.2e1*_t17 + _t33*na;
  const double d2F_dna_dgaa = _t21 + _t36*na;
  const double d2F_dgaa2 = _t41*na;
  const double d3F_dna3 = 0.3e1*_t33 + _t62*na;
  const double d3F_dna2_dgaa = 0.2e1*_t36 + _t68*na;
  const double d3F_dna_dgaa2 = _t41 + _t74*na;
  const double d3F_dgaa3 = _t81*na;
  const double d4F_dna4 = 0.4e1*_t62 + na*my_piecewise3(_t9, 0, (0.4e1 / 0.9e1)*_hc0[0]*_t44*_t59 + (0.1e1 / 0.324e3)*_hc2[14]*_t43*_t6*_t82/(M_PI * M_CBRTPI) + (0.1e1 / 0.324e3)*_t12*_t52 + (0.8e1 / 0.27e2)*_t14*_t90*_t91 + (0.3640e4 / 0.81e2)*_t15*_t82 + (0.6832e4 / 0.81e2)*_t26/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1e1 / 0.324e3)*_t28*_t83 + (0.2240e4 / 0.81e2)*_t32*_t48 + (0.256e3 / 0.81e2)*_t37*_t88*_t89 + (0.64e2 / 0.3e1)*_t45*_t56*gaa + (0.1792e4 / 0.27e2)*_t47/pow(na, 0.8e1) + (0.20e2 / 0.9e1)*_t53*_t61 + (0.512e3 / 0.81e2)*_t79*_t84/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.32e2 / 0.27e2)*_t85*_t87*gaa);
  const double d4F_dna3_dgaa = 0.3e1*_t68 + na*my_piecewise3(_t9, 0, -0.8e1 / 0.9e1*_t1*_t85*_t89 - 0.1e1 / 0.108e3*_t19*_t60*_t92 - 0.1e1 / 0.36e2*_t19*_t82*_t91 - 0.1e1 / 0.108e3*_t35*_t83 - 0.176e3 / 0.9e1*_t45*_t63 - 0.476e3 / 0.27e2*_t49 - 0.1e1 / 0.108e3*_t52*_t64 - 0.38e2 / 0.9e1*_t57 - 0.64e2 / 0.27e2*_t84*_t88*gaa - 0.2e1 / 0.9e1*_t87*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t74 + na*my_piecewise3(_t9, 0, (0.7e1 / 0.9e1)*_hc2[0]*_t58*_t71 - 0.1e1 / 0.72e2*_t13*_t39*_t65 + (0.2e1 / 0.9e1)*_t18*_t89*_t90 - 0.1e1 / 0.72e2*_t31*_t39*_t67 - 0.1e1 / 0.72e2*_t39*_t66 + (0.38e2 / 0.9e1)*_t53*_t69 + (0.1e1 / 0.36e2)*_t70*_t82*_t86 + (0.1e1 / 0.72e2)*_t72*_t92 + (0.8e1 / 0.9e1)*_t84*_t85);
  const double d4F_dna_dgaa3 = _t81 + na*my_piecewise3(_t9, 0, -0.1e1 / 0.24e2*_hc0[1]*_t13*_t22*_t93 - 0.1e1 / 0.24e2*_hc0[1]*_t31*_t73*_t78 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t23*_t51*_t80 + (0.1e1 / 0.8e1)*_hc0[2]*_hc2[5]*_t42*_t54*_t7*_t80 - 0.1e1 / 0.24e2*_t38*_t82*_t89 - 0.1e1 / 0.3e1*_t40*_t84*_t90);
  const double d4F_dgaa4 = na*my_piecewise3(_t9, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t23*_t73/(gaa * gaa * gaa) + 0.2e1*_hc0[4]*_t2*_t80*_t82 - _t75*_t93 - 0.15e2*_t76/pow(gaa, 0.7e1 / 0.2e1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v3rho3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_KXC))
    out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v4rho4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho3sigma != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rhosigma3 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4sigma4 != NULL && (p->info->flags & XC_FLAGS_HAVE_LXC))
    out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  hcth_a_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[15];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  hcth_a_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[15];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[5];
  hcth_a_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[5];
  hcth_a_f(p, _t5*_t6, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[5]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[5]*_t3 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t12*_t6/_t5);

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
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[5];
  hcth_a_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[5];
  hcth_a_f(p, _t9, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc2[5]*_t5;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.8e1*_hc2[0];
  const double _t18 = _hc0[1]*_t1/na;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_t16 + _t17*_t18));
  const double _t20 = _hc4[5]*_t5;
  const double _t21 = _hc3[0]*_t20;
  const double _t22 = 0.8e1*_hc4[0];
  const double _t23 = _hc3[1]*_t7/nb;
  const double _t24 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_t21 + _t22*_t23));
  const double _t25 = _hc0[1]/_t1;
  const double _t26 = _hc2[0]*_t2;
  const double _t27 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t25*_t26);
  const double _t28 = _hc3[1]/_t7;
  const double _t29 = _hc4[0]*_t8;
  const double _t30 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t28*_t29);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t19*na;
  const double dF_dnb = _t14 + _t24*nb;
  const double dF_dgaa = _t27*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t31*(_hc0[0]*_hc2[9]*_t32*_t4 + 0.16e2*_hc0[1]*_t15*_t3 + 0.64e2*_hc0[2]*_hc2[0]*_t31*gaa + 0.112e3*_hc2[0]*_t18 + 0.8e1*_t16));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t24 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t33*(_hc3[0]*_hc4[9]*_t10*_t32 + 0.16e2*_hc3[1]*_t20*_t9 + 0.64e2*_hc3[2]*_hc4[0]*_t33*gbb + 0.112e3*_hc4[0]*_t23 + 0.8e1*_t21));
  const double d2F_dna_dgaa = _t27 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t31*(_hc0[2]*_t17*_t2 + _t15*_t25*_t4 + _t17*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t30 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t33*(_hc3[2]*_t22*_t8 + _t10*_t20*_t28 + _t22*_t28));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t26*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t29*(-_hc3[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[2]*_t8/gbb));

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
}
#endif

#ifndef XC_DONT_COMPILE_KXC
GPU_DEVICE_FUNCTION static inline void
func_kxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t60 = (0.1e1 / (gaa));
  const double _t62 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t63 = (0.1e1 / (_t62));
  const double _t64 = (0.1e1 / (gbb));
  const double _t66 = (0.1e1 / (na * na * na * na));
  const double _t67 = 0.3e1/M_PI;
  const double _t69 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t71 = pow(na, -0.6e1);
  const double _t72 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t73 = pow(na, -0.5e1);
  const double _t74 = (0.1e1 / (nb * nb * nb * nb));
  const double _t76 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t77 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t78 = pow(nb, -0.6e1);
  const double _t79 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t80 = pow(nb, -0.5e1);
  const double _t82 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t84 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[5];
  hcth_a_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  hcth_a_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t61 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(-_hc0[1]*_t59 + _hc0[2]*_t2*_t60));
  const double _t65 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(-_hc3[1]*_t63 + _hc3[2]*_t10*_t64));
  const double _t68 = _hc0[3]*_hc2[0];
  const double _t75 = _hc3[3]*_hc4[0];
  const double _t81 = _hc0[2]*_t60;
  const double _t83 = _hc3[2]*_t64;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t61*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t65*nb;
  const double d3F_dna3 = 0.3e1*_t45 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.108e3*_hc0[0]*_hc2[12]*_t66*_t67 - 0.8e1 / 0.9e1*_hc0[2]*_t17*_t71*gaa - 0.280e3 / 0.27e2*_hc2[0]*_t20/(na * na * na * na * POW_1_3(na)) - 0.22e2 / 0.9e1*_t17*_t20*_t72 - 0.14e2 / 0.27e2*_t18*_t69 - 0.1e1 / 0.9e1*_t20*_t42*_t73 - 0.112e3 / 0.9e1*_t39/(na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 0.1e1 / 0.9e1*_t43*_t70 - 0.64e2 / 0.27e2*_t58*_t68/pow(na, 0.7e1));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t53 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.108e3*_hc3[0]*_hc4[12]*_t67*_t74 - 0.8e1 / 0.9e1*_hc3[2]*_t23*_t78*gbb - 0.280e3 / 0.27e2*_hc4[0]*_t26/(nb * nb * nb * nb * POW_1_3(nb)) - 0.22e2 / 0.9e1*_t23*_t26*_t79 - 0.14e2 / 0.27e2*_t24*_t76 - 0.1e1 / 0.9e1*_t26*_t50*_t80 - 0.112e3 / 0.9e1*_t48/(nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) - 0.1e1 / 0.9e1*_t51*_t77 - 0.64e2 / 0.27e2*_t62*_t75/pow(nb, 0.7e1));
  const double d3F_dna2_dgaa = 0.2e1*_t55 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.72e2)*_hc0[2]*_t44*_t73 + (0.8e1 / 0.9e1)*_t1*_t68*_t71 + (0.1e1 / 0.72e2)*_t30*_t40*_t69 + (0.1e1 / 0.72e2)*_t30*_t42*_t66 + (0.10e2 / 0.3e1)*_t38*_t72 + (0.1e1 / 0.3e1)*_t54*_t70);
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t57 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_hc3[2]*_t52*_t80 + (0.1e1 / 0.72e2)*_t34*_t49*_t76 + (0.1e1 / 0.72e2)*_t34*_t50*_t74 + (0.10e2 / 0.3e1)*_t47*_t79 + (0.1e1 / 0.3e1)*_t56*_t77 + (0.8e1 / 0.9e1)*_t75*_t78*_t9);
  const double d3F_dna_dgaa2 = _t61 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t5*_t59*_t6*_t82 - 0.1e1 / 0.24e2*_hc0[3]*_t19*_t29*_t73 - 0.1e1 / 0.24e2*_t17*_t66*_t81 - 0.1e1 / 0.24e2*_t19*_t70*_t81);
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
  const double d3F_dnb_dgbb2 = _t65 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t63 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t5*_t6*_t63*_t84 - 0.1e1 / 0.24e2*_hc3[3]*_t25*_t33*_t80 - 0.1e1 / 0.24e2*_t23*_t74*_t83 - 0.1e1 / 0.24e2*_t25*_t77*_t83);
  const double d3F_dgaa3 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(0.3e1*_hc0[1]*_t2/pow(gaa, 0.5e1 / 0.2e1) - 0.3e1*_hc0[2]*_t82/(gaa * gaa) + _hc0[3]*_t59*_t66));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(0.3e1*_hc3[1]*_t10/pow(gbb, 0.5e1 / 0.2e1) - 0.3e1*_hc3[2]*_t84/(gbb * gbb) + _hc3[3]*_t63*_t74));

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
}
#endif

#ifndef XC_DONT_COMPILE_LXC
GPU_DEVICE_FUNCTION static inline void
func_lxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_x_hcth_a_params *params;

  assert(p->params != NULL);
  params = (gga_x_hcth_a_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / 0.2e1)*_t7;
  const double _t9 = sqrt(gbb);
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t11 = _t10*_t9;
  const double _t12 = (0.1e1 / (POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t15 = -p->dens_threshold + nb <= 0;
  const double _t29 = (0.1e1 / (_t1));
  const double _t33 = (0.1e1 / (_t9));
  const double _t37 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t41 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t58 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t59 = (0.1e1 / (_t58));
  const double _t61 = (0.1e1 / (gaa));
  const double _t63 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t64 = (0.1e1 / (_t63));
  const double _t66 = (0.1e1 / (gbb));
  const double _t68 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * na));
  const double _t71 = (0.1e1 / (M_PI));
  const double _t72 = 0.3e1*_t71;
  const double _t75 = 0.1120e4/(na * na * na * na * POW_1_3(na));
  const double _t76 = pow(na, -0.7e1);
  const double _t79 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = pow(na, -0.6e1);
  const double _t84 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t86 = pow(na, -0.5e1);
  const double _t89 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t91 = (0.1e1 / (nb * nb * nb * nb));
  const double _t94 = 0.1120e4/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t95 = pow(nb, -0.7e1);
  const double _t98 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t99 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t100 = pow(nb, -0.6e1);
  const double _t103 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t105 = pow(nb, -0.5e1);
  const double _t114 = 0.24e2*_t80;
  const double _t122 = 0.24e2*_t99;
  const double _t126 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t130 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t134 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t135 = 0.3e1*_t134;
  const double _t136 = (gaa * gaa);
  const double _t137 = (0.1e1 / (_t136));
  const double _t141 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t142 = 0.3e1*_t141;
  const double _t143 = (gbb * gbb);
  const double _t144 = (0.1e1 / (_t143));
  const double _t146 = 0.144e3*_t71;
  const double _t147 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t148 = 0.3e1*_t5/(M_PI * M_CBRTPI);
  const double _t149 = 0.320e3*_t84;
  const double _t150 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t151 = 0.96e2*_t71;
  const double _t152 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t154 = (0.1e1 / (na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t155 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t156 = 0.320e3*_t103;
  const double _t157 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t158 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t160 = (0.1e1 / (nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  double _hc0[5];
  hcth_a_f(p, _t3, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[15];
  lda_x_spin(p, _t4*_t8, _hc1[0], _hc2);
  double _hc3[5];
  hcth_a_f(p, _t11, _hc3);
  double _hc4[15];
  lda_x_spin(p, _t12*_t8, _hc1[0], _hc4);
  const double _t14 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]);
  const double _t16 = my_piecewise3(_t15, 0, _hc3[0]*_hc4[0]);
  const double _t17 = _hc2[5]*_t7;
  const double _t18 = _hc0[0]*_t17;
  const double _t19 = 0.8e1*_hc2[0];
  const double _t20 = _hc0[1]*_t1;
  const double _t21 = _t20/na;
  const double _t22 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t2*(_t18 + _t19*_t21));
  const double _t23 = _hc4[5]*_t7;
  const double _t24 = _hc3[0]*_t23;
  const double _t25 = 0.8e1*_hc4[0];
  const double _t26 = _hc3[1]*_t9;
  const double _t27 = _t26/nb;
  const double _t28 = my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_t10*(_t24 + _t25*_t27));
  const double _t30 = _hc0[1]*_t29;
  const double _t31 = _hc2[0]*_t2;
  const double _t32 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t30*_t31);
  const double _t34 = _hc3[1]*_t33;
  const double _t35 = _hc4[0]*_t10;
  const double _t36 = my_piecewise3(_t15, 0, (0.1e1 / 0.2e1)*_t34*_t35);
  const double _t38 = _hc0[2]*_hc2[0];
  const double _t39 = _t38*gaa;
  const double _t40 = 0.112e3*_hc2[0];
  const double _t42 = _hc2[9]*_t41;
  const double _t43 = _hc0[0]*_t42;
  const double _t44 = 0.16e2*_t17;
  const double _t45 = my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t37*(_hc0[1]*_t3*_t44 + 0.8e1*_t18 + _t21*_t40 + 0.64e2*_t37*_t39 + _t4*_t43));
  const double _t47 = _hc3[2]*_hc4[0];
  const double _t48 = _t47*gbb;
  const double _t49 = 0.112e3*_hc4[0];
  const double _t50 = _hc4[9]*_t41;
  const double _t51 = _hc3[0]*_t50;
  const double _t52 = 0.16e2*_t23;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_t46*(_hc3[1]*_t11*_t52 + _t12*_t51 + 0.8e1*_t24 + _t27*_t49 + 0.64e2*_t46*_t48));
  const double _t54 = _t17*_t30;
  const double _t55 = my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t37*(_hc0[2]*_t19*_t2 + _t19*_t30 + _t4*_t54));
  const double _t56 = _t23*_t34;
  const double _t57 = my_piecewise3(_t15, 0, -0.1e1 / 0.12e2*_t46*(_hc3[2]*_t10*_t25 + _t12*_t56 + _t25*_t34));
  const double _t60 = _hc0[1]*_t59;
  const double _t62 = my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t31*(_hc0[2]*_t2*_t61 - _t60));
  const double _t65 = _hc3[1]*_t64;
  const double _t67 = my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t35*(_hc3[2]*_t10*_t66 - _t65));
  const double _t69 = _t38*_t68;
  const double _t73 = _hc0[0]*_hc2[12];
  const double _t74 = _hc2[0]*_t20;
  const double _t77 = 0.256e3*_hc2[0];
  const double _t78 = _hc0[3]*_t58;
  const double _t82 = _hc0[2]*_t17;
  const double _t83 = _t81*_t82;
  const double _t85 = _t17*_t20;
  const double _t87 = _t20*_t42;
  const double _t88 = my_piecewise3(_t13, 0, -0.14e2 / 0.27e2*_t18*_t79 - 0.1e1 / 0.9e1*_t43*_t80 - 0.112e3 / 0.9e1*_t69*gaa - 0.1e1 / 0.108e3*_t70*_t72*_t73 - 0.1e1 / 0.108e3*_t74*_t75 - 0.1e1 / 0.108e3*_t76*_t77*_t78 - 0.8e1 / 0.9e1*_t83*gaa - 0.22e2 / 0.9e1*_t84*_t85 - 0.1e1 / 0.9e1*_t86*_t87);
  const double _t90 = _t47*_t89;
  const double _t92 = _hc3[0]*_hc4[12];
  const double _t93 = _hc4[0]*_t26;
  const double _t96 = 0.256e3*_hc4[0];
  const double _t97 = _hc3[3]*_t63;
  const double _t101 = _hc3[2]*_t23;
  const double _t102 = _t100*_t101;
  const double _t104 = _t23*_t26;
  const double _t106 = _t26*_t50;
  const double _t107 = my_piecewise3(_t15, 0, -0.8e1 / 0.9e1*_t102*gbb - 0.22e2 / 0.9e1*_t103*_t104 - 0.1e1 / 0.9e1*_t105*_t106 - 0.14e2 / 0.27e2*_t24*_t98 - 0.1e1 / 0.9e1*_t51*_t99 - 0.1e1 / 0.108e3*_t72*_t91*_t92 - 0.112e3 / 0.9e1*_t90*gbb - 0.1e1 / 0.108e3*_t93*_t94 - 0.1e1 / 0.108e3*_t95*_t96*_t97);
  const double _t108 = _t38*_t84;
  const double _t109 = _t40*_t79;
  const double _t110 = 0.64e2*_hc2[0];
  const double _t111 = _hc0[3]*_t1;
  const double _t112 = _t82*_t86;
  const double _t113 = _t42*_t70;
  const double _t115 = my_piecewise3(_t13, 0, (0.10e2 / 0.3e1)*_t108 + (0.1e1 / 0.72e2)*_t109*_t30 + (0.1e1 / 0.72e2)*_t110*_t111*_t81 + (0.2e1 / 0.9e1)*_t112 + (0.1e1 / 0.72e2)*_t113*_t30 + (0.1e1 / 0.72e2)*_t114*_t54);
  const double _t116 = _t103*_t47;
  const double _t117 = _t49*_t98;
  const double _t118 = 0.64e2*_hc4[0];
  const double _t119 = _hc3[3]*_t9;
  const double _t120 = _t101*_t105;
  const double _t121 = _t50*_t91;
  const double _t123 = my_piecewise3(_t15, 0, (0.1e1 / 0.72e2)*_t100*_t118*_t119 + (0.10e2 / 0.3e1)*_t116 + (0.1e1 / 0.72e2)*_t117*_t34 + (0.2e1 / 0.9e1)*_t120 + (0.1e1 / 0.72e2)*_t121*_t34 + (0.1e1 / 0.72e2)*_t122*_t56);
  const double _t124 = _t19*_t61;
  const double _t125 = _hc0[3]*_t29;
  const double _t127 = my_piecewise3(_t13, 0, (0.1e1 / 0.3e1)*_hc0[1]*_hc2[0]*_t37*_t59 + (0.1e1 / 0.24e2)*_hc0[1]*_hc2[5]*_t126*_t5*_t59*_t6 - 0.1e1 / 0.24e2*_hc0[2]*_t124*_t80 - 0.1e1 / 0.24e2*_t125*_t19*_t86 - 0.1e1 / 0.24e2*_t61*_t70*_t82);
  const double _t128 = _t25*_t66;
  const double _t129 = _hc3[3]*_t33;
  const double _t131 = my_piecewise3(_t15, 0, (0.1e1 / 0.3e1)*_hc3[1]*_hc4[0]*_t46*_t64 + (0.1e1 / 0.24e2)*_hc3[1]*_hc4[5]*_t130*_t5*_t6*_t64 - 0.1e1 / 0.24e2*_hc3[2]*_t128*_t99 - 0.1e1 / 0.24e2*_t101*_t66*_t91 - 0.1e1 / 0.24e2*_t105*_t129*_t25);
  const double _t132 = _hc0[3]*_t70;
  const double _t133 = _hc0[1]*_t2;
  const double _t138 = my_piecewise3(_t13, 0, (0.1e1 / 0.8e1)*_hc2[0]*(-0.3e1*_hc0[2]*_t126*_t137 + _t132*_t59 + _t133*_t135));
  const double _t139 = _hc3[3]*_t91;
  const double _t140 = _hc3[1]*_t10;
  const double _t145 = my_piecewise3(_t15, 0, (0.1e1 / 0.8e1)*_hc4[0]*(-0.3e1*_hc3[2]*_t130*_t144 + _t139*_t64 + _t140*_t142));
  const double _t153 = _hc0[2]*_t42;
  const double _t159 = _hc3[2]*_t50;

  const double zk = (_t14*na + _t16*nb)/(na + nb);
  const double dF_dna = _t14 + _t22*na;
  const double dF_dnb = _t16 + _t28*nb;
  const double dF_dgaa = _t32*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t36*nb;
  const double d2F_dna2 = 0.2e1*_t22 + _t45*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t28 + _t53*nb;
  const double d2F_dna_dgaa = _t32 + _t55*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t36 + _t57*nb;
  const double d2F_dgaa2 = _t62*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t67*nb;
  const double d3F_dna3 = 0.3e1*_t45 + _t88*na;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = _t107*nb + 0.3e1*_t53;
  const double d3F_dna2_dgaa = _t115*na + 0.2e1*_t55;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = _t123*nb + 0.2e1*_t57;
  const double d3F_dna_dgaa2 = _t127*na + _t62;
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
  const double d3F_dnb_dgbb2 = _t131*nb + _t67;
  const double d3F_dgaa3 = _t138*na;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t145*nb;
  const double d4F_dna4 = 0.4e1*_t88 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.648e3)*_hc0[0]*_hc2[14]*_t147*_t148 + (0.256e3 / 0.81e2)*_hc0[4]*_hc2[0]*_t136/(na * na * na * na * na * na * na * na * na * POW_1_3(na)) + (0.896e3 / 0.27e2)*_hc2[0]*_t78/pow(na, 0.8e1) + (0.1e1 / 0.648e3)*_hc2[12]*_t150*_t151*_t20 + (0.1e1 / 0.648e3)*_t146*_t73*_t86 + (0.3640e4 / 0.81e2)*_t147*_t74 + (0.1e1 / 0.648e3)*_t149*_t43 + (0.8e1 / 0.27e2)*_t152*_t153*gaa + (0.128e3 / 0.81e2)*_t154*_t17*_t78 + (0.1e1 / 0.648e3)*_t18*_t75 + (0.6832e4 / 0.81e2)*_t39/(na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + (0.1120e4 / 0.81e2)*_t68*_t85 + (0.32e2 / 0.3e1)*_t76*_t82*gaa + (0.10e2 / 0.9e1)*_t81*_t87);
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = 0.4e1*_t107 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.648e3)*_hc3[0]*_hc4[14]*_t148*_t155 + (0.256e3 / 0.81e2)*_hc3[4]*_hc4[0]*_t143/(nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb)) + (0.896e3 / 0.27e2)*_hc4[0]*_t97/pow(nb, 0.8e1) + (0.1e1 / 0.648e3)*_hc4[12]*_t151*_t157*_t26 + (0.10e2 / 0.9e1)*_t100*_t106 + (0.32e2 / 0.3e1)*_t101*_t95*gbb + (0.1120e4 / 0.81e2)*_t104*_t89 + (0.1e1 / 0.648e3)*_t105*_t146*_t92 + (0.3640e4 / 0.81e2)*_t155*_t93 + (0.1e1 / 0.648e3)*_t156*_t51 + (0.8e1 / 0.27e2)*_t158*_t159*gbb + (0.128e3 / 0.81e2)*_t160*_t23*_t97 + (0.1e1 / 0.648e3)*_t24*_t94 + (0.6832e4 / 0.81e2)*_t48/(nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double d4F_dna3_dgaa = 0.3e1*_t115 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.216e3*_hc0[4]*_t154*_t77*gaa - 0.88e2 / 0.9e1*_hc2[0]*_t111*_t76 - 0.1e1 / 0.216e3*_hc2[0]*_t30*_t75 - 0.1e1 / 0.216e3*_hc2[12]*_t147*_t30*_t72 - 0.4e1 / 0.9e1*_t111*_t152*_t17 - 0.1e1 / 0.216e3*_t149*_t54 - 0.1e1 / 0.18e2*_t150*_t153 - 0.1e1 / 0.9e1*_t30*_t42*_t86 - 0.476e3 / 0.27e2*_t69 - 0.19e2 / 0.9e1*_t83);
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
  const double d4F_dnb3_dgbb = 0.3e1*_t123 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.216e3*_hc3[4]*_t160*_t96*gbb - 0.88e2 / 0.9e1*_hc4[0]*_t119*_t95 - 0.1e1 / 0.216e3*_hc4[0]*_t34*_t94 - 0.1e1 / 0.216e3*_hc4[12]*_t155*_t34*_t72 - 0.19e2 / 0.9e1*_t102 - 0.1e1 / 0.9e1*_t105*_t34*_t50 - 0.4e1 / 0.9e1*_t119*_t158*_t23 - 0.1e1 / 0.216e3*_t156*_t56 - 0.1e1 / 0.18e2*_t157*_t159 - 0.476e3 / 0.27e2*_t90);
  const double d4F_dna2_dgaa2 = 0.2e1*_t127 + na*my_piecewise3(_t13, 0, (0.1e1 / 0.144e3)*_hc0[4]*_t110*_t152 + (0.19e2 / 0.9e1)*_hc2[0]*_t125*_t81 + (0.7e1 / 0.9e1)*_t108*_t61 - 0.1e1 / 0.144e3*_t109*_t60 + (0.1e1 / 0.6e1)*_t112*_t61 - 0.1e1 / 0.144e3*_t113*_t60 - 0.1e1 / 0.144e3*_t114*_t17*_t60 + (0.1e1 / 0.144e3)*_t125*_t150*_t44 + (0.1e1 / 0.144e3)*_t147*_t153*_t61);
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
  const double d4F_dnb2_dgbb2 = 0.2e1*_t131 + nb*my_piecewise3(_t15, 0, (0.1e1 / 0.144e3)*_hc3[4]*_t118*_t158 + (0.19e2 / 0.9e1)*_hc4[0]*_t100*_t129 + (0.7e1 / 0.9e1)*_t116*_t66 - 0.1e1 / 0.144e3*_t117*_t65 + (0.1e1 / 0.6e1)*_t120*_t66 - 0.1e1 / 0.144e3*_t121*_t65 - 0.1e1 / 0.144e3*_t122*_t23*_t65 + (0.1e1 / 0.144e3)*_t129*_t157*_t52 + (0.1e1 / 0.144e3)*_t155*_t159*_t66);
  const double d4F_dna_dgaa3 = _t138 + na*my_piecewise3(_t13, 0, -0.1e1 / 0.2e1*_hc0[1]*_hc2[0]*_t134*_t37 - 0.1e1 / 0.48e2*_hc0[1]*_t126*_t135*_t17 + (0.1e1 / 0.2e1)*_hc0[2]*_hc2[0]*_t137*_t80 + (0.1e1 / 0.16e2)*_hc0[2]*_hc2[5]*_t137*_t5*_t6*_t70 - 0.1e1 / 0.48e2*_hc0[3]*_t147*_t17*_t59 - 0.1e1 / 0.48e2*_hc0[4]*_t124*_t150);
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
  const double d4F_dnb_dgbb3 = _t145 + nb*my_piecewise3(_t15, 0, -0.1e1 / 0.2e1*_hc3[1]*_hc4[0]*_t141*_t46 - 0.1e1 / 0.48e2*_hc3[1]*_t130*_t142*_t23 + (0.1e1 / 0.2e1)*_hc3[2]*_hc4[0]*_t144*_t99 + (0.1e1 / 0.16e2)*_hc3[2]*_hc4[5]*_t144*_t5*_t6*_t91 - 0.1e1 / 0.48e2*_hc3[3]*_t155*_t23*_t64 - 0.1e1 / 0.48e2*_hc3[4]*_t128*_t157);
  const double d4F_dgaa4 = na*my_piecewise3(_t13, 0, (0.1e1 / 0.16e2)*_hc2[0]*(0.15e2*_hc0[2]*_t126/(gaa * gaa * gaa) + _hc0[4]*_t137*_t147 - 0.6e1*_t132*_t134 - 0.15e2*_t133/pow(gaa, 0.7e1 / 0.2e1)));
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
  const double d4F_dgbb4 = nb*my_piecewise3(_t15, 0, (0.1e1 / 0.16e2)*_hc4[0]*(0.15e2*_hc3[2]*_t130/(gbb * gbb * gbb) + _hc3[4]*_t144*_t155 - 0.6e1*_t139*_t141 - 0.15e2*_t140/pow(gbb, 0.7e1 / 0.2e1)));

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
}
#endif

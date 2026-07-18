/*
  Generated from python/gga_exc/gga_k_exp4.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_k_exp4
*/

#ifndef _GGA_K_EXP4_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_m1_n5_3(const xc_func_type *p, double z, double *out) {

  const double _t1 = z - p->zeta_threshold + 0.1e1;
  const double _t2 = _t1 <= 0;
  const double _t3 = _t1 > 0;
  const double _t4 = my_piecewise3(_t3, z, p->zeta_threshold - 0.1e1);
  const double _t5 = xc_expm1((0.5e1 / 0.3e1)*xc_log1p(_t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = my_piecewise3(_t3, 0.1e1, 0);
  const double _t7 = _t4 + 0.1e1;
  const double _t8 = _t5 + 0.1e1;
#endif

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)) - 0.1e1, _t5);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*_t6*_t8/_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.10e2 / 0.9e1)*(_t6 * _t6)*_t8/(_t7 * _t7));
  out[2] = d2f_dz2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dz3 = my_piecewise3(_t2, 0, -0.10e2 / 0.27e2*(_t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7));
  out[3] = d3f_dz3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dz4 = my_piecewise3(_t2, 0, (0.40e2 / 0.81e2)*(_t6 * _t6 * _t6 * _t6)*_t8/(_t7 * _t7 * _t7 * _t7));
  out[4] = d4f_dz4;
#endif
}

GPU_DEVICE_FUNCTION static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double *out) {

  double _hc0[5];
  opz_pow_n_m1_n5_3(p, 0.1e1 - p->zeta_threshold, _hc0);
  const double _t1 = -p->dens_threshold + n_s <= 0;
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (M_PI * M_CBRTPI);
  const double _t4 = _t2/_t3;
  const double _t5 = _t4/(n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t6 = xc_expm1(-8.3254166666666656*_t5*sigma_ss);
  const double _t7 = (sigma_ss * sigma_ss);
  const double _t8 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t10 = (0.1e1 / (M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t8;
  const double _t13 = xc_expm1(-0.0075479166666666663*_t12*_t7);
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t3*(_hc0[0] + 0.1e1);
  const double _t15 = _t14*(-1.2263999999999999*_t13 - 0.85240000000000005*_t6);
  const double _t16 = (0.3e1 / 0.20e2)*(POW_1_3(n_s) * POW_1_3(n_s));
  const double _t17 = my_piecewise3(_t1, 0, _t15*_t16);
#ifndef XC_DONT_COMPILE_VXC
  const double _t18 = _t6 + 0.1e1;
  const double _t19 = _t13 + 0.1e1;
  const double _t20 = 0.018513529999999997*_t12*_t19*sigma_ss + 7.0965851666666664*_t18*_t5;
  const double _t21 = _t14*_t16;
  const double _t22 = my_piecewise3(_t1, 0, _t20*_t21);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t23 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI));
  const double _t24 = _t2*_t23;
  const double _t25 = _t24/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t26 = _t19*_t25;
  const double _t27 = 0.018513529999999997*_t10*_t19*_t8*_t9 - 59.082028422986099*_t12*_t18 - 0.0016768629797499998*_t26*_t7;
  const double _t28 = my_piecewise3(_t1, 0, _t21*_t27);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t29 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t30 = _t18*_t29;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t31 = (sigma_ss * sigma_ss * sigma_ss);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t32 = pow(n_s, -0.16e2);
  const double _t33 = pow(M_PI, -0.8e1);
  const double _t34 = _t19*_t33;
  const double _t35 = 0.0050305889392499997*_t26;
  const double _t36 = 2951.295024799213*_t30/pow(n_s, 0.8e1) + 0.00015188186439085623*_t31*_t32*_t34 - _t35*sigma_ss;
  const double _t37 = my_piecewise3(_t1, 0, _t21*_t36);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t38 = (sigma_ss * sigma_ss * sigma_ss * sigma_ss);
  const double _t39 = _t19*_t38;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t40 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_PI * M_CBRTPI * M_CBRTPI));
  const double _t41 = _t40*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t42 = (0.1e1 / (POW_1_3(n_s)));
  const double _t43 = (0.1e1 / 0.10e2)*_t42;
  const double _t44 = _t18*_t4;
  const double _t45 = 18.924227111111108*_t44/(n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t46 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t47 = _t11*_t19*_t46;
  const double _t48 = -_t45*sigma_ss - 0.049369413333333327*_t47*_t7;
  const double _t49 = my_piecewise3(_t1, 0, _t15*_t43 + _t21*_t48);
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t50 = _t14*_t43;
  const double _t51 = 0.098738826666666654*_t47;
  const double _t52 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t53 = 157.55207579462959*_t10*_t18*_t46*_t9*sigma_ss + 0.004471634612666666*_t19*_t2*_t23*_t31*_t52 - _t45 - _t51*sigma_ss;
  const double _t54 = my_piecewise3(_t1, 0, _t20*_t50 + _t21*_t53);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t55 = _t30/pow(n_s, 0.9e1);
  const double _t56 = _t34/pow(n_s, 0.17e2);
  const double _t57 = 315.10415158925917*_t10*_t18*_t46*_t9 + 0.02235817306333333*_t19*_t2*_t23*_t52*_t7 - 0.00040501830504228325*_t38*_t56 - _t51 - 7870.1200661312323*_t55*sigma_ss;
  const double _t58 = my_piecewise3(_t1, 0, _t21*_t57 + _t27*_t50);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t59 = _t24*_t52;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t60 = pow(sigma_ss, 0.5e1);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t61 = _t19*_t41;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double _t62 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t63 = (0.1e1 / 0.30e2)*_t62;
  const double _t64 = _t14*_t48;
  const double _t65 = (0.1e1 / 0.5e1)*_t42;
  const double _t66 = 69.388832740740725*_t44/(n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t67 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t68 = _t11*_t67;
  const double _t69 = _t18*_t68;
  const double _t70 = _t24/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t71 = _t19*_t68;
  const double _t72 = -0.011924358967111108*_t39*_t70 + _t66*sigma_ss - 420.13886878567888*_t69*_t7 + 0.31267295111111104*_t7*_t71;
  const double _t73 = my_piecewise3(_t1, 0, -_t15*_t63 + _t21*_t72 + _t64*_t65);
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t74 = _t14*_t63;
  const double _t75 = _t14*_t65;
  const double _t76 = pow(n_s, -0.10e2);
  const double _t77 = pow(n_s, -0.18e2);
  const double _t78 = _t19*_t70;
  const double _t79 = 20986.986843016621*_t30*_t7*_t76 - 0.076017788415333312*_t31*_t78 + 0.0010800488134460884*_t34*_t60*_t77 + _t66 - 1417.9686821516661*_t69*sigma_ss + 0.62534590222222208*_t71*sigma_ss;
  const double _t80 = my_piecewise3(_t1, 0, -_t20*_t74 + _t21*_t79 + _t53*_t75);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t81 = _t18*_t7;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double _t82 = pow(sigma_ss, 0.6e1);
  const double _t83 = (0.1e1 / (n_s * n_s * POW_1_3(n_s)));
  const double _t84 = (0.2e1 / 0.45e2)*_t83;
  const double _t85 = (0.1e1 / 0.10e2)*_t62;
  const double _t86 = _t14*_t72;
  const double _t87 = (0.3e1 / 0.10e2)*_t42;
  const double _t88 = _t30/pow(n_s, 0.11e2);
  const double _t89 = 323.8145527901234*_t44/(n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t90 = _t34/pow(n_s, 0.19e2);
  const double _t91 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)));
  const double _t92 = (0.1e1 / (n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t93 = _t11*_t19*_t91;
  const double _t94 = 4621.5275566424671*_t10*_t18*_t7*_t9*_t91 + 0.22656282037511105*_t19*_t2*_t23*_t38*_t92 - 55965.298248044324*_t31*_t88 - 2.292934974814814*_t7*_t93 - 0.0028801301691895693*_t82*_t90 - _t89*sigma_ss;
  const double _t95 = my_piecewise3(_t1, 0, _t15*_t84 + _t21*_t94 - _t64*_t85 + _t86*_t87);
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double _t96 = _t24/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s));
  const double _t97 = _t11/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s));
#endif

  const double f = my_piecewise3(_t1, 0, _t17*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dsigma_ss = my_piecewise3(_t1, 0, _t22*n_s);
  out[1] = df_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dsigma_ss2 = my_piecewise3(_t1, 0, _t28*n_s);
  out[2] = d2f_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dsigma_ss3 = my_piecewise3(_t1, 0, _t37*n_s);
  out[3] = d3f_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dsigma_ss4 = my_piecewise3(_t1, 0, n_s*my_piecewise3(_t1, 0, _t21*(-24570.760787713778*_t18*_t25 + 0.0009112911863451374*_t19*_t32*_t33*_t7 - _t35 - 2.2927833112003004e-6*_t39*_t41/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)))));
  out[4] = d4f_dsigma_ss4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn_s = my_piecewise3(_t1, 0, _t17 + _t49*n_s);
  out[5] = df_dn_s;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s_dsigma_ss = my_piecewise3(_t1, 0, _t22 + _t54*n_s);
  out[6] = d2f_dn_s_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s_dsigma_ss2 = my_piecewise3(_t1, 0, _t28 + _t58*n_s);
  out[7] = d3f_dn_s_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s_dsigma_ss3 = my_piecewise3(_t1, 0, _t37 + n_s*my_piecewise3(_t1, 0, _t21*(65522.028767236719*_t18*_t59*sigma_ss + 0.053659615351999992*_t19*_t59*sigma_ss - 0.0036451647453805496*_t31*_t56 - 23610.360198393697*_t55 + 6.1140888298674673e-6*_t60*_t61/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s))) + _t36*_t50));
  out[8] = d4f_dn_s_dsigma_ss3;
#endif
#ifndef XC_DONT_COMPILE_FXC
  const double d2f_dn_s2 = my_piecewise3(_t1, 0, 0.2e1*_t49 + _t73*n_s);
  out[9] = d2f_dn_s2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s2_dsigma_ss = my_piecewise3(_t1, 0, 0.2e1*_t54 + _t80*n_s);
  out[10] = d3f_dn_s2_dsigma_ss;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s2_dsigma_ss2 = my_piecewise3(_t1, 0, 0.2e1*_t58 + n_s*my_piecewise3(_t1, 0, _t21*(0.62534590222222208*_t10*_t19*_t67*_t9 + 112805.05428121434*_t18*_t29*_t76*sigma_ss + 0.012285555252949257*_t19*_t33*_t38*_t77 - 1.6304236879646576e-5*_t61*_t82/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 1995.6596267319746*_t69 - 0.28469407033977773*_t7*_t78 - 174725.41004596461*_t70*_t81) - _t27*_t74 + _t57*_t75));
  out[11] = d4f_dn_s2_dsigma_ss2;
#endif
#ifndef XC_DONT_COMPILE_KXC
  const double d3f_dn_s3 = my_piecewise3(_t1, 0, 0.3e1*_t73 + _t95*n_s);
  out[12] = d3f_dn_s3;
#endif
#ifndef XC_DONT_COMPILE_LXC
  const double d4f_dn_s3_dsigma_ss = my_piecewise3(_t1, 0, 0.3e1*_t80 + n_s*my_piecewise3(_t1, 0, _t14*_t20*_t84 - _t14*_t53*_t85 + _t14*_t79*_t87 + _t21*(11938.94618799304*_t10*_t18*_t9*_t91*sigma_ss + 465934.42678923893*_t18*_t2*_t23*_t31*_t92 + 1.113933866844296*_t19*_t2*_t23*_t31*_t92 + 4.3477965012390869e-5*_t19*_t40*_t9*pow(sigma_ss, 0.7e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 0.037801708470613093*_t60*_t90 - 398752.75001731579*_t7*_t88 - _t89 - 4.585869949629628*_t93*sigma_ss)));
  out[13] = d4f_dn_s3_dsigma_ss;
  const double d4f_dn_s4 = my_piecewise3(_t1, 0, 0.4e1*_t95 + n_s*my_piecewise3(_t1, 0, (0.2e1 / 0.5e1)*_t14*_t42*_t94 - 0.14e2 / 0.135e3*_t15/(n_s * n_s * n_s * POW_1_3(n_s)) + _t21*(-1242491.8047713039*_t18*_t38*_t96 + 19.107791456790117*_t19*_t7*_t97 + 1231236.5614569751*_t30*_t31/pow(n_s, 0.12e2) + 0.10944494642920363*_t34*_t82/pow(n_s, 0.20e2) - 3.6501787727101225*_t39*_t96 + 1834.949132477366*_t44*sigma_ss/(n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s) * POW_1_3(n_s)) - 0.00011594124003304232*_t61*pow(sigma_ss, 0.8e1)/(n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * n_s * POW_1_3(n_s)) - 45701.772504575507*_t81*_t97) - 0.1e1 / 0.5e1*_t62*_t86 + (0.8e1 / 0.45e2)*_t64*_t83));
  out[14] = d4f_dn_s4;
#endif
}

/* ---- top-level dispatch ---- */

#define _GGA_K_EXP4_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "gga_k_exp4.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[15];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, _hc0);
  const double zk = 0.2e1*_hc0[0]/na;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = (0.1e1 / 0.2e1)*_hc0[9];
  const double d2F_dna_dgaa = (0.1e1 / 0.4e1)*_hc0[6];
  const double d2F_dgaa2 = (0.1e1 / 0.8e1)*_hc0[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = (0.1e1 / 0.4e1)*_hc0[12];
  const double d3F_dna2_dgaa = (0.1e1 / 0.8e1)*_hc0[10];
  const double d3F_dna_dgaa2 = (0.1e1 / 0.16e2)*_hc0[7];
  const double d3F_dgaa3 = (0.1e1 / 0.32e2)*_hc0[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = (0.1e1 / 0.8e1)*_hc0[14];
  const double d4F_dna3_dgaa = (0.1e1 / 0.16e2)*_hc0[13];
  const double d4F_dna2_dgaa2 = (0.1e1 / 0.32e2)*_hc0[11];
  const double d4F_dna_dgaa3 = (0.1e1 / 0.64e2)*_hc0[8];
  const double d4F_dgaa4 = (0.1e1 / 0.128e3)*_hc0[4];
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

  double _hc0[15];
  xchan(p, na, gaa, _hc0);
  double _hc1[15];
  xchan(p, nb, gbb, _hc1);
  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double dF_dna = _hc0[5];
  const double dF_dnb = _hc1[5];
  const double dF_dgaa = _hc0[1];
  const double dF_dgbb = _hc1[1];
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->vsigma != NULL) out->vsigma[ip*p->dim.vsigma + 2] += dF_dgbb;
#endif
#if _KMAX >= 2
  const double d2F_dna2 = _hc0[9];
  const double d2F_dnb2 = _hc1[9];
  const double d2F_dna_dgaa = _hc0[6];
  const double d2F_dnb_dgbb = _hc1[6];
  const double d2F_dgaa2 = _hc0[2];
  const double d2F_dgbb2 = _hc1[2];
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rhosigma != NULL) out->v2rhosigma[ip*p->dim.v2rhosigma + 5] += d2F_dnb_dgbb;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigma2 != NULL) out->v2sigma2[ip*p->dim.v2sigma2 + 5] += d2F_dgbb2;
#endif
#if _KMAX >= 3
  const double d3F_dna3 = _hc0[12];
  const double d3F_dnb3 = _hc1[12];
  const double d3F_dna2_dgaa = _hc0[10];
  const double d3F_dnb2_dgbb = _hc1[10];
  const double d3F_dna_dgaa2 = _hc0[7];
  const double d3F_dnb_dgbb2 = _hc1[7];
  const double d3F_dgaa3 = _hc0[3];
  const double d3F_dgbb3 = _hc1[3];
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 0] += d3F_dna2_dgaa;
  if(out->v3rho2sigma != NULL) out->v3rho2sigma[ip*p->dim.v3rho2sigma + 8] += d3F_dnb2_dgbb;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 0] += d3F_dna_dgaa2;
  if(out->v3rhosigma2 != NULL) out->v3rhosigma2[ip*p->dim.v3rhosigma2 + 11] += d3F_dnb_dgbb2;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 0] += d3F_dgaa3;
  if(out->v3sigma3 != NULL) out->v3sigma3[ip*p->dim.v3sigma3 + 9] += d3F_dgbb3;
#endif
#if _KMAX >= 4
  const double d4F_dna4 = _hc0[14];
  const double d4F_dnb4 = _hc1[14];
  const double d4F_dna3_dgaa = _hc0[13];
  const double d4F_dnb3_dgbb = _hc1[13];
  const double d4F_dna2_dgaa2 = _hc0[11];
  const double d4F_dnb2_dgbb2 = _hc1[11];
  const double d4F_dna_dgaa3 = _hc0[8];
  const double d4F_dnb_dgbb3 = _hc1[8];
  const double d4F_dgaa4 = _hc0[4];
  const double d4F_dgbb4 = _hc1[4];
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 0] += d4F_dna3_dgaa;
  if(out->v4rho3sigma != NULL) out->v4rho3sigma[ip*p->dim.v4rho3sigma + 11] += d4F_dnb3_dgbb;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 0] += d4F_dna2_dgaa2;
  if(out->v4rho2sigma2 != NULL) out->v4rho2sigma2[ip*p->dim.v4rho2sigma2 + 17] += d4F_dnb2_dgbb2;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 0] += d4F_dna_dgaa3;
  if(out->v4rhosigma3 != NULL) out->v4rhosigma3[ip*p->dim.v4rhosigma3 + 19] += d4F_dnb_dgbb3;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 0] += d4F_dgaa4;
  if(out->v4sigma4 != NULL) out->v4sigma4[ip*p->dim.v4sigma4 + 14] += d4F_dgbb4;
#endif
#endif
}
#endif
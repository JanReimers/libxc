/*
  Generated from python/lda_exc/lda_xc_teter93.py via
  python/libxc_codegen.py with Python 3.9.25, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_teter93
*/

#ifndef _LDA_XC_TETER93_KERNEL_BODY
#define maple2c_order 4
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

GPU_DEVICE_FUNCTION static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {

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

/* ---- top-level dispatch ---- */

#define _LDA_XC_TETER93_KERNEL_BODY
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 1
#define FUNC_NAME func_exc_unpol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_EXC
#define _KMAX 0
#define _SPIN_UNPOL 0
#define FUNC_NAME func_exc_pol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 1
#define FUNC_NAME func_vxc_unpol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_VXC
#define _KMAX 1
#define _SPIN_UNPOL 0
#define FUNC_NAME func_vxc_pol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 1
#define FUNC_NAME func_fxc_unpol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_FXC
#define _KMAX 2
#define _SPIN_UNPOL 0
#define FUNC_NAME func_fxc_pol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 1
#define FUNC_NAME func_kxc_unpol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_KXC
#define _KMAX 3
#define _SPIN_UNPOL 0
#define FUNC_NAME func_kxc_pol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 1
#define FUNC_NAME func_lxc_unpol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#ifndef XC_DONT_COMPILE_LXC
#define _KMAX 4
#define _SPIN_UNPOL 0
#define FUNC_NAME func_lxc_pol
#include "lda_xc_teter93.c"
#undef _KMAX
#undef _SPIN_UNPOL
#undef FUNC_NAME
#endif
#else  /* re-inclusion: one graded body -> func_<order>_<spin> */
GPU_DEVICE_FUNCTION static inline void
FUNC_NAME(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
#if _SPIN_UNPOL
  const double na = rho[0];

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1/na;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t7 = _t6/(POW_1_3(na) * POW_1_3(na));
  const double _t8 = -0.014761709089634985*_t2 - 1.1085293383318725*_t5 - 0.18513879338392632*_t7 - 0.4581652932831429;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t3/(M_PI * M_CBRTPI);
  const double _t11 = 0.0088473440678531476*_t10*_t9 + 0.833000522807187*_t2 + 0.5*_t5 + 1.1260327398566742*_t7;
  const double _t12 = (0.1e1 / (_t11));
  const double _t13 = _t12*_t8;
  const double zk = _t13;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t14 = _t1/(na * na);
  const double _t15 = _t4*_t9;
  const double _t16 = _t6/(na * POW_1_3(na) * POW_1_3(na));
  const double _t17 = 0.014761709089634985*_t14 + 0.36950977944395751*_t15 + 0.12342586225595088*_t16;
  const double _t18 = _t12*_t17;
  const double _t19 = (0.1e1 / (_t11 * _t11));
  const double _t20 = _t19*_t8;
  const double _t21 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t22 = _t10*_t21;
  const double _t23 = 0.833000522807187*_t14 + 0.16666666666666667*_t15 + 0.75068849323778283*_t16 + 0.01179645875713753*_t22;
  const double _t24 = _t23*na;
  const double dF_dna = _t13 + _t18*na + _t20*_t24;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
#endif
#if _KMAX >= 2
  const double _t25 = _t1/(na * na * na);
  const double _t26 = _t21*_t4;
  const double _t27 = _t6/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t28 = -0.02952341817926997*_t25 - 0.49267970592527668*_t26 - 0.2057097704265848*_t27;
  const double _t29 = _t12*_t28;
  const double _t30 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t31 = _t10*_t30;
  const double _t32 = -1.666001045614374*_t25 - 0.22222222222222222*_t26 - 1.251147488729638*_t27 - 0.027525070433320904*_t31;
  const double _t33 = _t20*_t32;
  const double _t34 = _t17*_t19;
  const double _t35 = 0.2e1*_t24;
  const double _t36 = (0.1e1 / (_t11 * _t11 * _t11));
  const double _t37 = _t36*_t8;
  const double _t38 = 1.666001045614374*_t14 + 0.33333333333333333*_t15 + 1.5013769864755657*_t16 + 0.023592917514275061*_t22;
  const double _t39 = _t24*_t38;
  const double d2F_dna2 = 0.2e1*_t18 + 0.2e1*_t20*_t23 + _t29*na + _t33*na + _t34*_t35 + _t37*_t39;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
#endif
#if _KMAX >= 3
  const double _t40 = _t1/(na * na * na * na);
  const double _t41 = _t30*_t4;
  const double _t42 = _t6/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t43 = 0.088570254537809912*_t40 + 1.1495859804923122*_t41 + 0.54855938780422614*_t42;
  const double _t44 = _t12*_t43;
  const double _t45 = (0.1e1 / (na * na * na * na * POW_1_3(na)));
  const double _t46 = _t10*_t45;
  const double _t47 = 4.998003136843122*_t40 + 0.51851851851851852*_t41 + 3.3363933032790348*_t42 + 0.091750234777736346*_t46;
  const double _t48 = _t20*_t47;
  const double _t49 = _t19*_t28;
  const double _t50 = _t32*_t34;
  const double _t51 = 0.3e1*na;
  const double _t52 = _t23*_t37;
  const double _t53 = -3.332002091228748*_t25 - 0.44444444444444444*_t26 - 2.5022949774592761*_t27 - 0.055050140866641808*_t31;
  const double _t54 = _t24*_t37;
  const double _t55 = _t17*_t36;
  const double _t56 = _t32*na;
  const double _t57 = _t37*_t38;
  const double _t58 = (0.1e1 / (_t11 * _t11 * _t11 * _t11));
  const double _t59 = 2.499001568421561*_t14 + 0.5*_t15 + 2.2520654797133485*_t16 + 0.03538937627141259*_t22;
  const double _t60 = _t58*_t59*_t8;
  const double d3F_dna3 = 0.6e1*_t23*_t34 + 0.3e1*_t24*_t49 + 0.3e1*_t29 + 0.3e1*_t33 + 0.3e1*_t38*_t52 + 0.3e1*_t39*_t55 + _t39*_t60 + _t44*na + _t48*na + _t50*_t51 + _t53*_t54 + 0.2e1*_t56*_t57;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
#endif
#if _KMAX >= 4
  const double _t61 = _t1/pow(na, 0.5e1);
  const double _t62 = _t4*_t45;
  const double _t63 = _t6/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t64 = 0.12e2*_t23;
  const double _t65 = 0.4e1*_t24;
  const double _t66 = _t38*_t55;
  const double _t67 = _t32*_t51;
  const double _t68 = _t38*_t60;
  const double _t69 = _t39*_t58;
  const double d4F_dna4 = _t12*na*(-0.35428101815123965*_t61 - 3.8319532683077074*_t62 - 2.0113844219488292*_t63) + 0.4e1*_t17*_t59*_t69 + _t19*_t43*_t65 + _t20*na*(-0.39758435070352417*_t10/(na * na * na * na * na * POW_1_3(na)) - 19.992012547372488*_t61 - 1.7283950617283951*_t62 - 12.233442112023128*_t63) + 0.4e1*_t23*_t68 + 0.6e1*_t28*_t36*_t39 + 0.8e1*_t32*_t57 + 0.4e1*_t34*_t47*na + _t35*_t53*_t60 + _t37*_t53*_t67 + 0.4e1*_t44 + _t47*_t51*_t57 + 0.4e1*_t48 + 0.6e1*_t49*_t56 + _t49*_t64 + 0.12e2*_t50 + 0.4e1*_t52*_t53 + _t53*_t55*_t65 + _t54*(9.9960062736862441*_t40 + 1.037037037037037*_t41 + 6.6727866065580697*_t42 + 0.18350046955547269*_t46) + 0.8e1*_t56*_t66 + _t64*_t66 + _t67*_t68 + _t69*_t8*(-4.998003136843122*_t25 - 0.66666666666666667*_t26 - 3.7534424661889141*_t27 - 0.08257521129996271*_t31) + _t39*_t59*_t8*(3.332002091228748*_t14 + 0.66666666666666667*_t15 + 3.0027539729511313*_t16 + 0.047185835028550121*_t22)/pow(_t11, 0.5e1);
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
#endif
#else
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(_t2)));
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = _t6/M_CBRTPI;
  const double _t8 = 0.5*_t7;
  const double _t9 = (0.1e1 / ((-0.2e1 + 0.2e1*M_CBRT2)));
  const double _t11 = (0.1e1 / (M_PI));
  const double _t12 = (0.3e1 / 0.4e1)*_t11;
  const double _t13 = _t12*_t3;
  const double _t14 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t15 = _t6/(M_PI * M_CBRTPI);
  const double _t18 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t19 = _t18/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t20 = (0.1e1 / 0.4e1)*_t19;
  const double _t25 = _t5*_t7;
  double _hc0[5];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[5];
  opz_pow_n_4_3(p, -_t4, _hc1);
  const double _t10 = _t9*(0.2052004607777787*_hc0[0] + 0.2052004607777787*_hc1[0] - 0.4104009215555574) + 1.110667363742916;
  const double _t16 = _t15*(_t9*(0.0042000050456913811*_hc0[0] + 0.0042000050456913811*_hc1[0] - 0.0084000100913827621) + 0.02359291751427506);
  const double _t17 = _t9*(0.2673612973836267*_hc0[0] + 0.2673612973836267*_hc1[0] - 0.5347225947672534) + 4.5041309594266969;
  const double _t21 = _t10*_t13 + (0.3e1 / 0.8e1)*_t14*_t16 + _t17*_t20 + _t5*_t8;
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t9*(0.003532336663397157*_hc0[0] + 0.003532336663397157*_hc1[0] - 0.007064673326794314) + 0.01968227878617998;
  const double _t24 = _t9*(0.6157402568883345*_hc0[0] + 0.6157402568883345*_hc1[0] - 1.231480513776669) + 2.217058676663745;
  const double _t26 = _t9*(0.1574201515892867*_hc0[0] + 0.1574201515892867*_hc1[0] - 0.3148403031785734) + 0.7405551735357053;
  const double _t27 = -_t13*_t23 - _t20*_t26 - 0.1e1 / 0.2e1*_t24*_t25 + _t9*(-0.119086804055547*_hc0[0] - 0.119086804055547*_hc1[0] + 0.238173608111094) - 0.4581652932831429;
  const double _t28 = _t22*_t27;
  const double zk = _t28;
  if(out->zk != NULL) out->zk[ip*p->dim.zk + 0] += zk;
#if _KMAX >= 1
  const double _t29 = (0.1e1 / (_t2 * _t2));
  const double _t30 = -_t1*_t29;
  const double _t31 = _t3 + _t30;
  const double _t33 = -_t3;
  const double _t34 = _t1*_t29;
  const double _t35 = _t33 + _t34;
  const double _t38 = _t11*_t9;
  const double _t39 = _t3*_t38;
  const double _t40 = _t25*_t9;
  const double _t41 = _t19*_t9;
  const double _t42 = _t12*_t29;
  const double _t43 = _t14*_t7;
  const double _t45 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t46 = (0.1e1 / 0.6e1)*_t45;
  const double _t51 = _t15*_t9;
  const double _t52 = _t14*_t51;
  const double _t53 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t61 = _t3 + _t34;
  const double _t63 = _t30 + _t33;
  const double _t32 = _hc0[1]*_t31;
  const double _t36 = _hc1[1]*_t35;
  const double _t37 = 0.0026492524975478678*_t32 + 0.0026492524975478678*_t36;
  const double _t44 = _t18*_t26;
  const double _t47 = _t23*_t42 + (0.1e1 / 0.6e1)*_t24*_t43 + _t44*_t46;
  const double _t48 = -_t37*_t39 + _t40*(-0.30787012844416725*_t32 - 0.30787012844416725*_t36) + _t41*(-0.039355037897321675*_t32 - 0.039355037897321675*_t36) + _t47 + _t9*(-0.119086804055547*_t32 - 0.119086804055547*_t36);
  const double _t49 = _t22*_t48;
  const double _t50 = 0.15390034558333402*_t32 + 0.15390034558333402*_t36;
  const double _t54 = _t16*_t53;
  const double _t55 = _t17*_t18;
  const double _t56 = _t10*_t42 + 0.16666666666666667*_t43 + _t46*_t55 + (0.1e1 / 0.2e1)*_t54;
  const double _t57 = -_t39*_t50 + _t41*(-0.066840324345906674*_t32 - 0.066840324345906674*_t36) + _t52*(-0.0015750018921342679*_t32 - 0.0015750018921342679*_t36) + _t56;
  const double _t58 = (0.1e1 / (_t21 * _t21));
  const double _t59 = _t27*_t58;
  const double _t60 = _t57*_t59;
  const double _t62 = _hc1[1]*_t61;
  const double _t64 = _hc0[1]*_t63;
  const double _t65 = 0.0026492524975478678*_t62 + 0.0026492524975478678*_t64;
  const double _t66 = -_t39*_t65 + _t40*(-0.30787012844416725*_t62 - 0.30787012844416725*_t64) + _t41*(-0.039355037897321675*_t62 - 0.039355037897321675*_t64) + _t47 + _t9*(-0.119086804055547*_t62 - 0.119086804055547*_t64);
  const double _t67 = _t22*_t66;
  const double _t68 = 0.15390034558333402*_t62 + 0.15390034558333402*_t64;
  const double _t69 = -_t39*_t68 + _t41*(-0.066840324345906674*_t62 - 0.066840324345906674*_t64) + _t52*(-0.0015750018921342679*_t62 - 0.0015750018921342679*_t64) + _t56;
  const double _t70 = _t59*_t69;
  const double dF_dna = _t2*_t49 + _t2*_t60 + _t28;
  const double dF_dnb = _t2*_t67 + _t2*_t70 + _t28;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL) out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
#endif
#if _KMAX >= 2
  const double _t77 = (0.3e1 / 0.2e1)*_t11;
  const double _t86 = -_t35;
  const double _t87 = (_t86 * _t86);
  const double _t89 = 0.2e1*_t29;
  const double _t90 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t91 = 0.2e1*na - 0.2e1*nb;
  const double _t92 = -_t89 + _t90*_t91;
  const double _t94 = -_t90*_t91;
  const double _t95 = _t89 + _t94;
  const double _t97 = (_t35 * _t35);
  const double _t101 = _t29*_t38;
  const double _t102 = _t43*_t9;
  const double _t104 = _t18*_t9;
  const double _t105 = _t104*_t45;
  const double _t106 = _t77*_t90;
  const double _t107 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t108 = (0.5e1 / 0.18e2)*_t107;
  const double _t109 = _t53*_t7;
  const double _t114 = _t51*_t53;
  const double _t116 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t128 = 0.238173608111094*_t90;
  const double _t130 = 0.119086804055547*_t63;
  const double _t132 = 0.119086804055547*_t61;
  const double _t133 = 0.0052985049950957355*_t90;
  const double _t136 = 0.6157402568883345*_t90;
  const double _t137 = 0.07871007579464335*_t90;
  const double _t140 = 0.30780069116666805*_t90;
  const double _t141 = 0.0031500037842685358*_t90;
  const double _t142 = 0.13368064869181335*_t90;
  const double _t148 = (_t61 * _t61);
  const double _t150 = _t89 + _t90*_t91;
  const double _t152 = -_t89;
  const double _t153 = _t152 + _t94;
  const double _t155 = -_t61;
  const double _t156 = (_t155 * _t155);
  const double _t71 = _t48*_t57;
  const double _t72 = _t2*_t58;
  const double _t73 = 0.2e1*_t72;
  const double _t74 = 0.30780069116666805*_t32 + 0.30780069116666805*_t36;
  const double _t75 = -_t74;
  const double _t76 = 0.13368064869181335*_t32 + 0.13368064869181335*_t36;
  const double _t78 = _t10*_t29;
  const double _t79 = _t45*_t55;
  const double _t80 = 0.33333333333333333*_t43 + _t54 + _t77*_t78 + (0.1e1 / 0.3e1)*_t79;
  const double _t81 = _t39*_t75 - _t41*_t76 + _t52*(-0.0031500037842685358*_t32 - 0.0031500037842685358*_t36) + _t80;
  const double _t82 = (0.1e1 / (_t21 * _t21 * _t21));
  const double _t83 = _t27*_t82;
  const double _t84 = _t57*_t83;
  const double _t85 = _t81*_t84;
  const double _t88 = _hc0[2]*_t87;
  const double _t93 = _hc0[1]*_t92;
  const double _t96 = _hc1[1]*_t95;
  const double _t98 = _hc1[2]*_t97;
  const double _t99 = 0.0026492524975478678*_t88 + 0.0026492524975478678*_t93 + 0.0026492524975478678*_t96 + 0.0026492524975478678*_t98;
  const double _t100 = 0.0052985049950957355*_t32 + 0.0052985049950957355*_t36;
  const double _t103 = 0.30787012844416725*_t88 + 0.30787012844416725*_t93 + 0.30787012844416725*_t96 + 0.30787012844416725*_t98;
  const double _t110 = -_t106*_t23 - _t108*_t44 - 0.2e1 / 0.9e1*_t109*_t24;
  const double _t111 = _t100*_t101 + _t102*(0.2052467522961115*_t32 + 0.2052467522961115*_t36) - _t103*_t40 + _t105*(0.052473383863095567*_t32 + 0.052473383863095567*_t36) + _t110 - _t39*_t99 + _t41*(-0.039355037897321675*_t88 - 0.039355037897321675*_t93 - 0.039355037897321675*_t96 - 0.039355037897321675*_t98) + _t9*(-0.119086804055547*_t88 - 0.119086804055547*_t93 - 0.119086804055547*_t96 - 0.119086804055547*_t98);
  const double _t112 = _t111*_t22;
  const double _t113 = 0.15390034558333402*_t88 + 0.15390034558333402*_t93 + 0.15390034558333402*_t96 + 0.15390034558333402*_t98;
  const double _t115 = _t101*_t74 + _t105*(0.0891204324612089*_t32 + 0.0891204324612089*_t36) + _t114*(0.0042000050456913812*_t32 + 0.0042000050456913812*_t36);
  const double _t117 = _t116*_t16;
  const double _t118 = -_t10*_t106 - _t108*_t55 - 0.22222222222222222*_t109 - 0.7e1 / 0.6e1*_t117;
  const double _t119 = -_t113*_t39 + _t115 + _t118 + _t41*(-0.066840324345906674*_t88 - 0.066840324345906674*_t93 - 0.066840324345906674*_t96 - 0.066840324345906674*_t98) + _t52*(-0.0015750018921342679*_t88 - 0.0015750018921342679*_t93 - 0.0015750018921342679*_t96 - 0.0015750018921342679*_t98);
  const double _t120 = _t119*_t59;
  const double _t121 = _t57*_t66;
  const double _t122 = _t48*_t69;
  const double _t123 = 0.30780069116666805*_t62 + 0.30780069116666805*_t64;
  const double _t124 = -_t123;
  const double _t125 = 0.13368064869181335*_t62 + 0.13368064869181335*_t64;
  const double _t126 = _t124*_t39 - _t125*_t41 + _t52*(-0.0031500037842685358*_t62 - 0.0031500037842685358*_t64) + _t80;
  const double _t127 = _t126*_t84;
  const double _t129 = _hc0[2]*_t31;
  const double _t131 = _hc1[2]*_t35;
  const double _t134 = _t129*_t63;
  const double _t135 = _t131*_t61;
  const double _t138 = _t101*_t37 + _t101*_t65 + _t102*(0.10262337614805575*_t32 + 0.10262337614805575*_t36) + _t102*(0.10262337614805575*_t62 + 0.10262337614805575*_t64) + _t105*(0.026236691931547784*_t32 + 0.026236691931547784*_t36) + _t105*(0.026236691931547784*_t62 + 0.026236691931547784*_t64) + _t110 + _t39*(-_hc0[1]*_t1*_t133 + 0.0052985049950957355*_hc1[1]*_t1*_t90 - 0.0026492524975478678*_t134 - 0.0026492524975478678*_t135) + _t40*(-_hc0[1]*_t1*_t136 + 0.6157402568883345*_hc1[1]*_t1*_t90 - 0.30787012844416725*_t134 - 0.30787012844416725*_t135) + _t41*(-_hc0[1]*_t1*_t137 + 0.07871007579464335*_hc1[1]*_t1*_t90 - 0.039355037897321675*_t134 - 0.039355037897321675*_t135) + _t9*(-_hc0[1]*_t1*_t128 + 0.238173608111094*_hc1[1]*_t1*_t90 - _t129*_t130 - _t131*_t132);
  const double _t139 = _t138*_t22;
  const double _t143 = _t101*_t50 + _t101*_t68 + _t105*(0.04456021623060445*_t32 + 0.04456021623060445*_t36) + _t105*(0.04456021623060445*_t62 + 0.04456021623060445*_t64) + _t114*(0.0021000025228456906*_t32 + 0.0021000025228456906*_t36) + _t114*(0.0021000025228456905*_t62 + 0.0021000025228456905*_t64) + _t118 + _t39*(-_hc0[1]*_t1*_t140 + 0.30780069116666805*_hc1[1]*_t1*_t90 - 0.15390034558333402*_t134 - 0.15390034558333402*_t135) + _t41*(-_hc0[1]*_t1*_t142 + 0.13368064869181335*_hc1[1]*_t1*_t90 - 0.066840324345906674*_t134 - 0.066840324345906674*_t135) + _t52*(-_hc0[1]*_t1*_t141 + 0.0031500037842685358*_hc1[1]*_t1*_t90 - 0.0015750018921342679*_t134 - 0.0015750018921342679*_t135);
  const double _t144 = _t143*_t59;
  const double _t145 = _t66*_t69;
  const double _t146 = _t69*_t83;
  const double _t147 = _t126*_t146;
  const double _t149 = _hc1[2]*_t148;
  const double _t151 = _hc0[1]*_t150;
  const double _t154 = _hc1[1]*_t153;
  const double _t157 = _hc0[2]*_t156;
  const double _t158 = 0.0026492524975478678*_t149 + 0.0026492524975478678*_t151 + 0.0026492524975478678*_t154 + 0.0026492524975478678*_t157;
  const double _t159 = 0.0052985049950957355*_t62 + 0.0052985049950957355*_t64;
  const double _t160 = 0.30787012844416725*_t149 + 0.30787012844416725*_t151 + 0.30787012844416725*_t154 + 0.30787012844416725*_t157;
  const double _t161 = _t101*_t159 + _t102*(0.2052467522961115*_t62 + 0.2052467522961115*_t64) + _t105*(0.052473383863095567*_t62 + 0.052473383863095567*_t64) + _t110 - _t158*_t39 - _t160*_t40 + _t41*(-0.039355037897321675*_t149 - 0.039355037897321675*_t151 - 0.039355037897321675*_t154 - 0.039355037897321675*_t157) + _t9*(-0.119086804055547*_t149 - 0.119086804055547*_t151 - 0.119086804055547*_t154 - 0.119086804055547*_t157);
  const double _t162 = _t161*_t22;
  const double _t163 = 0.15390034558333402*_t149 + 0.15390034558333402*_t151 + 0.15390034558333402*_t154 + 0.15390034558333402*_t157;
  const double _t164 = _t101*_t123 + _t105*(0.0891204324612089*_t62 + 0.0891204324612089*_t64);
  const double _t165 = _t114*(0.0042000050456913812*_t62 + 0.0042000050456913812*_t64) + _t118 - _t163*_t39 + _t164 + _t41*(-0.066840324345906674*_t149 - 0.066840324345906674*_t151 - 0.066840324345906674*_t154 - 0.066840324345906674*_t157) + _t52*(-0.0015750018921342679*_t149 - 0.0015750018921342679*_t151 - 0.0015750018921342679*_t154 - 0.0015750018921342679*_t157);
  const double _t166 = _t165*_t59;
  const double d2F_dna2 = _t112*_t2 + _t120*_t2 + _t2*_t85 + 0.2e1*_t49 + 0.2e1*_t60 + _t71*_t73;
  const double d2F_dna_dnb = _t121*_t72 + _t122*_t72 + _t127*_t2 + _t139*_t2 + _t144*_t2 + _t49 + _t60 + _t67 + _t70;
  const double d2F_dnb2 = _t145*_t73 + _t147*_t2 + _t162*_t2 + _t166*_t2 + 0.2e1*_t67 + 0.2e1*_t70;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL) out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
#endif
#if _KMAX >= 3
  const double _t196 = (_t86 * _t86 * _t86);
  const double _t198 = 0.6e1*_t90;
  const double _t199 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t200 = 0.6e1*na - 0.6e1*nb;
  const double _t201 = -_t200;
  const double _t202 = _t199*_t201;
  const double _t203 = _t198 + _t202;
  const double _t205 = -_t199*_t200;
  const double _t206 = -_t198 - _t205;
  const double _t208 = (_t35 * _t35 * _t35);
  const double _t210 = 0.4e1*_t29;
  const double _t211 = 0.4e1*na - 0.4e1*nb;
  const double _t212 = -_t210 + _t211*_t90;
  const double _t214 = -_t211*_t90;
  const double _t215 = _t210 + _t214;
  const double _t219 = _t38*_t90;
  const double _t221 = _t116*_t51;
  const double _t224 = _t104*_t107;
  const double _t227 = (0.9e1 / 0.2e1)*_t199;
  const double _t228 = _t116*_t7;
  const double _t229 = (0.1e1 / (_t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t230 = (0.20e2 / 0.27e2)*_t229;
  const double _t231 = (0.1e1 / (_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)));
  const double _t242 = _t109*_t9;
  const double _t251 = 0.2e1*_t90;
  const double _t252 = _t202 + _t251;
  const double _t254 = -_t205 - _t251;
  const double _t256 = _t1*_t90;
  const double _t257 = 0.47634721622218801*_t256;
  const double _t262 = 0.010597009990191471*_t90;
  const double _t263 = 0.0026492524975478678*_t61;
  const double _t264 = 0.0026492524975478678*_t63;
  const double _t265 = 1.231480513776669*_t256;
  const double _t266 = 0.30787012844416725*_t61;
  const double _t267 = 0.30787012844416725*_t63;
  const double _t269 = 0.1574201515892867*_t256;
  const double _t270 = 0.039355037897321675*_t61;
  const double _t271 = 0.039355037897321675*_t63;
  const double _t274 = 0.410493504592223*_t90;
  const double _t277 = 0.10494676772619113*_t90;
  const double _t284 = 0.6156013823333361*_t90;
  const double _t285 = 0.15390034558333402*_t61;
  const double _t286 = 0.15390034558333402*_t63;
  const double _t287 = 0.0063000075685370716*_t90;
  const double _t288 = 0.0015750018921342679*_t61;
  const double _t289 = 0.0015750018921342679*_t63;
  const double _t290 = 0.2673612973836267*_t90;
  const double _t291 = 0.066840324345906674*_t61;
  const double _t292 = 0.066840324345906674*_t63;
  const double _t298 = 0.0084000100913827623*_t90;
  const double _t301 = 0.1782408649224178*_t90;
  const double _t322 = _t1*_t199;
  const double _t324 = 0.119086804055547*_t148;
  const double _t326 = 0.119086804055547*_t156;
  const double _t358 = (_t61 * _t61 * _t61);
  const double _t360 = -_t198 + _t202;
  const double _t362 = _t198 + _t199*_t200;
  const double _t364 = (_t155 * _t155 * _t155);
  const double _t366 = -_t210 + _t214;
  const double _t369 = _t210 + _t211*_t90;
  const double _t167 = 0.6e1*_t58;
  const double _t168 = _t2*_t82;
  const double _t169 = _t168*_t81;
  const double _t170 = 0.3e1*_t169;
  const double _t171 = _t119*_t48;
  const double _t172 = 0.3e1*_t72;
  const double _t173 = (0.1e1 / (_t21 * _t21 * _t21 * _t21));
  const double _t174 = _t173*_t27;
  const double _t175 = _t174*_t57;
  const double _t176 = 0.46170103675000207*_t32 + 0.46170103675000207*_t36;
  const double _t177 = _t11*_t78;
  const double _t178 = _t14*_t8 + (0.9e1 / 0.4e1)*_t177 + (0.3e1 / 0.2e1)*_t54 + (0.1e1 / 0.2e1)*_t79;
  const double _t179 = -_t176*_t39 + _t178 + _t41*(-0.20052097303772002*_t32 - 0.20052097303772002*_t36) + _t52*(-0.0047250056764028038*_t32 - 0.0047250056764028038*_t36);
  const double _t180 = _t179*_t81;
  const double _t181 = _t175*_t180;
  const double _t182 = _t111*_t57;
  const double _t183 = _t119*_t81;
  const double _t184 = _t2*_t83;
  const double _t185 = 0.2e1*_t184;
  const double _t186 = 0.30780069116666805*_t88 + 0.30780069116666805*_t93 + 0.30780069116666805*_t96 + 0.30780069116666805*_t98;
  const double _t187 = -_t186;
  const double _t188 = 0.6156013823333361*_t32 + 0.6156013823333361*_t36;
  const double _t189 = 0.13368064869181335*_t88 + 0.13368064869181335*_t93 + 0.13368064869181335*_t96 + 0.13368064869181335*_t98;
  const double _t190 = _t10*_t11;
  const double _t191 = _t190*_t90;
  const double _t192 = _t107*_t55;
  const double _t193 = -0.44444444444444444*_t109 - 0.7e1 / 0.3e1*_t117 - 0.3e1*_t191 - 0.5e1 / 0.9e1*_t192;
  const double _t194 = _t101*_t188 + _t105*(0.1782408649224178*_t32 + 0.1782408649224178*_t36) + _t114*(0.0084000100913827623*_t32 + 0.0084000100913827623*_t36) + _t187*_t39 - _t189*_t41 + _t193 + _t52*(-0.0031500037842685358*_t88 - 0.0031500037842685358*_t93 - 0.0031500037842685358*_t96 - 0.0031500037842685358*_t98);
  const double _t195 = _t194*_t84;
  const double _t197 = _hc0[3]*_t196;
  const double _t204 = _hc0[1]*_t203;
  const double _t207 = _hc1[1]*_t206;
  const double _t209 = _hc1[3]*_t208;
  const double _t213 = 0.15390034558333402*_t129;
  const double _t216 = 0.15390034558333402*_t131;
  const double _t217 = 0.15390034558333402*_t197 + 0.15390034558333402*_t204 + 0.15390034558333402*_t207 + 0.15390034558333402*_t209 + _t212*_t213 + _t213*_t92 + _t215*_t216 + _t216*_t95;
  const double _t218 = 0.92340207350000414*_t32 + 0.92340207350000414*_t36;
  const double _t220 = 0.46170103675000207*_t88 + 0.46170103675000207*_t93 + 0.46170103675000207*_t96 + 0.46170103675000207*_t98;
  const double _t222 = 0.0015750018921342679*_t129;
  const double _t223 = 0.0015750018921342679*_t131;
  const double _t225 = 0.066840324345906674*_t129;
  const double _t226 = 0.066840324345906674*_t131;
  const double _t232 = _t16*_t231;
  const double _t233 = _t190*_t227 + 0.51851851851851852*_t228 + _t230*_t55 + (0.35e2 / 0.9e1)*_t232;
  const double _t234 = _t101*_t220 + _t105*_t189 + _t114*(0.0063000075685370717*_t88 + 0.0063000075685370717*_t93 + 0.0063000075685370717*_t96 + 0.0063000075685370717*_t98) - _t217*_t39 - _t218*_t219 + _t221*(-0.014700017659919834*_t32 - 0.014700017659919834*_t36) + _t224*(-0.22280108115302225*_t32 - 0.22280108115302225*_t36) + _t233 + _t41*(-0.066840324345906674*_t197 - 0.066840324345906674*_t204 - 0.066840324345906674*_t207 - 0.066840324345906674*_t209 - _t212*_t225 - _t215*_t226 - _t225*_t92 - _t226*_t95) + _t52*(-0.0015750018921342679*_t197 - 0.0015750018921342679*_t204 - 0.0015750018921342679*_t207 - 0.0015750018921342679*_t209 - _t212*_t222 - _t215*_t223 - _t222*_t92 - _t223*_t95);
  const double _t235 = _t234*_t59;
  const double _t236 = 0.119086804055547*_t129;
  const double _t237 = 0.119086804055547*_t131;
  const double _t238 = 0.0026492524975478678*_t129;
  const double _t239 = 0.0026492524975478678*_t131;
  const double _t240 = 0.0026492524975478678*_t197 + 0.0026492524975478678*_t204 + 0.0026492524975478678*_t207 + 0.0026492524975478678*_t209 + _t212*_t238 + _t215*_t239 + _t238*_t92 + _t239*_t95;
  const double _t241 = 0.015895514985287206*_t32 + 0.015895514985287206*_t36;
  const double _t243 = 0.30787012844416725*_t129;
  const double _t244 = 0.30787012844416725*_t131;
  const double _t245 = 0.039355037897321675*_t129;
  const double _t246 = 0.039355037897321675*_t131;
  const double _t247 = _t11*_t23;
  const double _t248 = _t227*_t247 + (0.14e2 / 0.27e2)*_t228*_t24 + _t230*_t44;
  const double _t249 = _t101*(0.0079477574926436032*_t88 + 0.0079477574926436032*_t93 + 0.0079477574926436032*_t96 + 0.0079477574926436032*_t98) + _t102*_t103 + _t105*(0.078710075794643352*_t88 + 0.078710075794643352*_t93 + 0.078710075794643352*_t96 + 0.078710075794643352*_t98) - _t219*_t241 + _t224*(-0.13118345965773892*_t32 - 0.13118345965773892*_t36) - _t240*_t39 + _t242*(-0.41049350459222301*_t32 - 0.41049350459222301*_t36) + _t248 + _t40*(-0.30787012844416725*_t197 - 0.30787012844416725*_t204 - 0.30787012844416725*_t207 - 0.30787012844416725*_t209 - _t212*_t243 - _t215*_t244 - _t243*_t92 - _t244*_t95) + _t41*(-0.039355037897321675*_t197 - 0.039355037897321675*_t204 - 0.039355037897321675*_t207 - 0.039355037897321675*_t209 - _t212*_t245 - _t215*_t246 - _t245*_t92 - _t246*_t95) + _t9*(-0.119086804055547*_t197 - 0.119086804055547*_t204 - 0.119086804055547*_t207 - 0.119086804055547*_t209 - _t212*_t236 - _t215*_t237 - _t236*_t92 - _t237*_t95);
  const double _t250 = _t22*_t249;
  const double _t253 = _hc0[1]*_t252;
  const double _t255 = _hc1[1]*_t254;
  const double _t258 = _hc1[2]*_t95;
  const double _t259 = _hc1[3]*_t97;
  const double _t260 = _hc0[3]*_t87;
  const double _t261 = _hc0[2]*_t92;
  const double _t268 = -1.231480513776669*_hc1[2]*_t1*_t35*_t90 + _t129*_t265 + 0.30787012844416725*_t253 + 0.30787012844416725*_t255 + _t258*_t266 + _t259*_t266 + _t260*_t267 + _t261*_t267;
  const double _t272 = _hc0[1]*_t262;
  const double _t273 = _hc1[1]*_t262;
  const double _t275 = _hc0[1]*_t274;
  const double _t276 = _hc1[1]*_t274;
  const double _t278 = _hc0[1]*_t277;
  const double _t279 = _hc1[1]*_t277;
  const double _t280 = _t101*(_t1*_t272 - _t1*_t273 + 0.0052985049950957355*_t134 + 0.0052985049950957355*_t135) + _t102*(_t1*_t275 - _t1*_t276 + 0.2052467522961115*_t134 + 0.2052467522961115*_t135) + _t105*(_t1*_t278 - _t1*_t279 + 0.052473383863095567*_t134 + 0.052473383863095567*_t135) + _t248;
  const double _t281 = _t101*_t99 + _t102*(0.10262337614805575*_t88 + 0.10262337614805575*_t93 + 0.10262337614805575*_t96 + 0.10262337614805575*_t98) + _t105*(0.026236691931547784*_t88 + 0.026236691931547784*_t93 + 0.026236691931547784*_t96 + 0.026236691931547784*_t98) - _t159*_t219 + _t219*(-0.010597009990191471*_t32 - 0.010597009990191471*_t36) + _t224*(-0.087455639771825945*_t32 - 0.087455639771825945*_t36) + _t224*(-0.043727819885912972*_t62 - 0.043727819885912972*_t64) + _t242*(-0.27366233639481534*_t32 - 0.27366233639481534*_t36) + _t242*(-0.13683116819740767*_t62 - 0.13683116819740767*_t64) - _t268*_t40 + _t280 + _t39*(0.010597009990191471*_hc1[2]*_t1*_t35*_t90 - _t1*_t129*_t262 - 0.0026492524975478678*_t253 - 0.0026492524975478678*_t255 - _t258*_t263 - _t259*_t263 - _t260*_t264 - _t261*_t264) + _t41*(0.1574201515892867*_hc1[2]*_t1*_t35*_t90 - _t129*_t269 - 0.039355037897321675*_t253 - 0.039355037897321675*_t255 - _t258*_t270 - _t259*_t270 - _t260*_t271 - _t261*_t271) + _t9*(0.47634721622218801*_hc1[2]*_t1*_t35*_t90 - _t129*_t257 - _t130*_t260 - _t130*_t261 - _t132*_t258 - _t132*_t259 - 0.119086804055547*_t253 - 0.119086804055547*_t255);
  const double _t282 = _t2*_t22;
  const double _t283 = 0.2e1*_t58;
  const double _t293 = -_t188;
  const double _t294 = _t219*_t293 + _t221*(-0.0098000117732798893*_t32 - 0.0098000117732798893*_t36) + _t224*(-0.14853405410201483*_t32 - 0.14853405410201483*_t36);
  const double _t295 = _hc0[1]*_t284;
  const double _t296 = _hc1[1]*_t284;
  const double _t297 = _t1*_t295 - _t1*_t296 + 0.30780069116666805*_t134 + 0.30780069116666805*_t135;
  const double _t299 = _hc0[1]*_t298;
  const double _t300 = _hc1[1]*_t298;
  const double _t302 = _hc0[1]*_t301;
  const double _t303 = _hc1[1]*_t301;
  const double _t304 = _t101*_t297 + _t105*(_t1*_t302 - _t1*_t303 + 0.0891204324612089*_t134 + 0.0891204324612089*_t135) + _t114*(_t1*_t299 - _t1*_t300 + 0.0042000050456913812*_t134 + 0.0042000050456913812*_t135) + _t233;
  const double _t305 = _t101*_t113 + _t105*(0.04456021623060445*_t88 + 0.04456021623060445*_t93 + 0.04456021623060445*_t96 + 0.04456021623060445*_t98) + _t114*(0.0021000025228456906*_t88 + 0.0021000025228456906*_t93 + 0.0021000025228456906*_t96 + 0.0021000025228456906*_t98) + _t124*_t219 + _t221*(-0.0049000058866399445*_t62 - 0.0049000058866399445*_t64) + _t224*(-0.074267027051007416*_t62 - 0.074267027051007416*_t64) + _t294 + _t304 + _t39*(0.6156013823333361*_hc1[2]*_t1*_t35*_t90 - _t1*_t129*_t284 - 0.15390034558333402*_t253 - 0.15390034558333402*_t255 - _t258*_t285 - _t259*_t285 - _t260*_t286 - _t261*_t286) + _t41*(0.2673612973836267*_hc1[2]*_t1*_t35*_t90 - _t1*_t129*_t290 - 0.066840324345906674*_t253 - 0.066840324345906674*_t255 - _t258*_t291 - _t259*_t291 - _t260*_t292 - _t261*_t292) + _t52*(0.0063000075685370716*_hc1[2]*_t1*_t35*_t90 - _t1*_t129*_t287 - 0.0015750018921342679*_t253 - 0.0015750018921342679*_t255 - _t258*_t288 - _t259*_t288 - _t260*_t289 - _t261*_t289);
  const double _t306 = _t2*_t59;
  const double _t307 = _t119*_t66;
  const double _t308 = _t111*_t69;
  const double _t309 = _t143*_t48;
  const double _t310 = _t138*_t57;
  const double _t311 = _t143*_t81;
  const double _t312 = _t119*_t126;
  const double _t313 = _t114*(0.0042000050456913811*_t62 + 0.0042000050456913811*_t64) + _t115 + _t164 + _t193 - _t297*_t39 + _t41*(-_hc0[1]*_t1*_t290 + 0.2673612973836267*_hc1[1]*_t1*_t90 - 0.13368064869181335*_t134 - 0.13368064869181335*_t135) + _t52*(-_hc0[1]*_t1*_t287 + 0.0063000075685370716*_hc1[1]*_t1*_t90 - 0.0031500037842685358*_t134 - 0.0031500037842685358*_t135);
  const double _t314 = _t2*_t84;
  const double _t315 = _t121*_t81;
  const double _t316 = _t126*_t168;
  const double _t317 = 0.2e1*_t71;
  const double _t318 = _t178 + _t39*(-0.46170103675000207*_t62 - 0.46170103675000207*_t64) + _t41*(-0.20052097303772002*_t62 - 0.20052097303772002*_t64) + _t52*(-0.0047250056764028038*_t62 - 0.0047250056764028038*_t64);
  const double _t319 = _t175*_t2;
  const double _t320 = _t319*_t81;
  const double _t321 = _t121*_t283 + _t122*_t283 + 0.2e1*_t127 + 0.2e1*_t139 + 0.2e1*_t144;
  const double _t323 = _hc0[2]*_t63;
  const double _t325 = _hc1[3]*_t35;
  const double _t327 = _hc0[3]*_t31;
  const double _t328 = _t148*_t325;
  const double _t329 = _t156*_t327;
  const double _t330 = -1.8472207706650035*_hc0[1]*_t1*_t199 - 0.6157402568883345*_hc0[1]*_t90 + _hc1[1]*_t136 + 1.8472207706650035*_hc1[1]*_t322 - 1.231480513776669*_hc1[2]*_t1*_t61*_t90 + _t150*_t243 + _t153*_t244 + _t265*_t323 + 0.30787012844416725*_t328 + 0.30787012844416725*_t329;
  const double _t331 = -_t100*_t219 + _t101*_t158 + _t102*(0.10262337614805575*_t149 + 0.10262337614805575*_t151 + 0.10262337614805575*_t154 + 0.10262337614805575*_t157) + _t105*(0.026236691931547784*_t149 + 0.026236691931547784*_t151 + 0.026236691931547784*_t154 + 0.026236691931547784*_t157) + _t219*(-0.010597009990191471*_t62 - 0.010597009990191471*_t64) + _t224*(-0.043727819885912973*_t32 - 0.043727819885912973*_t36) + _t224*(-0.087455639771825945*_t62 - 0.087455639771825945*_t64) + _t242*(-0.13683116819740767*_t32 - 0.13683116819740767*_t36) + _t242*(-0.27366233639481534*_t62 - 0.27366233639481534*_t64) + _t280 - _t330*_t40 + _t39*(0.015895514985287206*_hc0[1]*_t1*_t199 + 0.0052985049950957355*_hc0[1]*_t90 - _hc1[1]*_t133 - 0.015895514985287206*_hc1[1]*_t322 + 0.010597009990191471*_hc1[2]*_t1*_t61*_t90 - _t1*_t262*_t323 - _t150*_t238 - _t153*_t239 - 0.0026492524975478678*_t328 - 0.0026492524975478678*_t329) + _t41*(0.23613022738393005*_hc0[1]*_t1*_t199 + 0.07871007579464335*_hc0[1]*_t90 - _hc1[1]*_t137 - 0.23613022738393005*_hc1[1]*_t322 + 0.1574201515892867*_hc1[2]*_t1*_t61*_t90 - _t150*_t245 - _t153*_t246 - _t269*_t323 - 0.039355037897321675*_t328 - 0.039355037897321675*_t329) + _t9*(0.71452082433328201*_hc0[1]*_t1*_t199 + 0.238173608111094*_hc0[1]*_t90 - _hc1[1]*_t128 - 0.71452082433328201*_hc1[1]*_t322 + 0.47634721622218801*_hc1[2]*_t1*_t61*_t90 - _t150*_t236 - _t153*_t237 - _t257*_t323 - _t324*_t325 - _t326*_t327);
  const double _t332 = 0.6156013823333361*_t62 + 0.6156013823333361*_t64;
  const double _t333 = -_t332;
  const double _t334 = _t219*_t333 + _t221*(-0.0098000117732798891*_t62 - 0.0098000117732798891*_t64) + _t224*(-0.14853405410201483*_t62 - 0.14853405410201483*_t64);
  const double _t335 = _t101*_t163 + _t105*(0.04456021623060445*_t149 + 0.04456021623060445*_t151 + 0.04456021623060445*_t154 + 0.04456021623060445*_t157) + _t114*(0.0021000025228456905*_t149 + 0.0021000025228456905*_t151 + 0.0021000025228456905*_t154 + 0.0021000025228456905*_t157) + _t219*_t75 + _t221*(-0.0049000058866399447*_t32 - 0.0049000058866399447*_t36) + _t224*(-0.074267027051007416*_t32 - 0.074267027051007416*_t36) + _t304 + _t334 + _t39*(0.92340207350000414*_hc0[1]*_t1*_t199 + 0.30780069116666805*_hc0[1]*_t90 - _hc1[1]*_t140 - 0.92340207350000414*_hc1[1]*_t322 + 0.6156013823333361*_hc1[2]*_t1*_t61*_t90 - _t1*_t284*_t323 - _t150*_t213 - _t153*_t216 - 0.15390034558333402*_t328 - 0.15390034558333402*_t329) + _t41*(0.40104194607544005*_hc0[1]*_t1*_t199 + 0.13368064869181335*_hc0[1]*_t90 - _hc1[1]*_t142 - 0.40104194607544005*_hc1[1]*_t322 + 0.2673612973836267*_hc1[2]*_t1*_t61*_t90 - _t1*_t290*_t323 - _t150*_t225 - _t153*_t226 - 0.066840324345906674*_t328 - 0.066840324345906674*_t329) + _t52*(0.0094500113528056076*_hc0[1]*_t1*_t199 + 0.0031500037842685358*_hc0[1]*_t90 - _hc1[1]*_t141 - 0.0094500113528056076*_hc1[1]*_t322 + 0.0063000075685370716*_hc1[2]*_t1*_t61*_t90 - _t1*_t287*_t323 - _t150*_t222 - _t153*_t223 - 0.0015750018921342679*_t328 - 0.0015750018921342679*_t329);
  const double _t336 = _t165*_t48;
  const double _t337 = _t161*_t57;
  const double _t338 = _t66*_t72;
  const double _t339 = 0.2e1*_t338;
  const double _t340 = _t69*_t72;
  const double _t341 = 0.2e1*_t340;
  const double _t342 = 0.30780069116666805*_t149 + 0.30780069116666805*_t151 + 0.30780069116666805*_t154 + 0.30780069116666805*_t157;
  const double _t343 = -_t342;
  const double _t344 = 0.13368064869181335*_t149 + 0.13368064869181335*_t151 + 0.13368064869181335*_t154 + 0.13368064869181335*_t157;
  const double _t345 = _t101*_t332 + _t105*(0.1782408649224178*_t62 + 0.1782408649224178*_t64) + _t114*(0.0084000100913827623*_t62 + 0.0084000100913827623*_t64) + _t193 + _t343*_t39 - _t344*_t41 + _t52*(-0.0031500037842685358*_t149 - 0.0031500037842685358*_t151 - 0.0031500037842685358*_t154 - 0.0031500037842685358*_t157);
  const double _t346 = _t122*_t126;
  const double _t347 = _t126*_t184;
  const double _t348 = 0.2e1*_t347;
  const double _t349 = _t121*_t168;
  const double _t350 = 0.2e1*_t349;
  const double _t351 = _t126*_t318;
  const double _t352 = 0.3e1*_t145;
  const double _t353 = 0.3e1*_t338;
  const double _t354 = _t174*_t69;
  const double _t355 = _t351*_t354;
  const double _t356 = 0.3e1*_t340;
  const double _t357 = _t146*_t345;
  const double _t359 = _hc1[3]*_t358;
  const double _t361 = _hc0[1]*_t360;
  const double _t363 = _hc1[1]*_t362;
  const double _t365 = _hc0[3]*_t364;
  const double _t367 = _hc1[2]*_t285;
  const double _t368 = _hc0[2]*_t286;
  const double _t370 = _t150*_t368 + _t153*_t367 + 0.15390034558333402*_t359 + 0.15390034558333402*_t361 + 0.15390034558333402*_t363 + 0.15390034558333402*_t365 + _t366*_t367 + _t368*_t369;
  const double _t371 = 0.92340207350000414*_t62 + 0.92340207350000414*_t64;
  const double _t372 = 0.46170103675000207*_t149 + 0.46170103675000207*_t151 + 0.46170103675000207*_t154 + 0.46170103675000207*_t157;
  const double _t373 = _hc1[2]*_t288;
  const double _t374 = _hc0[2]*_t289;
  const double _t375 = _hc1[2]*_t291;
  const double _t376 = _hc0[2]*_t292;
  const double _t377 = _t101*_t372 + _t105*_t344 + _t114*(0.0063000075685370717*_t149 + 0.0063000075685370717*_t151 + 0.0063000075685370717*_t154 + 0.0063000075685370717*_t157) - _t219*_t371 + _t221*(-0.014700017659919834*_t62 - 0.014700017659919834*_t64) + _t224*(-0.22280108115302225*_t62 - 0.22280108115302225*_t64) + _t233 - _t370*_t39 + _t41*(-_t150*_t376 - _t153*_t375 - 0.066840324345906674*_t359 - 0.066840324345906674*_t361 - 0.066840324345906674*_t363 - 0.066840324345906674*_t365 - _t366*_t375 - _t369*_t376) + _t52*(-_t150*_t374 - _t153*_t373 - 0.0015750018921342679*_t359 - 0.0015750018921342679*_t361 - 0.0015750018921342679*_t363 - 0.0015750018921342679*_t365 - _t366*_t373 - _t369*_t374);
  const double _t378 = _t377*_t59;
  const double _t379 = _hc1[2]*_t132;
  const double _t380 = _hc0[2]*_t130;
  const double _t381 = _hc1[2]*_t263;
  const double _t382 = _hc0[2]*_t264;
  const double _t383 = _t150*_t382 + _t153*_t381 + 0.0026492524975478678*_t359 + 0.0026492524975478678*_t361 + 0.0026492524975478678*_t363 + 0.0026492524975478678*_t365 + _t366*_t381 + _t369*_t382;
  const double _t384 = 0.015895514985287206*_t62 + 0.015895514985287206*_t64;
  const double _t385 = _hc1[2]*_t266;
  const double _t386 = _hc0[2]*_t267;
  const double _t387 = _hc1[2]*_t270;
  const double _t388 = _hc0[2]*_t271;
  const double _t389 = _t101*(0.0079477574926436032*_t149 + 0.0079477574926436032*_t151 + 0.0079477574926436032*_t154 + 0.0079477574926436032*_t157) + _t102*_t160 + _t105*(0.078710075794643352*_t149 + 0.078710075794643352*_t151 + 0.078710075794643352*_t154 + 0.078710075794643352*_t157) - _t219*_t384 + _t224*(-0.13118345965773892*_t62 - 0.13118345965773892*_t64) + _t242*(-0.41049350459222301*_t62 - 0.41049350459222301*_t64) + _t248 - _t383*_t39 + _t40*(-_t150*_t386 - _t153*_t385 - 0.30787012844416725*_t359 - 0.30787012844416725*_t361 - 0.30787012844416725*_t363 - 0.30787012844416725*_t365 - _t366*_t385 - _t369*_t386) + _t41*(-_t150*_t388 - _t153*_t387 - 0.039355037897321675*_t359 - 0.039355037897321675*_t361 - 0.039355037897321675*_t363 - 0.039355037897321675*_t365 - _t366*_t387 - _t369*_t388) + _t9*(-_t150*_t380 - _t153*_t379 - 0.119086804055547*_t359 - 0.119086804055547*_t361 - 0.119086804055547*_t363 - 0.119086804055547*_t365 - _t366*_t379 - _t369*_t380);
  const double _t390 = _t22*_t389;
  const double d3F_dna3 = 0.3e1*_t112 + 0.3e1*_t120 + _t167*_t71 + _t170*_t71 + _t171*_t172 + _t172*_t182 + _t181*_t2 + _t183*_t185 + _t195*_t2 + _t2*_t235 + _t2*_t250 + 0.3e1*_t85;
  const double d3F_dna2_dnb = _t112 + _t120 + _t168*_t315 + _t184*_t311 + _t184*_t312 + _t281*_t282 + _t283*_t71 + _t305*_t306 + _t307*_t72 + _t308*_t72 + _t309*_t73 + _t310*_t73 + _t313*_t314 + _t316*_t317 + _t318*_t320 + _t321 + _t85;
  const double d3F_dna_dnb2 = _t126*_t350 + _t138*_t341 + _t143*_t339 + _t143*_t348 + _t145*_t283 + _t147 + _t162 + _t166 + _t168*_t346 + _t282*_t331 + _t306*_t335 + _t314*_t345 + _t319*_t351 + _t321 + _t336*_t72 + _t337*_t72;
  const double d3F_dnb3 = _t145*_t167 + 0.3e1*_t147 + _t161*_t356 + 0.3e1*_t162 + _t165*_t348 + _t165*_t353 + 0.3e1*_t166 + _t2*_t355 + _t2*_t357 + _t2*_t378 + _t2*_t390 + _t316*_t352;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 0] += d3F_dna3;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 1] += d3F_dna2_dnb;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 2] += d3F_dna_dnb2;
  if(out->v3rho3 != NULL) out->v3rho3[ip*p->dim.v3rho3 + 3] += d3F_dnb3;
#endif
#if _KMAX >= 4
  const double _t422 = 0.24e2*_t199;
  const double _t423 = pow(_t2, -0.5e1);
  const double _t424 = 0.24e2*na - 0.24e2*nb;
  const double _t425 = -_t423*_t424;
  const double _t427 = -_t423*_t424;
  const double _t430 = _t1*_t251;
  const double _t431 = _t152 + _t430;
  const double _t434 = 0.12e2*_t90;
  const double _t435 = 0.12e2*na - 0.12e2*nb;
  const double _t436 = -_t199*_t435;
  const double _t437 = _t434 + _t436;
  const double _t439 = -_t199*_t435;
  const double _t440 = -_t434 - _t439;
  const double _t442 = 0.6e1*_t29;
  const double _t443 = _t200*_t90 - _t442;
  const double _t445 = 0.15390034558333402*_t212;
  const double _t446 = 0.15390034558333402*_t215;
  const double _t447 = _t201*_t90;
  const double _t448 = _t442 + _t447;
  const double _t450 = _t199*_t38;
  const double _t453 = _t231*_t51;
  const double _t457 = 0.0015750018921342679*_t212;
  const double _t458 = 0.0015750018921342679*_t215;
  const double _t460 = _t104*_t229;
  const double _t464 = 0.066840324345906674*_t212;
  const double _t465 = 0.066840324345906674*_t215;
  const double _t467 = 0.18e2*_t423;
  const double _t468 = _t231*_t7;
  const double _t469 = (0.220e3 / 0.81e2)/(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t472 = 0.119086804055547*_t212;
  const double _t473 = 0.119086804055547*_t215;
  const double _t476 = 0.0026492524975478678*_t212;
  const double _t477 = 0.0026492524975478678*_t215;
  const double _t481 = _t228*_t9;
  const double _t485 = 0.30787012844416725*_t212;
  const double _t486 = 0.30787012844416725*_t215;
  const double _t491 = 0.039355037897321675*_t212;
  const double _t492 = 0.039355037897321675*_t215;
  const double _t514 = 0.92340207350000414*_t90;
  const double _t516 = 0.0094500113528056076*_t256;
  const double _t517 = 0.40104194607544005*_t256;
  const double _t524 = 1.2312027646666722*_t256;
  const double _t525 = 0.30780069116666805*_t61;
  const double _t526 = 0.30780069116666805*_t63;
  const double _t528 = 0.012600015137074143*_t256;
  const double _t529 = 0.0031500037842685358*_t61;
  const double _t530 = 0.0031500037842685358*_t63;
  const double _t531 = 0.5347225947672534*_t256;
  const double _t532 = 0.13368064869181335*_t61;
  const double _t533 = 0.13368064869181335*_t63;
  const double _t535 = 0.016800020182765525*_t256;
  const double _t536 = 0.3564817298448356*_t256;
  const double _t538 = 0.12e2*_t199;
  const double _t541 = _t1*_t514;
  const double _t543 = _t1*_t140;
  const double _t544 = 0.4e1*_t90;
  const double _t545 = _t436 + _t544;
  const double _t548 = -_t439 - _t544;
  const double _t551 = 1.8468041470000083*_t256;
  const double _t552 = 0.46170103675000207*_t61;
  const double _t553 = 0.46170103675000207*_t63;
  const double _t556 = 0.025200030274148287*_t256;
  const double _t557 = 0.0063000075685370717*_t61;
  const double _t558 = 0.0063000075685370717*_t63;
  const double _t559 = _t1*_t141;
  const double _t564 = _t1*_t142;
  const double _t568 = 0.71452082433328201*_t256;
  const double _t569 = _t1*_t128;
  const double _t572 = 0.015895514985287206*_t90;
  const double _t573 = _t1*_t572;
  const double _t574 = _t1*_t133;
  const double _t577 = 0.031791029970574413*_t256;
  const double _t578 = 0.0079477574926436032*_t61;
  const double _t579 = 0.0079477574926436032*_t63;
  const double _t582 = 1.8472207706650035*_t256;
  const double _t583 = _t1*_t136;
  const double _t586 = 0.31484030317857341*_t256;
  const double _t587 = 0.078710075794643352*_t61;
  const double _t588 = 0.078710075794643352*_t63;
  const double _t591 = 0.23613022738393005*_t256;
  const double _t592 = _t1*_t137;
  const double _t615 = 1.8468041470000083*_t199;
  const double _t619 = 0.018900022705611215*_t199;
  const double _t620 = 0.80208389215088009*_t199;
  const double _t624 = 0.15390034558333402*_t156;
  const double _t628 = 0.15390034558333402*_t148;
  const double _t632 = (_t1 * _t1)/pow(_t2, 0.6e1);
  const double _t633 = 1.2312027646666722*_t632;
  const double _t635 = _t1*_t423;
  const double _t638 = 0.0042000050456913812*_t61;
  const double _t639 = 0.0042000050456913812*_t63;
  const double _t640 = 0.025200030274148287*_t322;
  const double _t643 = 0.0015750018921342679*_t156;
  const double _t644 = 0.0015750018921342679*_t148;
  const double _t645 = 0.012600015137074143*_t632;
  const double _t647 = 0.0891204324612089*_t61;
  const double _t648 = 0.0891204324612089*_t63;
  const double _t649 = 0.5347225947672534*_t322;
  const double _t650 = 0.066840324345906674*_t156;
  const double _t651 = 0.066840324345906674*_t148;
  const double _t652 = 0.5347225947672534*_t632;
  const double _t656 = 0.95269443244437602*_t632;
  const double _t657 = 1.429041648666564*_t199;
  const double _t659 = 0.0026492524975478678*_t156;
  const double _t660 = 0.0026492524975478678*_t148;
  const double _t661 = 0.021194019980382942*_t632;
  const double _t662 = 0.031791029970574413*_t199;
  const double _t663 = 0.021194019980382942*_t256;
  const double _t665 = 0.0052985049950957355*_t61;
  const double _t666 = 0.0052985049950957355*_t63;
  const double _t668 = 0.820987009184446*_t256;
  const double _t669 = 0.2052467522961115*_t61;
  const double _t670 = 0.2052467522961115*_t63;
  const double _t671 = 1.231480513776669*_t322;
  const double _t672 = 0.30787012844416725*_t156;
  const double _t673 = 0.30787012844416725*_t148;
  const double _t674 = 2.462961027553338*_t632;
  const double _t675 = 3.694441541330007*_t199;
  const double _t677 = 0.20989353545238227*_t256;
  const double _t678 = 0.052473383863095567*_t61;
  const double _t679 = 0.052473383863095567*_t63;
  const double _t680 = 0.31484030317857341*_t322;
  const double _t681 = 0.039355037897321675*_t156;
  const double _t682 = 0.039355037897321675*_t148;
  const double _t683 = 0.3148403031785734*_t632;
  const double _t684 = 0.47226045476786011*_t199;
  const double _t708 = 2.7702062205000124*_t322;
  const double _t711 = 0.012600015137074143*_t90;
  const double _t712 = 0.03780004541122243*_t322;
  const double _t715 = 0.047686544955861619*_t322;
  const double _t720 = 0.1574201515892867*_t90;
  const double _t721 = 0.47226045476786011*_t322;
  const double _t725 = _t430 + _t89;
  const double _t729 = _t199*_t435 + _t434;
  const double _t730 = -_t434 + _t436;
  const double _t731 = -_t442 + _t447;
  const double _t736 = _t200*_t90 + _t442;
  const double _t391 = _t71*_t82;
  const double _t392 = _t391*_t81;
  const double _t393 = 0.12e2*_t58;
  const double _t394 = 0.8e1*_t83;
  const double _t395 = _t180*_t2;
  const double _t396 = _t173*_t71;
  const double _t397 = _t168*_t71;
  const double _t398 = 0.2673612973836267*_t32 + 0.2673612973836267*_t36;
  const double _t399 = 0.3e1*_t177 + 0.66666666666666667*_t43 + 0.2e1*_t54 + (0.2e1 / 0.3e1)*_t79;
  const double _t400 = _t27/pow(_t21, 0.5e1);
  const double _t401 = _t400*_t57;
  const double _t402 = _t395*_t401;
  const double _t403 = -0.66666666666666667*_t109 - 0.7e1 / 0.2e1*_t117 - 0.9e1 / 0.2e1*_t191 - 0.5e1 / 0.6e1*_t192;
  const double _t404 = _t179*_t2;
  const double _t405 = _t174*_t404;
  const double _t406 = _t179*_t319;
  const double _t407 = _t111*_t72;
  const double _t408 = _t184*_t194;
  const double _t409 = _t48*_t72;
  const double _t410 = _t184*_t81;
  const double _t411 = 0.30780069116666805*_t129;
  const double _t412 = 0.30780069116666805*_t131;
  const double _t413 = 1.8468041470000083*_t32 + 1.8468041470000083*_t36;
  const double _t414 = 0.92340207350000414*_t88 + 0.92340207350000414*_t93 + 0.92340207350000414*_t96 + 0.92340207350000414*_t98;
  const double _t415 = 0.0031500037842685358*_t129;
  const double _t416 = 0.0031500037842685358*_t131;
  const double _t417 = 0.13368064869181335*_t129;
  const double _t418 = 0.13368064869181335*_t131;
  const double _t419 = 0.9e1*_t190*_t199 + 1.037037037037037*_t228 + (0.40e2 / 0.27e2)*_t229*_t55 + (0.70e2 / 0.9e1)*_t232;
  const double _t420 = _t57*_t72;
  const double _t421 = _hc0[4]*(_t86 * _t86 * _t86 * _t86);
  const double _t426 = _hc0[1]*(-_t422 - _t425);
  const double _t428 = _hc1[1]*(_t422 + _t427);
  const double _t429 = _hc1[4]*(_t35 * _t35 * _t35 * _t35);
  const double _t432 = _hc0[2]*(_t431 * _t431);
  const double _t433 = _hc1[2]*(_t431 * _t431);
  const double _t438 = _t129*_t203;
  const double _t441 = _t131*_t206;
  const double _t444 = 0.15390034558333402*_t260;
  const double _t449 = 0.15390034558333402*_t259;
  const double _t451 = 0.6156013823333361*_t129;
  const double _t452 = 0.6156013823333361*_t131;
  const double _t454 = 0.0084000100913827623*_t129;
  const double _t455 = 0.0084000100913827623*_t131;
  const double _t456 = 0.0015750018921342679*_t260;
  const double _t459 = 0.0015750018921342679*_t259;
  const double _t461 = 0.1782408649224178*_t129;
  const double _t462 = 0.1782408649224178*_t131;
  const double _t463 = 0.066840324345906674*_t260;
  const double _t466 = 0.066840324345906674*_t259;
  const double _t470 = -0.455e3 / 0.27e2*_t16/(_t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2)) - _t190*_t467 - 1.7283950617283951*_t468 - _t469*_t55;
  const double _t471 = 0.119086804055547*_t260;
  const double _t474 = 0.119086804055547*_t259;
  const double _t475 = 0.0026492524975478678*_t260;
  const double _t478 = 0.0026492524975478678*_t259;
  const double _t479 = 0.010597009990191471*_t129;
  const double _t480 = 0.010597009990191471*_t131;
  const double _t482 = 0.410493504592223*_t129;
  const double _t483 = 0.410493504592223*_t131;
  const double _t484 = 0.30787012844416725*_t260;
  const double _t487 = 0.30787012844416725*_t259;
  const double _t488 = 0.10494676772619113*_t129;
  const double _t489 = 0.10494676772619113*_t131;
  const double _t490 = 0.039355037897321675*_t260;
  const double _t493 = 0.039355037897321675*_t259;
  const double _t494 = -0.140e3 / 0.81e2*_t24*_t468 - _t247*_t467 - _t44*_t469;
  const double _t495 = _t315*_t82;
  const double _t496 = _t126*_t391;
  const double _t497 = 0.3e1*_t58;
  const double _t498 = 0.3e1*_t175;
  const double _t499 = _t318*_t81;
  const double _t500 = 0.3e1*_t83;
  const double _t501 = 0.2e1*_t83;
  const double _t502 = _t173*_t315;
  const double _t503 = _t2*_t499;
  const double _t504 = _t313*_t84;
  const double _t505 = 0.2e1*_t169;
  const double _t506 = 0.3e1*_t316;
  const double _t507 = 0.0063000075685370716*_t62 + 0.0063000075685370716*_t64;
  const double _t508 = 0.2673612973836267*_t62 + 0.2673612973836267*_t64;
  const double _t509 = _t333*_t39 + _t399 - _t41*_t508 - _t507*_t52;
  const double _t510 = _t2*_t318;
  const double _t511 = _t174*_t510;
  const double _t512 = 0.2e1*_t511;
  const double _t513 = _t318*_t319;
  const double _t515 = _hc0[1]*_t514;
  const double _t518 = 0.3e1*_t143;
  const double _t519 = _t119*_t72;
  const double _t520 = _t119*_t184;
  const double _t521 = 0.2e1*_t313;
  const double _t522 = _t305*_t59;
  const double _t523 = _t22*_t281;
  const double _t527 = -1.2312027646666722*_hc1[2]*_t1*_t35*_t90 + _t129*_t524 + 0.30780069116666805*_t253 + 0.30780069116666805*_t255 + _t258*_t525 + _t259*_t525 + _t260*_t526 + _t261*_t526;
  const double _t534 = _t129*_t531 - _t131*_t531 + 0.13368064869181335*_t253 + 0.13368064869181335*_t255 + _t258*_t532 + _t259*_t532 + _t260*_t533 + _t261*_t533;
  const double _t537 = _t101*(_hc0[1]*_t524 - _hc1[1]*_t524 + 0.6156013823333361*_t134 + 0.6156013823333361*_t135) + _t105*(_hc0[1]*_t536 - _hc1[1]*_t536 + 0.1782408649224178*_t134 + 0.1782408649224178*_t135) + _t114*(_hc0[1]*_t535 - _hc1[1]*_t535 + 0.0084000100913827623*_t134 + 0.0084000100913827623*_t135) + _t419;
  const double _t539 = _hc0[1]*(-_t425 - _t538);
  const double _t540 = _hc1[1]*(_t427 + _t538);
  const double _t542 = _hc0[2]*_t212;
  const double _t546 = _hc1[4]*_t208;
  const double _t547 = _hc0[4]*_t196;
  const double _t549 = _t286*_t327;
  const double _t550 = _t285*_t325;
  const double _t554 = 0.0021000025228456906*_t129;
  const double _t555 = 0.0021000025228456906*_t131;
  const double _t560 = _t289*_t327;
  const double _t561 = _t288*_t325;
  const double _t562 = 0.04456021623060445*_t129;
  const double _t563 = 0.04456021623060445*_t131;
  const double _t565 = _t292*_t327;
  const double _t566 = _t291*_t325;
  const double _t567 = _t219*(-_hc0[1]*_t551 + 1.8468041470000083*_hc1[1]*_t1*_t90 - 0.92340207350000414*_t134 - 0.92340207350000414*_t135) + _t224*(-0.4456021623060445*_hc0[1]*_t256 + 0.4456021623060445*_hc1[1]*_t1*_t90 - 0.22280108115302225*_t134 - 0.22280108115302225*_t135) + _t470;
  const double _t570 = _t130*_t327;
  const double _t571 = _t132*_t325;
  const double _t575 = _t264*_t327;
  const double _t576 = _t263*_t325;
  const double _t580 = 0.10262337614805575*_t129;
  const double _t581 = 0.10262337614805575*_t131;
  const double _t584 = _t267*_t327;
  const double _t585 = _t266*_t325;
  const double _t589 = 0.026236691931547784*_t129;
  const double _t590 = 0.026236691931547784*_t131;
  const double _t593 = _t271*_t327;
  const double _t594 = _t270*_t325;
  const double _t595 = _t219*(-_hc0[1]*_t577 + 0.031791029970574413*_hc1[1]*_t1*_t90 - 0.015895514985287206*_t134 - 0.015895514985287206*_t135) + _t224*(-0.26236691931547784*_hc0[1]*_t256 + 0.26236691931547784*_hc1[1]*_t1*_t90 - 0.13118345965773892*_t134 - 0.13118345965773892*_t135) + _t242*(-0.82098700918444602*_hc0[1]*_t256 + 0.82098700918444602*_hc1[1]*_t1*_t90 - 0.41049350459222301*_t134 - 0.41049350459222301*_t135) + _t494;
  const double _t596 = 0.4e1*_t126;
  const double _t597 = _t121*_t82;
  const double _t598 = _t346*_t82;
  const double _t599 = 0.2e1*_t175;
  const double _t600 = _t345*_t84;
  const double _t601 = 0.4e1*_t58;
  const double _t602 = _t143*_t66;
  const double _t603 = 0.2e1*_t510;
  const double _t604 = _t2*_t351;
  const double _t605 = _t173*_t604;
  const double _t606 = _t138*_t69;
  const double _t607 = _t143*_t83;
  const double _t608 = 0.2e1*_t316;
  const double _t609 = _t168*_t345;
  const double _t610 = _t401*_t509;
  const double _t611 = _t101*_t371 + _t105*_t508 + _t114*(0.012600015137074143*_t62 + 0.012600015137074143*_t64) - _t372*_t39 + _t403 + _t41*(-0.20052097303772002*_t149 - 0.20052097303772002*_t151 - 0.20052097303772002*_t154 - 0.20052097303772002*_t157) + _t52*(-0.0047250056764028038*_t149 - 0.0047250056764028038*_t151 - 0.0047250056764028038*_t154 - 0.0047250056764028038*_t157);
  const double _t612 = _t168*_t596;
  const double _t613 = _t335*_t59;
  const double _t614 = _t22*_t331;
  const double _t616 = _hc0[1]*_t615;
  const double _t617 = _hc1[2]*_t61;
  const double _t618 = _hc1[1]*_t1*_t615 - _t1*_t616 + _t150*_t411 + _t153*_t412 - _t295 + _t296 + _t323*_t524 + 0.30780069116666805*_t328 + 0.30780069116666805*_t329 - _t524*_t617;
  const double _t621 = -0.80208389215088009*_hc0[1]*_t1*_t199 - 0.2673612973836267*_hc0[1]*_t90 + _hc1[1]*_t1*_t620 + _hc1[1]*_t290 - 0.5347225947672534*_hc1[2]*_t1*_t61*_t90 + _t150*_t417 + _t153*_t418 + _t323*_t531 + 0.13368064869181335*_t328 + 0.13368064869181335*_t329;
  const double _t622 = _t150*_t261;
  const double _t623 = _hc0[3]*_t92;
  const double _t625 = _hc0[4]*_t87;
  const double _t626 = _t153*_t258;
  const double _t627 = _hc1[3]*_t95;
  const double _t629 = _hc1[4]*_t97;
  const double _t630 = _hc0[2]*_t252;
  const double _t631 = _hc1[2]*_t254;
  const double _t634 = _t327*_t63;
  const double _t636 = 3.6936082940000166*_hc0[1]*_t635 - 3.6936082940000166*_hc1[1]*_t1*_t423;
  const double _t637 = 1.8468041470000083*_t62 + 1.8468041470000083*_t64;
  const double _t641 = _t129*_t150;
  const double _t642 = _t131*_t153;
  const double _t646 = 0.03780004541122243*_hc0[1]*_t635 - 0.03780004541122243*_hc1[1]*_t1*_t423;
  const double _t653 = 1.6041677843017602*_hc0[1]*_t635 - 1.6041677843017602*_hc1[1]*_t1*_t423;
  const double _t654 = _t63*_t630;
  const double _t655 = _t61*_t631;
  const double _t658 = 2.858083297333128*_hc0[1]*_t635 - 2.858083297333128*_hc1[1]*_t1*_t423;
  const double _t664 = 0.063582059941148825*_hc0[1]*_t635 - 0.063582059941148825*_hc1[1]*_t1*_t423;
  const double _t667 = _hc0[1]*_t662;
  const double _t676 = 7.388883082660014*_hc0[1]*_t635 - 7.388883082660014*_hc1[1]*_t1*_t423;
  const double _t685 = 0.94452090953572021*_hc0[1]*_t635 - 0.94452090953572021*_hc1[1]*_t1*_t423;
  const double _t686 = _t126*_t82;
  const double _t687 = 0.6e1*_t126;
  const double _t688 = _t165*_t66;
  const double _t689 = _t161*_t69;
  const double _t690 = _t126*_t165;
  const double _t691 = _t173*_t510;
  const double _t692 = _t126*_t611;
  const double _t693 = 0.6e1*_t316;
  const double _t694 = _t184*_t345;
  const double _t695 = _hc1[2]*_t525;
  const double _t696 = _hc0[2]*_t526;
  const double _t697 = 0.92340207350000414*_t149 + 0.92340207350000414*_t151 + 0.92340207350000414*_t154 + 0.92340207350000414*_t157;
  const double _t698 = _hc1[2]*_t529;
  const double _t699 = _hc0[2]*_t530;
  const double _t700 = _hc1[2]*_t532;
  const double _t701 = _hc0[2]*_t533;
  const double _t702 = _t101*_t697 + _t105*(0.2673612973836267*_t149 + 0.2673612973836267*_t151 + 0.2673612973836267*_t154 + 0.2673612973836267*_t157) + _t114*(0.012600015137074143*_t149 + 0.012600015137074143*_t151 + 0.012600015137074143*_t154 + 0.012600015137074143*_t157) - _t219*_t637 + _t221*(-0.029400035319839667*_t62 - 0.029400035319839667*_t64) + _t224*(-0.4456021623060445*_t62 - 0.4456021623060445*_t64) + _t39*(-_t150*_t696 - _t153*_t695 - 0.30780069116666805*_t359 - 0.30780069116666805*_t361 - 0.30780069116666805*_t363 - 0.30780069116666805*_t365 - _t366*_t695 - _t369*_t696) + _t41*(-_t150*_t701 - _t153*_t700 - 0.13368064869181335*_t359 - 0.13368064869181335*_t361 - 0.13368064869181335*_t363 - 0.13368064869181335*_t365 - _t366*_t700 - _t369*_t701) + _t419 + _t52*(-_t150*_t699 - _t153*_t698 - 0.0031500037842685358*_t359 - 0.0031500037842685358*_t361 - 0.0031500037842685358*_t363 - 0.0031500037842685358*_t365 - _t366*_t698 - _t369*_t699);
  const double _t703 = 0.3e1*_t347;
  const double _t704 = _hc0[4]*_t31*_t364;
  const double _t705 = _hc1[4]*_t35*_t358;
  const double _t706 = _hc0[2]*_t150;
  const double _t707 = _hc0[3]*_t156;
  const double _t709 = 0.0021000025228456905*_t617;
  const double _t710 = 0.0021000025228456905*_t323;
  const double _t713 = 0.04456021623060445*_t617;
  const double _t714 = 0.04456021623060445*_t323;
  const double _t716 = 0.10262337614805575*_t617;
  const double _t717 = 0.10262337614805575*_t323;
  const double _t718 = 0.026236691931547784*_t617;
  const double _t719 = 0.026236691931547784*_t323;
  const double _t722 = _hc1[4]*(_t61 * _t61 * _t61 * _t61);
  const double _t723 = _hc0[1]*(_t422 + _t423*_t424);
  const double _t724 = _hc1[1]*(-_t422 + _t427);
  const double _t726 = _hc0[2]*(_t725 * _t725);
  const double _t727 = _hc0[4]*(_t155 * _t155 * _t155 * _t155);
  const double _t728 = _hc1[2]*(_t725 * _t725);
  const double _t732 = _hc1[3]*_t628;
  const double _t733 = _t369*_t706;
  const double _t734 = _hc1[2]*_t153*_t366;
  const double _t735 = _hc0[3]*_t624;
  const double _t737 = 0.6156013823333361*_t617;
  const double _t738 = 0.6156013823333361*_t323;
  const double _t739 = 0.0084000100913827623*_t617;
  const double _t740 = 0.0084000100913827623*_t323;
  const double _t741 = _hc1[3]*_t644;
  const double _t742 = _hc0[3]*_t643;
  const double _t743 = 0.1782408649224178*_t617;
  const double _t744 = 0.1782408649224178*_t323;
  const double _t745 = _hc1[3]*_t651;
  const double _t746 = _hc0[3]*_t650;
  const double _t747 = _t362*_t617;
  const double _t748 = _t323*_t360;
  const double _t749 = _hc1[3]*_t324;
  const double _t750 = _hc0[3]*_t326;
  const double _t751 = _hc1[3]*_t660;
  const double _t752 = _hc0[3]*_t659;
  const double _t753 = 0.010597009990191471*_t617;
  const double _t754 = 0.010597009990191471*_t323;
  const double _t755 = 0.410493504592223*_t617;
  const double _t756 = 0.410493504592223*_t323;
  const double _t757 = _hc1[3]*_t673;
  const double _t758 = _hc0[3]*_t672;
  const double _t759 = 0.10494676772619113*_t617;
  const double _t760 = 0.10494676772619113*_t323;
  const double _t761 = _hc1[3]*_t682;
  const double _t762 = _hc0[3]*_t681;
  const double d4F_dna4 = 0.6e1*_t119*_t407 + 0.3e1*_t119*_t408 + 0.8e1*_t169*_t171 + 0.6e1*_t169*_t182 + _t171*_t393 + 0.4e1*_t181 + _t182*_t393 + _t183*_t394 + 0.3e1*_t183*_t405 + 0.4e1*_t194*_t397 + 0.2e1*_t194*_t406 + 0.4e1*_t195 + 0.4e1*_t234*_t409 + 0.3e1*_t234*_t410 + 0.4e1*_t235 + 0.4e1*_t249*_t420 + 0.4e1*_t250 + _t282*(_t101*(0.010597009990191471*_t197 + 0.010597009990191471*_t204 + 0.010597009990191471*_t207 + 0.010597009990191471*_t209 + _t212*_t479 + _t215*_t480 + _t479*_t92 + _t480*_t95) + _t102*(0.410493504592223*_t197 + 0.410493504592223*_t204 + 0.410493504592223*_t207 + 0.410493504592223*_t209 + _t212*_t482 + _t215*_t483 + _t482*_t92 + _t483*_t95) + _t105*(0.10494676772619113*_t197 + 0.10494676772619113*_t204 + 0.10494676772619113*_t207 + 0.10494676772619113*_t209 + _t212*_t488 + _t215*_t489 + _t488*_t92 + _t489*_t95) + _t219*(-0.031791029970574413*_t88 - 0.031791029970574413*_t93 - 0.031791029970574413*_t96 - 0.031791029970574413*_t98) + _t224*(-0.26236691931547784*_t88 - 0.26236691931547784*_t93 - 0.26236691931547784*_t96 - 0.26236691931547784*_t98) + _t242*(-0.820987009184446*_t88 - 0.820987009184446*_t93 - 0.820987009184446*_t96 - 0.820987009184446*_t98) + _t39*(-_t238*_t437 - _t239*_t440 - _t258*_t477 - _t259*_t477 - _t260*_t476 - _t261*_t476 - 0.0026492524975478678*_t421 - 0.0026492524975478678*_t426 - 0.0026492524975478678*_t428 - 0.0026492524975478678*_t429 - 0.0026492524975478678*_t432 - 0.0026492524975478678*_t433 - 0.0052985049950957355*_t438 - 0.0052985049950957355*_t441 - _t443*_t475 - _t448*_t478 - _t475*_t92 - _t478*_t95) + _t40*(-_t243*_t437 - _t244*_t440 - _t258*_t486 - _t259*_t486 - _t260*_t485 - _t261*_t485 - 0.30787012844416725*_t421 - 0.30787012844416725*_t426 - 0.30787012844416725*_t428 - 0.30787012844416725*_t429 - 0.30787012844416725*_t432 - 0.30787012844416725*_t433 - 0.6157402568883345*_t438 - 0.6157402568883345*_t441 - _t443*_t484 - _t448*_t487 - _t484*_t92 - _t487*_t95) + _t41*(-_t245*_t437 - _t246*_t440 - _t258*_t492 - _t259*_t492 - _t260*_t491 - _t261*_t491 - 0.039355037897321675*_t421 - 0.039355037897321675*_t426 - 0.039355037897321675*_t428 - 0.039355037897321675*_t429 - 0.039355037897321675*_t432 - 0.039355037897321675*_t433 - 0.07871007579464335*_t438 - 0.07871007579464335*_t441 - _t443*_t490 - _t448*_t493 - _t490*_t92 - _t493*_t95) + _t450*(0.063582059941148825*_t32 + 0.063582059941148825*_t36) + _t460*(0.4664300787830717*_t32 + 0.4664300787830717*_t36) + _t481*(1.2770909031758049*_t32 + 1.2770909031758049*_t36) + _t494 + _t9*(-_t236*_t437 - _t237*_t440 - _t258*_t473 - _t259*_t473 - _t260*_t472 - _t261*_t472 - 0.119086804055547*_t421 - 0.119086804055547*_t426 - 0.119086804055547*_t428 - 0.119086804055547*_t429 - 0.119086804055547*_t432 - 0.119086804055547*_t433 - 0.238173608111094*_t438 - 0.238173608111094*_t441 - _t443*_t471 - _t448*_t474 - _t471*_t92 - _t474*_t95)) + _t306*(_t101*(0.6156013823333361*_t197 + 0.6156013823333361*_t204 + 0.6156013823333361*_t207 + 0.6156013823333361*_t209 + _t212*_t451 + _t215*_t452 + _t451*_t92 + _t452*_t95) + _t105*(0.1782408649224178*_t197 + 0.1782408649224178*_t204 + 0.1782408649224178*_t207 + 0.1782408649224178*_t209 + _t212*_t461 + _t215*_t462 + _t461*_t92 + _t462*_t95) + _t114*(0.0084000100913827623*_t197 + 0.0084000100913827623*_t204 + 0.0084000100913827623*_t207 + 0.0084000100913827623*_t209 + _t212*_t454 + _t215*_t455 + _t454*_t92 + _t455*_t95) + _t219*(-1.8468041470000083*_t88 - 1.8468041470000083*_t93 - 1.8468041470000083*_t96 - 1.8468041470000083*_t98) + _t221*(-0.029400035319839667*_t88 - 0.029400035319839667*_t93 - 0.029400035319839667*_t96 - 0.029400035319839667*_t98) + _t224*(-0.44560216230604449*_t88 - 0.44560216230604449*_t93 - 0.44560216230604449*_t96 - 0.44560216230604449*_t98) + _t39*(-_t213*_t437 - _t216*_t440 - _t258*_t446 - _t259*_t446 - _t260*_t445 - _t261*_t445 - 0.15390034558333402*_t421 - 0.15390034558333402*_t426 - 0.15390034558333402*_t428 - 0.15390034558333402*_t429 - 0.15390034558333402*_t432 - 0.15390034558333402*_t433 - 0.30780069116666805*_t438 - 0.30780069116666805*_t441 - _t443*_t444 - _t444*_t92 - _t448*_t449 - _t449*_t95) + _t41*(-_t225*_t437 - _t226*_t440 - _t258*_t465 - _t259*_t465 - _t260*_t464 - _t261*_t464 - 0.066840324345906674*_t421 - 0.066840324345906674*_t426 - 0.066840324345906674*_t428 - 0.066840324345906674*_t429 - 0.066840324345906674*_t432 - 0.066840324345906674*_t433 - 0.13368064869181335*_t438 - 0.13368064869181335*_t441 - _t443*_t463 - _t448*_t466 - _t463*_t92 - _t466*_t95) + _t450*(3.6936082940000166*_t32 + 3.6936082940000166*_t36) + _t453*(0.065333411821865927*_t32 + 0.065333411821865927*_t36) + _t460*(0.79218162187741244*_t32 + 0.79218162187741244*_t36) + _t470 + _t52*(-_t222*_t437 - _t223*_t440 - _t258*_t458 - _t259*_t458 - _t260*_t457 - _t261*_t457 - 0.0015750018921342679*_t421 - 0.0015750018921342679*_t426 - 0.0015750018921342679*_t428 - 0.0015750018921342679*_t429 - 0.0015750018921342679*_t432 - 0.0015750018921342679*_t433 - 0.0031500037842685358*_t438 - 0.0031500037842685358*_t441 - _t443*_t456 - _t448*_t459 - _t456*_t92 - _t459*_t95)) + _t314*(_t101*_t414 + _t105*(0.2673612973836267*_t88 + 0.2673612973836267*_t93 + 0.2673612973836267*_t96 + 0.2673612973836267*_t98) + _t114*(0.012600015137074143*_t88 + 0.012600015137074143*_t93 + 0.012600015137074143*_t96 + 0.012600015137074143*_t98) - _t219*_t413 + _t221*(-0.029400035319839667*_t32 - 0.029400035319839667*_t36) + _t224*(-0.4456021623060445*_t32 - 0.4456021623060445*_t36) + _t39*(-0.30780069116666805*_t197 - 0.30780069116666805*_t204 - 0.30780069116666805*_t207 - 0.30780069116666805*_t209 - _t212*_t411 - _t215*_t412 - _t411*_t92 - _t412*_t95) + _t41*(-0.13368064869181335*_t197 - 0.13368064869181335*_t204 - 0.13368064869181335*_t207 - 0.13368064869181335*_t209 - _t212*_t417 - _t215*_t418 - _t417*_t92 - _t418*_t95) + _t419 + _t52*(-0.0031500037842685358*_t197 - 0.0031500037842685358*_t204 - 0.0031500037842685358*_t207 - 0.0031500037842685358*_t209 - _t212*_t415 - _t215*_t416 - _t415*_t92 - _t416*_t95)) + _t320*(_t101*_t218 + _t105*_t398 + _t114*(0.012600015137074143*_t32 + 0.012600015137074143*_t36) - _t220*_t39 + _t403 + _t41*(-0.20052097303772002*_t88 - 0.20052097303772002*_t93 - 0.20052097303772002*_t96 - 0.20052097303772002*_t98) + _t52*(-0.0047250056764028038*_t88 - 0.0047250056764028038*_t93 - 0.0047250056764028038*_t96 - 0.0047250056764028038*_t98)) + 0.12e2*_t392 + 0.4e1*_t395*_t396 + _t402*(_t293*_t39 - _t398*_t41 + _t399 + _t52*(-0.0063000075685370716*_t32 - 0.0063000075685370716*_t36));
  const double d4F_dna3_dnb = 0.3e1*_t138*_t519 + _t143*_t408 + _t167*_t309 + _t167*_t310 + _t170*_t309 + _t170*_t310 + _t171*_t497 + _t171*_t506 + _t181 + _t182*_t497 + _t182*_t506 + _t183*_t501 + _t183*_t512 + _t194*_t349 + _t194*_t513 + _t195 + _t234*_t338 + _t234*_t347 + _t235 + _t249*_t340 + _t250 + 0.3e1*_t281*_t420 + _t282*(_t101*_t240 + _t101*(_t129*_t577 - _t131*_t577 + 0.0079477574926436032*_t253 + 0.0079477574926436032*_t255 + _t258*_t578 + _t259*_t578 + _t260*_t579 + _t261*_t579) + _t102*_t268 + _t102*(0.10262337614805575*_t197 + 0.10262337614805575*_t204 + 0.10262337614805575*_t207 + 0.10262337614805575*_t209 + _t212*_t580 + _t215*_t581 + _t580*_t92 + _t581*_t95) + _t105*(0.026236691931547784*_t197 + 0.026236691931547784*_t204 + 0.026236691931547784*_t207 + 0.026236691931547784*_t209 + _t212*_t589 + _t215*_t590 + _t589*_t92 + _t590*_t95) + _t105*(_t129*_t586 - _t131*_t586 + 0.078710075794643352*_t253 + 0.078710075794643352*_t255 + _t258*_t587 + _t259*_t587 + _t260*_t588 + _t261*_t588) + _t219*(-0.015895514985287206*_t88 - 0.015895514985287206*_t93 - 0.015895514985287206*_t96 - 0.015895514985287206*_t98) + _t224*(-0.13118345965773892*_t88 - 0.13118345965773892*_t93 - 0.13118345965773892*_t96 - 0.13118345965773892*_t98) + _t242*(-0.410493504592223*_t88 - 0.410493504592223*_t93 - 0.410493504592223*_t96 - 0.410493504592223*_t98) + _t384*_t450 + _t39*(0.0052985049950957355*_hc1[2]*_t1*_t215*_t90 + 0.0052985049950957355*_hc1[2]*_t1*_t90*_t95 + 0.015895514985287206*_hc1[3]*_t1*_t90*_t97 - _t203*_t382 - _t206*_t381 - _t212*_t575 - _t215*_t576 - _t238*_t252 - _t238*_t545 - _t239*_t254 - _t239*_t548 - _t260*_t573 - _t261*_t574 - _t263*_t546 - _t264*_t547 - 0.0026492524975478678*_t539 - 0.0026492524975478678*_t540 - _t542*_t574 - _t575*_t92 - _t576*_t95) + _t40*(0.6157402568883345*_hc1[2]*_t1*_t215*_t90 + 0.6157402568883345*_hc1[2]*_t1*_t90*_t95 + 1.8472207706650035*_hc1[3]*_t1*_t90*_t97 - _t203*_t386 - _t206*_t385 - _t212*_t584 - _t215*_t585 - _t243*_t252 - _t243*_t545 - _t244*_t254 - _t244*_t548 - _t260*_t582 - _t261*_t583 - _t266*_t546 - _t267*_t547 - 0.30787012844416725*_t539 - 0.30787012844416725*_t540 - _t542*_t583 - _t584*_t92 - _t585*_t95) + _t41*(0.07871007579464335*_hc1[2]*_t1*_t215*_t90 + 0.07871007579464335*_hc1[2]*_t1*_t90*_t95 + 0.23613022738393005*_hc1[3]*_t1*_t90*_t97 - _t203*_t388 - _t206*_t387 - _t212*_t593 - _t215*_t594 - _t245*_t252 - _t245*_t545 - _t246*_t254 - _t246*_t548 - _t260*_t591 - _t261*_t592 - _t270*_t546 - _t271*_t547 - 0.039355037897321675*_t539 - 0.039355037897321675*_t540 - _t542*_t592 - _t593*_t92 - _t594*_t95) + _t450*(0.047686544955861619*_t32 + 0.047686544955861619*_t36) + _t460*(0.34982255908730378*_t32 + 0.34982255908730378*_t36) + _t460*(0.11660751969576793*_t62 + 0.11660751969576793*_t64) + _t481*(0.95781817738185368*_t32 + 0.95781817738185368*_t36) + _t481*(0.31927272579395122*_t62 + 0.31927272579395122*_t64) + _t595 + _t9*(0.238173608111094*_hc1[2]*_t1*_t215*_t90 + 0.238173608111094*_hc1[2]*_t1*_t90*_t95 + 0.71452082433328201*_hc1[3]*_t1*_t90*_t97 - _t130*_t547 - _t132*_t546 - _t203*_t380 - _t206*_t379 - _t212*_t570 - _t215*_t571 - _t236*_t252 - _t236*_t545 - _t237*_t254 - _t237*_t548 - _t260*_t568 - _t261*_t569 - 0.119086804055547*_t539 - 0.119086804055547*_t540 - _t542*_t569 - _t570*_t92 - _t571*_t95)) + 0.3e1*_t305*_t409 + 0.2e1*_t305*_t410 + _t306*(_t101*_t217 + _t101*(_t129*_t551 - _t131*_t551 + 0.46170103675000207*_t253 + 0.46170103675000207*_t255 + _t258*_t552 + _t259*_t552 + _t260*_t553 + _t261*_t553) + _t105*_t534 + _t105*(0.04456021623060445*_t197 + 0.04456021623060445*_t204 + 0.04456021623060445*_t207 + 0.04456021623060445*_t209 + _t212*_t562 + _t215*_t563 + _t562*_t92 + _t563*_t95) + _t114*(0.0021000025228456906*_t197 + 0.0021000025228456906*_t204 + 0.0021000025228456906*_t207 + 0.0021000025228456906*_t209 + _t212*_t554 + _t215*_t555 + _t554*_t92 + _t555*_t95) + _t114*(_t129*_t556 - _t131*_t556 + 0.0063000075685370717*_t253 + 0.0063000075685370717*_t255 + _t258*_t557 + _t259*_t557 + _t260*_t558 + _t261*_t558) - _t219*_t414 + _t221*(-0.014700017659919834*_t88 - 0.014700017659919834*_t93 - 0.014700017659919834*_t96 - 0.014700017659919834*_t98) + _t221*(-0.029400035319839667*_hc0[1]*_t256 + 0.029400035319839667*_hc1[1]*_t1*_t90 - 0.014700017659919834*_t134 - 0.014700017659919834*_t135) + _t224*(-0.22280108115302225*_t88 - 0.22280108115302225*_t93 - 0.22280108115302225*_t96 - 0.22280108115302225*_t98) + _t39*(0.30780069116666805*_hc1[2]*_t1*_t215*_t90 + 0.30780069116666805*_hc1[2]*_t1*_t90*_t95 + 0.92340207350000414*_hc1[3]*_t1*_t90*_t97 - _t203*_t368 - _t206*_t367 - _t212*_t549 - _t213*_t252 - _t213*_t545 - _t215*_t550 - _t216*_t254 - _t216*_t548 - _t260*_t541 - _t261*_t543 - _t285*_t546 - _t286*_t547 - 0.15390034558333402*_t539 - 0.15390034558333402*_t540 - _t542*_t543 - _t549*_t92 - _t550*_t95) + _t41*(0.13368064869181335*_hc1[2]*_t1*_t215*_t90 + 0.13368064869181335*_hc1[2]*_t1*_t90*_t95 + 0.40104194607544005*_hc1[3]*_t1*_t90*_t97 - _t203*_t376 - _t206*_t375 - _t212*_t565 - _t215*_t566 - _t225*_t252 - _t225*_t545 - _t226*_t254 - _t226*_t548 - _t260*_t517 - _t261*_t564 - _t291*_t546 - _t292*_t547 - 0.066840324345906674*_t539 - 0.066840324345906674*_t540 - _t542*_t564 - _t565*_t92 - _t566*_t95) + _t450*(2.7702062205000124*_t32 + 2.7702062205000124*_t36) + _t450*(0.92340207350000415*_t62 + 0.92340207350000415*_t64) + _t453*(0.049000058866399445*_t32 + 0.049000058866399445*_t36) + _t453*(0.016333352955466482*_t62 + 0.016333352955466482*_t64) + _t460*(0.59413621640805933*_t32 + 0.59413621640805933*_t36) + _t460*(0.19804540546935311*_t62 + 0.19804540546935311*_t64) + _t52*(0.0031500037842685358*_hc1[2]*_t1*_t215*_t90 + 0.0031500037842685358*_hc1[2]*_t1*_t90*_t95 + 0.0094500113528056076*_hc1[3]*_t1*_t90*_t97 - _t203*_t374 - _t206*_t373 - _t212*_t560 - _t215*_t561 - _t222*_t252 - _t222*_t545 - _t223*_t254 - _t223*_t548 - _t260*_t516 - _t261*_t559 - _t288*_t546 - _t289*_t547 - 0.0015750018921342679*_t539 - 0.0015750018921342679*_t540 - _t542*_t559 - _t560*_t92 - _t561*_t95) + _t567) + _t307*_t497 + _t307*_t505 + _t308*_t497 + _t311*_t405 + _t311*_t500 + _t312*_t500 + 0.3e1*_t313*_t397 + _t313*_t406 + _t314*(_t101*_t186 + _t105*(0.0891204324612089*_t88 + 0.0891204324612089*_t93 + 0.0891204324612089*_t96 + 0.0891204324612089*_t98) + _t114*(0.0042000050456913812*_t88 + 0.0042000050456913812*_t93 + 0.0042000050456913812*_t96 + 0.0042000050456913812*_t98) + _t219*(-1.2312027646666722*_t32 - 1.2312027646666722*_t36) + _t221*(-0.019600023546559779*_t32 - 0.019600023546559779*_t36) + _t224*(-0.29706810820402967*_t32 - 0.29706810820402967*_t36) + _t334 - _t39*_t527 - _t41*_t534 + _t52*(0.012600015137074143*_hc1[2]*_t1*_t35*_t90 - _t129*_t528 - 0.0031500037842685358*_t253 - 0.0031500037842685358*_t255 - _t258*_t529 - _t259*_t529 - _t260*_t530 - _t261*_t530) + _t537) + _t320*(_t101*_t176 + _t101*(0.46170103675000208*_t62 + 0.46170103675000208*_t64) + _t105*_t125 + _t105*_t76 + _t114*_t507 + _t114*(0.0063000075685370717*_t32 + 0.0063000075685370717*_t36) + _t39*(0.92340207350000414*_hc1[1]*_t1*_t90 - _t1*_t515 - 0.46170103675000207*_t134 - 0.46170103675000207*_t135) + _t403 + _t41*(-_hc0[1]*_t517 + 0.40104194607544005*_hc1[1]*_t1*_t90 - 0.20052097303772002*_t134 - 0.20052097303772002*_t135) + _t52*(-_hc0[1]*_t516 + 0.0094500113528056076*_hc1[1]*_t1*_t90 - 0.0047250056764028038*_t134 - 0.0047250056764028038*_t135)) + 0.3e1*_t392 + 0.3e1*_t396*_t503 + _t402*_t509 + _t404*_t502 + _t407*_t518 + 0.3e1*_t495 + 0.6e1*_t496 + _t498*_t499 + 0.3e1*_t504 + _t520*_t521 + 0.3e1*_t522 + 0.3e1*_t523;
  const double d4F_dna2_dnb2 = 0.4e1*_t138*_t143*_t72 + _t143*_t185*_t313 + _t161*_t519 + _t165*_t407 + _t169*_t337 + _t281*_t341 + _t282*(_t101*(_t129*_t663 - _t131*_t663 + 0.0052985049950957355*_t253 + 0.0052985049950957355*_t255 + _t258*_t665 + _t259*_t665 + _t260*_t666 + _t261*_t666) + _t101*(_hc1[1]*_t1*_t662 - _t1*_t667 - _t272 + _t273 + _t323*_t663 + 0.0052985049950957355*_t328 + 0.0052985049950957355*_t329 - _t617*_t663 + 0.0052985049950957355*_t641 + 0.0052985049950957355*_t642) + _t102*(_t129*_t668 - _t131*_t668 + 0.2052467522961115*_t253 + 0.2052467522961115*_t255 + _t258*_t669 + _t259*_t669 + _t260*_t670 + _t261*_t670) + _t102*(-_hc0[1]*_t671 + _hc1[1]*_t671 - _t275 + _t276 + _t323*_t668 + 0.2052467522961115*_t328 + 0.2052467522961115*_t329 - _t617*_t668 + 0.2052467522961115*_t641 + 0.2052467522961115*_t642) + _t105*(_t129*_t677 - _t131*_t677 + 0.052473383863095567*_t253 + 0.052473383863095567*_t255 + _t258*_t678 + _t259*_t678 + _t260*_t679 + _t261*_t679) + _t105*(-_hc0[1]*_t680 + _hc1[1]*_t680 - _t278 + _t279 + _t323*_t677 + 0.052473383863095567*_t328 + 0.052473383863095567*_t329 - _t617*_t677 + 0.052473383863095567*_t641 + 0.052473383863095567*_t642) + _t219*(-0.0052985049950957355*_t149 - 0.0052985049950957355*_t151 - 0.0052985049950957355*_t154 - 0.0052985049950957355*_t157) + _t219*(-0.0052985049950957355*_t88 - 0.0052985049950957355*_t93 - 0.0052985049950957355*_t96 - 0.0052985049950957355*_t98) + _t219*(-0.042388039960765884*_hc0[1]*_t256 + 0.042388039960765884*_hc1[1]*_t1*_t90 - 0.021194019980382942*_t134 - 0.021194019980382942*_t135) + _t224*(-0.043727819885912972*_t149 - 0.043727819885912972*_t151 - 0.043727819885912972*_t154 - 0.043727819885912972*_t157) + _t224*(-0.043727819885912973*_t88 - 0.043727819885912973*_t93 - 0.043727819885912973*_t96 - 0.043727819885912973*_t98) + _t224*(-0.34982255908730378*_hc0[1]*_t256 + 0.34982255908730378*_hc1[1]*_t1*_t90 - 0.17491127954365189*_t134 - 0.17491127954365189*_t135) + _t242*(-0.13683116819740767*_t149 - 0.13683116819740767*_t151 - 0.13683116819740767*_t154 - 0.13683116819740767*_t157) + _t242*(-0.13683116819740767*_t88 - 0.13683116819740767*_t93 - 0.13683116819740767*_t96 - 0.13683116819740767*_t98) + _t242*(-1.0946493455792614*_hc0[1]*_t256 + 1.0946493455792614*_hc1[1]*_t1*_t90 - 0.54732467278963068*_t134 - 0.54732467278963068*_t135) + _t39*(0.031791029970574413*_hc0[2]*_t1*_t199*_t31 + 0.010597009990191471*_hc0[2]*_t31*_t90 - _hc0[2]*_t661 - _hc1[2]*_t661 + 0.021194019980382942*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t662 - _t131*_t262 - _t150*_t475 - _t153*_t478 - 0.0026492524975478678*_t622 - _t623*_t659 - _t625*_t659 - 0.0026492524975478678*_t626 - _t627*_t660 - _t629*_t660 - _t634*_t663 - 0.0052985049950957355*_t654 - 0.0052985049950957355*_t655 - _t664) + _t40*(3.694441541330007*_hc0[2]*_t1*_t199*_t31 + 1.231480513776669*_hc0[2]*_t31*_t90 - _hc0[2]*_t674 - _hc1[2]*_t674 + 2.462961027553338*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t675 - 1.231480513776669*_t131*_t90 - _t150*_t484 - _t153*_t487 - 2.462961027553338*_t256*_t634 - 0.30787012844416725*_t622 - _t623*_t672 - _t625*_t672 - 0.30787012844416725*_t626 - _t627*_t673 - _t629*_t673 - 0.6157402568883345*_t654 - 0.6157402568883345*_t655 - _t676) + _t41*(0.47226045476786011*_hc0[2]*_t1*_t199*_t31 + 0.1574201515892867*_hc0[2]*_t31*_t90 - _hc0[2]*_t683 - _hc1[2]*_t683 + 0.3148403031785734*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t684 - 0.1574201515892867*_t131*_t90 - _t150*_t490 - _t153*_t493 - 0.3148403031785734*_t256*_t634 - 0.039355037897321675*_t622 - _t623*_t681 - _t625*_t681 - 0.039355037897321675*_t626 - _t627*_t682 - _t629*_t682 - 0.07871007579464335*_t654 - 0.07871007579464335*_t655 - _t685) + _t450*(0.031791029970574413*_t32 + 0.031791029970574413*_t36) + _t450*(0.031791029970574413*_t62 + 0.031791029970574413*_t64) + _t460*(0.23321503939153585*_t32 + 0.23321503939153585*_t36) + _t460*(0.23321503939153585*_t62 + 0.23321503939153585*_t64) + _t481*(0.63854545158790245*_t32 + 0.63854545158790245*_t36) + _t481*(0.63854545158790245*_t62 + 0.63854545158790245*_t64) + _t494 + _t9*(1.429041648666564*_hc0[2]*_t1*_t199*_t31 + 0.47634721622218801*_hc0[2]*_t31*_t90 - _hc0[2]*_t656 - _hc1[2]*_t656 + 0.95269443244437602*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t657 - 0.47634721622218801*_t131*_t90 - _t150*_t471 - _t153*_t474 - 0.95269443244437602*_t256*_t634 - _t324*_t627 - _t324*_t629 - _t326*_t623 - _t326*_t625 - 0.119086804055547*_t622 - 0.119086804055547*_t626 - 0.238173608111094*_t654 - 0.238173608111094*_t655 - _t658)) + _t283*_t307 + _t283*_t308 + _t283*_t336 + _t283*_t337 + _t305*_t339 + _t305*_t348 + _t306*(_t101*_t527 + _t101*_t618 + _t105*(_t129*_t536 - _t131*_t536 + 0.0891204324612089*_t253 + 0.0891204324612089*_t255 + _t258*_t647 + _t259*_t647 + _t260*_t648 + _t261*_t648) + _t105*(-_hc0[1]*_t649 + _hc1[1]*_t649 - _t302 + _t303 + _t323*_t536 + 0.0891204324612089*_t328 + 0.0891204324612089*_t329 - _t536*_t617 + 0.0891204324612089*_t641 + 0.0891204324612089*_t642) + _t114*(_t129*_t535 - _t131*_t535 + 0.0042000050456913812*_t253 + 0.0042000050456913812*_t255 + _t258*_t638 + _t259*_t638 + _t260*_t639 + _t261*_t639) + _t114*(-_hc0[1]*_t640 + _hc1[1]*_t640 - _t299 + _t300 + _t323*_t535 + 0.0042000050456913812*_t328 + 0.0042000050456913812*_t329 - _t535*_t617 + 0.0042000050456913812*_t641 + 0.0042000050456913812*_t642) + _t187*_t219 + _t219*_t343 + _t219*(-2.4624055293333444*_hc0[1]*_t256 + 2.4624055293333444*_hc1[1]*_t1*_t90 - 1.2312027646666722*_t134 - 1.2312027646666722*_t135) + _t221*(-0.0049000058866399445*_t149 - 0.0049000058866399445*_t151 - 0.0049000058866399445*_t154 - 0.0049000058866399445*_t157) + _t221*(-0.0049000058866399447*_t88 - 0.0049000058866399447*_t93 - 0.0049000058866399447*_t96 - 0.0049000058866399447*_t98) + _t221*(-0.039200047093119557*_hc0[1]*_t256 + 0.039200047093119557*_hc1[1]*_t1*_t90 - 0.019600023546559779*_t134 - 0.019600023546559779*_t135) + _t224*(-0.074267027051007416*_t149 - 0.074267027051007416*_t151 - 0.074267027051007416*_t154 - 0.074267027051007416*_t157) + _t224*(-0.074267027051007416*_t88 - 0.074267027051007416*_t93 - 0.074267027051007416*_t96 - 0.074267027051007416*_t98) + _t224*(-0.59413621640805933*_hc0[1]*_t256 + 0.59413621640805933*_hc1[1]*_t1*_t90 - 0.29706810820402967*_t134 - 0.29706810820402967*_t135) + _t39*(1.8468041470000083*_hc0[2]*_t1*_t199*_t31 + 0.6156013823333361*_hc0[2]*_t31*_t90 - _hc0[2]*_t633 - _hc1[2]*_t633 + 1.2312027646666722*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t615 - _t131*_t284 - _t150*_t444 - _t153*_t449 - _t524*_t634 - _t525*_t631 - _t526*_t630 - 0.15390034558333402*_t622 - _t623*_t624 - _t624*_t625 - 0.15390034558333402*_t626 - _t627*_t628 - _t628*_t629 - _t636) + _t41*(0.80208389215088009*_hc0[2]*_t1*_t199*_t31 + 0.2673612973836267*_hc0[2]*_t31*_t90 - _hc0[2]*_t652 - _hc1[2]*_t652 + 0.5347225947672534*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t620 - _t131*_t290 - _t150*_t463 - _t153*_t466 - _t531*_t634 - _t532*_t631 - _t533*_t630 - 0.066840324345906674*_t622 - _t623*_t650 - _t625*_t650 - 0.066840324345906674*_t626 - _t627*_t651 - _t629*_t651 - _t653) + _t413*_t450 + _t450*_t637 + _t453*(0.032666705910932964*_t32 + 0.032666705910932964*_t36) + _t453*(0.032666705910932963*_t62 + 0.032666705910932963*_t64) + _t460*(0.39609081093870623*_t32 + 0.39609081093870623*_t36) + _t460*(0.39609081093870623*_t62 + 0.39609081093870623*_t64) + _t470 + _t52*(0.018900022705611215*_hc0[2]*_t1*_t199*_t31 + 0.0063000075685370716*_hc0[2]*_t31*_t90 - _hc0[2]*_t645 - _hc1[2]*_t645 + 0.012600015137074143*_hc1[3]*_t1*_t35*_t61*_t90 - _t1*_t131*_t619 - _t131*_t287 - _t150*_t456 - _t153*_t459 - _t528*_t634 - _t529*_t631 - _t530*_t630 - 0.0015750018921342679*_t622 - _t623*_t643 - _t625*_t643 - 0.0015750018921342679*_t626 - _t627*_t644 - _t629*_t644 - _t646)) + _t307*_t608 + _t308*_t316 + _t309*_t601 + _t309*_t612 + _t310*_t601 + _t310*_t612 + _t311*_t501 + _t311*_t512 + _t312*_t501 + _t312*_t511 + _t313*_t350 + _t314*(_t101*_t342 + _t105*(0.0891204324612089*_t149 + 0.0891204324612089*_t151 + 0.0891204324612089*_t154 + 0.0891204324612089*_t157) + _t114*(0.0042000050456913811*_t149 + 0.0042000050456913811*_t151 + 0.0042000050456913811*_t154 + 0.0042000050456913811*_t157) + _t219*(-1.2312027646666722*_t62 - 1.2312027646666722*_t64) + _t221*(-0.019600023546559778*_t62 - 0.019600023546559778*_t64) + _t224*(-0.29706810820402967*_t62 - 0.29706810820402967*_t64) + _t294 - _t39*_t618 - _t41*_t621 + _t52*(0.018900022705611215*_hc0[1]*_t1*_t199 + 0.0063000075685370716*_hc0[1]*_t90 - _hc1[1]*_t1*_t619 - _hc1[1]*_t287 + 0.012600015137074143*_hc1[2]*_t1*_t61*_t90 - _t150*_t415 - _t153*_t416 - _t323*_t528 - 0.0031500037842685358*_t328 - 0.0031500037842685358*_t329) + _t537) + _t317*_t605 + _t317*_t609 + _t320*_t611 + 0.2e1*_t331*_t420 + 0.2e1*_t335*_t409 + _t335*_t410 + _t345*_t520 + _t351*_t599 + 0.2e1*_t495 + 0.4e1*_t496 + _t499*_t599 + _t502*_t603 + _t503*_t610 + 0.2e1*_t504 + _t505*_t602 + _t513*_t521 + 0.2e1*_t522 + 0.2e1*_t523 + _t596*_t597 + _t596*_t607 + 0.2e1*_t598 + 0.2e1*_t600 + _t601*_t602 + _t601*_t606 + 0.2e1*_t613 + 0.2e1*_t614;
  const double d4F_dna_dnb3 = 0.3e1*_t121*_t605 + _t122*_t609 + _t138*_t165*_t172 + _t143*_t161*_t172 + _t167*_t602 + _t167*_t606 + _t174*_t518*_t604 + _t282*(_t101*_t383 + _t101*(-_hc0[1]*_t572 - _hc0[1]*_t715 + _hc1[1]*_t572 + _hc1[1]*_t715 + _t323*_t577 + 0.0079477574926436032*_t328 + 0.0079477574926436032*_t329 - _t577*_t617 + 0.0079477574926436032*_t641 + 0.0079477574926436032*_t642) + _t102*_t330 + _t102*(_t150*_t717 + _t153*_t716 + 0.10262337614805575*_t359 + 0.10262337614805575*_t361 + 0.10262337614805575*_t363 + 0.10262337614805575*_t365 + _t366*_t716 + _t369*_t717) + _t105*(_t150*_t719 + _t153*_t718 + 0.026236691931547784*_t359 + 0.026236691931547784*_t361 + 0.026236691931547784*_t363 + 0.026236691931547784*_t365 + _t366*_t718 + _t369*_t719) + _t105*(-_hc0[1]*_t720 - _hc0[1]*_t721 + _hc1[1]*_t720 + _hc1[1]*_t721 + _t323*_t586 + 0.078710075794643352*_t328 + 0.078710075794643352*_t329 - _t586*_t617 + 0.078710075794643352*_t641 + 0.078710075794643352*_t642) + _t219*(-0.015895514985287206*_t149 - 0.015895514985287206*_t151 - 0.015895514985287206*_t154 - 0.015895514985287206*_t157) + _t224*(-0.13118345965773892*_t149 - 0.13118345965773892*_t151 - 0.13118345965773892*_t154 - 0.13118345965773892*_t157) + _t241*_t450 + _t242*(-0.41049350459222301*_t149 - 0.41049350459222301*_t151 - 0.41049350459222301*_t154 - 0.41049350459222301*_t157) + _t39*(0.04768654495586162*_hc0[2]*_t1*_t199*_t63 + 0.015895514985287206*_hc0[2]*_t63*_t90 + 0.031791029970574413*_hc1[1]*_t199 + 0.015895514985287206*_hc1[2]*_t1*_t153*_t90 + 0.015895514985287206*_hc1[3]*_t1*_t148*_t90 - _t150*_t575 - _t153*_t576 - _t238*_t360 - _t239*_t362 - 0.04768654495586162*_t322*_t617 - _t366*_t576 - _t369*_t575 - _t572*_t617 - _t573*_t706 - _t573*_t707 - _t664 - _t667 - 0.0026492524975478678*_t704 - 0.0026492524975478678*_t705) + _t40*(-_hc0[1]*_t675 + 5.5416623119950106*_hc0[2]*_t1*_t199*_t63 + 1.8472207706650035*_hc0[2]*_t63*_t90 + 3.694441541330007*_hc1[1]*_t199 + 1.8472207706650035*_hc1[2]*_t1*_t153*_t90 + 1.8472207706650035*_hc1[3]*_t1*_t148*_t90 - _t150*_t584 - _t153*_t585 - _t243*_t360 - _t244*_t362 - 5.5416623119950106*_t322*_t617 - _t366*_t585 - _t369*_t584 - _t582*_t706 - _t582*_t707 - 1.8472207706650035*_t617*_t90 - _t676 - 0.30787012844416725*_t704 - 0.30787012844416725*_t705) + _t41*(-_hc0[1]*_t684 + 0.70839068215179016*_hc0[2]*_t1*_t199*_t63 + 0.23613022738393005*_hc0[2]*_t63*_t90 + 0.47226045476786011*_hc1[1]*_t199 + 0.23613022738393005*_hc1[2]*_t1*_t153*_t90 + 0.23613022738393005*_hc1[3]*_t1*_t148*_t90 - _t150*_t593 - _t153*_t594 - _t245*_t360 - _t246*_t362 - 0.70839068215179016*_t322*_t617 - _t366*_t594 - _t369*_t593 - _t591*_t706 - _t591*_t707 - 0.23613022738393005*_t617*_t90 - _t685 - 0.039355037897321675*_t704 - 0.039355037897321675*_t705) + _t450*(0.047686544955861619*_t62 + 0.047686544955861619*_t64) + _t460*(0.11660751969576793*_t32 + 0.11660751969576793*_t36) + _t460*(0.34982255908730378*_t62 + 0.34982255908730378*_t64) + _t481*(0.31927272579395122*_t32 + 0.31927272579395122*_t36) + _t481*(0.95781817738185368*_t62 + 0.95781817738185368*_t64) + _t595 + _t9*(-_hc0[1]*_t657 + 2.1435624729998461*_hc0[2]*_t1*_t199*_t63 + 0.71452082433328201*_hc0[2]*_t63*_t90 + 1.429041648666564*_hc1[1]*_t199 + 0.71452082433328201*_hc1[2]*_t1*_t153*_t90 + 0.71452082433328201*_hc1[3]*_t1*_t148*_t90 - _t150*_t570 - _t153*_t571 - _t236*_t360 - _t237*_t362 - 2.1435624729998461*_t322*_t617 - _t366*_t571 - _t369*_t570 - _t568*_t706 - _t568*_t707 - 0.71452082433328201*_t617*_t90 - _t658 - 0.119086804055547*_t704 - 0.119086804055547*_t705)) + _t306*(_t101*_t370 + _t101*(-_hc0[1]*_t708 + _hc1[1]*_t514 + _hc1[1]*_t708 + _t323*_t551 + 0.46170103675000207*_t328 + 0.46170103675000207*_t329 - _t515 - _t551*_t617 + 0.46170103675000207*_t641 + 0.46170103675000207*_t642) + _t105*_t621 + _t105*(_t150*_t714 + _t153*_t713 + 0.04456021623060445*_t359 + 0.04456021623060445*_t361 + 0.04456021623060445*_t363 + 0.04456021623060445*_t365 + _t366*_t713 + _t369*_t714) + _t114*(_t150*_t710 + _t153*_t709 + 0.0021000025228456905*_t359 + 0.0021000025228456905*_t361 + 0.0021000025228456905*_t363 + 0.0021000025228456905*_t365 + _t366*_t709 + _t369*_t710) + _t114*(-_hc0[1]*_t711 - _hc0[1]*_t712 + _hc1[1]*_t711 + _hc1[1]*_t712 + _t323*_t556 + 0.0063000075685370717*_t328 + 0.0063000075685370717*_t329 - _t556*_t617 + 0.0063000075685370717*_t641 + 0.0063000075685370717*_t642) + _t218*_t450 - _t219*_t697 + _t221*(-0.014700017659919834*_t149 - 0.014700017659919834*_t151 - 0.014700017659919834*_t154 - 0.014700017659919834*_t157) + _t221*(-0.029400035319839668*_hc0[1]*_t256 + 0.029400035319839668*_hc1[1]*_t1*_t90 - 0.014700017659919834*_t134 - 0.014700017659919834*_t135) + _t224*(-0.22280108115302225*_t149 - 0.22280108115302225*_t151 - 0.22280108115302225*_t154 - 0.22280108115302225*_t157) + _t39*(2.7702062205000124*_hc0[2]*_t1*_t199*_t63 + 0.92340207350000414*_hc0[2]*_t63*_t90 + 1.8468041470000083*_hc1[1]*_t199 + 0.92340207350000414*_hc1[2]*_t1*_t153*_t90 + 0.92340207350000414*_hc1[3]*_t1*_t148*_t90 - _t150*_t549 - _t153*_t550 - _t213*_t360 - _t216*_t362 - _t366*_t550 - _t369*_t549 - _t514*_t617 - _t541*_t706 - _t541*_t707 - _t616 - _t617*_t708 - _t636 - 0.15390034558333402*_t704 - 0.15390034558333402*_t705) + _t41*(-_hc0[1]*_t620 + 1.2031258382263201*_hc0[2]*_t1*_t199*_t63 + 0.40104194607544005*_hc0[2]*_t63*_t90 + 0.80208389215088009*_hc1[1]*_t199 + 0.40104194607544005*_hc1[2]*_t1*_t153*_t90 + 0.40104194607544005*_hc1[3]*_t1*_t148*_t90 - _t150*_t565 - _t153*_t566 - _t225*_t360 - _t226*_t362 - 1.2031258382263201*_t322*_t617 - _t366*_t566 - _t369*_t565 - _t517*_t706 - _t517*_t707 - 0.40104194607544005*_t617*_t90 - _t653 - 0.066840324345906674*_t704 - 0.066840324345906674*_t705) + _t450*(2.7702062205000124*_t62 + 2.7702062205000124*_t64) + _t453*(0.016333352955466482*_t32 + 0.016333352955466482*_t36) + _t453*(0.049000058866399445*_t62 + 0.049000058866399445*_t64) + _t460*(0.19804540546935311*_t32 + 0.19804540546935311*_t36) + _t460*(0.59413621640805933*_t62 + 0.59413621640805933*_t64) + _t52*(-_hc0[1]*_t619 + 0.028350034058416822*_hc0[2]*_t1*_t199*_t63 + 0.0094500113528056076*_hc0[2]*_t63*_t90 + 0.018900022705611215*_hc1[1]*_t199 + 0.0094500113528056076*_hc1[2]*_t1*_t153*_t90 + 0.0094500113528056076*_hc1[3]*_t1*_t148*_t90 - _t150*_t560 - _t153*_t561 - _t222*_t360 - _t223*_t362 - 0.028350034058416822*_t322*_t617 - _t366*_t561 - _t369*_t560 - _t516*_t706 - _t516*_t707 - 0.0094500113528056076*_t617*_t90 - _t646 - 0.0015750018921342679*_t704 - 0.0015750018921342679*_t705) + _t567) + _t314*_t702 + _t319*_t692 + _t331*_t356 + _t335*_t353 + _t335*_t703 + _t336*_t497 + _t336*_t608 + _t337*_t497 + _t337*_t506 + 0.3e1*_t345*_t349 + 0.2e1*_t345*_t513 + _t346*_t691 + _t351*_t498 + _t352*_t686 + _t355 + _t357 + _t377*_t409 + _t378 + _t389*_t420 + _t390 + _t497*_t688 + _t497*_t689 + _t501*_t690 + _t506*_t606 + _t518*_t694 + _t597*_t687 + 0.3e1*_t598 + 0.3e1*_t600 + _t602*_t693 + _t604*_t610 + _t607*_t687 + 0.3e1*_t613 + 0.3e1*_t614;
  const double d4F_dnb4 = _t145*_t596*_t691 + 0.4e1*_t145*_t609 + 0.12e2*_t145*_t686 + _t146*_t2*_t702 + 0.6e1*_t161*_t165*_t72 + 0.3e1*_t165*_t694 + _t2*_t354*_t692 + _t282*(_t101*(_t150*_t754 + _t153*_t753 + 0.010597009990191471*_t359 + 0.010597009990191471*_t361 + 0.010597009990191471*_t363 + 0.010597009990191471*_t365 + _t366*_t753 + _t369*_t754) + _t102*(_t150*_t756 + _t153*_t755 + 0.410493504592223*_t359 + 0.410493504592223*_t361 + 0.410493504592223*_t363 + 0.410493504592223*_t365 + _t366*_t755 + _t369*_t756) + _t105*(_t150*_t760 + _t153*_t759 + 0.10494676772619113*_t359 + 0.10494676772619113*_t361 + 0.10494676772619113*_t363 + 0.10494676772619113*_t365 + _t366*_t759 + _t369*_t760) + _t219*(-0.031791029970574413*_t149 - 0.031791029970574413*_t151 - 0.031791029970574413*_t154 - 0.031791029970574413*_t157) + _t224*(-0.26236691931547784*_t149 - 0.26236691931547784*_t151 - 0.26236691931547784*_t154 - 0.26236691931547784*_t157) + _t242*(-0.820987009184446*_t149 - 0.820987009184446*_t151 - 0.820987009184446*_t154 - 0.820987009184446*_t157) + _t39*(-_hc0[2]*_t360*_t666 - _hc1[2]*_t362*_t665 - _t150*_t752 - _t153*_t751 - _t366*_t751 - _t369*_t752 - _t381*_t729 - _t382*_t730 - 0.0026492524975478678*_t722 - 0.0026492524975478678*_t723 - 0.0026492524975478678*_t724 - 0.0026492524975478678*_t726 - 0.0026492524975478678*_t727 - 0.0026492524975478678*_t728 - _t731*_t751 - 0.0026492524975478678*_t733 - 0.0026492524975478678*_t734 - _t736*_t752) + _t40*(-_t150*_t758 - _t153*_t757 - _t366*_t757 - _t369*_t758 - _t385*_t729 - _t386*_t730 - 0.30787012844416725*_t722 - 0.30787012844416725*_t723 - 0.30787012844416725*_t724 - 0.30787012844416725*_t726 - 0.30787012844416725*_t727 - 0.30787012844416725*_t728 - _t731*_t757 - 0.30787012844416725*_t733 - 0.30787012844416725*_t734 - _t736*_t758 - 0.6157402568883345*_t747 - 0.6157402568883345*_t748) + _t41*(-_t150*_t762 - _t153*_t761 - _t366*_t761 - _t369*_t762 - _t387*_t729 - _t388*_t730 - 0.039355037897321675*_t722 - 0.039355037897321675*_t723 - 0.039355037897321675*_t724 - 0.039355037897321675*_t726 - 0.039355037897321675*_t727 - 0.039355037897321675*_t728 - _t731*_t761 - 0.039355037897321675*_t733 - 0.039355037897321675*_t734 - _t736*_t762 - 0.07871007579464335*_t747 - 0.07871007579464335*_t748) + _t450*(0.063582059941148825*_t62 + 0.063582059941148825*_t64) + _t460*(0.4664300787830717*_t62 + 0.4664300787830717*_t64) + _t481*(1.2770909031758049*_t62 + 1.2770909031758049*_t64) + _t494 + _t9*(-_t150*_t750 - _t153*_t749 - _t366*_t749 - _t369*_t750 - _t379*_t729 - _t380*_t730 - 0.119086804055547*_t722 - 0.119086804055547*_t723 - 0.119086804055547*_t724 - 0.119086804055547*_t726 - 0.119086804055547*_t727 - 0.119086804055547*_t728 - _t731*_t749 - 0.119086804055547*_t733 - 0.119086804055547*_t734 - _t736*_t750 - 0.238173608111094*_t747 - 0.238173608111094*_t748)) + _t306*(_t101*(_t150*_t738 + _t153*_t737 + 0.6156013823333361*_t359 + 0.6156013823333361*_t361 + 0.6156013823333361*_t363 + 0.6156013823333361*_t365 + _t366*_t737 + _t369*_t738) + _t105*(_t150*_t744 + _t153*_t743 + 0.1782408649224178*_t359 + 0.1782408649224178*_t361 + 0.1782408649224178*_t363 + 0.1782408649224178*_t365 + _t366*_t743 + _t369*_t744) + _t114*(_t150*_t740 + _t153*_t739 + 0.0084000100913827623*_t359 + 0.0084000100913827623*_t361 + 0.0084000100913827623*_t363 + 0.0084000100913827623*_t365 + _t366*_t739 + _t369*_t740) + _t219*(-1.8468041470000083*_t149 - 1.8468041470000083*_t151 - 1.8468041470000083*_t154 - 1.8468041470000083*_t157) + _t221*(-0.029400035319839667*_t149 - 0.029400035319839667*_t151 - 0.029400035319839667*_t154 - 0.029400035319839667*_t157) + _t224*(-0.44560216230604449*_t149 - 0.44560216230604449*_t151 - 0.44560216230604449*_t154 - 0.44560216230604449*_t157) + _t39*(-_t150*_t735 - _t153*_t732 - _t360*_t696 - _t362*_t695 - _t366*_t732 - _t367*_t729 - _t368*_t730 - _t369*_t735 - 0.15390034558333402*_t722 - 0.15390034558333402*_t723 - 0.15390034558333402*_t724 - 0.15390034558333402*_t726 - 0.15390034558333402*_t727 - 0.15390034558333402*_t728 - _t731*_t732 - 0.15390034558333402*_t733 - 0.15390034558333402*_t734 - _t735*_t736) + _t41*(-_t150*_t746 - _t153*_t745 - _t360*_t701 - _t362*_t700 - _t366*_t745 - _t369*_t746 - _t375*_t729 - _t376*_t730 - 0.066840324345906674*_t722 - 0.066840324345906674*_t723 - 0.066840324345906674*_t724 - 0.066840324345906674*_t726 - 0.066840324345906674*_t727 - 0.066840324345906674*_t728 - _t731*_t745 - 0.066840324345906674*_t733 - 0.066840324345906674*_t734 - _t736*_t746) + _t450*(3.6936082940000166*_t62 + 3.6936082940000166*_t64) + _t453*(0.065333411821865927*_t62 + 0.065333411821865927*_t64) + _t460*(0.79218162187741244*_t62 + 0.79218162187741244*_t64) + _t470 + _t52*(-_t150*_t742 - _t153*_t741 - _t360*_t699 - _t362*_t698 - _t366*_t741 - _t369*_t742 - _t373*_t729 - _t374*_t730 - 0.0015750018921342679*_t722 - 0.0015750018921342679*_t723 - 0.0015750018921342679*_t724 - 0.0015750018921342679*_t726 - 0.0015750018921342679*_t727 - 0.0015750018921342679*_t728 - _t731*_t741 - 0.0015750018921342679*_t733 - 0.0015750018921342679*_t734 - _t736*_t742)) + 0.8e1*_t316*_t688 + _t318*_t354*_t596 + 0.4e1*_t338*_t377 + 0.4e1*_t340*_t389 + _t345*_t354*_t603 + 0.4e1*_t357 + _t377*_t703 + 0.4e1*_t378 + 0.4e1*_t390 + _t393*_t688 + _t393*_t689 + _t394*_t690 + _t400*_t509*_t604*_t69 + 0.3e1*_t511*_t690 + _t689*_t693;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 0] += d4F_dna4;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 1] += d4F_dna3_dnb;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 2] += d4F_dna2_dnb2;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 3] += d4F_dna_dnb3;
  if(out->v4rho4 != NULL) out->v4rho4[ip*p->dim.v4rho4 + 4] += d4F_dnb4;
#endif
#endif
}
#endif
/*
  Generated from python/lda_exc/lda_xc_teter93.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_teter93
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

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
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = 0.1e1/(M_PI*na);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = _t2/(M_CBRTPI*POW_1_3(na));
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)));

  const double zk = -(0.014761709089634985*_t1 + 1.1085293383318725*_t3 + 0.18513879338392632*_t4 + 0.4581652932831429)/(0.833000522807187*_t1 + 0.0088473440678531476*_t2/((M_PI * M_CBRTPI)*(na * POW_1_3(na))) + 0.5*_t3 + 1.1260327398566742*_t4);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / (M_PI));
  const double _t2 = _t1/na;
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = _t3/M_CBRTPI;
  const double _t5 = _t4/POW_1_3(na);
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t7 = _t6/(POW_1_3(na) * POW_1_3(na));
  const double _t8 = 0.014761709089634985*_t2 + 1.1085293383318725*_t5 + 0.18513879338392632*_t7 + 0.4581652932831429;
  const double _t9 = (0.1e1 / (na * POW_1_3(na)));
  const double _t10 = _t3/(M_PI * M_CBRTPI);
  const double _t11 = (0.1e1 / ((0.0088473440678531476*_t10*_t9 + 0.833000522807187*_t2 + 0.5*_t5 + 1.1260327398566742*_t7)));
  const double _t12 = _t11*_t8;
  const double _t13 = _t1/(na * na);
  const double _t14 = _t4*_t9;
  const double _t15 = _t6/(na * POW_1_3(na) * POW_1_3(na));

  const double zk = -_t12;
  const double dF_dna = _t11*(-_t12*na*(0.01179645875713753*_t10/(na * na * POW_1_3(na)) + 0.833000522807187*_t13 + 0.16666666666666667*_t14 + 0.75068849323778283*_t15) - _t8 + na*(0.014761709089634985*_t13 + 0.36950977944395751*_t14 + 0.12342586225595088*_t15));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = (0.1e1 / (M_CBRTPI));
  const double _t6 = (0.1e1 / (POW_1_3(_t1)));
  const double _t7 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t8 = _t2/M_PI;
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)));
  double _hc0[2];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t3, _hc1);

  const double zk = -0.2e1*(0.2e1*_t4*_t5*_t6*(-_t7*(0.6157402568883345*_hc0[0] + 0.6157402568883345*_hc1[0] - 1.231480513776669) + 4.43411735332749) - 0.4e1*_t7*(0.119086804055547*_hc0[0] + 0.119086804055547*_hc1[0] - 0.238173608111094) + 0.3e1*_t8*(-_t7*(0.003532336663397157*_hc0[0] + 0.003532336663397157*_hc1[0] - 0.007064673326794314) + 0.03936455757235996) + _t9*(-_t7*(0.1574201515892867*_hc0[0] + 0.1574201515892867*_hc1[0] - 0.3148403031785734) + 1.4811103470714106) + 3.6653223462651432)/(8.0*_t4*_t5*_t6 - 0.6e1*_t8*(_t7*(0.2052004607777787*_hc0[0] + 0.2052004607777787*_hc1[0] - 0.4104009215555574) - 2.221334727485832) - 0.2e1*_t9*(_t7*(0.2673612973836267*_hc0[0] + 0.2673612973836267*_hc1[0] - 0.5347225947672534) - 9.0082619188533939) - 0.3e1*_t4*(_t7*(0.0042000050456913811*_hc0[0] + 0.0042000050456913811*_hc1[0] - 0.0084000100913827621) - 0.04718583502855012)/((M_PI * M_CBRTPI)*(_t1 * POW_1_3(_t1))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = POW_1_3(0.6e1);
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = (0.1e1 / (POW_1_3(_t2)));
  const double _t8 = 0.1e1 - M_CBRT2;
  const double _t9 = (0.1e1 / (_t8));
  const double _t11 = (0.1e1 / (M_PI));
  const double _t12 = _t11*_t3;
  const double _t13 = 0.6e1*_t12;
  const double _t15 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t16 = _t5/(M_PI * M_CBRTPI);
  const double _t17 = 0.3e1*_t15*_t16;
  const double _t19 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t20 = _t19/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t21 = 0.2e1*_t20;
  const double _t25 = 0.3e1*_t12;
  const double _t28 = _t5*_t6;
  const double _t29 = _t28*_t7;
  const double _t32 = -_t1*_t3;
  const double _t35 = _t3*_t9;
  const double _t36 = _t11/(_t2 * _t2);
  const double _t37 = _t36*_t9;
  const double _t38 = _t19/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t41 = _t15*_t28;
  const double _t42 = 3.694441541330007*_t41;
  const double _t43 = 0.9e1*_t36;
  const double _t44 = 0.2e1*_t38;
  const double _t46 = _t16/(_t2 * _t2 * POW_1_3(_t2));
  const double _t47 = 0.018900022705611215*_t46;
  const double _t53 = -0.1e1/_t8;
  double _hc0[2];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t4, _hc1);
  const double _t10 = _t9*(0.2052004607777787*_hc0[0] + 0.2052004607777787*_hc1[0] - 0.4104009215555574) - 2.221334727485832;
  const double _t14 = _t9*(0.0042000050456913811*_hc0[0] + 0.0042000050456913811*_hc1[0] - 0.0084000100913827621) - 0.04718583502855012;
  const double _t18 = _t9*(0.2673612973836267*_hc0[0] + 0.2673612973836267*_hc1[0] - 0.5347225947672534) - 9.0082619188533939;
  const double _t22 = 0.119086804055547*_hc0[0] + 0.119086804055547*_hc1[0] - 0.238173608111094;
  const double _t23 = 0.003532336663397157*_hc0[0] + 0.003532336663397157*_hc1[0] - 0.007064673326794314;
  const double _t24 = -_t23*_t9 + 0.03936455757235996;
  const double _t26 = 0.1574201515892867*_hc0[0] + 0.1574201515892867*_hc1[0] - 0.3148403031785734;
  const double _t27 = -_t26*_t9 + 1.4811103470714106;
  const double _t30 = 0.6157402568883345*_hc0[0] + 0.6157402568883345*_hc1[0] - 1.231480513776669;
  const double _t31 = -0.2e1*_t30*_t9 + 8.86823470665498;
  const double _t33 = _hc0[1]*(_t32 + 0.1e1);
  const double _t34 = _hc1[1]*(_t4 - 0.1e1);
  const double _t39 = _t9*(_t33 + _t34);
  const double _t40 = _t38*_t39;
  const double _t45 = _t24*_t43 + _t27*_t44 + _t31*_t41;
  const double _t48 = -_t10;
  const double _t49 = -_t18;
  const double _t50 = -_t14;
  const double _t51 = 4.0*_t41 + _t43*_t48 + _t44*_t49 + 0.6e1*_t46*_t50;
  const double _t52 = (0.1e1 / ((_t13*_t48 + _t17*_t50 + _t21*_t49 + 8.0*_t29)));
  const double _t54 = _t20*(_t26*_t53 + 1.4811103470714106) + 0.4e1*_t22*_t53 + _t25*(_t23*_t53 + 0.03936455757235996) + 0.2e1*_t29*(_t30*_t53 + 4.43411735332749) + 3.6653223462651432;
  const double _t55 = (0.2e1 / 0.3e1)*_t2*_t52*_t54;
  const double _t56 = 0.2e1*_t52;
  const double _t57 = _hc0[1]*(_t32 - 0.1e1);
  const double _t58 = _hc1[1]*(_t4 + 0.1e1);
  const double _t59 = _t9*(_t57 + _t58);
  const double _t60 = _t38*_t59;

  const double zk = -0.2e1*(_t20*_t27 - 0.4e1*_t22*_t9 + _t24*_t25 + _t29*_t31 + 3.6653223462651432)/(-_t10*_t13 - _t14*_t17 - _t18*_t21 + 8.0*_t5*_t6*_t7);
  const double dF_dna = _t56*((0.1e1 / 0.3e1)*_t2*(_t35*(1.429041648666564*_t33 + 1.429041648666564*_t34) + _t37*(0.031791029970574413*_t33 + 0.031791029970574413*_t34) + _t39*_t42 + 0.47226045476786011*_t40 + _t45) - _t54 - _t55*(_t37*(1.8468041470000083*_t33 + 1.8468041470000083*_t34) + _t39*_t47 + 0.80208389215088009*_t40 + _t51));
  const double dF_dnb = _t56*((0.1e1 / 0.3e1)*_t2*(_t35*(1.429041648666564*_t57 + 1.429041648666564*_t58) + _t37*(0.031791029970574413*_t57 + 0.031791029970574413*_t58) + _t42*_t59 + _t45 + 0.47226045476786011*_t60) - _t54 - _t55*(_t37*(1.8468041470000083*_t57 + 1.8468041470000083*_t58) + _t47*_t59 + _t51 + 0.80208389215088009*_t60));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

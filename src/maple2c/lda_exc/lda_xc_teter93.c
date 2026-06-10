/*
  Generated from python/lda_exc/lda_xc_teter93.py via
  python/libxc_codegen.py with SymPy 1.14.0.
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
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3/rs;

  const double f = -_hc0[0]*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[1]*_t4;
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  opz_pow_n_4_3(p, 0, _hc0);
  const double _t1 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t2 = 0.1e1/(M_PI*na);
  const double _t3 = POW_1_3(0.6e1);
  const double _t4 = (0.1e1 / (M_CBRTPI));
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)));

  const double zk = 0.4e1*(_t1*(0.238173608111094*_hc0[0] - 0.238173608111094) + _t2*(_t1*(0.0052985049950957355*_hc0[0] - 0.0052985049950957355) - 0.02952341817926997) + _t3*_t4*_t5*(_t1*(0.6157402568883345*_hc0[0] - 0.6157402568883345) - 2.217058676663745) + _t6*(_t1*(0.07871007579464335*_hc0[0] - 0.07871007579464335) - 0.37027758676785265) - 0.9163305865662858)/(-0.6e1*_t2*(_t1*(0.2052004607777787*_hc0[0] - 0.2052004607777787) - 1.110667363742916) + 4.0*_t3*_t4*_t5 - 0.3e1*_t3*(_t1*(0.0042000050456913811*_hc0[0] - 0.0042000050456913811) - 0.02359291751427506)/((M_PI * M_CBRTPI)*(na * POW_1_3(na))) - 0.2e1*_t6*(_t1*(0.2673612973836267*_hc0[0] - 0.2673612973836267) - 4.5041309594266969));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  opz_pow_n_4_3(p, 0, _hc0);
  const double _t1 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t2 = (0.1e1 / (na));
  const double _t3 = (0.1e1 / (M_PI));
  const double _t4 = _t3*(_t1*(0.0052985049950957355*_hc0[0] - 0.0052985049950957355) - 0.02952341817926997);
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = _t6*_t7;
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t10 = _t9/(POW_1_3(na) * POW_1_3(na));
  const double _t11 = _t1*(0.238173608111094*_hc0[0] - 0.238173608111094) + _t10*(_t1*(0.07871007579464335*_hc0[0] - 0.07871007579464335) - 0.37027758676785265) + _t2*_t4 + _t5*_t8*(_t1*(0.6157402568883345*_hc0[0] - 0.6157402568883345) - 2.217058676663745) - 0.9163305865662858;
  const double _t12 = (0.1e1 / (na * POW_1_3(na)));
  const double _t13 = _t6*(_t1*(0.0042000050456913811*_hc0[0] - 0.0042000050456913811) - 0.02359291751427506)/(M_PI * M_CBRTPI);
  const double _t14 = 0.4e1/(-0.2e1*_t10*(_t1*(0.2673612973836267*_hc0[0] - 0.2673612973836267) - 4.5041309594266969) - 0.3e1*_t12*_t13 - 0.6e1*_t2*_t3*(_t1*(0.2052004607777787*_hc0[0] - 0.2052004607777787) - 1.110667363742916) + 4.0*_t5*_t6*_t7);
  const double _t15 = _t11*_t14;
  const double _t16 = (0.1e1 / (na * na));
  const double _t17 = _t9/(na * POW_1_3(na) * POW_1_3(na));

  const double zk = _t15;
  const double dF_dna = _t14*(_t11 + _t15*na*(0.33333333333333333*_t12*_t6*_t7 - _t13/(na * na * POW_1_3(na)) - _t16*_t3*(_t1*(0.30780069116666805*_hc0[0] - 0.30780069116666805) - 1.666001045614374) - _t17*(_t1*(0.0891204324612089*_hc0[0] - 0.0891204324612089) - 1.5013769864755657)) - na*(_t12*_t8*(_t1*(0.2052467522961115*_hc0[0] - 0.2052467522961115) - 0.73901955888791501) + _t16*_t4 + _t17*(_t1*(0.052473383863095567*_hc0[0] - 0.052473383863095567) - 0.24685172451190177)));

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
  const double _t4 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t5 = _t2/M_PI;
  const double _t6 = POW_1_3(0.6e1);
  const double _t7 = (0.1e1 / (M_CBRTPI));
  const double _t8 = (0.1e1 / (POW_1_3(_t1)));
  const double _t9 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)));
  double _hc0[2];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t3, _hc1);

  const double zk = 0.4e1*(_t4*(0.119086804055547*_hc0[0] + 0.119086804055547*_hc1[0] - 0.238173608111094) + _t5*(_t4*(0.0026492524975478678*_hc0[0] + 0.0026492524975478678*_hc1[0] - 0.0052985049950957355) - 0.02952341817926997) + _t6*_t7*_t8*(_t4*(0.30787012844416725*_hc0[0] + 0.30787012844416725*_hc1[0] - 0.6157402568883345) - 2.217058676663745) + _t9*(_t4*(0.039355037897321675*_hc0[0] + 0.039355037897321675*_hc1[0] - 0.07871007579464335) - 0.37027758676785265) - 0.9163305865662858)/(-0.6e1*_t5*(_t4*(0.10260023038888935*_hc0[0] + 0.10260023038888935*_hc1[0] - 0.2052004607777787) - 1.110667363742916) + 4.0*_t6*_t7*_t8 - 0.2e1*_t9*(_t4*(0.13368064869181335*_hc0[0] + 0.13368064869181335*_hc1[0] - 0.2673612973836267) - 4.5041309594266969) - 0.3e1*_t6*(_t4*(0.0021000025228456905*_hc0[0] + 0.0021000025228456905*_hc1[0] - 0.0042000050456913811) - 0.02359291751427506)/((M_PI * M_CBRTPI)*(_t1 * POW_1_3(_t1))));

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*(na - nb);
  const double _t4 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t5 = (0.1e1 / (M_PI));
  const double _t7 = (0.1e1 / (POW_1_3(_t1)));
  const double _t8 = POW_1_3(0.6e1);
  const double _t9 = (0.1e1 / (M_CBRTPI));
  const double _t10 = _t8*_t9;
  const double _t11 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t12 = _t11/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t14 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t15 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t19 = _t3 - 0.1e1;
  const double _t22 = _t2*_t4;
  const double _t23 = (0.1e1 / (_t1 * _t1));
  const double _t24 = _t23*_t5;
  const double _t25 = _t24*_t4;
  const double _t26 = _t10*_t14;
  const double _t28 = _t11/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t31 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t32 = _t15*_t31*_t8;
  double _hc0[2];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -_t3, _hc1);
  const double _t6 = _t5*(_t4*(0.0026492524975478678*_hc0[0] + 0.0026492524975478678*_hc1[0] - 0.0052985049950957355) - 0.02952341817926997);
  const double _t13 = _t10*_t7*(_t4*(0.30787012844416725*_hc0[0] + 0.30787012844416725*_hc1[0] - 0.6157402568883345) - 2.217058676663745) + _t12*(_t4*(0.039355037897321675*_hc0[0] + 0.039355037897321675*_hc1[0] - 0.07871007579464335) - 0.37027758676785265) + _t2*_t6 + _t4*(0.119086804055547*_hc0[0] + 0.119086804055547*_hc1[0] - 0.238173608111094) - 0.9163305865662858;
  const double _t16 = _t15*_t8*(_t4*(0.0021000025228456905*_hc0[0] + 0.0021000025228456905*_hc1[0] - 0.0042000050456913811) - 0.02359291751427506);
  const double _t17 = 0.4e1/(-0.2e1*_t12*(_t4*(0.13368064869181335*_hc0[0] + 0.13368064869181335*_hc1[0] - 0.2673612973836267) - 4.5041309594266969) - 0.3e1*_t14*_t16 - 0.6e1*_t2*_t5*(_t4*(0.10260023038888935*_hc0[0] + 0.10260023038888935*_hc1[0] - 0.2052004607777787) - 1.110667363742916) + 4.0*_t7*_t8*_t9);
  const double _t18 = _t13*_t17;
  const double _t20 = _hc1[1]*_t19;
  const double _t21 = -_hc0[1]*_t19;
  const double _t27 = _t4*(_t20 + _t21);
  const double _t29 = _t27*_t28;
  const double _t30 = -_t23*_t6 - _t26*(_t4*(0.10262337614805575*_hc0[0] + 0.10262337614805575*_hc1[0] - 0.2052467522961115) - 0.73901955888791501) - _t28*(_t4*(0.026236691931547784*_hc0[0] + 0.026236691931547784*_hc1[0] - 0.052473383863095567) - 0.24685172451190177);
  const double _t33 = -_t16*_t31 - _t24*(_t4*(0.15390034558333402*_hc0[0] + 0.15390034558333402*_hc1[0] - 0.30780069116666805) - 1.666001045614374) + 0.33333333333333333*_t26 - _t28*(_t4*(0.04456021623060445*_hc0[0] + 0.04456021623060445*_hc1[0] - 0.0891204324612089) - 1.5013769864755657);
  const double _t34 = _t1*_t18;
  const double _t35 = -_hc0[1] + _hc1[1];
  const double _t36 = _t25*_t35;
  const double _t37 = _t35*_t4;
  const double _t38 = _t28*_t37;

  const double zk = _t18;
  const double dF_dna = _t17*(_t1*(_t22*(0.119086804055547*_t20 + 0.119086804055547*_t21) + _t25*(0.0026492524975478678*_t20 + 0.0026492524975478678*_t21) + 0.30787012844416725*_t26*_t27 + 0.039355037897321675*_t29 + _t30) + _t13 + _t34*(_t25*(0.15390034558333402*_t20 + 0.15390034558333402*_t21) + 0.0015750018921342679*_t27*_t32 + 0.066840324345906674*_t29 + _t33));
  const double dF_dnb = _t17*(_t1*(_t22*_t35*(0.119086804055547*_t3 + 0.119086804055547) + _t26*_t37*(0.30787012844416725*_t3 + 0.30787012844416725) + _t30 + _t36*(0.0026492524975478678*_t3 + 0.0026492524975478678) + _t38*(0.039355037897321675*_t3 + 0.039355037897321675)) + _t13 + _t34*(_t32*_t37*(0.0015750018921342679*_t3 + 0.0015750018921342679) + _t33 + _t36*(0.15390034558333402*_t3 + 0.15390034558333402) + _t38*(0.066840324345906674*_t3 + 0.066840324345906674)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

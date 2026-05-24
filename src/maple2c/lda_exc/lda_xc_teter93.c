/*
  Generated from python/lda_exc/lda_xc_teter93.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_xc_teter93
*/

#define maple2c_order 2
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;

  const double f = my_piecewise3(_t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t1 * POW_1_3(_t1)));
  const double df_dz = my_piecewise3(_t2, 0, (0.4e1 / 0.3e1)*POW_1_3(_t1));
  const double d2f_dz2 = my_piecewise3(_t2, 0, (0.4e1 / 0.9e1)/(POW_1_3(_t1) * POW_1_3(_t1)));

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double _t1 = z + 0.1e1 <= p->zeta_threshold;
  const double _t2 = p->zeta_threshold - 0.1e1;
  const double _t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(_t1, _t2, _t3, -_t2, z);
  const double df_dz = my_piecewise5(_t1, 0, _t3, 0, 0.1e1);
  const double d2f_dz2 = my_piecewise5(_t1, 0, _t3, 0, 0);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, z, _hc0);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = (0.1e1 / (M_CBRTPI));
  const double _t4 = (0.3e1 / 0.16e2)*M_CBRT3*_t1*_t2*_t3;
  const double _t5 = _t4/rs;
  const double _t6 = _t4/(rs * rs);

  const double f = -_hc0[0]*_t5;
  const double df_dz = -_hc0[1]*_t5;
  const double d2f_dz2 = -_hc0[2]*_t5;
  const double df_drs = _hc0[0]*_t6;
  const double d2f_drs_dz = _hc0[1]*_t6;
  const double d2f_drs2 = -0.3e1 / 0.8e1*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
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

  double _hc0[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[3];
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
  const double _t13 = _t1*(0.0042000050456913811*_hc0[0] - 0.0042000050456913811) - 0.02359291751427506;
  const double _t14 = _t6/(M_PI * M_CBRTPI);
  const double _t15 = -0.2e1*_t10*(_t1*(0.2673612973836267*_hc0[0] - 0.2673612973836267) - 4.5041309594266969) - 0.3e1*_t12*_t13*_t14 - 0.6e1*_t2*_t3*(_t1*(0.2052004607777787*_hc0[0] - 0.2052004607777787) - 1.110667363742916) + 4.0*_t5*_t6*_t7;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = 0.4e1*_t16;
  const double _t18 = _t11*_t17;
  const double _t19 = (0.1e1 / (na * na));
  const double _t20 = _t19*_t4;
  const double _t21 = _t12*_t8*(_t1*(0.2052467522961115*_hc0[0] - 0.2052467522961115) - 0.73901955888791501);
  const double _t22 = _t9/(na * POW_1_3(na) * POW_1_3(na));
  const double _t23 = _t22*(_t1*(0.052473383863095567*_hc0[0] - 0.052473383863095567) - 0.24685172451190177);
  const double _t24 = na*(_t20 + _t21 + _t23);
  const double _t25 = _t19*_t3;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = _t14*_t26;
  const double _t28 = 0.33333333333333333*_t12*_t6*_t7 - _t13*_t27 - _t22*(_t1*(0.0891204324612089*_hc0[0] - 0.0891204324612089) - 1.5013769864755657) - _t25*(_t1*(0.30780069116666805*_hc0[0] - 0.30780069116666805) - 1.666001045614374);
  const double _t29 = _t18*na;
  const double _t30 = _t3/(na * na * na);
  const double _t31 = _t26*_t8;
  const double _t32 = _t9/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t33 = 0.8e1*_t16;
  const double _t34 = _t1*(0.6156013823333361*_hc0[0] - 0.6156013823333361) - 3.332002091228748;
  const double _t35 = _t11*_t28;

  const double zk = _t18;
  const double dF_dna = _t17*(_t11 - _t24 + _t28*_t29);
  const double d2F_dna2 = _t17*(-0.2e1*_t20 - 0.2e1*_t21 - 0.2e1*_t23 - _t24*_t28*_t33 + _t29*(_t14*(_t1*(0.0098000117732798891*_hc0[0] - 0.0098000117732798891) - 0.055050140866641807)/(na * na * na * POW_1_3(na)) + _t30*_t34 - 0.44444444444444444*_t31 + _t32*(_t1*(0.14853405410201483*_hc0[0] - 0.14853405410201483) - 2.5022949774592761)) + _t33*_t35 + na*(_t30*(_t1*(0.010597009990191471*_hc0[0] - 0.010597009990191471) - 0.059046836358539941) + _t31*(_t1*(0.27366233639481534*_hc0[0] - 0.27366233639481534) - 0.98535941185055334) + _t32*(_t1*(0.087455639771825943*_hc0[0] - 0.087455639771825943) - 0.4114195408531696)) + 0.16e2*_t35*na*(0.66666666666666667*_t12*_t6*_t7 - _t22*(_t1*(0.1782408649224178*_hc0[0] - 0.1782408649224178) - 3.0027539729511313) - _t25*_t34 - _t27*(_t1*(0.0084000100913827621*_hc0[0] - 0.0084000100913827621) - 0.04718583502855012))/(_t15 * _t15));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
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
  double _hc0[3];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[3];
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
  double _hc0[3];
  opz_pow_n_4_3(p, _t3, _hc0);
  double _hc1[3];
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na - nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t1*_t3;
  const double _t5 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t6 = (0.1e1 / (M_PI));
  const double _t8 = (0.1e1 / (POW_1_3(_t2)));
  const double _t9 = POW_1_3(0.6e1);
  const double _t10 = (0.1e1 / (M_CBRTPI));
  const double _t11 = _t10*_t9;
  const double _t12 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t13 = _t12/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t15 = (0.1e1 / (_t2 * POW_1_3(_t2)));
  const double _t17 = _t9/(M_PI * M_CBRTPI);
  const double _t22 = (0.1e1 / (_t2 * _t2));
  const double _t24 = _t11*_t15;
  const double _t26 = _t12/(_t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t29 = _t4 - 0.1e1;
  const double _t31 = -_t29;
  const double _t33 = _t3*_t5;
  const double _t35 = _t22*_t6;
  const double _t36 = _t35*_t5;
  const double _t45 = (0.1e1 / (_t2 * _t2 * POW_1_3(_t2)));
  const double _t46 = _t17*_t45;
  const double _t53 = 0.0026492524975478678*_t4;
  const double _t54 = _t53 + 0.0026492524975478678;
  const double _t63 = 0.15390034558333402*_t4 + 0.15390034558333402;
  const double _t68 = (_t29 * _t29);
  const double _t69 = 0.119086804055547*_t68;
  const double _t70 = _t22*_t5;
  const double _t72 = 0.0026492524975478678*_t68;
  const double _t73 = _t6/(_t2 * _t2 * _t2);
  const double _t74 = _t5*_t73;
  const double _t76 = 0.30787012844416725*_t68;
  const double _t77 = _t11*_t45;
  const double _t78 = _t5*_t77;
  const double _t80 = 0.039355037897321675*_t68;
  const double _t81 = _t12/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t82 = _t5*_t81;
  const double _t83 = 0.0052985049950957355*_t4;
  const double _t85 = 0.2052467522961115*_t4;
  const double _t87 = 0.052473383863095567*_t4;
  const double _t94 = 0.15390034558333402*_t68;
  const double _t96 = 0.0015750018921342679*_t68;
  const double _t97 = _t17/(_t2 * _t2 * _t2 * POW_1_3(_t2));
  const double _t98 = _t5*_t97;
  const double _t100 = 0.066840324345906674*_t68;
  const double _t101 = 0.30780069116666805*_t4;
  const double _t102 = 0.0042000050456913812*_t4;
  const double _t104 = 0.0891204324612089*_t4;
  const double _t107 = 0.44444444444444444*_t77;
  const double _t117 = _t4 + 0.1e1;
  const double _t118 = 0.119086804055547*_t117;
  const double _t122 = 0.0026492524975478678*_t117;
  const double _t126 = 0.30787012844416725*_t117;
  const double _t130 = 0.039355037897321675*_t117;
  const double _t133 = 0.10262337614805575*_t4;
  const double _t134 = 0.026236691931547784*_t4;
  const double _t136 = -_t1*_t3;
  const double _t138 = 0.15390034558333402*_t117;
  const double _t141 = 0.0015750018921342679*_t117;
  const double _t144 = 0.066840324345906674*_t117;
  const double _t146 = _t101 + 0.30780069116666805;
  const double _t148 = _t117*_t74;
  const double _t149 = _t117*_t82;
  double _hc0[3];
  opz_pow_n_4_3(p, _t4, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -_t4, _hc1);
  const double _t7 = _t6*(_t5*(0.0026492524975478678*_hc0[0] + 0.0026492524975478678*_hc1[0] - 0.0052985049950957355) - 0.02952341817926997);
  const double _t14 = _t11*_t8*(_t5*(0.30787012844416725*_hc0[0] + 0.30787012844416725*_hc1[0] - 0.6157402568883345) - 2.217058676663745) + _t13*(_t5*(0.039355037897321675*_hc0[0] + 0.039355037897321675*_hc1[0] - 0.07871007579464335) - 0.37027758676785265) + _t3*_t7 + _t5*(0.119086804055547*_hc0[0] + 0.119086804055547*_hc1[0] - 0.238173608111094) - 0.9163305865662858;
  const double _t16 = _t5*(0.0021000025228456905*_hc0[0] + 0.0021000025228456905*_hc1[0] - 0.0042000050456913811) - 0.02359291751427506;
  const double _t18 = 4.0*_t10*_t8*_t9 - 0.2e1*_t13*(_t5*(0.13368064869181335*_hc0[0] + 0.13368064869181335*_hc1[0] - 0.2673612973836267) - 4.5041309594266969) - 0.3e1*_t15*_t16*_t17 - 0.6e1*_t3*_t6*(_t5*(0.10260023038888935*_hc0[0] + 0.10260023038888935*_hc1[0] - 0.2052004607777787) - 1.110667363742916);
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = 0.4e1*_t19;
  const double _t21 = _t14*_t20;
  const double _t23 = _t22*_t7;
  const double _t25 = _t24*(_t5*(0.10262337614805575*_hc0[0] + 0.10262337614805575*_hc1[0] - 0.2052467522961115) - 0.73901955888791501);
  const double _t27 = _t26*(_t5*(0.026236691931547784*_hc0[0] + 0.026236691931547784*_hc1[0] - 0.052473383863095567) - 0.24685172451190177);
  const double _t28 = -_t23 - _t25 - _t27;
  const double _t30 = _hc1[1]*_t29;
  const double _t32 = _hc0[1]*_t31;
  const double _t34 = _t33*(0.119086804055547*_t30 + 0.119086804055547*_t32);
  const double _t37 = _t36*(0.0026492524975478678*_t30 + 0.0026492524975478678*_t32);
  const double _t38 = _t30 + _t32;
  const double _t39 = _t38*_t5;
  const double _t40 = _t24*_t39;
  const double _t41 = _t26*_t39;
  const double _t42 = _t34 + _t37 + 0.30787012844416725*_t40 + 0.039355037897321675*_t41;
  const double _t43 = _t2*(_t28 + _t42);
  const double _t44 = 0.15390034558333402*_t30 + 0.15390034558333402*_t32;
  const double _t47 = _t39*_t46;
  const double _t48 = -_t16*_t46 + 0.33333333333333333*_t24 - _t26*(_t5*(0.04456021623060445*_hc0[0] + 0.04456021623060445*_hc1[0] - 0.0891204324612089) - 1.5013769864755657) - _t35*(_t5*(0.15390034558333402*_hc0[0] + 0.15390034558333402*_hc1[0] - 0.30780069116666805) - 1.666001045614374);
  const double _t49 = _t36*_t44 + 0.066840324345906674*_t41 + 0.0015750018921342679*_t47 + _t48;
  const double _t50 = _t21*_t49;
  const double _t51 = -_hc0[1] + _hc1[1];
  const double _t52 = _t33*_t51*(0.119086804055547*_t4 + 0.119086804055547);
  const double _t55 = _t36*_t51;
  const double _t56 = _t54*_t55;
  const double _t57 = _t5*_t51;
  const double _t58 = _t24*_t57*(0.30787012844416725*_t4 + 0.30787012844416725);
  const double _t59 = _t26*_t57;
  const double _t60 = _t59*(0.039355037897321675*_t4 + 0.039355037897321675);
  const double _t61 = _t52 + _t56 + _t58 + _t60;
  const double _t62 = _t2*(_t28 + _t61);
  const double _t64 = _t46*_t57;
  const double _t65 = _t48 + _t55*_t63 + _t59*(0.066840324345906674*_t4 + 0.066840324345906674) + _t64*(0.0015750018921342679*_t4 + 0.0015750018921342679);
  const double _t66 = _t21*_t65;
  const double _t67 = 0.238173608111094*_hc1[1];
  const double _t71 = 0.0052985049950957355*_hc1[1];
  const double _t75 = 0.6157402568883345*_hc1[1];
  const double _t79 = 0.07871007579464335*_hc1[1];
  const double _t84 = _t51*_t74;
  const double _t86 = _t51*_t78;
  const double _t88 = _t51*_t82;
  const double _t89 = _t73*(_t5*(0.0052985049950957355*_hc0[0] + 0.0052985049950957355*_hc1[0] - 0.010597009990191471) - 0.059046836358539941) + _t77*(_t5*(0.13683116819740767*_hc0[0] + 0.13683116819740767*_hc1[0] - 0.27366233639481534) - 0.98535941185055334) + _t81*(_t5*(0.043727819885912972*_hc0[0] + 0.043727819885912972*_hc1[0] - 0.087455639771825943) - 0.4114195408531696);
  const double _t90 = 0.8e1*_t19;
  const double _t91 = _t14*_t49;
  const double _t92 = 0.30780069116666805*_t32;
  const double _t93 = 0.30780069116666805*_hc1[1];
  const double _t95 = 0.0031500037842685358*_hc1[1];
  const double _t99 = 0.13368064869181335*_hc1[1];
  const double _t103 = _t51*_t98;
  const double _t105 = _t5*(0.30780069116666805*_hc0[0] + 0.30780069116666805*_hc1[0] - 0.6156013823333361) - 3.332002091228748;
  const double _t106 = _t105*_t73;
  const double _t108 = _t97*(_t5*(0.0049000058866399445*_hc0[0] + 0.0049000058866399445*_hc1[0] - 0.0098000117732798891) - 0.055050140866641807);
  const double _t109 = _t81*(_t5*(0.074267027051007416*_hc0[0] + 0.074267027051007416*_hc1[0] - 0.14853405410201483) - 2.5022949774592761);
  const double _t110 = _t106 - _t107 + _t108 + _t109;
  const double _t111 = _t2*_t21;
  const double _t112 = -_t105*_t35 + 0.66666666666666667*_t24 - _t26*(_t5*(0.0891204324612089*_hc0[0] + 0.0891204324612089*_hc1[0] - 0.1782408649224178) - 3.0027539729511313) - _t46*(_t5*(0.0042000050456913811*_hc0[0] + 0.0042000050456913811*_hc1[0] - 0.0084000100913827621) - 0.04718583502855012);
  const double _t113 = 0.16e2*_t2/(_t18 * _t18);
  const double _t114 = _t113*_t91;
  const double _t115 = -0.2e1*_t23 - 0.2e1*_t25 - 0.2e1*_t27;
  const double _t116 = 0.238173608111094*_hc0[1];
  const double _t119 = _hc1[2]*_t118;
  const double _t120 = _hc0[2]*_t118;
  const double _t121 = 0.0052985049950957355*_hc0[1];
  const double _t123 = _hc1[2]*_t122;
  const double _t124 = _hc0[2]*_t122;
  const double _t125 = 0.6157402568883345*_hc0[1];
  const double _t127 = _hc1[2]*_t126;
  const double _t128 = _hc0[2]*_t126;
  const double _t129 = 0.07871007579464335*_hc0[1];
  const double _t131 = _hc1[2]*_t130;
  const double _t132 = _hc0[2]*_t130;
  const double _t135 = 0.30780069116666805*_hc0[1];
  const double _t137 = _hc0[2]*(_t136 - 0.1e1)*(_t136 + 0.1e1);
  const double _t139 = _hc1[2]*_t138;
  const double _t140 = 0.0031500037842685358*_hc0[1];
  const double _t142 = _hc1[2]*_t141;
  const double _t143 = 0.13368064869181335*_hc0[1];
  const double _t145 = _hc1[2]*_t144;
  const double _t147 = _t112 + _t146*_t55 + _t59*(0.13368064869181335*_t4 + 0.13368064869181335) + _t64*(0.0031500037842685358*_t4 + 0.0031500037842685358);
  const double _t150 = _t65*_t90;

  const double zk = _t21;
  const double dF_dna = _t20*(_t14 + _t2*_t50 + _t43);
  const double dF_dnb = _t20*(_t14 + _t2*_t66 + _t62);
  const double d2F_dna2 = _t20*(_t111*(-_t103*(_t102 - 0.0042000050456913812) + _t110 + _t74*(_hc0[2]*_t94 + _hc1[2]*_t94 + _t31*_t93 - _t92) + _t82*(_hc0[2]*_t100 + _hc1[2]*_t100 + _t31*_t99 - 0.13368064869181335*_t32) - _t84*(_t101 - 0.30780069116666805) - _t88*(_t104 - 0.0891204324612089) + _t98*(_hc0[2]*_t96 + _hc1[2]*_t96 + _t31*_t95 - 0.0031500037842685358*_t32)) + _t114*(_t112 + _t36*(0.30780069116666805*_t30 + _t92) + 0.13368064869181335*_t41 + 0.0031500037842685358*_t47) + _t115 + _t2*(_t70*(_hc0[2]*_t69 + _hc1[2]*_t69 + _t31*_t67 - 0.238173608111094*_t32) + _t74*(_hc0[2]*_t72 + _hc1[2]*_t72 + _t31*_t71 - 0.0052985049950957355*_t32) + _t78*(_hc0[2]*_t76 + _hc1[2]*_t76 + _t31*_t75 - 0.6157402568883345*_t32) + _t82*(_hc0[2]*_t80 + _hc1[2]*_t80 + _t31*_t79 - 0.07871007579464335*_t32) - _t84*(_t83 - 0.0052985049950957355) - _t86*(_t85 - 0.2052467522961115) - _t88*(_t87 - 0.052473383863095567) + _t89) + 0.2e1*_t34 + 0.2e1*_t37 + 0.6157402568883345*_t40 + 0.07871007579464335*_t41 + _t43*_t49*_t90 + _t90*_t91);
  const double d2F_dna_dnb = _t20*(-_t111*(_t103*(0.0021000025228456905*_t4 + 0.0021000025228456905) - _t106 + _t107 - _t108 - _t109 + 0.04456021623060445*_t38*_t82 + 0.0021000025228456906*_t38*_t98 + _t44*_t74 + _t63*_t84 - _t74*(_t135*_t4 + 0.15390034558333402*_t137 + _t139*_t29 - _t4*_t93) - _t82*(0.066840324345906674*_t137 + _t143*_t4 + _t145*_t29 - _t4*_t99) + _t88*(0.04456021623060445*_t4 + 0.04456021623060445) - _t98*(0.0015750018921342679*_t137 + _t140*_t4 + _t142*_t29 - _t4*_t95)) + _t114*_t147 + _t115 + _t2*(-_t54*_t84 + _t70*(_t116*_t4 + _t119*_t29 - _t120*_t31 - _t4*_t67) + _t74*(_t121*_t4 + _t123*_t29 - _t124*_t31 - _t4*_t71) + _t78*(_t125*_t4 + _t127*_t29 - _t128*_t31 - _t4*_t75) + _t82*(_t129*_t4 + _t131*_t29 - _t132*_t31 - _t4*_t79) - _t84*(_t53 - 0.0026492524975478678) - _t86*(_t133 - 0.10262337614805575) - _t86*(_t133 + 0.10262337614805575) - _t88*(_t134 - 0.026236691931547784) - _t88*(_t134 + 0.026236691931547784) + _t89) + _t20*_t43*_t65 + _t20*_t49*_t62 + _t42 + _t50 + _t61 + _t66);
  const double d2F_dnb2 = _t20*(_t111*(-_t103*(_t102 + 0.0042000050456913812) + _t110 + _t117*_t98*(_hc0[2]*_t141 + _t140 + _t142 - _t95) - _t146*_t84 + _t148*(_hc0[2]*_t138 + _t135 + _t139 - _t93) + _t149*(_hc0[2]*_t144 + _t143 + _t145 - _t99) - _t88*(_t104 + 0.0891204324612089)) + _t113*_t14*_t147*_t65 + _t115 + _t14*_t150 + _t150*_t62 + _t2*(_t117*_t70*(_t116 + _t119 + _t120 - _t67) + _t117*_t78*(_t125 + _t127 + _t128 - _t75) + _t148*(_t121 + _t123 + _t124 - _t71) + _t149*(_t129 + _t131 + _t132 - _t79) - _t84*(_t83 + 0.0052985049950957355) - _t86*(_t85 + 0.2052467522961115) - _t88*(_t87 + 0.052473383863095567) + _t89) + 0.2e1*_t52 + 0.2e1*_t56 + 0.2e1*_t58 + 0.2e1*_t60);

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

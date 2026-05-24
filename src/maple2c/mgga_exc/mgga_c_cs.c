/*
  Generated from python/mgga_exc/mgga_c_cs.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_c_cs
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

static inline void cs_thf(const xc_func_type *p, double z, double u, double t, double *out) {
  const double _t1 = t - 0.1e1 / 0.8e1*u;
  const double _t2 = M_CBRT2;
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = _t2*my_piecewise3(_t4, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (_t3 * _t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t6 = (0.1e1 / 0.8e1)*_t5;
  const double _t7 = _t2*my_piecewise3(_t4, 0, (0.8e1 / 0.3e1)*(_t3 * POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t8 = (0.1e1 / 0.8e1)*_t7;

  const double f = _t1*_t6;
  const double df_dt = _t6;
  const double d2f_dt2 = 0;
  const double df_du = -0.1e1 / 0.64e2*_t5;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dz = _t1*_t8;
  const double d2f_dz_dt = _t8;
  const double d2f_dz_du = -0.1e1 / 0.64e2*_t7;
  const double d2f_dz2 = (0.1e1 / 0.8e1)*_t1*_t2*my_piecewise3(_t4, 0, (0.40e2 / 0.9e1)*(POW_1_3(_t3) * POW_1_3(_t3)));

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_du;
  out[9] = d2f_dz2;
}

static inline void f_cs(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double u0, double u1, double t0, double t1, double *out) {
  double _hc0[10];
  cs_thf(p, z, u0, t0, _hc0);
  double _hc1[10];
  cs_thf(p, -z, u1, t1, _hc1);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = _t1*rs;
  const double _t3 = exp(-0.084433333333333332*_t2);
  const double _t4 = (xt * xt);
  const double _t5 = M_CBRT2;
  const double _t6 = z + 0.1e1;
  const double _t7 = _t5*(_t6 * POW_1_3(_t6) * POW_1_3(_t6));
  const double _t8 = _t7*u0;
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t5*(_t9 * POW_1_3(_t9) * POW_1_3(_t9));
  const double _t11 = _t10*u1;
  const double _t12 = _t3*(0.26400000000000001*_hc0[0] + 0.26400000000000001*_hc1[0] + 0.0082500000000000004*_t11 - 0.033000000000000002*_t4 + 0.0082500000000000004*_t8);
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = 0.11633333333333332*_t2 + 0.1e1;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = (z * z) - 0.1e1;
  const double _t17 = _t15*_t16;
  const double _t18 = 0.012983520000000002*_t16;
  const double _t19 = _t15*_t3;
  const double _t20 = _t18*_t19;
  const double _t21 = _t16*_t19;
  const double _t22 = 0.0032458800000000005*_t21;
  const double _t23 = 0.5e1*_t5;
  const double _t24 = _t23*(POW_1_3(_t6) * POW_1_3(_t6));
  const double _t25 = _t23*(POW_1_3(_t9) * POW_1_3(_t9));
  const double _t26 = _t3*(0.96e2*_hc0[6] - 0.96e2*_hc1[6] + _t24*u0 - _t25*u1);
  const double _t27 = _t13*z;
  const double _t28 = (0.1e1 / 0.96e2)*_t15;
  const double _t29 = 0.025967040000000004*z;
  const double _t30 = 0.32e2*_hc1[3] + _t10;
  const double _t31 = 0.077901120000000018*z;
  const double _t32 = _t28*_t3;
  const double _t33 = 0.32e2*_hc0[3] + _t7;
  const double _t34 = (0.1e1 / 0.32e2)*_t3;
  const double _t35 = 0.0015104161599999999*_t15;
  const double _t36 = _t1*_t21;
  const double _t37 = _t36*(_t35 + 0.0010962418720000002);
  const double _t38 = (0.1e1 / 0.32e2)*_t37;
  const double _t39 = _t16*_t26;

  const double f = 0.049180000000000001*_t13*_t17;
  const double df_dt1 = _hc1[1]*_t20;
  const double d2f_dt12 = 0;
  const double df_dt0 = _hc0[1]*_t20;
  const double d2f_dt0_dt1 = 0;
  const double d2f_dt02 = 0;
  const double df_du1 = _t20*(_hc1[3] + (0.1e1 / 0.32e2)*_t10);
  const double d2f_du1_dt1 = 0;
  const double d2f_du1_dt0 = 0;
  const double d2f_du12 = 0;
  const double df_du0 = _t20*(_hc0[3] + (0.1e1 / 0.32e2)*_t7);
  const double d2f_du0_dt1 = 0;
  const double d2f_du0_dt0 = 0;
  const double d2f_du0_du1 = 0;
  const double d2f_du02 = 0;
  const double df_dxs1 = 0;
  const double d2f_dxs1_dt1 = 0;
  const double d2f_dxs1_dt0 = 0;
  const double d2f_dxs1_du1 = 0;
  const double d2f_dxs1_du0 = 0;
  const double d2f_dxs12 = 0;
  const double df_dxs0 = 0;
  const double d2f_dxs0_dt1 = 0;
  const double d2f_dxs0_dt0 = 0;
  const double d2f_dxs0_du1 = 0;
  const double d2f_dxs0_du0 = 0;
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = 0;
  const double df_dxt = -_t22*xt;
  const double d2f_dxt_dt1 = 0;
  const double d2f_dxt_dt0 = 0;
  const double d2f_dxt_du1 = 0;
  const double d2f_dxt_du0 = 0;
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = -_t22;
  const double df_dz = _t28*(_t18*_t26 + 9.4425600000000003*_t27);
  const double d2f_dz_dt1 = _t19*(_hc1[1]*_t29 - _hc1[7]*_t18);
  const double d2f_dz_dt0 = _t19*(_hc0[1]*_t29 + _hc0[7]*_t18);
  const double d2f_dz_du1 = _t32*(-_t18*(0.96e2*_hc1[8] + _t25) + _t30*_t31);
  const double d2f_dz_du0 = _t32*(_t18*(0.96e2*_hc0[8] + _t24) + _t31*_t33);
  const double d2f_dz_dxs1 = 0;
  const double d2f_dz_dxs0 = 0;
  const double d2f_dz_dxt = -0.0064917600000000009*_t19*xt*z;
  const double d2f_dz2 = (0.1e1 / 0.288e3)*_t15*(28.327680000000001*_t12 + 0.025967040000000004*_t16*_t3*(0.144e3*_hc0[9] + 0.144e3*_hc1[9] + _t23*u1/POW_1_3(_t9) + _t23*u0/POW_1_3(_t6)) + 0.15580224000000004*_t26*z + 28.327680000000001);
  const double df_drs = -_t1*_t17*(_t15*(0.005721273333333333*_t12 + 0.005721273333333333) + _t34*(0.035079739904000005*_hc0[0] + 0.035079739904000005*_hc1[0] + 0.0010962418720000002*_t11 - 0.0043849674880000007*_t4 + 0.0010962418720000002*_t8));
  const double d2f_drs_dt1 = -_hc1[1]*_t37;
  const double d2f_drs_dt0 = -_hc0[1]*_t37;
  const double d2f_drs_du1 = -_t30*_t38;
  const double d2f_drs_du0 = -_t33*_t38;
  const double d2f_drs_dxs1 = 0;
  const double d2f_drs_dxs0 = 0;
  const double d2f_drs_dxt = _t36*xt*(0.00037760403999999997*_t15 + 0.00027406046800000004);
  const double d2f_drs_dz = -_t1*_t28*(1.09848448*_t15*_t27 + 0.0065774512320000006*_t3*z*(0.32e2*_hc0[0] + 0.32e2*_hc1[0] + _t11 - 0.4e1*_t4 + _t8) + _t35*_t39 + 0.0010962418720000002*_t39);
  const double d2f_drs2 = POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_t17*((0.1e1 / 0.32e2)*_t19*(0.048971316905983997*_hc0[0] + 0.048971316905983997*_hc1[0] + 0.0015303536533119999*_t11 - 0.0061214146132479996*_t4 + 0.0015303536533119999*_t8) + _t34*(0.017771396235366402*_hc0[0] + 0.017771396235366402*_hc1[0] + 0.00055535613235520006*_t11 - 0.0022214245294208002*_t4 + 0.00055535613235520006*_t8) + (0.0079868975733333319*_t12 + 0.0079868975733333319)/(_t14 * _t14));

  out[0] = f;
  out[1] = df_dt1;
  out[2] = d2f_dt12;
  out[3] = df_dt0;
  out[4] = d2f_dt0_dt1;
  out[5] = d2f_dt02;
  out[6] = df_du1;
  out[7] = d2f_du1_dt1;
  out[8] = d2f_du1_dt0;
  out[9] = d2f_du12;
  out[10] = df_du0;
  out[11] = d2f_du0_dt1;
  out[12] = d2f_du0_dt0;
  out[13] = d2f_du0_du1;
  out[14] = d2f_du02;
  out[15] = df_dxs1;
  out[16] = d2f_dxs1_dt1;
  out[17] = d2f_dxs1_dt0;
  out[18] = d2f_dxs1_du1;
  out[19] = d2f_dxs1_du0;
  out[20] = d2f_dxs12;
  out[21] = df_dxs0;
  out[22] = d2f_dxs0_dt1;
  out[23] = d2f_dxs0_dt0;
  out[24] = d2f_dxs0_du1;
  out[25] = d2f_dxs0_du0;
  out[26] = d2f_dxs0_dxs1;
  out[27] = d2f_dxs02;
  out[28] = df_dxt;
  out[29] = d2f_dxt_dt1;
  out[30] = d2f_dxt_dt0;
  out[31] = d2f_dxt_du1;
  out[32] = d2f_dxt_du0;
  out[33] = d2f_dxt_dxs1;
  out[34] = d2f_dxt_dxs0;
  out[35] = d2f_dxt2;
  out[36] = df_dz;
  out[37] = d2f_dz_dt1;
  out[38] = d2f_dz_dt0;
  out[39] = d2f_dz_du1;
  out[40] = d2f_dz_du0;
  out[41] = d2f_dz_dxs1;
  out[42] = d2f_dz_dxs0;
  out[43] = d2f_dz_dxt;
  out[44] = d2f_dz2;
  out[45] = df_drs;
  out[46] = d2f_drs_dt1;
  out[47] = d2f_drs_dt0;
  out[48] = d2f_drs_du1;
  out[49] = d2f_drs_du0;
  out[50] = d2f_drs_dxs1;
  out[51] = d2f_drs_dxs0;
  out[52] = d2f_drs_dxt;
  out[53] = d2f_drs_dz;
  out[54] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t2 = _t1*la;
  const double _t3 = _t1*ta;
  double _hc0[55];
  f_cs(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _t2, _t2, _t3, _t3, _hc0);

  const double zk = _hc0[0];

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
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / (POW_1_3(na)));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t7 = _t6/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = _t7*la;
  const double _t9 = _t7*ta;
  const double _t10 = 0.10e2*_t5*_t6;
  const double _t11 = _t10*ta;
  const double _t12 = _t10*la;
  const double _t13 = _t6/(POW_1_3(na) * POW_1_3(na));
  double _hc0[55];
  f_cs(p, _t1*_t3, 0, _t4*_t5, 0, 0, _t8, _t8, _t9, _t9, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t2*(_hc0[1]*_t11 + _hc0[10]*_t12 + 0.8e1*_hc0[28]*_t4/na + _hc0[3]*_t11 + _hc0[45]*_t1 + _hc0[6]*_t12);
  const double dF_dgaa = _hc0[28]*_t3/_t4;
  const double dF_dla = _t13*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t13*(_hc0[1] + _hc0[3]);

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
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (0.1e1 / (M_CBRTPI));
  const double _t2 = POW_1_3(0.6e1)*_t1;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gaa);
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t8 = _t7/(na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = _t8*la;
  const double _t10 = _t8*ta;
  const double _t12 = 0.8e1*_t5;
  const double _t13 = _t12/na;
  const double _t14 = 0.10e2*_t6;
  const double _t15 = _t7*ta;
  const double _t18 = _t14*la;
  const double _t19 = _t14*_t15;
  const double _t20 = _t18*_t7;
  const double _t21 = (0.1e1 / (_t5));
  const double _t23 = _t7/(POW_1_3(na) * POW_1_3(na));
  const double _t24 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = 0.120e3*_t26;
  const double _t30 = _t7*la;
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t33 = 0.160e3*_t32;
  const double _t35 = 0.10e2/(na * na * na * na);
  const double _t36 = _t30*_t35;
  const double _t37 = _t15*_t35;
  const double _t39 = 0.5e1*_t26;
  const double _t40 = _t39*_t7;
  const double _t41 = M_CBRT2;
  const double _t42 = 0.10e2*_t41/(na * na * na * na * POW_1_3(na));
  const double _t43 = _t42*ta;
  const double _t44 = _t42*la;
  const double _t45 = M_CBRT3*_t1/(na * na * na);
  const double _t46 = (0.1e1 / 0.3e1)*na;
  const double _t47 = 0.2e1*_t24*_t41;
  double _hc0[55];
  f_cs(p, _t2*_t4, 0, _t5*_t6, 0, 0, _t9, _t9, _t10, _t10, _hc0);
  const double _t11 = _hc0[45]*_t2;
  const double _t16 = _hc0[1]*_t15;
  const double _t17 = _hc0[10]*_t7;
  const double _t22 = _hc0[28]*_t21;
  const double _t25 = _hc0[28]*_t5;
  const double _t28 = _t17*la;
  const double _t29 = _hc0[3]*_t15;
  const double _t31 = _hc0[6]*_t30;
  const double _t34 = _hc0[52]*_t2;
  const double _t38 = _hc0[35]*_t6;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*_t3*(_hc0[28]*_t13 + _hc0[3]*_t19 + _hc0[6]*_t20 + _t11 + _t14*_t16 + _t17*_t18);
  const double dF_dgaa = _t22*_t4;
  const double dF_dla = _t23*(_hc0[10] + _hc0[6]);
  const double dF_dta = _t23*(_hc0[1] + _hc0[3]);
  const double d2F_dna2 = -0.1e1 / 0.3e1*_t11*_t6 - 0.1e1 / 0.36e2*_t16*_t27 - 0.8e1 / 0.3e1*_t24*_t25 - 0.1e1 / 0.36e2*_t27*_t28 - 0.1e1 / 0.36e2*_t27*_t29 - 0.1e1 / 0.36e2*_t27*_t31 + (0.1e1 / 0.36e2)*na*(0.8e1*_t11*_t24 + _t12*_t32*(_hc0[35]*_t13 + _t34) + _t16*_t33 + _t2*_t26*(_hc0[46]*_t19 + _hc0[47]*_t19 + _hc0[48]*_t20 + _hc0[49]*_t20 + _hc0[52]*_t13 + _hc0[54]*_t2) + 0.112e3*_t25/(na * na * na * POW_1_3(na)) + _t28*_t33 + _t29*_t33 + _t31*_t33 + _t36*(_hc0[12]*_t19 + _hc0[14]*_t20 + _hc0[49]*_t2) + _t36*(_hc0[48]*_t2 + _hc0[7]*_t19 + _hc0[9]*_t20) + _t37*(_hc0[12]*_t20 + _hc0[47]*_t2 + _hc0[5]*_t19) + _t37*(_hc0[2]*_t19 + _hc0[46]*_t2 + _hc0[7]*_t20));
  const double d2F_dna_dgaa = (0.1e1 / 0.12e2)*_t6*(-_t21*_t3*_t34 - 0.2e1*_t22 - 0.8e1*_t38);
  const double d2F_dna_dla = _hc0[10]*_t8 + _hc0[6]*_t8 - _t46*(_hc0[12]*_t43 + _hc0[14]*_t44 + _hc0[6]*_t40 + _hc0[7]*_t43 + _hc0[9]*_t44 + _t17*_t39 + _t45*(_hc0[48] + _hc0[49]));
  const double d2F_dna_dta = _hc0[1]*_t8 + _hc0[3]*_t8 - _t46*(_hc0[1]*_t40 + _hc0[12]*_t44 + _hc0[2]*_t43 + _hc0[3]*_t40 + _hc0[5]*_t43 + _hc0[7]*_t44 + _t45*(_hc0[46] + _hc0[47]));
  const double d2F_dgaa2 = -0.1e1 / 0.4e1*_t3*(_hc0[28]/pow(gaa, 0.3e1 / 0.2e1) - _t38/gaa);
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = _t47*(_hc0[14] + _hc0[9]);
  const double d2F_dla_dta = _t47*(_hc0[12] + _hc0[7]);
  const double d2F_dta2 = _t47*(_hc0[2] + _hc0[5]);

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t3 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[55];
  f_cs(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1)), (na - nb)/_t1, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), 0, 0, _t2*la, _t3*lb, _t2*ta, _t3*tb, _hc0);

  const double zk = _hc0[0];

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t8 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = 0.10e2/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / 0.6e1)*_t1;
  const double _t14 = 0.10e2/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = _t1*_t8;
  const double _t18 = _t1*_t9;
  double _hc0[55];
  f_cs(p, (0.1e1 / 0.2e1)*_t2*_t3, _t5, _t6*_t7, 0, 0, _t8*la, _t9*lb, _t8*ta, _t9*tb, _hc0);
  const double _t10 = 0.6e1*_hc0[36]*_t4;
  const double _t12 = 0.8e1*_hc0[28]*_t7/(_t1 * _t1 * POW_1_3(_t1)) + _hc0[45]*_t3*_t6;
  const double _t15 = _hc0[28]*_t2/_t7;
  const double _t16 = (0.1e1 / 0.2e1)*_t15;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t13*(_hc0[10]*_t11*la + _hc0[3]*_t11*ta - _t10*(0.1e1 - _t5) + _t12);
  const double dF_dnb = _hc0[0] - _t13*(_hc0[1]*_t14*tb + _hc0[6]*_t14*lb + _t10*(_t5 + 0.1e1) + _t12);
  const double dF_dgaa = _t16;
  const double dF_dgab = _t15;
  const double dF_dgbb = _t16;
  const double dF_dla = _hc0[10]*_t17;
  const double dF_dlb = _hc0[6]*_t18;
  const double dF_dta = _hc0[3]*_t17;
  const double dF_dtb = _hc0[1]*_t18;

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
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = _t2*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t9 = gaa + 0.2e1*gab + gbb;
  const double _t10 = sqrt(_t9);
  const double _t11 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = _t7 - 0.1e1;
  const double _t14 = -_t13;
  const double _t16 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t17 = 0.10e2*_t16;
  const double _t19 = _t17*ta;
  const double _t21 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t22 = 0.8e1*_t21;
  const double _t23 = _t3*_t8;
  const double _t26 = (0.1e1 / 0.6e1)*_t1;
  const double _t27 = _t7 + 0.1e1;
  const double _t29 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t30 = 0.10e2*_t29;
  const double _t32 = _t30*lb;
  const double _t33 = (0.1e1 / (_t10));
  const double _t37 = _t1*_t11;
  const double _t38 = _t1*_t12;
  const double _t41 = -_t5*_t6;
  const double _t42 = 0.6e1*_t6;
  const double _t43 = _t42*(_t41 + 0.1e1);
  const double _t44 = _t17*la;
  const double _t45 = _t10*_t22;
  const double _t47 = _t14*_t42;
  const double _t53 = 0.160e3/(na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t57 = (0.10e2 / 0.3e1)*_t16;
  const double _t59 = _t42*(_t41 - 0.1e1);
  const double _t60 = _t30*tb;
  const double _t62 = _t27*_t42;
  const double _t66 = (0.5e1 / 0.3e1)*_t29;
  const double _t67 = (0.5e1 / 0.3e1)*_t16;
  const double _t73 = 0.160e3/(nb * nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t74 = (0.10e2 / 0.3e1)*_t29;
  const double _t78 = (0.1e1 / 0.12e2)*_t8;
  const double _t83 = 0.10e2/na;
  const double _t84 = _t13*_t42;
  const double _t85 = 0.10e2/nb;
  const double _t90 = _t1/(na * na * na * POW_1_3(na));
  const double _t91 = _t1/(nb * nb * nb * POW_1_3(nb));
  double _hc0[55];
  f_cs(p, (0.1e1 / 0.2e1)*_t4, _t7, _t10*_t8, 0, 0, _t11*la, _t12*lb, _t11*ta, _t12*tb, _hc0);
  const double _t15 = _hc0[36]*_t6;
  const double _t18 = _hc0[10]*la;
  const double _t20 = _hc0[28]*_t10;
  const double _t24 = _hc0[45]*_t23;
  const double _t25 = _t20*_t22 + _t24;
  const double _t28 = _t15*_t27;
  const double _t31 = _hc0[1]*tb;
  const double _t34 = _hc0[28]*_t33;
  const double _t35 = _t2*_t34;
  const double _t36 = (0.1e1 / 0.2e1)*_t35;
  const double _t39 = 0.72e2*_hc0[36];
  const double _t40 = _t39/(_t1 * _t1);
  const double _t46 = _hc0[43]*_t45 + _hc0[53]*_t23;
  const double _t48 = _hc0[35]*_t45 + _hc0[52]*_t23;
  const double _t49 = _hc0[49]*_t23;
  const double _t50 = _hc0[12]*_t19 + _hc0[14]*_t44 + _t49;
  const double _t51 = _hc0[47]*_t23;
  const double _t52 = _hc0[12]*_t44 + _hc0[5]*_t19 + _t51;
  const double _t54 = _hc0[3]*ta;
  const double _t55 = _hc0[52]*_t45 + _hc0[54]*_t23;
  const double _t56 = _hc0[45]*_t22*_t3 + 0.112e3*_t20/(_t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t58 = (0.8e1 / 0.3e1)*_t20*_t21 + (0.1e1 / 0.3e1)*_t24;
  const double _t61 = _hc0[37]*_t60 + _hc0[39]*_t32 - _hc0[44]*_t59 + _t46;
  const double _t63 = _hc0[40]*_t62 + _t49;
  const double _t64 = _hc0[38]*_t62 + _t51;
  const double _t65 = _t23*(_hc0[46]*_t60 + _hc0[48]*_t32 + _hc0[53]*_t62 + _t55) + _t45*(_hc0[43]*_t62 + _t48) + _t56;
  const double _t68 = _hc0[6]*lb;
  const double _t69 = _hc0[48]*_t23;
  const double _t70 = _hc0[7]*_t60 + _hc0[9]*_t32 + _t69;
  const double _t71 = _hc0[46]*_t23;
  const double _t72 = _hc0[2]*_t60 + _hc0[7]*_t32 + _t71;
  const double _t75 = _hc0[35]*_t8;
  const double _t76 = _hc0[52]*_t33*_t4;
  const double _t77 = 0.2e1*_t34 + 0.8e1*_t75 + _t76;
  const double _t79 = _t78*(0.6e1*_hc0[43]*_t14*_t33 - _t77);
  const double _t80 = (0.1e1 / 0.3e1)*_t34 + (0.4e1 / 0.3e1)*_t75 + (0.1e1 / 0.6e1)*_t76;
  const double _t81 = _hc0[43]*_t27*_t33;
  const double _t82 = _t78*(-_t77 - 0.6e1*_t81);
  const double _t86 = _hc0[28]/pow(_t9, 0.3e1 / 0.2e1) - _t75/_t9;
  const double _t87 = _t2*_t86;
  const double _t88 = -0.1e1 / 0.4e1*_t87;
  const double _t89 = -_t2*_t86;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t26*(_hc0[3]*_t19 - 0.6e1*_t14*_t15 + _t17*_t18 + _t25);
  const double dF_dnb = _hc0[0] - _t26*(_hc0[6]*_t32 + _t25 + 0.6e1*_t28 + _t30*_t31);
  const double dF_dgaa = _t36;
  const double dF_dgab = _t35;
  const double dF_dgbb = _t36;
  const double dF_dla = _hc0[10]*_t37;
  const double dF_dlb = _hc0[6]*_t38;
  const double dF_dta = _hc0[3]*_t37;
  const double dF_dtb = _hc0[1]*_t38;
  const double d2F_dna2 = 0.2e1*_hc0[36]*_t14*_t6 + (0.1e1 / 0.36e2)*_t1*(-_t14*_t40 + _t18*_t53 + _t19*(-_hc0[38]*_t43 + _t52) + _t23*(_hc0[47]*_t19 + _hc0[49]*_t44 - _hc0[53]*_t47 + _t55) + _t44*(-_hc0[40]*_t43 + _t50) + _t45*(-_hc0[43]*_t47 + _t48) - _t47*(_hc0[38]*_t19 + _hc0[40]*_t44 - _hc0[44]*_t43 + _t46) + _t53*_t54 + _t56) - _t18*_t57 - _t54*_t57 - _t58;
  const double d2F_dna_dnb = _hc0[36]*_t14*_t6 + (0.1e1 / 0.36e2)*_t1*(_t19*_t64 + _t44*_t63 - _t47*_t61 + _t65 + _t39*_t5/(_t1 * _t1 * _t1)) - _t18*_t67 - _t28 - _t31*_t66 - _t54*_t67 - _t58 - _t66*_t68;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t27*_t40 + _t31*_t73 + _t32*(-_hc0[39]*_t59 + _t70) + _t60*(-_hc0[37]*_t59 + _t72) + _t61*_t62 + _t65 + _t68*_t73) - 0.2e1*_t28 - _t31*_t74 - _t58 - _t68*_t74;
  const double d2F_dna_dgaa = _t79;
  const double d2F_dna_dgab = _t8*(_hc0[43]*_t14*_t33 - _t80);
  const double d2F_dna_dgbb = _t79;
  const double d2F_dnb_dgaa = _t82;
  const double d2F_dnb_dgab = _t8*(-_t80 - _t81);
  const double d2F_dnb_dgbb = _t82;
  const double d2F_dna_dla = _t11*(_hc0[10] - _t26*(_hc0[10]*_t83 - _hc0[40]*_t47 + _t50));
  const double d2F_dna_dlb = _t12*(_hc0[6] - _t26*(_hc0[39]*_t84 + _t69));
  const double d2F_dnb_dla = _t11*(_hc0[10] - _t26*_t63);
  const double d2F_dnb_dlb = _t12*(_hc0[6] - _t26*(_hc0[39]*_t62 + _hc0[6]*_t85 + _t70));
  const double d2F_dna_dta = _t11*(_hc0[3] - _t26*(_hc0[3]*_t83 - _hc0[38]*_t47 + _t52));
  const double d2F_dna_dtb = _t12*(_hc0[1] - _t26*(_hc0[37]*_t84 + _t71));
  const double d2F_dnb_dta = _t11*(_hc0[3] - _t26*_t64);
  const double d2F_dnb_dtb = _t12*(_hc0[1] - _t26*(_hc0[1]*_t85 + _hc0[37]*_t62 + _t72));
  const double d2F_dgaa2 = _t88;
  const double d2F_dgaa_dgab = -0.1e1 / 0.2e1*_t87;
  const double d2F_dgaa_dgbb = _t88;
  const double d2F_dgab2 = _t89;
  const double d2F_dgab_dgbb = (0.1e1 / 0.2e1)*_t89;
  const double d2F_dgbb2 = _t88;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = 0;
  const double d2F_dla2 = _hc0[14]*_t90;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _hc0[9]*_t91;
  const double d2F_dla_dta = _hc0[12]*_t90;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _hc0[7]*_t91;
  const double d2F_dta2 = _hc0[5]*_t90;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _hc0[2]*_t91;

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

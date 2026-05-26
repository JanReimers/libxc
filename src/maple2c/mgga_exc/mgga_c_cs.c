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

  const double _t1 = (0.1e1 / (POW_1_3(na)));

  const double zk = -(0.049180000000000001 + (-0.0016229400000000002*gaa/na + 0.0016229400000000002*la - 0.00081147000000000012*(la - 0.8e1*ta)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1))*exp(-0.25329999999999997*_t1)/(na * POW_1_3(na) * POW_1_3(na)))/(0.34899999999999998*_t1 + 0.1e1);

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / ((0.34899999999999998*_t1 + 0.1e1)));
  const double _t3 = gaa/na;
  const double _t4 = 0.0016229400000000002*_t3;
  const double _t5 = la - 0.8e1*ta;
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = 0.00081147000000000012*_t6;
  const double _t8 = exp(-0.25329999999999997*_t1);
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -_t5;
  const double _t11 = _t5*_t6;
  const double _t12 = _t2*_t8/(POW_1_3(na) * POW_1_3(na));

  const double zk = -_t2*(_t9*(-_t4 - _t5*_t7 + 0.0016229400000000002*la) + 0.049180000000000001);
  const double dF_dna = -_t2*(_t1*_t2*(_t9*(9.4401009999999994e-5*_t10*_t6 - 0.00018880201999999999*_t3 + 0.00018880201999999999*la) + 0.005721273333333333) + 0.0061475000000000002*_t8*na*((-0.011145199999999999*_t11 - 0.022290399999999998*_t3 + 0.022290399999999998*la)/(na * na * na) + 0.8e1*(0.027500000000000004*_t11 + 0.087999999999999995*_t3 - 0.055000000000000007*la)/(na * na * POW_1_3(na) * POW_1_3(na))) + _t9*(_t10*_t7 - _t4 + 0.0016229400000000002*la) + 0.049180000000000001);
  const double dF_dgaa = 0.0016229400000000002*_t2*_t9;
  const double dF_dla = 0.00081147000000000012*_t12*(_t6 - 0.2e1);
  const double dF_dta = -0.0064917600000000009*_t12*_t6;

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

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = 0.34899999999999998*_t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = gaa/na;
  const double _t5 = 0.0016229400000000002*_t4;
  const double _t6 = la - 0.8e1*ta;
  const double _t7 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t8 = 0.00081147000000000012*_t7;
  const double _t9 = exp(-0.25329999999999997*_t1);
  const double _t10 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t11 = _t10*_t9;
  const double _t12 = -_t6;
  const double _t13 = 9.4401009999999994e-5*_t7;
  const double _t14 = _t1*_t3;
  const double _t15 = (0.1e1 / (na * na * na));
  const double _t16 = _t6*_t7;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t18 = 0.027500000000000004*_t7;
  const double _t19 = 0.0061475000000000002*_t9*na;
  const double _t20 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t21 = _t3*_t9;
  const double _t22 = _t21*_t7;
  const double _t23 = _t12*_t7;
  const double _t24 = (0.1e1 / (na * na * na * na));
  const double _t25 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t26 = 0.049180000000000001*na;
  const double _t27 = _t3/(na * na);

  const double zk = -_t3*(_t11*(-_t5 - _t6*_t8 + 0.0016229400000000002*la) + 0.049180000000000001);
  const double dF_dna = -_t3*(_t11*(_t12*_t8 - _t5 + 0.0016229400000000002*la) + _t14*(_t11*(_t12*_t13 - 0.00018880201999999999*_t4 + 0.00018880201999999999*la) + 0.005721273333333333) + _t19*(_t15*(-0.011145199999999999*_t16 - 0.022290399999999998*_t4 + 0.022290399999999998*la) + 0.8e1*_t17*(_t18*_t6 + 0.087999999999999995*_t4 - 0.055000000000000007*la)) + 0.049180000000000001);
  const double dF_dgaa = 0.0016229400000000002*_t11*_t3;
  const double dF_dla = 0.00081147000000000012*_t20*_t21*(_t7 - 0.2e1);
  const double dF_dta = -0.0064917600000000009*_t20*_t22;
  const double d2F_dna2 = -_t3*(_t10*(_t11*(2.1963968326666663e-5*_t23 - 4.3927936653333326e-5*_t4 + 4.3927936653333326e-5*la) + 0.0013311495955555552)/(_t2 * _t2) + _t14*_t9*(_t15*(1.5941183888666666e-5*_t23 - 3.1882367777333331e-5*_t4 + 3.1882367777333331e-5*la) + _t17*(0.00031467003333333335*_t16 + 0.0010069441066666665*_t4 - 0.0006293400666666667*la)) + _t19*(0.8e1*_t24*(0.0046438333333333331*_t16 + 0.014860266666666665*_t4 - 0.0092876666666666663*la) - _t24*(0.014860266666666665*_t23 - 0.02972053333333333*_t4 + 0.02972053333333333*la) + 0.8e1*_t25*(-0.073333333333333334*_t16 - 0.32266666666666671*_t4 + 0.14666666666666667*la) + (-0.00094102638666666643*_t16 - 0.0018820527733333329*_t4 + 0.0018820527733333329*la)/(na * na * na * na * POW_1_3(na))) + _t3*(_t11*(6.2934006666666667e-5*_t23 - 0.00012586801333333333*_t4 + 0.00012586801333333333*la) + 0.0038141822222222221)/(na * POW_1_3(na)) + _t9*(_t15*(0.00013703023399999999*_t23 - 0.00027406046799999999*_t4 + 0.00027406046799999999*la) + _t17*(0.0027049000000000005*_t16 + 0.0086556799999999989*_t4 - 0.0054098000000000011*la)));
  const double d2F_dna_dgaa = _t21*(0.00018880201999999999*_t15*_t3 + 0.0016229400000000002*_t17 + _t26*(0.0027862999999999998*_t24 - 0.087999999999999995*_t25));
  const double d2F_dna_dla = _t21*(_t10*(_t8 - 0.0016229400000000002) - _t26*(-_t15*(0.0013931499999999999*_t7 - 0.0027862999999999998) + _t17*(_t18 - 0.055000000000000007)) + _t27*(_t13 - 0.00018880201999999999));
  const double d2F_dna_dta = -_t22*(0.0064917600000000009*_t10 + _t26*(0.011145199999999999*_t15 - 0.22000000000000003*_t17) + 0.00075520807999999995*_t27);
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = 0;
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = 0;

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
  const double _t2 = (0.1e1 / (POW_1_3(_t1)));
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t5 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t3*_t6;
  const double _t8 = M_CBRT2;
  const double _t9 = 0.0082500000000000004*_t8;
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t13 = 0.4e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t4;
  const double _t14 = 0.0041250000000000002*_t8;

  const double zk = 0.049180000000000001*(-0.1e1 + (_t3 * _t3)/(_t1 * _t1))*(-(_t10*_t14*(lb - 0.8e1*tb)*my_piecewise3(-_t6*(_t11 - 0.2e1*nb) <= 0, _t12, _t13*(nb * nb * POW_1_3(nb) * POW_1_3(nb))) - _t10*_t9*lb*((0.1e1 - _t7) * POW_1_3(0.1e1 - _t7) * POW_1_3(0.1e1 - _t7)) + _t14*_t5*(la - 0.8e1*ta)*my_piecewise3(-_t6*(_t11 - 0.2e1*na) <= 0, _t12, _t13*(na * na * POW_1_3(na) * POW_1_3(na))) + _t4*(0.033000000000000002*gaa + 0.066000000000000003*gab + 0.033000000000000002*gbb) - _t5*_t9*la*((_t7 + 0.1e1) * POW_1_3(_t7 + 0.1e1) * POW_1_3(_t7 + 0.1e1)))*exp(-0.25329999999999997*_t2) + 0.1e1)/(0.34899999999999998*_t2 + 0.1e1);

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
  const double _t3 = (0.1e1 / ((0.34899999999999998*_t2 + 0.1e1)));
  const double _t4 = exp(-0.25329999999999997*_t2);
  const double _t5 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t6 = M_CBRT2;
  const double _t7 = 0.0082500000000000004*_t6;
  const double _t8 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = na - nb;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = _t10*_t11;
  const double _t13 = _t12 + 0.1e1;
  const double _t14 = (_t13 * POW_1_3(_t13) * POW_1_3(_t13));
  const double _t15 = _t14*la;
  const double _t16 = _t15*_t9;
  const double _t17 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = _t12 - 0.1e1;
  const double _t20 = -_t19;
  const double _t21 = (_t20 * POW_1_3(_t20) * POW_1_3(_t20));
  const double _t22 = _t21*lb;
  const double _t23 = _t18*_t22;
  const double _t24 = 0.0041250000000000002*_t6;
  const double _t25 = la - 0.8e1*ta;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = -_t11*(_t26 - 0.2e1*na) <= 0;
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t30 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t31 = _t29*_t30;
  const double _t32 = 0.4e1*_t5;
  const double _t33 = my_piecewise3(_t27, _t28, _t31*_t32);
  const double _t34 = _t25*_t33*_t9;
  const double _t35 = lb - 0.8e1*tb;
  const double _t36 = -_t11*(_t26 - 0.2e1*nb) <= 0;
  const double _t37 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t38 = _t29*_t37;
  const double _t39 = my_piecewise3(_t36, _t28, _t32*_t38);
  const double _t40 = _t18*_t35*_t39;
  const double _t41 = -_t4*(-_t16*_t7 - _t23*_t7 + _t24*_t34 + _t24*_t40 + _t5*(0.033000000000000002*gaa + 0.066000000000000003*gab + 0.033000000000000002*gbb)) + 0.1e1;
  const double _t42 = -0.1e1 + (_t10 * _t10)/(_t1 * _t1);
  const double _t43 = 0.049180000000000001*_t42;
  const double _t44 = _t41*_t43;
  const double _t45 = _t11*_t41*(0.098360000000000003*na - 0.098360000000000003*nb);
  const double _t46 = (0.32e2 / 0.3e1)*_t29*_t5;
  const double _t47 = _t24*_t25*_t9;
  const double _t48 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t49 = (0.32e2 / 0.3e1)*_t48;
  const double _t50 = _t18*_t24*_t35;
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = 0.013750000000000002*_t11*_t6;
  const double _t53 = (POW_1_3(_t20) * POW_1_3(_t20));
  const double _t54 = 0.00069657499999999995*_t6;
  const double _t55 = 0.00034828749999999998*_t6;
  const double _t56 = -_t48*(0.087999999999999995*gaa + 0.17599999999999999*gab + 0.087999999999999995*gbb) + (-_t16*_t54 - _t23*_t54 + _t34*_t55 + _t40*_t55 + _t5*(0.0027862999999999998*gaa + 0.0055725999999999996*gab + 0.0027862999999999998*gbb))/(_t1 * POW_1_3(_t1));
  const double _t57 = _t1*_t4;
  const double _t58 = _t43*_t57;
  const double _t59 = _t3*_t42;
  const double _t60 = 0.005721273333333333*_t2*_t41*_t59 + _t44;
  const double _t61 = (0.1e1 / (_t37));
  const double _t62 = 0.0016229400000000002*_t59;
  const double _t63 = _t4/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t64 = -_t62*_t63;
  const double _t65 = _t57*_t6;
  const double _t66 = _t65*_t9;
  const double _t67 = 0.00020286750000000003*_t59;
  const double _t68 = _t18*_t65;

  const double zk = _t3*_t44;
  const double dF_dna = _t3*(_t20*_t45 + _t58*(0.013750000000000002*_t11*_t18*_t19*_t53*_t6*lb - (POW_1_3(_t13) * POW_1_3(_t13))*_t19*_t52*_t9*la - 0.013750000000000002*_t15*_t51*_t6 + 0.0068750000000000009*_t25*_t33*_t51*_t6 - _t47*my_piecewise3(_t27, 0, _t46*_t8*(-_t11*na + 0.1e1)) - _t50*my_piecewise3(_t36, 0, -_t38*_t49) - _t56) + _t60);
  const double dF_dnb = _t3*(-_t13*_t45 + _t58*(0.013750000000000002*_t11*_t13*_t18*_t53*_t6*lb - _t16*_t52 - 0.013750000000000002*_t22*_t6*_t61 + 0.0068750000000000009*_t35*_t39*_t6*_t61 - _t47*my_piecewise3(_t27, 0, -_t31*_t49) - _t50*my_piecewise3(_t36, 0, _t17*_t46*(-_t11*nb + 0.1e1)) - _t56) + _t60);
  const double dF_dgaa = _t64;
  const double dF_dgab = -0.0032458800000000005*_t59*_t63;
  const double dF_dgbb = _t64;
  const double dF_dla = _t66*_t67*(0.2e1*_t14 - _t33);
  const double dF_dlb = _t67*_t68*(0.2e1*_t21 - _t39);
  const double dF_dta = _t33*_t62*_t66;
  const double dF_dtb = _t39*_t62*_t68;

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
  const double _t3 = 0.34899999999999998*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = exp(-0.25329999999999997*_t2);
  const double _t6 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t7 = M_CBRT2;
  const double _t8 = 0.0082500000000000004*_t7;
  const double _t9 = na - nb;
  const double _t10 = (0.1e1 / (_t1));
  const double _t11 = _t10*_t9;
  const double _t12 = _t11 + 0.1e1;
  const double _t13 = (_t12 * POW_1_3(_t12) * POW_1_3(_t12));
  const double _t14 = (na * POW_1_3(na) * POW_1_3(na));
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = _t15*la;
  const double _t17 = _t13*_t16;
  const double _t18 = _t11 - 0.1e1;
  const double _t19 = -_t18;
  const double _t20 = (_t19 * POW_1_3(_t19) * POW_1_3(_t19));
  const double _t21 = (nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t22 = (0.1e1 / (_t21));
  const double _t23 = _t22*lb;
  const double _t24 = _t20*_t23;
  const double _t25 = 0.0041250000000000002*_t7;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = -_t10*(_t26 - 0.2e1*na) <= 0;
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t29 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t30 = (na * na * POW_1_3(na) * POW_1_3(na));
  const double _t31 = _t29*_t30;
  const double _t32 = 0.4e1*_t6;
  const double _t33 = my_piecewise3(_t27, _t28, _t31*_t32);
  const double _t34 = la - 0.8e1*ta;
  const double _t35 = _t15*_t34;
  const double _t36 = _t33*_t35;
  const double _t37 = -_t10*(_t26 - 0.2e1*nb) <= 0;
  const double _t38 = (nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t39 = _t29*_t38;
  const double _t40 = my_piecewise3(_t37, _t28, _t32*_t39);
  const double _t41 = lb - 0.8e1*tb;
  const double _t42 = _t22*_t41;
  const double _t43 = _t40*_t42;
  const double _t44 = -_t5*(-_t17*_t8 - _t24*_t8 + _t25*_t36 + _t25*_t43 + _t6*(0.033000000000000002*gaa + 0.066000000000000003*gab + 0.033000000000000002*gbb)) + 0.1e1;
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = (_t9 * _t9);
  const double _t47 = _t45*_t46;
  const double _t48 = _t47 - 0.1e1;
  const double _t49 = 0.049180000000000001*_t48;
  const double _t50 = _t44*_t49;
  const double _t51 = 0.098360000000000003*na - 0.098360000000000003*nb;
  const double _t52 = _t10*_t44;
  const double _t53 = _t51*_t52;
  const double _t54 = _t10*na;
  const double _t55 = _t29*_t6;
  const double _t56 = (0.32e2 / 0.3e1)*_t55;
  const double _t57 = my_piecewise3(_t27, 0, _t14*_t56*(0.1e1 - _t54));
  const double _t58 = 0.0041250000000000002*_t57;
  const double _t59 = _t35*_t7;
  const double _t60 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t61 = (0.32e2 / 0.3e1)*_t60;
  const double _t62 = my_piecewise3(_t37, 0, -_t39*_t61);
  const double _t63 = 0.0041250000000000002*_t62;
  const double _t64 = _t42*_t7;
  const double _t65 = 0.013750000000000002*_t13;
  const double _t66 = (0.1e1 / (_t30));
  const double _t67 = _t66*_t7*la;
  const double _t68 = (POW_1_3(_t12) * POW_1_3(_t12));
  const double _t69 = 0.013750000000000002*_t10;
  const double _t70 = _t18*_t69;
  const double _t71 = _t68*_t70;
  const double _t72 = _t16*_t7;
  const double _t73 = (POW_1_3(_t19) * POW_1_3(_t19));
  const double _t74 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t75 = 0.00069657499999999995*_t13;
  const double _t76 = 0.00069657499999999995*_t20;
  const double _t77 = _t23*_t7;
  const double _t78 = 0.00034828749999999998*_t33;
  const double _t79 = 0.00034828749999999998*_t40;
  const double _t80 = -_t60*(0.087999999999999995*gaa + 0.17599999999999999*gab + 0.087999999999999995*gbb) + _t74*(_t59*_t78 + _t6*(0.0027862999999999998*gaa + 0.0055725999999999996*gab + 0.0027862999999999998*gbb) + _t64*_t79 - _t72*_t75 - _t76*_t77);
  const double _t81 = 0.013750000000000002*_t10*_t18*_t22*_t7*_t73*lb + 0.0068750000000000009*_t33*_t34*_t66*_t7 - _t58*_t59 - _t63*_t64 - _t65*_t67 - _t71*_t72 - _t80;
  const double _t82 = _t5*_t81;
  const double _t83 = _t49*_t82;
  const double _t84 = _t44*_t48;
  const double _t85 = _t4*_t84;
  const double _t86 = 0.005721273333333333*_t2;
  const double _t87 = _t50 + _t85*_t86;
  const double _t88 = my_piecewise3(_t27, 0, -_t31*_t61);
  const double _t89 = 0.0041250000000000002*_t88;
  const double _t90 = _t10*nb;
  const double _t91 = my_piecewise3(_t37, 0, _t21*_t56*(0.1e1 - _t90));
  const double _t92 = 0.0041250000000000002*_t91;
  const double _t93 = 0.013750000000000002*_t20;
  const double _t94 = (0.1e1 / (_t38));
  const double _t95 = _t7*_t94*lb;
  const double _t96 = _t10*_t65;
  const double _t97 = 0.013750000000000002*_t10*_t12*_t22*_t7*_t73*lb + 0.0068750000000000009*_t40*_t41*_t7*_t94 - _t59*_t89 - _t64*_t92 - _t72*_t96 - _t80 - _t93*_t95;
  const double _t98 = _t5*_t97;
  const double _t99 = _t49*_t98;
  const double _t100 = 0.0016229400000000002*_t48;
  const double _t101 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t102 = _t4*_t5;
  const double _t103 = _t101*_t102;
  const double _t104 = -_t100*_t103;
  const double _t105 = 0.2e1*_t13 - _t33;
  const double _t106 = 0.00020286750000000003*_t48;
  const double _t107 = _t105*_t106;
  const double _t108 = _t102*_t7;
  const double _t109 = _t108*_t15;
  const double _t110 = _t1*_t109;
  const double _t111 = 0.2e1*_t20 - _t40;
  const double _t112 = _t106*_t111;
  const double _t113 = _t108*_t22;
  const double _t114 = _t1*_t113;
  const double _t115 = _t100*_t33;
  const double _t116 = _t100*_t40;
  const double _t117 = _t10*(0.39344000000000001*na - 0.39344000000000001*nb);
  const double _t118 = 0.29508000000000001*_t47;
  const double _t119 = _t118 + 0.098360000000000003;
  const double _t120 = 0.098360000000000003*_t48;
  const double _t121 = _t19*_t51;
  const double _t122 = _t44*_t45;
  const double _t123 = _t121*_t122;
  const double _t124 = -_t60*(0.014860266666666665*gaa + 0.02972053333333333*gab + 0.014860266666666665*gbb);
  const double _t125 = _t13*_t67;
  const double _t126 = 0.0023219166666666666*_t10;
  const double _t127 = _t68*_t72;
  const double _t128 = _t62*_t64;
  const double _t129 = _t57*_t59;
  const double _t130 = 0.11e2*_t45;
  const double _t131 = (0.32e2 / 0.9e1)*_t55;
  const double _t132 = _t25*_t35;
  const double _t133 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t134 = (0.352e3 / 0.9e1)*_t133;
  const double _t135 = _t25*_t42;
  const double _t136 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t137 = 0.045833333333333344*_t10;
  const double _t138 = (0.1e1 / (POW_1_3(_t19)));
  const double _t139 = 5.8814149166666652e-5*_t7;
  const double _t140 = 2.9407074583333326e-5*_t7;
  const double _t141 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1)));
  const double _t142 = 0.00046438333333333328*_t7;
  const double _t143 = _t133*(0.32266666666666671*gaa + 0.64533333333333343*gab + 0.32266666666666671*gbb) + _t141*(0.00092876666666666656*_t13*_t15*_t7*la - _t142*_t36 - _t142*_t43 + 0.00092876666666666656*_t20*_t22*_t7*lb - _t6*(0.0037150666666666663*gaa + 0.0074301333333333325*gab + 0.0037150666666666663*gbb)) + _t6*(-_t139*_t17 - _t139*_t24 + _t140*_t36 + _t140*_t43 + _t6*(0.00023525659666666661*gaa + 0.00047051319333333322*gab + 0.00023525659666666661*gbb));
  const double _t144 = _t1*_t49;
  const double _t145 = _t144*_t5;
  const double _t146 = _t10*_t121;
  const double _t147 = _t141*_t4*_t44;
  const double _t148 = _t121*_t147;
  const double _t149 = _t102*_t81;
  const double _t150 = _t2*_t48;
  const double _t151 = 0.011442546666666666*_t150;
  const double _t152 = 0.0013311495955555552*_t101*_t84/(_t3 * _t3) + 0.0038141822222222217*_t74*_t85;
  const double _t153 = _t12*_t51;
  const double _t154 = _t122*_t153;
  const double _t155 = -_t60*(0.0074301333333333325*gaa + 0.014860266666666665*gab + 0.0074301333333333325*gbb);
  const double _t156 = 0.0011609583333333333*_t10;
  const double _t157 = _t20*_t95;
  const double _t158 = _t17*_t7;
  const double _t159 = _t59*_t88;
  const double _t160 = _t64*_t91;
  const double _t161 = (0.32e2 / 0.9e1)*_t29*_t60;
  const double _t162 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t163 = _t10*_t153;
  const double _t164 = _t48*_t86;
  const double _t165 = _t102*_t97;
  const double _t166 = _t147*_t153;
  const double _t167 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t168 = _t12*_t73;
  const double _t169 = 0.0032458800000000005*na - 0.0032458800000000005*nb;
  const double _t170 = _t19*_t60;
  const double _t171 = _t162*_t4;
  const double _t172 = (0.1e1 / (_t1 * _t1 * _t1 * _t1));
  const double _t173 = _t144*(0.0027862999999999998*_t172 - 0.087999999999999995*_t60) + _t171*(0.00018880201999999999*_t47 - 0.00018880201999999999) + _t6*(0.0016229400000000002*_t47 - 0.0016229400000000002);
  const double _t174 = -_t102*(_t169*_t170 + _t173);
  const double _t175 = 0.0064917600000000009*na - 0.0064917600000000009*nb;
  const double _t176 = _t144*(0.0055725999999999996*_t172 - 0.17599999999999999*_t60) + _t171*(0.00037760403999999997*_t47 - 0.00037760403999999997) + _t6*(0.0032458800000000005*_t47 - 0.0032458800000000005);
  const double _t177 = _t10*_t46;
  const double _t178 = -_t102*(_t173 + _t60*(-_t169 - 0.0032458800000000005*_t177));
  const double _t179 = (0.1e1 / (na));
  const double _t180 = -_t74*(_t75 - _t78);
  const double _t181 = 0.0041250000000000002*_t146;
  const double _t182 = _t150*_t4;
  const double _t183 = 2.3600252499999998e-5*_t182;
  const double _t184 = _t105*_t183 + _t107;
  const double _t185 = _t74*(_t76 - _t79);
  const double _t186 = _t111*_t183 + _t112;
  const double _t187 = 0.0041250000000000002*_t163;
  const double _t188 = (0.1e1 / (nb));
  const double _t189 = _t188*_t40;
  const double _t190 = 0.0027862999999999998*_t74;
  const double _t191 = _t190*_t33;
  const double _t192 = 0.033000000000000002*_t146;
  const double _t193 = 0.00018880201999999999*_t182;
  const double _t194 = _t115 + _t193*_t33;
  const double _t195 = _t190*_t40;
  const double _t196 = _t116 + _t193*_t40;
  const double _t197 = 0.033000000000000002*_t163;

  const double zk = _t4*_t50;
  const double dF_dna = _t4*(_t1*_t83 + _t19*_t53 + _t87);
  const double dF_dnb = _t4*(_t1*_t99 - _t12*_t53 + _t87);
  const double dF_dgaa = _t104;
  const double dF_dgab = -0.0032458800000000005*_t103*_t48;
  const double dF_dgbb = _t104;
  const double dF_dla = _t107*_t110;
  const double dF_dlb = _t112*_t114;
  const double dF_dta = _t110*_t115;
  const double dF_dtb = _t114*_t116;
  const double d2F_dna2 = _t4*(_t120*_t82 + 0.2e1*_t123 + _t145*(-0.027500000000000004*_t127*_t19*_t45 + 0.036666666666666667*_t13*_t136*_t7*la - _t132*my_piecewise3(_t27, 0, _t131*(POW_1_3(na) * POW_1_3(na))*(_t130*(na * na) - 0.16e2*_t54 + 0.5e1)) - _t135*my_piecewise3(_t37, 0, _t134*_t39) - 0.018333333333333333*_t136*_t33*_t34*_t7 - _t137*_t19*_t67*_t68 + 0.0091666666666666667*_t138*(_t18 * _t18)*_t22*_t45*_t7*lb - _t143 + 0.027500000000000004*_t20*_t22*_t45*_t7*lb + 0.013750000000000002*_t34*_t57*_t66*_t7 + _t74*(0.0023219166666666666*_t10*_t18*_t22*_t7*_t73*lb - _t124 - 0.0023219166666666666*_t125 - _t126*_t127*_t18 - 0.00069657499999999995*_t128 - 0.00069657499999999995*_t129 + 0.0011609583333333333*_t33*_t34*_t66*_t7) + 0.0091666666666666667*_t15*(_t19 * _t19)*_t45*_t7*la/POW_1_3(_t12)) + 0.2e1*_t146*_t82 + 0.23266666666666663*_t148 + _t149*_t151 + _t152 + _t52*(-_t117 + _t119));
  const double d2F_dna_dnb = _t4*(_t123 + _t145*(0.022916666666666672*_t10*_t13*_t66*_t7*la - 0.022916666666666672*_t10*_t18*_t73*_t95 + 0.0091666666666666667*_t12*_t138*_t18*_t22*_t45*_t7*lb - 0.0091666666666666667*_t127*_t19*_t45 - _t132*my_piecewise3(_t27, 0, _t14*_t161*(0.11e2*_t54 - 0.8e1)) - _t135*my_piecewise3(_t37, 0, _t161*_t21*(0.11e2*_t90 - 0.8e1)) - _t143 + 0.027500000000000004*_t15*_t162*_t68*_t7*_t9*la - 0.027500000000000004*_t162*_t73*_t77*_t9 + 0.0068750000000000009*_t34*_t66*_t7*_t88 + 0.0068750000000000009*_t41*_t62*_t7*_t94 + _t74*(0.0011609583333333333*_t10*_t12*_t22*_t7*_t73*lb - _t155 - _t156*_t158 - 0.0011609583333333333*_t157 - 0.00034828749999999998*_t159 - 0.00034828749999999998*_t160 + 0.00058047916666666664*_t40*_t41*_t7*_t94) + _t74*(0.0011609583333333333*_t10*_t18*_t22*_t7*_t73*lb - 0.0011609583333333333*_t125 - _t127*_t156*_t18 - 0.00034828749999999998*_t128 - 0.00034828749999999998*_t129 - _t155 + 0.00058047916666666664*_t33*_t34*_t66*_t7)) + _t146*_t98 + 0.11633333333333332*_t148 + _t149*_t164 + _t152 - _t154 - _t163*_t82 + _t164*_t165 - 0.11633333333333332*_t166 + _t52*(_t118 - 0.098360000000000003) + _t83 + _t99);
  const double d2F_dnb2 = _t4*(_t120*_t98 + _t145*(0.0091666666666666667*(_t12 * _t12)*_t138*_t22*_t45*_t7*lb + 0.036666666666666667*_t13*_t15*_t45*_t7*la - _t132*my_piecewise3(_t27, 0, _t134*_t31) - _t135*my_piecewise3(_t37, 0, _t131*(POW_1_3(nb) * POW_1_3(nb))*(_t130*(nb * nb) - 0.16e2*_t90 + 0.5e1)) - _t137*_t168*_t95 - _t143 + 0.036666666666666667*_t167*_t20*_t7*lb - 0.018333333333333333*_t167*_t40*_t41*_t7 - 0.027500000000000004*_t168*_t45*_t77 + 0.013750000000000002*_t41*_t7*_t91*_t94 + _t74*(0.0023219166666666666*_t10*_t12*_t22*_t7*_t73*lb - _t124 - _t126*_t158 - 0.0023219166666666666*_t157 - 0.00069657499999999995*_t159 - 0.00069657499999999995*_t160 + 0.0011609583333333333*_t40*_t41*_t7*_t94)) + _t151*_t165 + _t152 - 0.2e1*_t154 - 0.2e1*_t163*_t98 - 0.23266666666666663*_t166 + _t52*(_t117 + _t119));
  const double d2F_dna_dgaa = _t174;
  const double d2F_dna_dgab = -_t102*(_t170*_t175 + _t176);
  const double d2F_dna_dgbb = _t174;
  const double d2F_dnb_dgaa = _t178;
  const double d2F_dnb_dgab = -_t102*(_t176 + _t60*(-_t175 - 0.0064917600000000009*_t177));
  const double d2F_dnb_dgbb = _t178;
  const double d2F_dna_dla = _t109*(_t105*_t181 + _t144*(0.0068750000000000009*_t179*_t33 - _t179*_t65 - _t180 - _t58 - _t71) + _t184);
  const double d2F_dna_dlb = _t113*(_t111*_t181 + _t144*(_t185 - _t63 + _t70*_t73) + _t186);
  const double d2F_dnb_dla = _t109*(-_t105*_t187 + _t144*(-_t180 - _t89 - _t96) + _t184);
  const double d2F_dnb_dlb = _t113*(-_t111*_t187 + _t144*(_t168*_t69 + _t185 - _t188*_t93 + 0.0068750000000000009*_t189 - _t92) + _t186);
  const double d2F_dna_dta = _t109*(_t144*(-0.055000000000000007*_t179*_t33 + _t191 + 0.033000000000000002*_t57) + _t192*_t33 + _t194);
  const double d2F_dna_dtb = _t113*(_t144*(_t195 + 0.033000000000000002*_t62) + _t192*_t40 + _t196);
  const double d2F_dnb_dta = _t109*(_t144*(_t191 + 0.033000000000000002*_t88) + _t194 - _t197*_t33);
  const double d2F_dnb_dtb = _t113*(_t144*(-0.055000000000000007*_t189 + _t195 + 0.033000000000000002*_t91) + _t196 - _t197*_t40);
  const double d2F_dgaa2 = 0;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = 0;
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
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = 0;
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = 0;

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

/*
  Generated from python/gga_exc/gga_c_cs1.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_cs1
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

static inline void cs1_ess(const xc_func_type *p, double rs, double z, double xs, double *out) {
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t1*_t2;
  const double _t4 = M_CBRT3*POW_1_3(_t3)/M_CBRTPI;
  const double _t5 = _t2 <= p->zeta_threshold;
  const double _t6 = my_piecewise3(_t5, p->zeta_threshold, _t2);
  const double _t7 = _t4 + 0.69799999999999995;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = (xs * xs);
  const double _t10 = 0.0060000000000000001*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t10 * _t10));
  const double _t12 = _t11*(xs * xs * xs * xs);
  const double _t13 = _t8*(5.5886399999999996e-6*_t12 - 0.018897000000000001);
  const double _t14 = _t13*_t6;
  const double _t15 = _t4*_t8;
  const double _t16 = (0.1e1 / 0.2e1)*_t11*_t15*_t6;
  const double _t17 = _t9/_t10;
  const double _t18 = (xs * xs * xs)*(1.3412736e-7*_t17 - 2.2354559999999998e-5);
  const double _t19 = _t16*_t18;
  const double _t20 = my_piecewise3(_t5, 0, 0.1e1);
  const double _t21 = (0.1e1 / (_t2));
  const double _t22 = _t21*_t6;
  const double _t23 = -_t15*_t22 + 0.3e1*_t20 + _t22;
  const double _t24 = (0.1e1 / 0.6e1)*_t4;
  const double _t25 = _t20*_t4;
  const double _t26 = 0.6e1*_t21;
  const double _t27 = _t4*_t6;
  const double _t28 = 0.1e1/(M_PI*(_t7 * _t7));
  const double _t29 = _t1*_t28;
  const double _t30 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t31 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t32 = (POW_1_3(_t3) * POW_1_3(_t3));
  const double _t33 = _t30*_t31*_t32*_t8;
  const double _t34 = _t15 - 0.1e1;
  const double _t35 = (0.1e1 / (rs));
  const double _t36 = _t13*_t35;

  const double f = (0.1e1 / 0.2e1)*_t14*_t4;
  const double df_dxs = -_t19;
  const double d2f_dxs2 = _t16*_t9*(4.8285849600000005e-9*_t12 - 1.2071462400000001e-6*_t17 + 6.7063679999999998e-5);
  const double df_dz = _t13*_t23*_t24;
  const double d2f_dz_dxs = -0.1e1 / 0.6e1*_t11*_t15*_t18*_t23;
  const double d2f_dz2 = (0.1e1 / 0.18e2)*_t13*(-_t20*_t26*_t33 + 0.6e1*_t22*_t29 + _t25*_t26 + 0.9e1*_t4*my_piecewise3(_t5, 0, 0) - 0.2e1*_t27/(_t2 * _t2));
  const double df_drs = (0.1e1 / 0.2e1)*_t27*_t34*_t36;
  const double d2f_drs_dxs = -_t19*_t34*_t35;
  const double d2f_drs_dz = _t36*((0.1e1 / 0.2e1)*_t20*_t30*_t31*_t32*_t8 + (0.1e1 / 0.2e1)*_t21*_t30*_t31*_t32*_t6*_t8 - _t22*_t24 - 0.1e1 / 0.2e1*_t25 - _t29*_t6);
  const double d2f_drs2 = _t14*(0.3e1*_t28*_t3 - 0.2e1*_t33 + _t4)/(rs * rs);

  out[0] = f;
  out[1] = df_dxs;
  out[2] = d2f_dxs2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxs;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxs;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void cs1_eab(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const double _t1 = (0.1e1 / (rs * rs * rs));
  const double _t2 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI/POW_1_3(_t1);
  const double _t3 = 0.11633333333333332*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (xt * xt);
  const double _t6 = 0.0060000000000000001*_t5 + 0.1e1;
  const double _t7 = (0.1e1 / (_t6 * _t6));
  const double _t8 = _t7*(xt * xt * xt * xt);
  const double _t9 = 2.8630800000000003e-7*_t8 - 0.15906799999999999;
  const double _t10 = _t4*_t9;
  const double _t11 = (z - 0.1e1)*(z + 0.1e1);
  const double _t12 = (0.1e1 / 0.4e1)*_t11;
  const double _t13 = _t4*_t7;
  const double _t14 = _t5/_t6;
  const double _t15 = (xt * xt * xt)*(6.8713920000000008e-9*_t14 - 1.1452320000000001e-6);
  const double _t16 = _t13*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*z;
  const double _t18 = _t2/((_t3 * _t3)*rs);
  const double _t19 = _t18*_t9;
  const double _t20 = 0.029083333333333329*_t11;

  const double f = -_t10*_t12;
  const double df_dxt = _t12*_t16;
  const double d2f_dxt2 = -_t12*_t13*_t5*(-6.1842528000000002e-8*_t14 + 2.4737011200000006e-10*_t8 + 3.4356960000000003e-6);
  const double df_dz = -_t10*_t17;
  const double d2f_dz_dxt = _t16*_t17;
  const double d2f_dz2 = -_t4*(1.4315400000000001e-7*_t8 - 0.079533999999999994);
  const double df_drs = _t19*_t20;
  const double d2f_drs_dxt = -_t15*_t18*_t20*_t7;
  const double d2f_drs_dz = 0.058166666666666658*_t19*z;
  const double d2f_drs2 = -0.040600333333333322*POW_1_3(0.6e1)*(M_CBRTPI * M_CBRTPI)*_t11*_t9/((POW_1_3(_t1) * POW_1_3(_t1))*(_t3 * _t3 * _t3)*(rs * rs));

  out[0] = f;
  out[1] = df_dxt;
  out[2] = d2f_dxt2;
  out[3] = df_dz;
  out[4] = d2f_dz_dxt;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dxt;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void f_cs1(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[10];
  cs1_eab(p, rs, z, xt, _hc0);
  double _hc1[10];
  cs1_ess(p, rs, z, xs0, _hc1);
  double _hc2[10];
  cs1_ess(p, rs, -z, xs1, _hc2);

  const double f = _hc0[0] + _hc1[0] + _hc2[0];
  const double df_dxs1 = _hc2[1];
  const double d2f_dxs12 = _hc2[2];
  const double df_dxs0 = _hc1[1];
  const double d2f_dxs0_dxs1 = 0;
  const double d2f_dxs02 = _hc1[2];
  const double df_dxt = _hc0[1];
  const double d2f_dxt_dxs1 = 0;
  const double d2f_dxt_dxs0 = 0;
  const double d2f_dxt2 = _hc0[2];
  const double df_dz = _hc0[3] + _hc1[3] - _hc2[3];
  const double d2f_dz_dxs1 = -_hc2[4];
  const double d2f_dz_dxs0 = _hc1[4];
  const double d2f_dz_dxt = _hc0[4];
  const double d2f_dz2 = _hc0[5] + _hc1[5] + _hc2[5];
  const double df_drs = _hc0[6] + _hc1[6] + _hc2[6];
  const double d2f_drs_dxs1 = _hc2[7];
  const double d2f_drs_dxs0 = _hc1[7];
  const double d2f_drs_dxt = _hc0[7];
  const double d2f_drs_dz = _hc0[8] + _hc1[8] - _hc2[8];
  const double d2f_drs2 = _hc0[9] + _hc1[9] + _hc2[9];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = d2f_dxs12;
  out[3] = df_dxs0;
  out[4] = d2f_dxs0_dxs1;
  out[5] = d2f_dxs02;
  out[6] = df_dxt;
  out[7] = d2f_dxt_dxs1;
  out[8] = d2f_dxt_dxs0;
  out[9] = d2f_dxt2;
  out[10] = df_dz;
  out[11] = d2f_dz_dxs1;
  out[12] = d2f_dz_dxs0;
  out[13] = d2f_dz_dxt;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dxs1;
  out[17] = d2f_drs_dxs0;
  out[18] = d2f_drs_dxt;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t3 = (gaa * gaa)/(na * na * na * na * na * POW_1_3(na));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t5 = _t1*_t4;

  const double zk = _t5*(1.1177279999999999e-5*M_CBRT2*_t3/((_t2*_t4 + 0.1e1) * (_t2*_t4 + 0.1e1)) - 0.018897000000000001)*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1)/(_t5 + 0.69799999999999995) + (7.1577000000000006e-8*_t3/((_t2 + 0.1e1) * (_t2 + 0.1e1)) - 0.039766999999999997)/(0.1e1 + 0.34899999999999998/_t1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.34899999999999998*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t6 = 0.0060000000000000001*gaa/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = _t6 + 0.1e1;
  const double _t8 = (0.1e1 / (_t7 * _t7));
  const double _t9 = (gaa * gaa);
  const double _t10 = _t5*_t8*_t9;
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t1*_t11;
  const double _t13 = _t12 + 0.69799999999999995;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = M_CBRT2;
  const double _t16 = _t15*_t5;
  const double _t17 = _t11*_t6 + 0.1e1;
  const double _t18 = (0.1e1 / (_t17 * _t17));
  const double _t19 = _t18*_t9;
  const double _t20 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  const double _t21 = _t20*(1.1177279999999999e-5*_t16*_t19 - 0.018897000000000001);
  const double _t22 = _t14*_t21;
  const double _t23 = _t12*_t22 + _t4*(7.1577000000000006e-8*_t10 - 0.039766999999999997);
  const double _t24 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t25 = (0.1e1 / (_t7));
  const double _t26 = gaa/pow(na, 0.9e1);
  const double _t27 = _t4*_t8;
  const double _t28 = (0.1e1 / (_t17));
  const double _t29 = _t12*_t14*_t20;
  const double _t30 = gaa/pow(na, 0.8e1);

  const double zk = _t23;
  const double dF_dna = _t23 + (0.1e1 / 0.3e1)*na*(_t11*_t22/(POW_1_3(na) * POW_1_3(na)) + 0.3e1*_t19*_t29*(-5.9612159999999995e-5*_t15*_t24 + 7.1534591999999998e-7*_t26*_t28) + 0.3e1*_t27*_t9*(-3.8174400000000003e-7*_t24 + 2.2904640000000004e-9*_t25*_t26) + 0.3e1*(8.3267910000000003e-9*_t10 - 0.0046262276666666656)/((_t3 * _t3)*(na * POW_1_3(na))) - 0.2e1*_t15*_t2*_t21/(_t13 * _t13));
  const double dF_dgaa = -gaa*na*(_t18*_t29*(-2.2354559999999998e-5*_t16 + 2.6825472000000001e-7*_t28*_t30) + _t27*(8.589240000000001e-10*_t25*_t30 - 1.4315400000000001e-7*_t5));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = 0.34899999999999998*_t2 + 0.1e1;
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = 0.0060000000000000001*_t6*gaa;
  const double _t8 = _t7 + 0.1e1;
  const double _t9 = (0.1e1 / (_t8 * _t8));
  const double _t10 = (gaa * gaa);
  const double _t11 = _t10*_t9;
  const double _t12 = _t11*_t5;
  const double _t13 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t14 = _t1*_t13;
  const double _t15 = _t14 + 0.69799999999999995;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = M_CBRT2;
  const double _t18 = _t17*_t5;
  const double _t19 = _t13*_t7 + 0.1e1;
  const double _t20 = (0.1e1 / (_t19 * _t19));
  const double _t21 = _t10*_t20;
  const double _t22 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  const double _t23 = _t22*(1.1177279999999999e-5*_t18*_t21 - 0.018897000000000001);
  const double _t24 = _t16*_t23;
  const double _t25 = _t14*_t24 + _t4*(7.1577000000000006e-8*_t12 - 0.039766999999999997);
  const double _t26 = (0.1e1 / (_t3 * _t3));
  const double _t27 = _t26/(na * POW_1_3(na));
  const double _t28 = 0.3e1*_t27;
  const double _t29 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t30 = (0.1e1 / (_t8));
  const double _t31 = gaa/pow(na, 0.9e1);
  const double _t32 = _t30*_t31;
  const double _t33 = _t4*_t9;
  const double _t34 = _t10*_t33;
  const double _t35 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t36 = _t13*_t24;
  const double _t37 = _t35*_t36;
  const double _t38 = (0.1e1 / (_t15 * _t15));
  const double _t39 = _t17*_t2*_t38;
  const double _t40 = _t23*_t39;
  const double _t41 = _t16*_t22;
  const double _t42 = _t14*_t41;
  const double _t43 = _t17*_t29;
  const double _t44 = (0.1e1 / (_t19));
  const double _t45 = _t31*_t44;
  const double _t46 = -5.9612159999999995e-5*_t43 + 7.1534591999999998e-7*_t45;
  const double _t47 = _t21*_t46;
  const double _t48 = _t42*_t47;
  const double _t49 = 1.4315400000000001e-7*_t5;
  const double _t50 = gaa/pow(na, 0.8e1);
  const double _t51 = _t30*_t50;
  const double _t52 = 2.2354559999999998e-5*_t18;
  const double _t53 = _t44*_t50;
  const double _t54 = -_t52 + 2.6825472000000001e-7*_t53;
  const double _t55 = _t20*_t54;
  const double _t56 = _t33*(-_t49 + 8.589240000000001e-10*_t51) + _t42*_t55;
  const double _t57 = 1.6653582000000001e-8*_t5;
  const double _t58 = 7.6348800000000007e-7*_t29;
  const double _t59 = (0.1e1 / (na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t60 = gaa/pow(na, 0.10e2);
  const double _t61 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t62 = _t13*_t21;
  const double _t63 = _t35*_t41;
  const double _t64 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t65 = _t20*_t42;
  const double _t66 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));

  const double zk = _t25;
  const double dF_dna = _t25 + (0.1e1 / 0.3e1)*na*(_t28*(8.3267910000000003e-9*_t12 - 0.0046262276666666656) + 0.3e1*_t34*(-3.8174400000000003e-7*_t29 + 2.2904640000000004e-9*_t32) + _t37 - 0.2e1*_t40 + 0.3e1*_t48);
  const double dF_dgaa = -_t56*gaa*na;
  const double d2F_dna2 = _t27*(_t11*_t57 - 0.0092524553333333311) + _t34*(4.5809280000000008e-9*_t32 - _t58) + (0.2e1 / 0.3e1)*_t37 - 0.4e1 / 0.3e1*_t40 + 0.2e1*_t48 + (0.1e1 / 0.9e1)*na*(0.9e1*_t11*_t27*(-8.881910399999999e-8*_t29 + 5.3291462400000006e-10*_t32) + 0.9e1*_t21*_t42*(0.00037754367999999998*_t17*_t59 - 1.025329152e-5*_t44*_t60 + 3.4336604160000002e-8*_t61*_t62) - 0.12e2*_t22*_t39*_t47 - 0.9e1*_t26*(1.1102387999999999e-8*_t12 - 0.0061683035555555538)/(na * na * POW_1_3(na)) + 0.9e1*_t34*(1.0994227200000002e-10*_t11*_t61 - 3.2829984000000005e-8*_t30*_t60 + 2.4177120000000001e-6*_t59) - 0.2e1*_t36/(na * POW_1_3(na) * POW_1_3(na)) + 0.6e1*_t46*_t62*_t63 + 0.9e1*_t6*(1.9373667059999993e-9*_t12 - 0.0010763689704444441)/(_t3 * _t3 * _t3) + 0.8e1*_t23/((_t15 * _t15 * _t15)*na));
  const double d2F_dna_dgaa = gaa*(-_t56 + (0.1e1 / 0.3e1)*na*(-_t13*_t55*_t63 + 0.2e1*_t17*_t2*_t20*_t22*_t38*_t54 - _t28*_t9*(9.9921491999999998e-11*_t51 - _t57) - 0.3e1*_t33*(4.1228352000000014e-11*_t11*_t64 - 1.1452320000000002e-8*_t32 + _t58) - 0.3e1*_t65*(0.00011922431999999999*_t43 - 3.5767295999999998e-6*_t45 + 1.2876226560000001e-8*_t62*_t64)));
  const double d2F_dgaa2 = na*(_t33*(1.5460632000000004e-11*_t11*_t66 + _t49 - 3.4356960000000004e-9*_t51) + _t65*(_t52 - 1.07301888e-6*_t53 + 4.8285849600000005e-9*_t62*_t66));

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = 0.0060000000000000001*gaa;
  const double _t3 = 0.0060000000000000001*gbb;
  const double _t4 = POW_1_3(na);
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = 0.2e1*na;
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = POW_1_3(nb);
  const double _t9 = 0.2e1*nb;

  const double zk = (0.1e1 / 0.2e1)*_t4*(5.5886399999999996e-6*(gaa * gaa)/((na * na * na * na * na * POW_1_3(na))*((_t2/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1) * (_t2/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(-_t5*(-_t6 + _t7) <= 0, p->zeta_threshold, _t5*_t6)/(_t4 + 0.34899999999999998) + (0.1e1 / 0.2e1)*_t8*(5.5886399999999996e-6*(gbb * gbb)/((nb * nb * nb * nb * nb * POW_1_3(nb))*((_t3/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1) * (_t3/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1))) - 0.018897000000000001)*my_piecewise3(-_t5*(_t7 - _t9) <= 0, p->zeta_threshold, _t5*_t9)/(_t8 + 0.34899999999999998) - na*nb*(0.15906799999999999 - 2.8630800000000003e-7*((gaa + 0.2e1*gab + gbb) * (gaa + 0.2e1*gab + gbb))/((_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))*((0.1e1 + (_t2 + _t3 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))) * (0.1e1 + (_t2 + _t3 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))))))/((_t1 * _t1)*(0.1e1 + 0.34899999999999998/POW_1_3(_t1)));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t3 = 0.0060000000000000001*gaa;
  const double _t4 = 0.0060000000000000001*gbb;
  const double _t5 = 0.1e1 + (_t3 + _t4 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t6 = (0.1e1 / (_t5 * _t5));
  const double _t7 = ((gaa + 0.2e1*gab + gbb) * (gaa + 0.2e1*gab + gbb));
  const double _t8 = _t6*_t7;
  const double _t9 = -2.8630800000000003e-7*_t2*_t8 + 0.15906799999999999;
  const double _t10 = _t9*na;
  const double _t11 = (0.1e1 / (_t1 * _t1));
  const double _t12 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t13 = (0.1e1 / (_t12));
  const double _t14 = _t13*nb;
  const double _t15 = _t11*_t14;
  const double _t16 = POW_1_3(na);
  const double _t17 = _t16 + 0.34899999999999998;
  const double _t18 = (0.1e1 / (_t17));
  const double _t19 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t20 = _t3/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1;
  const double _t21 = (0.1e1 / (_t20 * _t20));
  const double _t22 = _t21*(gaa * gaa);
  const double _t23 = 5.5886399999999996e-6*_t19*_t22 - 0.018897000000000001;
  const double _t24 = (0.1e1 / (_t1));
  const double _t25 = 0.2e1*na;
  const double _t26 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t27 = -_t24*(-_t25 + _t26) <= 0;
  const double _t28 = my_piecewise3(_t27, p->zeta_threshold, _t24*_t25);
  const double _t29 = _t23*_t28;
  const double _t30 = _t18*_t29;
  const double _t31 = (0.1e1 / 0.2e1)*_t16;
  const double _t32 = POW_1_3(nb);
  const double _t33 = _t32 + 0.34899999999999998;
  const double _t34 = (0.1e1 / (_t33));
  const double _t35 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t36 = _t4/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1;
  const double _t37 = (0.1e1 / (_t36 * _t36));
  const double _t38 = _t37*(gbb * gbb);
  const double _t39 = 5.5886399999999996e-6*_t35*_t38 - 0.018897000000000001;
  const double _t40 = 0.2e1*nb;
  const double _t41 = -_t24*(_t26 - _t40) <= 0;
  const double _t42 = my_piecewise3(_t41, p->zeta_threshold, _t24*_t40);
  const double _t43 = _t39*_t42;
  const double _t44 = _t34*_t43;
  const double _t45 = (0.1e1 / 0.2e1)*_t32;
  const double _t46 = -_t10*_t15 + _t30*_t31 + _t44*_t45;
  const double _t47 = 0.6e1*_t15;
  const double _t48 = _t24*na;
  const double _t49 = 0.2e1*_t24;
  const double _t50 = 0.3e1*_t16*_t18;
  const double _t51 = _t23*_t50;
  const double _t52 = 0.3e1*_t32*_t34;
  const double _t53 = _t39*_t52;
  const double _t54 = gaa/_t20;
  const double _t55 = (0.1e1 / (_t5));
  const double _t56 = -_t47*_t8*na*(-_t55*(9.1618560000000017e-9*gaa + 1.8323712000000003e-8*gab + 9.1618560000000017e-9*gbb)/pow(_t1, 0.9e1) + 1.5269760000000001e-6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1))) + 0.12e2*_t10*_t14/(_t1 * _t1 * _t1) - 0.69799999999999995*_t10*nb/((_t1 * _t1 * _t1 * POW_1_3(_t1))*(_t12 * _t12));
  const double _t57 = (0.1e1 / 0.6e1)*_t1;
  const double _t58 = gbb/_t36;
  const double _t59 = _t55*_t7/pow(_t1, 0.8e1);
  const double _t60 = -_t15*_t6*na*(_t2*(5.7261600000000005e-7*gaa + 1.1452320000000001e-6*gab + 5.7261600000000005e-7*gbb) - 3.4356960000000004e-9*_t59);

  const double zk = _t46;
  const double dF_dna = _t46 + _t57*(_t22*_t28*_t50*(1.7883647999999999e-7*_t54/pow(na, 0.9e1) - 2.9806079999999998e-5/(na * na * na * na * na * na * POW_1_3(na))) + _t30/(POW_1_3(na) * POW_1_3(na)) - _t47*_t9 + _t51*my_piecewise3(_t27, 0, _t49*(0.1e1 - _t48)) + _t53*my_piecewise3(_t41, 0, -_t11*_t40) + _t56 - _t29/(_t16*(_t17 * _t17)));
  const double dF_dnb = _t46 + _t57*(-0.6e1*_t10*_t11*_t13 + _t38*_t42*_t52*(1.7883647999999999e-7*_t58/pow(nb, 0.9e1) - 2.9806079999999998e-5/(nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + _t44/(POW_1_3(nb) * POW_1_3(nb)) + _t51*my_piecewise3(_t27, 0, -_t11*_t25) + _t53*my_piecewise3(_t41, 0, _t49*(-_t24*nb + 0.1e1)) + _t56 - _t43/(_t32*(_t33 * _t33)));
  const double dF_dgaa = -_t1*(_t18*_t21*_t28*_t31*gaa*(-1.1177279999999999e-5*_t19 + 6.7063680000000001e-8*_t54/pow(na, 0.8e1)) + _t60);
  const double dF_dgab = _t14*_t48*_t6*(_t2*(1.1452320000000001e-6*gaa + 2.2904640000000002e-6*gab + 1.1452320000000001e-6*gbb) - 6.8713920000000008e-9*_t59);
  const double dF_dgbb = _t1*(-_t34*_t37*_t42*_t45*gbb*(-1.1177279999999999e-5*_t35 + 6.7063680000000001e-8*_t58/pow(nb, 0.8e1)) - _t60);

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1 * _t1));
  const double _t3 = 0.1e1 + 0.34899999999999998/POW_1_3(_t1);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t6 = 0.0060000000000000001*gaa;
  const double _t7 = 0.0060000000000000001*gbb;
  const double _t8 = 0.1e1 + (_t6 + _t7 + 0.012*gab)/(_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t9 = (0.1e1 / (_t8 * _t8));
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = (_t10 * _t10);
  const double _t12 = _t11*_t9;
  const double _t13 = -2.8630800000000003e-7*_t12*_t5 + 0.15906799999999999;
  const double _t14 = _t13*_t4;
  const double _t15 = _t14*_t2;
  const double _t16 = _t15*na;
  const double _t17 = (0.1e1 / (na * na * na * na * na * POW_1_3(na)));
  const double _t18 = _t6/(na * na * POW_1_3(na) * POW_1_3(na)) + 0.1e1;
  const double _t19 = (0.1e1 / (_t18 * _t18));
  const double _t20 = _t19*(gaa * gaa);
  const double _t21 = 5.5886399999999996e-6*_t17*_t20 - 0.018897000000000001;
  const double _t22 = (0.1e1 / (_t1));
  const double _t23 = 0.2e1*na;
  const double _t24 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t25 = -_t22*(-_t23 + _t24) <= 0;
  const double _t26 = _t22*_t23;
  const double _t27 = my_piecewise3(_t25, p->zeta_threshold, _t26);
  const double _t28 = _t21*_t27;
  const double _t29 = POW_1_3(na);
  const double _t30 = _t29 + 0.34899999999999998;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t29*_t31;
  const double _t33 = (0.1e1 / 0.2e1)*_t32;
  const double _t34 = (0.1e1 / (nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t35 = _t7/(nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.1e1;
  const double _t36 = (0.1e1 / (_t35 * _t35));
  const double _t37 = _t36*(gbb * gbb);
  const double _t38 = 5.5886399999999996e-6*_t34*_t37 - 0.018897000000000001;
  const double _t39 = 0.2e1*nb;
  const double _t40 = -_t22*(_t24 - _t39) <= 0;
  const double _t41 = _t22*_t39;
  const double _t42 = my_piecewise3(_t40, p->zeta_threshold, _t41);
  const double _t43 = _t38*_t42;
  const double _t44 = POW_1_3(nb);
  const double _t45 = _t44 + 0.34899999999999998;
  const double _t46 = (0.1e1 / (_t45));
  const double _t47 = _t44*_t46;
  const double _t48 = (0.1e1 / 0.2e1)*_t47;
  const double _t49 = -_t16*nb + _t28*_t33 + _t43*_t48;
  const double _t50 = _t31/(POW_1_3(na) * POW_1_3(na));
  const double _t51 = _t28*_t50;
  const double _t52 = 0.1e1/(_t29*(_t30 * _t30));
  const double _t53 = _t28*_t52;
  const double _t54 = 0.6e1*_t15;
  const double _t55 = _t22*na;
  const double _t56 = _t55 - 0.1e1;
  const double _t57 = 0.2e1*_t22;
  const double _t58 = my_piecewise3(_t25, 0, -_t56*_t57);
  const double _t59 = _t21*_t58;
  const double _t60 = _t32*_t59;
  const double _t61 = _t2*_t39;
  const double _t62 = my_piecewise3(_t40, 0, -_t61);
  const double _t63 = _t38*_t62;
  const double _t64 = _t47*_t63;
  const double _t65 = _t27*_t32;
  const double _t66 = (0.1e1 / (na * na * na * na * na * na * POW_1_3(na)));
  const double _t67 = gaa/_t18;
  const double _t68 = _t67/pow(na, 0.9e1);
  const double _t69 = _t20*(-2.9806079999999998e-5*_t66 + 1.7883647999999999e-7*_t68);
  const double _t70 = _t65*_t69;
  const double _t71 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t72 = _t14*_t71;
  const double _t73 = _t72*nb;
  const double _t74 = 0.12e2*_t73;
  const double _t75 = (0.1e1 / (_t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t76 = _t75*nb;
  const double _t77 = (0.1e1 / (_t3 * _t3));
  const double _t78 = _t13*_t77;
  const double _t79 = _t76*_t78;
  const double _t80 = 0.69799999999999995*_t79;
  const double _t81 = (0.1e1 / (_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)));
  const double _t82 = (0.1e1 / (_t8));
  const double _t83 = pow(_t1, -0.9e1);
  const double _t84 = _t82*_t83;
  const double _t85 = _t12*(1.5269760000000001e-6*_t81 - _t84*(9.1618560000000017e-9*gaa + 1.8323712000000003e-8*gab + 9.1618560000000017e-9*gbb));
  const double _t86 = _t4*_t85;
  const double _t87 = 0.6e1*_t86;
  const double _t88 = na*nb;
  const double _t89 = _t2*_t88;
  const double _t90 = _t74*na - _t80*na - _t87*_t89;
  const double _t91 = (0.1e1 / 0.6e1)*_t1;
  const double _t92 = _t46/(POW_1_3(nb) * POW_1_3(nb));
  const double _t93 = _t43*_t92;
  const double _t94 = (0.1e1 / (_t44));
  const double _t95 = (0.1e1 / (_t45 * _t45));
  const double _t96 = _t94*_t95;
  const double _t97 = _t43*_t96;
  const double _t98 = _t2*_t23;
  const double _t99 = my_piecewise3(_t25, 0, -_t98);
  const double _t100 = _t21*_t99;
  const double _t101 = _t100*_t32;
  const double _t102 = _t22*nb - 0.1e1;
  const double _t103 = my_piecewise3(_t40, 0, -_t102*_t57);
  const double _t104 = _t38*_t47;
  const double _t105 = _t103*_t104;
  const double _t106 = _t42*_t47;
  const double _t107 = (0.1e1 / (nb * nb * nb * nb * nb * nb * POW_1_3(nb)));
  const double _t108 = gbb/_t35;
  const double _t109 = _t108/pow(nb, 0.9e1);
  const double _t110 = _t37*(-2.9806079999999998e-5*_t107 + 1.7883647999999999e-7*_t109);
  const double _t111 = _t106*_t110;
  const double _t112 = _t19*_t27;
  const double _t113 = 1.1177279999999999e-5*_t17;
  const double _t114 = _t67/pow(na, 0.8e1);
  const double _t115 = gaa*(-_t113 + 6.7063680000000001e-8*_t114);
  const double _t116 = _t112*_t115;
  const double _t117 = _t116*_t33;
  const double _t118 = _t4*_t9;
  const double _t119 = _t118*nb;
  const double _t120 = _t82/pow(_t1, 0.8e1);
  const double _t121 = _t11*_t120;
  const double _t122 = -3.4356960000000004e-9*_t121 + _t5*(5.7261600000000005e-7*gaa + 1.1452320000000001e-6*gab + 5.7261600000000005e-7*gbb);
  const double _t123 = _t119*_t122*_t2;
  const double _t124 = _t123*na;
  const double _t125 = -_t124;
  const double _t126 = _t117 + _t125;
  const double _t127 = -6.8713920000000008e-9*_t121 + _t5*(1.1452320000000001e-6*gaa + 2.2904640000000002e-6*gab + 1.1452320000000001e-6*gbb);
  const double _t128 = _t119*_t55;
  const double _t129 = 1.1177279999999999e-5*_t34;
  const double _t130 = _t108/pow(nb, 0.8e1);
  const double _t131 = -_t129 + 6.7063680000000001e-8*_t130;
  const double _t132 = _t36*gbb;
  const double _t133 = _t131*_t132;
  const double _t134 = _t133*_t42;
  const double _t135 = _t134*_t48;
  const double _t136 = 0.6e1*_t59;
  const double _t137 = 0.2e1*_t28;
  const double _t138 = 0.4e1*_t2;
  const double _t139 = _t21*_t32;
  const double _t140 = 0.9e1*_t139;
  const double _t141 = 0.4e1*_t71;
  const double _t142 = _t141*nb;
  const double _t143 = 0.9e1*_t104;
  const double _t144 = 0.36e2*_t86;
  const double _t145 = _t2*nb;
  const double _t146 = _t27*_t69;
  const double _t147 = 0.6e1*_t146;
  const double _t148 = _t32*_t58;
  const double _t149 = _t14*_t88/(_t1 * _t1 * _t1 * _t1);
  const double _t150 = _t78*_t88/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t151 = _t13*_t88/((_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t3 * _t3 * _t3));
  const double _t152 = _t12*_t4*_t89*(-_t82*(1.3131993600000002e-7*gaa + 2.6263987200000004e-7*gab + 1.3131993600000002e-7*gbb)/pow(_t1, 0.10e2) + 9.6708480000000003e-6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) + 4.3976908800000007e-10*_t12/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t153 = _t71*_t86*_t88;
  const double _t154 = _t76*_t77;
  const double _t155 = _t154*_t85*na;
  const double _t156 = -0.108e3*_t149 + 11.167999999999999*_t150 - 0.48720399999999986*_t151 + 0.18e2*_t152 + 0.72e2*_t153 - 4.1879999999999997*_t155;
  const double _t157 = (0.1e1 / 0.18e2)*_t1;
  const double _t158 = _t14*_t142*na - 0.23266666666666663*_t79*na - _t86*_t98*nb;
  const double _t159 = _t75*_t78*na;
  const double _t160 = _t72*na;
  const double _t161 = 0.2e1*_t2;
  const double _t162 = _t32*_t99;
  const double _t163 = _t47*_t62;
  const double _t164 = _t2*na;
  const double _t165 = _t42*_t48;
  const double _t166 = 0.6e1*_t96;
  const double _t167 = _t103*_t38;
  const double _t168 = 0.2e1*_t43;
  const double _t169 = 0.6e1*_t92;
  const double _t170 = _t110*_t42;
  const double _t171 = _t103*_t47;
  const double _t172 = (_t10 * _t10 * _t10)*_t9/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t173 = -4.5809280000000007e-8*_t11*_t82*_t83 + 1.6491340800000006e-10*_t172 + _t81*(3.0539520000000003e-6*gaa + 6.1079040000000005e-6*gab + 3.0539520000000003e-6*gbb);
  const double _t174 = _t119*_t164;
  const double _t175 = 0.6e1*_t174;
  const double _t176 = _t115*_t19;
  const double _t177 = _t122*na;
  const double _t178 = 0.12e2*_t119*_t177*_t71 - 0.69799999999999995*_t154*_t177*_t9;
  const double _t179 = _t127*_t2;
  const double _t180 = -_t127*_t2;
  const double _t181 = _t127*_t71;
  const double _t182 = _t2*(-9.1618560000000013e-8*_t11*_t84 + 3.2982681600000011e-10*_t172 + _t81*(6.1079040000000005e-6*gaa + 1.2215808000000001e-5*gab + 6.1079040000000005e-6*gbb));
  const double _t183 = _t118*na;
  const double _t184 = _t119*_t173*_t98 + _t122*_t142*_t183 - 0.23266666666666663*_t122*_t75*_t77*_t9*na*nb;
  const double _t185 = (0.1e1 / 0.2e1)*_t1;
  const double _t186 = _t124 - _t135;
  const double _t187 = _t12/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t188 = -_t120*(1.3742784000000002e-8*gaa + 2.7485568000000003e-8*gab + 1.3742784000000002e-8*gbb) + 6.1842528000000015e-11*_t187 + 5.7261600000000005e-7*_t5;
  const double _t189 = _t174*_t188;
  const double _t190 = _t128*(-_t120*(2.7485568000000003e-8*gaa + 5.4971136000000007e-8*gab + 2.7485568000000003e-8*gbb) + 1.2368505600000003e-10*_t187 + 1.1452320000000001e-6*_t5);

  const double zk = _t49;
  const double dF_dna = _t49 + _t91*(_t51 - _t53 - _t54*nb + 0.3e1*_t60 + 0.3e1*_t64 + 0.3e1*_t70 + _t90);
  const double dF_dnb = _t49 + _t91*(0.3e1*_t101 + 0.3e1*_t105 + 0.3e1*_t111 - _t54*na + _t90 + _t93 - _t97);
  const double dF_dgaa = -_t1*_t126;
  const double dF_dgab = _t127*_t128;
  const double dF_dgbb = _t1*(-_t125 - _t135);
  const double d2F_dna2 = -_t14*_t61 + _t157*(_t136*_t50 - _t136*_t52 - _t137*_t31/(na * POW_1_3(na) * POW_1_3(na)) + _t137/((_t30 * _t30 * _t30)*na) + _t140*my_piecewise3(_t25, 0, _t138*_t56) + _t143*my_piecewise3(_t40, 0, _t142) - _t144*_t145 + _t147*_t50 - _t147*_t52 + 0.18e2*_t148*_t69 + _t156 + 0.9e1*_t20*_t65*(8.5841510400000005e-9*_t20/(na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) - 2.5633228800000001e-6*_t67/pow(na, 0.10e2) + 0.00018877183999999999/(na * na * na * na * na * na * na * POW_1_3(na))) + 0.72e2*_t73 - 4.1879999999999997*_t79) + _t158 + (0.1e1 / 0.3e1)*_t51 - 0.1e1 / 0.3e1*_t53 + _t60 + _t64 + _t70;
  const double d2F_dna_dnb = (0.1e1 / 0.2e1)*_t101 + (0.1e1 / 0.2e1)*_t105 + _t110*_t165 + _t146*_t33 - _t15*nb + _t158 - _t16 + (0.1e1 / 0.6e1)*_t51 - 0.1e1 / 0.6e1*_t53 + (0.1e1 / 0.2e1)*_t60 + (0.1e1 / 0.2e1)*_t64 + _t91*(_t100*_t50 - _t100*_t52 + 0.3e1*_t104*my_piecewise3(_t40, 0, _t161*(_t41 - 0.1e1)) + 0.3e1*_t110*_t163 + 0.3e1*_t139*my_piecewise3(_t25, 0, _t161*(_t26 - 0.1e1)) - _t145*_t87 - 0.36e2*_t149 + 3.7226666666666661*_t150 - 0.16240133333333329*_t151 + 0.6e1*_t152 + 0.24e2*_t153 - 1.3959999999999999*_t155 - 0.69799999999999995*_t159 + 0.12e2*_t160 + 0.3e1*_t162*_t69 - _t164*_t87 - _t54 + _t63*_t92 - _t63*_t96 + _t74 - _t80) + (0.1e1 / 0.6e1)*_t93 - 0.1e1 / 0.6e1*_t97;
  const double d2F_dnb2 = _t101 + _t105 + _t111 - _t14*_t98 + _t157*(0.9e1*_t106*_t37*(-2.5633228800000001e-6*_t108/pow(nb, 0.10e2) + 8.5841510400000005e-9*_t37/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.00018877183999999999/(nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb))) + 0.18e2*_t110*_t171 + _t140*my_piecewise3(_t25, 0, _t141*na) + _t143*my_piecewise3(_t40, 0, _t102*_t138) - _t144*_t164 + _t156 - 4.1879999999999997*_t159 + 0.72e2*_t160 - _t166*_t167 - _t166*_t170 + _t167*_t169 - _t168*_t46/(nb * POW_1_3(nb) * POW_1_3(nb)) + _t168/((_t45 * _t45 * _t45)*nb) + _t169*_t170) + _t158 + (0.1e1 / 0.3e1)*_t93 - 0.1e1 / 0.3e1*_t97;
  const double d2F_dna_dgaa = -_t126 - _t91*(_t116*_t50 - _t116*_t52 - 0.6e1*_t123 + 0.3e1*_t148*_t176 + _t173*_t175 + _t178 + 0.3e1*_t19*_t65*gaa*(3.2190566400000002e-9*_t20/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 5.9612159999999995e-5*_t66 - 8.9418239999999995e-7*_t68));
  const double d2F_dna_dgab = _t119*(_t1*(0.11633333333333332*_t127*_t4*_t75*na - _t180 - _t181*_t23 - _t182*na) + _t179*na);
  const double d2F_dna_dgbb = _t185*(0.2e1*_t122*_t2*_t4*_t9*nb - _t133*_t163 - _t184) + _t186;
  const double d2F_dnb_dgaa = -_t117 + _t124 + _t185*(0.2e1*_t122*_t2*_t4*_t9*na - _t162*_t176 - _t184);
  const double d2F_dnb_dgab = _t183*(_t1*(0.11633333333333332*_t127*_t4*_t75*nb - _t180 - _t181*_t39 - _t182*nb) + _t179*nb);
  const double d2F_dnb_dgbb = _t186 + _t91*(-0.3e1*_t106*_t132*(5.9612159999999995e-5*_t107 - 8.9418239999999995e-7*_t109 + 3.2190566400000002e-9*_t37/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + 0.6e1*_t122*_t2*_t4*_t9*na + _t131*_t36*_t42*_t94*_t95*gbb - 0.3e1*_t133*_t171 - _t134*_t92 - _t173*_t175 - _t178);
  const double d2F_dgaa2 = _t1*(_t112*_t33*(_t113 - 2.6825472000000001e-7*_t114 + 1.2071462400000001e-9*_t20/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))) + _t189);
  const double d2F_dgaa_dgab = _t190;
  const double d2F_dgaa_dgbb = _t128*_t188;
  const double d2F_dgab2 = _t128*(-_t120*(5.4971136000000007e-8*gaa + 1.0994227200000001e-7*gab + 5.4971136000000007e-8*gbb) + 2.4737011200000006e-10*_t187 + 2.2904640000000002e-6*_t5);
  const double d2F_dgab_dgbb = _t190;
  const double d2F_dgbb2 = _t1*(_t165*_t36*(_t129 - 2.6825472000000001e-7*_t130 + 1.2071462400000001e-9*_t37/(nb * nb * nb * nb * nb * nb * nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) + _t189);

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

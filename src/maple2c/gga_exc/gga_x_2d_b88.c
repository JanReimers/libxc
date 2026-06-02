/*
  Generated from python/gga_exc/gga_x_2d_b88.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_2d_b88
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

static inline void _2d_b88_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = sqrt(M_PI);
  const double _t3 = asinh(x);
  const double _t4 = 0.056000000000000001*_t3*x + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t2*_t5;
  const double _t7 = _t1 + 0.1e1;
  const double _t8 = pow(_t7, -0.1e1 / 0.2e1);
  const double _t9 = _t8*x;
  const double _t10 = _t3 + _t9;
  const double _t11 = _t10*_t5;
  const double _t12 = _t11*x;
  const double _t13 = (_t10 * _t10);
  const double _t14 = (0.1e1 / (_t4 * _t4));
  const double _t15 = _t1*_t14;
  const double _t16 = _t13*_t15;
  const double _t17 = 1.6464000000000004e-5*_t16;
  const double _t18 = _t1/_t7;
  const double _t19 = _t1*_t8;
  const double _t20 = 0.056000000000000001*_t18 - 0.112;
  const double _t21 = pow(_t7, -0.3e1 / 0.2e1);
  const double _t22 = _t21*(x * x * x);
  const double _t23 = (_t10 * _t10 * _t10);
  const double _t24 = _t11*_t19;
  const double _t25 = 0.112*_t18 - 0.224;
  const double _t26 = _t14*_t2;
  const double _t27 = 0.16800000000000001*_t18;
  const double _t28 = _t27 - 0.224;
  const double _t29 = _t1*_t21;
  const double _t30 = _t11*_t22;
  const double _t31 = _t16*_t8;

  const double f = 0.0026250000000000002*_t1*_t6 + 0.1e1;
  const double df_dx = _t6*x*(0.0052500000000000003 - 0.00014700000000000002*_t12);
  const double d2f_dx2 = _t6*(-0.00058800000000000009*_t12 + _t17 + _t19*_t5*(0.00014700000000000002*_t18 - 0.00029400000000000004) + 0.0052500000000000003);
  const double d3f_dx3 = _t26*(9.8783999999999995e-5*_t13*_t5*x - 2.7659520000000002e-6*_t15*_t23 - 0.00058800000000000009*_t20*_t24 + 0.01575*_t20*_t8*x - _t22*(0.00044100000000000004*_t18 - 0.00058800000000000009) - 0.00014700000000000002*_t24*_t25 - 0.00088199999999999997*_t3 - 0.00088199999999999997*_t9);
  const double d4f_dx4 = _t26*(6.1957324800000001e-7*_t1*(_t10 * _t10 * _t10 * _t10)/(_t4 * _t4 * _t4) - 0.0047040000000000007*_t11*_t20*_t9 - 0.0011760000000000002*_t11*_t25*_t9 + 0.00019756799999999999*_t13*_t5 - 2.2127616000000002e-5*_t14*_t23*x + _t17*_t8*(_t27 - 0.33600000000000002) + 0.0078750000000000001*_t18*_t20*_t25*_t5 + 0.00014817600000000003*_t20*_t31 + 4.9392000000000004e-5*_t25*_t31 - 0.021000000000000001*_t28*_t29 + 0.00088199999999999997*_t28*_t30 + _t29*(-0.0030870000000000008*_t18 + 0.00058800000000000009 + 0.0022050000000000004*(x * x * x * x)/(_t7 * _t7)) + 0.00014700000000000002*_t30*(0.33600000000000002*_t18 - 0.44800000000000001) + _t8*(0.0017639999999999999*_t18 - 0.0035279999999999999));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[5];
  _2d_b88_f(p, M_SQRT2*sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = _hc1[0] + 0.1e1;

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, -0.2e1 / 0.3e1*_hc0[0]*sqrt(na)*my_piecewise3(_t1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t1, 0.3e1 / 0.2e1))/sqrt(M_PI));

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

  const double _t1 = M_SQRT2;
  const double _t2 = sqrt(gaa);
  const double _t3 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t4 = sqrt(na);
  double _hc0[5];
  _2d_b88_f(p, _t1*_t2/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = my_piecewise3(_t5 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t5, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t7 = my_piecewise3(_t3, 0, -0.2e1 / 0.3e1*_hc0[0]*_t4*_t6);

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t3, 0, _t6*(-0.1e1 / 0.3e1*_hc0[0]/_t4 + _hc0[1]*_t1*_t2/(na * na)));
  const double dF_dgaa = na*my_piecewise3(_t3, 0, -0.1e1 / 0.3e1*_hc0[1]*_t1*_t6/(_t2*na));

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

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = sqrt(na);
  const double _t10 = (0.1e1 / (na * na));
  const double _t14 = (0.1e1 / 0.3e1)/_t3;
  double _hc0[5];
  _2d_b88_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t11 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t10*_t2*_t3));
  const double _t12 = _hc0[1]*_t2;
  const double _t13 = _t12/na;
  const double _t15 = my_piecewise3(_t5, 0, -_t13*_t14*_t8);

  const double zk = _t9;
  const double dF_dna = _t11*na + _t9;
  const double dF_dgaa = _t15*na;
  const double d2F_dna2 = 0.2e1*_t11 + na*my_piecewise3(_t5, 0, _t8*((0.1e1 / 0.6e1)*_hc0[0]*_t1 - 0.3e1 / 0.2e1*_hc0[1]*_t4/(na * na * na) - 0.3e1*_hc0[2]*gaa/pow(na, 0.9e1 / 0.2e1)));
  const double d2F_dna_dgaa = _t15 + na*my_piecewise3(_t5, 0, _t8*(_hc0[2]/pow(na, 0.7e1 / 0.2e1) + _t10*_t12*_t14));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, (0.1e1 / 0.6e1)*_t8*(-0.2e1*_hc0[2]/(gaa*pow(na, 0.5e1 / 0.2e1)) + _t13/pow(gaa, 0.3e1 / 0.2e1)));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = sqrt(na);
  const double _t10 = (0.1e1 / (na * na));
  const double _t13 = _t2/_t3;
  const double _t14 = (0.1e1 / 0.3e1)*_t13;
  const double _t17 = (0.1e1 / (na * na * na));
  const double _t23 = 0.2e1/gaa;
  const double _t24 = pow(na, -0.5e1 / 0.2e1);
  const double _t25 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t26 = _t2/_t25;
  const double _t29 = (0.1e1 / (na * na * na * na));
  double _hc0[5];
  _2d_b88_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t11 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t10*_t2*_t3));
  const double _t12 = _hc0[1]/na;
  const double _t15 = my_piecewise3(_t5, 0, -_t12*_t14*_t8);
  const double _t16 = _hc0[2]/pow(na, 0.9e1 / 0.2e1);
  const double _t18 = _hc0[1]*_t4;
  const double _t19 = my_piecewise3(_t5, 0, _t8*((0.1e1 / 0.6e1)*_hc0[0]*_t1 - 0.3e1*_t16*gaa - 0.3e1 / 0.2e1*_t17*_t18));
  const double _t20 = _hc0[2]/pow(na, 0.7e1 / 0.2e1);
  const double _t21 = _hc0[1]*_t10;
  const double _t22 = my_piecewise3(_t5, 0, _t8*(_t14*_t21 + _t20));
  const double _t27 = (0.1e1 / 0.6e1)*_t8;
  const double _t28 = my_piecewise3(_t5, 0, _t27*(-_hc0[2]*_t23*_t24 + _t12*_t26));

  const double zk = _t9;
  const double dF_dna = _t11*na + _t9;
  const double dF_dgaa = _t15*na;
  const double d2F_dna2 = 0.2e1*_t11 + _t19*na;
  const double d2F_dna_dgaa = _t15 + _t22*na;
  const double d2F_dgaa2 = _t28*na;
  const double d3F_dna3 = 0.3e1*_t19 + na*my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.4e1*_hc0[0]*_t24 + 0.18e2*_hc0[2]*gaa/pow(na, 0.11e2 / 0.2e1) + (0.9e1 / 0.2e1)*_hc0[3]*_t2*_t25/pow(na, 0.7e1) + (0.17e2 / 0.4e1)*_t18*_t29));
  const double d3F_dna2_dgaa = 0.2e1*_t22 + na*my_piecewise3(_t5, 0, -_t27*(0.4e1*_hc0[1]*_t13*_t17 + 0.9e1*_hc0[3]*_t4/pow(na, 0.6e1) + 0.27e2*_t16));
  const double d3F_dna_dgaa2 = _t28 + na*my_piecewise3(_t5, 0, _t27*(0.3e1*_hc0[3]*_t13/pow(na, 0.5e1) + _t20*_t23 - _t21*_t26));
  const double d3F_dgaa3 = na*my_piecewise3(_t5, 0, (0.1e1 / 0.12e2)*_t8*(0.6e1*_hc0[2]*_t24/(gaa * gaa) - 0.2e1*_hc0[3]*_t26*_t29 - 0.3e1*_t12*_t2/pow(gaa, 0.5e1 / 0.2e1)));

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
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = pow(na, -0.3e1 / 0.2e1);
  const double _t2 = M_SQRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t6 = sqrt(na);
  const double _t10 = (0.1e1 / (na * na));
  const double _t13 = _t2/_t3;
  const double _t14 = (0.1e1 / 0.3e1)*_t13;
  const double _t17 = (0.1e1 / (na * na * na));
  const double _t20 = pow(na, -0.7e1 / 0.2e1);
  const double _t24 = (0.1e1 / (gaa));
  const double _t25 = 0.2e1*_t24;
  const double _t26 = pow(na, -0.5e1 / 0.2e1);
  const double _t28 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = _t2*_t29;
  const double _t33 = pow(na, -0.11e2 / 0.2e1);
  const double _t35 = (0.1e1 / (na * na * na * na));
  const double _t37 = _t2*_t28;
  const double _t42 = pow(na, -0.5e1);
  const double _t44 = 0.3e1*_t13;
  const double _t46 = (gaa * gaa);
  const double _t47 = (0.1e1 / (_t46));
  const double _t48 = _t2/pow(gaa, 0.5e1 / 0.2e1);
  const double _t49 = 0.3e1*_t48;
  const double _t50 = 0.2e1*_t35;
  const double _t53 = pow(na, -0.13e2 / 0.2e1);
  double _hc0[5];
  _2d_b88_f(p, _t1*_t4, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = my_piecewise3(_t5, 0, -0.2e1 / 0.3e1*_hc0[0]*_t6*_t8);
  const double _t11 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t10*_t2*_t3));
  const double _t12 = _hc0[1]/na;
  const double _t15 = my_piecewise3(_t5, 0, -_t12*_t14*_t8);
  const double _t16 = _hc0[2]/pow(na, 0.9e1 / 0.2e1);
  const double _t18 = _hc0[1]*_t4;
  const double _t19 = my_piecewise3(_t5, 0, _t8*((0.1e1 / 0.6e1)*_hc0[0]*_t1 - 0.3e1*_t16*gaa - 0.3e1 / 0.2e1*_t17*_t18));
  const double _t21 = _hc0[2]*_t20;
  const double _t22 = _hc0[1]*_t10;
  const double _t23 = my_piecewise3(_t5, 0, _t8*(_t14*_t22 + _t21));
  const double _t27 = _hc0[2]*_t26;
  const double _t31 = (0.1e1 / 0.6e1)*_t8;
  const double _t32 = my_piecewise3(_t5, 0, _t31*(_t12*_t30 - _t25*_t27));
  const double _t34 = _hc0[2]*_t33;
  const double _t36 = _hc0[3]/pow(na, 0.7e1);
  const double _t38 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.4e1*_hc0[0]*_t26 + (0.17e2 / 0.4e1)*_t18*_t35 + 0.18e2*_t34*gaa + (0.9e1 / 0.2e1)*_t36*_t37));
  const double _t39 = _hc0[1]*_t13;
  const double _t40 = _hc0[3]/pow(na, 0.6e1);
  const double _t41 = my_piecewise3(_t5, 0, -_t31*(0.27e2*_t16 + 0.4e1*_t17*_t39 + 0.9e1*_t4*_t40));
  const double _t43 = _hc0[3]*_t42;
  const double _t45 = my_piecewise3(_t5, 0, _t31*(_t21*_t25 - _t22*_t30 + _t43*_t44));
  const double _t51 = (0.1e1 / 0.12e2)*_t8;
  const double _t52 = my_piecewise3(_t5, 0, _t51*(0.6e1*_hc0[2]*_t26*_t47 - _hc0[3]*_t30*_t50 - _t12*_t49));

  const double zk = _t9;
  const double dF_dna = _t11*na + _t9;
  const double dF_dgaa = _t15*na;
  const double d2F_dna2 = 0.2e1*_t11 + _t19*na;
  const double d2F_dna_dgaa = _t15 + _t23*na;
  const double d2F_dgaa2 = _t32*na;
  const double d3F_dna3 = 0.3e1*_t19 + _t38*na;
  const double d3F_dna2_dgaa = 0.2e1*_t23 + _t41*na;
  const double d3F_dna_dgaa2 = _t32 + _t45*na;
  const double d3F_dgaa3 = _t52*na;
  const double d4F_dna4 = 0.4e1*_t38 + na*my_piecewise3(_t5, 0, (0.1e1 / 0.8e1)*_t8*(0.5e1*_hc0[0]*_t20 - 0.894e3*_hc0[2]*_t53*gaa - 0.468e3*_hc0[3]*_t37/pow(na, 0.8e1) - 0.108e3*_hc0[4]*_t46/pow(na, 0.19e2 / 0.2e1) - 0.133e3*_t18*_t42));
  const double d4F_dna3_dgaa = 0.3e1*_t41 + na*my_piecewise3(_t5, 0, _t8*((0.9e1 / 0.2e1)*_hc0[4]*gaa/pow(na, 0.17e2 / 0.2e1) + (0.89e2 / 0.4e1)*_t34 + (0.63e2 / 0.4e1)*_t36*_t4 + _t39*_t50));
  const double d4F_dna2_dgaa2 = 0.2e1*_t45 + na*my_piecewise3(_t5, 0, _t8*((0.1e1 / 0.3e1)*_hc0[1]*_t17*_t2*_t29 - 0.3e1 / 0.2e1*_hc0[4]/pow(na, 0.15e2 / 0.2e1) - 0.2e1 / 0.3e1*_t16*_t24 - _t40*_t44));
  const double d4F_dna_dgaa3 = _t52 + na*my_piecewise3(_t5, 0, _t51*(0.6e1*_hc0[4]*_t24*_t53 - 0.6e1*_t21*_t47 + _t22*_t49 - _t30*_t43));
  const double d4F_dgaa4 = na*my_piecewise3(_t5, 0, (0.1e1 / 0.24e2)*_t8*(0.12e2*_hc0[3]*_t35*_t48 - 0.4e1*_hc0[4]*_t33*_t47 + 0.15e2*_t12*_t2/pow(gaa, 0.7e1 / 0.2e1) - 0.30e2*_t27/(gaa * gaa * gaa)));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  double _hc0[5];
  _2d_b88_f(p, sqrt(gaa)/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[5];
  _2d_b88_f(p, sqrt(gbb)/pow(nb, 0.3e1 / 0.2e1), _hc2);
  const double _t1 = _hc1[0] + 0.1e1;
  const double _t2 = (0.2e1 / 0.3e1)*M_SQRT2*my_piecewise3(_t1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t1, 0.3e1 / 0.2e1))/sqrt(M_PI);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, -_hc0[0]*_t2*sqrt(na)) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, -_hc2[0]*_t2*sqrt(nb)))/(na + nb);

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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = sqrt(gbb);
  const double _t3 = -p->dens_threshold + na <= 0;
  const double _t4 = sqrt(na);
  const double _t9 = -p->dens_threshold + nb <= 0;
  const double _t10 = sqrt(nb);
  double _hc0[5];
  _2d_b88_f(p, _t1/pow(na, 0.3e1 / 0.2e1), _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[5];
  _2d_b88_f(p, _t2/pow(nb, 0.3e1 / 0.2e1), _hc2);
  const double _t5 = _hc1[0] + 0.1e1;
  const double _t6 = M_SQRT2*my_piecewise3(_t5 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t5, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t7 = (0.2e1 / 0.3e1)*_t6;
  const double _t8 = my_piecewise3(_t3, 0, -_hc0[0]*_t4*_t7);
  const double _t11 = my_piecewise3(_t9, 0, -_hc2[0]*_t10*_t7);
  const double _t12 = (0.1e1 / 0.3e1)*_t6;

  const double zk = (_t11*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t3, 0, _t6*(-0.1e1 / 0.3e1*_hc0[0]/_t4 + _hc0[1]*_t1/(na * na)));
  const double dF_dnb = _t11 + nb*my_piecewise3(_t9, 0, _t6*(-0.1e1 / 0.3e1*_hc2[0]/_t10 + _hc2[1]*_t2/(nb * nb)));
  const double dF_dgaa = na*my_piecewise3(_t3, 0, -_hc0[1]*_t12/(_t1*na));
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, -_hc2[1]*_t12/(_t2*nb));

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
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = sqrt(gbb);
  const double _t4 = pow(nb, -0.3e1 / 0.2e1);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = sqrt(na);
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = sqrt(nb);
  const double _t14 = (0.1e1 / (na * na));
  const double _t16 = (0.1e1 / (nb * nb));
  const double _t18 = (0.1e1 / (_t1));
  const double _t22 = (0.1e1 / (_t3));
  double _hc0[5];
  _2d_b88_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[5];
  _2d_b88_f(p, _t3*_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t15 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t1*_t14));
  const double _t17 = my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.3e1*_hc2[0]/_t12 + _hc2[1]*_t16*_t3));
  const double _t19 = _hc0[1]/na;
  const double _t20 = (0.1e1 / 0.3e1)*_t8;
  const double _t21 = my_piecewise3(_t5, 0, -_t18*_t19*_t20);
  const double _t23 = _hc2[1]/nb;
  const double _t24 = my_piecewise3(_t11, 0, -_t20*_t22*_t23);
  const double _t25 = (0.1e1 / 0.6e1)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + _t15*na;
  const double dF_dnb = _t13 + _t17*nb;
  const double dF_dgaa = _t21*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t24*nb;
  const double d2F_dna2 = 0.2e1*_t15 + na*my_piecewise3(_t5, 0, _t25*(_hc0[0]*_t2 - 0.9e1*_hc0[1]*_t1/(na * na * na) - 0.9e1*_hc0[2]*gaa/pow(na, 0.9e1 / 0.2e1)));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t17 + nb*my_piecewise3(_t11, 0, _t25*(_hc2[0]*_t4 - 0.9e1*_hc2[1]*_t3/(nb * nb * nb) - 0.9e1*_hc2[2]*gbb/pow(nb, 0.9e1 / 0.2e1)));
  const double d2F_dna_dgaa = _t21 + na*my_piecewise3(_t5, 0, _t25*(0.2e1*_hc0[1]*_t14*_t18 + 0.3e1*_hc0[2]/pow(na, 0.7e1 / 0.2e1)));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t24 + nb*my_piecewise3(_t11, 0, _t25*(0.2e1*_hc2[1]*_t16*_t22 + 0.3e1*_hc2[2]/pow(nb, 0.7e1 / 0.2e1)));
  const double d2F_dgaa2 = na*my_piecewise3(_t5, 0, _t25*(-_hc0[2]/(gaa*pow(na, 0.5e1 / 0.2e1)) + _t19/pow(gaa, 0.3e1 / 0.2e1)));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t11, 0, _t25*(-_hc2[2]/(gbb*pow(nb, 0.5e1 / 0.2e1)) + _t23/pow(gbb, 0.3e1 / 0.2e1)));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = sqrt(gbb);
  const double _t4 = pow(nb, -0.3e1 / 0.2e1);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = sqrt(na);
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = sqrt(nb);
  const double _t14 = (0.1e1 / (na * na));
  const double _t16 = (0.1e1 / (nb * nb));
  const double _t18 = (0.1e1 / (na));
  const double _t19 = (0.1e1 / (_t1));
  const double _t23 = (0.1e1 / (nb));
  const double _t24 = (0.1e1 / (_t3));
  const double _t28 = 0.9e1*gaa;
  const double _t29 = (0.1e1 / (na * na * na));
  const double _t34 = 0.9e1*gbb;
  const double _t35 = (0.1e1 / (nb * nb * nb));
  const double _t39 = 0.2e1*_t14;
  const double _t42 = 0.2e1*_t16;
  const double _t44 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t45 = (0.1e1 / (_t44));
  const double _t47 = (0.1e1 / (gaa));
  const double _t48 = pow(na, -0.5e1 / 0.2e1);
  const double _t50 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t51 = (0.1e1 / (_t50));
  const double _t53 = (0.1e1 / (gbb));
  const double _t54 = pow(nb, -0.5e1 / 0.2e1);
  const double _t56 = (0.1e1 / (na * na * na * na));
  const double _t57 = (0.1e1 / (nb * nb * nb * nb));
  double _hc0[5];
  _2d_b88_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[5];
  _2d_b88_f(p, _t3*_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t15 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t1*_t14));
  const double _t17 = my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.3e1*_hc2[0]/_t12 + _hc2[1]*_t16*_t3));
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = (0.1e1 / 0.3e1)*_t8;
  const double _t22 = my_piecewise3(_t5, 0, -_t18*_t20*_t21);
  const double _t25 = _hc2[1]*_t24;
  const double _t26 = my_piecewise3(_t11, 0, -_t21*_t23*_t25);
  const double _t27 = _hc0[2]/pow(na, 0.9e1 / 0.2e1);
  const double _t30 = _hc0[1]*_t1;
  const double _t31 = (0.1e1 / 0.6e1)*_t8;
  const double _t32 = my_piecewise3(_t5, 0, _t31*(_hc0[0]*_t2 - _t27*_t28 - 0.9e1*_t29*_t30));
  const double _t33 = _hc2[2]/pow(nb, 0.9e1 / 0.2e1);
  const double _t36 = _hc2[1]*_t3;
  const double _t37 = my_piecewise3(_t11, 0, _t31*(_hc2[0]*_t4 - _t33*_t34 - 0.9e1*_t35*_t36));
  const double _t38 = _hc0[2]/pow(na, 0.7e1 / 0.2e1);
  const double _t40 = my_piecewise3(_t5, 0, _t31*(_t20*_t39 + 0.3e1*_t38));
  const double _t41 = _hc2[2]/pow(nb, 0.7e1 / 0.2e1);
  const double _t43 = my_piecewise3(_t11, 0, _t31*(_t25*_t42 + 0.3e1*_t41));
  const double _t46 = _hc0[1]*_t45;
  const double _t49 = my_piecewise3(_t5, 0, _t31*(-_hc0[2]*_t47*_t48 + _t18*_t46));
  const double _t52 = _hc2[1]*_t51;
  const double _t55 = my_piecewise3(_t11, 0, _t31*(-_hc2[2]*_t53*_t54 + _t23*_t52));
  const double _t58 = (0.1e1 / 0.12e2)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + _t15*na;
  const double dF_dnb = _t13 + _t17*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t26*nb;
  const double d2F_dna2 = 0.2e1*_t15 + _t32*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t17 + _t37*nb;
  const double d2F_dna_dgaa = _t22 + _t40*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t26 + _t43*nb;
  const double d2F_dgaa2 = _t49*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t55*nb;
  const double d3F_dna3 = 0.3e1*_t32 + na*my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.4e1*_hc0[0]*_t48 + _hc0[2]*_t28/pow(na, 0.11e2 / 0.2e1) + (0.9e1 / 0.4e1)*_hc0[3]*_t44/pow(na, 0.7e1) + (0.17e2 / 0.4e1)*_t30*_t56));
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t37 + nb*my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.4e1*_hc2[0]*_t54 + _hc2[2]*_t34/pow(nb, 0.11e2 / 0.2e1) + (0.9e1 / 0.4e1)*_hc2[3]*_t50/pow(nb, 0.7e1) + (0.17e2 / 0.4e1)*_t36*_t57));
  const double d3F_dna2_dgaa = 0.2e1*_t40 + na*my_piecewise3(_t5, 0, -_t58*(0.9e1*_hc0[3]*_t1/pow(na, 0.6e1) + 0.8e1*_t20*_t29 + 0.27e2*_t27));
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t43 + nb*my_piecewise3(_t11, 0, -_t58*(0.9e1*_hc2[3]*_t3/pow(nb, 0.6e1) + 0.8e1*_t25*_t35 + 0.27e2*_t33));
  const double d3F_dna_dgaa2 = _t49 + na*my_piecewise3(_t5, 0, _t58*(0.3e1*_hc0[3]*_t19/pow(na, 0.5e1) + 0.2e1*_t38*_t47 - _t39*_t46));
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
  const double d3F_dnb_dgbb2 = _t55 + nb*my_piecewise3(_t11, 0, _t58*(0.3e1*_hc2[3]*_t24/pow(nb, 0.5e1) + 0.2e1*_t41*_t53 - _t42*_t52));
  const double d3F_dgaa3 = na*my_piecewise3(_t5, 0, _t58*(-0.3e1*_hc0[1]*_t18/pow(gaa, 0.5e1 / 0.2e1) + 0.3e1*_hc0[2]*_t48/(gaa * gaa) - _hc0[3]*_t45*_t56));
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = nb*my_piecewise3(_t11, 0, _t58*(-0.3e1*_hc2[1]*_t23/pow(gbb, 0.5e1 / 0.2e1) + 0.3e1*_hc2[2]*_t54/(gbb * gbb) - _hc2[3]*_t51*_t57));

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = pow(na, -0.3e1 / 0.2e1);
  const double _t3 = sqrt(gbb);
  const double _t4 = pow(nb, -0.3e1 / 0.2e1);
  const double _t5 = -p->dens_threshold + na <= 0;
  const double _t6 = sqrt(na);
  const double _t11 = -p->dens_threshold + nb <= 0;
  const double _t12 = sqrt(nb);
  const double _t14 = (0.1e1 / (na * na));
  const double _t16 = (0.1e1 / (nb * nb));
  const double _t18 = (0.1e1 / (na));
  const double _t19 = (0.1e1 / (_t1));
  const double _t23 = (0.1e1 / (nb));
  const double _t24 = (0.1e1 / (_t3));
  const double _t28 = 0.9e1*gaa;
  const double _t29 = (0.1e1 / (na * na * na));
  const double _t34 = 0.9e1*gbb;
  const double _t35 = (0.1e1 / (nb * nb * nb));
  const double _t38 = pow(na, -0.7e1 / 0.2e1);
  const double _t40 = 0.2e1*_t14;
  const double _t42 = pow(nb, -0.7e1 / 0.2e1);
  const double _t44 = 0.2e1*_t16;
  const double _t46 = pow(gaa, 0.3e1 / 0.2e1);
  const double _t47 = (0.1e1 / (_t46));
  const double _t49 = (0.1e1 / (gaa));
  const double _t50 = pow(na, -0.5e1 / 0.2e1);
  const double _t53 = pow(gbb, 0.3e1 / 0.2e1);
  const double _t54 = (0.1e1 / (_t53));
  const double _t56 = (0.1e1 / (gbb));
  const double _t57 = pow(nb, -0.5e1 / 0.2e1);
  const double _t60 = pow(na, -0.11e2 / 0.2e1);
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t63 = pow(na, -0.7e1);
  const double _t66 = pow(nb, -0.11e2 / 0.2e1);
  const double _t68 = (0.1e1 / (nb * nb * nb * nb));
  const double _t69 = pow(nb, -0.7e1);
  const double _t72 = pow(na, -0.6e1);
  const double _t76 = pow(nb, -0.6e1);
  const double _t79 = pow(na, -0.5e1);
  const double _t82 = pow(nb, -0.5e1);
  const double _t86 = pow(gaa, -0.5e1 / 0.2e1);
  const double _t88 = (gaa * gaa);
  const double _t89 = (0.1e1 / (_t88));
  const double _t92 = pow(gbb, -0.5e1 / 0.2e1);
  const double _t94 = (gbb * gbb);
  const double _t95 = (0.1e1 / (_t94));
  const double _t97 = pow(na, -0.13e2 / 0.2e1);
  const double _t99 = pow(nb, -0.13e2 / 0.2e1);
  double _hc0[5];
  _2d_b88_f(p, _t1*_t2, _hc0);
  double _hc1[5];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[5];
  _2d_b88_f(p, _t3*_t4, _hc2);
  const double _t7 = _hc1[0] + 0.1e1;
  const double _t8 = M_SQRT2*my_piecewise3(_t7 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), pow(_t7, 0.3e1 / 0.2e1))/sqrt(M_PI);
  const double _t9 = (0.2e1 / 0.3e1)*_t8;
  const double _t10 = my_piecewise3(_t5, 0, -_hc0[0]*_t6*_t9);
  const double _t13 = my_piecewise3(_t11, 0, -_hc2[0]*_t12*_t9);
  const double _t15 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.3e1*_hc0[0]/_t6 + _hc0[1]*_t1*_t14));
  const double _t17 = my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.3e1*_hc2[0]/_t12 + _hc2[1]*_t16*_t3));
  const double _t20 = _hc0[1]*_t19;
  const double _t21 = (0.1e1 / 0.3e1)*_t8;
  const double _t22 = my_piecewise3(_t5, 0, -_t18*_t20*_t21);
  const double _t25 = _hc2[1]*_t24;
  const double _t26 = my_piecewise3(_t11, 0, -_t21*_t23*_t25);
  const double _t27 = _hc0[2]/pow(na, 0.9e1 / 0.2e1);
  const double _t30 = _hc0[1]*_t1;
  const double _t31 = (0.1e1 / 0.6e1)*_t8;
  const double _t32 = my_piecewise3(_t5, 0, _t31*(_hc0[0]*_t2 - _t27*_t28 - 0.9e1*_t29*_t30));
  const double _t33 = _hc2[2]/pow(nb, 0.9e1 / 0.2e1);
  const double _t36 = _hc2[1]*_t3;
  const double _t37 = my_piecewise3(_t11, 0, _t31*(_hc2[0]*_t4 - _t33*_t34 - 0.9e1*_t35*_t36));
  const double _t39 = _hc0[2]*_t38;
  const double _t41 = my_piecewise3(_t5, 0, _t31*(_t20*_t40 + 0.3e1*_t39));
  const double _t43 = _hc2[2]*_t42;
  const double _t45 = my_piecewise3(_t11, 0, _t31*(_t25*_t44 + 0.3e1*_t43));
  const double _t48 = _hc0[1]*_t47;
  const double _t51 = _hc0[2]*_t50;
  const double _t52 = my_piecewise3(_t5, 0, _t31*(_t18*_t48 - _t49*_t51));
  const double _t55 = _hc2[1]*_t54;
  const double _t58 = _hc2[2]*_t57;
  const double _t59 = my_piecewise3(_t11, 0, _t31*(_t23*_t55 - _t56*_t58));
  const double _t61 = _hc0[2]*_t60;
  const double _t64 = _hc0[3]*_t46;
  const double _t65 = my_piecewise3(_t5, 0, _t8*(-0.1e1 / 0.4e1*_hc0[0]*_t50 + _t28*_t61 + (0.17e2 / 0.4e1)*_t30*_t62 + (0.9e1 / 0.4e1)*_t63*_t64));
  const double _t67 = _hc2[2]*_t66;
  const double _t70 = _hc2[3]*_t53;
  const double _t71 = my_piecewise3(_t11, 0, _t8*(-0.1e1 / 0.4e1*_hc2[0]*_t57 + _t34*_t67 + (0.17e2 / 0.4e1)*_t36*_t68 + (0.9e1 / 0.4e1)*_t69*_t70));
  const double _t73 = _hc0[3]*_t1;
  const double _t74 = (0.1e1 / 0.12e2)*_t8;
  const double _t75 = my_piecewise3(_t5, 0, -_t74*(0.8e1*_t20*_t29 + 0.27e2*_t27 + 0.9e1*_t72*_t73));
  const double _t77 = _hc2[3]*_t3;
  const double _t78 = my_piecewise3(_t11, 0, -_t74*(0.8e1*_t25*_t35 + 0.27e2*_t33 + 0.9e1*_t76*_t77));
  const double _t80 = _hc0[3]*_t19;
  const double _t81 = my_piecewise3(_t5, 0, _t74*(0.2e1*_t39*_t49 - _t40*_t48 + 0.3e1*_t79*_t80));
  const double _t83 = _hc2[3]*_t24;
  const double _t84 = my_piecewise3(_t11, 0, _t74*(0.2e1*_t43*_t56 - _t44*_t55 + 0.3e1*_t82*_t83));
  const double _t85 = _hc0[3]*_t47;
  const double _t87 = _hc0[1]*_t86;
  const double _t90 = my_piecewise3(_t5, 0, _t74*(0.3e1*_hc0[2]*_t50*_t89 - 0.3e1*_t18*_t87 - _t62*_t85));
  const double _t91 = _hc2[3]*_t54;
  const double _t93 = _hc2[1]*_t92;
  const double _t96 = my_piecewise3(_t11, 0, _t74*(0.3e1*_hc2[2]*_t57*_t95 - 0.3e1*_t23*_t93 - _t68*_t91));
  const double _t98 = (0.1e1 / 0.8e1)*_t8;
  const double _t100 = (0.1e1 / 0.24e2)*_t8;

  const double zk = (_t10*na + _t13*nb)/(na + nb);
  const double dF_dna = _t10 + _t15*na;
  const double dF_dnb = _t13 + _t17*nb;
  const double dF_dgaa = _t22*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t26*nb;
  const double d2F_dna2 = 0.2e1*_t15 + _t32*na;
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t17 + _t37*nb;
  const double d2F_dna_dgaa = _t22 + _t41*na;
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t26 + _t45*nb;
  const double d2F_dgaa2 = _t52*na;
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t59*nb;
  const double d3F_dna3 = 0.3e1*_t32 + _t65*na;
  const double d3F_dna2_dnb = 0;
  const double d3F_dna_dnb2 = 0;
  const double d3F_dnb3 = 0.3e1*_t37 + _t71*nb;
  const double d3F_dna2_dgaa = 0.2e1*_t41 + _t75*na;
  const double d3F_dna2_dgab = 0;
  const double d3F_dna2_dgbb = 0;
  const double d3F_dna_dnb_dgaa = 0;
  const double d3F_dna_dnb_dgab = 0;
  const double d3F_dna_dnb_dgbb = 0;
  const double d3F_dnb2_dgaa = 0;
  const double d3F_dnb2_dgab = 0;
  const double d3F_dnb2_dgbb = 0.2e1*_t45 + _t78*nb;
  const double d3F_dna_dgaa2 = _t52 + _t81*na;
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
  const double d3F_dnb_dgbb2 = _t59 + _t84*nb;
  const double d3F_dgaa3 = _t90*na;
  const double d3F_dgaa2_dgab = 0;
  const double d3F_dgaa2_dgbb = 0;
  const double d3F_dgaa_dgab2 = 0;
  const double d3F_dgaa_dgab_dgbb = 0;
  const double d3F_dgaa_dgbb2 = 0;
  const double d3F_dgab3 = 0;
  const double d3F_dgab2_dgbb = 0;
  const double d3F_dgab_dgbb2 = 0;
  const double d3F_dgbb3 = _t96*nb;
  const double d4F_dna4 = 0.4e1*_t65 + na*my_piecewise3(_t5, 0, _t98*(0.5e1*_hc0[0]*_t38 - 0.447e3*_hc0[2]*_t97*gaa - 0.27e2*_hc0[4]*_t88/pow(na, 0.19e2 / 0.2e1) - 0.133e3*_t30*_t79 - 0.234e3*_t64/pow(na, 0.8e1)));
  const double d4F_dna3_dnb = 0;
  const double d4F_dna2_dnb2 = 0;
  const double d4F_dna_dnb3 = 0;
  const double d4F_dnb4 = 0.4e1*_t71 + nb*my_piecewise3(_t11, 0, _t98*(0.5e1*_hc2[0]*_t42 - 0.447e3*_hc2[2]*_t99*gbb - 0.27e2*_hc2[4]*_t94/pow(nb, 0.19e2 / 0.2e1) - 0.133e3*_t36*_t82 - 0.234e3*_t70/pow(nb, 0.8e1)));
  const double d4F_dna3_dgaa = 0.3e1*_t75 + na*my_piecewise3(_t5, 0, _t8*((0.9e1 / 0.8e1)*_hc0[4]*gaa/pow(na, 0.17e2 / 0.2e1) + 0.2e1*_t20*_t62 + (0.89e2 / 0.8e1)*_t61 + (0.63e2 / 0.8e1)*_t63*_t73));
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
  const double d4F_dnb3_dgbb = 0.3e1*_t78 + nb*my_piecewise3(_t11, 0, _t8*((0.9e1 / 0.8e1)*_hc2[4]*gbb/pow(nb, 0.17e2 / 0.2e1) + 0.2e1*_t25*_t68 + (0.89e2 / 0.8e1)*_t67 + (0.63e2 / 0.8e1)*_t69*_t77));
  const double d4F_dna2_dgaa2 = 0.2e1*_t81 + na*my_piecewise3(_t5, 0, _t100*(0.8e1*_hc0[1]*_t29*_t47 - 0.9e1*_hc0[4]/pow(na, 0.15e2 / 0.2e1) - 0.8e1*_t27*_t49 - 0.36e2*_t72*_t80));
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
  const double d4F_dnb2_dgbb2 = 0.2e1*_t84 + nb*my_piecewise3(_t11, 0, _t100*(0.8e1*_hc2[1]*_t35*_t54 - 0.9e1*_hc2[4]/pow(nb, 0.15e2 / 0.2e1) - 0.8e1*_t33*_t56 - 0.36e2*_t76*_t83));
  const double d4F_dna_dgaa3 = _t90 + na*my_piecewise3(_t5, 0, _t100*(0.3e1*_hc0[4]*_t49*_t97 + 0.6e1*_t14*_t87 - 0.6e1*_t39*_t89 - _t79*_t85));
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
  const double d4F_dnb_dgbb3 = _t96 + nb*my_piecewise3(_t11, 0, _t100*(0.3e1*_hc2[4]*_t56*_t99 + 0.6e1*_t16*_t93 - 0.6e1*_t43*_t95 - _t82*_t91));
  const double d4F_dgaa4 = na*my_piecewise3(_t5, 0, _t100*(0.15e2*_hc0[1]*_t18/pow(gaa, 0.7e1 / 0.2e1) + 0.6e1*_hc0[3]*_t62*_t86 - _hc0[4]*_t60*_t89 - 0.15e2*_t51/(gaa * gaa * gaa)));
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
  const double d4F_dgbb4 = nb*my_piecewise3(_t11, 0, _t100*(0.15e2*_hc2[1]*_t23/pow(gbb, 0.7e1 / 0.2e1) + 0.6e1*_hc2[3]*_t68*_t92 - _hc2[4]*_t66*_t95 - 0.15e2*_t58/(gbb * gbb * gbb)));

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

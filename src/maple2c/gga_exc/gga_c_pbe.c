/*
  Generated from python/gga_exc/gga_c_pbe.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_pbe
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC | XC_FLAGS_I_HAVE_FXC | XC_FLAGS_I_HAVE_KXC | XC_FLAGS_I_HAVE_LXC)

/* ---- helpers ---- */

static inline void opz_pow_n_4_3(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1;
  const double t2 = t1 <= p->zeta_threshold;

  const double f = my_piecewise3(t2, ((p->zeta_threshold) * POW_1_3(p->zeta_threshold)), (t1 * POW_1_3(t1)));
  const double df_dz = my_piecewise3(t2, 0, (0.4e1 / 0.3e1)*POW_1_3(t1));

  out[0] = f;
  out[1] = df_dz;
}

static inline void z_thr(const xc_func_type *p, double z, double *out) {
  const double t1 = z + 0.1e1 <= p->zeta_threshold;
  const double t2 = p->zeta_threshold - 0.1e1;
  const double t3 = 0.1e1 - z <= p->zeta_threshold;

  const double f = my_piecewise5(t1, t2, t3, -t2, z);
  const double df_dz = my_piecewise5(t1, 0, t3, 0, 0.1e1);

  out[0] = f;
  out[1] = df_dz;
}

static inline void lda_x_spin(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[2];
  opz_pow_n_4_3(p, z, _hc0);
  const double t1 = POW_1_3(0.6e1);
  const double t2 = (0.1e1 / (M_CBRTPI));
  const double t3 = (0.1e1 / (M_CBRTPI));
  const double t4 = (0.3e1 / 0.16e2)*M_CBRT3*t1*t2*t3/rs;

  const double f = -_hc0[0]*t4;
  const double df_dz = -_hc0[1]*t4;
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*t1*t2*t3/(rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = df_drs;
}

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double t1 = 0.01328816518*rs + 0.062181399999999998;
  const double t2 = pow(rs, 1.5);
  const double t3 = sqrt(rs);
  const double t4 = (rs * rs);
  const double t5 = 0.22308199064000001*rs + 0.10186556948*t2 + 0.47231125997999995*t3 + 0.030651699315999998*t4;
  const double t6 = 0.1e1 + (0.1e1 / (t5));
  const double t7 = log(t6);
  const double t8 = 0.12236585478000001*rs + 0.029729725187999999*t2 + 0.3497952466*t3 + 0.016775784198*t4;
  const double t9 = 0.1e1 + (0.1e1 / (t8));
  const double t10 = log(t9);
  const double t11 = 0.00375733525*rs + 0.0337738;
  const double t12 = t10*t11;
  const double t13 = 0.29241118113173231*t12;
  const double t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double t16 = t14*t15;
  const double t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double t18 = 0.19269083139000001*rs + 0.10465751433999999*t2 + 0.43896648423000001*t3 + 0.019436972918999998*t4;
  const double t19 = 0.1e1 + (0.1e1 / (t18));
  const double t20 = log(t19);
  const double t21 = t1*t7 - 0.58482236226346462*t12 - t17*t20;
  const double t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double t23 = t21*t22;
  const double t24 = _hc0[1] - _hc1[1];
  const double t25 = sqrt(rs);
  const double t26 = (0.1e1 / (t3));
  const double t27 = t11*(0.033551568396000001*rs + 0.044594587781999998*t25 + 0.1748976233*t26 + 0.12236585478000001)/((t8 * t8)*t9);
  const double t28 = t1*(0.061303398631999996*rs + 0.15279835421999999*t25 + 0.23615562998999998*t26 + 0.22308199064000001)/((t5 * t5)*t6) - 0.01328816518*t7;

  const double f = -t1*t7 - t13*t16 - t16*t23;
  const double df_dzeta = -t14*(t13*t24 + 0.2e1*t15*t21*(zeta * zeta * zeta) + t23*t24);
  const double df_drs = -0.0010986868383603927*t10*t16 + t16*t22*(0.0021973736767207854*t10 - t17*(0.038873945837999996*rs + 0.15698627151*t25 + 0.219483242115*t26 + 0.19269083139000001)/((t18 * t18)*t19) + 0.0063885170359999997*t20 - 0.58482236226346462*t27 + t28) + 0.29241118113173231*t16*t27 + t28;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = df_drs;
}

static inline void mbeta(const xc_func_type *p, double rs, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);

  const double f = params->beta;
  const double df_dt = 0;
  const double df_drs = 0;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_drs;
}

static inline void tp(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  const double t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*params->tscale;
  const double t2 = (0.1e1 / 0.4e1)*t1/sqrt(rs);
  const double t3 = t2*xt;
  const double t4 = z + 0.1e1;
  const double t5 = t4 <= p->zeta_threshold;
  const double t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t7 = 0.1e1 - z;
  const double t8 = t7 <= p->zeta_threshold;
  const double t9 = (0.1e1 / ((my_piecewise3(t5, t6, (POW_1_3(t4) * POW_1_3(t4))) + my_piecewise3(t8, t6, (POW_1_3(t7) * POW_1_3(t7))))));

  const double f = t3*t9;
  const double df_dxt = t2*t9;
  const double df_dz = -t3*(t9 * t9)*(my_piecewise3(t5, 0, (0.2e1 / 0.3e1)/POW_1_3(t4)) + my_piecewise3(t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(t7)));
  const double df_drs = -0.1e1 / 0.8e1*t1*t9*xt/pow(rs, 0.3e1 / 0.2e1);

  out[0] = f;
  out[1] = df_dxt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void A(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[3];
  mbeta(p, 0, 0, _hc0);
  double _hc1[3];
  f_pw(p, rs, z, _hc1);
  const double t1 = (0.1e1 / ((params->gamma)));
  const double t2 = z + 0.1e1;
  const double t3 = t2 <= p->zeta_threshold;
  const double t4 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t5 = 0.1e1 - z;
  const double t6 = t5 <= p->zeta_threshold;
  const double t7 = my_piecewise3(t3, t4, (POW_1_3(t2) * POW_1_3(t2))) + my_piecewise3(t6, t4, (POW_1_3(t5) * POW_1_3(t5)));
  const double t8 = (0.1e1 / (t7 * t7 * t7));
  const double t9 = exp(-0.8e1*_hc1[0]*t1*t8);
  const double t10 = (0.1e1 / ((t9 - 0.1e1)));
  const double t11 = 0.8e1*_hc0[0]/((params->gamma) * (params->gamma));

  const double f = _hc0[0]*t1*t10;
  const double df_dt = 0;
  const double df_dz = -(t10 * t10)*t11*t9*(0.3e1*_hc1[0]*(my_piecewise3(t3, 0, (0.2e1 / 0.3e1)/POW_1_3(t2)) + my_piecewise3(t6, 0, -(0.2e1 / 0.3e1)/POW_1_3(t5)))/(t7 * t7 * t7 * t7) - _hc1[1]*t8);
  const double df_drs = _hc1[2]*(t10 * t10)*t11*t8*t9;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void f1(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[4];
  A(p, rs, z, t, _hc0);
  const double t1 = (t * t);
  const double t2 = _hc0[0]*params->BB*t1;
  const double t3 = params->BB*(t * t * t * t);

  const double f = t1*(t2 + 0.1e1);
  const double df_dt = t*(_hc0[1]*params->BB*(t * t * t) + 0.4e1*t2 + 0.2e1);
  const double df_dz = _hc0[2]*t3;
  const double df_drs = _hc0[3]*t3;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void f2(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[4];
  A(p, rs, z, t, _hc0);
  double _hc1[4];
  f1(p, rs, z, t, _hc1);
  double _hc2[3];
  mbeta(p, 0, 0, _hc2);
  const double t1 = (0.1e1 / ((_hc0[0]*_hc1[0] + 0.1e1)));
  const double t2 = _hc1[0]*t1;
  const double t3 = _hc2[0]/params->gamma;
  const double t4 = t1*t3;

  const double f = t2*t3;
  const double df_dt = t4*(_hc1[1] - t2*(_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0]));
  const double df_dz = t4*(_hc1[2] - t2*(_hc0[0]*_hc1[2] + _hc0[2]*_hc1[0]));
  const double df_drs = t4*(_hc1[3] - t2*(_hc0[0]*_hc1[3] + _hc0[3]*_hc1[0]));

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void fH(const xc_func_type *p, double rs, double z, double t, double *out) {
  gga_c_pbe_params *params = (gga_c_pbe_params *)(p->params);
  double _hc0[4];
  f2(p, rs, z, t, _hc0);
  const double t1 = _hc0[0] + 0.1e1;
  const double t2 = log(t1);
  const double t3 = (0.1e1 / 0.8e1)*params->gamma;
  const double t4 = z + 0.1e1;
  const double t5 = t4 <= p->zeta_threshold;
  const double t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double t7 = 0.1e1 - z;
  const double t8 = t7 <= p->zeta_threshold;
  const double t9 = my_piecewise3(t5, t6, (POW_1_3(t4) * POW_1_3(t4))) + my_piecewise3(t8, t6, (POW_1_3(t7) * POW_1_3(t7)));
  const double t10 = (t9 * t9 * t9);
  const double t11 = (0.1e1 / (t1));
  const double t12 = t11*t3;

  const double f = t10*t2*t3;
  const double df_dt = _hc0[1]*t10*t12;
  const double df_dz = t3*(_hc0[2]*t10*t11 + 0.3e1*t10*t2*(my_piecewise3(t5, 0, (0.2e1 / 0.3e1)/POW_1_3(t4)) + my_piecewise3(t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(t7)))/t9);
  const double df_drs = _hc0[3]*t10*t12;

  out[0] = f;
  out[1] = df_dt;
  out[2] = df_dz;
  out[3] = df_drs;
}

static inline void f_pbe(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {
  double _hc0[4];
  tp(p, rs, z, xt, _hc0);
  double _hc1[4];
  fH(p, rs, z, _hc0[0], _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);

  const double f = _hc1[0] + _hc2[0];
  const double df_dxs1 = 0;
  const double df_dxs0 = 0;
  const double df_dxt = _hc0[1]*_hc1[1];
  const double df_dz = _hc0[2]*_hc1[1] + _hc1[2] + _hc2[1];
  const double df_drs = _hc0[3]*_hc1[1] + _hc1[3] + _hc2[2];

  out[0] = f;
  out[1] = df_dxs1;
  out[2] = df_dxs0;
  out[3] = df_dxt;
  out[4] = df_dz;
  out[5] = df_drs;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[6];
  f_pbe(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, sqrt(gaa)/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t2 = (0.1e1 / (POW_1_3(na)));
  const double t3 = (0.1e1 / 0.2e1)*t2;
  const double t4 = sqrt(gaa);
  double _hc0[6];
  f_pbe(p, t1*t3, 0, t4/(na * POW_1_3(na)), 0, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.6e1*t2*(0.8e1*_hc0[3]*t4/na + _hc0[5]*t1);
  const double dF_dgaa = _hc0[3]*t3/t4;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double t1 = na + nb;
  double _hc0[6];
  f_pbe(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(t1)), (na - nb)/t1, sqrt(gaa + 0.2e1*gab + gbb)/(t1 * POW_1_3(t1)), 0, 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_pbe_params *params;

  assert(p->params != NULL);
  params = (gga_c_pbe_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double t1 = na + nb;
  const double t2 = (0.1e1 / (POW_1_3(t1)));
  const double t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double t4 = (0.1e1 / (t1));
  const double t5 = t4*(na - nb);
  const double t6 = (0.1e1 / (t1 * POW_1_3(t1)));
  const double t7 = sqrt(gaa + 0.2e1*gab + gbb);
  const double t10 = (0.1e1 / 0.6e1)*t1;
  double _hc0[6];
  f_pbe(p, (0.1e1 / 0.2e1)*t2*t3, t5, t6*t7, 0, 0, _hc0);
  const double t8 = 0.6e1*_hc0[4]*t4;
  const double t9 = 0.8e1*_hc0[3]*t7/(t1 * t1 * POW_1_3(t1)) + _hc0[5]*t3*t6;
  const double t11 = _hc0[3]*t2/t7;
  const double t12 = (0.1e1 / 0.2e1)*t11;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - t10*(t8*(t5 - 0.1e1) + t9);
  const double dF_dnb = _hc0[0] - t10*(t8*(t5 + 0.1e1) + t9);
  const double dF_dgaa = t12;
  const double dF_dgab = t11;
  const double dF_dgbb = t12;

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

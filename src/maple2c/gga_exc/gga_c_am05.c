/*
  Generated from python/gga_exc/gga_c_am05.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_am05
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482236226346462*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.0010986868383603927*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698627151*_t30 + 0.219483242115*_t31 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.044594587781999998*_t30 + 0.1748976233*_t31 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482236226346462*_t11;
  const double _t41 = 0.15279835421999999*_t30 + 0.23615562998999998*_t31 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.01328816518*_t7;
  const double _t46 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241118113173231*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608195402150197*_t30 + 0.0062761500389881628*_t31 + 0.0016292193742348041*rs + 0.0059287006806150681);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.076399177109999994*_t51 - 0.11807781499499999*_t52 + 0.061303398631999996);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.022297293890999999*_t51 - 0.08744881165*_t52 + 0.033551568396000001);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559670843999998*_t30 + 0.47231125997999995*_t31 + 0.12260679726399999*rs + 0.44616398128000001)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189175563999995*_t30 + 0.3497952466*_t31 + 0.067103136792000001*rs + 0.24473170956000001)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31397254301999999*_t30 + 0.43896648423000001*_t31 + 0.077747891675999992*rs + 0.38538166278000002)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020058189399195128*_t30 + 0.0028043448627363804*_t31 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t35*(0.078493135754999999*_t51 - 0.1097416210575*_t52 + 0.038873945837999996) + _t38*(0.0001959819466327623*_t30 + 0.0007686308671208958*_t31 + 0.00014745066641213485*rs + 0.00053776701644602061) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973736767207854*rs + 0.019751673498613801)) + 0.0021973736767207854*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

static inline void XX(const xc_func_type *p, double s, double *out) {
  gga_c_am05_params *params = (gga_c_am05_params *)(p->params);
  const double _t1 = params->alpha*(s * s);
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*params->alpha/(_t2 * _t2);

  const double f = _t3;
  const double df_ds = -_t4*s;
  const double d2f_ds2 = _t4*(0.4e1*_t1*_t3 - 0.1e1);

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void ff(const xc_func_type *p, double s, double *out) {
  gga_c_am05_params *params = (gga_c_am05_params *)(p->params);
  double _hc0[3];
  XX(p, s, _hc0);
  const double _t1 = 0.1e1 - params->gamma;

  const double f = _hc0[0] - params->gamma*(_hc0[0] - 0.1e1);
  const double df_ds = _hc0[1]*_t1;
  const double d2f_ds2 = _hc0[2]*_t1;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), 0, _hc0);
  double _hc1[3];
  ff(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*sqrt(gaa)/((M_CBRTPI * M_CBRTPI)*(na * POW_1_3(na))), _hc1);

  const double zk = _hc0[0]*_hc1[0]*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)*_t1/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);
  const double _t5 = _t3*_t4/(na * POW_1_3(na));
  const double _t6 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t2, 0, _hc0);
  double _hc1[3];
  ff(p, (0.1e1 / 0.6e1)*_t5, _hc1);
  const double _t7 = _hc0[0]*_hc1[1];

  const double zk = _hc0[0]*_hc1[0]*_t6;
  const double dF_dna = _t6*(_hc0[0]*_hc1[0] - 0.1e1 / 0.6e1*_hc0[3]*_hc1[0]*_t2 - 0.2e1 / 0.9e1*_t5*_t7);
  const double dF_dgaa = (0.1e1 / 0.12e2)*_t1*_t4*_t6*_t7/_t3;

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
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = sqrt(gaa);
  const double _t8 = _t6*_t7;
  const double _t9 = _t4*_t5*_t8;
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, p->zeta_threshold, 0.1e1);
  const double _t12 = (0.1e1 / (_t7));
  const double _t15 = _t1*_t10;
  const double _t16 = 0.3e1*_t1;
  const double _t17 = M_CBRT3;
  const double _t20 = _t10*_t4;
  double _hc0[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t3, 0, _hc0);
  double _hc1[3];
  ff(p, (0.1e1 / 0.6e1)*_t9, _hc1);
  const double _t11 = _hc0[3]*_hc1[0];
  const double _t13 = _hc0[0]*_t5;
  const double _t14 = _t12*_t13*_t6;
  const double _t18 = _hc0[0]*_hc1[2]*_t17/(M_PI * M_CBRTPI);
  const double _t19 = M_CBRT2*_hc0[3]*_hc1[1]/M_PI;
  const double _t21 = 0.2e1*_hc1[1];

  const double zk = _hc0[0]*_hc1[0]*_t10;
  const double dF_dna = _t10*(_hc0[0]*_hc1[0] - 0.2e1 / 0.9e1*_hc0[0]*_hc1[1]*_t9 - 0.1e1 / 0.6e1*_t11*_t3);
  const double dF_dgaa = (0.1e1 / 0.12e2)*_hc1[1]*_t14*_t15;
  const double d2F_dna2 = (0.1e1 / 0.108e3)*_t20*((POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[5]*_hc1[0]*_t16*_t5 + 0.8e1*_hc1[1]*_t13*_t8/na - 0.12e2*_t11*_t2 + 0.16e2*_t18*gaa/(na * na * POW_1_3(na)) + 0.24e2*_t19*_t4*_t7);
  const double d2F_dna_dgaa = -0.1e1 / 0.72e2*_t20*(_t12*_t16*_t19 + _t14*_t21 + 0.4e1*_t18*_t4);
  const double d2F_dgaa2 = (0.1e1 / 0.48e2)*_t13*_t15*_t17*(_hc1[2]*_t4*_t5/gaa - _t17*_t21/pow(gaa, 0.3e1 / 0.2e1));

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
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = 0.2e1*na;
  const double _t5 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t6 = 0.2e1*nb;
  double _hc0[3];
  ff(p, _t1*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  ff(p, _t1*sqrt(gbb)/(nb * POW_1_3(nb)), _hc1);
  double _hc2[6];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2)), _t3*(na - nb), _hc2);

  const double zk = (0.1e1 / 0.2e1)*_hc2[0]*(_hc0[0]*my_piecewise3(-_t3*(-_t4 + _t5) <= 0, p->zeta_threshold, _t3*_t4) + _hc1[0]*my_piecewise3(-_t3*(_t5 - _t6) <= 0, p->zeta_threshold, _t3*_t6));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t4 = (0.1e1 / 0.12e2)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = na + nb;
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (0.1e1 / (_t7));
  const double _t10 = _t9*(na - nb);
  const double _t11 = 0.2e1*na;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t9*(-_t11 + _t12) <= 0;
  const double _t14 = my_piecewise3(_t13, p->zeta_threshold, _t11*_t9);
  const double _t15 = 0.2e1*nb;
  const double _t16 = -_t9*(_t12 - _t15) <= 0;
  const double _t17 = my_piecewise3(_t16, p->zeta_threshold, _t15*_t9);
  const double _t24 = (0.1e1 / (_t7 * _t7));
  const double _t26 = 0.2e1*_t9;
  double _hc0[3];
  ff(p, _t1*_t2*_t4, _hc0);
  double _hc1[3];
  ff(p, _t4*_t5*_t6, _hc1);
  double _hc2[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t8/POW_1_3(_t7), _t10, _hc2);
  const double _t18 = _hc0[0]*_t14 + _hc1[0]*_t17;
  const double _t19 = _hc2[0]*_t18;
  const double _t20 = 0.9e1*_t19;
  const double _t21 = _hc2[3]*_t8/(_t7 * POW_1_3(_t7));
  const double _t22 = 0.6e1*_hc2[1]*_t9;
  const double _t23 = (0.3e1 / 0.2e1)*_t18*_t7;
  const double _t25 = 0.9e1*_hc1[0];
  const double _t27 = 0.9e1*_hc0[0];
  const double _t28 = _hc0[1]*_t14*_t3;
  const double _t29 = _hc2[0]*_t7;
  const double _t30 = _hc1[1]*_t17*_t3;
  const double _t31 = (0.1e1 / 0.48e2)*_t29;

  const double zk = (0.1e1 / 0.2e1)*_t19;
  const double dF_dna = (0.1e1 / 0.18e2)*_t20 - 0.1e1 / 0.18e2*_t23*(_t21 + _t22*(_t10 - 0.1e1)) + (0.1e1 / 0.18e2)*_t29*(-_t1*_t28/(na * na * POW_1_3(na)) + _t25*my_piecewise3(_t16, 0, -_t15*_t24) + _t27*my_piecewise3(_t13, 0, _t26*(-_t9*na + 0.1e1)));
  const double dF_dnb = (0.1e1 / 0.18e2)*_t20 - 0.1e1 / 0.18e2*_t23*(_t21 + _t22*(_t10 + 0.1e1)) + (0.1e1 / 0.18e2)*_t29*(_t25*my_piecewise3(_t16, 0, _t26*(-_t9*nb + 0.1e1)) + _t27*my_piecewise3(_t13, 0, -_t11*_t24) - _t30*_t5/(nb * nb * POW_1_3(nb)));
  const double dF_dgaa = _t2*_t28*_t31/_t1;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*_t31*_t6/_t5;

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
  gga_c_am05_params *params;

  assert(p->params != NULL);
  params = (gga_c_am05_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t6 = (0.1e1 / 0.12e2)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t2*_t8;
  const double _t10 = na + nb;
  const double _t11 = POW_1_3(0.6e1);
  const double _t12 = _t11/M_CBRTPI;
  const double _t13 = na - nb;
  const double _t14 = (0.1e1 / (_t10));
  const double _t15 = _t13*_t14;
  const double _t16 = 0.2e1*na;
  const double _t17 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t18 = -_t14*(-_t16 + _t17) <= 0;
  const double _t19 = _t14*_t16;
  const double _t20 = my_piecewise3(_t18, p->zeta_threshold, _t19);
  const double _t21 = 0.2e1*nb;
  const double _t22 = -_t14*(_t17 - _t21) <= 0;
  const double _t23 = _t14*_t21;
  const double _t24 = my_piecewise3(_t22, p->zeta_threshold, _t23);
  const double _t28 = _t12/(_t10 * POW_1_3(_t10));
  const double _t30 = _t15 - 0.1e1;
  const double _t31 = 0.6e1*_t14;
  const double _t36 = (0.1e1 / (_t10 * _t10));
  const double _t37 = my_piecewise3(_t22, 0, -_t21*_t36);
  const double _t39 = _t14*na - 0.1e1;
  const double _t40 = 0.2e1*_t14;
  const double _t41 = my_piecewise3(_t18, 0, -_t39*_t40);
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t45 = _t2*_t5;
  const double _t46 = _t1*_t44*_t45;
  const double _t49 = _t15 + 0.1e1;
  const double _t53 = my_piecewise3(_t18, 0, -_t16*_t36);
  const double _t54 = _t14*nb - 0.1e1;
  const double _t55 = my_piecewise3(_t22, 0, -_t40*_t54);
  const double _t56 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t57 = _t24*_t56;
  const double _t61 = (0.1e1 / (_t1));
  const double _t63 = (0.1e1 / 0.48e2)*_t5;
  const double _t64 = _t4*_t63;
  const double _t66 = (0.1e1 / (_t7));
  const double _t71 = -_t30;
  const double _t77 = _t31*_t71;
  const double _t80 = (0.1e1 / (_t10 * _t10 * _t10));
  const double _t81 = 0.4e1*_t80;
  const double _t83 = 0.4e1*_t36;
  const double _t86 = 0.2e1*_t11;
  const double _t87 = _t86/(M_PI * M_CBRTPI);
  const double _t92 = 0.2e1*_t36;
  const double _t95 = _t31*_t49;
  const double _t98 = _t10*_t20;
  const double _t100 = (0.1e1 / 0.2e1)*_t11;
  const double _t101 = 0.2e1*_t2;
  const double _t102 = 0.4e1*_t11;
  const double _t103 = 0.3e1*_t11;
  const double _t104 = (0.1e1 / 0.144e3)*_t11;
  const double _t105 = _t10*_t24;
  const double _t106 = (0.1e1 / 0.192e3)*_t10*_t11;
  double _hc0[3];
  ff(p, _t1*_t4*_t6, _hc0);
  double _hc1[3];
  ff(p, _t6*_t7*_t9, _hc1);
  double _hc2[6];
  f_pw(p, (0.1e1 / 0.2e1)*_t12/POW_1_3(_t10), _t15, _hc2);
  const double _t25 = _hc0[0]*_t20 + _hc1[0]*_t24;
  const double _t26 = _hc2[0]*_t25;
  const double _t27 = 0.9e1*_t26;
  const double _t29 = _hc2[3]*_t28;
  const double _t32 = _hc2[1]*_t31;
  const double _t33 = _t29 + _t30*_t32;
  const double _t34 = _t25*_t33;
  const double _t35 = (0.3e1 / 0.2e1)*_t34;
  const double _t38 = 0.9e1*_hc1[0];
  const double _t42 = 0.9e1*_hc0[0];
  const double _t43 = _hc0[1]*_t20;
  const double _t47 = _t37*_t38 + _t41*_t42 - _t43*_t46;
  const double _t48 = _hc2[0]*_t47;
  const double _t50 = _t29 + _t32*_t49;
  const double _t51 = _t25*_t50;
  const double _t52 = (0.3e1 / 0.2e1)*_t51;
  const double _t58 = _hc1[1]*_t45*_t7;
  const double _t59 = _t38*_t55 + _t42*_t53 - _t57*_t58;
  const double _t60 = _hc2[0]*_t59;
  const double _t62 = _hc2[0]*_t20;
  const double _t65 = _hc2[0]*_t24;
  const double _t67 = _hc1[1]*_t66;
  const double _t68 = _t63*_t67*_t9;
  const double _t69 = _t10*_t47;
  const double _t70 = 0.8e1*_hc2[3]*_t12/(_t10 * _t10 * POW_1_3(_t10));
  const double _t72 = 0.72e2*_hc2[1];
  const double _t73 = _t36*_t72;
  const double _t74 = _hc2[5]*_t28;
  const double _t75 = _hc2[4]*_t31;
  const double _t76 = _hc2[4]*_t28;
  const double _t78 = _t10*_t25;
  const double _t79 = 0.3e1*_t78;
  const double _t82 = 0.27e2*_hc1[0];
  const double _t84 = 0.27e2*_hc0[0];
  const double _t85 = _hc0[2]*_t20;
  const double _t88 = _hc0[1]*_t41;
  const double _t89 = _t10*_t59;
  const double _t90 = (0.1e1 / 0.6e1)*_t33;
  const double _t91 = (0.1e1 / 0.6e1)*_t50;
  const double _t93 = _t56*_t58;
  const double _t94 = _hc2[0]*_t10;
  const double _t96 = _hc2[2]*_t95 + _t76;
  const double _t97 = _t28*(_t49*_t75 + _t74) + _t70;
  const double _t99 = _hc0[1]*_t61;

  const double zk = (0.1e1 / 0.2e1)*_t26;
  const double dF_dna = -0.1e1 / 0.18e2*_t10*_t35 + (0.1e1 / 0.18e2)*_t10*_t48 + (0.1e1 / 0.18e2)*_t27;
  const double dF_dnb = -0.1e1 / 0.18e2*_t10*_t52 + (0.1e1 / 0.18e2)*_t10*_t60 + (0.1e1 / 0.18e2)*_t27;
  const double dF_dgaa = _hc0[1]*_t10*_t61*_t62*_t64;
  const double dF_dgab = 0;
  const double dF_dgbb = _t10*_t65*_t68;
  const double d2F_dna2 = (0.1e1 / 0.54e2)*_hc2[0]*_t10*(0.7e1*_t1*_t43*_t45/(na * na * na * POW_1_3(na)) - 0.6e1*_t46*_t88 + _t82*my_piecewise3(_t22, 0, _t81*nb) + _t84*my_piecewise3(_t18, 0, _t39*_t83) + _t85*_t87*gaa/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.9e1)*_hc2[0]*_t47 - 0.1e1 / 0.54e2*_t33*_t69 - 0.1e1 / 0.6e1*_t34 - 0.1e1 / 0.216e3*_t79*(_t28*(-_t74 + _t75*(-_t13*_t14 + 0.1e1)) - _t70 + _t71*_t73 - _t77*(_hc2[2]*_t77 - _t76));
  const double d2F_dna_dnb = -0.1e1 / 0.18e2*_t35 + (0.1e1 / 0.18e2)*_t48 - 0.1e1 / 0.18e2*_t52 + (0.1e1 / 0.18e2)*_t60 - 0.1e1 / 0.18e2*_t69*_t91 + (0.1e1 / 0.72e2)*_t78*(_t13*_t72*_t80 + _t30*_t31*_t96 + _t97) - 0.1e1 / 0.18e2*_t89*_t90 + (0.1e1 / 0.18e2)*_t94*(-_hc0[1]*_t46*_t53 - _t37*_t93 + _t38*my_piecewise3(_t22, 0, _t92*(_t23 - 0.1e1)) + _t42*my_piecewise3(_t18, 0, _t92*(_t19 - 0.1e1)));
  const double d2F_dnb2 = -0.1e1 / 0.54e2*_t50*_t89 - 0.1e1 / 0.6e1*_t51 + (0.1e1 / 0.9e1)*_t60 + (0.1e1 / 0.216e3)*_t79*(_t49*_t73 + _t95*_t96 + _t97) + (0.1e1 / 0.54e2)*_t94*(_hc1[2]*_t24*_t87*gbb/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + 0.7e1*_t24*_t58/(nb * nb * nb * POW_1_3(nb)) - 0.6e1*_t55*_t93 + _t82*my_piecewise3(_t22, 0, _t54*_t83) + _t84*my_piecewise3(_t18, 0, _t81*na));
  const double d2F_dna_dgaa = _t104*_t4*(0.3e1*_hc0[1]*_hc2[0]*_t11*_t20*_t61 - _t100*_t33*_t98*_t99 - _t94*(_t101*_t44*_t85 + _t102*_t43*_t61/na - _t103*_t61*_t88));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t68*(-_t105*_t90 + _t37*_t94 + _t65);
  const double d2F_dnb_dgaa = _t64*_t99*(_t53*_t94 + _t62 - _t91*_t98);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t104*_t9*(0.3e1*_hc1[1]*_hc2[0]*_t11*_t24*_t66 - _t100*_t105*_t50*_t67 - _t94*(_hc1[2]*_t101*_t57 + _t102*_t24*_t67/nb - _t103*_t55*_t67));
  const double d2F_dgaa2 = _t106*_t4*_t62*(-_hc0[1]*_t86/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2*_t3/gaa);
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t106*_t65*_t9*(-_hc1[1]*_t86/pow(gbb, 0.3e1 / 0.2e1) + _hc1[2]*_t2*_t8/gbb);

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

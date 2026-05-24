/*
  Generated from python/lda_exc/lda_c_2d_amgb.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_2d_amgb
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

static inline void amgb_ex6(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = M_SQRT2/M_PI;
  const double _t2 = _t1/rs;
  const double _t3 = (z * z);
  const double _t4 = (z * z * z * z);
  const double _t5 = z + 0.1e1;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t8 = my_piecewise3(_t6, _t7, pow(_t5, 0.3e1 / 0.2e1));
  const double _t9 = 0.1e1 - z;
  const double _t10 = _t9 <= p->zeta_threshold;
  const double _t11 = my_piecewise3(_t10, _t7, pow(_t9, 0.3e1 / 0.2e1));
  const double _t12 = -0.2e1 / 0.3e1*_t11 + (0.1e1 / 0.2e1)*_t3 + (0.1e1 / 0.32e2)*_t4 - 0.2e1 / 0.3e1*_t8 + 0.4e1 / 0.3e1;
  const double _t13 = sqrt(_t5);
  const double _t14 = sqrt(_t9);
  const double _t15 = (0.1e1 / 0.8e1)*(z * z * z) + z - 0.2e1 / 0.3e1*my_piecewise3(_t10, 0, -0.3e1 / 0.2e1*_t14) - 0.2e1 / 0.3e1*my_piecewise3(_t6, 0, (0.3e1 / 0.2e1)*_t13);
  const double _t16 = _t1/(rs * rs);

  const double f = _t12*_t2;
  const double df_dz = _t15*_t2;
  const double d2f_dz2 = _t2*((0.3e1 / 0.8e1)*_t3 - 0.2e1 / 0.3e1*my_piecewise3(_t10, 0, (0.3e1 / 0.4e1)/_t14) - 0.2e1 / 0.3e1*my_piecewise3(_t6, 0, (0.3e1 / 0.4e1)/_t13) + 0.1e1);
  const double df_drs = -_t12*_t16;
  const double d2f_drs_dz = -_t15*_t16;
  const double d2f_drs2 = _t1*(-0.4e1 / 0.3e1*_t11 + _t3 + (0.1e1 / 0.16e2)*_t4 - 0.4e1 / 0.3e1*_t8 + 0.8e1 / 0.3e1)/(rs * rs * rs);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_amgb(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  amgb_ex6(p, rs, z, _hc0);
  const double _t1 = exp(-1.3386*rs);
  const double _t2 = 0.1e1 - _t1;
  const double _t3 = (z * z * z * z);
  const double _t4 = (rs * rs);
  const double _t5 = 0.027238382861200002*_t4 - 0.016361799999999999*rs + 0.037093000000000001;
  const double _t6 = (0.1e1 / (rs));
  const double _t7 = 1.1630990000000001*_t4 + 1.424301;
  const double _t8 = _t6/_t7 + 0.1e1;
  const double _t9 = log(_t8);
  const double _t10 = _t5*_t9*rs;
  const double _t11 = 0.0033629749999999998*_t4 + 0.057238400000000002*rs + 0.086313600000000004;
  const double _t12 = (rs * rs * rs);
  const double _t13 = 0.017469999999999999*_t12 + 0.33996999999999999*_t4 + 1.0022*rs - 0.02069*pow(rs, 1.5);
  const double _t14 = 0.1e1 + (0.1e1 / (_t13));
  const double _t15 = log(_t14);
  const double _t16 = (z * z);
  const double _t17 = 9.1506446900000012e-5*_t4 + 0.0076676499999999998*rs + 0.033939999999999998;
  const double _t18 = 0.00077990000000000004*_t4 + 0.066846699999999995*rs + 0.4133;
  const double _t19 = 0.1e1 + _t6/_t18;
  const double _t20 = log(_t19);
  const double _t21 = _t17*_t20*rs;
  const double _t22 = _t21 - 0.117331;
  const double _t23 = (z * z * z);
  const double _t24 = 1.3386*_t1;
  const double _t25 = 0.010088924999999999*_t4 + 0.1144768*rs + 0.086313600000000004;
  const double _t26 = _t11*rs;
  const double _t27 = (0.1e1 / (_t14));
  const double _t28 = (0.1e1 / (_t13 * _t13));
  const double _t29 = sqrt(rs);
  const double _t30 = -0.031035*_t29 + 0.052409999999999998*_t4 + 0.67993999999999999*rs + 1.0022;
  const double _t31 = _t27*_t28*_t30;
  const double _t32 = 0.081715148583600003*_t4 - 0.032723599999999999*rs + 0.037093000000000001;
  const double _t33 = 3.4892970000000005*_t4 + 1.424301;
  const double _t34 = (0.1e1 / (_t7 * _t7));
  const double _t35 = (0.1e1 / (_t8));
  const double _t36 = -_t32*_t9 + _t33*_t34*_t35*_t5*_t6;
  const double _t37 = 0.00027451934070000004*_t4 + 0.0153353*rs + 0.033939999999999998;
  const double _t38 = 0.0023397000000000001*_t4 + 0.13369339999999999*rs + 0.4133;
  const double _t39 = (0.1e1 / (_t18 * _t18));
  const double _t40 = (0.1e1 / (_t19));
  const double _t41 = _t17*_t38*_t39*_t40*_t6 - _t20*_t37;
  const double _t42 = _t26*_t27;
  const double _t43 = _t34*_t35;
  const double _t44 = (0.1e1 / (_t4));
  const double _t45 = 0.2e1*_t44;
  const double _t46 = (0.1e1 / (_t12));

  const double f = -_hc0[0]*_t2 + _t11*_t15*rs - _t16*_t22 - _t3*(_t10 - 0.0234188) - 0.1925;
  const double df_dz = -_hc0[1]*_t2 - 0.2e1*_t22*z - _t23*(0.4e1*_t10 - 0.0936752);
  const double d2f_dz2 = -_hc0[2]*_t2 + _t16*(0.28102559999999999 - 0.12e2*_t10) - 0.2e1*_t21 + 0.23466200000000001;
  const double df_drs = -_hc0[0]*_t24 - _hc0[3]*_t2 + _t15*_t25 + _t16*_t41 - _t26*_t31 + _t3*_t36;
  const double d2f_drs_dz = -_hc0[1]*_t24 - _hc0[4]*_t2 + 0.4e1*_t23*_t36 + 0.2e1*_t41*z;
  const double d2f_drs2 = 1.79184996*_hc0[0]*_t1 - 2.6772*_hc0[3]*_t1 - _hc0[5]*_t2 + _t15*(0.020177849999999997*rs + 0.1144768) + _t16*(_t17*_t39*_t40*_t6*(0.0046794000000000002*rs + 0.13369339999999999) - _t17*_t38*_t40*_t44*(0.0046794000000000002*_t4 + 0.26738679999999998*rs + 0.8266)/(_t18 * _t18 * _t18) + _t17*(_t38 * _t38)*_t46/((_t18 * _t18 * _t18 * _t18)*(_t19 * _t19)) - _t20*(0.00054903868140000007*rs + 0.0153353) + _t37*_t38*_t39*_t40*_t45) - 0.2e1*_t25*_t31 - _t28*_t42*(0.10482*rs + 0.67993999999999999 - 0.0155175/_t29) + _t3*(_t32*_t33*_t43*_t45 + (_t33 * _t33)*_t46*_t5/((_t7 * _t7 * _t7 * _t7)*(_t8 * _t8)) - _t33*_t35*_t44*_t5*(6.9785940000000011*_t4 + 2.8486020000000001)/(_t7 * _t7 * _t7) + _t43*(0.19008561520487319*_t4 - 0.11418235930920001*rs + 0.25885698724200007) - _t9*(0.16343029716720001*rs - 0.032723599999999999)) + _t30*_t42*(-0.06207*_t29 + 0.10482*_t4 + 1.35988*rs + 2.0044)/(_t13 * _t13 * _t13) - _t26*(_t30 * _t30)/((_t13 * _t13 * _t13 * _t13)*(_t14 * _t14));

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

  double _hc0[6];
  f_amgb(p, 0.1e1/(sqrt(M_PI)*sqrt(na)), 0, _hc0);

  const double zk = _hc0[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = 0.1e1/(sqrt(M_PI)*sqrt(na));
  double _hc0[6];
  f_amgb(p, _t1, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.2e1*_hc0[3]*_t1;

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

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = _t1/sqrt(na);
  double _hc0[6];
  f_amgb(p, _t2, 0, _hc0);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - 0.1e1 / 0.2e1*_hc0[3]*_t2;
  const double d2F_dna2 = -0.1e1 / 0.4e1*_hc0[3]*_t1/pow(na, 0.3e1 / 0.2e1) + (0.1e1 / 0.4e1)*_hc0[5]/(M_PI*(na * na));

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
  double _hc0[6];
  f_amgb(p, 0.1e1/(sqrt(M_PI)*sqrt(_t1)), (na - nb)/_t1, _hc0);

  const double zk = _hc0[0];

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

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(na - nb);
  const double _t7 = (0.1e1 / 0.2e1)*_t2;
  double _hc0[6];
  f_amgb(p, _t1/sqrt(_t2), _t4, _hc0);
  const double _t5 = _hc0[3]*_t1/pow(_t2, 0.3e1 / 0.2e1);
  const double _t6 = 0.2e1*_hc0[1]*_t3;

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t7*(_t5 + _t6*(_t4 - 0.1e1));
  const double dF_dnb = _hc0[0] - _t7*(_t5 + _t6*(_t4 + 0.1e1));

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

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = na + nb;
  const double _t3 = na - nb;
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = _t3*_t4;
  const double _t6 = _t1/pow(_t2, 0.3e1 / 0.2e1);
  const double _t8 = _t5 - 0.1e1;
  const double _t12 = (0.1e1 / 0.2e1)*_t2;
  const double _t13 = _t5 + 0.1e1;
  const double _t17 = -_t8;
  const double _t21 = 0.2e1*_t4;
  const double _t24 = _t17*_t21;
  const double _t25 = _t13*_t21;
  double _hc0[6];
  f_amgb(p, _t1/sqrt(_t2), _t5, _hc0);
  const double _t7 = _hc0[3]*_t6;
  const double _t9 = _hc0[1]*_t4;
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*_t10 + _t7;
  const double _t14 = _t13*_t9;
  const double _t15 = 0.2e1*_t14 + _t7;
  const double _t16 = 0.3e1*_hc0[3]*_t1/pow(_t2, 0.5e1 / 0.2e1);
  const double _t18 = 0.8e1*_hc0[1];
  const double _t19 = _t18/(_t2 * _t2);
  const double _t20 = _hc0[5]*_t6;
  const double _t22 = _hc0[4]*_t21;
  const double _t23 = _hc0[4]*_t6;
  const double _t26 = _hc0[2]*_t25 + _t23;
  const double _t27 = _t16 + _t6*(_t13*_t22 + _t20);

  const double zk = _hc0[0];
  const double dF_dna = _hc0[0] - _t11*_t12;
  const double dF_dnb = _hc0[0] - _t12*_t15;
  const double d2F_dna2 = -_t11 - 0.1e1 / 0.4e1*_t2*(-_t16 + _t17*_t19 - _t24*(_hc0[2]*_t24 - _t23) + _t6*(-_t20 + _t22*(-_t3*_t4 + 0.1e1)));
  const double d2F_dna_dnb = -_t10 - _t14 + (0.1e1 / 0.4e1)*_t2*(_t18*_t3/(_t2 * _t2 * _t2) + _t21*_t26*_t8 + _t27) - _t7;
  const double d2F_dnb2 = -_t15 + (0.1e1 / 0.4e1)*_t2*(_t13*_t19 + _t25*_t26 + _t27);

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

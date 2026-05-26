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

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = sqrt(na);
  const double _t3 = _t1/_t2;
  const double _t4 = 0.1e1/(pow(M_PI, 0.3e1 / 0.2e1)*pow(na, 0.3e1 / 0.2e1));
  const double _t5 = 0.1e1/(M_PI*na);

  const double zk = -0.4e1 / 0.3e1*M_SQRT2*_t1*_t2*(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1) - 0.1e1)*expm1(-1.3386*_t3) + (0.086313600000000004*_t3 + 0.0033629749999999998*_t4 + 0.057238400000000002*_t5)*log1p((0.1e1 / ((1.0022*_t3 + 0.017469999999999999*_t4 + 0.33996999999999999*_t5 - 0.02069*pow(M_PI, -0.75)*pow(na, -0.75))))) - 0.1925;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = pow(M_PI, -0.1e1 / 0.2e1);
  const double _t2 = sqrt(na);
  const double _t3 = _t1/_t2;
  const double _t4 = -1.3386*_t3;
  const double _t5 = M_SQRT2*(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1) - 0.1e1);
  const double _t6 = _t5*expm1(_t4);
  const double _t7 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t8 = pow(na, -0.3e1 / 0.2e1);
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (M_PI));
  const double _t11 = _t10/na;
  const double _t12 = 0.057238400000000002*_t11 + 0.086313600000000004*_t3 + 0.0033629749999999998*_t9;
  const double _t13 = pow(M_PI, -0.75);
  const double _t14 = 0.33996999999999999*_t11 - 0.02069*_t13*pow(na, -0.75) + 1.0022*_t3 + 0.017469999999999999*_t9;
  const double _t15 = (0.1e1 / (_t14));
  const double _t16 = log1p(_t15);
  const double _t17 = (0.4e1 / 0.3e1)*_t1*_t2*_t6 - _t12*_t16 + 0.1925;
  const double _t18 = _t7/pow(na, 0.5e1 / 0.2e1);
  const double _t19 = _t10/(na * na);
  const double _t20 = _t1*_t8;

  const double zk = -_t17;
  const double dF_dna = -_t17 + (0.1e1 / 0.3e1)*na*(-2.6772*_t11*_t5*exp(_t4) + 0.3e1*_t12*(-0.0155175*_t13*pow(na, -1.75) + 0.026204999999999999*_t18 + 0.33996999999999999*_t19 + 0.50109999999999999*_t20)/((_t14 * _t14)*(_t15 + 0.1e1)) - 0.3e1*_t16*(0.0050444624999999993*_t18 + 0.057238400000000002*_t19 + 0.043156800000000002*_t20) - 0.2e1*_t3*_t6);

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
  const double _t2 = sqrt(na);
  const double _t3 = _t1/_t2;
  const double _t4 = -1.3386*_t3;
  const double _t5 = M_SQRT2*(my_piecewise3(0.1e1 - p->zeta_threshold <= 0, pow(p->zeta_threshold, 0.3e1 / 0.2e1), 0.1e1) - 0.1e1);
  const double _t6 = _t5*expm1(_t4);
  const double _t7 = (0.4e1 / 0.3e1)*_t6;
  const double _t8 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t9 = pow(na, -0.3e1 / 0.2e1);
  const double _t10 = _t8*_t9;
  const double _t11 = (0.1e1 / (M_PI));
  const double _t12 = _t11/na;
  const double _t13 = 0.0033629749999999998*_t10 + 0.057238400000000002*_t12 + 0.086313600000000004*_t3;
  const double _t14 = pow(M_PI, -0.75);
  const double _t15 = 0.017469999999999999*_t10 + 0.33996999999999999*_t12 - 0.02069*_t14*pow(na, -0.75) + 1.0022*_t3;
  const double _t16 = (0.1e1 / (_t15));
  const double _t17 = log1p(_t16);
  const double _t18 = _t1*_t2*_t7 - _t13*_t17 + 0.1925;
  const double _t19 = _t5*exp(_t4);
  const double _t20 = _t12*_t19;
  const double _t21 = pow(na, -0.5e1 / 0.2e1);
  const double _t22 = _t21*_t8;
  const double _t23 = _t11/(na * na);
  const double _t24 = _t1*_t9;
  const double _t25 = 0.0050444624999999993*_t22 + 0.057238400000000002*_t23 + 0.043156800000000002*_t24;
  const double _t26 = _t17*_t25;
  const double _t27 = _t14*pow(na, -1.75);
  const double _t28 = 0.026204999999999999*_t22 + 0.33996999999999999*_t23 + 0.50109999999999999*_t24 - 0.0155175*_t27;
  const double _t29 = (0.1e1 / (_t15 * _t15));
  const double _t30 = _t16 + 0.1e1;
  const double _t31 = (0.1e1 / (_t30));
  const double _t32 = _t8/pow(na, 0.7e1 / 0.2e1);
  const double _t33 = _t11/(na * na * na);
  const double _t34 = _t1*_t21;
  const double _t35 = 0.3e1*_t13;
  const double _t36 = _t31*_t35;

  const double zk = -_t18;
  const double dF_dna = -_t18 + (0.1e1 / 0.3e1)*na*(0.3e1*_t13*_t28*_t29*_t31 - 2.6772*_t20 - 0.3e1*_t26 - 0.2e1*_t3*_t6);
  const double d2F_dna2 = 0.2e1*_t13*_t28*_t29*_t31 - 1.7847999999999999*_t20 - 0.2e1*_t26 - _t3*_t7 + (0.1e1 / 0.3e1)*na*(0.3e1*_t17*(0.012611156249999998*_t32 + 0.1144768*_t33 + 0.064735200000000007*_t34) - 1.79184996*_t19*_t22 + 1.3386*_t19*_t23 + _t24*_t6 - 0.6e1*_t25*_t28*_t29*_t31 - _t29*_t36*(-0.027155624999999999*_t14*pow(na, -2.75) + 0.065512500000000001*_t32 + 0.67993999999999999*_t33 + 0.75164999999999993*_t34) + _t28*_t36*(0.052409999999999998*_t22 + 0.67993999999999999*_t23 + 1.0022*_t24 - 0.031035*_t27)/(_t15 * _t15 * _t15) - (_t28 * _t28)*_t35/((_t15 * _t15 * _t15 * _t15)*(_t30 * _t30)));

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

  const double _t1 = sqrt(M_PI);
  const double _t2 = na + nb;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = _t4/M_PI;
  const double _t6 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t7 = _t6/pow(M_PI, 0.3e1 / 0.2e1);
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8/_t3;
  const double _t10 = na - nb;
  const double _t11 = (_t10 * _t10 * _t10 * _t10)/(_t2 * _t2 * _t2 * _t2);
  const double _t12 = (_t10 * _t10)/(_t2 * _t2);
  const double _t13 = M_SQRT2;
  const double _t14 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t15 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t16 = 0.2e1*_t13*_t6;

  const double zk = -_t11*((-0.016361799999999999*_t5 + 0.027238382861200002*_t7 + 0.037093000000000001*_t9)*log1p(_t1*_t3/(1.1630990000000001*_t5 + 1.424301)) - 0.0234188) - _t12*((0.0076676499999999998*_t5 + 9.1506446900000012e-5*_t7 + 0.033939999999999998*_t9)*log1p((0.1e1 / ((0.066846699999999995*_t5 + 0.00077990000000000004*_t7 + 0.4133*_t9)))) - 0.117331) + (0.1e1 / 0.96e2)*_t13*_t3*_t8*(0.3e1*_t11 + 0.48e2*_t12 - 0.64e2*my_piecewise3(-_t4*(_t14 - 0.2e1*na) <= 0, _t15, _t16*pow(na, 0.3e1 / 0.2e1)) - 0.64e2*my_piecewise3(-_t4*(_t14 - 0.2e1*nb) <= 0, _t15, _t16*pow(nb, 0.3e1 / 0.2e1)) + 0.128e3)*expm1(-1.3386*_t9) + (0.057238400000000002*_t5 + 0.0033629749999999998*_t7 + 0.086313600000000004*_t9)*log1p((0.1e1 / ((-0.02069*pow(M_PI, -0.75)*pow(_t2, -0.75) + 0.33996999999999999*_t5 + 0.017469999999999999*_t7 + 1.0022*_t9)))) - 0.1925;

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

  const double _t1 = sqrt(M_PI);
  const double _t2 = na + nb;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = (0.1e1 / (M_PI));
  const double _t6 = _t4*_t5;
  const double _t7 = 1.1630990000000001*_t6 + 1.424301;
  const double _t8 = _t1*_t3/_t7;
  const double _t9 = log1p(_t8);
  const double _t10 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t11 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = (0.1e1 / (_t3));
  const double _t15 = _t13*_t14;
  const double _t16 = 0.027238382861200002*_t12 + 0.037093000000000001*_t15 - 0.016361799999999999*_t6;
  const double _t17 = _t16*_t9;
  const double _t18 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t19 = na - nb;
  const double _t20 = (_t19 * _t19 * _t19 * _t19);
  const double _t21 = _t18*_t20;
  const double _t22 = 0.0033629749999999998*_t12 + 0.086313600000000004*_t15 + 0.057238400000000002*_t6;
  const double _t23 = pow(M_PI, -0.75);
  const double _t24 = 0.017469999999999999*_t12 + 1.0022*_t15 - 0.02069*pow(_t2, -0.75)*_t23 + 0.33996999999999999*_t6;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = log1p(_t25);
  const double _t27 = 9.1506446900000012e-5*_t12 + 0.033939999999999998*_t15 + 0.0076676499999999998*_t6;
  const double _t28 = 0.00077990000000000004*_t12 + 0.4133*_t15 + 0.066846699999999995*_t6;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = log1p(_t29);
  const double _t31 = _t27*_t30;
  const double _t32 = _t31 - 0.117331;
  const double _t33 = (0.1e1 / (_t2 * _t2));
  const double _t34 = (_t19 * _t19);
  const double _t35 = _t33*_t34;
  const double _t36 = M_SQRT2;
  const double _t37 = -1.3386*_t15;
  const double _t38 = expm1(_t37);
  const double _t39 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t40 = _t39 - 0.2e1*na;
  const double _t41 = -_t4*_t40 <= 0;
  const double _t42 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t43 = _t36*pow(na, 0.3e1 / 0.2e1);
  const double _t44 = 0.2e1*_t11;
  const double _t45 = _t43*_t44;
  const double _t46 = my_piecewise3(_t41, _t42, _t45);
  const double _t47 = _t39 - 0.2e1*nb;
  const double _t48 = -_t4*_t47 <= 0;
  const double _t49 = _t36*pow(nb, 0.3e1 / 0.2e1);
  const double _t50 = _t44*_t49;
  const double _t51 = my_piecewise3(_t48, _t42, _t50);
  const double _t52 = 0.3e1*_t21 + 0.48e2*_t35 + 0.128e3;
  const double _t53 = -0.64e2*_t46 - 0.64e2*_t51 + _t52;
  const double _t54 = -0.1e1 / 0.96e2*_t13*_t3*_t36*_t38*_t53 + _t21*(_t17 - 0.0234188) - _t22*_t26 + _t32*_t35 + 0.1925;
  const double _t55 = 0.4e1*_t17 - 0.0936752;
  const double _t56 = _t20/pow(_t2, 0.5e1);
  const double _t57 = 0.192e3*_t56;
  const double _t58 = _t18*(_t19 * _t19 * _t19);
  const double _t59 = 0.192e3*_t58;
  const double _t60 = _t19*_t33;
  const double _t61 = 0.384e3*_t60;
  const double _t62 = 0.3e1*_t11*_t36;
  const double _t63 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t64 = 0.3e1*_t63;
  const double _t65 = 0.24e2*_t60;
  const double _t66 = 0.3e1*_t58;
  const double _t67 = _t34/(_t2 * _t2 * _t2);
  const double _t68 = 0.3e1*_t56 + 0.24e2*_t67;
  const double _t69 = _t36*_t38;
  const double _t70 = 0.8e1*_t13*_t3*_t69;
  const double _t71 = _t10*_t63;
  const double _t72 = _t33*_t5;
  const double _t73 = _t11*_t13;
  const double _t74 = -0.192e3*_t21*(-_t1*_t14*_t16*(1.7446485000000003*_t6 + 0.71215050000000002)/((_t7 * _t7)*(_t8 + 0.1e1)) + _t9*(0.040857574291800001*_t71 - 0.016361799999999999*_t72 + 0.0185465*_t73)) - 0.192e3*_t22*(-0.0155175*pow(_t2, -1.75)*_t23 + 0.026204999999999999*_t71 + 0.33996999999999999*_t72 + 0.50109999999999999*_t73)/((_t24 * _t24)*(_t25 + 0.1e1)) + 0.192e3*_t26*(0.0050444624999999993*_t71 + 0.057238400000000002*_t72 + 0.043156800000000002*_t73) - 0.192e3*_t35*(-_t27*(0.0011698500000000001*_t71 + 0.066846699999999995*_t72 + 0.20665*_t73)/((_t28 * _t28)*(_t29 + 0.1e1)) + _t30*(0.00013725967035000002*_t71 + 0.0076676499999999998*_t72 + 0.016969999999999999*_t73)) - 0.192e3*_t36*_t6*(0.020915625*_t21 + 0.33465*_t35 - 0.44619999999999999*_t46 - 0.44619999999999999*_t51 + 0.89239999999999997)*exp(_t37) + 0.192e3*_t67*(0.23466200000000001 - 0.2e1*_t31);
  const double _t75 = -0.4e1*_t16*_t9 + 0.0936752;

  const double zk = -_t54;
  const double dF_dna = (0.1e1 / 0.192e3)*_t2*(_t13*_t14*_t36*_t38*_t53 - _t32*_t61 + _t55*_t57 - _t55*_t59 - _t70*(-_t65 - _t66 + _t68 + 0.16e2*my_piecewise3(_t41, 0, _t62*sqrt(na)*(-_t4*na + 0.1e1)) + 0.16e2*my_piecewise3(_t48, 0, -_t49*_t64)) - _t74) - _t54;
  const double dF_dnb = -0.1e1 / 0.192e3*_t2*(-_t15*_t69*(_t52 - 0.64e2*my_piecewise3(-_t4*_t40 <= 0, _t42, _t45) - 0.64e2*my_piecewise3(-_t4*_t47 <= 0, _t42, _t50)) - _t32*_t61 + _t57*_t75 + _t59*_t75 + _t70*(_t65 + _t66 + _t68 + 0.16e2*my_piecewise3(_t41, 0, -_t43*_t64) + 0.16e2*my_piecewise3(_t48, 0, _t62*sqrt(nb)*(-_t4*nb + 0.1e1))) + _t74) - _t54;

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

  const double _t1 = sqrt(M_PI);
  const double _t2 = na + nb;
  const double _t3 = sqrt(_t2);
  const double _t4 = (0.1e1 / (_t2));
  const double _t5 = (0.1e1 / (M_PI));
  const double _t6 = _t4*_t5;
  const double _t7 = 1.1630990000000001*_t6 + 1.424301;
  const double _t8 = _t1*_t3/_t7;
  const double _t9 = log1p(_t8);
  const double _t10 = pow(M_PI, -0.3e1 / 0.2e1);
  const double _t11 = pow(_t2, -0.3e1 / 0.2e1);
  const double _t12 = _t10*_t11;
  const double _t13 = (0.1e1 / (_t1));
  const double _t14 = (0.1e1 / (_t3));
  const double _t15 = _t13*_t14;
  const double _t16 = 0.027238382861200002*_t12 + 0.037093000000000001*_t15 - 0.016361799999999999*_t6;
  const double _t17 = _t16*_t9;
  const double _t18 = (0.1e1 / (_t2 * _t2 * _t2 * _t2));
  const double _t19 = na - nb;
  const double _t20 = (_t19 * _t19 * _t19 * _t19);
  const double _t21 = _t18*_t20;
  const double _t22 = 0.0033629749999999998*_t12 + 0.086313600000000004*_t15 + 0.057238400000000002*_t6;
  const double _t23 = pow(M_PI, -0.75);
  const double _t24 = 0.017469999999999999*_t12 + 1.0022*_t15 - 0.02069*pow(_t2, -0.75)*_t23 + 0.33996999999999999*_t6;
  const double _t25 = (0.1e1 / (_t24));
  const double _t26 = log1p(_t25);
  const double _t27 = 9.1506446900000012e-5*_t12 + 0.033939999999999998*_t15 + 0.0076676499999999998*_t6;
  const double _t28 = 0.00077990000000000004*_t12 + 0.4133*_t15 + 0.066846699999999995*_t6;
  const double _t29 = (0.1e1 / (_t28));
  const double _t30 = log1p(_t29);
  const double _t31 = _t27*_t30;
  const double _t32 = _t31 - 0.117331;
  const double _t33 = (0.1e1 / (_t2 * _t2));
  const double _t34 = (_t19 * _t19);
  const double _t35 = _t33*_t34;
  const double _t36 = M_SQRT2;
  const double _t37 = -1.3386*_t15;
  const double _t38 = expm1(_t37);
  const double _t39 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t40 = _t39 - 0.2e1*na;
  const double _t41 = -_t4*_t40 <= 0;
  const double _t42 = pow(p->zeta_threshold, 0.3e1 / 0.2e1);
  const double _t43 = pow(na, 0.3e1 / 0.2e1);
  const double _t44 = _t36*_t43;
  const double _t45 = 0.2e1*_t11;
  const double _t46 = _t44*_t45;
  const double _t47 = my_piecewise3(_t41, _t42, _t46);
  const double _t48 = _t39 - 0.2e1*nb;
  const double _t49 = -_t4*_t48 <= 0;
  const double _t50 = pow(nb, 0.3e1 / 0.2e1);
  const double _t51 = _t36*_t50;
  const double _t52 = _t45*_t51;
  const double _t53 = my_piecewise3(_t49, _t42, _t52);
  const double _t54 = 0.3e1*_t21 + 0.48e2*_t35 + 0.128e3;
  const double _t55 = -0.64e2*_t47 - 0.64e2*_t53 + _t54;
  const double _t56 = -0.1e1 / 0.96e2*_t13*_t3*_t36*_t38*_t55 + _t21*(_t17 - 0.0234188) - _t22*_t26 + _t32*_t35 + 0.1925;
  const double _t57 = 0.4e1*_t17 - 0.0936752;
  const double _t58 = pow(_t2, -0.5e1);
  const double _t59 = _t20*_t58;
  const double _t60 = 0.192e3*_t59;
  const double _t61 = (_t19 * _t19 * _t19);
  const double _t62 = _t18*_t61;
  const double _t63 = 0.192e3*_t62;
  const double _t64 = 0.384e3*_t33;
  const double _t65 = _t19*_t64;
  const double _t66 = sqrt(na);
  const double _t67 = _t4*na;
  const double _t68 = 0.3e1*_t11*_t36;
  const double _t69 = _t66*_t68*(0.1e1 - _t67);
  const double _t70 = pow(_t2, -0.5e1 / 0.2e1);
  const double _t71 = 0.3e1*_t70;
  const double _t72 = -_t51*_t71;
  const double _t73 = 0.24e2*_t33;
  const double _t74 = _t19*_t73;
  const double _t75 = 0.3e1*_t62;
  const double _t76 = (0.1e1 / (_t2 * _t2 * _t2));
  const double _t77 = _t34*_t76;
  const double _t78 = 0.3e1*_t59 + 0.24e2*_t77;
  const double _t79 = -_t74 - _t75 + _t78 + 0.16e2*my_piecewise3(_t41, 0, _t69) + 0.16e2*my_piecewise3(_t49, 0, _t72);
  const double _t80 = _t36*_t38;
  const double _t81 = _t13*_t3*_t80;
  const double _t82 = 0.8e1*_t81;
  const double _t83 = _t10*_t70;
  const double _t84 = _t33*_t5;
  const double _t85 = _t11*_t13;
  const double _t86 = 0.0050444624999999993*_t83 + 0.057238400000000002*_t84 + 0.043156800000000002*_t85;
  const double _t87 = _t26*_t86;
  const double _t88 = 0.040857574291800001*_t83 - 0.016361799999999999*_t84 + 0.0185465*_t85;
  const double _t89 = _t8 + 0.1e1;
  const double _t90 = (0.1e1 / (_t89));
  const double _t91 = (0.1e1 / (_t7 * _t7));
  const double _t92 = _t1*_t16*_t90*_t91;
  const double _t93 = 1.7446485000000003*_t6 + 0.71215050000000002;
  const double _t94 = _t14*_t93;
  const double _t95 = _t88*_t9 - _t92*_t94;
  const double _t96 = _t21*_t95;
  const double _t97 = 0.00013725967035000002*_t83 + 0.0076676499999999998*_t84 + 0.016969999999999999*_t85;
  const double _t98 = 0.0011698500000000001*_t83 + 0.066846699999999995*_t84 + 0.20665*_t85;
  const double _t99 = _t29 + 0.1e1;
  const double _t100 = (0.1e1 / (_t99));
  const double _t101 = (0.1e1 / (_t28 * _t28));
  const double _t102 = _t100*_t101*_t27;
  const double _t103 = -_t102*_t98 + _t30*_t97;
  const double _t104 = _t103*_t35;
  const double _t105 = 0.2e1*_t31 - 0.23466200000000001;
  const double _t106 = -_t105;
  const double _t107 = pow(_t2, -1.75)*_t23;
  const double _t108 = -0.0155175*_t107 + 0.026204999999999999*_t83 + 0.33996999999999999*_t84 + 0.50109999999999999*_t85;
  const double _t109 = _t25 + 0.1e1;
  const double _t110 = (0.1e1 / (_t109));
  const double _t111 = (0.1e1 / (_t24 * _t24));
  const double _t112 = _t110*_t111*_t22;
  const double _t113 = _t108*_t112;
  const double _t114 = exp(_t37);
  const double _t115 = _t114*_t36;
  const double _t116 = _t115*_t6;
  const double _t117 = -0.192e3*_t104 + 0.192e3*_t106*_t77 - 0.192e3*_t113 - 0.192e3*_t116*(0.020915625*_t21 + 0.33465*_t35 - 0.44619999999999999*_t47 - 0.44619999999999999*_t53 + 0.89239999999999997) + 0.192e3*_t87 - 0.192e3*_t96;
  const double _t118 = -_t16;
  const double _t119 = _t118*_t9;
  const double _t120 = 0.4e1*_t119 + 0.0936752;
  const double _t121 = -_t32;
  const double _t122 = -_t4*_t40 <= 0;
  const double _t123 = my_piecewise3(_t122, _t42, _t46);
  const double _t124 = -_t4*_t48 <= 0;
  const double _t125 = my_piecewise3(_t124, _t42, _t52);
  const double _t126 = -0.64e2*_t123 - 0.64e2*_t125 + _t54;
  const double _t127 = _t15*_t80;
  const double _t128 = -_t44*_t71;
  const double _t129 = my_piecewise3(_t41, 0, _t128);
  const double _t130 = sqrt(nb);
  const double _t131 = _t4*nb;
  const double _t132 = _t130*_t68*(0.1e1 - _t131);
  const double _t133 = my_piecewise3(_t49, 0, _t132);
  const double _t134 = 0.16e2*_t129 + 0.16e2*_t133 + _t74 + _t75 + _t78;
  const double _t135 = _t106*_t64;
  const double _t136 = 0.3072e4*_t95;
  const double _t137 = _t136*_t62;
  const double _t138 = 0.1536e4*_t103;
  const double _t139 = _t19*_t33;
  const double _t140 = _t138*_t139;
  const double _t141 = 0.12e2*_t17 - 0.28102559999999999;
  const double _t142 = _t18*_t34;
  const double _t143 = 0.384e3*_t142;
  const double _t144 = _t58*_t61;
  const double _t145 = 0.384e3*_t144;
  const double _t146 = _t19*_t76;
  const double _t147 = 0.3072e4*_t146;
  const double _t148 = _t20/pow(_t2, 0.6e1);
  const double _t149 = 0.15e2*_t148;
  const double _t150 = -_t149;
  const double _t151 = 0.3e1*_t4;
  const double _t152 = (0.5e1 / 0.2e1)*_t33;
  const double _t153 = pow(_t2, -0.7e1 / 0.2e1);
  const double _t154 = (0.15e2 / 0.2e1)*_t153;
  const double _t155 = 0.81e2*_t142;
  const double _t156 = 0.24e2*_t144 + 0.96e2*_t146;
  const double _t157 = 0.16e2*_t81;
  const double _t158 = _t127*_t79;
  const double _t159 = my_piecewise3(_t122, 0, _t69);
  const double _t160 = my_piecewise3(_t124, 0, _t72);
  const double _t161 = _t33*(1.3386*na - 1.3386*nb);
  const double _t162 = 0.167325*_t62;
  const double _t163 = 0.167325*_t59 + 1.3386*_t77;
  const double _t164 = 0.384e3*_t116;
  const double _t165 = 0.20e2*_t17 - 0.46837600000000001;
  const double _t166 = 0.384e3*_t148;
  const double _t167 = 0.6e1*_t31 - 0.703986;
  const double _t168 = _t1*_t90;
  const double _t169 = _t168*_t91*_t94;
  const double _t170 = _t80*_t85;
  const double _t171 = 0.0104578125*_t21 + 0.167325*_t35 + 0.44619999999999999;
  const double _t172 = 0.384e3*_t115;
  const double _t173 = _t172*_t84;
  const double _t174 = _t10*_t153;
  const double _t175 = _t5*_t76;
  const double _t176 = _t13*_t70;
  const double _t177 = _t100*_t98;
  const double _t178 = 0.384e3*_t22;
  const double _t179 = _t108*_t110;
  const double _t180 = (_t108 * _t108)*_t178/((_t109 * _t109)*(_t24 * _t24 * _t24 * _t24)) + 0.768e3*_t111*_t179*_t86 + 0.384e3*_t112*(0.065512500000000001*_t174 + 0.67993999999999999*_t175 + 0.75164999999999993*_t176 - 0.027155624999999999*pow(_t2, -2.75)*_t23) + _t138*_t77 - _t172*_t83*(0.0139988278125*_t21 + 0.223981245*_t35 - 0.29864165999999998*_t47 - 0.29864165999999998*_t53 + 0.59728331999999995) - _t178*_t179*(-0.031035*_t107 + 0.052409999999999998*_t83 + 0.67993999999999999*_t84 + 1.0022*_t85)/(_t24 * _t24 * _t24) - 0.384e3*_t21*(-_t11*_t16*_t168*_t93*(3.4892970000000005*_t6 + 1.424301)/(_t7 * _t7 * _t7) + _t11*_t92*(4.3616212500000007*_t6 + 1.0682257500000001) + M_PI*_t16*_t4*(_t93 * _t93)/((_t7 * _t7 * _t7 * _t7)*(_t89 * _t89)) + 0.2e1*_t169*_t88 - _t9*(0.10214393572950001*_t174 - 0.032723599999999999*_t175 + 0.027819750000000001*_t176)) - 0.384e3*_t26*(0.012611156249999998*_t174 + 0.1144768*_t175 + 0.064735200000000007*_t176) - 0.384e3*_t35*(0.2e1*_t101*_t177*_t97 + _t102*(0.0029246250000000001*_t174 + 0.13369339999999999*_t175 + 0.309975*_t176) - _t177*_t27*(0.0023397000000000001*_t83 + 0.13369339999999999*_t84 + 0.4133*_t85)/(_t28 * _t28 * _t28) + _t27*(_t98 * _t98)/((_t28 * _t28 * _t28 * _t28)*(_t99 * _t99)) - _t30*(0.00034314917587500006*_t174 + 0.0153353*_t175 + 0.025454999999999998*_t176));
  const double _t181 = _t126*_t170 + _t143*_t167 + _t165*_t166 + _t173*(-0.22309999999999999*_t123 - 0.22309999999999999*_t125 + _t171) + _t180 + 0.3072e4*_t59*(_t118*_t169 + _t88*_t9);
  const double _t182 = (0.1e1 / 0.384e3)*_t2;
  const double _t183 = 0.8e1*_t17 - 0.1873504;
  const double _t184 = 0.4e1*_t139*_t32;
  const double _t185 = _t79*_t81;
  const double _t186 = 0.2e1*_t87;
  const double _t187 = -_t183;
  const double _t188 = _t187*_t59;
  const double _t189 = _t77*(0.46932400000000002 - 0.4e1*_t31);
  const double _t190 = 0.04183125*_t21 + 0.66930000000000001*_t35 - 0.89239999999999997*_t47 - 0.89239999999999997*_t53 + 1.7847999999999999;
  const double _t191 = -0.2e1*_t103*_t33*_t34 - 0.2e1*_t108*_t110*_t111*_t22 - _t114*_t190*_t36*_t4*_t5 - 0.1e1 / 0.96e2*_t13*_t14*_t36*_t38*_t55 - 0.2e1*_t18*_t20*_t95 + _t186 + _t188 + _t189;
  const double _t192 = _t127*_t134;
  const double _t193 = (0.3e1 / 0.2e1)*_t36*_t70;
  const double _t194 = 0.66930000000000001*na - 0.66930000000000001*nb;
  const double _t195 = 0.083662500000000001*_t62;
  const double _t196 = 0.083662500000000001*_t59 + 0.66930000000000001*_t77;
  const double _t197 = _t134*_t81;

  const double zk = -_t56;
  const double dF_dna = (0.1e1 / 0.192e3)*_t2*(-_t117 + _t13*_t14*_t36*_t38*_t55 - _t32*_t65 + _t57*_t60 - _t57*_t63 - _t79*_t82) - _t56;
  const double dF_dnb = -0.1e1 / 0.192e3*_t2*(_t117 + _t120*_t60 + _t120*_t63 + _t121*_t65 - _t126*_t127 + _t134*_t82) - _t56;
  const double d2F_dna2 = -_t182*(_t121*_t147 - _t135 - _t137 - _t140 + _t141*_t143 + _t145*(0.32e2*_t119 + 0.7494016) + _t157*(_t150 - _t155 + _t156 - _t73 + 0.16e2*my_piecewise3(_t41, 0, _t68*(-_t151*_t66 + _t152*_t43 + (0.1e1 / 0.2e1)/_t66)) + 0.16e2*my_piecewise3(_t49, 0, _t154*_t51)) + 0.16e2*_t158 + _t164*(0.89239999999999997*_t159 + 0.89239999999999997*_t160 - _t161 - _t162 + _t163) + _t181) - _t183*_t62 - _t184 - 0.1e1 / 0.12e2*_t185 - _t191;
  const double d2F_dna_dnb = -_t182*(_t135 + _t143*(0.12e2*_t119 + 0.28102559999999999) + _t157*(-0.63e2*_t142 + _t150 + _t73 + 0.16e2*my_piecewise3(_t41, 0, _t193*_t66*(0.5e1*_t67 - 0.3e1)) + 0.16e2*my_piecewise3(_t49, 0, _t130*_t193*(0.5e1*_t131 - 0.3e1))) + 0.8e1*_t158 + _t164*(0.44619999999999999*_t159 + 0.44619999999999999*_t160 - _t194*_t33 - _t195 + _t196) + _t164*(_t194*_t33 + _t195 + _t196 + 0.44619999999999999*my_piecewise3(_t122, 0, _t128) + 0.44619999999999999*my_piecewise3(_t124, 0, _t132)) + _t181 + 0.8e1*_t192) - 0.1e1 / 0.24e2*_t185 - _t191 - 0.1e1 / 0.24e2*_t197;
  const double d2F_dnb2 = 0.2e1*_t104 + 0.2e1*_t113 + _t116*_t190 + (0.1e1 / 0.96e2)*_t127*_t55 + _t182*(-_t105*_t64 + 0.16e2*_t13*_t3*_t36*_t38*(_t149 + _t155 + _t156 + _t73 - 0.16e2*my_piecewise3(_t41, 0, _t154*_t44) - 0.16e2*my_piecewise3(_t49, 0, _t68*(-_t130*_t151 + _t152*_t50 + (0.1e1 / 0.2e1)/_t130))) - _t136*_t59 - _t137 - _t140 - _t141*_t143 - _t143*_t167 - _t145*(0.32e2*_t17 - 0.7494016) - _t147*_t32 - _t164*(0.89239999999999997*_t129 + 0.89239999999999997*_t133 + _t161 + _t162 + _t163) - _t165*_t166 - _t170*_t55 - _t173*(_t171 - 0.22309999999999999*_t47 - 0.22309999999999999*_t53) - _t180 - 0.16e2*_t192) + _t184 - _t186 - _t187*_t62 - _t188 - _t189 - 0.1e1 / 0.12e2*_t197 + 0.2e1*_t96;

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

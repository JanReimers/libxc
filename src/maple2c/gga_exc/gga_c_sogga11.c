/*
  Generated from python/gga_exc/gga_c_sogga11.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_sogga11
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[2];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = xc_log1p(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = xc_log1p(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t18 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t19 = (0.1e1 / (_t18));
  const double _t20 = xc_log1p(_t19);
  const double _t21 = _t1*_t7 - 0.58482236226346462*_t12 - _t17*_t20;
  const double _t22 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t23 = _t21*_t22;
#ifndef XC_DONT_COMPILE_VXC
  const double _t24 = _hc0[1] - _hc1[1];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t25 = sqrt(rs);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t26 = (0.1e1 / (_t3));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.0010986868383603927*_t10*_t16 + _t16*_t22*(0.0021973736767207854*_t10 - _t17*(0.15698627151*_t25 + 0.219483242115*_t26 + 0.038873945837999996*rs + 0.19269083139000001)/((_t18 * _t18)*(_t19 + 0.1e1)) + 0.0063885170359999997*_t20 - 0.58482236226346462*_t27 + _t28) + 0.29241118113173231*_t16*_t27 + _t28;
  out[2] = df_drs;
#endif
}

static inline void sogga11_yy(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[3];
  f_pw(p, rs, z, _hc0);
  const double _t1 = M_CBRT2;
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = (0.1e1 / ((_hc0[0])));
  const double _t4 = z + 0.1e1;
  const double _t5 = _t4 <= p->zeta_threshold;
  const double _t6 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t7 = 0.1e1 - z;
  const double _t8 = _t7 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t5, _t6, (POW_1_3(_t4) * POW_1_3(_t4))) + my_piecewise3(_t8, _t6, (POW_1_3(_t7) * POW_1_3(_t7)));
  const double _t10 = _t1*_t2*_t3*_t9;
  const double _t11 = 0.0010425987687499999*(xt * xt);
  const double _t12 = _t10*_t11;

  const double f = -_t12;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = -0.0020851975374999998*_t10*xt;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*_t11*_t2*_t3*(_hc0[1]*_t3*_t9 - my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4)) - my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7)));
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t12*(_hc0[2]*_t3 + _t2);
  out[3] = df_drs;
#endif
}

static inline void sogga11_f0(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[4];
  sogga11_yy(p, rs, z, xt, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0] + 0.1e1)));
  const double _t2 = _hc0[0]*_t1;
#ifndef XC_DONT_COMPILE_VXC
  const double _t3 = _t1*(0.1e1 - _t2);
#endif

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t3;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t3;
  out[3] = df_drs;
#endif
}

static inline void sogga11_f1(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[4];
  sogga11_yy(p, rs, z, xt, _hc0);
  const double _t1 = xc_expm1(-_hc0[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = _t1 + 0.1e1;
#endif

  const double f = -_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t2;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t2;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t2;
  out[3] = df_drs;
#endif
}

static inline void sogga11_t0(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_sogga11_params *params = (gga_c_sogga11_params *)(p->params);

  double _hc0[4];
  sogga11_f0(p, rs, z, xt, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*_hc0[0]*params->sogga11_a[2] + 0.3e1*_t1*params->sogga11_a[3] + 0.4e1*_t2*params->sogga11_a[4] + 0.5e1*_t3*params->sogga11_a[5] + params->sogga11_a[1];
#endif

  const double f = pow(_hc0[0], 0.5e1)*params->sogga11_a[5] + _hc0[0]*params->sogga11_a[1] + _t1*params->sogga11_a[2] + _t2*params->sogga11_a[3] + _t3*params->sogga11_a[4] + params->sogga11_a[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t4;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t4;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t4;
  out[3] = df_drs;
#endif
}

static inline void sogga11_t1(const xc_func_type *p, double rs, double z, double xt, double *out) {
  gga_c_sogga11_params *params = (gga_c_sogga11_params *)(p->params);

  double _hc0[4];
  sogga11_f1(p, rs, z, xt, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = 0.2e1*_hc0[0]*params->sogga11_b[2] + 0.3e1*_t1*params->sogga11_b[3] + 0.4e1*_t2*params->sogga11_b[4] + 0.5e1*_t3*params->sogga11_b[5] + params->sogga11_b[1];
#endif

  const double f = pow(_hc0[0], 0.5e1)*params->sogga11_b[5] + _hc0[0]*params->sogga11_b[1] + _t1*params->sogga11_b[2] + _t2*params->sogga11_b[3] + _t3*params->sogga11_b[4] + params->sogga11_b[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_t4;
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[2]*_t4;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[3]*_t4;
  out[3] = df_drs;
#endif
}

static inline void sogga11_f(const xc_func_type *p, double rs, double z, double xt, double xs0, double xs1, double *out) {

  double _hc0[4];
  sogga11_t0(p, rs, z, xt, _hc0);
  double _hc1[4];
  sogga11_t1(p, rs, z, xt, _hc1);
  double _hc2[3];
  f_pw(p, rs, z, _hc2);
  const double _t1 = _hc0[0] + _hc1[0];

  const double f = _hc2[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs1 = 0;
  out[1] = df_dxs1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc2[0]*(_hc0[1] + _hc1[1]);
  out[3] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc2[0]*(_hc0[2] + _hc1[2]) + _hc2[1]*_t1;
  out[4] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc2[0]*(_hc0[3] + _hc1[3]) + _hc2[2]*_t1;
  out[5] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t7 = M_CBRT3;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), 0, _hc0);
  const double _t4 = 0.0013901316916666664*_t1*_t2*_t3*gaa/(_hc0[0]*(na * na * POW_1_3(na)));
  const double _t5 = xc_expm1(_t4);
  const double _t6 = 0.1e1 - _t4;

  const double zk = _hc0[0]*(-_t4*params->sogga11_a[1]/_t6 - pow(_t5, 0.5e1)*params->sogga11_b[5] + (_t5 * _t5 * _t5 * _t5)*params->sogga11_b[4] - (_t5 * _t5 * _t5)*params->sogga11_b[3] + (_t5 * _t5)*params->sogga11_b[2] - _t5*params->sogga11_b[1] + params->sogga11_a[0] + params->sogga11_b[0] + 5.7973983605280824e-6*(M_CBRTPI * M_CBRTPI)*(_t3 * _t3)*_t7*(gaa * gaa)*params->sogga11_a[2]/(((_hc0[0]) * (_hc0[0]))*(_t6 * _t6)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 2.4177441570559385e-8*M_PI*(_t3 * _t3 * _t3)*(gaa * gaa * gaa)*params->sogga11_a[3]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t6 * _t6 * _t6)*pow(na, 0.7e1)) + 3.3609827750653705e-11*(M_PI * M_CBRTPI)*_t2*(_t3 * _t3 * _t3 * _t3)*(gaa * gaa * gaa * gaa)*params->sogga11_a[4]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t6 * _t6 * _t6 * _t6)*(na * na * na * na * na * na * na * na * na * POW_1_3(na))) - 1.4016626012292451e-13*(M_PI * M_CBRTPI * M_CBRTPI)*pow(_t3, 0.5e1)*_t7*pow(gaa, 0.5e1)*params->sogga11_a[5]/(pow(_hc0[0], 0.5e1)*pow(_t6, 0.5e1)*(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t1*_t3/_t2;
  const double _t5 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = _t2*_t5;
  const double _t7 = _t6/(na * na * POW_1_3(na));
  const double _t8 = 0.0013901316916666664*_t7;
  const double _t10 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1);
  const double _t11 = _t10*gaa;
  const double _t18 = pow(na, -0.7e1);
  const double _t24 = (gaa * gaa * gaa);
  const double _t25 = (_t10 * _t10 * _t10);
  const double _t31 = (_t10 * _t10)*(gaa * gaa);
  const double _t34 = M_CBRT3;
  const double _t35 = (M_CBRTPI * M_CBRTPI);
  const double _t42 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t46 = (0.1e1 / (na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t47 = (M_PI * M_CBRTPI);
  const double _t53 = (gaa * gaa * gaa * gaa);
  const double _t54 = (_t10 * _t10 * _t10 * _t10);
  const double _t58 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t59 = 0.0032436406138888884*_t6;
  const double _t60 = M_CBRT2;
  const double _t67 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t70 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t72 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  const double _t77 = _t47*_t5;
  const double _t83 = _t10*na;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t4, 0, _hc0);
  const double _t9 = (0.1e1 / ((_hc0[0])));
  const double _t12 = _t11*_t9;
  const double _t13 = _t12*_t8;
  const double _t14 = xc_expm1(_t13);
  const double _t15 = (_t14 * _t14);
  const double _t16 = (_t14 * _t14 * _t14 * _t14);
  const double _t17 = (_t14 * _t14 * _t14);
  const double _t19 = 0.1e1 - _t13;
  const double _t20 = (0.1e1 / (_t19 * _t19 * _t19));
  const double _t21 = M_PI*_t20*params->sogga11_a[3];
  const double _t22 = _t18*_t21;
  const double _t23 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t26 = _t23*_t24*_t25;
  const double _t27 = 2.4177441570559385e-8*_t26;
  const double _t28 = params->sogga11_a[1]/_t19;
  const double _t29 = _t28*_t8;
  const double _t30 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t32 = _t30*_t31;
  const double _t33 = _t32*params->sogga11_a[2];
  const double _t36 = (0.1e1 / (_t19 * _t19));
  const double _t37 = _t34*_t35*_t36;
  const double _t38 = _t37/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t39 = 5.7973983605280824e-6*_t38;
  const double _t40 = params->sogga11_a[5]/pow(_hc0[0], 0.5e1);
  const double _t41 = pow(_t10, 0.5e1)*_t40*pow(gaa, 0.5e1);
  const double _t43 = pow(_t19, -0.5e1);
  const double _t44 = _t34*_t42*_t43;
  const double _t45 = _t44/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t48 = (0.1e1 / (_t19 * _t19 * _t19 * _t19));
  const double _t49 = _t48*params->sogga11_a[4];
  const double _t50 = _t47*_t49*_t5;
  const double _t51 = _t46*_t50;
  const double _t52 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t55 = _t52*_t53*_t54;
  const double _t56 = 3.3609827750653705e-11*_t55;
  const double _t57 = -_t12*_t29 - pow(_t14, 0.5e1)*params->sogga11_b[5] - _t14*params->sogga11_b[1] + _t15*params->sogga11_b[2] + _t16*params->sogga11_b[4] - _t17*params->sogga11_b[3] - _t22*_t27 + _t33*_t39 - 1.4016626012292451e-13*_t41*_t45 + _t51*_t56 + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t61 = _hc0[2]*_t60;
  const double _t62 = _t14 + 0.1e1;
  const double _t63 = _t62*params->sogga11_b[1];
  const double _t64 = 0.0006950658458333332*_hc0[2]*_t3*_t60*_t9 - _t59;
  const double _t65 = _t58*_t64;
  const double _t66 = _t32/pow(na, 0.8e1);
  const double _t68 = _t12*params->sogga11_a[2];
  const double _t69 = POW_1_3(0.18e2)*_hc0[2];
  const double _t71 = _t55*params->sogga11_a[5];
  const double _t73 = _t20*_t35;
  const double _t74 = _t48*params->sogga11_a[3];
  const double _t75 = _t12*params->sogga11_a[1];
  const double _t76 = _t41/pow(_t19, 0.6e1);
  const double _t78 = _t62*_t65;
  const double _t79 = _t14*params->sogga11_b[2];
  const double _t80 = _t15*params->sogga11_b[3];
  const double _t81 = _t17*params->sogga11_b[4];
  const double _t82 = _t16*params->sogga11_b[5];
  const double _t84 = _t62*_t7;

  const double zk = _hc0[0]*_t57;
  const double dF_dna = _hc0[0]*_t57 - 0.1e1 / 0.6e1*_hc0[2]*_t4*_t57 - _t83*gaa*(1.2088720785279693e-8*_hc0[2]*_t1*_t23*_t31*_t73*params->sogga11_a[3]/(na * na * na * na * na * na * na * na * POW_1_3(na)) - 1.9324661201760275e-6*_t11*_t2*_t30*_t36*_t69*params->sogga11_a[2]/pow(na, 0.6e1) - 1.692420909939157e-7*_t21*_t66 - 6.7219655501307398e-11*M_PI*_t24*_t25*_t49*_t52*_t61/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + 3.1369172567276792e-10*_t26*_t50*_t72 + M_PI*_t27*_t72*_t74*(0.0020851975374999998*_hc0[2]*_t3*_t60*_t9 - 0.0097309218416666652*_t6) - _t28*_t58*_t59 + 0.0006950658458333332*_t28*_t61*_t9/(na * na * na * POW_1_3(na) * POW_1_3(na)) + 1.4016626012292451e-13*_t34*_t42*_t76*(0.0034753292291666658*_hc0[2]*_t3*_t60*_t9 - 0.016218203069444444*_t6)/pow(na, 0.15e2) - 5.7973983605280824e-6*_t34*_t66*_t73*params->sogga11_a[2]*(0.0013901316916666664*_hc0[2]*_t3*_t60*_t9 - 0.0064872812277777768*_t6) + 0.0013901316916666664*_t36*_t6*_t64*_t67*_t75 + 2.7054525682464388e-5*_t37*_t67*_t68 + 1.1680521676910378e-13*_t40*_t43*_t47*_t53*_t54*_t69/pow(na, 0.13e2) - _t43*_t56*_t70*_t77*params->sogga11_a[4]*(0.0027802633833333328*_hc0[2]*_t3*_t60*_t9 - 0.012974562455555554*_t6) - 1.6352730347674526e-12*_t44*_t70*_t71 + _t63*_t65 - 0.2e1*_t78*_t79 + 0.3e1*_t78*_t80 - 0.4e1*_t78*_t81 + 0.5e1*_t78*_t82);
  const double dF_dgaa = -_t83*(-4.835488314111877e-8*M_PI*_t18*_t20*_t33 + 7.2532324711678156e-8*_t22*_t32 + 1.0082948325196112e-10*_t26*_t46*_t74*_t77 - 1.3443931100261482e-10*_t26*_t51 + _t29 - 1.1594796721056165e-5*_t38*_t68 + _t39*_t75 - 5.6066504049169804e-13*_t45*_t55*params->sogga11_a[4] + 7.0083130061462256e-13*_t45*_t71 + _t63*_t8 + 2.9227434044890655e-15*(M_PI * M_PI)*_t76/pow(na, 0.14e2) - 0.0027802633833333328*_t79*_t84 + 0.0041703950749999996*_t80*_t84 - 0.0055605267666666656*_t81*_t84 + 0.0069506584583333315*_t82*_t84);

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
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t5 = gaa + 0.2e1*gab + gbb;
  const double _t6 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t7 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t2) * POW_1_3(_t2));
  const double _t9 = my_piecewise3(-_t3*(_t6 - 0.2e1*na) <= 0, _t7, _t8*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t3*(_t6 - 0.2e1*nb) <= 0, _t7, _t8*(POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = M_CBRT3;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(_t2)), _t3*(na - nb), _hc0);
  const double _t10 = 0.0006950658458333332*_t1*_t4*_t5*_t9/(_hc0[0]*(_t2 * _t2 * POW_1_3(_t2)));
  const double _t11 = xc_expm1(_t10);
  const double _t12 = 0.1e1 - _t10;

  const double zk = _hc0[0]*(-_t10*params->sogga11_a[1]/_t12 - pow(_t11, 0.5e1)*params->sogga11_b[5] + (_t11 * _t11 * _t11 * _t11)*params->sogga11_b[4] - (_t11 * _t11 * _t11)*params->sogga11_b[3] + (_t11 * _t11)*params->sogga11_b[2] - _t11*params->sogga11_b[1] + params->sogga11_a[0] + params->sogga11_b[0] + 1.4493495901320206e-6*(M_CBRTPI * M_CBRTPI)*_t13*(_t5 * _t5)*(_t9 * _t9)*params->sogga11_a[2]/(((_hc0[0]) * (_hc0[0]))*(_t12 * _t12)*(_t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))) - 3.0221801963199231e-9*M_PI*(_t5 * _t5 * _t5)*(_t9 * _t9 * _t9)*params->sogga11_a[3]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t12 * _t12 * _t12)*pow(_t2, 0.7e1)) + 2.1006142344158566e-12*(M_PI * M_CBRTPI)*_t4*(_t5 * _t5 * _t5 * _t5)*(_t9 * _t9 * _t9 * _t9)*params->sogga11_a[4]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t12 * _t12 * _t12 * _t12)*(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2))) - 4.380195628841391e-15*(M_PI * M_CBRTPI * M_CBRTPI)*_t13*pow(_t5, 0.5e1)*pow(_t9, 0.5e1)*params->sogga11_a[5]/(pow(_hc0[0], 0.5e1)*pow(_t12, 0.5e1)*(_t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  gga_c_sogga11_params *params;

  assert(p->params != NULL);
  params = (gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = na - nb;
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = _t8/(_t1 * _t1 * POW_1_3(_t1));
  const double _t10 = 0.0006950658458333332*_t9;
  const double _t11 = gaa + 0.2e1*gab + gbb;
  const double _t12 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t13 = -_t5*(_t12 - 0.2e1*na) <= 0;
  const double _t14 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t15 = (POW_1_3(na) * POW_1_3(na));
  const double _t16 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t17 = _t16/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t18 = my_piecewise3(_t13, _t14, _t15*_t17);
  const double _t19 = -_t5*(_t12 - 0.2e1*nb) <= 0;
  const double _t20 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t21 = my_piecewise3(_t19, _t14, _t17*_t20);
  const double _t22 = _t18 + _t21;
  const double _t35 = (_t22 * _t22 * _t22);
  const double _t37 = (_t11 * _t11 * _t11);
  const double _t43 = (_t22 * _t22);
  const double _t45 = (_t11 * _t11);
  const double _t49 = M_CBRT3;
  const double _t53 = pow(_t22, 0.5e1)*params->sogga11_a[5];
  const double _t58 = (M_PI * M_CBRTPI);
  const double _t61 = (_t22 * _t22 * _t22 * _t22);
  const double _t63 = (_t11 * _t11 * _t11 * _t11);
  const double _t72 = (0.2e1 / 0.3e1)*_t16/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t73 = my_piecewise3(_t19, 0, -_t20*_t72);
  const double _t74 = (0.2e1 / 0.3e1)*_t17;
  const double _t75 = my_piecewise3(_t13, 0, _t74*(-_t15*_t5 + (0.1e1 / (POW_1_3(na)))));
  const double _t76 = -_t5*(0.0016218203069444442*_t18 + 0.0016218203069444442*_t21);
  const double _t78 = -_t4*_t5;
  const double _t85 = _t73 + _t75;
  const double _t94 = -_t5*(0.0081091015347222219*_t18 + 0.0081091015347222219*_t21);
  const double _t100 = -_t5*(0.0032436406138888884*_t18 + 0.0032436406138888884*_t21);
  const double _t106 = _t11*_t43*params->sogga11_a[2];
  const double _t110 = -_t5*(0.0048654609208333326*_t18 + 0.0048654609208333326*_t21);
  const double _t112 = _t61*params->sogga11_a[4];
  const double _t117 = -_t5*(0.0064872812277777768*_t18 + 0.0064872812277777768*_t21);
  const double _t125 = _t1*_t11;
  const double _t126 = my_piecewise3(_t13, 0, -_t15*_t72);
  const double _t127 = my_piecewise3(_t19, 0, _t74*(-_t20*_t5 + (0.1e1 / (POW_1_3(nb)))));
  const double _t132 = _t126 + _t127;
  const double _t134 = _t1*_t22;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t6, _hc0);
  const double _t23 = (0.1e1 / ((_hc0[0])));
  const double _t24 = _t22*_t23;
  const double _t25 = _t11*_t24;
  const double _t26 = _t10*_t25;
  const double _t27 = xc_expm1(_t26);
  const double _t28 = (_t27 * _t27);
  const double _t29 = (_t27 * _t27 * _t27 * _t27);
  const double _t30 = (_t27 * _t27 * _t27);
  const double _t31 = 0.1e1 - _t26;
  const double _t32 = (0.1e1 / (_t31 * _t31 * _t31));
  const double _t33 = M_PI*_t32/pow(_t1, 0.7e1);
  const double _t34 = _t33*params->sogga11_a[3];
  const double _t36 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t38 = _t36*_t37;
  const double _t39 = _t35*_t38;
  const double _t40 = 3.0221801963199231e-9*_t39;
  const double _t41 = params->sogga11_a[1]/_t31;
  const double _t42 = _t10*_t41;
  const double _t44 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t46 = _t44*_t45;
  const double _t47 = _t43*_t46;
  const double _t48 = _t47*params->sogga11_a[2];
  const double _t50 = (M_CBRTPI * M_CBRTPI)*_t49/(_t31 * _t31);
  const double _t51 = _t50/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t52 = 1.4493495901320206e-6*_t51;
  const double _t54 = _t53/pow(_hc0[0], 0.5e1);
  const double _t55 = pow(_t11, 0.5e1)*_t54;
  const double _t56 = (M_PI * M_CBRTPI * M_CBRTPI)*_t49/pow(_t31, 0.5e1);
  const double _t57 = _t56/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t59 = (0.1e1 / (_t31 * _t31 * _t31 * _t31));
  const double _t60 = _t58*_t59*_t7/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t62 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t64 = _t62*_t63;
  const double _t65 = _t61*_t64;
  const double _t66 = _t65*params->sogga11_a[4];
  const double _t67 = -_t25*_t42 - pow(_t27, 0.5e1)*params->sogga11_b[5] - _t27*params->sogga11_b[1] + _t28*params->sogga11_b[2] + _t29*params->sogga11_b[4] - _t30*params->sogga11_b[3] - _t34*_t40 + _t48*_t52 - 4.380195628841391e-15*_t55*_t57 + 2.1006142344158566e-12*_t60*_t66 + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t68 = -_hc0[0]*_t67;
  const double _t69 = _hc0[2]*_t3/(_t1 * POW_1_3(_t1));
  const double _t70 = 0.6e1*_hc0[1]*_t5;
  const double _t71 = (0.1e1 / 0.6e1)*_t1*_t67;
  const double _t77 = -_t69;
  const double _t79 = _t70*(_t78 + 0.1e1) + _t77;
  const double _t80 = _t24*_t79;
  const double _t81 = 0.00011584430763888886*_t80;
  const double _t82 = 0.0006950658458333332*_t73 + 0.0006950658458333332*_t75 + _t76 - _t81;
  const double _t83 = _t9*(_t27 + 0.1e1);
  const double _t84 = _t83*params->sogga11_b[1];
  const double _t86 = _t30*_t83*params->sogga11_b[4];
  const double _t87 = 0.4e1*_t86;
  const double _t88 = _t27*_t83*params->sogga11_b[2];
  const double _t89 = 0.2e1*_t88;
  const double _t90 = _t28*_t83*params->sogga11_b[3];
  const double _t91 = 0.3e1*_t90;
  const double _t92 = _t29*_t83*params->sogga11_b[5];
  const double _t93 = 0.5e1*_t92;
  const double _t95 = (M_PI * M_PI)*_t55/(pow(_t1, 0.14e2)*pow(_t31, 0.6e1));
  const double _t96 = 1.3140586886524173e-14*_t95;
  const double _t97 = _t34*_t47;
  const double _t98 = 9.0665405889597694e-9*_t97;
  const double _t99 = 1.5110900981599616e-9*_t34*_t35*_t36*_t45;
  const double _t101 = _t33*_t48;
  const double _t102 = 4.3480487703960618e-6*_t101;
  const double _t103 = _t41*_t9;
  const double _t104 = _t25*params->sogga11_a[1];
  const double _t105 = 0.0020851975374999998*_t104*_t51;
  const double _t107 = 4.8311653004400687e-7*_t106*_t44*_t51;
  const double _t108 = _t57*_t65*params->sogga11_a[5];
  const double _t109 = 2.1900978144206955e-14*_t108;
  const double _t111 = _t40*_t60*params->sogga11_a[3];
  const double _t113 = 1.4004094896105709e-12*_t112*_t37*_t60*_t62;
  const double _t114 = 2.8986991802640412e-6*_t51;
  const double _t115 = _t25*params->sogga11_a[2];
  const double _t116 = _t114*_t115;
  const double _t118 = _t57*_t66;
  const double _t119 = 6.3018427032475701e-12*_t118;
  const double _t120 = 3.6501630240344922e-15*_t54*_t57*_t63;
  const double _t121 = _t39*_t60;
  const double _t122 = _t121*params->sogga11_a[4];
  const double _t123 = 8.4024569376634263e-12*_t122;
  const double _t124 = -2.1155261374239462e-8*M_PI*_t32*_t35*_t46*params->sogga11_a[3]/pow(_t1, 0.8e1) - 0.0016218203069444442*_t22*_t41*_t8/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 6.763631420616097e-6*_t106*_t23*_t50/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 1.9605732854547992e-11*_t112*_t38*_t58*_t59*_t7/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 5.1102282336482893e-14*_t53*_t56*_t64/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t128 = _t70*(_t78 - 0.1e1) + _t77;
  const double _t129 = _t128*_t24;
  const double _t130 = 0.00011584430763888886*_t129;
  const double _t131 = 0.0006950658458333332*_t126 + 0.0006950658458333332*_t127 - _t130 + _t76;
  const double _t133 = _t121*params->sogga11_a[3];
  const double _t135 = -_t134*(-6.0443603926398463e-9*_t101 + _t104*_t52 + _t109 - _t116 - 1.7520782515365564e-14*_t118 - _t123 + 6.3018427032475701e-12*_t133 + _t42 + 0.0006950658458333332*_t84 - 0.0027802633833333328*_t86 - 0.0013901316916666664*_t88 + 0.0020851975374999998*_t90 + 0.0034753292291666658*_t92 + 4.5667865695141648e-17*_t95 + _t98);

  const double zk = _hc0[0]*_t67;
  const double dF_dna = -_t125*(-_t102*(_t100 + 0.0013901316916666664*_t73 + 0.0013901316916666664*_t75 - 0.00023168861527777772*_t80) - _t103*_t81 + _t105*_t82 + _t107*_t79 + _t109*_t85 + _t111*(_t110 + 0.0020851975374999998*_t73 + 0.0020851975374999998*_t75 - 0.0003475329229166666*_t80) + _t113*_t79 - _t116*_t85 - _t119*(_t117 + 0.0027802633833333328*_t73 + 0.0027802633833333328*_t75 - 0.00046337723055555545*_t80) - _t120*_t79 - _t123*_t85 + _t124 + _t42*_t85 - _t79*_t99 + _t82*_t84 - _t82*_t87 - _t82*_t89 + _t82*_t91 + _t82*_t93 + _t85*_t98 + _t96*(0.0034753292291666658*_t73 + 0.0034753292291666658*_t75 - 0.0005792215381944443*_t80 + _t94)) - _t68 - _t71*(_t69 + _t70*(_t6 - 0.1e1));
  const double dF_dnb = -_t125*(-_t102*(_t100 + 0.0013901316916666664*_t126 + 0.0013901316916666664*_t127 - 0.00023168861527777772*_t129) - _t103*_t130 + _t105*_t131 + _t107*_t128 + _t109*_t132 + _t111*(_t110 + 0.0020851975374999998*_t126 + 0.0020851975374999998*_t127 - 0.0003475329229166666*_t129) + _t113*_t128 - _t116*_t132 - _t119*(_t117 + 0.0027802633833333328*_t126 + 0.0027802633833333328*_t127 - 0.00046337723055555545*_t129) - _t120*_t128 - _t123*_t132 + _t124 - _t128*_t99 + _t131*_t84 - _t131*_t87 - _t131*_t89 + _t131*_t91 + _t131*_t93 + _t132*_t42 + _t132*_t98 + _t96*(0.0034753292291666658*_t126 + 0.0034753292291666658*_t127 - 0.0005792215381944443*_t129 + _t94)) - _t68 - _t71*(_t69 + _t70*(_t6 + 0.1e1));
  const double dF_dgaa = _t135;
  const double dF_dgab = -_t134*(-1.2088720785279693e-8*_t101 + 0.0013901316916666664*_t103 + _t104*_t114 + 4.380195628841391e-14*_t108 - 5.7973983605280824e-6*_t115*_t51 - 3.5041565030731128e-14*_t118 - 1.6804913875326853e-11*_t122 + 1.260368540649514e-11*_t133 + 0.0013901316916666664*_t84 - 0.0055605267666666656*_t86 - 0.0027802633833333328*_t88 + 0.0041703950749999996*_t90 + 0.0069506584583333315*_t92 + 9.1335731390283296e-17*_t95 + 1.8133081177919539e-8*_t97);
  const double dF_dgbb = _t135;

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

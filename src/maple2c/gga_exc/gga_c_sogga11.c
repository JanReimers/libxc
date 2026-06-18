/*
  Generated from python/gga_exc/gga_c_sogga11.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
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
  const double _t25 = sqrt(rs);
  const double _t26 = (0.1e1 / (_t3));
  const double _t27 = _t11*(0.044594587781999998*_t25 + 0.1748976233*_t26 + 0.033551568396000001*rs + 0.12236585478000001)/((_t8 * _t8)*(_t9 + 0.1e1));
  const double _t28 = _t1*(0.15279835421999999*_t25 + 0.23615562998999998*_t26 + 0.061303398631999996*rs + 0.22308199064000001)/((_t5 * _t5)*(_t6 + 0.1e1)) - 0.01328816518*_t7;
#endif

  const double f = -_t1*_t7 - _t13*_t16 - _t16*_t23;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -_t14*(_t13*_t24 + 0.2e1*_t15*_t21*(zeta * zeta * zeta) + _t23*_t24);
  out[1] = df_dzeta;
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
  const double df_dz = _t1*_t11*_t2*_t3*(_hc0[1]*_t3*_t9 - my_piecewise3(_t5, 0, (0.2e1 / 0.3e1)/POW_1_3(_t4)) - my_piecewise3(_t8, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t7)));
  out[2] = df_dz;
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
  const double df_dz = _hc0[2]*_t3;
  out[2] = df_dz;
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
  const double df_dz = _hc0[2]*_t2;
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t2;
  out[3] = df_drs;
#endif
}

static inline void sogga11_t0(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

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
  const double df_dz = _hc0[2]*_t4;
  out[2] = df_dz;
  const double df_drs = _hc0[3]*_t4;
  out[3] = df_drs;
#endif
}

static inline void sogga11_t1(const xc_func_type *p, double rs, double z, double xt, double *out) {
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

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
  const double df_dz = _hc0[2]*_t4;
  out[2] = df_dz;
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
  const double df_dxs0 = 0;
  out[2] = df_dxs0;
  const double df_dxt = _hc2[0]*(_hc0[1] + _hc1[1]);
  out[3] = df_dxt;
  const double df_dz = _hc2[0]*(_hc0[2] + _hc1[2]) + _hc2[1]*_t1;
  out[4] = df_dz;
  const double df_drs = _hc2[0]*(_hc0[3] + _hc1[3]) + _hc2[2]*_t1;
  out[5] = df_drs;
#endif
}

static inline void f_pw_zeta0(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = sqrt(rs);
  const double _t3 = 0.47231125997999995*_t2 + 0.030651699315999998*(rs * rs) + 0.22308199064000001*rs + 0.10186556948*pow(rs, 1.5);
  const double _t4 = (0.1e1 / (_t3));
  const double _t5 = xc_log1p(_t4);

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*(0.15279835421999999*sqrt(rs) + 0.061303398631999996*rs + 0.22308199064000001 + 0.23615562998999998/_t2)/((_t3 * _t3)*(_t4 + 0.1e1)) - 0.01328816518*_t5;
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t6 = M_CBRT3;
  double _hc0[2];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*POW_1_3(na)), _hc0);
  const double _t3 = 0.0013901316916666664*_t1*_t2*gaa/(_hc0[0]*(na * na * POW_1_3(na)));
  const double _t4 = xc_expm1(_t3);
  const double _t5 = 0.1e1 - _t3;

  const double zk = _hc0[0]*(-_t3*params->sogga11_a[1]/_t5 - pow(_t4, 0.5e1)*params->sogga11_b[5] + (_t4 * _t4 * _t4 * _t4)*params->sogga11_b[4] - (_t4 * _t4 * _t4)*params->sogga11_b[3] + (_t4 * _t4)*params->sogga11_b[2] - _t4*params->sogga11_b[1] + params->sogga11_a[0] + params->sogga11_b[0] + 5.7973983605280824e-6*(M_CBRTPI * M_CBRTPI)*_t6*(gaa * gaa)*params->sogga11_a[2]/(((_hc0[0]) * (_hc0[0]))*(_t5 * _t5)*(na * na * na * na * POW_1_3(na) * POW_1_3(na))) - 2.4177441570559385e-8*M_PI*(gaa * gaa * gaa)*params->sogga11_a[3]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t5 * _t5 * _t5)*pow(na, 0.7e1)) + 3.3609827750653705e-11*(M_PI * M_CBRTPI)*_t2*(gaa * gaa * gaa * gaa)*params->sogga11_a[4]/(((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]))*(_t5 * _t5 * _t5 * _t5)*(na * na * na * na * na * na * na * na * na * POW_1_3(na))) - 1.4016626012292451e-13*(M_PI * M_CBRTPI * M_CBRTPI)*_t6*pow(gaa, 0.5e1)*params->sogga11_a[5]/(pow(_hc0[0], 0.5e1)*pow(_t5, 0.5e1)*(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  assert(p->params != NULL);
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = M_CBRTPI;
  const double _t3 = (0.1e1 / (POW_1_3(na)));
  const double _t4 = _t1*_t3/_t2;
  const double _t7 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t8 = _t2*_t7;
  const double _t9 = _t8/(na * na * POW_1_3(na));
  const double _t10 = 0.0013901316916666664*_t9;
  const double _t16 = pow(na, -0.7e1);
  const double _t22 = (gaa * gaa * gaa);
  const double _t27 = (gaa * gaa);
  const double _t30 = M_CBRT3;
  const double _t31 = (M_CBRTPI * M_CBRTPI);
  const double _t38 = (M_PI * M_CBRTPI * M_CBRTPI);
  const double _t42 = (M_PI * M_CBRTPI);
  const double _t47 = (gaa * gaa * gaa * gaa);
  const double _t52 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t53 = 0.0032436406138888884*_t8;
  const double _t54 = M_CBRT2;
  const double _t57 = (0.1e1 / (na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t61 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t63 = (0.1e1 / (na * na * na * na * na * na * na * na * na * na * POW_1_3(na)));
  double _hc0[2];
  f_pw_zeta0(p, (0.1e1 / 0.2e1)*_t4, _hc0);
  const double _t5 = (0.1e1 / ((_hc0[0])));
  const double _t6 = _t5*gaa;
  const double _t11 = _t10*_t6;
  const double _t12 = xc_expm1(_t11);
  const double _t13 = (_t12 * _t12);
  const double _t14 = (_t12 * _t12 * _t12 * _t12);
  const double _t15 = (_t12 * _t12 * _t12);
  const double _t17 = 0.1e1 - _t11;
  const double _t18 = (0.1e1 / (_t17 * _t17 * _t17));
  const double _t19 = M_PI*_t18*params->sogga11_a[3];
  const double _t20 = _t16*_t19;
  const double _t21 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t23 = _t21*_t22;
  const double _t24 = 2.4177441570559385e-8*_t23;
  const double _t25 = params->sogga11_a[1]/_t17;
  const double _t26 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t28 = _t26*_t27;
  const double _t29 = _t28*params->sogga11_a[2];
  const double _t32 = (0.1e1 / (_t17 * _t17));
  const double _t33 = _t30*_t31*_t32;
  const double _t34 = _t33/(na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t35 = 5.7973983605280824e-6*_t34;
  const double _t36 = params->sogga11_a[5]/pow(_hc0[0], 0.5e1);
  const double _t37 = _t36*pow(gaa, 0.5e1);
  const double _t39 = pow(_t17, -0.5e1);
  const double _t40 = _t30*_t38*_t39;
  const double _t41 = _t40/(na * na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na));
  const double _t43 = (0.1e1 / (_t17 * _t17 * _t17 * _t17));
  const double _t44 = _t42*_t43*_t7;
  const double _t45 = _t44/(na * na * na * na * na * na * na * na * na * POW_1_3(na));
  const double _t46 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t48 = _t46*_t47;
  const double _t49 = _t48*params->sogga11_a[4];
  const double _t50 = 3.3609827750653705e-11*_t49;
  const double _t51 = -_t11*_t25 - pow(_t12, 0.5e1)*params->sogga11_b[5] - _t12*params->sogga11_b[1] + _t13*params->sogga11_b[2] + _t14*params->sogga11_b[4] - _t15*params->sogga11_b[3] - _t20*_t24 + _t29*_t35 - 1.4016626012292451e-13*_t37*_t41 + _t45*_t50 + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t55 = _hc0[1]*_t54;
  const double _t56 = _t28/pow(na, 0.8e1);
  const double _t58 = _t6*params->sogga11_a[2];
  const double _t59 = POW_1_3(0.18e2)*_hc0[1];
  const double _t60 = M_PI*_t43;
  const double _t62 = _t48*params->sogga11_a[5];
  const double _t64 = _t23*params->sogga11_a[4];
  const double _t65 = _t39*_t42;
  const double _t66 = _t18*_t31;
  const double _t67 = _t12 + 0.1e1;
  const double _t68 = _t67*params->sogga11_b[1];
  const double _t69 = 0.0006950658458333332*_hc0[1]*_t3*_t5*_t54 - _t53;
  const double _t70 = _t52*_t69;
  const double _t71 = _t6*params->sogga11_a[1];
  const double _t72 = _t37/pow(_t17, 0.6e1);
  const double _t73 = _t67*_t70;
  const double _t74 = _t12*params->sogga11_b[2];
  const double _t75 = _t13*params->sogga11_b[3];
  const double _t76 = _t15*params->sogga11_b[4];
  const double _t77 = _t14*params->sogga11_b[5];
  const double _t78 = _t67*_t9;

  const double zk = _hc0[0]*_t51;
  const double dF_dna = _hc0[0]*_t51 - 0.1e1 / 0.6e1*_hc0[1]*_t4*_t51 - gaa*na*(1.2088720785279693e-8*_hc0[1]*_t1*_t21*_t27*_t66*params->sogga11_a[3]/(na * na * na * na * na * na * na * na * POW_1_3(na)) - 1.692420909939157e-7*_t19*_t56 - 1.9324661201760275e-6*_t2*_t26*_t32*_t59*gaa*params->sogga11_a[2]/pow(na, 0.6e1) - 6.7219655501307398e-11*_t22*_t46*_t55*_t60*params->sogga11_a[4]/(na * na * na * na * na * na * na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t24*_t60*_t63*params->sogga11_a[3]*(0.0020851975374999998*_hc0[1]*_t3*_t5*_t54 - 0.0097309218416666652*_t8) + 0.0006950658458333332*_t25*_t5*_t55/(na * na * na * POW_1_3(na) * POW_1_3(na)) - _t25*_t52*_t53 + 1.4016626012292451e-13*_t30*_t38*_t72*(0.0034753292291666658*_hc0[1]*_t3*_t5*_t54 - 0.016218203069444444*_t8)/pow(na, 0.15e2) - 5.7973983605280824e-6*_t30*_t56*_t66*params->sogga11_a[2]*(0.0013901316916666664*_hc0[1]*_t3*_t5*_t54 - 0.0064872812277777768*_t8) + 0.0013901316916666664*_t32*_t57*_t69*_t71*_t8 + 2.7054525682464388e-5*_t33*_t57*_t58 + 1.1680521676910378e-13*_t36*_t47*_t59*_t65/pow(na, 0.13e2) - 1.6352730347674526e-12*_t40*_t61*_t62 + 3.1369172567276792e-10*_t44*_t63*_t64 - _t50*_t61*_t65*_t7*(0.0027802633833333328*_hc0[1]*_t3*_t5*_t54 - 0.012974562455555554*_t8) + _t68*_t70 - 0.2e1*_t73*_t74 + 0.3e1*_t73*_t75 - 0.4e1*_t73*_t76 + 0.5e1*_t73*_t77);
  const double dF_dgaa = -na*(_t10*_t25 + _t10*_t68 - 4.835488314111877e-8*M_PI*_t16*_t18*_t29 + 7.2532324711678156e-8*_t20*_t28 + 1.0082948325196112e-10*_t23*_t45*params->sogga11_a[3] - 1.1594796721056165e-5*_t34*_t58 + _t35*_t71 - 5.6066504049169804e-13*_t41*_t49 + 7.0083130061462256e-13*_t41*_t62 - 1.3443931100261482e-10*_t45*_t64 + 2.9227434044890655e-15*(M_PI * M_PI)*_t72/pow(na, 0.14e2) - 0.0027802633833333328*_t74*_t78 + 0.0041703950749999996*_t75*_t78 - 0.0055605267666666656*_t76*_t78 + 0.0069506584583333315*_t77*_t78);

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
  assert(p->params != NULL);
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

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
  assert(p->params != NULL);
  const gga_c_sogga11_params *params = (const gga_c_sogga11_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / (_t1));
  const double _t5 = _t4*(na - nb);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t2*_t6;
  const double _t8 = _t7/(_t1 * _t1 * POW_1_3(_t1));
  const double _t9 = 0.0006950658458333332*_t8;
  const double _t10 = gaa + 0.2e1*gab + gbb;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = -_t4*(_t11 - 0.2e1*na) <= 0;
  const double _t13 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t14 = (POW_1_3(na) * POW_1_3(na));
  const double _t15 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t16 = _t15/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t17 = my_piecewise3(_t12, _t13, _t14*_t16);
  const double _t18 = -_t4*(_t11 - 0.2e1*nb) <= 0;
  const double _t19 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t20 = my_piecewise3(_t18, _t13, _t16*_t19);
  const double _t21 = _t17 + _t20;
  const double _t34 = (_t21 * _t21 * _t21);
  const double _t36 = (_t10 * _t10 * _t10);
  const double _t42 = (_t21 * _t21);
  const double _t44 = (_t10 * _t10);
  const double _t48 = M_CBRT3;
  const double _t52 = pow(_t21, 0.5e1)*params->sogga11_a[5];
  const double _t57 = (M_PI * M_CBRTPI);
  const double _t60 = (_t21 * _t21 * _t21 * _t21);
  const double _t62 = (_t10 * _t10 * _t10 * _t10);
  const double _t69 = _t5 - 0.1e1;
  const double _t72 = (0.2e1 / 0.3e1)*_t15/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t73 = my_piecewise3(_t18, 0, -_t19*_t72);
  const double _t74 = (0.2e1 / 0.3e1)*_t16;
  const double _t75 = my_piecewise3(_t12, 0, _t74*(-_t14*_t4 + (0.1e1 / (POW_1_3(na)))));
  const double _t76 = -_t4*(0.0016218203069444442*_t17 + 0.0016218203069444442*_t20);
  const double _t83 = _t73 + _t75;
  const double _t92 = -_t4*(0.0081091015347222219*_t17 + 0.0081091015347222219*_t20);
  const double _t98 = -_t4*(0.0032436406138888884*_t17 + 0.0032436406138888884*_t20);
  const double _t104 = _t10*_t42*params->sogga11_a[2];
  const double _t108 = -_t4*(0.0048654609208333326*_t17 + 0.0048654609208333326*_t20);
  const double _t110 = _t60*params->sogga11_a[4];
  const double _t115 = -_t4*(0.0064872812277777768*_t17 + 0.0064872812277777768*_t20);
  const double _t123 = _t1*_t10;
  const double _t125 = my_piecewise3(_t12, 0, -_t14*_t72);
  const double _t126 = my_piecewise3(_t18, 0, _t74*(-_t19*_t4 + (0.1e1 / (POW_1_3(nb)))));
  const double _t130 = _t125 + _t126;
  const double _t132 = _t1*_t21;
  double _hc0[3];
  f_pw(p, (0.1e1 / 0.2e1)*_t3/POW_1_3(_t1), _t5, _hc0);
  const double _t22 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t21*_t22;
  const double _t24 = _t10*_t23;
  const double _t25 = _t24*_t9;
  const double _t26 = xc_expm1(_t25);
  const double _t27 = (_t26 * _t26);
  const double _t28 = (_t26 * _t26 * _t26 * _t26);
  const double _t29 = (_t26 * _t26 * _t26);
  const double _t30 = 0.1e1 - _t25;
  const double _t31 = (0.1e1 / (_t30 * _t30 * _t30));
  const double _t32 = M_PI*_t31/pow(_t1, 0.7e1);
  const double _t33 = _t32*params->sogga11_a[3];
  const double _t35 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t37 = _t35*_t36;
  const double _t38 = _t34*_t37;
  const double _t39 = 3.0221801963199231e-9*_t38;
  const double _t40 = params->sogga11_a[1]/_t30;
  const double _t41 = _t40*_t9;
  const double _t43 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t45 = _t43*_t44;
  const double _t46 = _t42*_t45;
  const double _t47 = _t46*params->sogga11_a[2];
  const double _t49 = (M_CBRTPI * M_CBRTPI)*_t48/(_t30 * _t30);
  const double _t50 = _t49/(_t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t51 = 1.4493495901320206e-6*_t50;
  const double _t53 = _t52/pow(_hc0[0], 0.5e1);
  const double _t54 = pow(_t10, 0.5e1)*_t53;
  const double _t55 = (M_PI * M_CBRTPI * M_CBRTPI)*_t48/pow(_t30, 0.5e1);
  const double _t56 = _t55/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t58 = (0.1e1 / (_t30 * _t30 * _t30 * _t30));
  const double _t59 = _t57*_t58*_t6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1));
  const double _t61 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t63 = _t61*_t62;
  const double _t64 = _t60*_t63;
  const double _t65 = _t64*params->sogga11_a[4];
  const double _t66 = -_t24*_t41 - pow(_t26, 0.5e1)*params->sogga11_b[5] - _t26*params->sogga11_b[1] + _t27*params->sogga11_b[2] + _t28*params->sogga11_b[4] - _t29*params->sogga11_b[3] - _t33*_t39 + _t47*_t51 - 4.380195628841391e-15*_t54*_t56 + 2.1006142344158566e-12*_t59*_t65 + params->sogga11_a[0] + params->sogga11_b[0];
  const double _t67 = -_hc0[0]*_t66;
  const double _t68 = _hc0[2]*_t3/(_t1 * POW_1_3(_t1));
  const double _t70 = 0.6e1*_hc0[1]*_t4;
  const double _t71 = (0.1e1 / 0.6e1)*_t1*_t66;
  const double _t77 = -_t68 - _t69*_t70;
  const double _t78 = _t23*_t77;
  const double _t79 = 0.00011584430763888886*_t78;
  const double _t80 = 0.0006950658458333332*_t73 + 0.0006950658458333332*_t75 + _t76 - _t79;
  const double _t81 = _t8*(_t26 + 0.1e1);
  const double _t82 = _t81*params->sogga11_b[1];
  const double _t84 = _t29*_t81*params->sogga11_b[4];
  const double _t85 = 0.4e1*_t84;
  const double _t86 = _t26*_t81*params->sogga11_b[2];
  const double _t87 = 0.2e1*_t86;
  const double _t88 = _t27*_t81*params->sogga11_b[3];
  const double _t89 = 0.3e1*_t88;
  const double _t90 = _t28*_t81*params->sogga11_b[5];
  const double _t91 = 0.5e1*_t90;
  const double _t93 = (M_PI * M_PI)*_t54/(pow(_t1, 0.14e2)*pow(_t30, 0.6e1));
  const double _t94 = 1.3140586886524173e-14*_t93;
  const double _t95 = _t33*_t46;
  const double _t96 = 9.0665405889597694e-9*_t95;
  const double _t97 = 1.5110900981599616e-9*_t33*_t34*_t35*_t44;
  const double _t99 = _t32*_t47;
  const double _t100 = 4.3480487703960618e-6*_t99;
  const double _t101 = _t40*_t8;
  const double _t102 = _t24*params->sogga11_a[1];
  const double _t103 = 0.0020851975374999998*_t102*_t50;
  const double _t105 = 4.8311653004400687e-7*_t104*_t43*_t50;
  const double _t106 = _t56*_t64*params->sogga11_a[5];
  const double _t107 = 2.1900978144206955e-14*_t106;
  const double _t109 = _t39*_t59*params->sogga11_a[3];
  const double _t111 = 1.4004094896105709e-12*_t110*_t36*_t59*_t61;
  const double _t112 = 2.8986991802640412e-6*_t50;
  const double _t113 = _t24*params->sogga11_a[2];
  const double _t114 = _t112*_t113;
  const double _t116 = _t56*_t65;
  const double _t117 = 6.3018427032475701e-12*_t116;
  const double _t118 = 3.6501630240344922e-15*_t53*_t56*_t62;
  const double _t119 = _t38*_t59;
  const double _t120 = _t119*params->sogga11_a[4];
  const double _t121 = 8.4024569376634263e-12*_t120;
  const double _t122 = -2.1155261374239462e-8*M_PI*_t31*_t34*_t45*params->sogga11_a[3]/pow(_t1, 0.8e1) - 0.0016218203069444442*_t21*_t40*_t7/(_t1 * _t1 * _t1 * POW_1_3(_t1)) + 6.763631420616097e-6*_t104*_t22*_t49/(_t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + 1.9605732854547992e-11*_t110*_t37*_t57*_t58*_t6/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1)) - 5.1102282336482893e-14*_t52*_t55*_t63/(_t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1));
  const double _t124 = _t68 + _t70*(_t5 + 0.1e1);
  const double _t127 = _t124*_t23;
  const double _t128 = 0.00011584430763888886*_t127;
  const double _t129 = 0.0006950658458333332*_t125 + 0.0006950658458333332*_t126 + _t128 + _t76;
  const double _t131 = _t119*params->sogga11_a[3];
  const double _t133 = -_t132*(_t102*_t51 + _t107 - _t114 - 1.7520782515365564e-14*_t116 - _t121 + 6.3018427032475701e-12*_t131 + _t41 + 0.0006950658458333332*_t82 - 0.0027802633833333328*_t84 - 0.0013901316916666664*_t86 + 0.0020851975374999998*_t88 + 0.0034753292291666658*_t90 + 4.5667865695141648e-17*_t93 + _t96 - 6.0443603926398463e-9*_t99);

  const double zk = _hc0[0]*_t66;
  const double dF_dna = -_t123*(-_t100*(0.0013901316916666664*_t73 + 0.0013901316916666664*_t75 - 0.00023168861527777772*_t78 + _t98) - _t101*_t79 + _t103*_t80 + _t105*_t77 + _t107*_t83 + _t109*(_t108 + 0.0020851975374999998*_t73 + 0.0020851975374999998*_t75 - 0.0003475329229166666*_t78) + _t111*_t77 - _t114*_t83 - _t117*(_t115 + 0.0027802633833333328*_t73 + 0.0027802633833333328*_t75 - 0.00046337723055555545*_t78) - _t118*_t77 - _t121*_t83 + _t122 + _t41*_t83 - _t77*_t97 + _t80*_t82 - _t80*_t85 - _t80*_t87 + _t80*_t89 + _t80*_t91 + _t83*_t96 + _t94*(0.0034753292291666658*_t73 + 0.0034753292291666658*_t75 - 0.0005792215381944443*_t78 + _t92)) - _t67 - _t71*(_t68 + _t69*_t70);
  const double dF_dnb = -_t123*(-_t100*(0.0013901316916666664*_t125 + 0.0013901316916666664*_t126 + 0.00023168861527777772*_t127 + _t98) + _t101*_t128 + _t103*_t129 - _t105*_t124 + _t107*_t130 + _t109*(_t108 + 0.0020851975374999998*_t125 + 0.0020851975374999998*_t126 + 0.0003475329229166666*_t127) - _t111*_t124 - _t114*_t130 - _t117*(_t115 + 0.0027802633833333328*_t125 + 0.0027802633833333328*_t126 + 0.00046337723055555545*_t127) + _t118*_t124 - _t121*_t130 + _t122 + _t124*_t97 + _t129*_t82 - _t129*_t85 - _t129*_t87 + _t129*_t89 + _t129*_t91 + _t130*_t41 + _t130*_t96 + _t94*(0.0034753292291666658*_t125 + 0.0034753292291666658*_t126 + 0.0005792215381944443*_t127 + _t92)) - _t124*_t71 - _t67;
  const double dF_dgaa = _t133;
  const double dF_dgab = -_t132*(0.0013901316916666664*_t101 + _t102*_t112 + 4.380195628841391e-14*_t106 - 5.7973983605280824e-6*_t113*_t50 - 3.5041565030731128e-14*_t116 - 1.6804913875326853e-11*_t120 + 1.260368540649514e-11*_t131 + 0.0013901316916666664*_t82 - 0.0055605267666666656*_t84 - 0.0027802633833333328*_t86 + 0.0041703950749999996*_t88 + 0.0069506584583333315*_t90 + 9.1335731390283296e-17*_t93 + 1.8133081177919539e-8*_t95 - 1.2088720785279693e-8*_t99);
  const double dF_dgbb = _t133;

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

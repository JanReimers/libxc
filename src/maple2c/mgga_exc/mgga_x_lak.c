/*
  Generated from python/mgga_exc/mgga_x_lak.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_lak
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

static inline void lak_gx(const xc_func_type *p, double s, double *out) {
  const double _t1 = sqrt(s);
  const double _t2 = 0.20210594393581116*_t1;
  const double _t3 = -0.1e1/log(DBL_EPSILON);
  const double _t4 = _t2 <= _t3;
  const double _t5 = _t3 > _t2;
  const double _t6 = my_piecewise3(_t5, _t3, _t2);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = exp(-_t7);
  const double _t9 = my_piecewise3(_t5, 0, 0.10105297196790558/_t1);
  const double _t10 = (0.1e1 / (_t6 * _t6));
  const double _t11 = _t10*_t8;
  const double _t12 = (_t9 * _t9);

  const double f = 0.1e1 - my_piecewise3(_t4, 0, _t8);
  const double df_ds = -my_piecewise3(_t4, 0, _t11*_t9);
  const double d2f_ds2 = -my_piecewise3(_t4, 0, _t11*(_t10*_t12 - 0.2e1*_t12*_t7 + my_piecewise3(_t5, 0, -0.05052648598395279/pow(s, 0.3e1 / 0.2e1))));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_fx0(const xc_func_type *p, double a, double *out) {
  const double _t1 = a - 0.1e1;
  const double _t2 = (0.1e1 / (a));
  const double _t3 = 1.206306719102564*_t2;
  const double _t4 = _t3 + 1.1103356059345268*a - 1.1103356059345268;
  const double _t5 = _t1*_t4;
  const double _t6 = (0.1e1 / (a * a));
  const double _t7 = _t3 - _t6*(1.206306719102564*a - 1.206306719102564) + 2.2206712118690537*a - 2.2206712118690537;
  const double _t8 = (M_PI * M_PI);
  const double _t9 = (_t1 * _t1)*(_t4 * _t4)*_t8;
  const double _t10 = (0.1e1 / ((_t9 + 0.4e1)));
  const double _t11 = 2.4126134382051281*a - 2.4126134382051281;

  const double f = -0.2e1*atan((0.1e1 / 0.2e1)*M_PI*_t5)/M_PI;
  const double df_da = -_t7/((0.1e1 / 0.4e1)*_t9 + 0.1e1);
  const double d2f_da2 = 0.4e1*_t10*(_t10*_t5*_t7*_t8*(-_t11*_t6 + 2.4126134382051281*_t2 + 4.4413424237381074*a - 4.4413424237381074) - _t11/(a * a * a) + 2.4126134382051281*_t6 - 2.2206712118690537);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lak_fx_taylor(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (M_PI * M_PI));
  const double _t2 = (a * a);
  const double _t3 = (a * a * a);
  const double _t4 = 3.0382638576511054*_t1 - 6.1251879226606034;
  const double _t5 = (a * a * a * a);
  const double _t6 = pow(a, 0.5e1);
  const double _t7 = (0.1e1 / (M_PI * M_PI * M_PI * M_PI));
  const double _t8 = pow(a, 0.6e1);
  const double _t9 = pow(M_PI, -0.6e1);
  const double _t10 = pow(a, 0.7e1);

  const double f = _t1*_t10*(127.2885463451274*_t1 - 231.09085960496407*_t7 + 9.8386995260314674*_t9 - 3.7096757882483615) - 6.3680062985054056*_t1*_t2 + _t1*_t3*_t4 + _t1*_t5*(17.504430347121136*_t1 - 3.09240597971597) - _t1*_t6*(-50.453215773052712*_t1 + 5.010963455068655*_t7 + 0.52440578643538516) - _t1*_t8*(-94.688636826289866*_t1 + 48.116328315995816*_t7 + 0.952210520893365) - _t1*pow(a, 0.8e1)*(-130.6373042881948*_t1 + 733.80614092773487*_t7 - 132.26257608511477*_t9 + 5.8539936457666313) - 3.3159062588790134*_t1*a + 0.1e1;
  const double df_da = _t1*(-_t10*(-1045.0984343055584*_t1 + 5870.449127421879*_t7 - 1058.1006086809182*_t9 + 46.83194916613305) + _t2*(9.1147915729533153*_t1 - 18.375563767981809) + _t3*(70.017721388484546*_t1 - 12.36962391886388) - _t5*(-252.26607886526355*_t1 + 25.054817275343275*_t7 + 2.6220289321769257) - _t6*(-568.13182095773914*_t1 + 288.69796989597489*_t7 + 5.7132631253601902) + _t8*(891.01982441589178*_t1 - 1617.6360172347486*_t7 + 68.870896682220277*_t9 - 25.967730517738531) - 12.736012597010811*a - 3.3159062588790134);
  const double d2f_da2 = _t1*(_t2*(210.05316416545364*_t1 - 37.10887175659164) - _t3*(-1009.0643154610542*_t1 + 100.2192691013731*_t7 + 10.488115728707703) + 0.6e1*_t4*a - _t5*(-2840.6591047886959*_t1 + 1443.4898494798745*_t7 + 28.56631562680095) + _t6*(5346.1189464953504*_t1 - 9705.8161034084915*_t7 + 413.22538009332163*_t9 - 155.80638310643118) - _t8*(-7315.6890401389082*_t1 + 41093.14389195315*_t7 - 7406.7042607664271*_t9 + 327.82364416293137) - 12.736012597010811);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lak_fx(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  lak_fx_taylor(p, a, _hc0);
  const double _t1 = a > DBL_EPSILON;
  const double _t2 = a <= DBL_EPSILON;
  const double _t3 = my_piecewise3(_t1, 0.1e1, 0);
  double _hc1[3];
  lak_fx0(p, my_piecewise3(_t1, a, DBL_EPSILON), _hc1);

  const double f = my_piecewise3(_t2, _hc0[0], _hc1[0]);
  const double df_da = my_piecewise3(_t2, _hc0[1], _hc1[1]*_t3);
  const double d2f_da2 = my_piecewise3(_t2, _hc0[2], _hc1[1]*my_piecewise3(_t1, 0, 0) + _hc1[2]*(_t3 * _t3));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lak_hx_ge4(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  lak_gx(p, s, _hc0);
  const double _t1 = (s * s);

  const double f = -1.1739999999999999*_hc0[0] - 0.032022742560873618*_t1 - 0.088696563426951563*(s * s * s * s) + 2.1739999999999999;
  const double df_ds = -1.1739999999999999*_hc0[1] - 0.35478625370780625*(s * s * s) - 0.064045485121747237*s;
  const double d2f_ds2 = -1.1739999999999999*_hc0[2] - 1.0643587611234189*_t1 - 0.064045485121747237;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_kx(const xc_func_type *p, double s, double *out) {
  const double _t1 = (s * s);
  const double _t2 = 0.82644628099173545*_t1*(_t1 + 0.1e1);
  const double _t3 = -0.1e1/log(DBL_EPSILON);
  const double _t4 = _t2 <= _t3;
  const double _t5 = _t3 > _t2;
  const double _t6 = my_piecewise3(_t5, _t3, _t2);
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = exp(-_t7);
  const double _t9 = my_piecewise3(_t5, 0, 1.6528925619834709*s*(0.2e1*_t1 + 0.1e1));
  const double _t10 = (0.1e1 / (_t6 * _t6));
  const double _t11 = _t10*_t8;
  const double _t12 = (_t9 * _t9);

  const double f = my_piecewise3(_t4, 0, _t8);
  const double df_ds = my_piecewise3(_t4, 0, _t11*_t9);
  const double d2f_ds2 = my_piecewise3(_t4, 0, _t11*(_t10*_t12 - 0.2e1*_t12*_t7 + my_piecewise3(_t5, 0, 9.9173553719008254*_t1 + 1.6528925619834709)));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_h1x(const xc_func_type *p, double s, double *out) {
  double _hc0[3];
  lak_hx_ge4(p, s, _hc0);
  double _hc1[3];
  lak_kx(p, s, _hc1);
  const double _t1 = _hc0[0] - 1.1000000000000001;

  const double f = _hc0[0] - _hc1[0]*_t1;
  const double df_ds = -_hc0[1]*_hc1[0] + _hc0[1] - _hc1[1]*_t1;
  const double d2f_ds2 = -0.2e1*_hc0[1]*_hc1[1] - _hc0[2]*_hc1[0] + _hc0[2] - _hc1[2]*_t1;

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_gnum(const xc_func_type *p, double s, double *out) {
  const double _t1 = (0.1e1 / 0.25e2)*(s * s);
  const double _t2 = -0.1e1/log(DBL_EPSILON);
  const double _t3 = _t1 <= _t2;
  const double _t4 = _t2 > _t1;
  const double _t5 = my_piecewise3(_t4, _t2, _t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = exp(-_t6);
  const double _t8 = my_piecewise3(_t4, 0, (0.2e1 / 0.25e2)*s);
  const double _t9 = (0.1e1 / (_t5 * _t5));
  const double _t10 = _t7*_t9;
  const double _t11 = (_t8 * _t8);

  const double f = 0.1e1 - my_piecewise3(_t3, 0, _t7);
  const double df_ds = -my_piecewise3(_t3, 0, _t10*_t8);
  const double d2f_ds2 = -my_piecewise3(_t3, 0, _t10*(-0.2e1*_t11*_t6 + _t11*_t9 + my_piecewise3(_t4, 0, 0.2e1 / 0.25e2)));

  out[0] = f;
  out[1] = df_ds;
  out[2] = d2f_ds2;
}

static inline void lak_fsa(const xc_func_type *p, double s, double a, double *out) {
  double _hc0[3];
  lak_gx(p, s, _hc0);
  double _hc1[3];
  lak_fx(p, a, _hc1);
  double _hc2[3];
  lak_h1x(p, s, _hc2);
  double _hc3[3];
  lak_gnum(p, s, _hc3);
  const double _t1 = _hc1[0] - 0.1e1;
  const double _t2 = _hc2[0] - 1.1739999999999999;
  const double _t3 = _hc3[0]*_t2;
  const double _t4 = _hc2[1]*_hc3[0];
  const double _t5 = _hc3[1]*_t2;

  const double f = 1.1739999999999999*_hc0[0] - _t1*_t3;
  const double df_da = -_hc1[1]*_t3;
  const double d2f_da2 = -_hc1[2]*_t3;
  const double df_ds = 1.1739999999999999*_hc0[1] - _t1*_t4 - _t1*_t5;
  const double d2f_ds_da = -_hc1[1]*(_t4 + _t5);
  const double d2f_ds2 = 1.1739999999999999*_hc0[2] - 0.2e1*_hc2[1]*_hc3[1]*_t1 - _hc2[2]*_hc3[0]*_t1 - _hc3[2]*_t1*_t2;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
  out[3] = df_ds;
  out[4] = d2f_ds_da;
  out[5] = d2f_ds2;
}

static inline void lak_alpha(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (0.1e1 / (t));
  const double _t2 = (x * x);
  const double _t3 = (0.1e1 / 0.8e1)*_t2;
  const double _t4 = -_t1*_t3 + 0.1e1;
  const double _t5 = _t4 > 1.0e-10;
  const double _t6 = my_piecewise3(_t5, _t4, 1.0e-10);
  const double _t7 = (0.5e1 / 0.9e1)*POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t8 = _t7*t;
  const double _t9 = (0.1e1 / (t * t));
  const double _t10 = my_piecewise3(_t5, _t3*_t9, 0);
  const double _t11 = (0.1e1 / 0.4e1)*_t1;
  const double _t12 = my_piecewise3(_t5, -_t11*x, 0);

  const double f = _t6*_t8;
  const double df_dt = _t7*(_t10*t + _t6);
  const double d2f_dt2 = _t7*(0.2e1*_t10 + t*my_piecewise3(_t5, -0.1e1 / 0.4e1*_t2/(t * t * t), 0));
  const double df_dx = _t12*_t8;
  const double d2f_dx_dt = _t7*(_t12 + t*my_piecewise3(_t5, (0.1e1 / 0.4e1)*_t9*x, 0));
  const double d2f_dx2 = _t8*my_piecewise3(_t5, -_t11, 0);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void lak_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[6];
  lak_alpha(p, x, t, _hc0);
  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;
  double _hc1[6];
  lak_fsa(p, _t2*x, _hc0[0], _hc1);
  const double _t3 = _hc0[3]*_hc1[2];
  const double _t4 = _hc1[4]*_t1;

  const double f = _hc1[0];
  const double df_dt = _hc0[1]*_hc1[1];
  const double d2f_dt2 = ((_hc0[1]) * (_hc0[1]))*_hc1[2] + _hc0[2]*_hc1[1];
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[3]*_hc1[1] + _hc1[3]*_t2;
  const double d2f_dx_dt = _hc0[1]*_t3 + (0.1e1 / 0.12e2)*_hc0[1]*_t4 + _hc0[4]*_hc1[1];
  const double d2f_dx_du = 0;
  const double d2f_dx2 = (0.1e1 / 0.12e2)*_hc0[3]*(0.12e2*_t3 + _t4) + _hc0[5]*_hc1[1] + (0.1e1 / 0.144e3)*_t1*(0.12e2*_hc0[3]*_hc1[4] + _hc1[5]*_t1);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[10];
  lak_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[10];
  lak_f(p, _t1*_t4, 0, _t5*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_hc0[0]*_hc2[3]*_t7 + 0.2e1*_hc2[0]*_t2*(0.5e1*_hc0[1]*_t2*_t6*ta + 0.4e1*_hc0[6]*_t1)/na));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t4/_t1);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc0[1]*_hc2[0]*_t5);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.12e2)*_t8;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t1;
  const double _t14 = 0.5e1*ta;
  const double _t15 = _t14*_t2*_t7;
  const double _t20 = (0.1e1 / (_t1));
  const double _t23 = my_piecewise3(_t10, 0, 0);
  const double _t24 = _t23*na;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = 0.2e1*_t5;
  const double _t36 = (0.1e1 / (na * na * na));
  double _hc0[10];
  lak_f(p, _t1*_t4, 0, _t6*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t7*_t9, _hc1[0], _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc0[0]*_hc2[0]);
  const double _t12 = _hc0[0]*_hc2[3]*_t9;
  const double _t16 = _hc0[1]*_t15 + _hc0[6]*_t13;
  const double _t17 = 0.2e1*_hc2[0];
  const double _t18 = _t17*_t2;
  const double _t19 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t3*(_t12 + _t16*_t18/na));
  const double _t21 = _hc2[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc0[6]*_t21*_t4);
  const double _t25 = my_piecewise3(_t10, 0, _hc0[1]*_hc2[0]*_t6);
  const double _t29 = _hc2[3]*_t8;
  const double _t30 = M_CBRT3*_t29;
  const double _t31 = _hc0[1]*_t5;
  const double _t33 = _hc0[6]*_t2;
  const double _t35 = _hc0[7]/(na * na * na * na);

  const double zk = _t11;
  const double dF_dna = _t11 + _t19*na;
  const double dF_dgaa = _t22*na;
  const double dF_dla = _t24;
  const double dF_dta = _t25*na;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t10, 0, (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc0[0]*_hc2[5]*_t26/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc2[0]*(0.14e2*_t1*_t32*_t33 + _t1*_t34*(_hc0[7]*_t15 + _hc0[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t14*(_hc0[2]*_t15 + _hc0[7]*_t13)/pow(na, 0.5e1) + 0.20e2*_t28*_t31*ta) + (0.2e1 / 0.9e1)*_t12*_t27 + (0.2e1 / 0.9e1)*_t16*_t28*_t30);
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_hc0[6]*_t20*_t26*_t30 - 0.1e1 / 0.6e1*_t17*(_hc0[9]*_t28*_t34 + _t14*_t20*_t35 + 0.2e1*_t20*_t27*_t33));
  const double d2F_dna_dla = _t23*(na + 0.1e1);
  const double d2F_dna_dta = _t25 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*POW_1_3(0.6e1)*_hc0[1]*_t29*_t36 - 0.1e1 / 0.3e1*_hc2[0]*(0.10e2*_hc0[2]*_t2*ta/(na * na * na * na * POW_1_3(na)) + 0.8e1*_t1*_t35 + 0.5e1*_t26*_t31));
  const double d2F_dgaa2 = na*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc2[0]*_t4*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2*_t3/gaa));
  const double d2F_dgaa_dla = _t24;
  const double d2F_dgaa_dta = na*my_piecewise3(_t10, 0, _hc0[7]*_t21*_t36);
  const double d2F_dla2 = _t24;
  const double d2F_dla_dta = _t24;
  const double d2F_dta2 = na*my_piecewise3(_t10, 0, _hc0[2]*_t18*_t32);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[10];
  lak_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[10];
  lak_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc3);
  double _hc4[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc0[10];
  lak_f(p, _t1*_t2, 0, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[10];
  lak_f(p, _t7*_t8, 0, _t9*tb, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[3]*_t5 + 0.2e1*_hc2[0]*(0.5e1*_hc0[1]*_t4*ta + 0.4e1*_hc0[6]*_t1)/na));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_hc3[0]*_hc4[3]*_t5 + 0.2e1*_hc4[0]*(0.5e1*_hc3[1]*_t10*tb + 0.4e1*_hc3[6]*_t7)/nb));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[6]*_hc4[0]*_t8/_t7);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc0[1]*_hc2[0]*_t3);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[1]*_hc4[0]*_t9);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t17 = 0.4e1*_t1;
  const double _t19 = _t4*ta;
  const double _t25 = 0.4e1*_t7;
  const double _t27 = _t10*tb;
  const double _t31 = (0.1e1 / (_t1));
  const double _t35 = (0.1e1 / (_t7));
  const double _t39 = my_piecewise3(_t11, 0, 0);
  const double _t40 = _t39*na;
  const double _t41 = my_piecewise3(_t13, 0, 0);
  const double _t42 = _t41*nb;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = 0.4e1*_t48;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = 0.5e1*_t19;
  const double _t53 = 0.5e1*ta;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t56 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t57 = 0.4e1*_t56;
  const double _t58 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t60 = 0.5e1*_t27;
  const double _t61 = 0.5e1*tb;
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t64 = (0.1e1 / (nb * nb * nb * nb));
  const double _t66 = (0.1e1 / (na * na * na));
  const double _t67 = (0.1e1 / (nb * nb * nb));
  double _hc0[10];
  lak_f(p, _t1*_t2, 0, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[10];
  lak_f(p, _t7*_t8, 0, _t9*tb, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc2[3]*_t5;
  const double _t16 = _hc0[0]*_t15;
  const double _t18 = 0.5e1*_hc0[1];
  const double _t20 = _hc0[6]*_t17 + _t18*_t19;
  const double _t21 = 0.2e1*_hc2[0];
  const double _t22 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_t16 + _t20*_t21/na));
  const double _t23 = _hc4[3]*_t5;
  const double _t24 = _hc3[0]*_t23;
  const double _t26 = 0.5e1*_hc3[1];
  const double _t28 = _hc3[6]*_t25 + _t26*_t27;
  const double _t29 = 0.2e1*_hc4[0];
  const double _t30 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_t24 + _t28*_t29/nb));
  const double _t32 = _hc0[6]*_t31;
  const double _t33 = _hc2[0]*_t2;
  const double _t34 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t32*_t33);
  const double _t36 = _hc3[6]*_t35;
  const double _t37 = _hc4[0]*_t8;
  const double _t38 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t36*_t37);
  const double _t43 = my_piecewise3(_t11, 0, _hc0[1]*_hc2[0]*_t3);
  const double _t44 = my_piecewise3(_t13, 0, _hc3[1]*_hc4[0]*_t9);
  const double _t51 = _hc0[7]*_t17;
  const double _t59 = _hc3[7]*_t25;
  const double _t63 = _hc0[7]*_t31;
  const double _t65 = _hc3[7]*_t35;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t22*na;
  const double dF_dnb = _t14 + _t30*nb;
  const double dF_dgaa = _t34*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t38*nb;
  const double dF_dla = _t40;
  const double dF_dlb = _t42;
  const double dF_dta = _t43*na;
  const double dF_dtb = _t44*nb;
  const double d2F_dna2 = 0.2e1*_t22 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_hc0[0]*_hc2[5]*_t45*_t46 + (0.1e1 / 0.9e1)*_hc2[0]*(0.40e2*_hc0[1]*_t48*ta + 0.28e2*_hc0[6]*_t1*_t50 + _t17*(_hc0[7]*_t52 + _hc0[9]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*(_hc0[2]*_t52 + _t51)/pow(na, 0.5e1)) + (0.1e1 / 0.36e2)*_t15*_t20*_t49 + (0.2e1 / 0.9e1)*_t16*_t47);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t30 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_hc3[0]*_hc4[5]*_t46*_t54 + (0.1e1 / 0.9e1)*_hc4[0]*(0.40e2*_hc3[1]*_t56*tb + 0.28e2*_hc3[6]*_t58*_t7 + _t25*(_hc3[7]*_t60 + _hc3[9]*_t25)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t61*(_hc3[2]*_t60 + _t59)/pow(nb, 0.5e1)) + (0.1e1 / 0.36e2)*_t23*_t28*_t57 + (0.2e1 / 0.9e1)*_t24*_t55);
  const double d2F_dna_dgaa = _t34 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t15*_t32*_t45 - 0.1e1 / 0.12e2*_t21*(_hc0[9]*_t49 + 0.4e1*_t32*_t47 + _t53*_t62*_t63));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t38 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t23*_t36*_t54 - 0.1e1 / 0.12e2*_t29*(_hc3[9]*_t57 + 0.4e1*_t36*_t55 + _t61*_t64*_t65));
  const double d2F_dna_dla = _t39*(na + 0.1e1);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t41*(nb + 0.1e1);
  const double d2F_dna_dta = _t43 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc0[1]*_t15*_t66 - 0.1e1 / 0.6e1*_t21*(_hc0[2]*_t53/(na * na * na * na * POW_1_3(na)) + _t18*_t45 + _t51*_t62));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t44 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc3[1]*_t23*_t67 - 0.1e1 / 0.6e1*_t29*(_hc3[2]*_t61/(nb * nb * nb * nb * POW_1_3(nb)) + _t26*_t54 + _t59*_t64));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t33*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t37*(-_hc3[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[9]*_t8/gbb));
  const double d2F_dgaa_dla = _t40;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t42;
  const double d2F_dgaa_dta = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc2[0]*_t63*_t66);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc4[0]*_t65*_t67);
  const double d2F_dla2 = _t40;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t42;
  const double d2F_dla_dta = _t40;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t42;
  const double d2F_dta2 = na*my_piecewise3(_t11, 0, _hc0[2]*_hc2[0]*_t50);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, _hc3[2]*_hc4[0]*_t58);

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

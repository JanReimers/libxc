/*
  Generated from python/mgga_exc/mgga_x_br89_explicit.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_br89_explicit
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

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  mgga_x_br89_params *params = (mgga_x_br89_params *)(p->params);
  const double _t1 = (0.1e1 / 0.6e1)*params->gamma;

  const double f = (0.1e1 / 0.12e2)*(-0.8e1*params->gamma*t + params->gamma*(x * x) + 0.2e1*u);
  const double df_dt = -0.2e1 / 0.3e1*params->gamma;
  const double d2f_dt2 = 0;
  const double df_du = 0.1e1 / 0.6e1;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _t1*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _t1;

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

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {
  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;
  const double _t2 = Q > 0;
  const double _t3 = my_piecewise3(_t2, 0, 0);

  const double f = my_piecewise3(_t1, my_piecewise3(_t2, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  const double df_dQ = my_piecewise3(_t1, _t3, 0.1e1);
  const double d2f_dQ2 = my_piecewise3(_t1, _t3, 0);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {
  const double _t1 = exp((0.1e1 / 0.3e1)*x);
  const double _t2 = (x + 0.2e1)*exp(-x);
  const double _t3 = (0.1e1 / (x));
  const double _t4 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI/M_CBRT3;
  const double _t5 = _t3*_t4;
  const double _t6 = exp(-0.2e1 / 0.3e1*x);
  const double _t7 = _t6*(x + 0.1e1);
  const double _t8 = 0.3e1*_t7;
  const double _t9 = 0.2e1 - _t2;
  const double _t10 = _t1*_t9;
  const double _t11 = (0.1e1 / (x * x));

  const double f = (0.4e1 / 0.3e1)*_t1*_t5*((0.1e1 / 0.2e1)*_t2 - 0.1e1);
  const double df_dx = (0.2e1 / 0.9e1)*_t5*(0.3e1*_t1*_t3*_t9 - _t10 - _t8);
  const double d2f_dx2 = (0.4e1 / 0.27e2)*_t4*(0.3e1*_t10*_t11 - 0.1e1 / 0.2e1*_t10*_t3 - 0.9e1*_t10/(x * x * x) + 0.9e1*_t11*_t7 - _t3*_t8 + (0.9e1 / 0.2e1)*_t6);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void br89_y(const xc_func_type *p, double Q, double *out) {
  const double _t1 = (M_CBRTPI * M_CBRTPI);
  const double _t2 = (0.2e1 / 0.3e1)*_t1;

  const double f = _t2/Q;
  const double df_dQ = -_t2/(Q * Q);
  const double d2f_dQ2 = (0.4e1 / 0.3e1)*_t1/(Q * Q * Q);

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void pgk_x_upper(const xc_func_type *p, double y, double *out) {
  const double _t1 = (y * y);
  const double _t2 = (y * y * y);
  const double _t3 = (y * y * y * y);
  const double _t4 = pow(y, 0.5e1);
  const double _t5 = 62.39226833857424*_t1 + 463.1481642793812*_t2 + 785.2360350104029*_t3 + 1657.962968223273*_t4 + 0.4791793102397135*y + 3.347285060926091e-5;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = (log(sqrt(0.1e1 + 0.22986646313162379/(y * y)) + 0.47944391030820675/y)) + 0.2e1;
  const double _t8 = 66.74276451594061*_t1 + 434.2678089722977*_t2 + 824.7765766052239*_t3 + 1657.965273158212*_t4 + 0.5812865360445791*y + 4.435009886795587e-5;
  const double _t9 = _t6*_t7*_t8;
  const double _t10 = 1302.8034269168931*_t1 + 3299.1063064208956*_t2 + 8289.82636579106*_t3 + 133.48552903188122*y + 0.5812865360445791;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = 0.22986646313162379*_t11 + 0.1e1;
  const double _t13 = pow(_t12, -0.1e1 / 0.2e1);
  const double _t14 = _t11*_t13;
  const double _t15 = 1389.4444928381436*_t1 + 3140.9441400416116*_t2 + 8289.814841116365*_t3 + 124.78453667714848*y + 0.4791793102397135;

  const double f = _t9;
  const double df_dy = _t6*(_t10*_t7 - _t14*(31.999412004302394*_t1 + 208.20705645465576*_t2 + 395.43410701822478*_t3 + 794.90135371818729*_t4 + 0.27869428985072537*y + 2.1263384823808336e-5) - _t15*_t9);
  const double d2f_dy2 = _t6*(-0.2e1*_t10*_t15*_t6*_t7 + 0.95888782061641349*_t11*_t13*_t15*_t6*_t8 + _t13*(63.998824008604787*_t1 + 416.41411290931152*_t2 + 790.86821403644956*_t3 + 1589.8027074363746*_t4 + 0.55738857970145074*y + 4.2526769647616671e-5)/_t2 - _t14*(1249.2423387279346*_t1 + 3163.4728561457982*_t2 + 7949.0135371818729*_t3 + 127.99764801720957*y + 0.55738857970145074) + _t15*_t7*_t8*(2778.8889856762872*_t1 + 6281.8882800832232*_t2 + 16579.62968223273*_t3 + 249.56907335429696*y + 0.958358620479427)/(_t5 * _t5) + _t7*(9897.3189192626868*_t1 + 33159.30546316424*_t2 + 2605.6068538337862*y + 133.48552903188122) - _t9*(9422.8324201248348*_t1 + 33159.25936446546*_t2 + 2778.8889856762872*y + 124.78453667714848) - (7.355591659720616*_t1 + 47.859819666278042*_t2 + 90.897039581891343*_t3 + 182.72116271773954*_t4 + 0.064062470702965838*y + 4.8877390636554676e-6)/(pow(_t12, 0.3e1 / 0.2e1)*_t4));

  out[0] = f;
  out[1] = df_dy;
  out[2] = d2f_dy2;
}

static inline void pgk_x_lower(const xc_func_type *p, double y, double *out) {
  const double _t1 = 1.525525181200953*y + 0.4576575543602858;
  const double _t2 = atan(_t1) - 0.4292036732051034;
  const double _t3 = (y * y);
  const double _t4 = (y * y * y);
  const double _t5 = (y * y * y * y);
  const double _t6 = pow(y, 0.5e1);
  const double _t7 = -3.843384186230215*_t3 + 9.591205088051849*_t4 - 2.173018028591672*_t5 + 30.42513385160366*_t6 + 1.779981349455627*y - 0.4771976183772063;
  const double _t8 = (0.1e1 / (_t7));
  const double _t9 = -5.474515996423288*_t3 + 12.65730812710829*_t4 - 4.125058472512136*_t5 + 30.42513395716384*_t6 + 2.636397787137096*y - 0.7566445420735584;
  const double _t10 = _t8*_t9;
  const double _t11 = _t10*_t2;
  const double _t12 = _t2*(37.97192438132487*_t3 - 16.500233890048544*_t4 + 152.1256697858192*_t5 - 10.949031992846576*y + 2.636397787137096);
  const double _t13 = (_t1 * _t1) + 0.1e1;
  const double _t14 = (0.1e1 / (_t13));
  const double _t15 = 28.773615264155547*_t3 - 8.692072114366688*_t4 + 152.1256692580183*_t5 - 7.68676837246043*y + 1.779981349455627;

  const double f = -_t11;
  const double df_dy = _t8*(-_t12 - _t14*(-8.3515120074311522*_t3 + 19.309042274123169*_t4 - 6.2928805737436027*_t5 + 46.414307993065635*_t6 + 4.0218912119401099*y - 1.1542803021514773) + _t15*_t2*_t8*_t9);
  const double d2f_dy2 = _t8*(3.051050362401906*_t10*_t14*_t15 + _t11*(-26.076216343100064*_t3 + 608.5026770320732*_t4 + 57.547230528311094*y - 7.68676837246043) + 0.2e1*_t12*_t15*_t8 - _t14*(115.85425364473901*_t3 - 50.343044589948821*_t4 + 464.14307993065635*_t5 - 33.406048029724609*y + 8.0437824238802198) - _t15*_t2*_t9*(57.547230528311094*_t3 - 17.384144228733376*_t4 + 304.2513385160366*_t5 - 15.37353674492086*y + 3.559962698911254)/(_t7 * _t7) - _t2*(-49.500701670145632*_t3 + 608.5026791432768*_t4 + 75.94384876264974*y - 10.949031992846576) + 1.525525181200953*_t9*(4.654454156956401*y + 1.39633624708692)/(_t13 * _t13));

  out[0] = f;
  out[1] = df_dy;
  out[2] = d2f_dy2;
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {
  double _hc0[3];
  br89_y(p, Q, _hc0);
  const double _t1 = _hc0[0] > -4.9999999999999999e-13;
  const double _t2 = _hc0[0] > 4.9999999999999999e-13;
  const double _t3 = _hc0[0] <= 0;
  const double _t4 = my_piecewise3(_t1, 0, _hc0[1]);
  const double _t5 = my_piecewise3(_t2, _hc0[1], 0);
  double _hc1[3];
  pgk_x_lower(p, my_piecewise3(_t1, -4.9999999999999999e-13, _hc0[0]), _hc1);
  double _hc2[3];
  pgk_x_upper(p, my_piecewise3(_t2, _hc0[0], 4.9999999999999999e-13), _hc2);

  const double f = my_piecewise3(_t3, _hc1[0], _hc2[0]);
  const double df_dQ = my_piecewise3(_t3, _hc1[1]*_t4, _hc2[1]*_t5);
  const double d2f_dQ2 = my_piecewise3(_t3, _hc1[1]*my_piecewise3(_t1, 0, _hc0[2]) + _hc1[2]*(_t4 * _t4), _hc2[1]*my_piecewise3(_t2, _hc0[2], 0) + _hc2[2]*(_t5 * _t5));

  out[0] = f;
  out[1] = df_dQ;
  out[2] = d2f_dQ2;
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[10];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[3];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[3];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[3];
  br89_v(p, _hc2[0], _hc3);
  const double _t1 = _hc2[1]*_hc3[1];
  const double _t2 = _hc1[1]*_t1;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = _hc1[2]*_t1;
  const double _t5 = ((_hc1[1]) * (_hc1[1]));
  const double _t6 = _hc2[2]*_hc3[1]*_t5;
  const double _t7 = ((_hc2[1]) * (_hc2[1]))*_hc3[2]*_t5;
  const double _t8 = (0.1e1 / 0.2e1)*_t4 + (0.1e1 / 0.2e1)*_t6 + (0.1e1 / 0.2e1)*_t7;
  const double _t9 = _hc0[1]*_t8;
  const double _t10 = ((_hc0[6]) * (_hc0[6]));

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  const double df_dt = -_hc0[1]*_t3;
  const double d2f_dt2 = -((_hc0[1]) * (_hc0[1]))*_t8;
  const double df_du = -_hc0[3]*_t3;
  const double d2f_du_dt = -_hc0[3]*_t9;
  const double d2f_du2 = -((_hc0[3]) * (_hc0[3]))*_t8;
  const double df_dx = -_hc0[6]*_t3;
  const double d2f_dx_dt = -_hc0[6]*_t9;
  const double d2f_dx_du = -_hc0[3]*_hc0[6]*_t8;
  const double d2f_dx2 = -0.1e1 / 0.2e1*_hc0[9]*_t2 - 0.1e1 / 0.2e1*_t10*_t4 - 0.1e1 / 0.2e1*_t10*_t6 - 0.1e1 / 0.2e1*_t10*_t7;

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
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  double _hc0[10];
  br89_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t6 = (0.1e1 / (POW_1_3(na)));
  const double _t7 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.5e1*_t2*_t6;
  const double _t11 = 0.2e1*na;
  double _hc0[10];
  br89_f(p, _t1*_t4, _t5*la, _t5*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t6*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t12 = _hc2[0]*_t5;

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t9 + 0.2e1*na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_hc0[0]*_hc2[3]*_t7 + 0.2e1*_hc2[0]*_t2*(_hc0[1]*_t10*ta + _hc0[3]*_t10*la + 0.4e1*_hc0[6]*_t1)/na));
  const double dF_dgaa = _t11*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t4/_t1);
  const double dF_dla = _t11*my_piecewise3(_t8, 0, _hc0[3]*_t12);
  const double dF_dta = _t11*my_piecewise3(_t8, 0, _hc0[1]*_t12);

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
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t6 = _t5/(na * POW_1_3(na) * POW_1_3(na));
  const double _t7 = (0.1e1 / (POW_1_3(na)));
  const double _t8 = (0.1e1 / (M_CBRTPI));
  const double _t9 = POW_1_3(0.6e1)*_t8;
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t1;
  const double _t15 = _t2*_t7;
  const double _t16 = _t15*ta;
  const double _t18 = _t15*la;
  const double _t20 = 0.2e1*_t2;
  const double _t23 = (0.1e1 / (_t1));
  const double _t26 = 0.2e1*na;
  const double _t30 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = 0.20e2*_t32*_t5;
  const double _t36 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t37 = 0.5e1*_t16;
  const double _t38 = 0.5e1*_t18;
  const double _t39 = 0.5e1/pow(na, 0.5e1);
  const double _t40 = 0.2e1*_t5;
  const double _t42 = (0.1e1 / (na * na * na * na));
  const double _t44 = 0.5e1*_t23;
  const double _t46 = (0.1e1 / (na * na * na));
  const double _t48 = _t30*_t5;
  const double _t49 = 0.8e1*_t1;
  const double _t50 = 0.10e2*_t2/(na * na * na * na * POW_1_3(na));
  const double _t51 = _t50*ta;
  const double _t52 = _t50*la;
  double _hc0[10];
  br89_f(p, _t1*_t4, _t6*la, _t6*ta, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t7*_t9, _hc1[0], _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc0[0]*_hc2[0]);
  const double _t12 = _hc0[0]*_hc2[3]*_t9;
  const double _t14 = 0.5e1*_hc0[1];
  const double _t17 = 0.5e1*_hc0[3];
  const double _t19 = _hc0[6]*_t13 + _t14*_t16 + _t17*_t18;
  const double _t21 = _hc2[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t3*(_t12 + _t19*_t21/na));
  const double _t24 = _hc2[0]*_t23;
  const double _t25 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc0[6]*_t24*_t4);
  const double _t27 = _hc2[0]*_t6;
  const double _t28 = my_piecewise3(_t10, 0, _hc0[3]*_t27);
  const double _t29 = my_piecewise3(_t10, 0, _hc0[1]*_t27);
  const double _t33 = _hc2[3]*_t8;
  const double _t34 = POW_1_3(0.12e2)*_t33;
  const double _t41 = _hc0[6]*_t23;
  const double _t43 = _hc0[7]*_t42;
  const double _t45 = _hc0[8]*_t42;
  const double _t47 = M_CBRT3*_t33*_t46;
  const double _t53 = _t24*_t46;
  const double _t54 = _t21*_t36;

  const double zk = 0.2e1*_t11;
  const double dF_dna = 0.2e1*_t11 + 0.2e1*_t22*na;
  const double dF_dgaa = _t25*_t26;
  const double dF_dla = _t26*_t28;
  const double dF_dta = _t26*_t29;
  const double d2F_dna2 = 0.4e1*_t22 + 0.2e1*na*my_piecewise3(_t10, 0, (0.1e1 / 0.36e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc0[0]*_hc2[5]*_t30/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_hc2[0]*(_hc0[1]*_t35*ta + _hc0[3]*_t35*la + 0.14e2*_hc0[6]*_t1*_t2*_t36 + _t1*_t40*(_hc0[7]*_t37 + _hc0[8]*_t38 + _hc0[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t39*la*(_hc0[4]*_t37 + _hc0[5]*_t38 + _hc0[8]*_t13) + _t39*ta*(_hc0[2]*_t37 + _hc0[4]*_t38 + _hc0[7]*_t13)) + (0.2e1 / 0.9e1)*_t12*_t31 + (0.1e1 / 0.9e1)*_t19*_t32*_t34);
  const double d2F_dna_dgaa = 0.2e1*_t25 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc2[0]*(_hc0[9]*_t32*_t40 + _t20*_t31*_t41 + _t43*_t44*ta + _t44*_t45*la) - 0.1e1 / 0.12e2*_t30*_t34*_t41);
  const double d2F_dna_dla = 0.2e1*_t28 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc0[3]*_t47 - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[4]*_t51 + _hc0[5]*_t52 + _t17*_t48 + _t45*_t49));
  const double d2F_dna_dta = 0.2e1*_t29 + 0.2e1*na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc0[1]*_t47 - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[2]*_t51 + _hc0[4]*_t52 + _t14*_t48 + _t43*_t49));
  const double d2F_dgaa2 = _t26*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc2[0]*_t4*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2*_t3/gaa));
  const double d2F_dgaa_dla = _t26*my_piecewise3(_t10, 0, _hc0[8]*_t53);
  const double d2F_dgaa_dta = _t26*my_piecewise3(_t10, 0, _hc0[7]*_t53);
  const double d2F_dla2 = _t26*my_piecewise3(_t10, 0, _hc0[5]*_t54);
  const double d2F_dla_dta = _t26*my_piecewise3(_t10, 0, _hc0[4]*_t54);
  const double d2F_dta2 = _t26*my_piecewise3(_t10, 0, _hc0[2]*_t54);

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
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t2 = -nb;
  const double _t3 = na + nb;
  const double _t4 = (_t2 + na)/_t3;
  const double _t5 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t3));
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  double _hc0[10];
  br89_f(p, sqrt(gaa)/(na * POW_1_3(na)), _t1*la, _t1*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t4, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t5, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _t6*lb, _t6*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t4, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t5, _hc4[0], _hc5);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc3[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = -nb;
  const double _t5 = na + nb;
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t6*(_t4 + na);
  const double _t8 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t9 = (0.1e1 / 0.2e1)*_t8/POW_1_3(_t5);
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t4 - p->dens_threshold <= 0;
  const double _t16 = _t8/(_t5 * POW_1_3(_t5));
  const double _t18 = _t6*(_t7 - 0.1e1);
  const double _t20 = 0.5e1/POW_1_3(na);
  const double _t23 = _t6*(_t7 + 0.1e1);
  const double _t24 = 0.5e1/POW_1_3(nb);
  double _hc0[10];
  br89_f(p, _t1*_t2, _t3*la, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t7, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t9, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, _t10*_t11, _t12*lb, _t12*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t7, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t9, _hc4[0], _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc0[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc3[0]*_hc5[0]);
  const double _t17 = _hc5[3]*_t16;
  const double _t19 = _hc4[1]*_hc5[1];
  const double _t21 = _hc2[3]*_t16;
  const double _t22 = _hc1[1]*_hc2[1];
  const double _t25 = _hc2[0]*_t3;
  const double _t26 = _hc5[0]*_t12;

  const double zk = _t15;
  const double dF_dna = _t15 + _t5*(my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc0[0]*(0.6e1*_t18*_t22 + _t21) - 0.1e1 / 0.3e1*_hc2[0]*(_hc0[1]*_t20*ta + _hc0[3]*_t20*la + 0.4e1*_hc0[6]*_t1)/(na * na * POW_1_3(na))) + my_piecewise3(_t14, 0, _hc3[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t5*(my_piecewise3(_t13, 0, -_hc0[0]*((0.1e1 / 0.6e1)*_t21 + _t22*_t23)) + my_piecewise3(_t14, 0, (0.1e1 / 0.6e1)*_hc3[0]*(-_t17 + 0.6e1*_t19*_t23) - 0.1e1 / 0.3e1*_hc5[0]*(_hc3[1]*_t24*tb + _hc3[3]*_t24*lb + 0.4e1*_hc3[6]*_t10)/(nb * nb * POW_1_3(nb))));
  const double dF_dgaa = _t5*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc0[6]*_hc2[0]*_t2/_t1);
  const double dF_dgab = 0;
  const double dF_dgbb = _t5*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc3[6]*_hc5[0]*_t11/_t10);
  const double dF_dla = _t5*my_piecewise3(_t13, 0, _hc0[3]*_t25);
  const double dF_dlb = _t5*my_piecewise3(_t14, 0, _hc3[3]*_t26);
  const double dF_dta = _t5*my_piecewise3(_t13, 0, _hc0[1]*_t25);
  const double dF_dtb = _t5*my_piecewise3(_t14, 0, _hc3[1]*_t26);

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
  mgga_x_br89_params *params;

  assert(p->params != NULL);
  params = (mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t10 = (0.1e1 / 0.2e1)*_t9/POW_1_3(_t6);
  const double _t11 = sqrt(gbb);
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t13 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t14 = -p->dens_threshold + na <= 0;
  const double _t15 = -_t4 - p->dens_threshold <= 0;
  const double _t17 = _t9/(_t6 * POW_1_3(_t6));
  const double _t19 = _t8 - 0.1e1;
  const double _t20 = _t19*_t7;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t27 = 0.4e1*_t1;
  const double _t28 = 0.5e1/POW_1_3(na);
  const double _t30 = _t28*la;
  const double _t34 = 0.6e1*_t20;
  const double _t38 = _t8 + 0.1e1;
  const double _t39 = _t38*_t7;
  const double _t44 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t45 = 0.4e1*_t11;
  const double _t46 = 0.5e1/POW_1_3(nb);
  const double _t48 = _t46*lb;
  const double _t51 = 0.6e1*_t39;
  const double _t56 = (0.1e1 / (_t1));
  const double _t61 = (0.1e1 / (_t11));
  const double _t71 = _t9/(_t6 * _t6 * POW_1_3(_t6));
  const double _t72 = (0.2e1 / 0.9e1)*_t71;
  const double _t73 = (0.1e1 / (_t6 * _t6));
  const double _t74 = _t19*_t73;
  const double _t75 = (_t19 * _t19)*_t73;
  const double _t80 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t81 = 0.40e2*_t80;
  const double _t82 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t84 = _t28*ta;
  const double _t85 = 0.5e1/pow(na, 0.5e1);
  const double _t87 = 0.8e1*_t71;
  const double _t95 = _t5/(_t6 * _t6 * _t6);
  const double _t96 = _t38*_t74;
  const double _t105 = _t38*_t73;
  const double _t106 = (_t38 * _t38)*_t73;
  const double _t107 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t108 = 0.40e2*_t107;
  const double _t109 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t111 = _t46*tb;
  const double _t112 = 0.5e1/pow(nb, 0.5e1);
  const double _t115 = (0.1e1 / (na * na * na * na));
  const double _t116 = 0.5e1*_t115;
  const double _t121 = (0.1e1 / (nb * nb * nb * nb));
  const double _t122 = 0.5e1*_t121;
  const double _t124 = 0.5e1/(na * na * POW_1_3(na) * POW_1_3(na));
  const double _t125 = 0.5e1/(na * na * na * na * POW_1_3(na));
  const double _t126 = _t125*ta;
  const double _t127 = _t125*la;
  const double _t130 = 0.5e1/(nb * nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t131 = 0.5e1/(nb * nb * nb * nb * POW_1_3(nb));
  const double _t132 = _t131*tb;
  const double _t133 = _t131*lb;
  double _hc0[10];
  br89_f(p, _t1*_t2, _t3*la, _t3*ta, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t10, _hc1[0], _hc2);
  double _hc3[10];
  br89_f(p, _t11*_t12, _t13*lb, _t13*tb, _hc3);
  double _hc4[3];
  z_thr(p, -_t8, _hc4);
  double _hc5[6];
  lda_x_spin(p, _t10, _hc4[0], _hc5);
  const double _t16 = my_piecewise3(_t14, 0, _hc0[0]*_hc2[0]) + my_piecewise3(_t15, 0, _hc3[0]*_hc5[0]);
  const double _t18 = _hc5[3]*_t17;
  const double _t21 = _hc4[1]*_hc5[1];
  const double _t22 = _t20*_t21;
  const double _t23 = -0.1e1 / 0.6e1*_t18 + _t22;
  const double _t24 = my_piecewise3(_t15, 0, _hc3[0]*_t23);
  const double _t25 = 0.2e1*_hc2[0];
  const double _t29 = _hc0[1]*ta;
  const double _t31 = _t26*(_hc0[3]*_t30 + _hc0[6]*_t27 + _t28*_t29);
  const double _t32 = _hc2[3]*_t17;
  const double _t33 = _hc1[1]*_hc2[1];
  const double _t35 = _t32 + _t33*_t34;
  const double _t36 = my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc0[0]*_t35 - 0.1e1 / 0.6e1*_t25*_t31);
  const double _t37 = _t24 + _t36;
  const double _t40 = _t33*_t39;
  const double _t41 = (0.1e1 / 0.6e1)*_t32 + _t40;
  const double _t42 = my_piecewise3(_t14, 0, -_hc0[0]*_t41);
  const double _t43 = 0.2e1*_hc5[0];
  const double _t47 = _hc3[1]*tb;
  const double _t49 = _t44*(_hc3[3]*_t48 + _hc3[6]*_t45 + _t46*_t47);
  const double _t50 = -_t18;
  const double _t52 = _t21*_t51 + _t50;
  const double _t53 = my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_hc3[0]*_t52 - 0.1e1 / 0.6e1*_t43*_t49);
  const double _t54 = _t42 + _t53;
  const double _t55 = _hc2[0]*_t2;
  const double _t57 = _hc0[6]*_t56;
  const double _t58 = (0.1e1 / 0.2e1)*_t57;
  const double _t59 = my_piecewise3(_t14, 0, _t55*_t58);
  const double _t60 = _hc5[0]*_t12;
  const double _t62 = _hc3[6]*_t61;
  const double _t63 = (0.1e1 / 0.2e1)*_t62;
  const double _t64 = my_piecewise3(_t15, 0, _t60*_t63);
  const double _t65 = _hc2[0]*_t3;
  const double _t66 = my_piecewise3(_t14, 0, _hc0[3]*_t65);
  const double _t67 = _hc5[0]*_t13;
  const double _t68 = my_piecewise3(_t15, 0, _hc3[3]*_t67);
  const double _t69 = my_piecewise3(_t14, 0, _hc0[1]*_t65);
  const double _t70 = my_piecewise3(_t15, 0, _hc3[1]*_t67);
  const double _t76 = _hc4[2]*_hc5[1];
  const double _t77 = -_hc5[5]*_t17;
  const double _t78 = _hc4[1]*_t34;
  const double _t79 = -_hc5[4]*_t17;
  const double _t83 = _hc0[8]*_t27;
  const double _t86 = _hc0[7]*_t27;
  const double _t88 = _hc2[3]*_t87;
  const double _t89 = 0.72e2*_t33;
  const double _t90 = _hc1[2]*_hc2[1];
  const double _t91 = 0.36e2*_t90;
  const double _t92 = _hc2[5]*_t17;
  const double _t93 = _hc1[1]*_t34;
  const double _t94 = _hc2[4]*_t17;
  const double _t97 = _hc1[1]*_t51;
  const double _t98 = _t17*(_hc2[4]*_t97 + _t92);
  const double _t99 = _hc2[2]*_t97 + _t94;
  const double _t100 = 0.72e2*_t21;
  const double _t101 = _hc4[1]*_t51;
  const double _t102 = _hc5[2]*_t101 + _t79;
  const double _t103 = 0.36e2*_t76;
  const double _t104 = _hc5[3]*_t87 - _t17*(_hc5[4]*_t101 + _t77);
  const double _t110 = _hc3[8]*_t45;
  const double _t113 = _hc3[7]*_t45;
  const double _t114 = _hc0[7]*_t56;
  const double _t117 = _hc0[8]*_t56;
  const double _t118 = _t2*_t58;
  const double _t119 = _t12*_t63;
  const double _t120 = _hc3[7]*_t61;
  const double _t123 = _hc3[8]*_t61;
  const double _t128 = _hc0[3]*_t3;
  const double _t129 = _hc3[3]*_t13;
  const double _t134 = _hc0[1]*_t3;
  const double _t135 = _hc3[1]*_t13;
  const double _t136 = (0.1e1 / 0.2e1)*_hc2[0]/(na * na * na);
  const double _t137 = (0.1e1 / 0.2e1)*_hc5[0]/(nb * nb * nb);
  const double _t138 = _hc2[0]*_t82;
  const double _t139 = _hc5[0]*_t109;

  const double zk = _t16;
  const double dF_dna = _t16 + _t37*_t6;
  const double dF_dnb = _t16 + _t54*_t6;
  const double dF_dgaa = _t59*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*_t64;
  const double dF_dla = _t6*_t66;
  const double dF_dlb = _t6*_t68;
  const double dF_dta = _t6*_t69;
  const double dF_dtb = _t6*_t70;
  const double d2F_dna2 = 0.2e1*_t24 + 0.2e1*_t36 + _t6*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc0[0]*(_t17*(_hc2[4]*_t93 + _t92) + _t74*_t89 + _t75*_t91 + _t88 + _t93*(_hc2[2]*_t93 + _t94)) + (0.1e1 / 0.9e1)*_hc2[0]*(_hc0[3]*_t81*la + 0.28e2*_hc0[6]*_t1*_t82 + _t27*(_hc0[7]*_t84 + _hc0[8]*_t30 + _hc0[9]*_t27)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t29*_t81 + _t85*la*(_hc0[4]*_t84 + _hc0[5]*_t30 + _t83) + _t85*ta*(_hc0[2]*_t84 + _hc0[4]*_t30 + _t86)) + (0.1e1 / 0.9e1)*_t31*_t35) + my_piecewise3(_t15, 0, _hc3[0]*((0.1e1 / 0.6e1)*_hc4[1]*_t20*(_hc5[2]*_t78 + _t79) + _hc5[3]*_t72 - 0.1e1 / 0.36e2*_t17*(_hc5[4]*_t78 + _t77) - 0.2e1*_t21*_t74 + _t75*_t76)));
  const double d2F_dna_dnb = _t37 + _t54 + _t6*(my_piecewise3(_t14, 0, (0.1e1 / 0.36e2)*_hc0[0]*(_t88 + _t89*_t95 + _t91*_t96 + _t93*_t99 + _t98) + (0.1e1 / 0.18e2)*_t31*(_t32 + 0.6e1*_t40)) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc3[0]*(-_t100*_t95 + _t102*_t78 + _t103*_t96 + _t104) - 0.1e1 / 0.18e2*_t49*(0.6e1*_t22 + _t50)));
  const double d2F_dnb2 = 0.2e1*_t42 + 0.2e1*_t53 + _t6*(my_piecewise3(_t14, 0, _hc0[0]*((0.1e1 / 0.6e1)*_hc1[1]*_t39*_t99 + _hc2[3]*_t72 + 0.2e1*_t105*_t33 + _t106*_t90 + (0.1e1 / 0.36e2)*_t98)) + my_piecewise3(_t15, 0, (0.1e1 / 0.36e2)*_hc3[0]*(-_t100*_t105 + _t101*_t102 + _t103*_t106 + _t104) + (0.1e1 / 0.9e1)*_hc5[0]*(_hc3[3]*_t108*lb + 0.28e2*_hc3[6]*_t109*_t11 + _t108*_t47 + _t112*lb*(_hc3[4]*_t111 + _hc3[5]*_t48 + _t110) + _t112*tb*(_hc3[2]*_t111 + _hc3[4]*_t48 + _t113) + _t45*(_hc3[7]*_t111 + _hc3[8]*_t48 + _hc3[9]*_t45)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb))) - 0.1e1 / 0.9e1*_t49*_t52));
  const double d2F_dna_dgaa = _t59 + _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_hc2[0]*(0.4e1*_hc0[9]*_t80 + _t114*_t116*ta + _t116*_t117*la + 0.4e1*_t26*_t57) - 0.1e1 / 0.6e1*_t118*_t35);
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t6*my_piecewise3(_t15, 0, _t119*_t23) + _t64;
  const double d2F_dnb_dgaa = _t59 + _t6*my_piecewise3(_t14, 0, -_t118*_t41);
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t6*my_piecewise3(_t15, 0, -0.1e1 / 0.6e1*_hc5[0]*(0.4e1*_hc3[9]*_t107 + _t120*_t122*tb + _t122*_t123*lb + 0.4e1*_t44*_t62) + (0.1e1 / 0.6e1)*_t119*_t52) + _t64;
  const double d2F_dna_dla = _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t128*_t35 - 0.1e1 / 0.6e1*_t25*(_hc0[3]*_t124 + _hc0[4]*_t126 + _hc0[5]*_t127 + _t115*_t83)) + _t66;
  const double d2F_dna_dlb = _t6*my_piecewise3(_t15, 0, _t129*_t23) + _t68;
  const double d2F_dnb_dla = _t6*my_piecewise3(_t14, 0, -_t128*_t41) + _t66;
  const double d2F_dnb_dlb = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t129*_t52 - 0.1e1 / 0.6e1*_t43*(_hc3[3]*_t130 + _hc3[4]*_t132 + _hc3[5]*_t133 + _t110*_t121)) + _t68;
  const double d2F_dna_dta = _t6*my_piecewise3(_t14, 0, -0.1e1 / 0.6e1*_t134*_t35 - 0.1e1 / 0.6e1*_t25*(_hc0[1]*_t124 + _hc0[2]*_t126 + _hc0[4]*_t127 + _t115*_t86)) + _t69;
  const double d2F_dna_dtb = _t6*my_piecewise3(_t15, 0, _t135*_t23) + _t70;
  const double d2F_dnb_dta = _t6*my_piecewise3(_t14, 0, -_t134*_t41) + _t69;
  const double d2F_dnb_dtb = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.6e1)*_t135*_t52 - 0.1e1 / 0.6e1*_t43*(_hc3[1]*_t130 + _hc3[2]*_t132 + _hc3[4]*_t133 + _t113*_t121)) + _t70;
  const double d2F_dgaa2 = _t6*my_piecewise3(_t14, 0, (0.1e1 / 0.4e1)*_t55*(-_hc0[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[9]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t15, 0, (0.1e1 / 0.4e1)*_t60*(-_hc3[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[9]*_t12/gbb));
  const double d2F_dgaa_dla = _t6*my_piecewise3(_t14, 0, _t117*_t136);
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t6*my_piecewise3(_t15, 0, _t123*_t137);
  const double d2F_dgaa_dta = _t6*my_piecewise3(_t14, 0, _t114*_t136);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t6*my_piecewise3(_t15, 0, _t120*_t137);
  const double d2F_dla2 = _t6*my_piecewise3(_t14, 0, _hc0[5]*_t138);
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t6*my_piecewise3(_t15, 0, _hc3[5]*_t139);
  const double d2F_dla_dta = _t6*my_piecewise3(_t14, 0, _hc0[4]*_t138);
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t6*my_piecewise3(_t15, 0, _hc3[4]*_t139);
  const double d2F_dta2 = _t6*my_piecewise3(_t14, 0, _hc0[2]*_t138);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t6*my_piecewise3(_t15, 0, _hc3[2]*_t139);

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

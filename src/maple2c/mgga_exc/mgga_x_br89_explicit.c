/*
  Generated from python/mgga_exc/mgga_x_br89_explicit.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_br89_explicit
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
  const double df_drs = (0.3e1 / 0.16e2)*M_CBRT3*_hc0[0]*_t1*_t2*_t3/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void br89_Q(const xc_func_type *p, double x, double u, double t, double *out) {
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);


  const double f = (0.1e1 / 0.12e2)*(-0.8e1*params->gamma*t + params->gamma*(x * x) + 0.2e1*u);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -0.2e1 / 0.3e1*params->gamma;
  out[1] = df_dt;
  const double df_du = 0.1e1 / 0.6e1;
  out[2] = df_du;
  const double df_dx = (0.1e1 / 0.6e1)*params->gamma*x;
  out[3] = df_dx;
#endif
}

static inline void br89_cQ(const xc_func_type *p, double Q, double *out) {

  const double _t1 = my_piecewise3(Q >= 0, Q, -Q) < 4.9999999999999999e-13;

  const double f = my_piecewise3(_t1, my_piecewise3(Q > 0, 4.9999999999999999e-13, -4.9999999999999999e-13), Q);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t1, 0, 0.1e1);
  out[1] = df_dQ;
#endif
}

static inline void br89_v(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (x));
  const double _t2 = x + 0.2e1;
  const double _t3 = xc_expm1(-x);
  const double _t4 = _t1*_t2*_t3;
  const double _t5 = _t4 + 0.1e1;
  const double _t6 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRTPI*M_CBRTPI*exp((0.1e1 / 0.3e1)*x)/M_CBRT3;

  const double f = (0.2e1 / 0.3e1)*_t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.2e1 / 0.9e1)*_t6*(0.3e1*_t1*(-_t2*(_t3 + 0.1e1) + _t3 - _t4) + _t5);
  out[1] = df_dx;
#endif
}

static inline void pgk_x_lower(const xc_func_type *p, double y, double *out) {

  const double _t1 = 1.525525181200953*y + 0.4576575543602858;
  const double _t2 = atan(_t1) - 0.4292036732051034;
  const double _t3 = (y * y);
  const double _t4 = (y * y * y);
  const double _t5 = (y * y * y * y);
  const double _t6 = pow(y, 0.5e1);
  const double _t7 = -5.474515996423288*_t3 + 12.65730812710829*_t4 - 4.125058472512136*_t5 + 30.42513395716384*_t6 + 2.636397787137096*y - 0.7566445420735584;
  const double _t8 = (0.1e1 / ((-3.843384186230215*_t3 + 9.591205088051849*_t4 - 2.173018028591672*_t5 + 30.42513385160366*_t6 + 1.779981349455627*y - 0.4771976183772063)));

  const double f = -_t2*_t7*_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t8*(_t2*_t7*_t8*(28.773615264155547*_t3 - 8.692072114366688*_t4 + 152.1256692580183*_t5 - 7.68676837246043*y + 1.779981349455627) - _t2*(37.97192438132487*_t3 - 16.500233890048544*_t4 + 152.1256697858192*_t5 - 10.949031992846576*y + 2.636397787137096) - (-8.3515120074311522*_t3 + 19.309042274123169*_t4 - 6.2928805737436027*_t5 + 46.414307993065635*_t6 + 4.0218912119401099*y - 1.1542803021514773)/((_t1 * _t1) + 0.1e1));
  out[1] = df_dy;
#endif
}

static inline void br89_y(const xc_func_type *p, double Q, double *out) {

  const double _t1 = (0.2e1 / 0.3e1)*(M_CBRTPI * M_CBRTPI);

  const double f = _t1/Q;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = -_t1/(Q * Q);
  out[1] = df_dQ;
#endif
}

static inline void pgk_x_upper(const xc_func_type *p, double y, double *out) {

  const double _t1 = (log(sqrt(0.1e1 + 0.22986646313162379/(y * y)) + 0.47944391030820675/y)) + 0.2e1;
  const double _t2 = (y * y);
  const double _t3 = (y * y * y);
  const double _t4 = (y * y * y * y);
  const double _t5 = pow(y, 0.5e1);
  const double _t6 = (0.1e1 / ((62.39226833857424*_t2 + 463.1481642793812*_t3 + 785.2360350104029*_t4 + 1657.962968223273*_t5 + 0.4791793102397135*y + 3.347285060926091e-5)));
  const double _t7 = _t1*_t6*(66.74276451594061*_t2 + 434.2678089722977*_t3 + 824.7765766052239*_t4 + 1657.965273158212*_t5 + 0.5812865360445791*y + 4.435009886795587e-5);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = (0.1e1 / (_t2));
#endif

  const double f = _t7;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dy = _t6*(_t1*(1302.8034269168931*_t2 + 3299.1063064208956*_t3 + 8289.82636579106*_t4 + 133.48552903188122*y + 0.5812865360445791) - _t7*(1389.4444928381436*_t2 + 3140.9441400416116*_t3 + 8289.814841116365*_t4 + 124.78453667714848*y + 0.4791793102397135) - _t8*(31.999412004302394*_t2 + 208.20705645465576*_t3 + 395.43410701822478*_t4 + 794.90135371818729*_t5 + 0.27869428985072537*y + 2.1263384823808336e-5)/sqrt(0.22986646313162379*_t8 + 0.1e1));
  out[1] = df_dy;
#endif
}

static inline void br89_mx(const xc_func_type *p, double Q, double *out) {

  double _hc0[2];
  br89_y(p, Q, _hc0);
  const double _t1 = _hc0[0] > -4.9999999999999999e-13;
  const double _t2 = _hc0[0] > 4.9999999999999999e-13;
  const double _t3 = _hc0[0] <= 0;
  double _hc1[2];
  pgk_x_lower(p, my_piecewise3(_t1, -4.9999999999999999e-13, _hc0[0]), _hc1);
  double _hc2[2];
  pgk_x_upper(p, my_piecewise3(_t2, _hc0[0], 4.9999999999999999e-13), _hc2);

  const double f = my_piecewise3(_t3, _hc1[0], _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dQ = my_piecewise3(_t3, _hc1[1]*my_piecewise3(_t1, 0, _hc0[1]), _hc2[1]*my_piecewise3(_t2, _hc0[1], 0));
  out[1] = df_dQ;
#endif
}

static inline void br89_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[4];
  br89_Q(p, x, u, t, _hc0);
  double _hc1[2];
  br89_cQ(p, _hc0[0], _hc1);
  double _hc2[2];
  br89_mx(p, _hc1[0], _hc2);
  double _hc3[2];
  br89_v(p, _hc2[0], _hc3);
#ifndef XC_DONT_COMPILE_VXC
  const double _t1 = (0.1e1 / 0.2e1)*_hc1[1]*_hc2[1]*_hc3[1];
#endif

  const double f = -0.1e1 / 0.2e1*_hc3[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = -_hc0[1]*_t1;
  out[1] = df_dt;
  const double df_du = -_hc0[2]*_t1;
  out[2] = df_du;
  const double df_dx = -_hc0[3]*_t1;
  out[3] = df_dx;
#endif
}

static inline void xchan(const xc_func_type *p, double n_s, double sigma_ss, double lapl_s, double tau_s, double *out) {
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double _t1 = (0.1e1 / (n_s * POW_1_3(n_s)));
  const double _t2 = sqrt(sigma_ss);
  const double _t3 = (0.1e1 / (n_s * POW_1_3(n_s) * POW_1_3(n_s)));
  const double _t4 = (0.1e1 / (POW_1_3(n_s)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + n_s <= 0;
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = 0.5e1*_t4;
#endif
  double _hc0[4];
  br89_f(p, _t1*_t2, _t3*lapl_s, _t3*tau_s, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t4*_t5, 0.1e1 - p->zeta_threshold, _hc1);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc1[0]);
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = _hc1[0]*_t3;
#endif

  const double f = my_piecewise3(_t6, 0, _t7*n_s);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dtau_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[1]*_t8));
  out[1] = df_dtau_s;
  const double df_dlapl_s = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, _hc0[2]*_t8));
  out[2] = df_dlapl_s;
  const double df_dsigma_ss = my_piecewise3(_t6, 0, n_s*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_hc0[3]*_hc1[0]*_t1/_t2));
  out[3] = df_dsigma_ss;
  const double df_dn_s = my_piecewise3(_t6, 0, _t7 + n_s*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc1[2]*_t5 + 0.2e1*_hc1[0]*(_hc0[1]*_t9*tau_s + _hc0[2]*_t9*lapl_s + 0.4e1*_hc0[3]*_t2)/n_s)));
  out[4] = df_dn_s;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[5];
  xchan(p, (0.1e1 / 0.2e1)*na, (0.1e1 / 0.4e1)*gaa, (0.1e1 / 0.2e1)*la, (0.1e1 / 0.2e1)*ta, _hc0);

  const double zk = 0.2e1*_hc0[0]/na;
  const double dF_dna = _hc0[4];
  const double dF_dgaa = (0.1e1 / 0.2e1)*_hc0[3];
  const double dF_dla = _hc0[2];
  const double dF_dta = _hc0[1];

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  assert(p->params != NULL);
  const mgga_x_br89_params *params = (const mgga_x_br89_params *)(p->params);

  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[5];
  xchan(p, na, gaa, la, ta, _hc0);
  double _hc1[5];
  xchan(p, nb, gbb, lb, tb, _hc1);

  const double zk = (_hc0[0] + _hc1[0])/(na + nb);
  const double dF_dna = _hc0[4];
  const double dF_dnb = _hc1[4];
  const double dF_dgaa = _hc0[3];
  const double dF_dgab = 0;
  const double dF_dgbb = _hc1[3];
  const double dF_dla = _hc0[2];
  const double dF_dlb = _hc1[2];
  const double dF_dta = _hc0[1];
  const double dF_dtb = _hc1[1];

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

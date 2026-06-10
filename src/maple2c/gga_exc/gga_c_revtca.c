/*
  Generated from python/gga_exc/gga_c_revtca.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_c_revtca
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

static inline void gga_s_total(const xc_func_type *p, double xt, double *out) {

  const double _t1 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*xt;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _t1;
  out[1] = df_dxt;
#endif
}

static inline void phi(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.2e1 / 0.3e1)/POW_1_3(_t1)) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -(0.2e1 / 0.3e1)/POW_1_3(_t4));
  out[1] = df_dz;
#endif
}

static inline void f_rc04(const xc_func_type *p, double rs, double zeta, double *out) {

  double _hc0[2];
  phi(p, zeta, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t2 = (0.1e1 / (rs));
  const double _t3 = 3.1770369999999999*rs + 4.8882700000000003;
  const double _t4 = 0.65586800000000001*atan(_t3) - 0.89788900000000005;
  const double _t5 = _t2*_t4;

  const double f = -_t1*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dzeta = -0.3e1*((_hc0[0]) * (_hc0[0]))*_hc0[1]*_t5;
  out[1] = df_dzeta;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t1*_t2*(_t2*_t4 - 2.0837169031160001/((_t3 * _t3) + 0.1e1));
  out[2] = df_drs;
#endif
}

static inline void Bs(const xc_func_type *p, double s, double *out) {

  const double _t1 = 1.4299999999999999*pow(s, 2.2999999999999998) + 0.1e1;

  const double f = (0.1e1 / (_t1));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = -3.2889999999999997*pow(s, 1.2999999999999998)/(_t1 * _t1);
  out[1] = df_ds;
#endif
}

static inline void f_tcs(const xc_func_type *p, double rs, double z, double xt, double *out) {

  double _hc0[2];
  gga_s_total(p, xt, _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  double _hc2[3];
  f_rc04(p, rs, z, _hc2);

  const double f = _hc1[0]*_hc2[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dxt = _hc0[1]*_hc1[1]*_hc2[0];
  out[1] = df_dxt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[0]*_hc2[1];
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc1[0]*_hc2[2];
  out[3] = df_drs;
#endif
}

static inline void sinc(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / (x));
  const double _t2 = _t1*sin(x);

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1*(-_t2 + cos(x));
  out[1] = df_dx;
#endif
}

static inline void sinc_taylor(const xc_func_type *p, double x, double *out) {

  const double _t1 = (x * x);
  const double _t2 = (x * x * x * x);

  const double f = -0.1e1 / 0.6e1*_t1 + (0.1e1 / 0.120e3)*_t2 - 0.1e1 / 0.5040e4*pow(x, 0.6e1) + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = (0.1e1 / 0.840e3)*x*(0.28e2*_t1 - _t2 - 0.280e3);
  out[1] = df_dx;
#endif
}

static inline void msinc(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  sinc_taylor(p, x, _hc0);
  const double _t1 = pow(XC_EPSILON, 0.1e1 / 0.4e1);
  const double _t2 = x > _t1;
  const double _t3 = x <= _t1;
  double _hc1[2];
  sinc(p, my_piecewise3(_t2, x, _t1), _hc1);

  const double f = my_piecewise3(_t3, _hc0[0], _hc1[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = my_piecewise3(_t3, _hc0[1], _hc1[1]*my_piecewise3(_t2, 0.1e1, 0));
  out[1] = df_dx;
#endif
}

static inline void revtca_fD(const xc_func_type *p, double rs, double z, double s, double *out) {

  const double _t1 = M_CBRT2;
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (M_PI * M_CBRTPI);
  const double _t4 = _t1*_t2*_t3/rs;
  const double _t6 = (z * z * z * z);
  const double _t7 = z - 0.1e1;
  const double _t8 = z + 0.1e1;
  const double _t9 = (z * z) + 0.1e1;
  const double _t10 = _t8*_t9;
  double _hc0[2];
  msinc(p, (0.1e1 / 0.2e1)*_t4*s, _hc0);
  const double _t5 = ((_hc0[0]) * (_hc0[0]));
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _hc0[0]*_hc0[1]*_t6;
#endif

  const double f = -_t10*_t7 + _t5*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t11*_t4;
  out[1] = df_ds;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t10 + 0.4e1*_t5*(z * z * z) - 0.2e1*_t7*_t8*z - _t7*_t9;
  out[2] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1*_t11*_t2*_t3*s/(rs * rs);
  out[3] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[2];
  gga_s_total(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);

  const double zk = -0.1e1 / 0.3e1*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc1[0]*_t1*_t2*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t1*_t2)) - 0.89788900000000005)*((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));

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

  const double _t1 = sqrt(gaa);
  const double _t2 = POW_1_3(na);
  const double _t4 = ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)) * (my_piecewise3(0.1e1 - p->zeta_threshold <= 0, (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold)), 0.1e1)));
  const double _t5 = M_CBRTPI;
  const double _t6 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t5);
  const double _t7 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t5*(0.65586800000000001*atan(_t6) - 0.89788900000000005);
  const double _t8 = _t4*_t7;
  const double _t9 = 0.4e1*_t7;
  double _hc0[2];
  gga_s_total(p, _t1/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  Bs(p, _hc0[0], _hc1);
  const double _t3 = _hc1[0]*_t2;
  const double _t10 = _hc0[1]*_hc1[1];

  const double zk = -0.1e1 / 0.3e1*_t3*_t8;
  const double dF_dna = (0.1e1 / 0.9e1)*_t4*(6.2511507093479999*_hc1[0]/((_t6 * _t6) + 0.1e1) + _t1*_t10*_t9/na - _t3*_t9);
  const double dF_dgaa = -0.1e1 / 0.6e1*_t10*_t8/_t1;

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
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(_t1);
  const double _t3 = M_CBRTPI;
  const double _t4 = (0.1e1 / (_t1 * _t1));
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t9 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(POW_1_3(_t1) * POW_1_3(_t1));
  double _hc0[2];
  gga_s_total(p, sqrt(gaa + 0.2e1*gab + gbb)/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[2];
  msinc(p, M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI)*_hc0[0]*_t2, _hc1);
  double _hc2[2];
  Bs(p, _hc0[0], _hc2);

  const double zk = -0.1e1 / 0.24e2*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_hc2[0]*_t3*(((_hc1[0]) * (_hc1[0]))*_t4*(_t5 * _t5 * _t5 * _t5) + 0.4e1*na*nb*(_t4*(_t5 * _t5) + 0.1e1))*(0.65586800000000001*atan(4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t2*_t3)) - 0.89788900000000005)*((my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))) * (my_piecewise3(-_t6*(_t7 - 0.2e1*na) <= 0, _t8, _t9*(POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t6*(_t7 - 0.2e1*nb) <= 0, _t8, _t9*(POW_1_3(nb) * POW_1_3(nb)))))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = na + nb;
  const double _t2 = sqrt(gaa + 0.2e1*gab + gbb);
  const double _t3 = POW_1_3(_t1);
  const double _t4 = M_CBRT3*(M_PI * M_CBRTPI * M_CBRTPI);
  const double _t5 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t8 = -_t6*(_t7 - 0.2e1*na) <= 0;
  const double _t9 = (POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t10 = (POW_1_3(na) * POW_1_3(na));
  const double _t11 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t12 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t13 = _t11*_t12;
  const double _t14 = -_t6*(_t7 - 0.2e1*nb) <= 0;
  const double _t15 = (POW_1_3(nb) * POW_1_3(nb));
  const double _t16 = my_piecewise3(_t14, _t9, _t13*_t15) + my_piecewise3(_t8, _t9, _t10*_t13);
  const double _t17 = M_CBRTPI;
  const double _t18 = 4.8882700000000003 + 1.5885184999999999*POW_1_3(0.6e1)/(_t17*_t3);
  const double _t19 = 0.65586800000000001*atan(_t18) - 0.89788900000000005;
  const double _t20 = (_t16 * _t16 * _t16)*_t19;
  const double _t21 = (0.1e1 / (_t1 * _t1));
  const double _t23 = na - nb;
  const double _t24 = (_t23 * _t23 * _t23 * _t23);
  const double _t26 = _t21*(_t23 * _t23) + 0.1e1;
  const double _t27 = na*nb;
  const double _t28 = _t26*_t27;
  const double _t30 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t31 = _t17*_t30;
  const double _t33 = (0.1e1 / ((_t18 * _t18) + 0.1e1));
  const double _t38 = (0.2e1 / 0.3e1)*_t12*_t5;
  const double _t39 = (0.2e1 / 0.3e1)*_t13;
  const double _t40 = _t11*_t19;
  const double _t42 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t43 = (_t23 * _t23 * _t23);
  const double _t44 = _t23*_t6;
  const double _t45 = 0.12e2*_t21*_t23*_t27;
  const double _t50 = (0.1e1 / 0.72e2)*(_t16 * _t16);
  double _hc0[2];
  gga_s_total(p, _t2/(_t1 * POW_1_3(_t1)), _hc0);
  double _hc1[2];
  msinc(p, _hc0[0]*_t3*_t4, _hc1);
  double _hc2[2];
  Bs(p, _hc0[0], _hc2);
  const double _t22 = ((_hc1[0]) * (_hc1[0]));
  const double _t25 = _t22*_t24;
  const double _t29 = _t21*_t25 + 0.4e1*_t28;
  const double _t32 = _hc2[0]*_t29*_t31;
  const double _t34 = _hc2[0]*_t16;
  const double _t35 = _t31*_t34;
  const double _t36 = _t19*_t29;
  const double _t37 = 0.4e1*_t35*_t36*_t5;
  const double _t41 = 0.9e1*_t32*_t40;
  const double _t46 = 0.4e1*_hc0[1]*_t2;
  const double _t47 = _hc1[0]*_hc1[1]*_t24;
  const double _t48 = -_t21*_t4*_t47*(_hc0[0]*_t11 - _t21*_t46) + 0.6e1*_t25*_t42 + 0.12e2*_t28*_t6;
  const double _t49 = 0.2e1*_t35*_t40;
  const double _t51 = _t21*_t29;
  const double _t52 = _hc2[1]*_t31;
  const double _t53 = _hc0[1]*_t20*(0.6e1*(M_PI * M_PI)*_hc2[0]*_t12*_t47/(_t1 * _t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)) + _t51*_t52)/_t2;
  const double _t54 = -0.1e1 / 0.48e2*_t53;

  const double zk = -0.1e1 / 0.24e2*_t20*_t32*_t5;
  const double dF_dna = _t50*(0.4e1*_hc0[1]*_hc2[1]*_t16*_t17*_t19*_t2*_t29*_t30*_t42 + 6.2511507093479999*_hc2[0]*_t16*_t21*_t29*_t33 - _t37 - _t41*(my_piecewise3(_t14, 0, -_t15*_t38) + my_piecewise3(_t8, 0, _t39*(-_t10*_t6 + (0.1e1 / (POW_1_3(na)))))) - _t49*(0.6e1*_t21*_t22*_t43 + 0.6e1*_t26*nb - _t45*(_t44 - 0.1e1) - _t48));
  const double dF_dnb = _t50*(_t16*_t36*_t42*_t46*_t52 + 6.2511507093479999*_t33*_t34*_t51 - _t37 - _t41*(my_piecewise3(_t14, 0, _t39*(-_t15*_t6 + (0.1e1 / (POW_1_3(nb))))) + my_piecewise3(_t8, 0, -_t10*_t38)) + _t49*(0.6e1*_t21*_t22*_t43 - 0.6e1*_t26*na + _t45*(_t44 + 0.1e1) + _t48));
  const double dF_dgaa = _t54;
  const double dF_dgab = -0.1e1 / 0.24e2*_t53;
  const double dF_dgbb = _t54;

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

/*
  Generated from python/lda_exc/lda_c_1d_loos.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_1d_loos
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

static inline void t(const xc_func_type *p, double rs, double *out) {

  const double _t1 = sqrt(1.657016*rs + 0.1e1);
  const double _t2 = _t1 + 0.1e1;

  const double f = 0.2e1/_t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -1.657016/(_t1*(_t2 * _t2));
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  double _hc0[2];
  t(p, (0.1e1 / 0.2e1)/na, _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = log(M_SQRT2*sqrt(M_PI));

  const double zk = _t1*(0.0084499999999999992*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + _hc0[0]*(_t2 * _t2)*(1.3387289587889073 - 1.657016*_t3) - 0.1e1 / 0.72e2*_t1*_t2*(1.4686641529110158 - (M_PI * M_PI)) - (_t2 * _t2 * _t2)*(0.31069049999999998 - 0.41425400000000001*_t3));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / (na));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  double _hc0[2];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = -0.144e3*_t10 + 0.144e3*_t14 + 1.2167999999999999*_t3 - 0.2e1*_t7;
  const double _t16 = _hc0[1]*_t1;
  const double _t17 = _hc0[0]*_t4;

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = (0.1e1 / 0.144e3)*_hc0[0]*(_hc0[0]*_t15 + _hc0[0]*_t16*(0.216e3*_t11*_t9 - 0.144e3*_t12*_t17 - 0.72e2*_t13 + 0.2e1*_t17*_t5 - 1.8251999999999988*_t2 + _t6) - _t15*_t16);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  double _hc0[2];
  t(p, (0.1e1 / 0.2e1)/(na + nb), _hc0);
  const double _t1 = ((_hc0[0]) * (_hc0[0]));
  const double _t2 = _hc0[0] - 0.1e1;
  const double _t3 = log(M_SQRT2*sqrt(M_PI));

  const double zk = _t1*(0.0084499999999999992*((_hc0[0]) * (_hc0[0]) * (_hc0[0])) + _hc0[0]*(_t2 * _t2)*(1.3387289587889073 - 1.657016*_t3) - 0.1e1 / 0.72e2*_t1*_t2*(1.4686641529110158 - (M_PI * M_PI)) - (_t2 * _t2 * _t2)*(0.31069049999999998 - 0.41425400000000001*_t3));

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

  const double _t1 = (0.1e1 / ((na + nb)));
  const double _t5 = 1.4686641529110158 - (M_PI * M_PI);
  const double _t8 = log(M_SQRT2*sqrt(M_PI));
  const double _t9 = 0.31069049999999998 - 0.41425400000000001*_t8;
  const double _t12 = 1.3387289587889073 - 1.657016*_t8;
  double _hc0[2];
  t(p, (0.1e1 / 0.2e1)*_t1, _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = _hc0[0] - 0.1e1;
  const double _t6 = _t2*_t5;
  const double _t7 = _t4*_t6;
  const double _t10 = (_t4 * _t4 * _t4)*_t9;
  const double _t11 = (_t4 * _t4);
  const double _t13 = _t11*_t12;
  const double _t14 = _hc0[0]*_t13;
  const double _t15 = -0.144e3*_t10 + 0.144e3*_t14 + 1.2167999999999999*_t3 - 0.2e1*_t7;
  const double _t16 = _hc0[1]*_t1;
  const double _t17 = _hc0[0]*_t4;
  const double _t18 = (0.1e1 / 0.144e3)*_hc0[0]*(_hc0[0]*_t15 + _hc0[0]*_t16*(0.216e3*_t11*_t9 - 0.144e3*_t12*_t17 - 0.72e2*_t13 + 0.2e1*_t17*_t5 - 1.8251999999999988*_t2 + _t6) - _t15*_t16);

  const double zk = _t2*(-_t10 + _t14 + 0.0084499999999999992*_t3 - 0.1e1 / 0.72e2*_t7);
  const double dF_dna = _t18;
  const double dF_dnb = _t18;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

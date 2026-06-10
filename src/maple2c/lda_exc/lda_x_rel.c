/*
  Generated from python/lda_exc/lda_x_rel.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_rel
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

static inline void f_lda_x(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  lda_x_spin(p, rs, z, _hc0);
  double _hc1[3];
  lda_x_spin(p, rs, -z, _hc1);
  const double _t1 = (0.3e1 / 0.8e1)/(M_PI*(rs * rs * rs));
  const double _t2 = -_t1*(z - 0.1e1) <= p->dens_threshold;
  const double _t3 = _t1*(z + 0.1e1) <= p->dens_threshold;

  const double f = my_piecewise3(_t2, 0, _hc1[0]) + my_piecewise3(_t3, 0, _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, 0, -_hc1[1]) + my_piecewise3(_t3, 0, _hc0[1]);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t2, 0, _hc1[2]) + my_piecewise3(_t3, 0, _hc0[2]);
  out[2] = df_drs;
#endif
}

static inline void beta(const xc_func_type *p, double rs, double *out) {

  const double _t1 = 0.0036486762701375229*M_CBRT2*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*M_CBRTPI;

  const double f = _t1/rs;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t1/(rs * rs);
  out[1] = df_drs;
#endif
}

static inline void lda_x_rel_bracket_taylor(const xc_func_type *p, double b, double *out) {

  const double _t1 = (b * b);
  const double _t2 = (b * b * b * b);
  const double _t3 = pow(b, 0.6e1);
  const double _t4 = pow(b, 0.8e1);
  const double _t5 = pow(b, 0.10e2);
  const double _t6 = pow(b, 0.12e2);
  const double _t7 = pow(b, 0.14e2);
  const double _t8 = pow(b, 0.16e2);
  const double _t9 = pow(b, 0.18e2);
  const double _t10 = pow(b, 0.20e2);
  const double _t11 = pow(b, 0.22e2);
  const double _t12 = pow(b, 0.24e2);
  const double _t13 = pow(b, 0.26e2);
  const double _t14 = pow(b, 0.28e2);
  const double _t15 = pow(b, 0.30e2);
  const double _t16 = pow(b, 0.32e2);
  const double _t17 = pow(b, 0.34e2);
  const double _t18 = pow(b, 0.36e2);
  const double _t19 = pow(b, 0.38e2);
  const double _t20 = pow(b, 0.40e2);
  const double _t21 = pow(b, 0.42e2);
  const double _t22 = pow(b, 0.44e2);
  const double _t23 = pow(b, 0.46e2);
  const double _t24 = pow(b, 0.48e2);
  const double _t25 = pow(b, 0.50e2);
  const double _t26 = pow(b, 0.52e2);
  const double _t27 = pow(b, 0.54e2);

  const double f = (0.1e1 / 0.2889505276366887799293218145907507200e37)*(b * b * b)*(-0.577901055273377559858643629181501440e36*_t1 + 0.44271505342602997012446678142156800e35*_t10 - 0.38878431055413177376384991895748608e35*_t11 + 0.34498607803800273134909522129715200e35*_t12 - 0.30884032185099714013347383869440000e35*_t13 + 0.27859674194623359530473504112640000e35*_t14 - 0.25298835455521616381712808280064000e35*_t15 + 0.23107775599105904962939466848665600e35*_t16 - 0.21215803511102798276784645636096000e35*_t17 + 0.19568707654471598125666749358080000e35*_t18 - 0.18124290850707648328200975175680000e35*_t19 + 0.309589851039309407067130515632947200e36*_t2 + 0.16849268064117168416740325177856000e35*_t20 - 0.15717068569861676147467298036275200e35*_t21 + 0.14706251297235175698911615909184000e35*_t22 - 0.13799344052197159096361165771040000e35*_t23 + 0.12981980944530252205441080380190000e35*_t24 - 0.12242252973728717079772550894375400e35*_t25 + 0.11570213212583469323994826946677170e35*_t26 - 0.10957495618804682611905432277311225e35*_t27 - 0.200660088636589430506473482354688000e36*_t3 + 0.143654381637558342294407152140288000e36*_t4 - 0.109398336785525199131894677399142400e36*_t5 + 0.86910900890722797088116327044874240e35*_t6 - 0.71208511233995569042784385603993600e35*_t7 + 0.59730823567989704295756639240192000e35*_t8 - 0.51039830720795435152194165276672000e35*_t9 + 0.1926336850911258532862145430605004800e37);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = _t1*(-_t1 + (0.46189e5 / 0.131072e6)*_t10 - 0.88179e5 / 0.262144e6*_t11 + (0.676039e6 / 0.2097152e7)*_t12 - 0.1300075e7 / 0.4194304e7*_t13 + (0.5014575e7 / 0.16777216e8)*_t14 - 0.9694845e7 / 0.33554432e8*_t15 + (0.300540195e9 / 0.1073741824e10)*_t16 - 0.583401555e9 / 0.2147483648e10*_t17 + (0.2268783825e10 / 0.8589934592e10)*_t18 - 0.4418157975e10 / 0.17179869184e11*_t19 + (0.3e1 / 0.4e1)*_t2 + (0.34461632205e11 / 0.137438953472e12)*_t20 - 0.67282234305e11 / 0.274877906944e12*_t21 + (0.263012370465e12 / 0.1099511627776e13)*_t22 - 0.514589420475e12 / 0.2199023255552e13*_t23 + (0.8061900920775e13 / 0.35184372088832e14)*_t24 - 0.15801325804719e14 / 0.70368744177664e14*_t25 + (0.61989816618513e14 / 0.281474976710656e15)*_t26 - 0.121683714103007e15 / 0.562949953421312e15*_t27 - 0.5e1 / 0.8e1*_t3 + (0.35e2 / 0.64e2)*_t4 - 0.63e2 / 0.128e3*_t5 + (0.231e3 / 0.512e3)*_t6 - 0.429e3 / 0.1024e4*_t7 + (0.6435e4 / 0.16384e5)*_t8 - 0.12155e5 / 0.32768e5*_t9 + 0.2e1);
  out[1] = df_db;
#endif
}

static inline void lda_x_rel_bracket(const xc_func_type *p, double b, double *out) {

  double _hc0[2];
  lda_x_rel_bracket_taylor(p, b, _hc0);
  const double _t1 = b < 0.1e1 / 0.2e1;
  const double _t2 = (b * b);
  const double _t3 = sqrt(_t2 + 0.1e1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t4 = (0.1e1 / (_t3));
#endif

  const double f = my_piecewise3(_t1, _hc0[0], _t3*b - xc_asinh(b));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_db = my_piecewise3(_t1, _hc0[1], _t2*_t4 + _t3 - _t4);
  out[1] = df_db;
#endif
}

static inline void phi(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  beta(p, rs, _hc0);
  double _hc1[2];
  lda_x_rel_bracket(p, _hc0[0], _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));

  const double f = -1.5*((_hc1[0]) * (_hc1[0]))*_t1 + 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[1]*_hc1[0]*_t1*(-3.0*_hc1[1] + 6.0*_hc1[0]/_hc0[0]);
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  double _hc0[3];
  lda_x_spin(p, _t1, 0, _hc0);
  double _hc1[2];
  phi(p, _t1, _hc1);

  const double zk = 0.2e1*_hc1[0]*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[3];
  lda_x_spin(p, _t3, 0, _hc0);
  double _hc1[2];
  phi(p, _t3, _hc1);
  const double _t5 = my_piecewise3(_t4, 0, _hc0[0]);
  const double _t6 = 0.2e1*_hc1[0];
  const double _t7 = _t5*_t6;

  const double zk = _t7;
  const double dF_dna = -0.1e1 / 0.3e1*_hc1[1]*_t2*_t5 + _t6*na*my_piecewise3(_t4, 0, -0.1e1 / 0.6e1*_hc0[2]*_t1/(na * POW_1_3(na))) + _t7;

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

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = -nb;
  const double _t4 = (_t3 + na)/_t1;
  double _hc0[3];
  lda_x_spin(p, _t2, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t2, -_t4, _hc1);
  double _hc2[2];
  phi(p, _t2, _hc2);

  const double zk = _hc2[0]*(my_piecewise3(-_t3 - p->dens_threshold <= 0, 0, _hc1[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]));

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

  const double _t1 = na + nb;
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = -nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t6*(_t5 + na);
  const double _t8 = -p->dens_threshold + na <= 0;
  const double _t9 = -_t5 - p->dens_threshold <= 0;
  const double _t12 = (0.1e1 / 0.6e1)*_t2/(_t1 * POW_1_3(_t1));
  const double _t14 = _t6*(_t7 - 0.1e1);
  const double _t18 = _t6*(_t7 + 0.1e1);
  double _hc0[3];
  lda_x_spin(p, _t4, _t7, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, -_t7, _hc1);
  double _hc2[2];
  phi(p, _t4, _hc2);
  const double _t10 = my_piecewise3(_t8, 0, _hc0[0]) + my_piecewise3(_t9, 0, _hc1[0]);
  const double _t11 = _hc2[0]*_t10;
  const double _t13 = -_hc1[2]*_t12;
  const double _t15 = _hc0[2]*_t12;
  const double _t16 = _hc2[0]*_t1;
  const double _t17 = -0.1e1 / 0.6e1*_hc2[1]*_t10*_t3 + _t11;

  const double zk = _t11;
  const double dF_dna = _t16*(my_piecewise3(_t8, 0, -_hc0[1]*_t14 - _t15) + my_piecewise3(_t9, 0, _hc1[1]*_t14 + _t13)) + _t17;
  const double dF_dnb = _t16*(my_piecewise3(_t8, 0, -_hc0[1]*_t18 - _t15) + my_piecewise3(_t9, 0, _hc1[1]*_t18 + _t13)) + _t17;

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

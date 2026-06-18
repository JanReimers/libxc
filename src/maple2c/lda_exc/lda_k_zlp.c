/*
  Generated from python/lda_exc/lda_k_zlp.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_k_zlp
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void f_zeta_k(const xc_func_type *p, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t4 = 0.1e1 - z;
  const double _t5 = _t4 <= p->zeta_threshold;

  const double f = (0.1e1 / 0.2e1)*my_piecewise3(_t2, _t3, (_t1 * POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, _t3, (_t4 * POW_1_3(_t4) * POW_1_3(_t4)));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.2e1)*my_piecewise3(_t2, 0, (0.5e1 / 0.3e1)*(POW_1_3(_t1) * POW_1_3(_t1))) + (0.1e1 / 0.2e1)*my_piecewise3(_t5, 0, -0.5e1 / 0.3e1*(POW_1_3(_t4) * POW_1_3(_t4)));
  out[1] = df_dz;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];


  const double zk = 0.0021149706666666662*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*na*xc_x_minus_log1p(510.20408163265301/POW_1_3(na));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = 510.20408163265301/_t1;
  const double _t3 = xc_x_minus_log1p(_t2);
  const double _t4 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;

  const double zk = 0.0021149706666666662*_t3*_t4*na;
  const double dF_dna = _t4*(-183.51473922902485*_t1/(_t2 + 0.1e1) + 0.0042299413333333324*_t3*na);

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t5 = 0.2e1*(POW_1_3(0.2e1) * POW_1_3(0.2e1))/(_t1 * POW_1_3(_t1) * POW_1_3(_t1));

  const double zk = 0.0010574853333333331*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI*_t1*(my_piecewise3(-_t2*(_t3 - 0.2e1*na) <= 0, _t4, _t5*(na * POW_1_3(na) * POW_1_3(na))) + my_piecewise3(-_t2*(_t3 - 0.2e1*nb) <= 0, _t4, _t5*(nb * POW_1_3(nb) * POW_1_3(nb))))*xc_x_minus_log1p(510.20408163265301/POW_1_3(_t1));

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

  const double _t1 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))*M_CBRTPI;
  const double _t2 = na + nb;
  const double _t3 = POW_1_3(_t2);
  const double _t4 = 510.20408163265301/_t3;
  const double _t5 = xc_x_minus_log1p(_t4);
  const double _t6 = 0.0010574853333333331*_t5;
  const double _t7 = (0.1e1 / (_t2));
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t7*(_t8 - 0.2e1*na) <= 0;
  const double _t10 = ((p->zeta_threshold) * POW_1_3(p->zeta_threshold) * POW_1_3(p->zeta_threshold));
  const double _t11 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t12 = _t11*(na * POW_1_3(na) * POW_1_3(na));
  const double _t13 = (0.1e1 / (_t2 * POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t14 = 0.2e1*_t13;
  const double _t15 = -_t7*(_t8 - 0.2e1*nb) <= 0;
  const double _t16 = _t11*(nb * POW_1_3(nb) * POW_1_3(nb));
  const double _t17 = my_piecewise3(_t15, _t10, _t14*_t16) + my_piecewise3(_t9, _t10, _t12*_t14);
  const double _t18 = _t17*_t2;
  const double _t19 = (0.10e2 / 0.3e1)/(_t2 * _t2 * POW_1_3(_t2) * POW_1_3(_t2));
  const double _t20 = (0.10e2 / 0.3e1)*_t11*_t13;
  const double _t21 = (_t2 * _t2)*_t6;
  const double _t22 = -91.757369614512427*_t17*_t3/(_t4 + 0.1e1) + 0.0021149706666666662*_t18*_t5;

  const double zk = _t1*_t18*_t6;
  const double dF_dna = _t1*(_t21*(my_piecewise3(_t15, 0, -_t16*_t19) + my_piecewise3(_t9, 0, _t20*(POW_1_3(na) * POW_1_3(na))*(-_t7*na + 0.1e1))) + _t22);
  const double dF_dnb = _t1*(_t21*(my_piecewise3(_t15, 0, _t20*(POW_1_3(nb) * POW_1_3(nb))*(-_t7*nb + 0.1e1)) + my_piecewise3(_t9, 0, -_t12*_t19)) + _t22);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

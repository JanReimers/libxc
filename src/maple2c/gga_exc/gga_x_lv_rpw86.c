/*
  Generated from python/gga_exc/gga_x_lv_rpw86.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_lv_rpw86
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

static inline void gga_s(const xc_func_type *p, double x, double *out) {

  const double _t1 = (0.1e1 / 0.12e2)*(POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);

  const double f = _t1*x;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _t1;
  out[1] = df_dx;
#endif
}

static inline void pw86_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (s * s * s * s);
  const double _t3 = 1.851*_t1 + 17.329999999999998*_t2 + 0.16300000000000001*pow(s, 0.6e1) + 0.1e1;

  const double f = pow(_t3, 0.1e1 / 0.15e2);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = s*(4.6213333333333324*_t1 + 0.065199999999999994*_t2 + 0.24679999999999999)/pow(_t3, 0.14e2 / 0.15e2);
  out[1] = df_ds;
#endif
}

static inline void lv_A(const xc_func_type *p, double s, double *out) {

  const double _t1 = (s * s);
  const double _t2 = (0.1e1 / ((0.021780000000000001*pow(s, 0.6e1) + 0.1e1)));

  const double f = _t2*(0.094344444444444439*_t1 + 0.1e1);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t2*s*(-_t2*(s * s * s * s)*(0.012328932000000001*_t1 + 0.13068000000000002) + 0.18868888888888888);
  out[1] = df_ds;
#endif
}

static inline void lv_B(const xc_func_type *p, double s, double *out) {

  const double _t1 = pow(s, 0.6e1);
  const double _t2 = 0.021780000000000001*_t1;
  const double _t3 = (0.1e1 / ((_t2 + 1.1499999999999999)));

  const double f = _t2*_t3;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _t3*pow(s, 0.5e1)*(-0.0028462104000000006*_t1*_t3 + 0.13068000000000002);
  out[1] = df_ds;
#endif
}

static inline void lv_f0(const xc_func_type *p, double s, double *out) {

  const double _t1 = s > 0.100e3;
  const double _t2 = my_piecewise3(_t1, 0.100e3, s);
  const double _t3 = s >= 0.100e3;
  const double _t4 = my_piecewise3(_t1, s, 0.100e3);
  const double _t6 = (0.1e1 / (_t4 * _t4));
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = my_piecewise3(_t1, 0.1e1, 0);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t8 = my_piecewise3(_t1, 0, 0.1e1);
#endif
  double _hc0[2];
  lv_B(p, _t2, _hc0);
  double _hc1[2];
  pw86_f0(p, s, _hc1);
  double _hc2[2];
  lv_A(p, _t2, _hc2);
  const double _t5 = my_piecewise3(_t3, 1.0 - 52.800734618916437/pow(_t4, 0.6e1), _hc0[0]);

  const double f = _hc1[0]*_t5 + my_piecewise3(_t3, (45.913682277318642*_t6 + 4.3317008468523621)/(_t4 * _t4 * _t4 * _t4), _hc2[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_ds = _hc1[0]*my_piecewise3(_t3, 316.80440771349862*_t7/pow(_t4, 0.7e1), _hc0[1]*_t8) + _hc1[1]*_t5 + my_piecewise3(_t3, -_t7*(275.48209366391188*_t6 + 17.326803387409448)/pow(_t4, 0.5e1), _hc2[1]*_t8);
  out[1] = df_ds;
#endif
}

static inline void lv_f(const xc_func_type *p, double x, double *out) {

  double _hc0[2];
  gga_s(p, x, _hc0);
  double _hc1[2];
  lv_f0(p, _hc0[0], _hc1);

  const double f = _hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_hc1[1];
  out[1] = df_dx;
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
  z_thr(p, 0.1e1, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[2];
  lv_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = M_CBRT2;
  const double _t4 = sqrt(gaa);
  const double _t5 = _t3*_t4;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[2];
  lv_f(p, _t2*_t5, _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc1[0]*_hc2[0]);
  const double _t8 = _hc1[0]*_hc2[1];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t2*(_hc1[2]*_hc2[0]*_t1 + 0.8e1*_t5*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t2*_t3*_t8/_t4);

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
  const double gbb = sigma[2];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[2];
  lv_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc2);
  double _hc3[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[2];
  lv_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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
  const double gbb = sigma[2];

  double _hc0[2];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = sqrt(gaa);
  const double _t4 = (0.1e1 / (na * POW_1_3(na)));
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc1[3];
  lda_x_spin(p, _t2/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[2];
  lv_f(p, _t3*_t4, _hc2);
  double _hc3[3];
  lda_x_spin(p, _t2/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[2];
  lv_f(p, _t5*_t6, _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc1[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc1[0]*_hc2[1];
  const double _t12 = _hc3[0]*_hc4[1];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t4*(_hc1[2]*_hc2[0]*_t1 + 0.8e1*_t11*_t3/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[2]*_hc4[0]*_t1 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t4/_t3);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t9, 0, (0.1e1 / 0.2e1)*_t12*_t6/_t5);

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

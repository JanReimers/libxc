/*
  Generated from python/gga_exc/gga_x_beefvdw.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_beefvdw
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

static inline void beefvdw_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = (0.1e1 / ((p_ + 0.4e1)));
  const double _t2 = _t1*p_;

  const double f = 0.2e1*_t2 - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t1*(0.1e1 - _t2);
  out[1] = df_dp_;
#endif
}

static inline void beefvdw_f(const xc_func_type *p, double x, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  double _hc0[2];
  beefvdw_xi(p, (0.1e1 / 0.24e2)*_t1*(x * x), _hc0);
  const double _t2 = ((_hc0[0]) * (_hc0[0]));
  const double _t3 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t4 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t5 = pow(_hc0[0], 0.5e1);
  const double _t6 = pow(_hc0[0], 0.6e1);
  const double _t7 = pow(_hc0[0], 0.7e1);
  const double _t8 = pow(_hc0[0], 0.8e1);
  const double _t9 = pow(_hc0[0], 0.9e1);
  const double _t10 = pow(_hc0[0], 0.10e2);
  const double _t11 = pow(_hc0[0], 0.11e2);
  const double _t12 = pow(_hc0[0], 0.12e2);
  const double _t13 = pow(_hc0[0], 0.13e2);
  const double _t14 = pow(_hc0[0], 0.14e2);
  const double _t15 = pow(_hc0[0], 0.15e2);
  const double _t16 = pow(_hc0[0], 0.16e2);
  const double _t17 = pow(_hc0[0], 0.17e2);
  const double _t18 = pow(_hc0[0], 0.18e2);
  const double _t19 = pow(_hc0[0], 0.19e2);
  const double _t20 = pow(_hc0[0], 0.20e2);
  const double _t21 = pow(_hc0[0], 0.21e2);
  const double _t22 = pow(_hc0[0], 0.22e2);
  const double _t23 = pow(_hc0[0], 0.23e2);
  const double _t24 = pow(_hc0[0], 0.24e2);
  const double _t25 = pow(_hc0[0], 0.25e2);
  const double _t26 = pow(_hc0[0], 0.26e2);
  const double _t27 = pow(_hc0[0], 0.27e2);
  const double _t28 = pow(_hc0[0], 0.28e2);

  const double f = 4135.586188014654*pow(_hc0[0], 0.29e2) + 0.45041101205155826*_hc0[0] + 3783.5396407252406*_t10 + 2274.8997850816486*_t11 - 20148.245175625048*_t12 - 2810.2401805684603*_t13 + 70504.541869034001*_t14 - 10276.426607863832*_t15 - 168370.84139014117*_t16 + 56174.007979372669*_t17 + 279670.48856303055*_t18 - 129814.81812794985*_t19 - 0.38916037779196816*_t2 - 323524.03136049327*_t20 + 180782.00670879148*_t21 + 255894.79526235332*_t22 - 161142.1539984628*_t23 - 132044.6618218215*_t24 + 90365.611108522804*_t25 + 40074.935854432384*_t26 - 29150.193011493262*_t27 - 5427.7774626371856*_t28 + 0.52755620115589807*_t3 - 0.69459735177639015*_t4 - 7.2975787893717134*_t5 + 30.542034959315849*_t6 + 86.005730499279622*_t7 - 442.33229018433804*_t8 - 617.54786104528591*_t9 + 1.5817624751136816;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[1]*_t1*x*(-0.064860062965328022*_hc0[0] + 2085.3248029915112*_t10 - 20148.245175625048*_t11 - 3044.4268622824984*_t12 + 82255.298847206344*_t13 - 12845.53325982979*_t14 - 224494.45518685487*_t15 + 79579.844637444621*_t16 + 419505.73284454586*_t17 - 205540.12870258724*_t18 - 539206.71893415553*_t19 + 0.13188905028897452*_t2 + 316368.51174038509*_t20 + 469140.4579809811*_t21 - 308855.79516372038*_t22 - 264089.323643643*_t23 + 188261.68980942253*_t24 + 86829.027684603498*_t25 - 65587.934275859836*_t26 - 12664.814079486767*_t27 + 9994.3332877020803*_t28 - 0.23153245059213004*_t3 - 3.0406578289048807*_t4 + 15.271017479657925*_t5 + 50.170009457913118*_t6 - 294.88819345622534*_t7 - 463.16089578396441*_t8 + 3152.9497006043671*_t9 + 0.037534251004296519);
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
  beefvdw_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc1[0], _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc0[0]*_hc2[0]);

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

  const double _t1 = (0.1e1 / (na * POW_1_3(na)));
  const double _t2 = M_CBRT2;
  const double _t3 = sqrt(gaa);
  const double _t4 = _t2*_t3;
  const double _t5 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t6 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc0[2];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[2]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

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
  beefvdw_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[3];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[2];
  beefvdw_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[3];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc1[0], _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc0[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[2];
  beefvdw_f(p, _t1*_t2, _hc0);
  double _hc1[2];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[3];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[2];
  beefvdw_f(p, _t5*_t6, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[2]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[2]*_t3 + 0.8e1*_t12*_t5/nb));
  const double dF_dgaa = na*my_piecewise3(_t7, 0, (0.1e1 / 0.2e1)*_t11*_t2/_t1);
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

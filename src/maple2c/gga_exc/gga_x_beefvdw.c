/*
  Generated from python/gga_exc/gga_x_beefvdw.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py gga_x_beefvdw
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

static inline void beefvdw_xi(const xc_func_type *p, double p_, double *out) {
  const double _t1 = p_ + 0.4e1;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = _t2*p_;
  const double _t4 = _t3 - 0.1e1;

  const double f = 0.2e1*_t3 - 0.1e1;
  const double df_dp_ = -0.2e1*_t2*_t4;
  const double d2f_dp_2 = 0.4e1*_t4/(_t1 * _t1);

  out[0] = f;
  out[1] = df_dp_;
  out[2] = d2f_dp_2;
}

static inline void beefvdw_f(const xc_func_type *p, double x, double *out) {
  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  double _hc0[3];
  beefvdw_xi(p, (0.1e1 / 0.24e2)*_t5, _hc0);
  const double _t6 = ((_hc0[0]) * (_hc0[0]));
  const double _t7 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = pow(_hc0[0], 0.5e1);
  const double _t10 = pow(_hc0[0], 0.6e1);
  const double _t11 = pow(_hc0[0], 0.7e1);
  const double _t12 = pow(_hc0[0], 0.8e1);
  const double _t13 = pow(_hc0[0], 0.9e1);
  const double _t14 = pow(_hc0[0], 0.10e2);
  const double _t15 = pow(_hc0[0], 0.11e2);
  const double _t16 = pow(_hc0[0], 0.12e2);
  const double _t17 = pow(_hc0[0], 0.13e2);
  const double _t18 = pow(_hc0[0], 0.14e2);
  const double _t19 = pow(_hc0[0], 0.15e2);
  const double _t20 = pow(_hc0[0], 0.16e2);
  const double _t21 = pow(_hc0[0], 0.17e2);
  const double _t22 = pow(_hc0[0], 0.18e2);
  const double _t23 = pow(_hc0[0], 0.19e2);
  const double _t24 = pow(_hc0[0], 0.20e2);
  const double _t25 = pow(_hc0[0], 0.21e2);
  const double _t26 = pow(_hc0[0], 0.22e2);
  const double _t27 = pow(_hc0[0], 0.23e2);
  const double _t28 = pow(_hc0[0], 0.24e2);
  const double _t29 = pow(_hc0[0], 0.25e2);
  const double _t30 = pow(_hc0[0], 0.26e2);
  const double _t31 = pow(_hc0[0], 0.27e2);
  const double _t32 = pow(_hc0[0], 0.28e2);
  const double _t33 = 0.064860062965328022*_hc0[0];
  const double _t34 = 0.23153245059213004*_t7;
  const double _t35 = 3.0406578289048807*_t8;
  const double _t36 = 294.88819345622534*_t11;
  const double _t37 = 463.16089578396441*_t12;
  const double _t38 = 20148.245175625048*_t15;
  const double _t39 = 3044.4268622824984*_t16;
  const double _t40 = 12845.53325982979*_t18;
  const double _t41 = 224494.45518685487*_t19;
  const double _t42 = 205540.12870258724*_t22;
  const double _t43 = 539206.71893415553*_t23;
  const double _t44 = 308855.79516372038*_t26;
  const double _t45 = 264089.323643643*_t27;
  const double _t46 = 65587.934275859836*_t30;
  const double _t47 = 12664.814079486767*_t31;
  const double _t48 = _hc0[2]*_t5;
  const double _t49 = ((_hc0[1]) * (_hc0[1]));
  const double _t50 = _t49*_t5;

  const double f = 4135.586188014654*pow(_hc0[0], 0.29e2) + 0.45041101205155826*_hc0[0] + 30.542034959315849*_t10 + 86.005730499279622*_t11 - 442.33229018433804*_t12 - 617.54786104528591*_t13 + 3783.5396407252406*_t14 + 2274.8997850816486*_t15 - 20148.245175625048*_t16 - 2810.2401805684603*_t17 + 70504.541869034001*_t18 - 10276.426607863832*_t19 - 168370.84139014117*_t20 + 56174.007979372669*_t21 + 279670.48856303055*_t22 - 129814.81812794985*_t23 - 323524.03136049327*_t24 + 180782.00670879148*_t25 + 255894.79526235332*_t26 - 161142.1539984628*_t27 - 132044.6618218215*_t28 + 90365.611108522804*_t29 + 40074.935854432384*_t30 - 29150.193011493262*_t31 - 5427.7774626371856*_t32 - 0.38916037779196816*_t6 + 0.52755620115589807*_t7 - 0.69459735177639015*_t8 - 7.2975787893717134*_t9 + 1.5817624751136816;
  const double df_dx = _hc0[1]*_t4*x*(50.170009457913118*_t10 + 3152.9497006043671*_t13 + 2085.3248029915112*_t14 + 82255.298847206344*_t17 + 79579.844637444621*_t20 + 419505.73284454586*_t21 + 316368.51174038509*_t24 + 469140.4579809811*_t25 + 188261.68980942253*_t28 + 86829.027684603498*_t29 + 9994.3332877020803*_t32 - _t33 - _t34 - _t35 - _t36 - _t37 - _t38 - _t39 - _t40 - _t41 - _t42 - _t43 - _t44 - _t45 - _t46 - _t47 + 0.13188905028897452*_t6 + 15.271017479657925*_t9 + 0.037534251004296519);
  const double d2f_dx2 = _t4*(0.021981508381495752*_hc0[0]*_t1*_t2*_t3*_t49 - 0.0054050052471106679*_hc0[0]*_t48 + 50.170009457913118*_hc0[1]*_t10 + 3152.9497006043671*_hc0[1]*_t13 + 2085.3248029915112*_hc0[1]*_t14 + 82255.298847206344*_hc0[1]*_t17 + 79579.844637444621*_hc0[1]*_t20 + 419505.73284454586*_hc0[1]*_t21 + 316368.51174038509*_hc0[1]*_t24 + 469140.4579809811*_hc0[1]*_t25 + 188261.68980942253*_hc0[1]*_t28 + 86829.027684603498*_hc0[1]*_t29 + 9994.3332877020803*_hc0[1]*_t32 - _hc0[1]*_t33 - _hc0[1]*_t34 - _hc0[1]*_t35 - _hc0[1]*_t36 - _hc0[1]*_t37 - _hc0[1]*_t38 - _hc0[1]*_t39 - _hc0[1]*_t40 - _hc0[1]*_t41 - _hc0[1]*_t42 - _hc0[1]*_t43 - _hc0[1]*_t44 - _hc0[1]*_t45 - _hc0[1]*_t46 - _hc0[1]*_t47 + 0.13188905028897452*_hc0[1]*_t6 + 15.271017479657925*_hc0[1]*_t9 + 0.037534251004296519*_hc0[1] + 4.1808341214927598*_hc0[2]*_t1*_t10*_t2*_t3 + 262.74580838369724*_hc0[2]*_t1*_t13*_t2*_t3 + 173.77706691595927*_hc0[2]*_t1*_t14*_t2*_t3 + 6854.6082372671954*_hc0[2]*_t1*_t17*_t2*_t3 + 6631.6537197870512*_hc0[2]*_t1*_t2*_t20*_t3 + 34958.811070378819*_hc0[2]*_t1*_t2*_t21*_t3 + 26364.042645032088*_hc0[2]*_t1*_t2*_t24*_t3 + 39095.038165081758*_hc0[2]*_t1*_t2*_t25*_t3 + 15688.47415078521*_hc0[2]*_t1*_t2*_t28*_t3 + 7235.7523070502912*_hc0[2]*_t1*_t2*_t29*_t3 + 832.86110730850669*_hc0[2]*_t1*_t2*_t3*_t32 + 0.010990754190747876*_hc0[2]*_t1*_t2*_t3*_t6 + 1.2725847899714937*_hc0[2]*_t1*_t2*_t3*_t9 + 0.0031278542503580431*_hc0[2]*_t1*_t2*_t3 + 2364.7122754532752*_t1*_t12*_t2*_t3*_t49 + 1737.7706691595927*_t1*_t13*_t2*_t3*_t49 + 89109.90708447354*_t1*_t16*_t2*_t3*_t49 + 106106.45951659282*_t1*_t19*_t2*_t3*_t49 + 594299.78819643997*_t1*_t2*_t20*_t3*_t49 + 527280.85290064185*_t1*_t2*_t23*_t3*_t49 + 820995.80146671692*_t1*_t2*_t24*_t3*_t49 + 376523.37961884507*_t1*_t2*_t27*_t3*_t49 + 180893.8076762573*_t1*_t2*_t28*_t3*_t49 + 23320.111004638187*_t1*_t2*_t3*_t31*_t49 + 6.3629239498574686*_t1*_t2*_t3*_t49*_t8 + 25.085004728956559*_t1*_t2*_t3*_t49*_t9 - 172.01811284946479*_t10*_t50 - 24.574016121352109*_t11*_t48 - 308.7739305226429*_t11*_t50 - 38.596741315330362*_t12*_t48 - 18469.224744322961*_t14*_t50 - 1679.0204313020872*_t15*_t48 - 3044.4268622824984*_t15*_t50 - 253.70223852354152*_t16*_t48 - 14986.455469801424*_t17*_t50 - 1070.4611049858158*_t18*_t48 - 280618.06898356858*_t18*_t50 - 18707.871265571237*_t19*_t48 - 308310.19305388088*_t21*_t50 - 17128.344058548937*_t22*_t48 - 853743.97164574626*_t22*_t50 - 44933.893244512961*_t23*_t48 - 566235.62446682062*_t25*_t50 - 25737.98293031003*_t26*_t48 - 506171.20365031576*_t26*_t50 - 22007.443636970249*_t27*_t48 - 142107.19093102965*_t29*_t50 - 5465.6611896549857*_t30*_t48 - 28495.831678845225*_t30*_t50 - 1055.4011732905637*_t31*_t48 - 0.019294370882677502*_t48*_t7 - 0.25338815240874002*_t48*_t8 - 0.05788311264803251*_t50*_t6 - 1.0135526096349601*_t50*_t7 - 0.0054050052471106679*_t50);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  double _hc0[3];
  beefvdw_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), _hc0);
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
  double _hc0[3];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5/POW_1_3(na), _hc1[0], _hc2);
  const double _t7 = my_piecewise3(_t6, 0, _hc0[0]*_hc2[0]);
  const double _t8 = _hc0[1]*_hc2[0];

  const double zk = _t7;
  const double dF_dna = _t7 + na*my_piecewise3(_t6, 0, -0.1e1 / 0.6e1*_t1*(_hc0[0]*_hc2[3]*_t5 + 0.8e1*_t4*_t8/na));
  const double dF_dgaa = na*my_piecewise3(_t6, 0, (0.1e1 / 0.2e1)*_t1*_t2*_t8/_t3);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = (0.1e1 / (POW_1_3(na)));
  const double _t6 = (0.1e1 / (M_CBRTPI));
  const double _t7 = POW_1_3(0.12e2)*_t6;
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t17 = (0.1e1 / (na * na * POW_1_3(na)));
  double _hc0[3];
  beefvdw_f(p, _t1*_t4, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t5*_t7, _hc1[0], _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc0[0]*_hc2[0]);
  const double _t10 = _hc0[0]*_hc2[3]*_t7;
  const double _t11 = _hc0[1]*_t1;
  const double _t12 = _hc2[0]*_t11*_t2/na;
  const double _t13 = my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t3*(_t10 + 0.8e1*_t12));
  const double _t14 = _hc0[1]/_t1;
  const double _t15 = _hc2[0]*_t4;
  const double _t16 = my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_t14*_t15);
  const double _t18 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_hc0[2];
  const double _t19 = M_CBRT3*_hc2[3]*_t6;
  const double _t20 = 0.4e1*_hc2[0];

  const double zk = _t9;
  const double dF_dna = _t13*na + _t9;
  const double dF_dgaa = _t16*na;
  const double d2F_dna2 = 0.2e1*_t13 + na*my_piecewise3(_t8, 0, (0.1e1 / 0.18e2)*_t17*(POW_1_3(0.18e2)*_hc0[0]*_hc2[5]*_t5/(M_CBRTPI * M_CBRTPI) + 0.32e2*_hc2[0]*_t17*_t18*gaa + 0.4e1*_t10 + 0.16e2*_t11*_t19*_t3 + 0.56e2*_t12));
  const double d2F_dna_dgaa = _t16 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t17*(_t14*_t19*_t5 + _t14*_t2*_t20 + _t18*_t20*_t3));
  const double d2F_dgaa2 = na*my_piecewise3(_t8, 0, (0.1e1 / 0.4e1)*_t15*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2*_t3/gaa));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vsigma != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vsigma[ip*p->dim.vsigma + 0] += dF_dgaa;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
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

  double _hc0[3];
  beefvdw_f(p, sqrt(gaa)/(na * POW_1_3(na)), _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc2[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[3];
  beefvdw_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), _hc3);
  double _hc4[6];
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
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = sqrt(gbb);
  const double _t6 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t7 = -p->dens_threshold + na <= 0;
  const double _t9 = -p->dens_threshold + nb <= 0;
  double _hc0[3];
  beefvdw_f(p, _t1*_t2, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4/POW_1_3(na), _hc1[0], _hc2);
  double _hc3[3];
  beefvdw_f(p, _t5*_t6, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t4/POW_1_3(nb), _hc1[0], _hc4);
  const double _t8 = my_piecewise3(_t7, 0, _hc0[0]*_hc2[0]);
  const double _t10 = my_piecewise3(_t9, 0, _hc3[0]*_hc4[0]);
  const double _t11 = _hc0[1]*_hc2[0];
  const double _t12 = _hc3[1]*_hc4[0];

  const double zk = (_t10*nb + _t8*na)/(na + nb);
  const double dF_dna = _t8 + na*my_piecewise3(_t7, 0, -0.1e1 / 0.6e1*_t2*(_hc0[0]*_hc2[3]*_t3 + 0.8e1*_t1*_t11/na));
  const double dF_dnb = _t10 + nb*my_piecewise3(_t9, 0, -0.1e1 / 0.6e1*_t6*(_hc3[0]*_hc4[3]*_t3 + 0.8e1*_t12*_t5/nb));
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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, xc_gga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = (0.1e1 / (POW_1_3(na)));
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5;
  const double _t7 = sqrt(gbb);
  const double _t8 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t9 = _t7*_t8;
  const double _t10 = (0.1e1 / (POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t31 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t32 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t33 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  double _hc0[3];
  beefvdw_f(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, 0.1e1, _hc1);
  double _hc2[6];
  lda_x_spin(p, _t4*_t6, _hc1[0], _hc2);
  double _hc3[3];
  beefvdw_f(p, _t9, _hc3);
  double _hc4[6];
  lda_x_spin(p, _t10*_t6, _hc1[0], _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc0[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc2[3]*_t5;
  const double _t16 = _hc0[0]*_t15;
  const double _t17 = 0.8e1*_hc2[0];
  const double _t18 = _hc0[1]*_t1/na;
  const double _t19 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t2*(_t16 + _t17*_t18));
  const double _t20 = _hc4[3]*_t5;
  const double _t21 = _hc3[0]*_t20;
  const double _t22 = 0.8e1*_hc4[0];
  const double _t23 = _hc3[1]*_t7/nb;
  const double _t24 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t8*(_t21 + _t22*_t23));
  const double _t25 = _hc0[1]/_t1;
  const double _t26 = _hc2[0]*_t2;
  const double _t27 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t25*_t26);
  const double _t28 = _hc3[1]/_t7;
  const double _t29 = _hc4[0]*_t8;
  const double _t30 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t28*_t29);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t19*na;
  const double dF_dnb = _t14 + _t24*nb;
  const double dF_dgaa = _t27*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t30*nb;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.36e2)*_t31*(_hc0[0]*_hc2[5]*_t32*_t4 + 0.16e2*_hc0[1]*_t15*_t3 + 0.64e2*_hc0[2]*_hc2[0]*_t31*gaa + 0.112e3*_hc2[0]*_t18 + 0.8e1*_t16));
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t24 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.36e2)*_t33*(_hc3[0]*_hc4[5]*_t10*_t32 + 0.16e2*_hc3[1]*_t20*_t9 + 0.64e2*_hc3[2]*_hc4[0]*_t33*gbb + 0.112e3*_hc4[0]*_t23 + 0.8e1*_t21));
  const double d2F_dna_dgaa = _t27 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t31*(_hc0[2]*_t17*_t2 + _t15*_t25*_t4 + _t17*_t25));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t30 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t33*(_hc3[2]*_t22*_t8 + _t10*_t20*_t28 + _t22*_t28));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t26*(-_hc0[1]/pow(gaa, 0.3e1 / 0.2e1) + _hc0[2]*_t2/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t29*(-_hc3[1]/pow(gbb, 0.3e1 / 0.2e1) + _hc3[2]*_t8/gbb));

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
}
#endif

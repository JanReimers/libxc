/*
  Generated from python/lda_exc/lda_x_yukawa.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_x_yukawa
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

static inline void att_yuk_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a) + 0.1e1;

  const double f = atan2(0.1e1, a);
  const double df_da = -0.1e1/_t1;
  const double d2f_da2 = 0.2e1*a/(_t1 * _t1);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_yuk_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = _t1 + 0.1e1;
  const double _t3 = 0.2e1/_t2;

  const double f = log(_t2);
  const double df_da = -_t3/(a * a * a);
  const double d2f_da2 = _t3*(-_t1*_t3 + 0.3e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_yuk_aux3(const xc_func_type *p, double a, double *out) {

  const double f = (a * a) + 0.1e1;
  const double df_da = 0.2e1*a;
  const double d2f_da2 = 0.2e1;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_yukawa0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_yuk_aux3(p, a, _hc0);
  double _hc1[3];
  att_yuk_aux2(p, a, _hc1);
  double _hc2[3];
  att_yuk_aux1(p, a, _hc2);
  const double _t1 = _hc0[0] + 0.2e1;
  const double _t2 = _hc1[0]*_t1 - 0.1e1;
  const double _t3 = 0.4e1*_hc2[0] - _t2*a;
  const double _t4 = _hc0[1]*_hc1[0];
  const double _t5 = _hc1[1]*_t1;
  const double _t6 = -0.4e1*_hc2[1] + _t2 + a*(_t4 + _t5);

  const double f = -0.2e1 / 0.3e1*_t3*a + 0.1e1;
  const double df_da = -0.2e1 / 0.3e1*_t3 + (0.2e1 / 0.3e1)*_t6*a;
  const double d2f_da2 = (0.4e1 / 0.3e1)*_t6 + (0.2e1 / 0.3e1)*a*(-0.4e1*_hc2[2] + 0.2e1*_t4 + 0.2e1*_t5 + a*(0.2e1*_hc0[1]*_hc1[1] + _hc0[2]*_hc1[0] + _hc1[2]*_t1));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_yukawa(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.9199999999999999;
  const double _t2 = a >= 1.9199999999999999;
  const double _t3 = my_piecewise3(_t1, a, 1.9199999999999999);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.32e2);
  const double _t6 = pow(_t3, -0.30e2);
  const double _t7 = pow(_t3, -0.28e2);
  const double _t8 = pow(_t3, -0.26e2);
  const double _t9 = pow(_t3, -0.24e2);
  const double _t10 = pow(_t3, -0.22e2);
  const double _t11 = pow(_t3, -0.20e2);
  const double _t12 = pow(_t3, -0.18e2);
  const double _t13 = pow(_t3, -0.16e2);
  const double _t14 = pow(_t3, -0.14e2);
  const double _t15 = pow(_t3, -0.12e2);
  const double _t16 = pow(_t3, -0.10e2);
  const double _t17 = pow(_t3, -0.8e1);
  const double _t18 = pow(_t3, -0.6e1);
  const double _t19 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t20 = 0.307626616440e12*_t5;
  const double _t21 = 0.385327317375e12*_t7;
  const double _t22 = 0.496625975560e12*_t9;
  const double _t23 = 0.664063161300e12*_t11;
  const double _t24 = 0.932750222040e12*_t13;
  const double _t25 = 0.1403923430910e13*_t15;
  const double _t26 = 0.2344213521000e13*_t17;
  const double _t27 = 0.4641542771580e13*_t19;
  const double _t28 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t29 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t30 = (0.1e1 / 0.54151332335100e14)*_t29;
  const double _t31 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t32 = my_piecewise3(_t1, 0, 0);
  const double _t33 = (_t28 * _t28);
  double _hc0[3];
  attenuation_yukawa0(p, my_piecewise3(_t1, 1.9199999999999999, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.108302664670200e15)*_t4*(-0.47605566888e11*_t10 + 0.60369378300e11*_t11 - 0.78140450700e11*_t12 + 0.103638913560e12*_t13 - 0.141572110680e12*_t14 + 0.200560490130e12*_t15 - 0.297534793050e12*_t16 + 0.468842704200e12*_t17 - 0.802241960520e12*_t18 + 0.1547180923860e13*_t19 - 0.3610088822340e13*_t4 + 0.18095683320e11*_t5 - 0.21450319800e11*_t6 + 0.25688487825e11*_t7 - 0.31121455365e11*_t8 + 0.38201998120e11*_t9 + 0.12033629407800e14), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t28*_t30*(0.571266802656e12*_t10 + 0.781404507000e12*_t12 + 0.1132576885440e13*_t14 + 0.1785208758300e13*_t16 + 0.3208967842080e13*_t18 - _t20 - _t21 - _t22 - _t23 - _t24 - _t25 - _t26 - _t27 + 0.7220177644680e13*_t4 + 0.343205116800e12*_t6 + 0.435700375110e12*_t8 - 0.12033629407800e14), _hc0[1]*_t31);
  const double d2f_da2 = my_piecewise3(_t2, _t30*(0.571266802656e12*_t10*_t32 + 0.781404507000e12*_t12*_t32 + 0.1132576885440e13*_t14*_t32 + 0.1785208758300e13*_t16*_t32 + 0.3208967842080e13*_t18*_t32 - _t20*_t32 - _t21*_t32 - _t22*_t32 - _t23*_t32 - _t24*_t32 - _t25*_t32 - _t26*_t32 - _t27*_t32 - 0.36100888223400e14*_t29*_t33 + 0.7220177644680e13*_t32*_t4 + 0.343205116800e12*_t32*_t6 + 0.435700375110e12*_t32*_t8 - 0.12033629407800e14*_t32 + 0.36100888223400e14*_t33/_t3 + 0.32490799401060e14*_t33/pow(_t3, 0.5e1) - 0.28880710578720e14*_t33/pow(_t3, 0.7e1) + 0.25786348731000e14*_t33/pow(_t3, 0.9e1) - 0.23207713857900e14*_t33/pow(_t3, 0.11e2) + 0.21058851463650e14*_t33/pow(_t3, 0.13e2) - 0.19253807052480e14*_t33/pow(_t3, 0.15e2) + 0.17722254218760e14*_t33/pow(_t3, 0.17e2) - 0.16409494647000e14*_t33/pow(_t3, 0.19e2) + 0.15273452709900e14*_t33/pow(_t3, 0.21e2) - 0.14281670066400e14*_t33/pow(_t3, 0.23e2) + 0.13408901340120e14*_t33/pow(_t3, 0.25e2) - 0.12635310878190e14*_t33/pow(_t3, 0.27e2) + 0.11945146838625e14*_t33/pow(_t3, 0.29e2) - 0.11325768854400e14*_t33/pow(_t3, 0.31e2) + 0.10766931575400e14*_t33/pow(_t3, 0.33e2)), _hc0[1]*_t32 + _hc0[2]*(_t31 * _t31));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void lda_x_yukawa_spin(const xc_func_type *p, double rs, double z, double *out) {
  const double _t1 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = z + 0.1e1;
  const double _t4 = _t3 <= p->zeta_threshold;
  const double _t5 = my_piecewise3(_t4, POW_1_3(p->zeta_threshold), POW_1_3(_t3));
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = _t2*_t6*p->cam_omega;
  const double _t8 = (0.1e1 / (rs));
  const double _t11 = M_CBRT3/M_CBRTPI;
  const double _t12 = _t11*_t2;
  const double _t14 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t15 = my_piecewise3(_t4, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t3) * POW_1_3(_t3)));
  const double _t16 = (0.1e1 / (_t5 * _t5));
  const double _t17 = (0.1e1 / 0.16e2)*_t12;
  const double _t18 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t19 = (0.1e1 / (_t5 * _t5 * _t5));
  const double _t24 = (0.1e1 / 0.32e2)*_t11;
  double _hc0[3];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*M_CBRT3*_t1*_t7*rs, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, z, _hc1);
  const double _t9 = POW_1_3(0.6e1)*_hc0[0];
  const double _t10 = _t8*_t9;
  const double _t13 = 0.3e1*_t10;
  const double _t20 = _hc0[1]*_t14;
  const double _t21 = _t20*p->cam_omega;
  const double _t22 = _hc1[0]*(_t15 * _t15);
  const double _t23 = _hc0[2]*_t1*((p->cam_omega) * (p->cam_omega))/M_PI;
  const double _t25 = _hc1[0]*_t8;
  const double _t26 = _t2*_t9/(rs * rs);

  const double f = -0.3e1 / 0.16e2*_hc1[0]*_t10*_t12;
  const double df_dz = _t17*(_hc0[1]*_hc1[0]*_t14*_t15*_t16*_t2*p->cam_omega - _hc1[1]*_t13);
  const double d2f_dz2 = _t24*(0.2e1*_hc0[1]*_hc1[0]*_t14*_t16*_t18*p->cam_omega*my_piecewise3(_t4, 0, -(0.2e1 / 0.9e1)/(_t3 * POW_1_3(_t3) * POW_1_3(_t3))) + 0.4e1*_hc0[1]*_hc1[1]*_t14*_t15*_t16*_t18*p->cam_omega - 0.6e1*_hc1[2]*_t10*_t2 - 0.4e1*_t18*_t19*_t21*_t22 - _t22*_t23*rs/(_t5 * _t5 * _t5 * _t5));
  const double df_drs = _t17*_t25*(_t13 - _t20*_t7);
  const double d2f_drs_dz = _t24*(_hc1[0]*_t15*_t19*_t23 - 0.2e1*_hc1[1]*_t18*_t21*_t6*_t8 + 0.6e1*_hc1[1]*_t26);
  const double d2f_drs2 = _t24*_t25*(0.4e1*_hc0[1]*_t14*_t18*_t6*_t8*p->cam_omega - _t16*_t23 - 0.12e2*_t26);

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

static inline void f_lda_x_yukawa(const xc_func_type *p, double rs, double z, double *out) {
  double _hc0[6];
  lda_x_yukawa_spin(p, rs, z, _hc0);
  double _hc1[6];
  lda_x_yukawa_spin(p, rs, -z, _hc1);

  const double f = _hc0[0] + _hc1[0];
  const double df_dz = _hc0[1] - _hc1[1];
  const double d2f_dz2 = _hc0[2] + _hc1[2];
  const double df_drs = _hc0[3] + _hc1[3];
  const double d2f_drs_dz = _hc0[4] - _hc1[4];
  const double d2f_drs2 = _hc0[5] + _hc1[5];

  out[0] = f;
  out[1] = df_dz;
  out[2] = d2f_dz2;
  out[3] = df_drs;
  out[4] = d2f_drs_dz;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  double _hc0[3];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/((M_CBRTPI * M_CBRTPI)*_t1*my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1)), _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, 0, _hc1);

  const double zk = -0.3e1 / 0.4e1*M_CBRT3*_hc0[0]*_hc1[0]*_t1/M_CBRTPI;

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
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = (0.1e1 / ((my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1))));
  double _hc0[3];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t3*_t4*p->cam_omega/_t1, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, 0, _hc1);
  const double _t5 = _hc0[0]*_t1;
  const double _t6 = M_CBRT3*_hc1[0]/M_CBRTPI;

  const double zk = -0.3e1 / 0.4e1*_t5*_t6;
  const double dF_dna = _t6*((0.1e1 / 0.24e2)*_hc0[1]*_t2*_t3*_t4*p->cam_omega - _t5);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t3 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t4 = my_piecewise3(0.1e1 - p->zeta_threshold <= 0, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t5 = (0.1e1 / (_t4));
  double _hc0[3];
  attenuation_yukawa(p, (0.1e1 / 0.6e1)*_t2*_t3*_t5*p->cam_omega/_t1, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, 0, _hc1);
  const double _t6 = _hc0[0]*_t1;
  const double _t7 = M_CBRT3*_hc1[0]/M_CBRTPI;

  const double zk = -0.3e1 / 0.4e1*_t6*_t7;
  const double dF_dna = _t7*((0.1e1 / 0.24e2)*_hc0[1]*_t2*_t3*_t5*p->cam_omega - _t6);
  const double d2F_dna2 = (0.1e1 / 0.144e3)*_t7*(-0.48e2*_hc0[0]/(POW_1_3(na) * POW_1_3(na)) + 0.8e1*_hc0[1]*_t2*_t3*_t5*p->cam_omega/na - M_CBRT3*_hc0[2]*((p->cam_omega) * (p->cam_omega))/((M_PI * M_CBRTPI)*(_t4 * _t4)*(na * POW_1_3(na))));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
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
  const double _t4 = POW_1_3(p->zeta_threshold);
  const double _t5 = POW_1_3(_t1);
  const double _t6 = (0.1e1 / (_t5));
  const double _t7 = M_CBRT2*_t6;
  const double _t8 = (0.1e1 / 0.6e1)*(POW_1_3(0.3e1) * POW_1_3(0.3e1))*_t6*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t9 = _t2*(na - nb);
  double _hc0[3];
  attenuation_yukawa(p, _t8/my_piecewise3(-_t2*(_t3 - 0.2e1*na) <= 0, _t4, _t7*POW_1_3(na)), _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, _t9, _hc1);
  double _hc2[3];
  attenuation_yukawa(p, _t8/my_piecewise3(-_t2*(_t3 - 0.2e1*nb) <= 0, _t4, _t7*POW_1_3(nb)), _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, -_t9, _hc3);

  const double zk = -0.3e1 / 0.8e1*M_CBRT3*_t5*(_hc0[0]*_hc1[0] + _hc2[0]*_hc3[0])/M_CBRTPI;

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
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = POW_1_3(p->zeta_threshold);
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRT2;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega/(M_CBRTPI * M_CBRTPI);
  const double _t13 = (0.1e1 / 0.6e1)*_t12*_t9;
  const double _t14 = na - nb;
  const double _t15 = _t14*_t2;
  const double _t16 = _t3 - 0.2e1*nb;
  const double _t17 = POW_1_3(nb);
  const double _t18 = _t10*_t17;
  const double _t21 = M_CBRT3/M_CBRTPI;
  const double _t22 = -_t14*_t2;
  const double _t23 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t24 = 0.18e2*_t23;
  const double _t27 = -_t2*_t4 <= 0;
  const double _t28 = (0.1e1 / 0.3e1)*_t10;
  const double _t29 = (0.1e1 / ((my_piecewise3(_t27, _t5, _t11))));
  const double _t30 = 0.3e1*_t29;
  const double _t32 = -_t16*_t2 <= 0;
  const double _t33 = (0.1e1 / 0.3e1)*_t7/(_t1 * POW_1_3(_t1));
  const double _t34 = (0.1e1 / ((my_piecewise3(_t32, _t5, _t18))));
  const double _t35 = 0.3e1*_t34;
  const double _t37 = 0.6e1*_t23;
  const double _t39 = 0.18e2*_t8;
  const double _t41 = (0.1e1 / 0.48e2)*_t21;
  double _hc0[3];
  attenuation_yukawa(p, _t13/my_piecewise3(-_t2*_t4 <= 0, _t5, _t11), _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, _t15, _hc1);
  double _hc2[3];
  attenuation_yukawa(p, _t13/my_piecewise3(-_t16*_t2 <= 0, _t5, _t18), _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, -_t15, _hc3);
  const double _t19 = _hc0[0]*_hc1[0];
  const double _t20 = _hc2[0]*_hc3[0];
  const double _t25 = _hc0[0]*_hc1[1]*_t24;
  const double _t26 = _hc2[0]*_hc3[1]*_t24;
  const double _t31 = _hc0[1]*_hc1[0]*_t12*_t29;
  const double _t36 = _hc2[1]*_hc3[0]*_t12*_t34;
  const double _t38 = _t19*_t37 + _t20*_t37;
  const double _t40 = _t19*_t39 + _t20*_t39;

  const double zk = -0.3e1 / 0.8e1*_t21*_t8*(_t19 + _t20);
  const double dF_dna = -_t41*(_t1*(_t25*(_t22 + 0.1e1) + _t26*(_t15 - 0.1e1) - _t31*(_t2 + _t30*my_piecewise3(_t27, 0, _t28*(-_t2*_t6 + (0.1e1 / (POW_1_3(na) * POW_1_3(na)))))) - _t36*(_t2 + _t35*my_piecewise3(_t32, 0, -_t17*_t33)) + _t38) + _t40);
  const double dF_dnb = -_t41*(_t1*(_t25*(_t22 - 0.1e1) + _t26*(_t15 + 0.1e1) - _t31*(_t2 + _t30*my_piecewise3(_t27, 0, -_t33*_t6)) - _t36*(_t2 + _t35*my_piecewise3(_t32, 0, _t28*(-_t17*_t2 + (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)))))) + _t38) + _t40);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];

  const double _t1 = na + nb;
  const double _t2 = (0.1e1 / (_t1));
  const double _t3 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t4 = _t3 - 0.2e1*na;
  const double _t5 = POW_1_3(p->zeta_threshold);
  const double _t6 = POW_1_3(na);
  const double _t7 = M_CBRT2;
  const double _t8 = POW_1_3(_t1);
  const double _t9 = (0.1e1 / (_t8));
  const double _t10 = _t7*_t9;
  const double _t11 = _t10*_t6;
  const double _t12 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t13 = (0.1e1 / (M_CBRTPI * M_CBRTPI));
  const double _t14 = _t12*_t13*p->cam_omega;
  const double _t15 = (0.1e1 / 0.6e1)*_t14*_t9;
  const double _t16 = na - nb;
  const double _t17 = _t16*_t2;
  const double _t18 = _t3 - 0.2e1*nb;
  const double _t19 = POW_1_3(nb);
  const double _t20 = _t10*_t19;
  const double _t23 = M_CBRT3/M_CBRTPI;
  const double _t24 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t25 = 0.18e2*_t24;
  const double _t26 = -_t16*_t2;
  const double _t27 = _t26 + 0.1e1;
  const double _t30 = _t17 - 0.1e1;
  const double _t33 = -_t2*_t4 <= 0;
  const double _t34 = (0.1e1 / (POW_1_3(na) * POW_1_3(na)));
  const double _t35 = -_t34;
  const double _t36 = _t2*_t6;
  const double _t37 = (0.1e1 / 0.3e1)*_t10;
  const double _t38 = my_piecewise3(_t33, 0, _t37*(-_t35 - _t36));
  const double _t39 = my_piecewise3(_t33, _t5, _t11);
  const double _t40 = (0.1e1 / (_t39));
  const double _t41 = 0.3e1*_t40;
  const double _t42 = _t38*_t41;
  const double _t43 = _t2 + _t42;
  const double _t47 = -_t18*_t2 <= 0;
  const double _t48 = _t19*_t7;
  const double _t49 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t50 = (0.1e1 / 0.3e1)*_t49;
  const double _t51 = my_piecewise3(_t47, 0, -_t48*_t50);
  const double _t52 = my_piecewise3(_t47, _t5, _t20);
  const double _t53 = (0.1e1 / (_t52));
  const double _t54 = 0.3e1*_t53;
  const double _t55 = _t51*_t54;
  const double _t56 = _t2 + _t55;
  const double _t60 = 0.6e1*_t24;
  const double _t62 = 0.18e2*_t8;
  const double _t64 = (0.1e1 / 0.48e2)*_t23;
  const double _t65 = _t26 - 0.1e1;
  const double _t67 = _t17 + 0.1e1;
  const double _t68 = _t6*_t7;
  const double _t69 = my_piecewise3(_t33, 0, -_t50*_t68);
  const double _t70 = _t41*_t69;
  const double _t71 = _t2 + _t70;
  const double _t74 = (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)));
  const double _t75 = -_t74;
  const double _t76 = _t19*_t2;
  const double _t77 = my_piecewise3(_t47, 0, _t37*(-_t75 - _t76));
  const double _t78 = _t54*_t77;
  const double _t79 = _t2 + _t78;
  const double _t82 = (0.1e1 / (_t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t83 = 0.72e2*_t82;
  const double _t85 = -_t30;
  const double _t86 = 0.108e3*_t82;
  const double _t89 = 0.216e3*_t82;
  const double _t92 = (0.1e1 / (_t1 * _t1));
  const double _t93 = 0.4e1*_t92;
  const double _t94 = (0.1e1 / (_t39 * _t39));
  const double _t95 = 0.18e2*_t94;
  const double _t96 = 0.6e1*_t2;
  const double _t97 = _t40*_t96;
  const double _t98 = (0.2e1 / 0.9e1)*_t10;
  const double _t99 = 0.9e1*_t40;
  const double _t101 = (0.4e1 / 0.9e1)/(_t1 * _t1 * POW_1_3(_t1));
  const double _t102 = 0.9e1*_t53;
  const double _t103 = (0.1e1 / (_t52 * _t52));
  const double _t104 = 0.18e2*_t103;
  const double _t105 = _t53*_t96;
  const double _t107 = M_CBRT3;
  const double _t108 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t109 = ((p->cam_omega) * (p->cam_omega));
  const double _t110 = _t107*_t108*_t109*_t9;
  const double _t113 = 0.4e1*_t2;
  const double _t115 = 0.12e2*_t2;
  const double _t119 = 0.24e2*_t82;
  const double _t123 = 0.216e3*_t24;
  const double _t125 = 0.72e2*_t24;
  const double _t127 = (0.1e1 / 0.288e3)*_t23;
  const double _t128 = (0.1e1 / (_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t129 = 0.2e1*_t2;
  const double _t134 = (0.1e1 / 0.9e1)*_t49*_t7;
  const double _t135 = 0.108e3*_t24;
  const double _t137 = (_t67 * _t67);
  double _hc0[3];
  attenuation_yukawa(p, _t15/my_piecewise3(-_t2*_t4 <= 0, _t5, _t11), _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, _t17, _hc1);
  double _hc2[3];
  attenuation_yukawa(p, _t15/my_piecewise3(-_t18*_t2 <= 0, _t5, _t20), _hc2);
  double _hc3[3];
  opz_pow_n_4_3(p, -_t17, _hc3);
  const double _t21 = _hc0[0]*_hc1[0];
  const double _t22 = _hc2[0]*_hc3[0];
  const double _t28 = _hc0[0]*_hc1[1];
  const double _t29 = _t27*_t28;
  const double _t31 = _hc2[0]*_hc3[1];
  const double _t32 = _t25*_t31;
  const double _t44 = _hc0[1]*_t14;
  const double _t45 = _t40*_t44;
  const double _t46 = _hc1[0]*_t43*_t45;
  const double _t57 = _hc2[1]*_t14;
  const double _t58 = _t53*_t57;
  const double _t59 = _hc3[0]*_t56*_t58;
  const double _t61 = _t21*_t60 + _t22*_t60;
  const double _t63 = _t21*_t62 + _t22*_t62;
  const double _t66 = _t28*_t65;
  const double _t72 = _hc1[0]*_t45;
  const double _t73 = _t71*_t72;
  const double _t80 = _hc3[0]*_t58;
  const double _t81 = _t79*_t80;
  const double _t84 = _t30*_t31;
  const double _t87 = _hc0[0]*_hc1[2]*_t86;
  const double _t88 = _hc2[0]*_hc3[2]*_t86;
  const double _t90 = _t28*_t89;
  const double _t91 = _t31*_t89;
  const double _t100 = 0.2e1*_t72;
  const double _t106 = 0.2e1*_t80;
  const double _t111 = _hc0[2]*_hc1[0]*_t110*_t94;
  const double _t112 = _hc2[2]*_hc3[0]*_t103*_t110;
  const double _t114 = _hc1[1]*_t27;
  const double _t116 = _t115*_t45;
  const double _t117 = _hc3[1]*_t56;
  const double _t118 = _t115*_t58;
  const double _t120 = _t119*_t21;
  const double _t121 = _t119*_t22;
  const double _t122 = -_t120 - _t121;
  const double _t124 = _t28*_t85;
  const double _t126 = _t125*_t21 + _t125*_t22;
  const double _t130 = _t44*_t97;
  const double _t131 = _t105*_t57;
  const double _t132 = _hc1[1]*_t65;
  const double _t133 = _hc3[1]*_t79;
  const double _t136 = _t31*_t67;

  const double zk = -0.3e1 / 0.8e1*_t23*_t8*(_t21 + _t22);
  const double dF_dna = -_t64*(_t1*(_t25*_t29 + _t30*_t32 - _t46 - _t59 + _t61) + _t63);
  const double dF_dnb = -_t64*(_t1*(_t25*_t66 + _t32*_t67 + _t61 - _t73 - _t81) + _t63);
  const double d2F_dna2 = _t127*(0.12e2*_hc0[1]*_hc1[0]*_t12*_t13*_t40*_t43*p->cam_omega + 0.12e2*_hc2[1]*_hc3[0]*_t12*_t13*_t53*_t56*p->cam_omega - _t1*(_t100*((_t38 * _t38)*_t95 + _t38*_t97 + _t93 - _t99*my_piecewise3(_t33, 0, _t98*(-_t2*_t34 + 0.2e1*_t6*_t92 - 0.1e1/(na * POW_1_3(na) * POW_1_3(na))))) + _t106*(-_t102*my_piecewise3(_t47, 0, _t101*_t48) + _t104*(_t51 * _t51) + _t105*_t51 + _t93) + _t111*(_t43 * _t43) + _t112*(_t56 * _t56) - _t113*_t46 - _t113*_t59 - _t114*_t116*_t43 - _t117*_t118*_t30 + _t122 + _t27*_t91 + _t29*_t83 + (_t30 * _t30)*_t88 + _t30*_t90 + _t83*_t84 + (_t85 * _t85)*_t87) - _t123*_t124 - _t123*_t84 - _t126);
  const double d2F_dna_dnb = _t127*(0.108e3*_hc0[0]*_hc1[1]*_t24*_t67 + 0.6e1*_hc0[1]*_hc1[0]*_t12*_t13*_t40*_t43*p->cam_omega + 0.6e1*_hc0[1]*_hc1[0]*_t12*_t13*_t40*_t71*p->cam_omega + 0.6e1*_hc2[1]*_hc3[0]*_t12*_t13*_t53*_t56*p->cam_omega + 0.6e1*_hc2[1]*_hc3[0]*_t12*_t13*_t53*_t79*p->cam_omega - _t1*(0.216e3*_hc0[0]*_hc1[1]*_t128*_t16 + 0.36e2*_hc0[0]*_hc1[1]*_t27*_t82 + 0.36e2*_hc0[0]*_hc1[1]*_t65*_t82 + 0.108e3*_hc0[0]*_hc1[2]*_t27*_t65*_t82 + 0.2e1*_hc0[1]*_hc1[0]*_t12*_t13*_t40*p->cam_omega*(_t2*_t42 + _t2*_t70 + _t38*_t69*_t95 + _t93 - _t99*my_piecewise3(_t33, 0, _t134*(_t35 + 0.4e1*_t36))) + _hc0[2]*_hc1[0]*_t107*_t108*_t109*_t43*_t71*_t9*_t94 + 0.36e2*_hc2[0]*_hc3[1]*_t30*_t82 + 0.36e2*_hc2[0]*_hc3[1]*_t67*_t82 + 0.108e3*_hc2[0]*_hc3[2]*_t30*_t67*_t82 + 0.2e1*_hc2[1]*_hc3[0]*_t12*_t13*_t53*p->cam_omega*(-_t102*my_piecewise3(_t47, 0, _t134*(_t75 + 0.4e1*_t76)) + _t104*_t51*_t77 + _t2*_t55 + _t2*_t78 + _t93) + _hc2[2]*_hc3[0]*_t103*_t107*_t108*_t109*_t56*_t79*_t9 - _t114*_t130*_t71 - _t117*_t131*_t67 - _t120 - _t121 - 0.216e3*_t128*_t16*_t31 - _t129*_t46 - _t129*_t59 - _t129*_t73 - _t129*_t81 - _t130*_t132*_t43 - _t131*_t133*_t30) - _t124*_t135 - _t126 - _t135*_t136 - _t135*_t84);
  const double d2F_dnb2 = _t127*(0.216e3*_hc0[0]*_hc1[1]*_t24*_t67 + 0.12e2*_hc0[1]*_hc1[0]*_t12*_t13*_t40*_t71*p->cam_omega + 0.12e2*_hc2[1]*_hc3[0]*_t12*_t13*_t53*_t79*p->cam_omega - _t1*(_t100*((_t69 * _t69)*_t95 + _t69*_t97 + _t93 - _t99*my_piecewise3(_t33, 0, _t101*_t68)) + _t106*(-_t102*my_piecewise3(_t47, 0, _t98*(0.2e1*_t19*_t92 - _t2*_t74 - 0.1e1/(nb * POW_1_3(nb) * POW_1_3(nb)))) + _t104*(_t77 * _t77) + _t105*_t77 + _t93) + _t111*(_t71 * _t71) + _t112*(_t79 * _t79) - _t113*_t73 - _t113*_t81 - _t116*_t132*_t71 - _t118*_t133*_t67 + _t122 + _t136*_t83 + _t137*_t87 + _t137*_t88 + _t65*_t91 + _t66*_t83 + _t67*_t90) - _t123*_t136 - _t126);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 1] += d2F_dna_dnb;
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 2] += d2F_dnb2;
}
#endif

/*
  Generated from python/lda_exc/hyb_lda_xc_bn05.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_lda_xc_bn05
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

static inline void f_pw(const xc_func_type *p, double rs, double zeta, double *out) {
  double _hc0[3];
  opz_pow_n_4_3(p, zeta, _hc0);
  double _hc1[3];
  opz_pow_n_4_3(p, -zeta, _hc1);
  const double _t1 = 0.01328816518*rs + 0.062181399999999998;
  const double _t2 = pow(rs, 1.5);
  const double _t3 = sqrt(rs);
  const double _t4 = (rs * rs);
  const double _t5 = 0.10186556948*_t2 + 0.47231125997999995*_t3 + 0.030651699315999998*_t4 + 0.22308199064000001*rs;
  const double _t6 = 0.1e1 + (0.1e1 / (_t5));
  const double _t7 = log(_t6);
  const double _t8 = 0.029729725187999999*_t2 + 0.3497952466*_t3 + 0.016775784198*_t4 + 0.12236585478000001*rs;
  const double _t9 = 0.1e1 + (0.1e1 / (_t8));
  const double _t10 = log(_t9);
  const double _t11 = 0.00375733525*rs + 0.0337738;
  const double _t12 = _t10*_t11;
  const double _t13 = 0.29241118113173231*_t12;
  const double _t14 = (0.1e1 / ((0.1e1 - M_CBRT2)));
  const double _t15 = _hc0[0] + _hc1[0] - 0.2e1;
  const double _t16 = _t14*_t15;
  const double _t17 = (0.1e1 / 0.2e1)*(zeta * zeta * zeta * zeta);
  const double _t18 = 0.0063885170359999997*rs + 0.031090699999999999;
  const double _t19 = 0.10465751433999999*_t2 + 0.43896648423000001*_t3 + 0.019436972918999998*_t4 + 0.19269083139000001*rs;
  const double _t20 = 0.1e1 + (0.1e1 / (_t19));
  const double _t21 = log(_t20);
  const double _t22 = _t1*_t7 - 0.58482236226346462*_t12 - _t18*_t21;
  const double _t23 = _t15*_t22;
  const double _t24 = _hc0[1] - _hc1[1];
  const double _t25 = (zeta * zeta * zeta);
  const double _t26 = 0.2e1*_t25;
  const double _t27 = _t22*_t24;
  const double _t28 = _hc0[2] + _hc1[2];
  const double _t29 = 0.0010986868383603927*_t10;
  const double _t30 = sqrt(rs);
  const double _t31 = (0.1e1 / (_t3));
  const double _t32 = 0.15698627151*_t30 + 0.219483242115*_t31 + 0.038873945837999996*rs + 0.19269083139000001;
  const double _t33 = (0.1e1 / (_t20));
  const double _t34 = _t33/(_t19 * _t19);
  const double _t35 = _t18*_t34;
  const double _t36 = 0.044594587781999998*_t30 + 0.1748976233*_t31 + 0.033551568396000001*rs + 0.12236585478000001;
  const double _t37 = (0.1e1 / (_t9));
  const double _t38 = _t37/(_t8 * _t8);
  const double _t39 = _t36*_t38;
  const double _t40 = 0.58482236226346462*_t11;
  const double _t41 = 0.15279835421999999*_t30 + 0.23615562998999998*_t31 + 0.061303398631999996*rs + 0.22308199064000001;
  const double _t42 = (0.1e1 / (_t6));
  const double _t43 = _t42/(_t5 * _t5);
  const double _t44 = _t1*_t43;
  const double _t45 = _t41*_t44 - 0.01328816518*_t7;
  const double _t46 = 0.0021973736767207854*_t10 + 0.0063885170359999997*_t21 - _t32*_t35 - _t39*_t40 + _t45;
  const double _t47 = _t17*_t46;
  const double _t48 = 0.29241118113173231*_t11;
  const double _t49 = _t39*_t48;
  const double _t50 = _t43*(0.0040608195402150197*_t30 + 0.0062761500389881628*_t31 + 0.0016292193742348041*rs + 0.0059287006806150681);
  const double _t51 = (0.1e1 / (_t30));
  const double _t52 = pow(rs, -0.3e1 / 0.2e1);
  const double _t53 = _t44*(0.076399177109999994*_t51 - 0.11807781499499999*_t52 + 0.061303398631999996);
  const double _t54 = _t1*(_t41 * _t41)/((_t5 * _t5 * _t5 * _t5)*(_t6 * _t6));
  const double _t55 = _t38*(0.022297293890999999*_t51 - 0.08744881165*_t52 + 0.033551568396000001);
  const double _t56 = _t16*_t48;
  const double _t57 = _t1*_t41*_t42*(0.30559670843999998*_t30 + 0.47231125997999995*_t31 + 0.12260679726399999*rs + 0.44616398128000001)/(_t5 * _t5 * _t5);
  const double _t58 = (_t36 * _t36)/((_t8 * _t8 * _t8 * _t8)*(_t9 * _t9));
  const double _t59 = _t36*_t37*(0.089189175563999995*_t30 + 0.3497952466*_t31 + 0.067103136792000001*rs + 0.24473170956000001)/(_t8 * _t8 * _t8);

  const double f = -_t1*_t7 - _t13*_t16 - _t14*_t17*_t23;
  const double df_dzeta = -_t14*(_t13*_t24 + _t17*_t27 + _t23*_t26);
  const double d2f_dzeta2 = -_t14*(_t13*_t28 + _t17*_t22*_t28 + 0.6e1*_t23*(zeta * zeta) + 0.4e1*_t25*_t27);
  const double df_drs = -_t16*_t29 + _t16*_t47 + _t16*_t49 + _t45;
  const double d2f_drs_dzeta = _t14*(_t15*_t26*_t46 - _t24*_t29 + _t24*_t47 + _t24*_t49);
  const double d2f_drs2 = -_t16*_t17*(-_t18*_t32*_t33*(0.31397254301999999*_t30 + 0.43896648423000001*_t31 + 0.077747891675999992*rs + 0.38538166278000002)/(_t19 * _t19 * _t19) + _t18*(_t32 * _t32)/((_t19 * _t19 * _t19 * _t19)*(_t20 * _t20)) + _t34*(0.0020058189399195128*_t30 + 0.0028043448627363804*_t31 + 0.00049669373048520855*rs + 0.0024620173180320373) + _t35*(0.078493135754999999*_t51 - 0.1097416210575*_t52 + 0.038873945837999996) + _t38*(0.0001959819466327623*_t30 + 0.0007686308671208958*_t31 + 0.00014745066641213485*rs + 0.00053776701644602061) + _t40*_t55 - _t40*_t59 - _t50 - _t53 - _t54 + _t57 + _t58*(0.0021973736767207854*rs + 0.019751673498613801)) + 0.0021973736767207854*_t16*_t39 + _t50 + _t53 + _t54 + _t55*_t56 + _t56*_t58 - _t56*_t59 - _t57;

  out[0] = f;
  out[1] = df_dzeta;
  out[2] = d2f_dzeta2;
  out[3] = df_drs;
  out[4] = d2f_drs_dzeta;
  out[5] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  double _hc0[6];
  f_pw(p, _t2, 0, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t2, 0, _hc1);

  const double zk = 13.8408*_hc0[0]/(-1.8*_t1 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)))) + _hc1[0];

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na));
  const double _t2 = (0.1e1 / 0.2e1)*_t1;
  const double _t3 = -1.8*_t1 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)));
  const double _t4 = (0.1e1 / (_t3));
  double _hc0[6];
  f_pw(p, _t2, 0, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t2, 0, _hc1);
  const double _t5 = _hc0[0]*_t4;

  const double zk = _hc1[0] + 13.8408*_t5;
  const double dF_dna = _hc1[0] - 0.1e1 / 0.6e1*_t1*(55.363199999999999*_hc0[0]*(0.89999999999999991 - _t1)/(_t3 * _t3) + 13.8408*_hc0[3]*_t4 + _hc1[3]) + 13.840799999999996*_t5;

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

  const double _t1 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t2 = _t1/POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = -1.8*_t2 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(na) * POW_1_3(na)));
  const double _t5 = (0.1e1 / (_t4));
  const double _t8 = 0.89999999999999991 - _t2;
  const double _t9 = (0.1e1 / (_t4 * _t4));
  double _hc0[6];
  f_pw(p, _t3, 0, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t3, 0, _hc1);
  const double _t6 = _hc0[0]*_t5;
  const double _t7 = _hc0[3]*_t5;
  const double _t10 = _hc0[0]*_t9;
  const double _t11 = _t10*_t8;

  const double zk = _hc1[0] + 13.8408*_t6;
  const double dF_dna = _hc1[0] - 0.1e1 / 0.6e1*_t2*(_hc1[3] + 55.363199999999999*_t11 + 13.8408*_t7) + 13.840799999999996*_t6;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(442.90559999999994*_hc0[0]*_t2*(_t8 * _t8)/(_t4 * _t4 * _t4) + 110.72639999999998*_hc0[3]*_t2*_t8*_t9 + 13.840799999999998*_hc0[5]*_t2*_t5 - 0.4e1*_hc1[3] + _hc1[5]*_t2 + 110.72639999999998*_t10*(3.5999999999999996 - 0.5e1*_t2) - 664.35839999999996*_t11 - 55.363200000000006*_t7)/(na * POW_1_3(na));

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
  const double _t2 = POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t1));
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = (na - nb)/_t1;
  double _hc0[6];
  f_pw(p, _t3, _t4, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t3, _t4, _hc1);

  const double zk = 13.8408*_hc0[0]/(-1.8*_t2 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)))) + _hc1[0];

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
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = -1.8*_t3 + 12.800000000000001 + (POW_1_3(0.6e1) * POW_1_3(0.6e1))/((M_CBRTPI * M_CBRTPI)*(POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t8 = (0.1e1 / (_t7));
  const double _t10 = _t2/(_t1 * POW_1_3(_t1));
  const double _t12 = _t5*(0.1e1 - _t6);
  const double _t14 = 0.24e2*_t8;
  const double _t17 = (0.1e1 / 0.6e1)*_t1;
  const double _t19 = _t5*(_t6 + 0.1e1);
  double _hc0[6];
  f_pw(p, _t4, _t6, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t4, _t6, _hc1);
  const double _t9 = _hc0[0]*_t8;
  const double _t11 = 0.57669999999999999*_hc0[3]*_t10;
  const double _t13 = 3.4601999999999999*_hc0[1];
  const double _t15 = 0.6e1*_hc1[1];
  const double _t16 = 55.363199999999999*_hc0[0]*_t10*(0.89999999999999991 - _t3)/(_t7 * _t7) + _hc1[3]*_t10;
  const double _t18 = _hc1[0] + 13.840799999999998*_t9;

  const double zk = _hc1[0] + 13.8408*_t9;
  const double dF_dna = -_t17*(-_t12*_t15 - _t14*(-_t11 + _t12*_t13) + _t16) + _t18;
  const double dF_dnb = -_t17*(_t14*(_t11 + _t13*_t19) + _t15*_t19 + _t16) + _t18;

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
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = _t2/POW_1_3(_t1);
  const double _t4 = (0.1e1 / 0.2e1)*_t3;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t9 = -1.8*_t3 + 12.800000000000001 + _t8/(POW_1_3(_t1) * POW_1_3(_t1));
  const double _t10 = (0.1e1 / (_t9));
  const double _t12 = _t2/(_t1 * POW_1_3(_t1));
  const double _t15 = _t7 - 0.1e1;
  const double _t16 = -_t15;
  const double _t19 = 0.24e2*_t10;
  const double _t21 = 0.6e1*_t16;
  const double _t23 = (0.1e1 / (_t9 * _t9));
  const double _t25 = 0.89999999999999991 - _t3;
  const double _t26 = _t12*_t25;
  const double _t29 = (0.1e1 / 0.6e1)*_t1;
  const double _t31 = _t7 + 0.1e1;
  const double _t36 = 0.4e1*_t10;
  const double _t37 = _t2/(_t1 * _t1 * POW_1_3(_t1));
  const double _t39 = (0.1e1 / (_t1 * _t1));
  const double _t40 = _t16*_t39;
  const double _t43 = 0.57669999999999999*_t6;
  const double _t46 = _t21*_t6;
  const double _t47 = 0.144e3*_t10;
  const double _t50 = 0.6e1*_t6;
  const double _t51 = _t15*_t50;
  const double _t53 = _t23*_t26;
  const double _t58 = _t31*_t50;
  const double _t60 = _t5/(_t1 * _t1 * _t1);
  const double _t66 = _t31*_t39;
  double _hc0[6];
  f_pw(p, _t4, _t7, _hc0);
  double _hc1[6];
  f_lda_x_yukawa(p, _t4, _t7, _hc1);
  const double _t11 = _hc0[0]*_t10;
  const double _t13 = _hc0[3]*_t12;
  const double _t14 = 0.57669999999999999*_t13;
  const double _t17 = _hc0[1]*_t6;
  const double _t18 = 3.4601999999999999*_t17;
  const double _t20 = _hc1[1]*_t6;
  const double _t22 = _hc1[3]*_t12;
  const double _t24 = _hc0[0]*_t23;
  const double _t27 = _t24*_t26;
  const double _t28 = _t22 + 55.363199999999999*_t27;
  const double _t30 = _hc1[0] + 13.840799999999998*_t11;
  const double _t32 = _t14 + _t18*_t31;
  const double _t33 = _t20*_t31;
  const double _t34 = 1.1534*_t13;
  const double _t35 = _t15*_t17;
  const double _t38 = 0.76893333333333325*_hc0[3]*_t37;
  const double _t41 = 6.920399999999999*_hc0[1];
  const double _t42 = 0.096116666666666656*_hc0[5]*_t12;
  const double _t44 = _hc0[4]*_t43;
  const double _t45 = _hc0[4]*_t12;
  const double _t48 = 0.72e2*_hc1[1];
  const double _t49 = _hc1[4]*_t12;
  const double _t52 = _hc1[5]*_t12;
  const double _t54 = _t53*(_t13 + 0.6e1*_t35);
  const double _t55 = 442.90559999999988*_hc0[0]*(_t25 * _t25)*_t8/((_t1 * _t1 * POW_1_3(_t1) * POW_1_3(_t1))*(_t9 * _t9 * _t9)) + 0.8e1*_hc1[3]*_t37 + 110.72639999999997*_t24*_t37*(3.5999999999999996 - 0.5e1*_t3);
  const double _t56 = _t15*_t20;
  const double _t57 = (0.1e1 / 0.3e1)*_t22 + 18.454399999999996*_t27;
  const double _t59 = _t43*(_hc0[2]*_t58 + _t45);
  const double _t61 = _t12*(_t31*_t44 + _t42) + _t38;
  const double _t62 = _hc1[2]*_t58 + _t49;
  const double _t63 = _t17*_t31;
  const double _t64 = _t53*(_t13 + 0.6e1*_t63);
  const double _t65 = _t12*(_hc1[4]*_t58 + _t52) + _t55;

  const double zk = _hc1[0] + 13.8408*_t11;
  const double dF_dna = -_t29*(-_t19*(-_t14 + _t16*_t18) - _t20*_t21 + _t28) + _t30;
  const double dF_dnb = -_t29*(_t19*_t32 + _t28 + 0.6e1*_t33) + _t30;
  const double d2F_dna2 = (0.1e1 / 0.36e2)*_t1*(-_t12*(_hc1[4]*_t46 - _t52) - _t40*_t48 - _t47*(_t12*(-_t42 + _t44*(-_t5*_t6 + 0.1e1)) - _t16*_t43*(_hc0[2]*_t46 - _t45) - _t38 + _t40*_t41) + _t51*(_hc1[2]*_t51 + _t49) + 110.72639999999997*_t54 + _t55) - _t36*(_t34 + 6.9203999999999999*_t35) - 0.2e1*_t56 - _t57;
  const double d2F_dna_dnb = (0.1e1 / 0.36e2)*_t1*(_t47*(_t15*_t59 + _t41*_t60 + _t61) + _t48*_t60 + _t51*_t62 + 55.363199999999985*_t54 + 55.363199999999985*_t64 + _t65) - _t32*_t36 - _t33 - _t36*(_t14 + _t15*_t18) - _t56 - _t57;
  const double d2F_dnb2 = (0.1e1 / 0.36e2)*_t1*(_t47*(_t31*_t59 + _t41*_t66 + _t61) + _t48*_t66 + _t58*_t62 + 110.72639999999997*_t64 + _t65) - 0.2e1*_t33 - _t36*(_t34 + 6.9203999999999999*_t63) - _t57;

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

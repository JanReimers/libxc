/*
  Generated from python/mgga_exc/hyb_mgga_x_pjs18.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py hyb_mgga_x_pjs18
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

static inline void tm_p(const xc_func_type *p, double x, double *out) {
  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);
  const double _t2 = (0.1e1 / 0.12e2)*_t1;

  const double f = (0.1e1 / 0.24e2)*_t1*(x * x);
  const double df_dx = _t2*x;
  const double d2f_dx2 = _t2;

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_y(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  const double df_dx = 0.13927823999999997*_hc0[1];
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void tm_f0(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_y(p, x, _hc0);
  const double _t1 = 79.87299999999999*((_hc0[0]) * (_hc0[0])) + (0.700e3 / 0.27e2)*_hc0[0] + 0.1e1;
  const double _t2 = 431.31420000000008*_hc0[0] + 0.70e2;
  const double _t3 = pow(_t1, -0.9e1 / 0.10e2);
  const double _t4 = ((_hc0[1]) * (_hc0[1]));

  const double f = pow(_t1, 0.1e1 / 0.10e2);
  const double df_dx = (0.1e1 / 0.27e2)*_hc0[1]*_t2*_t3;
  const double d2f_dx2 = (0.1e1 / 0.81e2)*_t3*(1293.9426000000003*_hc0[0]*_hc0[2] + 0.210e3*_hc0[2] + 1293.9426000000003*_t4 - _t2*_t4*(431.31420000000003*_hc0[0] + 0.70e2)/_t1);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void att_erf_aux1(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = sqrt(M_PI)*erf((0.1e1 / 0.2e1)/a);
  const double df_da = -_t1*_t2;
  const double d2f_da2 = _t2*(0.2e1 - 0.1e1 / 0.2e1*_t1)/(a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux2(const xc_func_type *p, double a, double *out) {
  const double _t1 = (0.1e1 / (a * a));
  const double _t2 = exp(-0.1e1 / 0.4e1*_t1);

  const double f = _t2 - 0.1e1;
  const double df_da = (0.1e1 / 0.2e1)*_t2/(a * a * a);
  const double d2f_da2 = (0.1e1 / 0.4e1)*_t2*(_t1 - 0.6e1)/(a * a * a * a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void att_erf_aux3(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux2(p, a, _hc0);
  const double _t1 = (a * a);
  const double _t2 = 0.2e1*_hc0[0];
  const double _t3 = _hc0[1]*a;

  const double f = _t1*_t2 + 0.1e1 / 0.2e1;
  const double df_da = 0.2e1*a*(_t2 + _t3);
  const double d2f_da2 = 0.2e1*_hc0[2]*_t1 + 0.2e1*_t2 + 0.8e1*_t3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf0(const xc_func_type *p, double a, double *out) {
  double _hc0[3];
  att_erf_aux3(p, a, _hc0);
  double _hc1[3];
  att_erf_aux2(p, a, _hc1);
  double _hc2[3];
  att_erf_aux1(p, a, _hc2);
  const double _t1 = 0.2e1*a;
  const double _t2 = _hc2[0] - _t1*(_hc0[0] - _hc1[0]);
  const double _t3 = _hc0[1] - _hc1[1];

  const double f = -0.8e1 / 0.3e1*_t2*a + 0.1e1;
  const double df_da = -0.8e1 / 0.3e1*_t2 - 0.8e1 / 0.3e1*a*(-0.2e1*_hc0[0] + 0.2e1*_hc1[0] + _hc2[1] - _t1*_t3);
  const double d2f_da2 = (0.32e2 / 0.3e1)*_hc0[0] - 0.32e2 / 0.3e1*_hc1[0] - 0.16e2 / 0.3e1*_hc2[1] + (0.32e2 / 0.3e1)*_t3*a - 0.8e1 / 0.3e1*a*(-0.4e1*_hc0[1] + 0.4e1*_hc1[1] + _hc2[2] - _t1*(_hc0[2] - _hc1[2]));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 1.3500000000000001;
  const double _t2 = a >= 1.3500000000000001;
  const double _t3 = my_piecewise3(_t1, a, 1.3500000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3));
  const double _t5 = pow(_t3, -0.12e2);
  const double _t6 = pow(_t3, -0.10e2);
  const double _t7 = pow(_t3, -0.8e1);
  const double _t8 = pow(_t3, -0.6e1);
  const double _t9 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t10 = 0.1001e4*_t5;
  const double _t11 = 0.1123200e7*_t7;
  const double _t12 = 0.711659520e9*_t9;
  const double _t13 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t14 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t15 = (0.1e1 / 0.3188234649600e13)*_t14;
  const double _t16 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t17 = my_piecewise3(_t1, 0, 0);
  const double _t18 = (_t13 * _t13);
  double _hc0[3];
  attenuation_erf0(p, my_piecewise3(_t1, 1.3500000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.6376469299200e13)*_t4*(-0.6642155520e10*_t4 + 0.143e3*_t5 - 0.5940e4*_t6 + 0.224640e6*_t7 - 0.7687680e7*_t8 + 0.237219840e9*_t9 + 0.177124147200e12), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t13*_t15*(-_t10 - _t11 - _t12 + 0.13284311040e11*_t4 + 0.35640e5*_t6 + 0.30750720e8*_t8 - 0.177124147200e12), _hc0[1]*_t16);
  const double d2f_da2 = my_piecewise3(_t2, _t15*(-_t10*_t17 - _t11*_t17 - _t12*_t17 - 0.66421555200e11*_t14*_t18 + 0.13284311040e11*_t17*_t4 + 0.35640e5*_t17*_t6 + 0.30750720e8*_t17*_t8 - 0.177124147200e12*_t17 + 0.531372441600e12*_t18/_t3 + 0.4981616640e10*_t18/pow(_t3, 0.5e1) - 0.276756480e9*_t18/pow(_t3, 0.7e1) + 0.12355200e8*_t18/pow(_t3, 0.9e1) - 0.463320e6*_t18/pow(_t3, 0.11e2) + 0.15015e5*_t18/pow(_t3, 0.13e2)), _hc0[1]*_t17 + _hc0[2]*(_t16 * _t16));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f20(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a);
  const double _t2 = (a * a * a * a);
  const double _t3 = sqrt(M_PI);
  const double _t4 = (0.1e1 / (a));
  const double _t5 = erf((0.1e1 / 0.2e1)*_t4);
  const double _t6 = _t3*_t5;
  const double _t7 = (0.1e1 / (_t1));
  const double _t8 = exp(-0.1e1 / 0.4e1*_t7);
  const double _t9 = 0.4e1*_t8;
  const double _t10 = 0.16e2*_t1 - 0.5e1;
  const double _t11 = _t1*_t10;
  const double _t12 = 0.36e2*_t1 + _t11*_t9 - 0.64e2*_t2 - 0.10e2*_t6*a + 0.3e1;
  const double _t13 = _t4*_t8;
  const double _t14 = 0.32e2*_t1 - 0.5e1;
  const double _t15 = a*(_t10*_t13 + 0.5e1*_t13 + _t14*_t9*a - 0.5e1*_t6 - 0.128e3*(a * a * a) + 0.36e2*a);
  const double _t16 = 0.8e1*_t8;
  const double _t17 = _t8/_t2;

  const double f = -0.24e2*_t1*_t12 + 0.1e1;
  const double df_da = -0.48e2*a*(_t12 + _t15);
  const double d2f_da2 = -0.24e2*_t1*(-0.768e3*_t1 + _t10*_t17 - 0.6e1*_t10*_t7*_t8 + _t14*_t16*_t7 + _t16*(0.96e2*_t1 - 0.5e1) + 0.5e1*_t17 + 0.72e2) - 0.1728e4*_t1 - 0.24e2*_t11*_t16 - 0.192e3*_t15 + 0.3072e4*_t2 + 0.480e3*_t3*_t5*a - 0.144e3;

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f2(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 0.27000000000000002;
  const double _t2 = a >= 0.27000000000000002;
  const double _t3 = my_piecewise3(_t1, a, 0.27000000000000002);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
  const double _t5 = pow(_t3, -0.40e2);
  const double _t6 = pow(_t3, -0.38e2);
  const double _t7 = pow(_t3, -0.36e2);
  const double _t8 = pow(_t3, -0.34e2);
  const double _t9 = pow(_t3, -0.32e2);
  const double _t10 = pow(_t3, -0.30e2);
  const double _t11 = pow(_t3, -0.28e2);
  const double _t12 = pow(_t3, -0.26e2);
  const double _t13 = pow(_t3, -0.24e2);
  const double _t14 = pow(_t3, -0.22e2);
  const double _t15 = pow(_t3, -0.20e2);
  const double _t16 = pow(_t3, -0.18e2);
  const double _t17 = pow(_t3, -0.16e2);
  const double _t18 = pow(_t3, -0.14e2);
  const double _t19 = pow(_t3, -0.12e2);
  const double _t20 = pow(_t3, -0.10e2);
  const double _t21 = 0.19734162509526922983026736900970905600000e41/pow(_t3, 0.8e1);
  const double _t22 = pow(_t3, -0.6e1);
  const double _t23 = (0.1e1 / (_t3 * _t3));
  const double _t24 = 0.528311805021e12*_t5;
  const double _t25 = 0.4559661171936000e16*_t7;
  const double _t26 = 0.32775154634676326400e20*_t9;
  const double _t27 = 0.192486555219181436928000e24*_t11;
  const double _t28 = 0.901805720445581779795968000e27*_t13;
  const double _t29 = 0.3268152739741874529509572608000e31*_t15;
  const double _t30 = 0.8789134877946132133906376294400000e34*_t17;
  const double _t31 = 0.16523820283096705847031956735262720000e38*_t19;
  const double _t32 = 0.12400230115077281059880073223591899955200000e44*_t4;
  const double _t33 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t34 = pow(_t3, -0.5e1);
  const double _t35 = (0.1e1 / 0.407388893380672273753926672305739219861504000000e48)*_t34;
  const double _t36 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t37 = my_piecewise3(_t1, 0, 0);
  const double _t38 = (_t33 * _t33);
  double _hc0[3];
  attenuation_erf_f20(p, my_piecewise3(_t1, 0.27000000000000002, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.4888666720568067285047120067668870638338048000000e49)*_t4*(-0.910409382793425715200e21*_t10 + 0.72182458207193038848000e23*_t11 - 0.5430454027547209629696000e25*_t12 + 0.386488165905249334198272000e27*_t13 - 0.25932638314958056121696256000e29*_t14 + 0.1634076369870937264754786304000e31*_t15 - 0.96261953425124304323736502272000e32*_t16 + 0.5273480926767679280343825776640000e34*_t17 - 0.266966484165678070657829232967680000e36*_t18 + 0.12392865212322529385273967551447040000e38*_t19 - 0.522374889958065608374237153260994560000e39*_t20 + _t21 - 0.655781400316586979128273103170725478400000e42*_t22 - 0.424363430604866951827006950318478354022400000e45*_t23 + 0.18600345172615921589820109835387849932800000e44*_t4 + 0.144085037733e12*_t5 - 0.14332268303600e14*_t6 + 0.1367898351580800e16*_t7 - 0.125038903490841600e18*_t8 + 0.10925051544892108800e20*_t9 + 0.6547321500760804399616678662056523176345600000e46), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t33*_t35*(0.2579493251248039526400e22*_t10 + 0.13576135068868024074240000e26*_t12 + 0.56187383015742454930341888000e29*_t14 + 0.176480247946061224593516920832000e33*_t16 + 0.400449726248517105986743849451520000e36*_t18 + 0.609437371617743209769943345471160320000e39*_t20 - _t21 + 0.546484500263822482606894252642271232000000e42*_t22 + 0.212181715302433475913503475159239177011200000e45*_t23 - _t24 - _t25 - _t26 - _t27 - _t28 - _t29 - _t30 - _t31 - _t32 + 0.50162939062600e14*_t6 + 0.395956527720998400e18*_t8 - 0.2182440500253601466538892887352174392115200000e46), _hc0[1]*_t36);
  const double d2f_da2 = my_piecewise3(_t2, _t35*(0.2579493251248039526400e22*_t10*_t37 + 0.13576135068868024074240000e26*_t12*_t37 + 0.56187383015742454930341888000e29*_t14*_t37 + 0.176480247946061224593516920832000e33*_t16*_t37 + 0.400449726248517105986743849451520000e36*_t18*_t37 + 0.609437371617743209769943345471160320000e39*_t20*_t37 - _t21*_t37 + 0.546484500263822482606894252642271232000000e42*_t22*_t37 + 0.212181715302433475913503475159239177011200000e45*_t23*_t37 - _t24*_t37 - _t25*_t37 - _t26*_t37 - _t27*_t37 - _t28*_t37 - _t29*_t37 - _t30*_t37 - _t31*_t37 - _t32*_t37 + 0.111602071035695529538920659012327099596800000e45*_t34*_t38 + 0.50162939062600e14*_t37*_t6 + 0.395956527720998400e18*_t37*_t8 - 0.2182440500253601466538892887352174392115200000e46*_t37 + 0.10912202501268007332694464436760871960576000000e47*_t38/_t3 - 0.1485272007117034331394524326114674239078400000e46*_t38/(_t3 * _t3 * _t3) - 0.6011329502902047308675836779064983552000000e43*_t38/pow(_t3, 0.7e1) + 0.256544112623849998779347579712621772800000e42*_t38/pow(_t3, 0.9e1) - 0.9141560574266148146549150182067404800000e40*_t38/pow(_t3, 0.11e2) + 0.280904944812643999399543264499466240000e39*_t38/pow(_t3, 0.13e2) - 0.7608544798721825013748133139578880000e37*_t38/pow(_t3, 0.15e2) + 0.184571832436868774812033902182400000e36*_t38/pow(_t3, 0.17e2) - 0.4059045702759408165650889179136000e34*_t38/pow(_t3, 0.19e2) + 0.81703818493546863237739315200000e32*_t38/pow(_t3, 0.21e2) - 0.1517059341425046283119230976000e31*_t38/pow(_t3, 0.23e2) + 0.26152365892921871614083072000e29*_t38/pow(_t3, 0.25e2) - 0.420860187134908746301440000e27*_t38/pow(_t3, 0.27e2) + 0.6352056322232987418624000e25*_t38/pow(_t3, 0.29e2) - 0.90282263793681383424000e23*_t38/pow(_t3, 0.31e2) + 0.1212680721483024076800e22*_t38/pow(_t3, 0.33e2) - 0.15442304581118937600e20*_t38/pow(_t3, 0.35e2) + 0.186946108049376000e18*_t38/pow(_t3, 0.37e2) - 0.2157006379691800e16*_t38/pow(_t3, 0.39e2) + 0.23774031225945e14*_t38/pow(_t3, 0.41e2)), _hc0[1]*_t37 + _hc0[2]*(_t36 * _t36));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f30(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a);
  const double _t2 = 0.30e2*_t1 - 0.1e1;
  const double _t3 = (0.1e1 / (a));
  const double _t4 = sqrt(M_PI)*erf((0.1e1 / 0.2e1)*_t3);
  const double _t5 = (a * a * a);
  const double _t6 = (a * a * a * a);
  const double _t7 = pow(a, 0.6e1);
  const double _t8 = 0.224e3*_t1 - 0.1440e4*_t6 + 0.5120e4*_t7 - 0.35e2;
  const double _t9 = pow(a, 0.8e1);
  const double _t10 = -0.32e2*_t1 + 0.72e2*_t6 - 0.480e3*_t7 + 0.15360e5*_t9 + 0.1e1;
  const double _t11 = (0.1e1 / (_t1));
  const double _t12 = exp(-0.1e1 / 0.4e1*_t11);
  const double _t13 = _t12*a;
  const double _t14 = -0.2e1*_t10*_t13 + _t2*_t4 + 0.6e1*_t5*_t8;
  const double _t15 = _t4*a;
  const double _t16 = -0.90e2*_t1 + 0.480e3*_t6 + 0.7e1;
  const double _t17 = _t16*_t6;
  const double _t18 = _t11*_t12;
  const double _t19 = _t18*_t2;
  const double _t20 = _t1*_t8;
  const double _t21 = _t12*(-0.96e2*_t1 + 0.360e3*_t6 - 0.3360e4*_t7 + 0.138240e6*_t9 + 0.1e1);
  const double _t22 = _t10*_t18;
  const double _t23 = _t12/pow(a, 0.5e1);
  const double _t24 = (0.1e1 / (_t5));
  const double _t25 = 0.4e1*_t24;

  const double f = (0.32e2 / 0.7e1)*_t14*a + 0.1e1;
  const double df_da = (0.32e2 / 0.7e1)*_t14 + (0.32e2 / 0.7e1)*a*(0.60e2*_t15 + 0.384e3*_t17 - _t19 + 0.18e2*_t20 - 0.2e1*_t21 - _t22);
  const double d2f_da2 = (0.3840e4 / 0.7e1)*_t15 + (0.24576e5 / 0.7e1)*_t17 - 0.64e2 / 0.7e1*_t19 + (0.1152e4 / 0.7e1)*_t20 - 0.128e3 / 0.7e1*_t21 - 0.64e2 / 0.7e1*_t22 + (0.16e2 / 0.7e1)*a*(0.6e1*_t10*_t12*_t24 - _t10*_t23 + _t12*_t2*_t25 - 0.240e3*_t12*_t3 - 0.384e3*_t13*(0.15e2*_t1 - 0.210e3*_t6 + 0.11520e5*_t7 - 0.2e1) + 0.4608e4*_t16*_t5 - _t2*_t23 - _t21*_t25 + 0.120e3*_t4 + 0.768e3*_t5*(-0.270e3*_t1 + 0.2400e4*_t6 + 0.7e1) + 0.72e2*_t8*a);

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void attenuation_erf_f3(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 0.32000000000000001;
  const double _t2 = a >= 0.32000000000000001;
  const double _t3 = my_piecewise3(_t1, a, 0.32000000000000001);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3 * _t3));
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
  const double _t19 = (0.1e1 / (_t3 * _t3));
  const double _t20 = 0.91468755e8*_t5;
  const double _t21 = 0.649251183360e12*_t7;
  const double _t22 = 0.3750652249344000e16*_t9;
  const double _t23 = 0.17181593643434508288e20*_t11;
  const double _t24 = 0.60287445636590075904000e23*_t13;
  const double _t25 = 0.154207718192618095509504000e27*_t15;
  const double _t26 = 0.265648495873150105864372224000e30*_t17;
  const double _t27 = 0.263118510198167723903759155200000e33*_t4;
  const double _t28 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t29 = pow(_t3, -0.5e1);
  const double _t30 = (0.1e1 / 0.56015194388683847474781725046865920000e38)*_t29;
  const double _t31 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t32 = my_piecewise3(_t1, 0, 0);
  const double _t33 = (_t28 * _t28);
  double _hc0[3];
  attenuation_erf_f30(p, my_piecewise3(_t1, 0.32000000000000001, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.224060777554735389899126900187463680000e39)*_t4*(-0.40280509171302400e17*_t10 + 0.2863598940572418048e19*_t11 - 0.191823690661877514240e21*_t12 + 0.12057489127318015180800e23*_t13 - 0.707680382592189726720000e24*_t14 + 0.38551929548154523877376000e26*_t15 - 0.1934694927927703852233523200e28*_t16 + 0.88549498624383368621457408000e29*_t17 - 0.3643179371974630023282819072000e31*_t18 - 0.3969330668132358806319566684160000e34*_t19 + 0.131559255099083861951879577600000e33*_t4 + 0.10163195e8*_t5 - 0.928976256e9*_t6 + 0.81156397920e11*_t7 - 0.6761082531840e13*_t8 + 0.535807464192000e15*_t9 + 0.85737542431658950216502640377856000e35), _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t28*_t30*(0.261823309613465600e18*_t10 + 0.1055030298640326328320e22*_t12 + 0.3184561721664853770240000e25*_t14 + 0.6771432247746963482817331200e28*_t16 + 0.9107948429936575058207047680000e31*_t18 + 0.5953996002198538209479350026240000e34*_t19 - _t20 - _t21 - _t22 - _t23 - _t24 - _t25 - _t26 - _t27 + 0.7896298176e10*_t6 + 0.50708118988800e14*_t8 - 0.85737542431658950216502640377856000e35), _hc0[1]*_t31);
  const double d2f_da2 = my_piecewise3(_t2, _t30*(0.261823309613465600e18*_t10*_t32 + 0.1055030298640326328320e22*_t12*_t32 + 0.3184561721664853770240000e25*_t14*_t32 + 0.6771432247746963482817331200e28*_t16*_t32 + 0.9107948429936575058207047680000e31*_t18*_t32 + 0.5953996002198538209479350026240000e34*_t19*_t32 - _t20*_t32 - _t21*_t32 - _t22*_t32 - _t23*_t32 - _t24*_t32 - _t25*_t32 - _t26*_t32 - _t27*_t32 + 0.2368066591783509515133832396800000e34*_t29*_t33 + 0.7896298176e10*_t32*_t6 + 0.50708118988800e14*_t32*_t8 - 0.85737542431658950216502640377856000e35*_t32 + 0.428687712158294751082513201889280000e36*_t33/_t3 - 0.41677972015389767466355450183680000e35*_t33/(_t3 * _t3 * _t3) - 0.100187432729302325640277524480000e33*_t33/pow(_t3, 0.7e1) + 0.3453430446350951376236838912000e31*_t33/pow(_t3, 0.9e1) - 0.101571483716204452242259968000e30*_t33/pow(_t3, 0.11e2) + 0.2621531209274507623661568000e28*_t33/pow(_t3, 0.13e2) - 0.60506672711632221634560000e26*_t33/pow(_t3, 0.15e2) + 0.1266036358368391593984000e25*_t33/pow(_t3, 0.17e2) - 0.24265696868727505551360e23*_t33/pow(_t3, 0.19e2) + 0.429539841085862707200e21*_t33/pow(_t3, 0.21e2) - 0.7069229359563571200e19*_t33/pow(_t3, 0.23e2) + 0.108768915230976000e18*_t33/pow(_t3, 0.25e2) - 0.1571951688652800e16*_t33/pow(_t3, 0.27e2) + 0.21425289050880e14*_t33/pow(_t3, 0.29e2) - 0.276370436160e12*_t33/pow(_t3, 0.31e2) + 0.3384343935e10*_t33/pow(_t3, 0.33e2)), _hc0[1]*_t32 + _hc0[2]*(_t31 * _t31));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void js18_H(const xc_func_type *p, double x, double *out) {
  double _hc0[3];
  tm_p(p, x, _hc0);

  const double f = 0.13927823999999997*_hc0[0];
  const double df_dx = 0.13927823999999997*_hc0[1];
  const double d2f_dx2 = 0.13927823999999997*_hc0[2];

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
}

static inline void js18_G(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (M_PI * M_CBRTPI);
  const double _t2 = POW_1_3(0.6e1)/_t1;
  const double _t3 = 0.046995864814814811*_t2;

  const double f = _t2*(0.024256886666666696*(POW_1_3(0.6e1) * POW_1_3(0.6e1))*_t1 - 0.080856288888888933*t + 0.023497932407407406*(x * x));
  const double df_dt = -0.080856288888888933*_t2;
  const double d2f_dt2 = 0;
  const double df_dx = _t3*x;
  const double d2f_dx_dt = 0;
  const double d2f_dx2 = _t3;

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void js18_A(const xc_func_type *p, double rs, double z, double x, double *out) {
  double _hc0[3];
  tm_f0(p, x, _hc0);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = my_piecewise3(_t3, POW_1_3(p->zeta_threshold), POW_1_3(_t2));
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = (0.1e1 / 0.6e1)*(POW_1_3(0.2e1) * POW_1_3(0.2e1))*M_CBRT3*p->cam_omega/M_CBRTPI;
  const double _t7 = _t5*_t6;
  const double _t8 = _t1*_t7;
  const double _t9 = _t8*rs;
  const double _t10 = 1.0e-10 > _t9;
  const double _t11 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t12 = _t11*_t7;
  const double _t13 = _hc0[1]*_t12;
  const double _t14 = my_piecewise3(_t3, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t2) * POW_1_3(_t2)));
  const double _t15 = (0.1e1 / (_t4 * _t4));
  const double _t16 = _t1*_t15*_t6;
  const double _t17 = _t14*_t16;

  const double f = my_piecewise3(_t10, 1.0e-10, _t9);
  const double df_dx = my_piecewise3(_t10, 0, -_t13*rs);
  const double d2f_dx2 = my_piecewise3(_t10, 0, _t12*rs*(0.2e1*((_hc0[1]) * (_hc0[1]))*_t1 - _hc0[2]));
  const double df_dz = my_piecewise3(_t10, 0, -_t17*rs);
  const double d2f_dz_dx = my_piecewise3(_t10, 0, _hc0[1]*_t11*_t14*_t15*_t6*rs);
  const double d2f_dz2 = my_piecewise3(_t10, 0, _t16*rs*(0.2e1*(_t14 * _t14)*_t5 - my_piecewise3(_t3, 0, -(0.2e1 / 0.9e1)/(_t2 * POW_1_3(_t2) * POW_1_3(_t2)))));
  const double df_drs = my_piecewise3(_t10, 0, _t8);
  const double d2f_drs_dx = my_piecewise3(_t10, 0, -_t13);
  const double d2f_drs_dz = my_piecewise3(_t10, 0, -_t17);
  const double d2f_drs2 = my_piecewise3(_t10, 0, 0);

  out[0] = f;
  out[1] = df_dx;
  out[2] = d2f_dx2;
  out[3] = df_dz;
  out[4] = d2f_dz_dx;
  out[5] = d2f_dz2;
  out[6] = df_drs;
  out[7] = d2f_drs_dx;
  out[8] = d2f_drs_dz;
  out[9] = d2f_drs2;
}

static inline void js18_DME_SR(const xc_func_type *p, double rs, double z, double x, double t, double *out) {
  double _hc0[3];
  tm_f0(p, x, _hc0);
  double _hc1[10];
  js18_A(p, rs, z, x, _hc1);
  double _hc2[3];
  attenuation_erf(p, _hc1[0], _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _hc1[0], _hc3);
  double _hc4[6];
  js18_G(p, x, t, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _hc1[0], _hc5);
  double _hc6[3];
  js18_H(p, x, _hc6);
  const double _t1 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t2 = (0.7e1 / 0.9e1)*_hc3[0];
  const double _t3 = _t1*_t2;
  const double _t4 = _hc5[0]*_hc6[0];
  const double _t5 = (0.245e3 / 0.54e2)*_t1;
  const double _t6 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t7 = _hc4[1]*_t6;
  const double _t8 = _hc1[1]*_hc2[1];
  const double _t9 = _hc5[0]*_t5;
  const double _t10 = (0.1e1 / ((_hc0[0])));
  const double _t11 = _hc0[1]*_t10;
  const double _t12 = 0.2e1*_hc2[0];
  const double _t13 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t14 = _hc0[1]*_t13;
  const double _t15 = _hc3[0]*_t14;
  const double _t16 = (0.28e2 / 0.9e1)*_hc4[0];
  const double _t17 = (0.490e3 / 0.27e2)*_t4;
  const double _t18 = _hc1[1]*_hc3[1];
  const double _t19 = (0.7e1 / 0.9e1)*_t1;
  const double _t20 = _hc4[0]*_t19;
  const double _t21 = _hc6[0]*_t5;
  const double _t22 = _hc5[1]*_t21;
  const double _t23 = 0.4e1*_t11;
  const double _t24 = (0.7e1 / 0.9e1)*_t7;
  const double _t25 = ((_hc1[1]) * (_hc1[1]));
  const double _t26 = (0.980e3 / 0.27e2)*_t14;
  const double _t27 = _hc0[2]*_t13;
  const double _t28 = _hc5[1]*_hc6[1];
  const double _t29 = _hc3[1]*_hc4[0];
  const double _t30 = _t19*_t29;
  const double _t31 = ((_hc0[1]) * (_hc0[1]));
  const double _t32 = _hc5[1]*_hc6[0];
  const double _t33 = _t31*_t6;
  const double _t34 = _hc3[2]*_t20;
  const double _t35 = _hc5[2]*_t21;
  const double _t36 = _t1*(_hc2[1] + _t22 + _t30);
  const double _t37 = _hc1[3]*_hc3[1];
  const double _t38 = _hc1[1]*_hc2[2];
  const double _t39 = _hc4[3]*_t19;
  const double _t40 = _t28*_t5;
  const double _t41 = 0.2e1*_hc2[1]*_t11;
  const double _t42 = _hc1[3]*_t14;
  const double _t43 = (0.28e2 / 0.9e1)*_t29;
  const double _t44 = (0.490e3 / 0.27e2)*_t32;
  const double _t45 = _hc1[1]*_hc1[3];
  const double _t46 = ((_hc1[3]) * (_hc1[3]));
  const double _t47 = _hc1[6]*_hc3[1];
  const double _t48 = _hc1[6]*_t14;
  const double _t49 = _hc1[1]*_hc1[6];
  const double _t50 = _hc1[3]*_hc1[6];
  const double _t51 = ((_hc1[6]) * (_hc1[6]));

  const double f = _t1*(_hc2[0] + _hc4[0]*_t3 + _t4*_t5);
  const double df_dt = _t2*_t7;
  const double d2f_dt2 = 0;
  const double df_dx = _t1*(_hc1[1]*_t22 + _hc4[3]*_t3 + _hc6[1]*_t9 - _t11*_t12 - _t14*_t17 - _t15*_t16 + _t18*_t20 + _t8);
  const double d2f_dx_dt = _t24*(-_hc3[0]*_t23 + _t18);
  const double d2f_dx2 = _t1*(-_hc0[2]*_t10*_t12 + (0.245e3 / 0.27e2)*_hc1[1]*_t1*_t28 - _hc1[1]*_t26*_t32 + _hc1[2]*_hc2[1] + _hc1[2]*_t22 + _hc1[2]*_t30 + 0.6e1*_hc2[0]*_t1*_t31 + _hc2[2]*_t25 + (0.140e3 / 0.9e1)*_hc3[0]*_hc4[0]*_t33 - _hc3[0]*_t16*_t27 - 0.56e2 / 0.9e1*_hc4[0]*_t14*_t18 + (0.14e2 / 0.9e1)*_hc4[3]*_t1*_t18 - 0.56e2 / 0.9e1*_hc4[3]*_t15 + _hc4[5]*_t3 - _hc5[0]*_hc6[1]*_t26 + _hc6[2]*_t9 - _t17*_t27 - _t23*_t8 + _t25*_t34 + _t25*_t35 + (0.2450e4 / 0.27e2)*_t33*_t4);
  const double df_dz = _hc1[3]*_t36;
  const double d2f_dz_dt = _t24*_t37;
  const double d2f_dz_dx = _t1*(_hc1[3]*_t38 + _hc1[3]*_t40 - _hc1[3]*_t41 + _hc1[4]*_hc2[1] + _hc1[4]*_t22 + _hc1[4]*_t30 + _t34*_t45 + _t35*_t45 + _t37*_t39 - _t42*_t43 - _t42*_t44);
  const double d2f_dz2 = _t1*(_hc1[5]*_hc2[1] + _hc1[5]*_t22 + _hc1[5]*_t30 + _hc2[2]*_t46 + _t34*_t46 + _t35*_t46);
  const double df_drs = _hc1[6]*_t36;
  const double d2f_drs_dt = _t24*_t47;
  const double d2f_drs_dx = _t1*(_hc1[6]*_t38 + _hc1[6]*_t40 - _hc1[6]*_t41 + _hc1[7]*_hc2[1] + _hc1[7]*_t22 + _hc1[7]*_t30 + _t34*_t49 + _t35*_t49 + _t39*_t47 - _t43*_t48 - _t44*_t48);
  const double d2f_drs_dz = _t1*(_hc1[8]*_hc2[1] + _hc1[8]*_t22 + _hc1[8]*_t30 + _hc2[2]*_t50 + _t34*_t50 + _t35*_t50);
  const double d2f_drs2 = _t1*(_hc1[9]*_hc2[1] + _hc1[9]*_t22 + _hc1[9]*_t30 + _hc2[2]*_t51 + _t34*_t51 + _t35*_t51);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
  out[6] = df_dz;
  out[7] = d2f_dz_dt;
  out[8] = d2f_dz_dx;
  out[9] = d2f_dz2;
  out[10] = df_drs;
  out[11] = d2f_drs_dt;
  out[12] = d2f_drs_dx;
  out[13] = d2f_drs_dz;
  out[14] = d2f_drs2;
}

static inline void pjs18_f(const xc_func_type *p, double rs, double z, double x, double u, double t, double *out) {
  double _hc0[15];
  js18_DME_SR(p, rs, z, x, t, _hc0);

  const double f = _hc0[0];
  const double df_dt = _hc0[1];
  const double d2f_dt2 = _hc0[2];
  const double df_du = 0;
  const double d2f_du_dt = 0;
  const double d2f_du2 = 0;
  const double df_dx = _hc0[3];
  const double d2f_dx_dt = _hc0[4];
  const double d2f_dx_du = 0;
  const double d2f_dx2 = _hc0[5];
  const double df_dz = _hc0[6];
  const double d2f_dz_dt = _hc0[7];
  const double d2f_dz_du = 0;
  const double d2f_dz_dx = _hc0[8];
  const double d2f_dz2 = _hc0[9];
  const double df_drs = _hc0[10];
  const double d2f_drs_dt = _hc0[11];
  const double d2f_drs_du = 0;
  const double d2f_drs_dx = _hc0[12];
  const double d2f_drs_dz = _hc0[13];
  const double d2f_drs2 = _hc0[14];

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_du;
  out[4] = d2f_du_dt;
  out[5] = d2f_du2;
  out[6] = df_dx;
  out[7] = d2f_dx_dt;
  out[8] = d2f_dx_du;
  out[9] = d2f_dx2;
  out[10] = df_dz;
  out[11] = d2f_dz_dt;
  out[12] = d2f_dz_du;
  out[13] = d2f_dz_dx;
  out[14] = d2f_dz2;
  out[15] = df_drs;
  out[16] = d2f_drs_dt;
  out[17] = d2f_drs_du;
  out[18] = d2f_drs_dx;
  out[19] = d2f_drs_dz;
  out[20] = d2f_drs2;
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = M_CBRT2*sqrt(gaa)/(na * POW_1_3(na));
  const double _t3 = POW_1_3(p->zeta_threshold);
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = POW_1_3(na);
  const double _t9 = (0.1e1 / (_t8));
  double _hc0[3];
  tm_f0(p, _t1, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t2 = _hc1[0] + 0.1e1;
  const double _t4 = POW_1_3(_t2);
  const double _t5 = my_piecewise3(_t2 <= p->zeta_threshold, _t3, _t4);
  const double _t10 = _t9/(_hc0[0]*_t7);
  const double _t11 = my_piecewise3(0.16666666666666666*_t10*(6.0e-10*_hc0[0]*_t5*_t7*_t8 - 1.0*_t6)/_t5 > 0, 1.0e-10, (0.1e1 / 0.6e1)*_t10*_t6/my_piecewise3(_t2 - p->zeta_threshold <= 0, _t3, _t4));
  const double _t12 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc2[3];
  attenuation_erf(p, _t11, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t11, _hc3);
  double _hc4[6];
  js18_G(p, _t1, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t11, _hc5);
  double _hc6[3];
  js18_H(p, _t1, _hc6);
  double _hc7[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t9/M_CBRTPI, _hc1[0], _hc7);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc7[0]*_t12*(_hc2[0] + (0.7e1 / 0.9e1)*_hc3[0]*_hc4[0]*_t12 + (0.245e3 / 0.54e2)*_hc5[0]*_hc6[0]*_t12));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t7 = (M_CBRTPI * M_CBRTPI);
  const double _t8 = POW_1_3(na);
  const double _t10 = POW_1_3(p->zeta_threshold);
  const double _t14 = (0.1e1 / (_t8));
  const double _t15 = (0.1e1 / (_t7));
  const double _t23 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t24 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))*_t23;
  const double _t25 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t28 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t36 = _t2/(na * na * POW_1_3(na));
  const double _t40 = _t1*_t36;
  const double _t46 = (0.1e1 / (_t1));
  const double _t47 = _t4*_t46;
  const double _t51 = 0.2e1*na;
  double _hc0[3];
  tm_f0(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t9 = _hc1[0] + 0.1e1;
  const double _t11 = POW_1_3(_t9);
  const double _t12 = my_piecewise3(_t9 <= p->zeta_threshold, _t10, _t11);
  const double _t13 = _hc0[0]*_t12*_t7*_t8;
  const double _t16 = (0.1e1 / ((_hc0[0])));
  const double _t17 = _t15*_t16;
  const double _t18 = _t14*_t17;
  const double _t19 = _t18/_t12;
  const double _t20 = _t6/my_piecewise3(_t9 - p->zeta_threshold <= 0, _t10, _t11);
  const double _t21 = (0.1e1 / 0.6e1)*_t18*_t20;
  const double _t22 = my_piecewise3(0.16666666666666666*_t19*(6.0e-10*_t13 - 1.0*_t6) > 0, 1.0e-10, _t21);
  const double _t26 = 1.0*_t19*(9.9999999999999991e-11*_t13 - 0.16666666666666666*_t6) > 0;
  const double _t27 = my_piecewise3(_t26, 1.0e-10, _t21);
  const double _t29 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t37 = _t29*_t36;
  const double _t41 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t42 = _t40*_t41;
  const double _t45 = my_piecewise3(_t26, 0, (0.1e1 / 0.18e2)*_t17*_t20*_t3*(0.4e1*_hc0[1]*_t1*_t16*_t2*_t3 - 0.1e1));
  const double _t48 = _t29*_t47;
  const double _t49 = _t41*_t47;
  const double _t50 = my_piecewise3(_t26, 0, -0.1e1 / 0.12e2*_hc0[1]*_t15*_t2*_t20*_t23*_t29*_t46);
  double _hc2[3];
  attenuation_erf(p, _t22, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t22, _hc3);
  double _hc4[6];
  js18_G(p, _t5, _t24*ta, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t22, _hc5);
  double _hc6[3];
  js18_H(p, _t5, _hc6);
  double _hc7[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t14*_t25, _hc1[0], _hc7);
  double _hc8[3];
  attenuation_erf(p, _t27, _hc8);
  double _hc9[3];
  attenuation_erf_f2(p, _t27, _hc9);
  double _hc10[3];
  attenuation_erf_f3(p, _t27, _hc10);
  const double _t30 = _hc4[0]*_t29;
  const double _t31 = (0.7e1 / 0.9e1)*_t30;
  const double _t32 = _hc6[0]*_t29;
  const double _t33 = (0.245e3 / 0.54e2)*_t32;
  const double _t34 = _hc7[0]*_t29;
  const double _t35 = 0.42e2*_hc9[0];
  const double _t38 = _hc10[0]*_hc6[1];
  const double _t39 = _hc0[1]*_hc8[0]*_t16;
  const double _t43 = _hc10[0]*_hc6[0];
  const double _t44 = _hc4[0]*_hc9[0];

  const double zk = 0.2e1*my_piecewise3(_t28, 0, _t34*(_hc2[0] + _hc3[0]*_t31 + _hc5[0]*_t33));
  const double dF_dna = 0.2e1*na*my_piecewise3(_t28, 0, (0.1e1 / 0.324e3)*_t29*(0.2e1*_hc7[0]*(0.735e3*_hc10[1]*_t32*_t45 + 0.162e3*_hc8[1]*_t45 + 0.126e3*_hc9[1]*_t30*_t45 - 0.980e3*_t1*_t37*_t38 - _t35*_t37*(0.5e1*_hc4[1]*_t14*_t2*ta + 0.4e1*_hc4[3]*_t1) + 0.432e3*_t39*_t40 + 0.3920e4*_t42*_t43 + 0.672e3*_t42*_t44) - _hc7[3]*_t25*_t3*(0.245e3*_hc10[0]*_t32 + 0.54e2*_hc8[0] + _t30*_t35))) + 0.2e1*my_piecewise3(_t28, 0, _t34*(_hc10[0]*_t33 + _hc8[0] + _hc9[0]*_t31));
  const double dF_dgaa = _t51*my_piecewise3(_t28, 0, _t34*(_hc10[1]*_t33*_t50 + (0.7e1 / 0.18e2)*_hc4[3]*_hc9[0]*_t48 + _hc8[1]*_t50 + _hc9[1]*_t31*_t50 + (0.245e3 / 0.108e3)*_t38*_t48 - _t39*_t47 - 0.245e3 / 0.27e2*_t43*_t49 - 0.14e2 / 0.9e1*_t44*_t49));
  const double dF_dla = 0;
  const double dF_dta = _t51*my_piecewise3(_t28, 0, (0.7e1 / 0.9e1)*_hc4[1]*_hc7[0]*_hc9[0]*_t24/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = lapl[0];
  const double ta = tau[0];

  const double _t1 = sqrt(gaa);
  const double _t2 = M_CBRT2;
  const double _t3 = (0.1e1 / (na * POW_1_3(na)));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = (POW_1_3(0.3e1) * POW_1_3(0.3e1));
  const double _t7 = _t6*p->cam_omega;
  const double _t8 = (M_CBRTPI * M_CBRTPI);
  const double _t9 = POW_1_3(na);
  const double _t11 = POW_1_3(p->zeta_threshold);
  const double _t15 = (0.1e1 / (_t9));
  const double _t16 = (0.1e1 / (_t8));
  const double _t25 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t26 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = _t25*_t26;
  const double _t28 = (0.1e1 / (M_CBRTPI));
  const double _t29 = POW_1_3(0.6e1)*_t28;
  const double _t32 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t44 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t77 = (0.1e1 / (_t1));
  const double _t78 = _t4*_t77;
  const double _t96 = 0.2e1*na;
  const double _t101 = (POW_1_3(0.6e1) * POW_1_3(0.6e1));
  const double _t102 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t103 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t104 = _t103*gaa;
  const double _t117 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t141 = gaa/pow(na, 0.5e1);
  const double _t143 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t151 = _t143*_t25;
  const double _t160 = (0.1e1 / (na * na * na * na));
  const double _t162 = 0.5e1*_t102;
  const double _t166 = (0.1e1 / (na * na * na));
  const double _t168 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t170 = _t168*_t4;
  const double _t171 = (0.1e1 / (gaa));
  const double _t172 = _t102*_t171;
  const double _t178 = _t166*_t171;
  double _hc0[3];
  tm_f0(p, _t5, _hc0);
  double _hc1[3];
  z_thr(p, 0, _hc1);
  const double _t10 = _hc1[0] + 0.1e1;
  const double _t12 = POW_1_3(_t10);
  const double _t13 = my_piecewise3(_t10 <= p->zeta_threshold, _t11, _t12);
  const double _t14 = _hc0[0]*_t13*_t8*_t9;
  const double _t17 = (0.1e1 / ((_hc0[0])));
  const double _t18 = _t16*_t17;
  const double _t19 = _t15*_t18;
  const double _t20 = _t19/_t13;
  const double _t21 = (0.1e1 / ((my_piecewise3(_t10 - p->zeta_threshold <= 0, _t11, _t12))));
  const double _t22 = _t21*_t7;
  const double _t23 = (0.1e1 / 0.6e1)*_t19*_t22;
  const double _t24 = my_piecewise3(0.16666666666666666*_t20*(6.0e-10*_t14 - 1.0*_t7) > 0, 1.0e-10, _t23);
  const double _t30 = 1.0*_t20*(9.9999999999999991e-11*_t14 - 0.16666666666666666*_t7) > 0;
  const double _t31 = my_piecewise3(_t30, 1.0e-10, _t23);
  const double _t33 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t45 = _t2*_t33;
  const double _t46 = _t44*_t45;
  const double _t50 = 0.432e3*_t17;
  const double _t51 = _hc0[1]*_t2;
  const double _t52 = _t44*_t51;
  const double _t53 = _t50*_t52;
  const double _t54 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t55 = _t1*_t54;
  const double _t61 = 0.672e3*_t54;
  const double _t62 = _t52*_t61;
  const double _t67 = my_piecewise3(_t30, 0, (0.1e1 / 0.18e2)*_t18*_t22*_t3*(0.4e1*_hc0[1]*_t1*_t17*_t2*_t3 - 0.1e1));
  const double _t70 = 0.735e3*_t67;
  const double _t72 = 0.126e3*_t67;
  const double _t79 = _t33*_t78;
  const double _t81 = _t33*_t4;
  const double _t83 = _hc0[1]*_t17;
  const double _t86 = (0.245e3 / 0.27e2)*_t54;
  const double _t87 = _hc0[1]*_t78;
  const double _t89 = _t54*_t87;
  const double _t90 = _t16*_t33;
  const double _t91 = my_piecewise3(_t30, 0, -0.1e1 / 0.12e2*_t22*_t26*_t51*_t77*_t90);
  const double _t97 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t110 = _t104*_t54;
  const double _t114 = _hc0[2]*_t110;
  const double _t118 = _t117*_t45;
  const double _t119 = _t117*_t51;
  const double _t120 = ((_hc0[1]) * (_hc0[1]));
  const double _t123 = _t120*_t97;
  const double _t124 = _t104*_t123;
  const double _t126 = 0.1344e4*_t55;
  const double _t129 = (_t67 * _t67);
  const double _t134 = _t1*_t17;
  const double _t135 = _t134*_t52;
  const double _t136 = _t52*_t55;
  const double _t139 = _hc0[2]*_t101;
  const double _t140 = 0.4e1*_t139;
  const double _t142 = 0.8e1*_t101*_t120;
  const double _t144 = _t51*_t6;
  const double _t145 = _t21*p->cam_omega;
  const double _t146 = my_piecewise3(_t30, 0, (0.2e1 / 0.27e2)*_t145*_t18*(-0.9e1*_t134*_t143*_t144 - _t140*_t141*_t17 + _t141*_t142*_t33 + _t44*_t6));
  const double _t152 = _hc0[2]*_t143;
  const double _t153 = _t151*_t54;
  const double _t155 = _t120*_t143;
  const double _t156 = _t155*_t97;
  const double _t157 = _t54*_t77;
  const double _t159 = _t78*_t83;
  const double _t161 = _t160*_t17;
  const double _t163 = _t145*_t90;
  const double _t164 = my_piecewise3(_t30, 0, (0.1e1 / 0.36e2)*_t163*(_t140*_t160 - _t142*_t161 + _t144*_t162*_t77));
  const double _t165 = _t67*_t91;
  const double _t169 = _t168*_t81;
  const double _t173 = _hc0[1]*_t170*_t54;
  const double _t174 = _t172*_t54;
  const double _t175 = _hc0[2]*_t174;
  const double _t176 = _t123*_t172;
  const double _t177 = (_t91 * _t91);
  const double _t179 = my_piecewise3(_t30, 0, (0.1e1 / 0.24e2)*_t163*(0.2e1*_t101*_t120*_t17*_t178 - _t139*_t178 + _t144*_t168*_t26));
  double _hc2[3];
  attenuation_erf(p, _t24, _hc2);
  double _hc3[3];
  attenuation_erf_f2(p, _t24, _hc3);
  double _hc4[6];
  js18_G(p, _t5, _t27*ta, _hc4);
  double _hc5[3];
  attenuation_erf_f3(p, _t24, _hc5);
  double _hc6[3];
  js18_H(p, _t5, _hc6);
  double _hc7[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t15*_t29, _hc1[0], _hc7);
  double _hc8[3];
  attenuation_erf(p, _t31, _hc8);
  double _hc9[3];
  attenuation_erf_f2(p, _t31, _hc9);
  double _hc10[3];
  attenuation_erf_f3(p, _t31, _hc10);
  const double _t34 = _hc4[0]*_t33;
  const double _t35 = (0.7e1 / 0.9e1)*_t34;
  const double _t36 = _hc6[0]*_t33;
  const double _t37 = (0.245e3 / 0.54e2)*_t36;
  const double _t38 = _hc7[0]*_t33;
  const double _t39 = 0.245e3*_hc10[0];
  const double _t40 = 0.42e2*_hc9[0];
  const double _t41 = 0.54e2*_hc8[0] + _t34*_t40 + _t36*_t39;
  const double _t42 = _hc7[3]*_t29*_t3;
  const double _t43 = _hc6[1]*_t1;
  const double _t47 = 0.980e3*_hc10[0];
  const double _t48 = _t46*_t47;
  const double _t49 = _hc8[0]*_t1;
  const double _t56 = _hc10[0]*_hc6[0];
  const double _t57 = 0.3920e4*_t56;
  const double _t58 = _t52*_t57;
  const double _t59 = _hc9[0]*_t1;
  const double _t60 = _hc4[0]*_t59;
  const double _t63 = _hc4[3]*_t1;
  const double _t64 = _hc4[1]*_t15*_t2*ta;
  const double _t65 = 0.4e1*_t63 + 0.5e1*_t64;
  const double _t66 = _t46*_t65;
  const double _t68 = _hc8[1]*_t67;
  const double _t69 = _hc10[1]*_t36;
  const double _t71 = _hc9[1]*_t34;
  const double _t73 = -_t40*_t66 - _t43*_t48 + _t49*_t53 + _t55*_t58 + _t60*_t62 + 0.162e3*_t68 + _t69*_t70 + _t71*_t72;
  const double _t74 = 0.2e1*_hc7[0];
  const double _t75 = my_piecewise3(_t32, 0, (0.1e1 / 0.324e3)*_t33*(-_t41*_t42 + _t73*_t74));
  const double _t76 = _hc10[0]*_hc6[1];
  const double _t80 = _hc4[3]*_t77;
  const double _t82 = _t80*_t81;
  const double _t84 = _hc8[0]*_t83;
  const double _t85 = _t78*_t84;
  const double _t88 = _hc4[0]*_hc9[0];
  const double _t92 = _hc8[1]*_t91;
  const double _t93 = _hc10[1]*_t37;
  const double _t94 = _hc9[1]*_t91;
  const double _t95 = my_piecewise3(_t32, 0, _t38*((0.7e1 / 0.18e2)*_hc9[0]*_t82 + _t35*_t94 - _t56*_t86*_t87 + (0.245e3 / 0.108e3)*_t76*_t79 - _t85 - 0.14e2 / 0.9e1*_t88*_t89 + _t91*_t93 + _t92));
  const double _t98 = _hc4[1]*_t97;
  const double _t99 = (0.7e1 / 0.9e1)*_hc7[0]*_t98;
  const double _t100 = my_piecewise3(_t32, 0, _hc9[0]*_t27*_t99);
  const double _t105 = _hc6[2]*_t33;
  const double _t106 = _hc10[0]*_t25;
  const double _t107 = _t105*_t106;
  const double _t108 = _hc8[0]*_t25;
  const double _t109 = _hc0[2]*_t108*_t17;
  const double _t111 = _hc0[1]*_t76;
  const double _t112 = _t111*_t25;
  const double _t113 = _hc6[0]*_t106;
  const double _t115 = _hc9[0]*_t25;
  const double _t116 = _hc4[0]*_t115;
  const double _t121 = _t108*_t33;
  const double _t122 = _t120*_t121;
  const double _t125 = _hc0[1]*_t115;
  const double _t127 = _hc4[5]*_t4;
  const double _t128 = 0.168e3*_hc9[0];
  const double _t130 = _hc10[2]*_t36;
  const double _t131 = _hc9[2]*_t34;
  const double _t132 = _hc10[1]*_t67;
  const double _t133 = _t43*_t46;
  const double _t137 = _hc6[0]*_t136;
  const double _t138 = _hc9[1]*_t67;
  const double _t147 = _hc6[1]*_t79;
  const double _t148 = _hc6[0]*_t89;
  const double _t149 = _hc4[0]*_t89;
  const double _t150 = 0.84e2*_t94;
  const double _t154 = _t125*_t143;
  const double _t158 = _hc10[1]*_t91;
  const double _t167 = _hc9[0]*_t166;

  const double zk = 0.2e1*my_piecewise3(_t32, 0, _t38*(_hc2[0] + _hc3[0]*_t35 + _hc5[0]*_t37));
  const double dF_dna = 0.2e1*_t75*na + 0.2e1*my_piecewise3(_t32, 0, _t38*(_hc10[0]*_t37 + _hc8[0] + _hc9[0]*_t35));
  const double dF_dgaa = _t95*_t96;
  const double dF_dla = 0;
  const double dF_dta = _t100*_t96;
  const double d2F_dna2 = 0.4e1*_t75 + 0.2e1*na*my_piecewise3(_t32, 0, (0.1e1 / 0.1944e4)*_t33*(0.4e1*_hc7[0]*(0.6860e4*_hc10[0]*_t118*_t43 + 0.4032e4*_hc4[0]*_t136*_t138 + 0.486e3*_hc8[1]*_t146 + 0.486e3*_hc8[2]*_t129 - _t103*_t125*_t126*_t65 + 0.3920e4*_t104*_t107 - 0.1728e4*_t104*_t109 + 0.5184e4*_t104*_t122 - 0.31360e5*_t110*_t112 - 0.15680e5*_t113*_t114 + 0.78400e5*_t113*_t124 - 0.2688e4*_t114*_t116 + 0.13440e5*_t116*_t124 + _t118*_t128*(0.4e1*_t127*gaa + 0.7e1*_t63 + 0.10e2*_t64) - 0.3024e4*_t119*_t17*_t49 - 0.4704e4*_t119*_t54*_t60 - 0.27440e5*_t119*_t55*_t56 + 0.2205e4*_t129*_t130 + 0.378e3*_t129*_t131 - 0.5880e4*_t132*_t133 + 0.23520e5*_t132*_t137 + 0.2592e4*_t135*_t68 - 0.252e3*_t138*_t66 + 0.2205e4*_t146*_t69 + 0.378e3*_t146*_t71) + 0.8e1*_hc7[3]*_t29*_t41*_t44 + _hc7[5]*_t101*_t102*_t16*_t41 - 0.4e1*_t42*_t73));
  const double d2F_dna_dgaa = 0.2e1*_t95 + 0.2e1*na*my_piecewise3(_t32, 0, (0.1e1 / 0.648e3)*_t33*(-_t42*(-_t128*_t149 + _t147*_t39 - _t148*_t47 + _t150*_t34 + _t40*_t82 + 0.490e3*_t69*_t91 - 0.108e3*_t85 + 0.108e3*_t92) + _t74*(_hc0[2]*_t153*_t57 + _hc10[1]*_t147*_t70 + _hc4[0]*_t126*_t52*_t94 + _hc4[3]*_t154*_t61 - _hc6[1]*_t48*_t77 + _hc8[0]*_t53*_t77 + 0.324e3*_hc8[1]*_t164 + 0.324e3*_hc8[2]*_t165 + _hc9[1]*_t72*_t82 - _t105*_t151*_t47 + _t108*_t152*_t50 + 0.7840e4*_t111*_t153 - 0.19600e5*_t113*_t156 + _t116*_t152*_t61 - 0.3360e4*_t116*_t156 - 0.1296e4*_t121*_t155 - _t128*_t46*(_t127 + _t80) + 0.1470e4*_t130*_t165 + 0.252e3*_t131*_t165 - 0.2940e4*_t132*_t148 - 0.1960e4*_t133*_t158 + 0.864e3*_t135*_t92 + 0.7840e4*_t137*_t158 - 0.504e3*_t138*_t149 - _t150*_t66 + 0.168e3*_t154*_t157*_t65 + _t157*_t58 - 0.324e3*_t159*_t68 + 0.1470e4*_t164*_t69 + 0.252e3*_t164*_t71 + _t62*_t77*_t88)));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dta = 0.2e1*_t100 + 0.2e1*na*my_piecewise3(_t32, 0, (0.7e1 / 0.27e2)*_t98*(_hc7[0]*(0.32e2*_hc0[1]*_t161*_t59 - _t115*_t162 + 0.3e1*_t138*_t27) - M_CBRT3*_hc7[3]*_t167*_t28));
  const double d2F_dgaa2 = _t96*my_piecewise3(_t32, 0, _t38*(_hc10[2]*_t177*_t37 - 0.7e1 / 0.36e2*_hc4[3]*_hc9[0]*_t169 - 0.14e2 / 0.9e1*_hc4[3]*_t125*_t174 + (0.7e1 / 0.36e2)*_hc4[5]*_t115*_t172*_t33 + _hc8[1]*_t179 + _hc8[2]*_t177 + _hc9[1]*_t179*_t35 + _hc9[2]*_t177*_t35 + (0.245e3 / 0.216e3)*_t107*_t172 - 0.1e1 / 0.2e1*_t109*_t172 - _t112*_t172*_t86 - 0.245e3 / 0.54e2*_t113*_t175 + (0.1225e4 / 0.54e2)*_t113*_t176 - 0.7e1 / 0.9e1*_t116*_t175 + (0.35e2 / 0.9e1)*_t116*_t176 + (0.3e1 / 0.2e1)*_t122*_t172 + (0.245e3 / 0.54e2)*_t147*_t158 - 0.490e3 / 0.27e2*_t148*_t158 - 0.28e2 / 0.9e1*_t149*_t94 - 0.2e1*_t159*_t92 - 0.245e3 / 0.216e3*_t169*_t76 + (0.1e1 / 0.2e1)*_t170*_t84 + (0.245e3 / 0.54e2)*_t173*_t56 + (0.7e1 / 0.9e1)*_t173*_t88 + _t179*_t93 + (0.7e1 / 0.9e1)*_t82*_t94));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dta = _t96*my_piecewise3(_t32, 0, _t99*(-0.4e1*_t167*_t77*_t83 + _t27*_t94));
  const double d2F_dla2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dta2 = _t96*my_piecewise3(_t32, 0, 0);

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
  if(out->v2rho2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rho2[ip*p->dim.v2rho2 + 0] += d2F_dna2;
  if(out->v2rhosigma != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhosigma[ip*p->dim.v2rhosigma + 0] += d2F_dna_dgaa;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2sigma2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigma2[ip*p->dim.v2sigma2 + 0] += d2F_dgaa2;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
}
#endif

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa)/(na * POW_1_3(na));
  const double _t2 = -nb;
  const double _t3 = _t2 + na;
  const double _t4 = na + nb;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t3*_t5;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t11 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t12 = -1.0*_t11;
  const double _t13 = (M_CBRTPI * M_CBRTPI);
  const double _t14 = POW_1_3(_t4);
  const double _t15 = 6.0e-10*_t13*_t14;
  const double _t16 = (0.1e1 / (_t14));
  const double _t17 = _t16/_t13;
  const double _t18 = 0.16666666666666666*_t17;
  const double _t19 = -p->zeta_threshold;
  const double _t20 = (0.1e1 / 0.6e1)*_t11*_t17;
  const double _t22 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t16/M_CBRTPI;
  const double _t23 = sqrt(gbb)/(nb * POW_1_3(nb));
  double _hc0[3];
  tm_f0(p, _t1, _hc0);
  double _hc1[3];
  z_thr(p, _t6, _hc1);
  double _hc2[3];
  z_thr(p, _t6, _hc2);
  const double _t7 = (0.1e1 / ((_hc0[0])));
  const double _t8 = _hc1[0] + 0.1e1;
  const double _t10 = my_piecewise3(_t8 <= p->zeta_threshold, _t9, POW_1_3(_t8));
  const double _t21 = my_piecewise3(_t18*_t7*(_hc0[0]*_t10*_t15 + _t12)/_t10 > 0, 1.0e-10, _t20*_t7/my_piecewise3(_t19 + _t8 <= 0, _t9, POW_1_3(_hc2[0] + 0.1e1)));
  const double _t28 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  double _hc3[3];
  attenuation_erf(p, _t21, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t21, _hc4);
  double _hc5[6];
  js18_G(p, _t1, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t21, _hc6);
  double _hc7[3];
  js18_H(p, _t1, _hc7);
  double _hc8[6];
  lda_x_spin(p, _t22, _hc2[0], _hc8);
  double _hc9[3];
  tm_f0(p, _t23, _hc9);
  double _hc10[3];
  z_thr(p, -_t3*_t5, _hc10);
  double _hc11[3];
  z_thr(p, -_t6, _hc11);
  const double _t24 = (0.1e1 / ((_hc9[0])));
  const double _t25 = _hc10[0] + 0.1e1;
  const double _t26 = my_piecewise3(_t25 <= p->zeta_threshold, _t9, POW_1_3(_t25));
  const double _t27 = my_piecewise3(_t18*_t24*(_hc9[0]*_t15*_t26 + _t12)/_t26 > 0, 1.0e-10, _t20*_t24/my_piecewise3(_t19 + _t25 <= 0, _t9, POW_1_3(_hc11[0] + 0.1e1)));
  const double _t29 = (0.1e1 / ((_hc9[0]) * (_hc9[0])));
  double _hc12[3];
  attenuation_erf(p, _t27, _hc12);
  double _hc13[3];
  attenuation_erf_f2(p, _t27, _hc13);
  double _hc14[6];
  js18_G(p, _t23, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc14);
  double _hc15[3];
  attenuation_erf_f3(p, _t27, _hc15);
  double _hc16[3];
  js18_H(p, _t23, _hc16);
  double _hc17[6];
  lda_x_spin(p, _t22, _hc11[0], _hc17);

  const double zk = my_piecewise3(-_t2 - p->dens_threshold <= 0, 0, _hc17[0]*_t29*(_hc12[0] + (0.7e1 / 0.9e1)*_hc13[0]*_hc14[0]*_t29 + (0.245e3 / 0.54e2)*_hc15[0]*_hc16[0]*_t29)) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc8[0]*_t28*(_hc3[0] + (0.7e1 / 0.9e1)*_hc4[0]*_hc5[0]*_t28 + (0.245e3 / 0.54e2)*_hc6[0]*_hc7[0]*_t28));

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t10 = -1.0*_t9;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = POW_1_3(_t6);
  const double _t13 = _t11*_t12;
  const double _t14 = 6.0e-10*_t13;
  const double _t16 = POW_1_3(p->zeta_threshold);
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = _t19/_t11;
  const double _t21 = 0.16666666666666666*_t20;
  const double _t24 = _t20*_t9;
  const double _t25 = (0.1e1 / 0.6e1)*_t24;
  const double _t26 = -p->zeta_threshold;
  const double _t33 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t34 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t35 = (0.1e1 / 0.2e1)*_t19*_t34;
  const double _t36 = sqrt(gbb);
  const double _t37 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t38 = _t36*_t37;
  const double _t50 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t51 = -0.16666666666666666*_t9;
  const double _t52 = 9.9999999999999991e-11*_t13;
  const double _t53 = 1.0*_t20;
  const double _t58 = -p->dens_threshold + na <= 0;
  const double _t65 = -_t4 - p->dens_threshold <= 0;
  const double _t75 = _t34/(_t6 * POW_1_3(_t6));
  const double _t77 = _t7*(_t8 - 0.1e1);
  const double _t82 = (0.1e1 / 0.18e2)*_t24;
  const double _t91 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t105 = _t7*(_t8 + 0.1e1);
  const double _t108 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t117 = _t2/_t1;
  const double _t120 = (0.1e1 / 0.12e2)*_t24;
  const double _t122 = _t37/_t36;
  double _hc0[3];
  tm_f0(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  const double _t15 = _hc1[0] + 0.1e1;
  const double _t17 = my_piecewise3(_t15 <= p->zeta_threshold, _t16, POW_1_3(_t15));
  const double _t18 = _hc0[0]*_t17;
  const double _t22 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t22/_t17;
  const double _t27 = _t15 + _t26 <= 0;
  const double _t28 = _hc2[0] + 0.1e1;
  const double _t29 = (0.1e1 / ((my_piecewise3(_t27, _t16, POW_1_3(_t28)))));
  const double _t30 = _t22*_t29;
  const double _t31 = _t25*_t30;
  const double _t32 = my_piecewise3(_t21*_t23*(_t10 + _t14*_t18) > 0, 1.0e-10, _t31);
  const double _t54 = _t23*_t53*(_t18*_t52 + _t51) > 0;
  const double _t55 = my_piecewise3(_t54, 1.0e-10, _t31);
  const double _t59 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t89 = _hc2[1]*_t77;
  const double _t92 = _t59*_t91;
  const double _t94 = _hc0[1]*_t22;
  const double _t95 = _hc0[1]/((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t96 = _t1*_t91*_t95;
  const double _t99 = (0.1e1 / 0.3e1)/(POW_1_3(_t28) * POW_1_3(_t28));
  const double _t100 = 0.3e1*_t29;
  const double _t101 = _t30*_t82;
  const double _t102 = my_piecewise3(_t54, 0, _t101*(0.4e1*_hc0[1]*_t1*_t22*_t91 - _t100*my_piecewise3(_t27, 0, -_t89*_t99) - _t7));
  const double _t103 = (0.1e1 / 0.324e3)*_t59;
  const double _t106 = _hc2[1]*_t105;
  const double _t118 = _t117*_t59;
  const double _t119 = _t117*_t95;
  const double _t121 = my_piecewise3(_t54, 0, -_hc0[1]*_t118*_t120*_t29);
  double _hc3[3];
  attenuation_erf(p, _t32, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t32, _hc4);
  double _hc5[6];
  js18_G(p, _t3, _t33*ta, _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t32, _hc6);
  double _hc7[3];
  js18_H(p, _t3, _hc7);
  double _hc8[6];
  lda_x_spin(p, _t35, _hc2[0], _hc8);
  double _hc9[3];
  tm_f0(p, _t38, _hc9);
  double _hc10[3];
  z_thr(p, -_t5*_t7, _hc10);
  double _hc11[3];
  z_thr(p, -_t8, _hc11);
  const double _t39 = _hc10[0] + 0.1e1;
  const double _t40 = my_piecewise3(_t39 <= p->zeta_threshold, _t16, POW_1_3(_t39));
  const double _t41 = _hc9[0]*_t40;
  const double _t42 = (0.1e1 / ((_hc9[0])));
  const double _t43 = _t42/_t40;
  const double _t44 = _t26 + _t39 <= 0;
  const double _t45 = _hc11[0] + 0.1e1;
  const double _t46 = (0.1e1 / ((my_piecewise3(_t44, _t16, POW_1_3(_t45)))));
  const double _t47 = _t42*_t46;
  const double _t48 = _t25*_t47;
  const double _t49 = my_piecewise3(_t21*_t43*(_t10 + _t14*_t41) > 0, 1.0e-10, _t48);
  const double _t56 = _t43*_t53*(_t41*_t52 + _t51) > 0;
  const double _t57 = my_piecewise3(_t56, 1.0e-10, _t48);
  const double _t60 = _hc5[0]*_t59;
  const double _t61 = (0.7e1 / 0.9e1)*_t60;
  const double _t62 = _hc7[0]*_t59;
  const double _t63 = (0.245e3 / 0.54e2)*_t62;
  const double _t64 = _hc8[0]*_t59;
  const double _t66 = (0.1e1 / ((_hc9[0]) * (_hc9[0])));
  const double _t78 = _hc11[1]*_t77;
  const double _t80 = (0.1e1 / 0.3e1)/(POW_1_3(_t45) * POW_1_3(_t45));
  const double _t81 = 0.3e1*_t46;
  const double _t83 = _t47*_t82;
  const double _t84 = (0.1e1 / 0.324e3)*_t66;
  const double _t85 = 0.42e2*_t60;
  const double _t86 = 0.245e3*_t62;
  const double _t88 = _hc8[3]*_t75;
  const double _t90 = 0.6e1*_hc8[1];
  const double _t107 = _hc11[1]*_t105;
  const double _t109 = _t108*_t66;
  const double _t111 = _hc9[1]*_t42;
  const double _t112 = _hc9[1]/((_hc9[0]) * (_hc9[0]) * (_hc9[0]));
  const double _t113 = _t108*_t112*_t36;
  const double _t116 = my_piecewise3(_t56, 0, _t83*(0.4e1*_hc9[1]*_t108*_t36*_t42 - _t7 - _t81*my_piecewise3(_t44, 0, _t107*_t80)));
  const double _t123 = _t122*_t66;
  const double _t124 = _t112*_t122;
  const double _t125 = my_piecewise3(_t56, 0, -_hc9[1]*_t120*_t123*_t46);
  double _hc12[3];
  attenuation_erf(p, _t49, _hc12);
  double _hc13[3];
  attenuation_erf_f2(p, _t49, _hc13);
  double _hc14[6];
  js18_G(p, _t38, _t50*tb, _hc14);
  double _hc15[3];
  attenuation_erf_f3(p, _t49, _hc15);
  double _hc16[3];
  js18_H(p, _t38, _hc16);
  double _hc17[6];
  lda_x_spin(p, _t35, _hc11[0], _hc17);
  double _hc18[3];
  attenuation_erf(p, _t55, _hc18);
  double _hc19[3];
  attenuation_erf_f2(p, _t55, _hc19);
  double _hc20[3];
  attenuation_erf_f3(p, _t55, _hc20);
  double _hc21[3];
  attenuation_erf(p, _t57, _hc21);
  double _hc22[3];
  attenuation_erf_f2(p, _t57, _hc22);
  double _hc23[3];
  attenuation_erf_f3(p, _t57, _hc23);
  const double _t67 = _hc14[0]*_t66;
  const double _t68 = (0.7e1 / 0.9e1)*_t67;
  const double _t69 = _hc16[0]*_t66;
  const double _t70 = (0.245e3 / 0.54e2)*_t69;
  const double _t71 = _hc17[0]*_t66;
  const double _t72 = 0.42e2*_t67;
  const double _t73 = 0.245e3*_t69;
  const double _t74 = 0.54e2*_hc21[0] + _hc22[0]*_t72 + _hc23[0]*_t73;
  const double _t76 = -_hc17[3]*_t75;
  const double _t79 = 0.6e1*_hc17[1];
  const double _t87 = 0.54e2*_hc18[0] + _hc19[0]*_t85 + _hc20[0]*_t86;
  const double _t93 = _hc20[0]*_hc7[1];
  const double _t97 = _hc19[0]*_hc5[0];
  const double _t98 = _hc20[0]*_hc7[0];
  const double _t104 = my_piecewise3(_t58, 0, _t64*(_hc18[0] + _hc19[0]*_t61 + _hc20[0]*_t63)) + my_piecewise3(_t65, 0, _t71*(_hc21[0] + _hc22[0]*_t68 + _hc23[0]*_t70));
  const double _t110 = _hc16[1]*_hc23[0];
  const double _t114 = _hc14[0]*_hc22[0];
  const double _t115 = _hc16[0]*_hc23[0];

  const double zk = my_piecewise3(_t58, 0, _t64*(_hc3[0] + _hc4[0]*_t61 + _hc6[0]*_t63)) + my_piecewise3(_t65, 0, _t71*(_hc12[0] + _hc13[0]*_t68 + _hc15[0]*_t70));
  const double dF_dna = _t104 + _t6*(my_piecewise3(_t58, 0, _t103*(0.2e1*_hc8[0]*(0.432e3*_hc18[0]*_t1*_t91*_t94 + 0.162e3*_hc18[1]*_t102 - 0.42e2*_hc19[0]*_t92*(0.5e1*_hc5[1]*ta/POW_1_3(na) + 0.4e1*_hc5[3]*_t1) + 0.126e3*_hc19[1]*_t102*_t60 + 0.735e3*_hc20[1]*_t102*_t62 - 0.980e3*_t1*_t92*_t93 + 0.672e3*_t96*_t97 + 0.3920e4*_t96*_t98) - _t87*(_t88 + _t89*_t90))) + my_piecewise3(_t65, 0, _t84*(0.6e1*_hc17[0]*(0.54e2*_hc21[1] + _hc22[1]*_t72 + _hc23[1]*_t73)*my_piecewise3(_t56, 0, -_t83*(_t7 + _t81*my_piecewise3(_t44, 0, _t78*_t80))) + _t74*(_t76 + _t78*_t79))));
  const double dF_dnb = _t104 + _t6*(my_piecewise3(_t58, 0, _t103*(0.6e1*_hc8[0]*(0.54e2*_hc18[1] + _hc19[1]*_t85 + _hc20[1]*_t86)*my_piecewise3(_t54, 0, -_t101*(_t100*my_piecewise3(_t27, 0, -_t106*_t99) + _t7)) - _t87*(_t106*_t90 + _t88))) + my_piecewise3(_t65, 0, _t84*(0.2e1*_hc17[0]*(0.432e3*_hc21[0]*_t108*_t111*_t36 + 0.162e3*_hc21[1]*_t116 - 0.42e2*_hc22[0]*_t109*(0.5e1*_hc14[1]*tb/POW_1_3(nb) + 0.4e1*_hc14[3]*_t36) + 0.126e3*_hc22[1]*_t116*_t67 + 0.735e3*_hc23[1]*_t116*_t69 - 0.980e3*_t109*_t110*_t36 + 0.672e3*_t113*_t114 + 0.3920e4*_t113*_t115) + _t74*(_t107*_t79 + _t76))));
  const double dF_dgaa = _t6*my_piecewise3(_t58, 0, _t64*(-_hc18[0]*_t117*_t94 + _hc18[1]*_t121 + (0.7e1 / 0.18e2)*_hc19[0]*_hc5[3]*_t118 + _hc19[1]*_t121*_t61 + _hc20[1]*_t121*_t63 + (0.245e3 / 0.108e3)*_t118*_t93 - 0.14e2 / 0.9e1*_t119*_t97 - 0.245e3 / 0.27e2*_t119*_t98));
  const double dF_dgab = 0;
  const double dF_dgbb = _t6*my_piecewise3(_t65, 0, _t71*((0.7e1 / 0.18e2)*_hc14[3]*_hc22[0]*_t123 - _hc21[0]*_t111*_t122 + _hc21[1]*_t125 + _hc22[1]*_t125*_t68 + _hc23[1]*_t125*_t70 + (0.245e3 / 0.108e3)*_t110*_t123 - 0.14e2 / 0.9e1*_t114*_t124 - 0.245e3 / 0.27e2*_t115*_t124));
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t6*my_piecewise3(_t58, 0, (0.7e1 / 0.9e1)*_hc19[0]*_hc5[1]*_hc8[0]*_t33/((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double dF_dtb = _t6*my_piecewise3(_t65, 0, (0.7e1 / 0.9e1)*_hc14[1]*_hc17[0]*_hc22[0]*_t50/((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0])));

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

#ifndef XC_DONT_COMPILE_FXC
GPU_DEVICE_FUNCTION static inline void
func_fxc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gab = sigma[1];
  const double gbb = sigma[2];
  const double la = lapl[0];
  const double lb = lapl[1];
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = sqrt(gaa);
  const double _t2 = (0.1e1 / (na * POW_1_3(na)));
  const double _t3 = _t1*_t2;
  const double _t4 = -nb;
  const double _t5 = _t4 + na;
  const double _t6 = na + nb;
  const double _t7 = (0.1e1 / (_t6));
  const double _t8 = _t5*_t7;
  const double _t9 = (POW_1_3(0.3e1) * POW_1_3(0.3e1))*p->cam_omega;
  const double _t10 = -1.0*_t9;
  const double _t11 = (M_CBRTPI * M_CBRTPI);
  const double _t12 = POW_1_3(_t6);
  const double _t13 = _t11*_t12;
  const double _t14 = 6.0e-10*_t13;
  const double _t16 = POW_1_3(p->zeta_threshold);
  const double _t19 = (0.1e1 / (_t12));
  const double _t20 = _t19/_t11;
  const double _t21 = 0.16666666666666666*_t20;
  const double _t24 = _t20*_t9;
  const double _t25 = (0.1e1 / 0.6e1)*_t24;
  const double _t26 = -p->zeta_threshold;
  const double _t34 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t35 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t36 = (0.1e1 / 0.2e1)*_t19*_t35;
  const double _t37 = sqrt(gbb);
  const double _t38 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t39 = _t37*_t38;
  const double _t52 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t53 = -0.16666666666666666*_t9;
  const double _t54 = 9.9999999999999991e-11*_t13;
  const double _t55 = 1.0*_t20;
  const double _t60 = -p->dens_threshold + na <= 0;
  const double _t67 = -_t4 - p->dens_threshold <= 0;
  const double _t77 = _t35/(_t6 * POW_1_3(_t6));
  const double _t79 = _t8 - 0.1e1;
  const double _t80 = _t7*_t79;
  const double _t85 = (0.1e1 / 0.3e1)*_t80;
  const double _t92 = (0.1e1 / 0.18e2)*_t24;
  const double _t109 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t149 = _t8 + 0.1e1;
  const double _t150 = _t149*_t7;
  const double _t153 = (0.1e1 / 0.3e1)*_t150;
  const double _t165 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t199 = (0.1e1 / (_t1));
  const double _t213 = (0.1e1 / 0.12e2)*_t24;
  const double _t220 = (0.1e1 / (_t37));
  const double _t252 = 0.8e1*_t35/(_t6 * _t6 * POW_1_3(_t6));
  const double _t254 = 0.72e2*_t79;
  const double _t255 = (0.1e1 / (_t6 * _t6));
  const double _t258 = 0.36e2*(_t79 * _t79);
  const double _t264 = 0.4e1*_t255;
  const double _t267 = 0.6e1*_t7;
  const double _t268 = 0.2e1*_t79;
  const double _t271 = (0.1e1 / 0.9e1)*_t255;
  const double _t274 = (0.1e1 / 0.54e2)*_t24;
  const double _t285 = (0.1e1 / (na * na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t286 = _t285*gaa;
  const double _t294 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t313 = -0.4e1*_t255;
  const double _t314 = 0.8e1*_t109;
  const double _t326 = 0.72e2*_t5/(_t6 * _t6 * _t6);
  const double _t327 = 0.36e2*_t149*_t79;
  const double _t335 = 0.4e1*_t109;
  const double _t354 = 0.4e1*_t165;
  const double _t357 = 0.36e2*(_t149 * _t149);
  const double _t358 = 0.72e2*_t149;
  const double _t360 = 0.2e1*_t149;
  const double _t362 = (0.1e1 / (nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t363 = _t362*gbb;
  const double _t369 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t384 = 0.8e1*_t165;
  const double _t389 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t409 = (0.1e1 / 0.36e2)*_t24;
  const double _t431 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t449 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t452 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t455 = pow(gaa, -0.3e1 / 0.2e1);
  const double _t456 = (0.1e1 / (gaa));
  const double _t458 = _t449*_t456;
  const double _t467 = _t2*_t456;
  const double _t468 = (0.1e1 / 0.24e2)*_t24;
  const double _t470 = pow(gbb, -0.3e1 / 0.2e1);
  const double _t471 = (0.1e1 / (gbb));
  const double _t473 = _t452*_t471;
  const double _t482 = _t38*_t471;
  double _hc0[3];
  tm_f0(p, _t3, _hc0);
  double _hc1[3];
  z_thr(p, _t8, _hc1);
  double _hc2[3];
  z_thr(p, _t8, _hc2);
  const double _t15 = _hc1[0] + 0.1e1;
  const double _t17 = my_piecewise3(_t15 <= p->zeta_threshold, _t16, POW_1_3(_t15));
  const double _t18 = _hc0[0]*_t17;
  const double _t22 = (0.1e1 / ((_hc0[0])));
  const double _t23 = _t22/_t17;
  const double _t27 = _t15 + _t26 <= 0;
  const double _t28 = _hc2[0] + 0.1e1;
  const double _t29 = my_piecewise3(_t27, _t16, POW_1_3(_t28));
  const double _t30 = (0.1e1 / (_t29));
  const double _t31 = _t22*_t30;
  const double _t32 = _t25*_t31;
  const double _t33 = my_piecewise3(_t21*_t23*(_t10 + _t14*_t18) > 0, 1.0e-10, _t32);
  const double _t56 = _t23*_t55*(_t18*_t54 + _t53) > 0;
  const double _t57 = my_piecewise3(_t56, 1.0e-10, _t32);
  const double _t61 = (0.1e1 / ((_hc0[0]) * (_hc0[0])));
  const double _t105 = 0.6e1*_hc2[1];
  const double _t113 = _hc0[1]*_t1;
  const double _t114 = _t113*_t22;
  const double _t115 = _t109*_t114;
  const double _t116 = 0.432e3*_t115;
  const double _t118 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t119 = 0.672e3*_t118;
  const double _t121 = _t109*_t113;
  const double _t131 = (0.1e1 / (POW_1_3(_t28) * POW_1_3(_t28)));
  const double _t132 = _hc2[1]*_t131;
  const double _t133 = my_piecewise3(_t27, 0, -_t132*_t85);
  const double _t134 = 0.3e1*_t30;
  const double _t135 = _t133*_t134;
  const double _t136 = _t31*_t92;
  const double _t137 = my_piecewise3(_t56, 0, _t136*(0.4e1*_hc0[1]*_t1*_t109*_t22 - _t135 - _t7));
  const double _t145 = (0.1e1 / 0.324e3)*_t61;
  const double _t154 = my_piecewise3(_t27, 0, -_t132*_t153);
  const double _t155 = _t134*_t154;
  const double _t156 = _t155 + _t7;
  const double _t157 = my_piecewise3(_t56, 0, -_t136*_t156);
  const double _t207 = _hc0[1]*_t199;
  const double _t208 = _t2*_t207;
  const double _t214 = _t208*_t30*_t61;
  const double _t215 = my_piecewise3(_t56, 0, -_t213*_t214);
  const double _t241 = (0.1e1 / ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0])));
  const double _t283 = _t105*_t80;
  const double _t288 = _hc0[2]*_t286;
  const double _t290 = _hc0[1]*_t118;
  const double _t292 = ((_hc0[1]) * (_hc0[1]));
  const double _t293 = _t292*_t61;
  const double _t295 = _t114*_t294;
  const double _t296 = _t241*_t292;
  const double _t297 = _t286*_t296;
  const double _t298 = _t113*_t294;
  const double _t301 = (_t137 * _t137);
  const double _t305 = _t109*_t61;
  const double _t307 = _t118*_t121;
  const double _t311 = 0.252e3*_t137;
  const double _t315 = (0.1e1 / (_t29 * _t29));
  const double _t316 = 0.3e1*_hc2[2]*_t79;
  const double _t317 = ((_hc2[1]) * (_hc2[1]))/_t28;
  const double _t318 = _t268*_t317;
  const double _t319 = _t131*_t271;
  const double _t320 = 0.9e1*_t30;
  const double _t321 = _t274*_t31;
  const double _t322 = my_piecewise3(_t56, 0, _t321*(-_t114*_t314*_t7 - 0.24e2*_t115*_t133*_t30 + 0.18e2*(_t133 * _t133)*_t315 + 0.6e1*_t133*_t30*_t7 - 0.16e2*_t22*_t288 + 0.32e2*_t285*_t292*_t61*gaa - 0.28e2*_t295 - _t313 - _t320*my_piecewise3(_t27, 0, _t319*_t79*(_t105 + _t316 - _t318))));
  const double _t323 = (0.1e1 / 0.1944e4)*_t61;
  const double _t324 = _t105*_t150;
  const double _t330 = 0.980e3*_t157;
  const double _t334 = _t137*_t157;
  const double _t336 = _t154*_t30;
  const double _t337 = 0.18e2*_t315;
  const double _t338 = my_piecewise3(_t56, 0, _t321*(-_t114*_t335*_t7 - 0.12e2*_t115*_t336 + _t133*_t154*_t337 + _t135*_t7 + _t155*_t7 + _t264 - _t320*my_piecewise3(_t27, 0, _t319*(_t105*_t8 + _t149*_t316 - _t149*_t318))));
  const double _t359 = (_t157 * _t157);
  const double _t361 = my_piecewise3(_t56, 0, _t321*((_t154 * _t154)*_t337 + _t264 + _t267*_t336 - _t320*my_piecewise3(_t27, 0, _t149*_t319*(0.3e1*_hc2[2]*_t149 + _t105 - _t317*_t360))));
  const double _t391 = _hc0[2]*_t389;
  const double _t392 = _hc0[1]*_t389;
  const double _t393 = 0.7840e4*_t118;
  const double _t395 = _t296*_t389;
  const double _t396 = _t109*_t207;
  const double _t401 = _t2*_t61;
  const double _t405 = _t208*_t22;
  const double _t406 = _t118*_t208;
  const double _t408 = _t22*_t292;
  const double _t410 = _t30*_t401;
  const double _t411 = my_piecewise3(_t56, 0, _t409*_t410*(_hc0[2]*_t335 + _t135*_t207 + _t207*_t7 + 0.4e1*_t207/na - _t314*_t408));
  const double _t412 = (0.1e1 / 0.648e3)*_t61;
  const double _t427 = my_piecewise3(_t56, 0, _t156*_t214*_t409);
  const double _t430 = _t157*_t215;
  const double _t460 = _hc0[1]*_t455;
  const double _t461 = _t2*_t460;
  const double _t462 = _hc0[2]*_t458;
  const double _t465 = (_t215 * _t215);
  const double _t466 = 0.2e1*_t22;
  const double _t469 = my_piecewise3(_t56, 0, _t410*_t468*(-_hc0[2]*_t467 + 0.2e1*_t408*_t467 + _t460));
  double _hc3[3];
  attenuation_erf(p, _t33, _hc3);
  double _hc4[3];
  attenuation_erf_f2(p, _t33, _hc4);
  double _hc5[6];
  js18_G(p, _t3, _t34*ta, _hc5);
  double _hc6[3];
  attenuation_erf_f3(p, _t33, _hc6);
  double _hc7[3];
  js18_H(p, _t3, _hc7);
  double _hc8[6];
  lda_x_spin(p, _t36, _hc2[0], _hc8);
  double _hc9[3];
  tm_f0(p, _t39, _hc9);
  double _hc10[3];
  z_thr(p, -_t5*_t7, _hc10);
  double _hc11[3];
  z_thr(p, -_t8, _hc11);
  const double _t40 = _hc10[0] + 0.1e1;
  const double _t41 = my_piecewise3(_t40 <= p->zeta_threshold, _t16, POW_1_3(_t40));
  const double _t42 = _hc9[0]*_t41;
  const double _t43 = (0.1e1 / ((_hc9[0])));
  const double _t44 = _t43/_t41;
  const double _t45 = _t26 + _t40 <= 0;
  const double _t46 = _hc11[0] + 0.1e1;
  const double _t47 = my_piecewise3(_t45, _t16, POW_1_3(_t46));
  const double _t48 = (0.1e1 / (_t47));
  const double _t49 = _t43*_t48;
  const double _t50 = _t25*_t49;
  const double _t51 = my_piecewise3(_t21*_t44*(_t10 + _t14*_t42) > 0, 1.0e-10, _t50);
  const double _t58 = _t44*_t55*(_t42*_t54 + _t53) > 0;
  const double _t59 = my_piecewise3(_t58, 1.0e-10, _t50);
  const double _t62 = _hc5[0]*_t61;
  const double _t63 = (0.7e1 / 0.9e1)*_t62;
  const double _t64 = _hc7[0]*_t61;
  const double _t65 = (0.245e3 / 0.54e2)*_t64;
  const double _t66 = _hc8[0]*_t61;
  const double _t68 = (0.1e1 / ((_hc9[0]) * (_hc9[0])));
  const double _t81 = 0.6e1*_hc11[1];
  const double _t86 = (0.1e1 / (POW_1_3(_t46) * POW_1_3(_t46)));
  const double _t87 = _hc11[1]*_t86;
  const double _t88 = my_piecewise3(_t45, 0, _t85*_t87);
  const double _t89 = 0.3e1*_t48;
  const double _t90 = _t88*_t89;
  const double _t91 = _t7 + _t90;
  const double _t93 = _t49*_t92;
  const double _t94 = my_piecewise3(_t58, 0, -_t91*_t93);
  const double _t99 = (0.1e1 / 0.324e3)*_t68;
  const double _t101 = 0.42e2*_t62;
  const double _t102 = 0.245e3*_t64;
  const double _t104 = _hc8[3]*_t77;
  const double _t106 = _hc8[1]*_t105;
  const double _t107 = _t104 + _t106*_t80;
  const double _t108 = _hc7[1]*_t1;
  const double _t127 = _hc5[3]*_t1;
  const double _t128 = _hc5[1]*ta/POW_1_3(na);
  const double _t129 = 0.4e1*_t127 + 0.5e1*_t128;
  const double _t130 = 0.42e2*_t129;
  const double _t151 = _t104 + _t106*_t150;
  const double _t152 = 0.6e1*_hc8[0];
  const double _t169 = _hc9[1]*_t37;
  const double _t170 = _t169*_t43;
  const double _t171 = _t165*_t170;
  const double _t172 = 0.432e3*_t171;
  const double _t174 = (0.1e1 / ((_hc9[0]) * (_hc9[0]) * (_hc9[0])));
  const double _t175 = 0.672e3*_t174;
  const double _t177 = _t165*_t169;
  const double _t187 = my_piecewise3(_t45, 0, _t153*_t87);
  const double _t188 = _t187*_t89;
  const double _t189 = my_piecewise3(_t58, 0, _t93*(0.4e1*_hc9[1]*_t165*_t37*_t43 - _t188 - _t7));
  const double _t200 = _hc5[3]*_t199;
  const double _t203 = _hc7[1]*_t199;
  const double _t228 = _hc9[1]*_t220;
  const double _t229 = _t228*_t38;
  const double _t234 = _t229*_t48*_t68;
  const double _t235 = my_piecewise3(_t58, 0, -_t213*_t234);
  const double _t242 = _hc5[1]*_t241;
  const double _t243 = (0.7e1 / 0.9e1)*_t242;
  const double _t244 = _hc8[0]*_t243;
  const double _t247 = (0.1e1 / ((_hc9[0]) * (_hc9[0]) * (_hc9[0]) * (_hc9[0])));
  const double _t261 = _t80*_t81;
  const double _t263 = (_t94 * _t94);
  const double _t265 = (0.1e1 / (_t47 * _t47));
  const double _t266 = 0.18e2*_t265;
  const double _t269 = ((_hc11[1]) * (_hc11[1]))/_t46;
  const double _t270 = _t268*_t269;
  const double _t272 = _t271*_t86;
  const double _t273 = 0.9e1*_t48;
  const double _t275 = _t274*_t49;
  const double _t276 = my_piecewise3(_t58, 0, _t275*(_t264 + _t266*(_t88 * _t88) + _t267*_t48*_t88 - _t273*my_piecewise3(_t45, 0, _t272*_t79*(0.3e1*_hc11[2]*_t79 - _t270 - _t81))));
  const double _t277 = (0.1e1 / 0.1944e4)*_t68;
  const double _t278 = _hc8[3]*_t252;
  const double _t279 = _hc8[1]*_t255;
  const double _t280 = _hc2[1]*_t279;
  const double _t281 = _hc2[2]*_t279;
  const double _t282 = _hc8[5]*_t77;
  const double _t284 = _hc8[4]*_t77;
  const double _t299 = _t118*_t129;
  const double _t300 = _hc5[5]*_t2;
  const double _t306 = _t108*_t305;
  const double _t310 = _hc7[0]*_t307;
  const double _t325 = _hc8[2]*_t324 + _t284;
  const double _t328 = _t278 + _t77*(_hc8[4]*_t324 + _t282);
  const double _t339 = _t150*_t81;
  const double _t342 = _t165*_t68;
  const double _t344 = 0.980e3*_t94;
  const double _t352 = _t189*_t94;
  const double _t355 = _t171*_t48;
  const double _t356 = my_piecewise3(_t58, 0, _t275*(-_t170*_t354*_t7 + _t187*_t266*_t88 + _t188*_t7 + _t264 - _t273*my_piecewise3(_t45, 0, _t272*(0.3e1*_hc11[2]*_t149*_t79 - _t149*_t270 - _t8*_t81)) - 0.12e2*_t355*_t88 + _t7*_t90));
  const double _t365 = _hc9[2]*_t363;
  const double _t367 = _hc9[1]*_t174;
  const double _t370 = ((_hc9[1]) * (_hc9[1]));
  const double _t371 = _t370*_t68;
  const double _t372 = _t170*_t369;
  const double _t373 = _t247*_t370;
  const double _t374 = _t363*_t373;
  const double _t375 = _t169*_t369;
  const double _t378 = (_t189 * _t189);
  const double _t379 = _t189*_t342;
  const double _t385 = my_piecewise3(_t58, 0, _t275*(-_t170*_t384*_t7 + 0.18e2*(_t187 * _t187)*_t265 - 0.24e2*_t187*_t355 + 0.6e1*_t187*_t48*_t7 - _t273*my_piecewise3(_t45, 0, _t149*_t272*(0.3e1*_hc11[2]*_t149 - _t269*_t360 - _t81)) - _t313 + 0.32e2*_t362*_t370*_t68*gbb - 0.16e2*_t365*_t43 - 0.28e2*_t372));
  const double _t402 = _t200*_t401;
  const double _t403 = _t203*_t401;
  const double _t407 = _hc7[0]*_t406;
  const double _t416 = my_piecewise3(_t58, 0, _t234*_t409*_t91);
  const double _t418 = _t38*_t68;
  const double _t421 = _t229*_t43;
  const double _t425 = _t235*_t94;
  const double _t426 = (0.1e1 / 0.648e3)*_t68;
  const double _t433 = _hc9[2]*_t431;
  const double _t434 = _hc9[1]*_t431;
  const double _t435 = 0.7840e4*_t174;
  const double _t437 = _t373*_t431;
  const double _t438 = _t165*_t228;
  const double _t440 = _t235*_t342;
  const double _t445 = _t370*_t43;
  const double _t446 = _t418*_t48;
  const double _t447 = my_piecewise3(_t58, 0, _t409*_t446*(_hc9[2]*_t354 + _t188*_t228 + _t228*_t7 + 0.4e1*_t228/nb - _t384*_t445));
  const double _t448 = _t189*_t235;
  const double _t475 = _hc9[1]*_t470;
  const double _t476 = _t38*_t475;
  const double _t477 = _hc9[2]*_t473;
  const double _t480 = (_t235 * _t235);
  const double _t481 = 0.2e1*_t43;
  const double _t483 = my_piecewise3(_t58, 0, _t446*_t468*(-_hc9[2]*_t482 + 0.2e1*_t445*_t482 + _t475));
  double _hc12[3];
  attenuation_erf(p, _t51, _hc12);
  double _hc13[3];
  attenuation_erf_f2(p, _t51, _hc13);
  double _hc14[6];
  js18_G(p, _t39, _t52*tb, _hc14);
  double _hc15[3];
  attenuation_erf_f3(p, _t51, _hc15);
  double _hc16[3];
  js18_H(p, _t39, _hc16);
  double _hc17[6];
  lda_x_spin(p, _t36, _hc11[0], _hc17);
  double _hc18[3];
  attenuation_erf(p, _t57, _hc18);
  double _hc19[3];
  attenuation_erf_f2(p, _t57, _hc19);
  double _hc20[3];
  attenuation_erf_f3(p, _t57, _hc20);
  double _hc21[3];
  attenuation_erf(p, _t59, _hc21);
  double _hc22[3];
  attenuation_erf_f2(p, _t59, _hc22);
  double _hc23[3];
  attenuation_erf_f3(p, _t59, _hc23);
  const double _t69 = _hc14[0]*_t68;
  const double _t70 = (0.7e1 / 0.9e1)*_t69;
  const double _t71 = _hc16[0]*_t68;
  const double _t72 = (0.245e3 / 0.54e2)*_t71;
  const double _t73 = _hc17[0]*_t68;
  const double _t74 = 0.42e2*_t69;
  const double _t75 = 0.245e3*_t71;
  const double _t76 = 0.54e2*_hc21[0] + _hc22[0]*_t74 + _hc23[0]*_t75;
  const double _t78 = -_hc17[3]*_t77;
  const double _t82 = _hc17[1]*_t81;
  const double _t83 = _t78 + _t80*_t82;
  const double _t84 = 0.6e1*_hc17[0];
  const double _t95 = 0.54e2*_hc21[1];
  const double _t96 = _hc22[1]*_t74;
  const double _t97 = _hc23[1]*_t75;
  const double _t98 = _t94*(_t95 + _t96 + _t97);
  const double _t100 = my_piecewise3(_t67, 0, _t99*(_t76*_t83 + _t84*_t98));
  const double _t103 = 0.54e2*_hc18[0] + _hc19[0]*_t101 + _hc20[0]*_t102;
  const double _t110 = _hc20[0]*_t61;
  const double _t111 = 0.980e3*_t110;
  const double _t112 = _t109*_t111;
  const double _t117 = _hc19[0]*_hc5[0];
  const double _t120 = _t117*_t119;
  const double _t122 = _hc20[0]*_hc7[0];
  const double _t123 = _t118*_t122;
  const double _t124 = 0.3920e4*_t123;
  const double _t125 = _hc19[0]*_t61;
  const double _t126 = _t109*_t125;
  const double _t138 = 0.162e3*_hc18[1];
  const double _t139 = _hc19[1]*_t62;
  const double _t140 = 0.126e3*_t139;
  const double _t141 = _hc20[1]*_t64;
  const double _t142 = 0.735e3*_t141;
  const double _t143 = _hc18[0]*_t116 - _t108*_t112 + _t120*_t121 + _t121*_t124 - _t126*_t130 + _t137*_t138 + _t137*_t140 + _t137*_t142;
  const double _t144 = 0.2e1*_t143;
  const double _t146 = my_piecewise3(_t60, 0, _t145*(_hc8[0]*_t144 - _t103*_t107));
  const double _t147 = _t100 + _t146;
  const double _t148 = my_piecewise3(_t60, 0, _t66*(_hc18[0] + _hc19[0]*_t63 + _hc20[0]*_t65)) + my_piecewise3(_t67, 0, _t73*(_hc21[0] + _hc22[0]*_t70 + _hc23[0]*_t72));
  const double _t158 = 0.54e2*_hc18[1];
  const double _t159 = _hc19[1]*_t101;
  const double _t160 = _hc20[1]*_t102;
  const double _t161 = _t157*(_t158 + _t159 + _t160);
  const double _t162 = my_piecewise3(_t60, 0, _t145*(-_t103*_t151 + _t152*_t161));
  const double _t163 = _t150*_t82 + _t78;
  const double _t164 = _hc16[1]*_t37;
  const double _t166 = _hc23[0]*_t68;
  const double _t167 = 0.980e3*_t166;
  const double _t168 = _t165*_t167;
  const double _t173 = _hc14[0]*_hc22[0];
  const double _t176 = _t173*_t175;
  const double _t178 = _hc16[0]*_hc23[0];
  const double _t179 = _t174*_t178;
  const double _t180 = 0.3920e4*_t179;
  const double _t181 = _hc22[0]*_t68;
  const double _t182 = _t165*_t181;
  const double _t183 = _hc14[3]*_t37;
  const double _t184 = _hc14[1]*tb/POW_1_3(nb);
  const double _t185 = 0.4e1*_t183 + 0.5e1*_t184;
  const double _t186 = 0.42e2*_t185;
  const double _t190 = 0.162e3*_hc21[1];
  const double _t191 = _hc22[1]*_t69;
  const double _t192 = 0.126e3*_t191;
  const double _t193 = _hc23[1]*_t71;
  const double _t194 = 0.735e3*_t193;
  const double _t195 = _hc21[0]*_t172 - _t164*_t168 + _t176*_t177 + _t177*_t180 - _t182*_t186 + _t189*_t190 + _t189*_t192 + _t189*_t194;
  const double _t196 = 0.2e1*_t195;
  const double _t197 = my_piecewise3(_t67, 0, _t99*(_hc17[0]*_t196 + _t163*_t76));
  const double _t198 = _t162 + _t197;
  const double _t201 = _t125*_t2;
  const double _t202 = _t200*_t201;
  const double _t204 = _t110*_t2;
  const double _t205 = _t203*_t204;
  const double _t206 = _hc18[0]*_t22;
  const double _t209 = _t206*_t208;
  const double _t210 = _t117*_t118;
  const double _t211 = _t208*_t210;
  const double _t212 = _t123*_t208;
  const double _t216 = _hc18[1]*_t215;
  const double _t217 = _hc19[1]*_t63;
  const double _t218 = _hc20[1]*_t65;
  const double _t219 = my_piecewise3(_t60, 0, _t66*((0.7e1 / 0.18e2)*_t202 + (0.245e3 / 0.108e3)*_t205 - _t209 - 0.14e2 / 0.9e1*_t211 - 0.245e3 / 0.27e2*_t212 + _t215*_t217 + _t215*_t218 + _t216));
  const double _t221 = _hc14[3]*_t220;
  const double _t222 = _t181*_t38;
  const double _t223 = _t221*_t222;
  const double _t224 = _hc16[1]*_t220;
  const double _t225 = _t166*_t38;
  const double _t226 = _t224*_t225;
  const double _t227 = _hc21[0]*_t43;
  const double _t230 = _t227*_t229;
  const double _t231 = _t173*_t174;
  const double _t232 = _t229*_t231;
  const double _t233 = _t179*_t229;
  const double _t236 = _hc21[1]*_t235;
  const double _t237 = _hc22[1]*_t70;
  const double _t238 = _hc23[1]*_t72;
  const double _t239 = my_piecewise3(_t67, 0, _t73*((0.7e1 / 0.18e2)*_t223 + (0.245e3 / 0.108e3)*_t226 - _t230 - 0.14e2 / 0.9e1*_t232 - 0.245e3 / 0.27e2*_t233 + _t235*_t237 + _t235*_t238 + _t236));
  const double _t240 = _hc19[0]*_t34;
  const double _t245 = my_piecewise3(_t60, 0, _t240*_t244);
  const double _t246 = _hc22[0]*_t52;
  const double _t248 = _hc14[1]*_t247;
  const double _t249 = (0.7e1 / 0.9e1)*_t248;
  const double _t250 = _hc17[0]*_t249;
  const double _t251 = my_piecewise3(_t67, 0, _t246*_t250);
  const double _t253 = _hc17[3]*_t252;
  const double _t256 = _hc17[1]*_t255;
  const double _t257 = _hc11[1]*_t256;
  const double _t259 = _hc11[2]*_t256;
  const double _t260 = -_hc17[5]*_t77;
  const double _t262 = -_hc17[4]*_t77;
  const double _t287 = _hc7[2]*_t110;
  const double _t289 = _hc20[0]*_hc7[1];
  const double _t291 = _t289*_t290;
  const double _t302 = _hc19[2]*_t62;
  const double _t303 = _hc20[2]*_t64;
  const double _t304 = _hc20[1]*_t137;
  const double _t308 = _hc19[1]*_t137;
  const double _t309 = _hc5[0]*_t308;
  const double _t312 = _hc19[1]*_t129*_t305;
  const double _t329 = _hc20[1]*_t306;
  const double _t331 = _hc19[1]*_t157;
  const double _t332 = _hc5[0]*_t331;
  const double _t333 = _hc18[2]*_t137;
  const double _t340 = _hc17[2]*_t339 + _t262;
  const double _t341 = _t253 - _t77*(_hc17[4]*_t339 + _t260);
  const double _t343 = _hc23[1]*_t164;
  const double _t345 = _hc22[1]*_t94;
  const double _t346 = _hc14[0]*_t177;
  const double _t347 = _hc23[1]*_t94;
  const double _t348 = _hc16[0]*_t174;
  const double _t349 = _t177*_t348;
  const double _t350 = _hc21[2]*_t94;
  const double _t351 = _hc22[2]*_t69;
  const double _t353 = _hc23[2]*_t71;
  const double _t364 = _hc16[2]*_t166;
  const double _t366 = _hc16[1]*_hc23[0];
  const double _t368 = _t366*_t367;
  const double _t376 = _t174*_t185;
  const double _t377 = _hc14[5]*_t38;
  const double _t380 = _hc22[1]*_t174;
  const double _t381 = _t189*_t380;
  const double _t382 = _hc23[1]*_t189;
  const double _t383 = _hc22[1]*_t185;
  const double _t386 = 0.84e2*_t139;
  const double _t387 = 0.490e3*_t141;
  const double _t388 = 0.42e2*_t202 + 0.245e3*_t205 - 0.108e3*_t209 - 0.168e3*_t211 - 0.980e3*_t212 + _t215*_t386 + _t215*_t387 + 0.108e3*_t216;
  const double _t390 = 0.432e3*_t206;
  const double _t394 = _hc18[0]*_t293;
  const double _t397 = _hc19[0]*_t207;
  const double _t398 = _hc19[1]*_t215;
  const double _t399 = _hc5[0]*_t398;
  const double _t400 = _hc20[1]*_t215;
  const double _t404 = 0.324e3*_hc18[1];
  const double _t413 = 0.84e2*_t191;
  const double _t414 = 0.490e3*_t193;
  const double _t415 = 0.42e2*_t223 + 0.245e3*_t226 - 0.108e3*_t230 - 0.168e3*_t232 - 0.980e3*_t233 + _t235*_t413 + _t235*_t414 + 0.108e3*_t236;
  const double _t417 = 0.108e3*_hc21[1];
  const double _t419 = _t221*_t418;
  const double _t420 = _t224*_t418;
  const double _t422 = _hc14[0]*_t229;
  const double _t423 = _t229*_t348;
  const double _t424 = _hc23[1]*_t423;
  const double _t428 = 0.108e3*_hc18[1];
  const double _t429 = _hc20[1]*_t403;
  const double _t432 = 0.432e3*_t227;
  const double _t436 = _hc21[0]*_t371;
  const double _t439 = _hc22[0]*_t228;
  const double _t441 = _t235*_t380;
  const double _t442 = _hc22[1]*_t419;
  const double _t443 = _hc23[1]*_t420;
  const double _t444 = 0.324e3*_hc21[1];
  const double _t450 = _hc19[0]*_t449;
  const double _t451 = _hc19[1]*_t34;
  const double _t453 = _hc22[0]*_t452;
  const double _t454 = _hc22[1]*_t52;
  const double _t457 = _t450*_t456;
  const double _t459 = (0.1e1 / 0.2e1)*_t206;
  const double _t463 = (0.245e3 / 0.54e2)*_t123;
  const double _t464 = _hc5[0]*_t457;
  const double _t472 = _t453*_t471;
  const double _t474 = (0.1e1 / 0.2e1)*_t227;
  const double _t478 = _hc14[0]*_t472;
  const double _t479 = (0.245e3 / 0.54e2)*_t179;

  const double zk = my_piecewise3(_t60, 0, _t66*(_hc3[0] + _hc4[0]*_t63 + _hc6[0]*_t65)) + my_piecewise3(_t67, 0, _t73*(_hc12[0] + _hc13[0]*_t70 + _hc15[0]*_t72));
  const double dF_dna = _t147*_t6 + _t148;
  const double dF_dnb = _t148 + _t198*_t6;
  const double dF_dgaa = _t219*_t6;
  const double dF_dgab = 0;
  const double dF_dgbb = _t239*_t6;
  const double dF_dla = 0;
  const double dF_dlb = 0;
  const double dF_dta = _t245*_t6;
  const double dF_dtb = _t251*_t6;
  const double d2F_dna2 = 0.2e1*_t100 + 0.2e1*_t146 + _t6*(my_piecewise3(_t60, 0, _t323*(0.4e1*_hc8[0]*(0.5184e4*_hc18[0]*_t286*_t293 - 0.3024e4*_hc18[0]*_t295 + 0.2592e4*_hc18[1]*_t115*_t137 + 0.486e3*_hc18[1]*_t322 + 0.486e3*_hc18[2]*_t301 - 0.1344e4*_hc19[0]*_t113*_t285*_t299 + 0.6860e4*_t108*_t110*_t294 + 0.13440e5*_t117*_t297 + 0.78400e5*_t122*_t297 - 0.15680e5*_t123*_t288 - 0.27440e5*_t123*_t298 + 0.168e3*_t125*_t294*(0.7e1*_t127 + 0.10e2*_t128 + 0.4e1*_t300*gaa) + 0.378e3*_t139*_t322 + 0.2205e4*_t141*_t322 - 0.1728e4*_t206*_t288 - 0.2688e4*_t210*_t288 - 0.4704e4*_t210*_t298 + 0.3920e4*_t286*_t287 - 0.31360e5*_t286*_t291 + 0.378e3*_t301*_t302 + 0.2205e4*_t301*_t303 - 0.5880e4*_t304*_t306 + 0.23520e5*_t304*_t310 + 0.4032e4*_t307*_t309 - _t311*_t312) + _t103*(_t254*_t280 + _t258*_t281 + _t278 + _t283*(_hc8[2]*_t283 + _t284) + _t77*(_hc8[4]*_t283 + _t282)) - 0.4e1*_t107*_t143)) + my_piecewise3(_t67, 0, _t277*(0.36e2*_hc17[0]*(0.54e2*_hc21[2]*_t263 + _hc22[2]*_t263*_t74 + _hc23[2]*_t263*_t75 + _t276*_t95 + _t276*_t96 + _t276*_t97) + _t76*(_t253 - _t254*_t257 + _t258*_t259 + _t261*(_hc17[2]*_t261 + _t262) - _t77*(_hc17[4]*_t261 + _t260)) + 0.12e2*_t83*_t98)));
  const double d2F_dna_dnb = _t147 + _t198 + _t6*(my_piecewise3(_t60, 0, _t323*(0.12e2*_hc8[0]*(_hc18[1]*_t116*_t157 + 0.3920e4*_hc20[1]*_t157*_t310 + _t119*_t121*_t332 - _t130*_t305*_t331 + _t138*_t338 + _t140*_t338 + _t142*_t338 + 0.162e3*_t157*_t333 + 0.126e3*_t302*_t334 + 0.735e3*_t303*_t334 - _t329*_t330) + _t103*(_hc2[1]*_hc8[1]*_t326 + _t281*_t327 + _t283*_t325 + _t328) - 0.6e1*_t107*_t161 - _t144*_t151)) + my_piecewise3(_t67, 0, _t277*(0.12e2*_hc17[0]*(_hc21[1]*_t172*_t94 + _t175*_t345*_t346 - _t186*_t342*_t345 + 0.162e3*_t189*_t350 + _t190*_t356 + _t192*_t356 + _t194*_t356 - _t342*_t343*_t344 + 0.3920e4*_t347*_t349 + 0.126e3*_t351*_t352 + 0.735e3*_t352*_t353) + 0.6e1*_t163*_t98 + _t196*_t83 + _t76*(-_hc11[1]*_hc17[1]*_t326 + _t259*_t327 + _t261*_t340 + _t341))));
  const double d2F_dnb2 = 0.2e1*_t162 + 0.2e1*_t197 + _t6*(my_piecewise3(_t60, 0, _t323*(0.36e2*_hc8[0]*(0.54e2*_hc18[2]*_t359 + _hc19[2]*_t101*_t359 + _hc20[2]*_t102*_t359 + _t158*_t361 + _t159*_t361 + _t160*_t361) + _t103*(_t280*_t358 + _t281*_t357 + _t324*_t325 + _t328) - 0.12e2*_t151*_t161)) + my_piecewise3(_t67, 0, _t277*(0.4e1*_hc17[0]*(0.5184e4*_hc21[0]*_t363*_t371 - 0.3024e4*_hc21[0]*_t372 + 0.2592e4*_hc21[1]*_t171*_t189 + 0.486e3*_hc21[1]*_t385 + 0.486e3*_hc21[2]*_t378 - 0.1344e4*_hc22[0]*_t169*_t362*_t376 + 0.6860e4*_t164*_t166*_t369 + 0.13440e5*_t173*_t374 + 0.78400e5*_t178*_t374 - 0.15680e5*_t179*_t365 - 0.27440e5*_t179*_t375 + 0.168e3*_t181*_t369*(0.7e1*_t183 + 0.10e2*_t184 + 0.4e1*_t377*gbb) + 0.378e3*_t191*_t385 + 0.2205e4*_t193*_t385 - 0.1728e4*_t227*_t365 - 0.2688e4*_t231*_t365 - 0.4704e4*_t231*_t375 - 0.5880e4*_t343*_t379 + 0.4032e4*_t346*_t381 + 0.23520e5*_t349*_t382 + 0.378e3*_t351*_t378 + 0.2205e4*_t353*_t378 + 0.3920e4*_t363*_t364 - 0.31360e5*_t363*_t368 - 0.252e3*_t379*_t383) + 0.4e1*_t163*_t195 + _t76*(-_t257*_t358 + _t259*_t357 + _t339*_t340 + _t341))));
  const double d2F_dna_dgaa = _t219 + _t6*my_piecewise3(_t60, 0, _t412*(0.2e1*_hc8[0]*(_hc19[0]*_hc5[3]*_t119*_t392 + _hc7[0]*_t121*_t393*_t400 - _hc7[2]*_t111*_t389 - _t112*_t203 + 0.864e3*_t115*_t216 - 0.3360e4*_t117*_t395 + _t120*_t391 + _t120*_t396 - 0.19600e5*_t122*_t395 + _t124*_t391 + _t124*_t396 - 0.168e3*_t126*(_t200 + _t300) + 0.1470e4*_t137*_t215*_t303 - _t137*_t404*_t405 + 0.252e3*_t139*_t411 + 0.1470e4*_t141*_t411 + _t215*_t302*_t311 - 0.84e2*_t215*_t312 - 0.1960e4*_t215*_t329 + 0.324e3*_t215*_t333 + _t289*_t392*_t393 + 0.168e3*_t299*_t389*_t397 + 0.735e3*_t304*_t403 - 0.2940e4*_t304*_t407 + 0.1344e4*_t307*_t399 + 0.126e3*_t308*_t402 - 0.504e3*_t309*_t406 - 0.1296e4*_t389*_t394 + _t390*_t391 + _t390*_t396 + _t404*_t411) - _t107*_t388));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = _t239 + _t6*my_piecewise3(_t67, 0, _t426*(_t415*_t83 + _t84*(-0.168e3*_t174*_t345*_t422 + 0.108e3*_t235*_t350 - _t344*_t424 + 0.42e2*_t345*_t419 + 0.245e3*_t347*_t420 + 0.84e2*_t351*_t425 + 0.490e3*_t353*_t425 + _t413*_t416 + _t414*_t416 + _t416*_t417 - _t417*_t421*_t94)));
  const double d2F_dnb_dgaa = _t219 + _t6*my_piecewise3(_t60, 0, _t412*(-_t151*_t388 + _t152*(0.108e3*_hc18[2]*_t430 - _hc20[1]*_t330*_t407 - _t157*_t405*_t428 + 0.245e3*_t157*_t429 + 0.84e2*_t302*_t430 + 0.490e3*_t303*_t430 + 0.42e2*_t331*_t402 - 0.168e3*_t332*_t406 + _t386*_t427 + _t387*_t427 + _t427*_t428)));
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t239 + _t6*my_piecewise3(_t67, 0, _t426*(0.2e1*_hc17[0]*(_hc14[3]*_hc22[0]*_t175*_t434 + _hc16[0]*_hc23[1]*_t177*_t235*_t435 - _hc16[2]*_t167*_t431 + 0.324e3*_hc21[2]*_t448 - _t168*_t224 + 0.864e3*_t171*_t236 - 0.3360e4*_t173*_t437 + _t176*_t433 + _t176*_t438 - 0.19600e5*_t178*_t437 + _t180*_t433 + _t180*_t438 - 0.168e3*_t182*(_t221 + _t377) - _t189*_t421*_t444 + 0.126e3*_t189*_t442 + 0.735e3*_t189*_t443 + 0.252e3*_t191*_t447 + 0.1470e4*_t193*_t447 - 0.1960e4*_t343*_t440 + 0.1344e4*_t346*_t441 + 0.252e3*_t351*_t448 + 0.1470e4*_t353*_t448 + _t366*_t434*_t435 + 0.168e3*_t376*_t431*_t439 - 0.504e3*_t381*_t422 - 0.2940e4*_t382*_t423 - 0.84e2*_t383*_t440 - 0.1296e4*_t431*_t436 + _t432*_t433 + _t432*_t438 + _t444*_t447) + _t163*_t415));
  const double d2F_dna_dla = 0;
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = 0;
  const double d2F_dna_dta = _t245 + _t6*my_piecewise3(_t60, 0, (0.7e1 / 0.27e2)*_t242*(_hc8[0]*(0.16e2*_hc19[0]*_t114/(na * na * na * na) + 0.3e1*_t137*_t451 - 0.5e1*_t450) - 0.1e1 / 0.2e1*_t107*_t240));
  const double d2F_dna_dtb = _t251 + _t6*my_piecewise3(_t67, 0, _t249*_t52*(_hc17[0]*_t345 + (0.1e1 / 0.6e1)*_hc22[0]*_t83));
  const double d2F_dnb_dta = _t245 + _t6*my_piecewise3(_t60, 0, _t243*_t34*(-0.1e1 / 0.6e1*_hc19[0]*_t151 + _hc19[1]*_hc8[0]*_t157));
  const double d2F_dnb_dtb = _t251 + _t6*my_piecewise3(_t67, 0, (0.7e1 / 0.27e2)*_t248*(_hc17[0]*(0.16e2*_hc22[0]*_t170/(nb * nb * nb * nb) + 0.3e1*_t189*_t454 - 0.5e1*_t453) + (0.1e1 / 0.2e1)*_t163*_t246));
  const double d2F_dgaa2 = _t6*my_piecewise3(_t60, 0, _t66*(-0.7e1 / 0.9e1*_hc0[2]*_t118*_t464 + _hc18[1]*_t469 + _hc18[2]*_t465 + _hc19[2]*_t465*_t63 + _hc20[2]*_t465*_t65 - 0.7e1 / 0.36e2*_hc5[3]*_t201*_t455 - 0.14e2 / 0.9e1*_hc5[3]*_t290*_t457 + (0.7e1 / 0.36e2)*_hc5[5]*_t457*_t61 - 0.245e3 / 0.216e3*_hc7[1]*_t204*_t455 + (0.1225e4 / 0.54e2)*_t122*_t296*_t458 - _t208*_t216*_t466 + (0.7e1 / 0.9e1)*_t210*_t461 + (0.245e3 / 0.54e2)*_t215*_t429 + _t217*_t469 + _t218*_t469 + (0.245e3 / 0.216e3)*_t287*_t458 - 0.245e3 / 0.27e2*_t291*_t458 + (0.35e2 / 0.9e1)*_t296*_t464 + (0.3e1 / 0.2e1)*_t394*_t458 + (0.7e1 / 0.9e1)*_t398*_t402 - 0.28e2 / 0.9e1*_t399*_t406 - 0.490e3 / 0.27e2*_t400*_t407 + _t459*_t461 - _t459*_t462 + _t461*_t463 - _t462*_t463));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = _t6*my_piecewise3(_t67, 0, _t73*(-0.7e1 / 0.36e2*_hc14[3]*_t222*_t470 - 0.14e2 / 0.9e1*_hc14[3]*_t367*_t472 + (0.7e1 / 0.36e2)*_hc14[5]*_t472*_t68 - 0.245e3 / 0.216e3*_hc16[1]*_t225*_t470 + _hc21[1]*_t483 + _hc21[2]*_t480 + _hc22[2]*_t480*_t70 + _hc23[2]*_t480*_t72 - 0.7e1 / 0.9e1*_hc9[2]*_t174*_t478 + (0.1225e4 / 0.54e2)*_t178*_t373*_t473 - _t229*_t236*_t481 + (0.7e1 / 0.9e1)*_t231*_t476 - 0.490e3 / 0.27e2*_t235*_t424 + (0.7e1 / 0.9e1)*_t235*_t442 + (0.245e3 / 0.54e2)*_t235*_t443 + _t237*_t483 + _t238*_t483 + (0.245e3 / 0.216e3)*_t364*_t473 - 0.245e3 / 0.27e2*_t368*_t473 + (0.35e2 / 0.9e1)*_t373*_t478 - 0.28e2 / 0.9e1*_t422*_t441 + (0.3e1 / 0.2e1)*_t436*_t473 + _t474*_t476 - _t474*_t477 + _t476*_t479 - _t477*_t479));
  const double d2F_dgaa_dla = 0;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = 0;
  const double d2F_dgaa_dta = _t6*my_piecewise3(_t60, 0, _t244*(_t215*_t451 - _t397*_t466/(na * na * na)));
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = _t6*my_piecewise3(_t67, 0, -_t250*(-_t235*_t454 + _t439*_t481/(nb * nb * nb)));
  const double d2F_dla2 = 0;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = 0;
  const double d2F_dla_dta = 0;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = 0;
  const double d2F_dta2 = _t6*my_piecewise3(_t60, 0, 0);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = _t6*my_piecewise3(_t67, 0, 0);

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
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 0] += d2F_dna_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 1] += d2F_dna_dlb;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 2] += d2F_dnb_dla;
  if(out->v2rholapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rholapl[ip*p->dim.v2rholapl + 3] += d2F_dnb_dlb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 0] += d2F_dna_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 1] += d2F_dna_dtb;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 2] += d2F_dnb_dta;
  if(out->v2rhotau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2rhotau[ip*p->dim.v2rhotau + 3] += d2F_dnb_dtb;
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
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 0] += d2F_dgaa_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 1] += d2F_dgaa_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 2] += d2F_dgab_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 3] += d2F_dgab_dlb;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 4] += d2F_dgbb_dla;
  if(out->v2sigmalapl != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmalapl[ip*p->dim.v2sigmalapl + 5] += d2F_dgbb_dlb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 0] += d2F_dgaa_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 1] += d2F_dgaa_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 2] += d2F_dgab_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 3] += d2F_dgab_dtb;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 4] += d2F_dgbb_dta;
  if(out->v2sigmatau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2sigmatau[ip*p->dim.v2sigmatau + 5] += d2F_dgbb_dtb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 0] += d2F_dla2;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 1] += d2F_dla_dlb;
  if(out->v2lapl2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapl2[ip*p->dim.v2lapl2 + 2] += d2F_dlb2;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 0] += d2F_dla_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 1] += d2F_dla_dtb;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 2] += d2F_dlb_dta;
  if(out->v2lapltau != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2lapltau[ip*p->dim.v2lapltau + 3] += d2F_dlb_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 0] += d2F_dta2;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 1] += d2F_dta_dtb;
  if(out->v2tau2 != NULL && (p->info->flags & XC_FLAGS_HAVE_FXC))
    out->v2tau2[ip*p->dim.v2tau2 + 2] += d2F_dtb2;
}
#endif

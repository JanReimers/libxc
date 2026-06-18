/*
  Generated from python/lda_exc/lda_c_pk09.py via
  python/libxc_codegen.py with Python 3.14.5, SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pk09
*/

#define maple2c_order 1
#define MAPLE2C_FLAGS (XC_FLAGS_I_HAVE_EXC | XC_FLAGS_I_HAVE_VXC)

/* ---- helpers ---- */

static inline void opz_pow_n_gen(const xc_func_type *p, double z, double n, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, n);
  const double _t4 = pow(_t1, n);

  const double f = my_piecewise3(_t2, _t3, _t4);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = my_piecewise3(_t2, _t3*log(p->zeta_threshold), _t4*log(_t1));
  out[1] = df_dn;
  const double df_dz = my_piecewise3(_t2, 0, _t4*n/_t1);
  out[2] = df_dz;
#endif
}

static inline void f_r_num(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (rs * rs * rs * rs);

  const double f = 49.341312958396707*_t1 - 23.82423721683793*_t2 + 0.94408074169510479*_t3 + 0.00029303914417833798*pow(rs, 0.5e1) + 24.005021512787114*rs - 113.69336978972719;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -71.472711650513791*_t1 + 3.7763229667804192*_t2 + 0.00146519572089169*_t3 + 98.682625916793415*rs + 24.005021512787114;
  out[1] = df_drs;
#endif
}

static inline void f_r_den(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);

  const double f = 54.403433137390837*_t1 - 25.15400990418799*_t2 + 1.0*(rs * rs * rs * rs) + 16.266312944424241*rs - 109.7426349321691;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -75.46202971256397*_t1 + 4.0*_t2 + 108.80686627478167*rs + 16.266312944424241;
  out[1] = df_drs;
#endif
}

static inline void f_r(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  f_r_den(p, rs, _hc0);
  double _hc1[2];
  f_r_num(p, rs, _hc1);
  const double _t1 = my_piecewise3(_hc0[0] >= 0, _hc0[0], -_hc0[0]) <= 9.9999999999999998e-13;
  const double _t2 = (0.1e1 / ((_hc0[0])));
  const double _t3 = _hc1[0]*_t2;

  const double f = my_piecewise3(_t1, 0, _t3);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = my_piecewise3(_t1, 0, _t2*(-_hc0[1]*_t3 + _hc1[1]));
  out[1] = df_drs;
#endif
}

static inline void f_s_num(const xc_func_type *p, double z, double *out) {

  const double _t1 = (z * z);
  const double _t2 = (z * z * z);

  const double f = -1.4269304149842164*_t1 + 0.58034406381224798*_t2 - 0.0109912236729144*(z * z * z * z) + 1.1801314654631911*z - 0.32481568604919886;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 1.7410321914367439*_t1 - 0.0439648946916576*_t2 - 2.8538608299684328*z + 1.1801314654631911;
  out[1] = df_dz;
#endif
}

static inline void f_s_den(const xc_func_type *p, double z, double *out) {

  const double _t1 = (z * z);

  const double f = -2.5218818358694818*_t1 + 1.0*(z * z * z) + 2.0970850588349074*z - 0.5778610319323943;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = 3.0*_t1 - 5.0437636717389636*z + 2.0970850588349074;
  out[1] = df_dz;
#endif
}

static inline void f_s(const xc_func_type *p, double z, double *out) {

  double _hc0[2];
  f_s_den(p, z, _hc0);
  double _hc1[2];
  f_s_num(p, z, _hc1);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = _hc1[0]*_t1;

  const double f = _t2;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t1*(-_hc0[1]*_t2 + _hc1[1]);
  out[1] = df_dz;
#endif
}

static inline void ss(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  f_r(p, rs, _hc0);
  double _hc1[2];
  f_s(p, z, _hc1);
  const double _t1 = 1.28*_hc0[0];

  const double f = _hc1[0]*_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc1[1]*_t1;
  out[1] = df_dz;
  const double df_drs = 1.28*_hc0[1]*_hc1[0];
  out[2] = df_drs;
#endif
}

static inline void alpha_z(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  ss(p, rs, z, _hc0);
  double _hc1[3];
  opz_pow_n_gen(p, z, _hc0[0], _hc1);
  double _hc2[3];
  opz_pow_n_gen(p, -z, _hc0[0], _hc2);
  const double _t1 = _hc1[0] + _hc2[0];
#ifndef XC_DONT_COMPILE_VXC
  const double _t2 = 0.2e1/(_t1 * _t1);
#endif

  const double f = 0.2e1/_t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t2*(_hc0[1]*_hc1[1] + _hc0[1]*_hc2[1] + _hc1[2] - _hc2[2]);
  out[1] = df_dz;
  const double df_drs = -_hc0[2]*_t2*(_hc1[1] + _hc2[1]);
  out[2] = df_drs;
#endif
}

static inline void alpha_n(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.46958449007619002*_t1);
  const double _t3 = (POW_1_3(rs) * POW_1_3(rs));
  const double _t4 = exp(-1.7093947680216799*_t1);
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = (0.1e1 / (_t1));
#endif

  const double f = 0.077123208419481004*_t1*_t2 + 0.59934325690351498*_t3*_t4 + 0.41081146652127998;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.012071954166233903*_t2*_t5 + 0.025707736139826999*_t2/_t3 + 0.39956217126900995*_t4*_t5 - 0.34150474253331398*_t4;
  out[1] = df_drs;
#endif
}

static inline void alpha_eff(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[2];
  alpha_n(p, rs, _hc0);
  double _hc1[3];
  alpha_z(p, rs, z, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[1];
  out[1] = df_dz;
  const double df_drs = _hc0[0]*_hc1[2] + _hc0[1]*_hc1[0];
  out[2] = df_drs;
#endif
}

static inline void beta_eff(const xc_func_type *p, double rs, double *out) {

  const double _t1 = POW_1_3(rs);
  const double _t2 = exp(-0.837303782322808*_t1);
  const double _t3 = exp(-1.03665759464352*_t1);

  const double f = 2.619709858963178*_t1*_t3 - 2.22609499098519*_t2*pow(rs, 0.1e1 / 0.4e1) + 0.53807448350043696;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.5565237477462975*_t2/pow(rs, 0.3e1 / 0.4e1) + 0.62130591858725225*_t2/pow(rs, 0.5e1 / 0.12e2) + 0.87323661965439267*_t3/(POW_1_3(rs) * POW_1_3(rs)) - 0.90524737368556105*_t3/_t1;
  out[1] = df_drs;
#endif
}

static inline void k_fs(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = my_piecewise3(_t2, POW_1_3(p->zeta_threshold), POW_1_3(_t1));
  const double _t4 = POW_1_3(0.18e2);
  const double _t5 = M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t4*_t5/rs;

  const double f = _t3*_t6;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t6*my_piecewise3(_t2, 0, (0.1e1 / 0.3e1)/(POW_1_3(_t1) * POW_1_3(_t1)));
  out[1] = df_dz;
  const double df_drs = -0.1e1 / 0.2e1*_t3*_t4*_t5/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void k_uu(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  alpha_eff(p, rs, z, _hc0);
  double _hc1[3];
  k_fs(p, rs, z, _hc1);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = _t1 > 9.9999999999999994e-12;

  const double f = my_piecewise3(_t2, _t1, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t2, _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0], 0);
  out[1] = df_dz;
  const double df_drs = my_piecewise3(_t2, _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0], 0);
  out[2] = df_drs;
#endif
}

static inline void k_dd(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = -z;
  double _hc0[3];
  alpha_eff(p, rs, _t1, _hc0);
  double _hc1[3];
  k_fs(p, rs, _t1, _hc1);
  const double _t2 = _hc0[0]*_hc1[0];
  const double _t3 = _t2 > 9.9999999999999994e-12;

  const double f = my_piecewise3(_t3, _t2, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t3, -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0], 0);
  out[1] = df_dz;
  const double df_drs = my_piecewise3(_t3, _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0], 0);
  out[2] = df_drs;
#endif
}

static inline void k_ud(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  k_fs(p, rs, z, _hc0);
  double _hc1[3];
  k_fs(p, rs, -z, _hc1);
  double _hc2[2];
  beta_eff(p, rs, _hc2);
  const double _t1 = _hc0[0]*_hc1[0];
  const double _t2 = (0.1e1 / ((_hc0[0] + _hc1[0])));
  const double _t3 = 0.2e1*_t2;
  const double _t4 = _hc2[0]*_t3;
  const double _t5 = _t1*_t4;
  const double _t6 = _t5 > 9.9999999999999994e-12;
#ifndef XC_DONT_COMPILE_VXC
  const double _t7 = _t1*_t2;
#endif

  const double f = my_piecewise3(_t6, _t5, 9.9999999999999994e-12);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = my_piecewise3(_t6, _t4*(-_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] - _t7*(_hc0[1] - _hc1[1])), 0);
  out[1] = df_dz;
  const double df_drs = my_piecewise3(_t6, _t3*(_hc0[0]*_hc1[2]*_hc2[0] + _hc0[2]*_hc1[0]*_hc2[0] - _hc2[0]*_t7*(_hc0[2] + _hc1[2]) + _hc2[1]*_t1), 0);
  out[2] = df_drs;
#endif
}

static inline void D_1(const xc_func_type *p, double k, double *out) {


  const double f = 0.028359261614488257*(k * k) + 0.022627416997969521*k + 0.0053173615527165481;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.056718523228976513*k + 0.022627416997969521;
  out[1] = df_dk;
#endif
}

static inline void D_2(const xc_func_type *p, double k, double *out) {


  const double f = 0.1846304394851914*(k * k) + 0.1473137771194929*k + 0.0346182074034769;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.3692608789703828*k + 0.1473137771194929;
  out[1] = df_dk;
#endif
}

static inline void D_3(const xc_func_type *p, double k, double *out) {


  const double f = 0.09576892532004281*(k * k) + 0.076412546917544731*k + 0.01795667349750801;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.19153785064008562*k + 0.076412546917544731;
  out[1] = df_dk;
#endif
}

static inline void D_4(const xc_func_type *p, double k, double *out) {


  const double f = 0.1915378506400854*(k * k) + 0.1528250938350897*k + 0.03591334699501599;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.3830757012801708*k + 0.1528250938350897;
  out[1] = df_dk;
#endif
}

static inline void D_5(const xc_func_type *p, double k, double *out) {


  const double f = 0.40106052394096008*(k * k) + 0.32000000000000001*k + 0.075198848238930015;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 0.80212104788192016*k + 0.32000000000000001;
  out[1] = df_dk;
#endif
}

static inline void D_6(const xc_func_type *p, double k, double *out) {


  const double f = 0.5*(k * k) + 0.41070969677818546*k + 0.10532352447676886;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 1.0*k + 0.41070969677818546;
  out[1] = df_dk;
#endif
}

static inline void D_7(const xc_func_type *p, double k, double *out) {


  const double f = 0.78125*(k * k) + 0.62334731312723856*k + 0.146484375;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = 1.5625*k + 0.62334731312723856;
  out[1] = df_dk;
#endif
}

static inline void D_8(const xc_func_type *p, double k, double *out) {

  const double _t1 = sqrt(0.25*(k * k) + 0.25288291961698951*k + 0.072048583112714978);

  const double f = _t1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = (0.25*k + 0.12644145980849475)/_t1;
  out[1] = df_dk;
#endif
}

static inline void Q_1ud(const xc_func_type *p, double k, double *out) {

  double _hc0[2];
  D_1(p, k, _hc0);
  double _hc1[2];
  D_4(p, k, _hc1);
  double _hc2[2];
  D_2(p, k, _hc2);
  double _hc3[2];
  D_3(p, k, _hc3);
  const double _t1 = (0.1e1 / ((_hc0[0])));
  const double _t2 = (0.1e1 / (k * k));
  const double _t3 = (0.1e1 / (k));
  const double _t4 = log(k);
  const double _t5 = _t3*_t4;
  const double _t6 = log(_hc0[0]);
  const double _t7 = _t3*_t6;
  const double _t8 = 5.939656549519008*k + 2.3695801286664182;
  const double _t9 = atan(_t8);
  const double _t10 = _t3*_t9;
  const double _t11 = _t1*(_hc1[0]*_t5 - _hc2[0]*_t10 - _hc3[0]*_t7 + 0.2220173534761558*_t2 + 0.89853746026347341*_t3 - 0.05118886552595877*k + 1.0150830754383912);
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = _hc1[0]*_t2;
#endif

  const double f = _t11;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = -_t1*(_hc0[1]*_hc3[0]*_t1*_t3 + _hc0[1]*_t11 - _hc1[1]*_t5 - _hc2[0]*_t2*_t9 + 5.939656549519008*_hc2[0]*_t3/((_t8 * _t8) + 0.1e1) + _hc2[1]*_t10 - _hc3[0]*_t2*_t6 + _hc3[1]*_t7 + _t12*_t4 - _t12 + 0.89853746026347341*_t2 + 0.05118886552595877 + 0.4440347069523116/(k * k * k));
  out[1] = df_dk;
#endif
}

static inline void Q_2ud(const xc_func_type *p, double k, double *out) {

  double _hc0[2];
  D_5(p, k, _hc0);
  double _hc1[2];
  D_6(p, k, _hc1);
  const double _t1 = (0.1e1 / (k));
  const double _t2 = log(_hc0[0]);
  const double _t3 = 0.24690398117909756*log(_hc1[0]);
  const double _t4 = 22.566445316250381*log(k);
  const double _t5 = k + 0.48225718199447272;
  const double _t6 = log(_t5);
  const double _t7 = 5.939656549519008*k + 2.3695801286664182;
  const double _t8 = atan(_t7);

  const double f = _t1*(-32.401470851677137*_t1 + 11.28322265812519*_t2 - _t3 - _t4 + 29.624002304690129*_t6 + 116.93504264748091*_t8 - 132.47909028779436);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = _t1*(-11.28322265812519*_t1*_t2 + _t1*_t3 + _t1*_t4 - 29.624002304690129*_t1*_t6 - 116.93504264748091*_t1*_t8 + 109.91264497154397*_t1 + 694.55399192939451/((_t7 * _t7) + 0.1e1) + 64.802941703354274/(k * k) + 29.624002304690129/_t5 - 0.24690398117909756*_hc1[1]/_hc1[0] + 11.28322265812519*_hc0[1]/_hc0[0]);
  out[1] = df_dk;
#endif
}

static inline void Q_3ud(const xc_func_type *p, double k, double *out) {

  double _hc0[2];
  D_7(p, k, _hc0);
  double _hc1[2];
  D_8(p, k, _hc1);
  const double _t1 = (0.1e1 / (k));
  const double _t2 = log(_hc0[0]);
  const double _t3 = 42.649054489103107*_t1;
  const double _t4 = 0.78125*k + 0.32086695060795739;
  const double _t5 = atan(0.16004110557090127/_t4);
  const double _t6 = (0.1e1 / ((_hc1[0])));
  const double _t7 = _t6*(0.47106059793499186*k + 0.26841867131910734);
  const double _t8 = xc_atanh(_t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = (0.1e1 / (_t4 * _t4));
#endif

  const double f = _t1*(-_hc1[0]*_t3 - 14.565097171165967*_t2 + 111.81154810579779*_t5 - 13.284449507299844*_t8);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dk = _t1*(85.298108978206215*_hc1[0]/(k * k) - _hc1[1]*_t3 + 14.565097171165967*_t1*_t2 - 111.81154810579779*_t1*_t5 + 13.284449507299844*_t1*_t8 - _t6*(-13.284449507299844*_hc1[1]*_t7 + 6.2577807281458724)/((0.1e1 - _t7)*(_t7 + 0.1e1)) - 13.980034198785852*_t9/(0.025613155472356366*_t9 + 0.1e1) - 14.565097171165967*_hc0[1]/_hc0[0]);
  out[1] = df_dk;
#endif
}

static inline void ec_opp(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  k_ud(p, rs, z, _hc0);
  double _hc1[2];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[2];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[2];
  Q_3ud(p, _hc0[0], _hc3);
  const double _t1 = z + 0.1e1;
  const double _t2 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t3 = _t1*_t2;
  const double _t4 = z - 0.1e1;
  const double _t5 = (0.1e1 / 0.4e1)*_t4;
#ifndef XC_DONT_COMPILE_VXC
  const double _t6 = _t1*(_hc1[1] + _hc2[1] + _hc3[1]);
#endif

  const double f = -_t3*_t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -0.1e1 / 0.4e1*_hc0[1]*_t4*_t6 - 0.1e1 / 0.4e1*_t2*_t4 - 0.1e1 / 0.4e1*_t3;
  out[1] = df_dz;
  const double df_drs = -_hc0[2]*_t5*_t6;
  out[2] = df_drs;
#endif
}

static inline void ec_par(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  k_dd(p, rs, z, _hc0);
  double _hc1[2];
  Q_1ud(p, _hc0[0], _hc1);
  double _hc2[2];
  Q_2ud(p, _hc0[0], _hc2);
  double _hc3[2];
  Q_3ud(p, _hc0[0], _hc3);
  double _hc4[3];
  k_uu(p, rs, z, _hc4);
  double _hc5[2];
  Q_1ud(p, _hc4[0], _hc5);
  double _hc6[2];
  Q_2ud(p, _hc4[0], _hc6);
  double _hc7[2];
  Q_3ud(p, _hc4[0], _hc7);
  const double _t1 = _hc5[0] + _hc6[0] + _hc7[0];
  const double _t2 = z + 0.1e1;
  const double _t3 = _t2 <= p->zeta_threshold;
  const double _t4 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t5 = my_piecewise3(_t3, _t4, (_t2 * _t2));
  const double _t6 = _hc1[0] + _hc2[0] + _hc3[0];
  const double _t7 = z - 0.1e1;
  const double _t8 = -_t7 <= p->zeta_threshold;
  const double _t9 = my_piecewise3(_t8, _t4, (_t7 * _t7));
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _t5*(_hc5[1] + _hc6[1] + _hc7[1]);
  const double _t11 = _t9*(_hc1[1] + _hc2[1] + _hc3[1]);
#endif

  const double f = (0.1e1 / 0.8e1)*_t1*_t5 + (0.1e1 / 0.8e1)*_t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.8e1)*_hc0[1]*_t11 + (0.1e1 / 0.8e1)*_hc4[1]*_t10 + (0.1e1 / 0.8e1)*_t1*my_piecewise3(_t3, 0, 0.2e1*_t2) + (0.1e1 / 0.8e1)*_t6*my_piecewise3(_t8, 0, 0.2e1*_t7);
  out[1] = df_dz;
  const double df_drs = (0.1e1 / 0.8e1)*_hc0[2]*_t11 + (0.1e1 / 0.8e1)*_hc4[2]*_t10;
  out[2] = df_drs;
#endif
}

static inline void ss_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  f_r(p, rs, _hc0);

  const double f = 0.71948800000000007*_hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0.71948800000000007*_hc0[1];
  out[1] = df_drs;
#endif
}

static inline void opz_pow_n_gen_z0(const xc_func_type *p, double n, double *out) {


  const double f = 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dn = 0;
  out[1] = df_dn;
#endif
}

static inline void alpha_z_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  opz_pow_n_gen_z0(p, 0, _hc0);
  double _hc1[2];
  ss_z0(p, rs, _hc1);

  const double f = (0.1e1 / ((_hc0[0])));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 0;
  out[1] = df_drs;
#endif
}

static inline void alpha_eff_z0(const xc_func_type *p, double rs, double *out) {

  double _hc0[2];
  alpha_n(p, rs, _hc0);
  double _hc1[2];
  alpha_z_z0(p, rs, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  out[1] = df_drs;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = POW_1_3(na);
  const double _t2 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*_t1);
  const double _t3 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t1;
  const double _t5 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  double _hc0[2];
  alpha_eff_z0(p, _t2, _hc0);
  const double _t4 = _hc0[0]*_t3;
  const double _t6 = my_piecewise3(_t4*_t5 - 9.9999999999999994e-12 > 0, _t4, 9.9999999999999994e-12);
  double _hc1[2];
  Q_1ud(p, _t6, _hc1);
  double _hc2[2];
  beta_eff(p, _t2, _hc2);
  const double _t7 = _hc2[0]*_t3;
  const double _t8 = my_piecewise3(_t5*_t7 - 9.9999999999999994e-12 > 0, _t7, 9.9999999999999994e-12);
  double _hc3[2];
  Q_1ud(p, _t8, _hc3);
  double _hc4[2];
  Q_2ud(p, _t6, _hc4);
  double _hc5[2];
  Q_2ud(p, _t8, _hc5);
  double _hc6[2];
  Q_3ud(p, _t6, _hc6);
  double _hc7[2];
  Q_3ud(p, _t8, _hc7);

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc3[0] + _hc4[0] + _hc5[0] + _hc6[0] + _hc7[0]);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
}
#endif

#ifndef XC_DONT_COMPILE_VXC
GPU_DEVICE_FUNCTION static inline void
func_vxc_unpol(const xc_func_type *p, size_t ip, const double *rho, xc_lda_out_params *out)
{
  const double na = rho[0];

  const double _t1 = M_CBRTPI;
  const double _t2 = POW_1_3(na);
  const double _t3 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(_t1*_t2);
  const double _t4 = M_CBRT3;
  const double _t6 = (M_CBRTPI * M_CBRTPI)*_t2;
  const double _t8 = 1.0*my_piecewise3(0.1e1 <= p->zeta_threshold, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t15 = (0.1e1 / 0.4e1)*na;
  const double _t16 = POW_1_3(0.18e2)/na;
  const double _t17 = 0.2e1*_t1/(POW_1_3(na) * POW_1_3(na));
  const double _t18 = (0.1e1 / 0.6e1)*_t1;
  double _hc0[2];
  alpha_eff_z0(p, _t3, _hc0);
  const double _t5 = _hc0[0]*_t4;
  const double _t7 = _t5*_t6;
  const double _t9 = _t7*_t8 - 9.9999999999999994e-12 > 0;
  const double _t10 = my_piecewise3(_t9, _t7, 9.9999999999999994e-12);
  const double _t19 = my_piecewise3(_t9, _t18*(-_hc0[1]*_t16 + _t17*_t5), 0);
  double _hc1[2];
  Q_1ud(p, _t10, _hc1);
  double _hc2[2];
  beta_eff(p, _t3, _hc2);
  const double _t11 = _hc2[0]*_t4;
  const double _t12 = _t11*_t6;
  const double _t13 = _t12*_t8 - 9.9999999999999994e-12 > 0;
  const double _t14 = my_piecewise3(_t13, _t12, 9.9999999999999994e-12);
  const double _t20 = my_piecewise3(_t13, _t18*(-_hc2[1]*_t16 + _t11*_t17), 0);
  double _hc3[2];
  Q_1ud(p, _t14, _hc3);
  double _hc4[2];
  Q_2ud(p, _t10, _hc4);
  double _hc5[2];
  Q_2ud(p, _t14, _hc5);
  double _hc6[2];
  Q_3ud(p, _t10, _hc6);
  double _hc7[2];
  Q_3ud(p, _t14, _hc7);

  const double zk = _t15*(_hc1[0] + _hc3[0] + _hc4[0] + _hc5[0] + _hc6[0] + _hc7[0]);
  const double dF_dna = _t15*(0.2e1*_hc1[0] + 0.2e1*_hc3[0] + 0.2e1*_hc4[0] + 0.2e1*_hc5[0] + 0.2e1*_hc6[0] + 0.2e1*_hc7[0] + na*(_hc1[1]*_t19 + _hc3[1]*_t20 + _hc4[1]*_t19 + _hc5[1]*_t20 + _hc6[1]*_t19 + _hc7[1]*_t20));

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
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)*_t3/M_CBRTPI;
  const double _t5 = na - nb;
  const double _t6 = (0.1e1 / (_t1));
  const double _t7 = _t5*_t6;
  const double _t8 = 0.2e1*na;
  const double _t9 = POW_1_3(p->zeta_threshold);
  const double _t10 = M_CBRT2*_t3;
  const double _t11 = _t10*POW_1_3(na);
  const double _t12 = my_piecewise3(_t6*_t8 <= p->zeta_threshold, _t9, _t11);
  const double _t13 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t2;
  const double _t14 = 1.0*_t13;
  const double _t15 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t16 = -_t6*(_t15 - _t8) <= 0;
  const double _t17 = my_piecewise3(_t16, _t9, _t11);
  const double _t18 = _t13*_t17;
  const double _t20 = 0.2e1*nb;
  const double _t21 = _t10*POW_1_3(nb);
  const double _t22 = my_piecewise3(_t20*_t6 <= p->zeta_threshold, _t9, _t21);
  const double _t23 = -_t6*(_t15 - _t20) <= 0;
  const double _t24 = my_piecewise3(_t23, _t9, _t21);
  const double _t27 = (0.1e1 / (_t1 * _t1));
  const double _t28 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t29 = 0.4e1*_t27;
  double _hc0[3];
  alpha_eff(p, _t4, _t7, _hc0);
  double _hc1[3];
  alpha_eff(p, _t4, _t7, _hc1);
  const double _t19 = my_piecewise3(_hc0[0]*_t12*_t14 - 9.9999999999999994e-12 > 0, _hc1[0]*_t18, 9.9999999999999994e-12);
  double _hc2[2];
  Q_1ud(p, _t19, _hc2);
  double _hc3[2];
  Q_2ud(p, _t19, _hc3);
  double _hc4[2];
  Q_3ud(p, _t19, _hc4);
  double _hc5[3];
  alpha_eff(p, _t4, -_t5*_t6, _hc5);
  double _hc6[3];
  alpha_eff(p, _t4, -_t7, _hc6);
  const double _t25 = my_piecewise3(_hc5[0]*_t14*_t22 - 9.9999999999999994e-12 > 0, _hc6[0]*_t13*_t24, 9.9999999999999994e-12);
  double _hc7[2];
  Q_1ud(p, _t25, _hc7);
  double _hc8[2];
  Q_2ud(p, _t25, _hc8);
  double _hc9[2];
  Q_3ud(p, _t25, _hc9);
  double _hc10[2];
  beta_eff(p, _t4, _hc10);
  const double _t26 = my_piecewise3(-1.0*(-2.0*_hc10[0]*_t12*_t13*_t22 + 9.9999999999999994e-12*_t12 + 9.9999999999999994e-12*_t22)/(_t12 + _t22) > 0, 0.2e1*_hc10[0]*_t18*_t24/(_t17 + _t24), 9.9999999999999994e-12);
  double _hc11[2];
  Q_1ud(p, _t26, _hc11);
  double _hc12[2];
  Q_2ud(p, _t26, _hc12);
  double _hc13[2];
  Q_3ud(p, _t26, _hc13);

  const double zk = _t1*(_t27*na*nb*(_hc11[0] + _hc12[0] + _hc13[0]) + (0.1e1 / 0.8e1)*(_hc2[0] + _hc3[0] + _hc4[0])*my_piecewise3(_t16, _t28, _t29*(na * na)) + (0.1e1 / 0.8e1)*(_hc7[0] + _hc8[0] + _hc9[0])*my_piecewise3(_t23, _t28, _t29*(nb * nb)));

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
  const double _t2 = POW_1_3(_t1);
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = POW_1_3(0.6e1);
  const double _t5 = M_CBRTPI;
  const double _t6 = _t4/_t5;
  const double _t7 = (0.1e1 / 0.2e1)*_t3*_t6;
  const double _t8 = na - nb;
  const double _t9 = (0.1e1 / (_t1));
  const double _t10 = _t8*_t9;
  const double _t11 = 0.2e1*na;
  const double _t12 = POW_1_3(p->zeta_threshold);
  const double _t13 = POW_1_3(na);
  const double _t14 = M_CBRT2;
  const double _t15 = _t14*_t3;
  const double _t16 = _t13*_t15;
  const double _t17 = my_piecewise3(_t11*_t9 <= p->zeta_threshold, _t12, _t16);
  const double _t18 = M_CBRT3;
  const double _t19 = (M_CBRTPI * M_CBRTPI)*_t18;
  const double _t20 = _t19*_t2;
  const double _t21 = 1.0*_t20;
  const double _t23 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t24 = -_t9*(-_t11 + _t23) <= 0;
  const double _t25 = my_piecewise3(_t24, _t12, _t16);
  const double _t26 = _t20*_t25;
  const double _t28 = 0.2e1*nb;
  const double _t29 = POW_1_3(nb);
  const double _t30 = _t15*_t29;
  const double _t31 = my_piecewise3(_t28*_t9 <= p->zeta_threshold, _t12, _t30);
  const double _t33 = -_t9*(_t23 - _t28) <= 0;
  const double _t34 = my_piecewise3(_t33, _t12, _t30);
  const double _t37 = (0.1e1 / ((_t25 + _t34)));
  const double _t40 = (0.1e1 / (_t1 * _t1));
  const double _t41 = _t40*na;
  const double _t46 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t47 = (na * na);
  const double _t48 = 0.4e1*_t40;
  const double _t49 = my_piecewise3(_t24, _t46, _t47*_t48);
  const double _t52 = (nb * nb);
  const double _t53 = my_piecewise3(_t33, _t46, _t48*_t52);
  const double _t55 = (0.1e1 / 0.8e1)*na + (0.1e1 / 0.8e1)*nb;
  const double _t56 = 0.8e1*_t40;
  const double _t57 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t59 = 0.8e1*_t57;
  const double _t60 = 0.8e1*_t41;
  const double _t61 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t62 = (0.1e1 / 0.3e1)*_t14*_t61;
  const double _t63 = _t2*my_piecewise3(_t33, 0, -_t29*_t62);
  const double _t64 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t65 = _t34*_t64;
  const double _t67 = _t6*_t61;
  const double _t69 = 0.6e1*_t9;
  const double _t70 = _t69*(_t10 - 0.1e1);
  const double _t71 = (0.1e1 / 0.6e1)*_t2;
  const double _t72 = _t34*_t71;
  const double _t74 = _t25*_t64;
  const double _t76 = (0.1e1 / 0.3e1)*_t15;
  const double _t77 = _t2*my_piecewise3(_t24, 0, _t76*(-_t13*_t9 + (0.1e1 / (POW_1_3(na) * POW_1_3(na)))));
  const double _t79 = _t25*_t71;
  const double _t81 = 0.2e1*_t5;
  const double _t84 = _t65 + _t74;
  const double _t85 = _t37*_t5;
  const double _t88 = _t18*_t85;
  const double _t91 = _t2*my_piecewise3(_t24, 0, -_t13*_t62);
  const double _t92 = _t69*(_t10 + 0.1e1);
  const double _t93 = _t2*my_piecewise3(_t33, 0, _t76*(-_t29*_t9 + (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)))));
  double _hc0[3];
  alpha_eff(p, _t7, _t10, _hc0);
  double _hc1[3];
  alpha_eff(p, _t7, _t10, _hc1);
  const double _t22 = _hc0[0]*_t17*_t21 - 9.9999999999999994e-12 > 0;
  const double _t27 = my_piecewise3(_t22, _hc1[0]*_t26, 9.9999999999999994e-12);
  const double _t75 = (0.1e1 / 0.3e1)*_hc1[0]*_t74;
  const double _t78 = _hc1[2]*_t67;
  double _hc2[2];
  Q_1ud(p, _t27, _hc2);
  double _hc3[2];
  Q_2ud(p, _t27, _hc3);
  double _hc4[2];
  Q_3ud(p, _t27, _hc4);
  double _hc5[3];
  alpha_eff(p, _t7, -_t8*_t9, _hc5);
  double _hc6[3];
  alpha_eff(p, _t7, -_t10, _hc6);
  const double _t32 = _hc5[0]*_t21*_t31 - 9.9999999999999994e-12 > 0;
  const double _t35 = my_piecewise3(_t32, _hc6[0]*_t20*_t34, 9.9999999999999994e-12);
  const double _t45 = _hc2[0] + _hc3[0] + _hc4[0];
  const double _t50 = _t45*_t49;
  const double _t66 = (0.1e1 / 0.3e1)*_hc6[0]*_t65;
  const double _t68 = -_hc6[2]*_t67;
  const double _t80 = _t49*(_hc2[1] + _hc3[1] + _hc4[1]);
  double _hc7[2];
  Q_1ud(p, _t35, _hc7);
  double _hc8[2];
  Q_2ud(p, _t35, _hc8);
  double _hc9[2];
  Q_3ud(p, _t35, _hc9);
  double _hc10[2];
  beta_eff(p, _t7, _hc10);
  const double _t36 = -1.0*(-2.0*_hc10[0]*_t17*_t20*_t31 + 9.9999999999999994e-12*_t17 + 9.9999999999999994e-12*_t31)/(_t17 + _t31) > 0;
  const double _t38 = _hc10[0]*_t34;
  const double _t39 = my_piecewise3(_t36, 0.2e1*_t26*_t37*_t38, 9.9999999999999994e-12);
  const double _t51 = _hc7[0] + _hc8[0] + _hc9[0];
  const double _t54 = _t51*_t53;
  const double _t73 = _t53*(_hc7[1] + _hc8[1] + _hc9[1]);
  const double _t82 = _t38*_t81;
  const double _t83 = _hc10[0]*_t25*_t81;
  const double _t86 = (0.2e1 / 0.3e1)*_t25*_t38*_t85;
  const double _t87 = -0.1e1 / 0.3e1*_hc10[1]*_t25*_t34*_t4*_t9 + (0.4e1 / 0.3e1)*_t38*_t5*_t74;
  double _hc11[2];
  Q_1ud(p, _t39, _hc11);
  double _hc12[2];
  Q_2ud(p, _t39, _hc12);
  double _hc13[2];
  Q_3ud(p, _t39, _hc13);
  const double _t42 = _hc11[0] + _hc12[0] + _hc13[0];
  const double _t43 = _t42*nb;
  const double _t44 = _t41*_t43;
  const double _t58 = -0.16e2*_t43*_t57*na;
  const double _t89 = _t60*nb*(_hc11[1] + _hc12[1] + _hc13[1]);
  const double _t90 = 0.16e2*_t44 + 0.2e1*_t50 + 0.2e1*_t54;

  const double zk = _t1*(_t44 + (0.1e1 / 0.8e1)*_t50 + (0.1e1 / 0.8e1)*_t54);
  const double dF_dna = _t55*(_t1*(_t43*_t56 + _t45*my_piecewise3(_t24, 0, _t60*(-_t9*na + 0.1e1)) + _t51*my_piecewise3(_t33, 0, -_t52*_t59) + _t58 + _t73*my_piecewise3(_t32, _t19*(_hc6[0]*_t63 + _t66 + _t72*(_hc6[1]*_t70 + _t68)), 0) + _t80*my_piecewise3(_t22, _t19*(_hc1[0]*_t77 + _t75 - _t79*(_hc1[1]*_t70 + _t78)), 0) + _t89*my_piecewise3(_t36, _t88*(_t63*_t83 + _t77*_t82 - _t86*(0.3e1*_t63 + 0.3e1*_t77 + _t84) + _t87), 0)) + _t90);
  const double dF_dnb = _t55*(_t1*(_t42*_t60 + _t45*my_piecewise3(_t24, 0, -_t47*_t59) + _t51*my_piecewise3(_t33, 0, _t56*nb*(-_t9*nb + 0.1e1)) + _t58 + _t73*my_piecewise3(_t32, _t19*(_hc6[0]*_t93 + _t66 + _t72*(_hc6[1]*_t92 + _t68)), 0) + _t80*my_piecewise3(_t22, _t19*(_hc1[0]*_t91 + _t75 - _t79*(_hc1[1]*_t92 + _t78)), 0) + _t89*my_piecewise3(_t36, _t88*(_t82*_t91 + _t83*_t93 - _t86*(_t84 + 0.3e1*_t91 + 0.3e1*_t93) + _t87), 0)) + _t90);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

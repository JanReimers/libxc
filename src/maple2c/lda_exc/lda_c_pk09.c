/*
  Generated from python/lda_exc/lda_c_pk09.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py lda_c_pk09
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

static inline void f_r(const xc_func_type *p, double rs, double *out) {

  const double _t1 = (rs * rs);
  const double _t2 = (rs * rs * rs);
  const double _t3 = (rs * rs * rs * rs);
  const double _t4 = (0.1e1 / ((54.403433137390837*_t1 - 25.15400990418799*_t2 + 1.0*_t3 + 16.266312944424241*rs - 109.7426349321691)));
  const double _t5 = _t4*(49.341312958396707*_t1 - 23.82423721683793*_t2 + 0.94408074169510479*_t3 + 0.00029303914417833798*pow(rs, 0.5e1) + 24.005021512787114*rs - 113.69336978972719);

  const double f = _t5;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t4*(-71.472711650513791*_t1 + 3.7763229667804192*_t2 + 0.00146519572089169*_t3 - _t5*(-75.46202971256397*_t1 + 4.0*_t2 + 108.80686627478167*rs + 16.266312944424241) + 98.682625916793415*rs + 24.005021512787114);
  out[1] = df_drs;
#endif
}

static inline void f_s(const xc_func_type *p, double z, double *out) {

  const double _t1 = (z * z);
  const double _t2 = (z * z * z);
  const double _t3 = (0.1e1 / ((-2.5218818358694818*_t1 + 1.0*_t2 + 2.0970850588349074*z - 0.5778610319323943)));
  const double _t4 = _t3*(1.4269304149842164*_t1 - 0.58034406381224798*_t2 + 0.0109912236729144*(z * z * z * z) - 1.1801314654631911*z + 0.32481568604919886);

  const double f = -_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t3*(1.7410321914367439*_t1 - 0.0439648946916576*_t2 + _t4*(3.0*_t1 - 5.0437636717389636*z + 2.0970850588349074) - 2.8538608299684328*z + 1.1801314654631911);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = 1.28*_hc0[1]*_hc1[0];
  out[2] = df_drs;
#endif
}

static inline void alpha_z(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  ss(p, rs, z, _hc0);
  const double _t1 = z + 0.1e1;
  const double _t2 = _t1 <= p->zeta_threshold;
  const double _t3 = pow(p->zeta_threshold, _hc0[0]);
  const double _t4 = pow(_t1, _hc0[0]);
  const double _t5 = 0.1e1 - z;
  const double _t6 = _t5 <= p->zeta_threshold;
  const double _t7 = pow(_t5, _hc0[0]);
  const double _t8 = my_piecewise3(_t2, _t3, _t4) + my_piecewise3(_t6, _t3, _t7);
#ifndef XC_DONT_COMPILE_VXC
  const double _t9 = _t3*log(p->zeta_threshold);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t10 = _hc0[1]*_t9;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = log(_t1);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t12 = log(_t5);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t13 = 0.2e1/(_t8 * _t8);
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t14 = _hc0[2]*_t9;
#endif

  const double f = 0.2e1/_t8;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_t13*(my_piecewise3(_t2, _t10, _t4*(_hc0[0]/_t1 + _hc0[1]*_t11)) + my_piecewise3(_t6, _t10, -_t7*(_hc0[0]/_t5 - _hc0[1]*_t12)));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -_t13*(my_piecewise3(_t2, _t14, _hc0[2]*_t11*_t4) + my_piecewise3(_t6, _t14, _hc0[2]*_t12*_t7));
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = -0.1e1 / 0.2e1*_t3*_t4*_t5/(rs * rs);
  out[2] = df_drs;
#endif
}

static inline void k_uu(const xc_func_type *p, double rs, double z, double *out) {

  double _hc0[3];
  alpha_eff(p, rs, z, _hc0);
  double _hc1[3];
  k_fs(p, rs, z, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _hc0[0]*_hc1[1] + _hc0[1]*_hc1[0];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0];
  out[2] = df_drs;
#endif
}

static inline void k_dd(const xc_func_type *p, double rs, double z, double *out) {

  const double _t1 = -z;
  double _hc0[3];
  alpha_eff(p, rs, _t1, _hc0);
  double _hc1[3];
  k_fs(p, rs, _t1, _hc1);

  const double f = _hc0[0]*_hc1[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = -_hc0[0]*_hc1[1] - _hc0[1]*_hc1[0];
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _hc0[0]*_hc1[2] + _hc0[2]*_hc1[0];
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
#ifndef XC_DONT_COMPILE_VXC
  const double _t5 = _t1*_t2;
#endif

  const double f = _t1*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = _t4*(-_hc0[0]*_hc1[1] + _hc0[1]*_hc1[0] - _t5*(_hc0[1] - _hc1[1]));
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = _t3*(_hc0[0]*_hc1[2]*_hc2[0] + _hc0[2]*_hc1[0]*_hc2[0] - _hc2[0]*_t5*(_hc0[2] + _hc1[2]) + _hc2[1]*_t1);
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
#endif
#ifndef XC_DONT_COMPILE_VXC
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
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t11 = _t9*(_hc1[1] + _hc2[1] + _hc3[1]);
#endif

  const double f = (0.1e1 / 0.8e1)*_t1*_t5 + (0.1e1 / 0.8e1)*_t6*_t9;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dz = (0.1e1 / 0.8e1)*_hc0[1]*_t11 + (0.1e1 / 0.8e1)*_hc4[1]*_t10 + (0.1e1 / 0.8e1)*_t1*my_piecewise3(_t3, 0, 0.2e1*_t2) + (0.1e1 / 0.8e1)*_t6*my_piecewise3(_t8, 0, 0.2e1*_t7);
  out[1] = df_dz;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_drs = (0.1e1 / 0.8e1)*_hc0[2]*_t11 + (0.1e1 / 0.8e1)*_hc4[2]*_t10;
  out[2] = df_drs;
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
  const double _t3 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t4 = M_CBRT3*(M_CBRTPI * M_CBRTPI)*_t1*my_piecewise3(_t3, POW_1_3(p->zeta_threshold), 0.1e1);
  double _hc0[2];
  beta_eff(p, _t2, _hc0);
  const double _t5 = _hc0[0]*_t4;
  double _hc1[2];
  Q_1ud(p, _t5, _hc1);
  double _hc2[2];
  Q_2ud(p, _t5, _hc2);
  double _hc3[2];
  Q_3ud(p, _t5, _hc3);
  double _hc4[3];
  ss(p, _t2, 0, _hc4);
  double _hc5[2];
  alpha_n(p, _t2, _hc5);
  const double _t6 = _hc5[0]*_t4/my_piecewise3(_t3, pow(p->zeta_threshold, _hc4[0]), 0.1e1);
  double _hc6[2];
  Q_1ud(p, _t6, _hc6);
  double _hc7[2];
  Q_2ud(p, _t6, _hc7);
  double _hc8[2];
  Q_3ud(p, _t6, _hc8);

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc2[0] + _hc3[0] + (_hc6[0] + _hc7[0] + _hc8[0])*my_piecewise3(_t3, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1));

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
  const double _t2 = M_CBRTPI;
  const double _t3 = POW_1_3(0.6e1)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*_t3/_t1;
  const double _t5 = M_CBRT3;
  const double _t7 = 0.1e1 - p->zeta_threshold <= 0;
  const double _t8 = my_piecewise3(_t7, POW_1_3(p->zeta_threshold), 0.1e1);
  const double _t9 = (M_CBRTPI * M_CBRTPI)*_t1*_t8;
  const double _t16 = my_piecewise3(_t7, ((p->zeta_threshold) * (p->zeta_threshold)), 0.1e1);
  const double _t18 = POW_1_3(0.18e2)/na;
  const double _t19 = 0.2e1*_t2/(POW_1_3(na) * POW_1_3(na));
  double _hc0[2];
  beta_eff(p, _t4, _hc0);
  const double _t6 = _hc0[0]*_t5;
  const double _t10 = _t6*_t9;
  const double _t20 = -_hc0[1]*_t18 + _t19*_t6;
  double _hc1[2];
  Q_1ud(p, _t10, _hc1);
  double _hc2[2];
  Q_2ud(p, _t10, _hc2);
  double _hc3[2];
  Q_3ud(p, _t10, _hc3);
  double _hc4[3];
  ss(p, _t4, 0, _hc4);
  double _hc5[2];
  alpha_n(p, _t4, _hc5);
  const double _t11 = pow(p->zeta_threshold, _hc4[0]);
  const double _t12 = (0.1e1 / ((my_piecewise3(_t7, _t11, 0.1e1))));
  const double _t13 = _hc5[0]*_t5;
  const double _t14 = _t12*_t13;
  const double _t15 = _t14*_t9;
  double _hc6[2];
  Q_1ud(p, _t15, _hc6);
  double _hc7[2];
  Q_2ud(p, _t15, _hc7);
  double _hc8[2];
  Q_3ud(p, _t15, _hc8);
  const double _t17 = _t16*(_hc6[0] + _hc7[0] + _hc8[0]);

  const double zk = (0.1e1 / 0.4e1)*na*(_hc1[0] + _hc2[0] + _hc3[0] + _t17);
  const double dF_dna = (0.1e1 / 0.24e2)*na*(0.12e2*_hc1[0] + 0.12e2*_hc2[0] + 0.12e2*_hc3[0] + 0.12e2*_t17 + _t2*_t8*na*(_hc1[1]*_t20 + _hc2[1]*_t20 + _hc3[1]*_t20 - _t12*_t16*(_hc6[1] + _hc7[1] + _hc8[1])*(_hc5[1]*_t18 + 0.6e1*_t1*_t14*_t2*my_piecewise3(_t7, -0.1e1 / 0.6e1*_hc4[2]*_t11*_t3*log(p->zeta_threshold)/(na * POW_1_3(na)), 0) - _t13*_t19)));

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
  const double _t5 = (0.1e1 / (_t1));
  const double _t6 = _t5*(na - nb);
  const double _t7 = 0.2e1*na;
  const double _t8 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t9 = -_t5*(-_t7 + _t8) <= 0;
  const double _t11 = _t5*_t7;
  const double _t12 = 0.2e1*nb;
  const double _t13 = -_t5*(-_t12 + _t8) <= 0;
  const double _t14 = _t12*_t5;
  const double _t15 = POW_1_3(p->zeta_threshold);
  const double _t16 = M_CBRT2*_t3;
  const double _t17 = my_piecewise3(_t9, _t15, _t16*POW_1_3(na));
  const double _t18 = M_CBRT3;
  const double _t19 = (M_CBRTPI * M_CBRTPI);
  const double _t23 = my_piecewise3(_t13, _t15, _t16*POW_1_3(nb));
  const double _t26 = (0.1e1 / (_t1 * _t1));
  const double _t27 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t28 = 0.4e1*_t26;
  double _hc0[3];
  ss(p, _t4, _t6, _hc0);
  double _hc1[2];
  alpha_n(p, _t4, _hc1);
  const double _t10 = pow(p->zeta_threshold, _hc0[0]);
  const double _t20 = 0.2e1*_hc1[0]*_t18*_t19*_t2;
  const double _t21 = _t17*_t20/(my_piecewise3(_t13, _t10, pow(_t14, _hc0[0])) + my_piecewise3(_t9, _t10, pow(_t11, _hc0[0])));
  double _hc2[2];
  Q_1ud(p, _t21, _hc2);
  double _hc3[2];
  Q_2ud(p, _t21, _hc3);
  double _hc4[2];
  Q_3ud(p, _t21, _hc4);
  double _hc5[3];
  ss(p, _t4, -_t6, _hc5);
  const double _t22 = pow(p->zeta_threshold, _hc5[0]);
  const double _t24 = _t20*_t23/(my_piecewise3(_t13, _t22, pow(_t14, _hc5[0])) + my_piecewise3(_t9, _t22, pow(_t11, _hc5[0])));
  double _hc6[2];
  Q_1ud(p, _t24, _hc6);
  double _hc7[2];
  Q_2ud(p, _t24, _hc7);
  double _hc8[2];
  Q_3ud(p, _t24, _hc8);
  double _hc9[2];
  beta_eff(p, _t4, _hc9);
  const double _t25 = 0.2e1*_hc9[0]*_t17*_t18*_t19*_t2*_t23/(_t17 + _t23);
  double _hc10[2];
  Q_1ud(p, _t25, _hc10);
  double _hc11[2];
  Q_2ud(p, _t25, _hc11);
  double _hc12[2];
  Q_3ud(p, _t25, _hc12);

  const double zk = _t1*(_t26*na*nb*(_hc10[0] + _hc11[0] + _hc12[0]) + (0.1e1 / 0.8e1)*(_hc2[0] + _hc3[0] + _hc4[0])*my_piecewise3(_t9, _t27, _t28*(na * na)) + (0.1e1 / 0.8e1)*(_hc6[0] + _hc7[0] + _hc8[0])*my_piecewise3(_t13, _t27, _t28*(nb * nb)));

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
  const double _t8 = (0.1e1 / (_t1));
  const double _t9 = _t8*(na - nb);
  const double _t10 = 0.2e1*na;
  const double _t11 = na*p->zeta_threshold + nb*p->zeta_threshold;
  const double _t12 = -_t10 + _t11;
  const double _t13 = -_t12*_t8 <= 0;
  const double _t15 = _t10*_t8;
  const double _t17 = 0.2e1*nb;
  const double _t18 = _t11 - _t17;
  const double _t19 = -_t18*_t8 <= 0;
  const double _t20 = _t17*_t8;
  const double _t23 = POW_1_3(p->zeta_threshold);
  const double _t24 = POW_1_3(na);
  const double _t25 = M_CBRT2;
  const double _t26 = _t25*_t3;
  const double _t27 = my_piecewise3(_t13, _t23, _t24*_t26);
  const double _t28 = 0.2e1*_t27;
  const double _t29 = (M_CBRTPI * M_CBRTPI);
  const double _t30 = M_CBRT3;
  const double _t31 = _t2*_t30;
  const double _t35 = POW_1_3(nb);
  const double _t36 = my_piecewise3(_t19, _t23, _t26*_t35);
  const double _t42 = (0.1e1 / ((_t27 + _t36)));
  const double _t43 = _t28*_t42;
  const double _t45 = (0.1e1 / (_t1 * _t1));
  const double _t46 = _t45*na;
  const double _t51 = ((p->zeta_threshold) * (p->zeta_threshold));
  const double _t52 = (na * na);
  const double _t53 = 0.4e1*_t45;
  const double _t54 = my_piecewise3(_t13, _t51, _t52*_t53);
  const double _t57 = (nb * nb);
  const double _t58 = my_piecewise3(_t19, _t51, _t53*_t57);
  const double _t60 = (0.1e1 / 0.24e2)*na + (0.1e1 / 0.24e2)*nb;
  const double _t61 = (0.1e1 / (_t1 * _t1 * _t1));
  const double _t63 = 0.8e1*_t61;
  const double _t65 = -_t8*na + 0.1e1;
  const double _t66 = 0.8e1*_t46;
  const double _t70 = (0.1e1 / (_t1 * POW_1_3(_t1)));
  const double _t71 = (0.1e1 / 0.3e1)*_t25*_t70;
  const double _t72 = my_piecewise3(_t19, 0, -_t35*_t71);
  const double _t73 = 0.6e1*_t72;
  const double _t74 = -_t18*_t8 <= 0;
  const double _t75 = _t6*_t70;
  const double _t78 = _t9 - 0.1e1;
  const double _t81 = log(p->zeta_threshold);
  const double _t85 = log(_t20);
  const double _t88 = -_t12*_t8 <= 0;
  const double _t89 = _t65/na;
  const double _t90 = log(_t15);
  const double _t95 = (0.1e1 / (POW_1_3(_t1) * POW_1_3(_t1)));
  const double _t96 = _t36*_t95;
  const double _t100 = (0.1e1 / 0.3e1)*_t26;
  const double _t101 = my_piecewise3(_t13, 0, _t100*(-_t24*_t8 + (0.1e1 / (POW_1_3(na) * POW_1_3(na)))));
  const double _t102 = 0.6e1*_t101;
  const double _t113 = _t27*_t8;
  const double _t114 = _t27*_t95;
  const double _t121 = 0.3e1*_t2;
  const double _t122 = _t114 + _t96;
  const double _t127 = -_t8*nb + 0.1e1;
  const double _t128 = my_piecewise3(_t13, 0, -_t24*_t71);
  const double _t130 = _t9 + 0.1e1;
  const double _t134 = _t127/nb;
  const double _t135 = my_piecewise3(_t19, 0, _t100*(-_t35*_t8 + (0.1e1 / (POW_1_3(nb) * POW_1_3(nb)))));
  double _hc0[3];
  ss(p, _t7, _t9, _hc0);
  double _hc1[2];
  alpha_n(p, _t7, _hc1);
  const double _t14 = pow(p->zeta_threshold, _hc0[0]);
  const double _t16 = pow(_t15, _hc0[0]);
  const double _t21 = pow(_t20, _hc0[0]);
  const double _t22 = (0.1e1 / ((my_piecewise3(_t13, _t14, _t16) + my_piecewise3(_t19, _t14, _t21))));
  const double _t32 = _hc1[0]*_t31;
  const double _t33 = _t29*_t32;
  const double _t34 = _t22*_t28*_t33;
  const double _t68 = _hc1[0]*_t5;
  const double _t69 = _t31*_t68;
  const double _t92 = 0.6e1*_t32;
  const double _t94 = POW_1_3(0.18e2)*_hc1[1];
  const double _t97 = 0.2e1*_t30*_t68;
  const double _t98 = _t36*_t8*_t94 - _t96*_t97;
  const double _t103 = _hc0[2]*_t75;
  const double _t104 = (0.1e1 / 0.6e1)*_t103;
  const double _t105 = _hc0[1]*_t8;
  const double _t106 = -_t105*_t78;
  const double _t107 = _t14*_t81;
  const double _t108 = _t107*(-_t104 + _t106);
  const double _t109 = _hc0[0]*_t8;
  const double _t110 = -_t103 + 0.6e1*_t106;
  const double _t111 = _t22*_t5;
  const double _t112 = _t111*_t27*_t92;
  const double _t115 = _t113*_t94 - _t114*_t97;
  const double _t129 = 0.6e1*_t69;
  const double _t131 = _t105*_t130;
  const double _t132 = -_t107*(_t104 + _t131);
  const double _t133 = (0.1e1 / 0.6e1)*_t103 + _t131;
  double _hc2[2];
  Q_1ud(p, _t34, _hc2);
  double _hc3[2];
  Q_2ud(p, _t34, _hc3);
  double _hc4[2];
  Q_3ud(p, _t34, _hc4);
  double _hc5[3];
  ss(p, _t7, -_t9, _hc5);
  const double _t37 = pow(p->zeta_threshold, _hc5[0]);
  const double _t38 = pow(_t15, _hc5[0]);
  const double _t39 = pow(_t20, _hc5[0]);
  const double _t40 = (0.1e1 / ((my_piecewise3(_t13, _t37, _t38) + my_piecewise3(_t19, _t37, _t39))));
  const double _t41 = 0.2e1*_t33*_t36*_t40;
  const double _t50 = _hc2[0] + _hc3[0] + _hc4[0];
  const double _t55 = _t50*_t54;
  const double _t67 = 0.3e1*_t50;
  const double _t76 = _hc5[2]*_t75;
  const double _t77 = -0.1e1 / 0.6e1*_t76;
  const double _t79 = _hc5[1]*_t8;
  const double _t80 = _t78*_t79;
  const double _t82 = _t37*_t81;
  const double _t83 = _t82*(_t77 + _t80);
  const double _t84 = _hc5[0]*_t8;
  const double _t86 = -_t76;
  const double _t87 = 0.6e1*_t80 + _t86;
  const double _t91 = _t40*_t5;
  const double _t93 = _t36*_t91*_t92;
  const double _t116 = _t111*_t54*(_hc2[1] + _hc3[1] + _hc4[1]);
  const double _t136 = _t130*_t79;
  const double _t137 = _t82*(_t136 + _t77);
  const double _t138 = 0.6e1*_t136 + _t86;
  double _hc6[2];
  Q_1ud(p, _t41, _hc6);
  double _hc7[2];
  Q_2ud(p, _t41, _hc7);
  double _hc8[2];
  Q_3ud(p, _t41, _hc8);
  double _hc9[2];
  beta_eff(p, _t7, _hc9);
  const double _t44 = _hc9[0]*_t29*_t31*_t36*_t43;
  const double _t56 = _hc6[0] + _hc7[0] + _hc8[0];
  const double _t59 = _t56*_t58;
  const double _t64 = 0.3e1*_t56;
  const double _t99 = _t58*_t91*(_hc6[1] + _hc7[1] + _hc8[1]);
  const double _t117 = _hc9[0]*_t5;
  const double _t118 = _t117*_t36;
  const double _t119 = _t118*_t2;
  const double _t120 = _t117*_t2*_t27;
  const double _t123 = _t118*_t43;
  const double _t124 = -_hc9[1]*_t113*_t36*_t4 + 0.4e1*_t114*_t118;
  double _hc10[2];
  Q_1ud(p, _t44, _hc10);
  double _hc11[2];
  Q_2ud(p, _t44, _hc11);
  double _hc12[2];
  Q_3ud(p, _t44, _hc12);
  const double _t47 = _hc10[0] + _hc11[0] + _hc12[0];
  const double _t48 = _t47*nb;
  const double _t49 = _t46*_t48;
  const double _t62 = -0.48e2*_t48*_t61*na;
  const double _t125 = _t30*_t42*_t5*_t66*nb*(_hc10[1] + _hc11[1] + _hc12[1]);
  const double _t126 = 0.48e2*_t49 + 0.6e1*_t55 + 0.6e1*_t59;

  const double zk = _t1*(_t49 + (0.1e1 / 0.8e1)*_t55 + (0.1e1 / 0.8e1)*_t59);
  const double dF_dna = _t60*(_t1*(-_t116*(-_t102*_t69 + _t112*(my_piecewise3(_t74, _t108, _t21*(-_t109 + (0.1e1 / 0.6e1)*_t110*_t85)) + my_piecewise3(_t88, _t108, _t16*(_hc0[0]*_t89 + (0.1e1 / 0.6e1)*_t110*_t90))) + _t115) + _t125*(_t102*_t119 + _t120*_t73 - _t123*(_t101*_t121 + _t121*_t72 + _t122) + _t124) + 0.24e2*_t45*_t48 + _t62 + _t64*my_piecewise3(_t19, 0, -_t57*_t63) + _t67*my_piecewise3(_t13, 0, _t65*_t66) - _t99*(-_t69*_t73 + _t93*(my_piecewise3(_t74, _t83, _t39*(-_t84 + (0.1e1 / 0.6e1)*_t85*_t87)) + my_piecewise3(_t88, _t83, _t38*(_hc5[0]*_t89 + (0.1e1 / 0.6e1)*_t87*_t90))) + _t98)) + _t126);
  const double dF_dnb = _t60*(_t1*(-_t116*(_t112*(my_piecewise3(_t74, _t132, _t21*(_hc0[0]*_t134 - _t133*_t85)) + my_piecewise3(_t88, _t132, -_t16*(_t109 + _t133*_t90))) + _t115 - _t128*_t129) + _t125*(0.6e1*_t119*_t128 + 0.6e1*_t120*_t135 - _t123*(_t121*_t128 + _t121*_t135 + _t122) + _t124) + 0.24e2*_t46*_t47 + _t62 + _t64*my_piecewise3(_t19, 0, 0.8e1*_t127*_t45*nb) + _t67*my_piecewise3(_t13, 0, -_t52*_t63) - _t99*(-_t129*_t135 + _t93*(my_piecewise3(_t74, _t137, _t39*(_hc5[0]*_t134 + (0.1e1 / 0.6e1)*_t138*_t85)) + my_piecewise3(_t88, _t137, _t38*((0.1e1 / 0.6e1)*_t138*_t90 - _t84))) + _t98)) + _t126);

  if(out->zk != NULL && (p->info->flags & XC_FLAGS_HAVE_EXC))
    out->zk[ip*p->dim.zk + 0] += zk;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 0] += dF_dna;
  if(out->vrho != NULL && (p->info->flags & XC_FLAGS_HAVE_VXC))
    out->vrho[ip*p->dim.vrho + 1] += dF_dnb;
}
#endif

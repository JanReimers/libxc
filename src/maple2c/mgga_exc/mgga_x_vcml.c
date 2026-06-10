/*
  Generated from python/mgga_exc/mgga_x_vcml.py via
  python/libxc_codegen.py with SymPy 1.14.0.
  Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_vcml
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

static inline void mgga_alpha(const xc_func_type *p, double x, double t, double *out) {

  const double _t1 = POW_1_3(0.6e1)/(M_PI * M_CBRTPI);

  const double f = (0.5e1 / 0.72e2)*_t1*(0.8e1*t - (x * x));
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = (0.5e1 / 0.9e1)*_t1;
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = -0.5e1 / 0.36e2*_t1*x;
  out[2] = df_dx;
#endif
}

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {

  const double _t1 = (0.1e1 / ((p_ + 6.5124000000000004)));
  const double _t2 = _t1*p_;

  const double f = 0.2e1*_t2 - 0.1e1;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dp_ = 0.2e1*_t1*(0.1e1 - _t2);
  out[1] = df_dp_;
#endif
}

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {

  const double _t1 = a - 0.1e1;
  const double _t2 = a + 0.1e1;
  const double _t3 = (a * a * a);
  const double _t4 = (0.1e1 / ((_t3*(0.4e1*_t3 + 0.1e1) + 0.1e1)));

  const double f = -(_t1 * _t1 * _t1)*(_t2 * _t2 * _t2)*_t4;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = 0.3e1*(_t1 * _t1)*(_t2 * _t2)*_t4*(_t1*_t2*_t4*(a * a)*(0.8e1*_t3 + 0.1e1) - 0.2e1*a);
  out[1] = df_da;
#endif
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {

  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  double _hc0[2];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, (0.1e1 / 0.16e2)*_t4 - 0.1e1 / 0.4e1 + (0.3e1 / 0.4e1)/(_t3 * _t3), _hc0[0]);
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_da = my_piecewise3(_t2, -0.3e1 / 0.16e2*_t4*(0.8e1 + (0.1e1 / (_t3)))*my_piecewise3(_t1, 0.1e1, 0), _hc0[1]*my_piecewise3(_t1, 0, 0.1e1));
  out[1] = df_da;
#endif
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {

  double _hc0[3];
  mgga_alpha(p, x, t, _hc0);
  double _hc1[2];
  mbeef_xj(p, _hc0[0], _hc1);
  const double _t1 = POW_1_3(0.6e1);
  const double _t2 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t3 = _t1*_t2;
  const double _t4 = ((_hc1[0]) * (_hc1[0]));
  const double _t5 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t6 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t7 = pow(_hc1[0], 0.5e1);
  const double _t8 = pow(_hc1[0], 0.6e1);
  const double _t16 = 0.3e1*_t4 - 0.1e1;
  const double _t17 = 0.5e1*_t4;
  const double _t18 = _t17 - 0.3e1;
  const double _t21 = -0.30e2*_t4;
  const double _t22 = _t21 + 0.35e2*_t6 + 0.3e1;
  const double _t24 = (0.1e1 / 0.2e1)*_t16;
  const double _t25 = -0.70e2*_t4 + 0.63e2*_t6 + 0.15e2;
  const double _t27 = (0.1e1 / 0.2e1)*_t18;
  const double _t28 = _hc1[0]*_t27;
  const double _t34 = 0.105e3*_t4 - 0.315e3*_t6 + 0.231e3*_t8 - 0.5e1;
  const double _t37 = 0.429e3*_t8;
  const double _t38 = _t37 + 0.315e3*_t4 - 0.693e3*_t6 - 0.35e2;
  const double _t43 = (0.1e1 / 0.8e1)*_t22;
  const double _t49 = (0.1e1 / 0.8e1)*_t25;
  const double _t55 = (0.1e1 / 0.16e2)*_t34;
  const double _t60 = _hc1[0]*_t49;
  const double _t75 = (0.1e1 / 0.16e2)*_t38;
  const double _t76 = _hc1[0]*_t75;
#ifndef XC_DONT_COMPILE_VXC
  const double _t85 = 0.01776941114991022*_t4;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t86 = 0.049149175060229318*_t5;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t87 = 0.3801267001217285*_t8;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t88 = 0.3e1*_hc1[0];
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t90 = _t17 - 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t93 = 0.7e1*_t4 - 0.3e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t95 = -0.14e2*_t4 + 0.21e2*_t6 + 0.1e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t96 = (0.3e1 / 0.2e1)*_t90;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t98 = _t21 + 0.33e2*_t6 + 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t103 = _t37 + 0.135e3*_t4 - 0.495e3*_t6 - 0.5e1;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t106 = (0.21e2 / 0.8e1)*_t98;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t108 = (0.15e2 / 0.8e1)*_t95;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t120 = (0.7e1 / 0.16e2)*_t103;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t127 = _hc0[2]*_hc1[1];
#endif
  double _hc2[2];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t3*(x * x), _hc2);
  const double _t9 = ((_hc2[0]) * (_hc2[0]));
  const double _t10 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t11 = ((_hc2[0]) * (_hc2[0]) * (_hc2[0]) * (_hc2[0]));
  const double _t12 = pow(_hc2[0], 0.5e1);
  const double _t13 = pow(_hc2[0], 0.6e1);
  const double _t14 = 0.019703406377744395*_t9 - 0.0065678021259147985;
  const double _t15 = _hc2[0]*(0.042058573865030738*_t9 - 0.025235144319018442);
  const double _t19 = 0.0092316394856426326*_t11 - 0.0079128338448365423*_t9 + 0.00079128338448365422;
  const double _t20 = _hc2[0]*(0.013079789489679596*_t11 - 0.014533099432977329*_t9 + 0.0031142355927808562);
  const double _t23 = 0.001252996894755054*_t9 - 0.00041766563158501802;
  const double _t26 = 0.0013005803558219191*_t9 - 0.00043352678527397305;
  const double _t29 = 0.00019558970347539548*_t9 - 0.00011735382208523729;
  const double _t30 = _hc2[0]*_t24;
  const double _t31 = 0.0069555160798906965*_t9 - 0.0041733096479344179;
  const double _t32 = -0.055532213926538377*_t11 + 0.040723623546128143*_t13 + 0.018510737975512792*_t9 - 0.00088146371311965678;
  const double _t33 = -0.0074972339229182593*_t11 + 0.0046411448094255891*_t13 + 0.0034078336013264815*_t9 - 0.00037864817792516461;
  const double _t35 = 0.0065094225751493413*_t11 - 0.0055795050644137211*_t9 + 0.00055795050644137211;
  const double _t36 = 0.00047707398539125966*_t9 - 0.00015902466179708655;
  const double _t39 = 0.0011249356979991869*_t11 - 0.00096423059828501737*_t9 + 9.6423059828501736e-5;
  const double _t40 = 0.039862659777402617*_t11 - 0.044291844197114019*_t9 + 0.0094911094708101469;
  const double _t41 = 0.00012724150722787791*_t9 - 4.241383574262597e-5;
  const double _t42 = 0.01176109083070219*_t9 - 0.007056654498421314;
  const double _t44 = _hc2[0]*_t43;
  const double _t45 = 0.00028791095163063534*_t11 - 0.0003199010573673726*_t9 + 6.8550226578722701e-5;
  const double _t46 = _hc1[0]*_hc2[0];
  const double _t47 = _t27*_t46;
  const double _t48 = 0.0004843970324736567*_t9 - 0.00029063821948419402;
  const double _t50 = _t46*_t49;
  const double _t51 = 0.050082411905177027*_t9;
  const double _t52 = -0.15024723571553108*_t11 + 0.11018130619138946*_t13 + _t51 - 0.0023848767573893822;
  const double _t53 = 0.0043274681323031226*_t11 - 0.0037092583991169622*_t9 + 0.00037092583991169622;
  const double _t54 = 0.0013573280864464113*_t9 - 0.0004524426954821371;
  const double _t56 = 0.060346884138922015*_t9;
  const double _t57 = -0.18104065241676605*_t11 + 0.13276314510562843*_t13 + _t56 - 0.0028736611494724769;
  const double _t58 = -0.43605739310271355*_t11 + 0.26994029096834648*_t13 + 0.19820790595577888*_t9 - 0.022023100661753209;
  const double _t59 = 0.00031767340302372627*_t11 - 0.00027229148830605109*_t9 + 2.7229148830605109e-5;
  const double _t61 = 0.008071215173103989*_t11 - 0.0089680168590044322*_t9 + 0.0019217178983580926;
  const double _t62 = 0.00028408532614864619*_t9 - 9.4695108716215395e-5;
  const double _t63 = 0.0017242384856099024*_t9 - 0.0010345430913659415;
  const double _t64 = _hc2[0]*_t55;
  const double _t65 = -0.46458198395303639*_t11 + 0.28759837101854634*_t13 + 0.211173629069562*_t9 - 0.023463736563284666;
  const double _t66 = 0.030351429877033182*_t11 - 0.033723810974481314*_t9 + 0.0072265309231031387;
  const double _t67 = 0.0010771414834022213*_t9 - 0.00064628489004133276;
  const double _t68 = 0.0054908919820669845*_t9;
  const double _t69 = -0.016472675946200954*_t11 + 0.012079962360547366*_t13 + _t68 - 0.0002614710467650945;
  const double _t70 = 0.00058266134487691988*_t11 - 0.00049942400989450275*_t9 + 4.9942400989450275e-5;
  const double _t71 = 0.020538352349837296*_t9;
  const double _t72 = -0.061615057049511887*_t11 + 0.045184375169642051*_t13 + _t71 - 0.00097801677856368075;
  const double _t73 = -0.013595395170597413*_t11 + 0.0084161970103698271*_t13 + 0.0061797250775442786*_t9 - 0.00068663611972714207;
  const double _t74 = 7.8430507068757025e-5*_t11 - 6.722614891607745e-5*_t9 + 6.722614891607745e-6;
  const double _t77 = 0.059499219831960998*_t11 - 0.066110244257734442*_t9 + 0.014166480912371666;
  const double _t78 = -0.16787461474867019*_t11 + 0.10392238055870059*_t13 + 0.076306643067577358*_t9 - 0.0084785158963974842;
  const double _t79 = 0.004090321201986106*_t11 - 0.0045448013355401177*_t9 + 0.00097388600047288237;
  const double _t80 = _t46*_t75;
  const double _t81 = -0.036703741464199274*_t11 + 0.026916077073746134*_t13 + 0.012234580488066425*_t9 - 0.00058259907086030594;
  const double _t82 = -0.0035745543246013504*_t11 + 0.0026213398380409903*_t13 + 0.0011915181082004501*_t9 - 5.6738957533354769e-5;
  const double _t83 = -0.0082705825010935778*_t11 + 0.0051198844054388815*_t13 + 0.0037593556823152626*_t9 - 0.00041770618692391807;
  const double _t84 = -0.012767011218301805*_t11 + 0.0079033878970439743*_t13 + 0.0058031869174099112*_t9 - 0.00064479854637887903;
#ifndef XC_DONT_COMPILE_VXC
  const double _t89 = _t23*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t91 = _hc2[0]*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t92 = _t29*_t91;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t94 = _t35*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t97 = _t26*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t99 = (0.5e1 / 0.2e1)*_t46*_t93;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t100 = _t42*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t101 = _t52*_t88;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t102 = _t58*_t91;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t104 = _t39*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t105 = _hc2[0]*_t45*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t107 = _hc1[0]*_t106*_t54;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t109 = _hc2[0]*_t108;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t110 = _t109*_t48;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t111 = _t61*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t112 = _t106*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t113 = _t112*_t63;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t114 = _t57*_t96;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t115 = _t108*_t59;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t116 = _t109*_t66;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t117 = _t73*_t99;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t118 = _t112*_t77;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t119 = _t108*_t72;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t121 = _t120*_t74;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t122 = _hc2[0]*_t120;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t123 = _t122*_t79;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t124 = _t112*_t83;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t125 = _t120*_t82;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t126 = _t122*_t84;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t128 = _hc2[1]*_t3*x;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t129 = _t128*_t46;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t130 = _hc1[0]*_t128;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t131 = _t128*_t24;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t132 = _t128*_t30;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t133 = _t128*_t47;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t134 = _t128*_t43;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t135 = _t128*_t60;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t136 = _t128*_t50;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t137 = _t128*_t55;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t138 = _t128*_t80;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double _t139 = _t128*_t76;
#endif

  const double f = -0.054303814303104071*pow(_hc1[0], 0.7e1) + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t18*_t31 + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[0]*_t18*_t65 + 0.0012488655561249257*_hc1[0]*_hc2[0]*_t18 + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[0]*_t25*_t78 + 0.00020547153014427964*_hc1[0]*_hc2[0]*_t25 + _hc1[0]*_hc2[0]*_t33 + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[0]*_t38*_t67 + 0.00014475010103981271*_hc1[0]*_hc2[0]*_t38 + 0.12131628073942294*_hc1[0]*_hc2[0] - _hc1[0]*_t14 - _hc1[0]*_t15 - _hc1[0]*_t19 - _hc1[0]*_t20 + (0.1e1 / 0.8e1)*_hc1[0]*_t25*_t41 + _hc1[0]*_t32 + (0.1e1 / 0.16e2)*_hc1[0]*_t38*_t62 + 0.19451907596748125*_hc1[0] - 0.040204197854033483*pow(_hc2[0], 0.7e1) + (0.1e1 / 0.2e1)*_hc2[0]*_t16*_t40 + 0.0006170657319522696*_hc2[0]*_t16 + 0.00063744883724445832*_hc2[0]*_t22 + 3.7314288519217293e-5*_hc2[0]*_t34 - 0.13375053494735893*_hc2[0] - 0.0080475072989145792*_t10 - 0.057084476241712602*_t11 + 0.050197247070683313*_t12 + 0.073000610738035553*_t13 + (0.1e1 / 0.8e1)*_t22*_t36 + (0.1e1 / 0.8e1)*_t22*_t53 + (0.1e1 / 0.8e1)*_t22*_t69 - _t23*_t24 - _t24*_t35 - _t24*_t52 - _t26*_t28 - _t28*_t39 - _t28*_t57 - _t29*_t30 - _t30*_t58 + (0.1e1 / 0.16e2)*_t34*_t70 + (0.1e1 / 0.16e2)*_t34*_t81 + 0.006355922279331541*_t4 - _t42*_t44 - _t44*_t61 - _t44*_t73 - _t45*_t47 - _t48*_t50 - 0.0059231370499700734*_t5 - _t50*_t66 - _t54*_t55 - _t59*_t60 - 0.01228729376505733*_t6 - _t60*_t72 - _t63*_t64 - _t64*_t77 - _t64*_t83 + 0.052279783829707639*_t7 - _t74*_t76 - _t76*_t82 - _t79*_t80 + 0.0044142553981357691*_t8 - _t80*_t84 - 0.38230940935406268*_t9 + 1.2331691431913853;
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1]*_hc1[1]*(0.3e1*_hc1[0]*_hc2[0]*_t40 + 0.012748976744889167*_hc1[0]*_hc2[0]*_t93 + 0.0015672001178071263*_hc1[0]*_hc2[0]*_t98 + 0.0037023943917136176*_hc1[0]*_hc2[0] + (0.5e1 / 0.2e1)*_hc1[0]*_t36*_t93 + (0.5e1 / 0.2e1)*_hc1[0]*_t53*_t93 + (0.5e1 / 0.2e1)*_hc1[0]*_t69*_t93 + (0.21e2 / 0.8e1)*_hc1[0]*_t70*_t98 + (0.21e2 / 0.8e1)*_hc1[0]*_t81*_t98 + 0.012711844558663082*_hc1[0] + (0.7e1 / 0.16e2)*_hc2[0]*_t103*_t67 + 0.001013250707278689*_hc2[0]*_t103 + (0.3e1 / 0.2e1)*_hc2[0]*_t31*_t90 + _hc2[0]*_t33 + (0.3e1 / 0.2e1)*_hc2[0]*_t65*_t90 + (0.15e2 / 0.8e1)*_hc2[0]*_t78*_t95 + 0.003746596668374777*_hc2[0]*_t90 + 0.0030820729521641946*_hc2[0]*_t95 + 0.12131628073942294*_hc2[0] - _t100 - _t101 - _t102 + (0.7e1 / 0.16e2)*_t103*_t62 - _t104 - _t105 - _t107 - 0.06476385341218101*_t11 - _t110 - _t111 - _t113 - _t114 - _t115 - _t116 - _t117 - _t118 - _t119 - _t121 - _t123 - _t124 - _t125 - _t126 + 0.040723623546128143*_t13 - _t15 - _t20 + (0.15e2 / 0.8e1)*_t41*_t95 + 0.2613989191485382*_t6 + 0.026485532388814615*_t7 - _t85 - _t86 - _t87 - _t89 + 0.0067201654426049392*_t9 - _t92 - _t94 - _t97 + 0.19941413099579274);
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = 0.3e1*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t40 + 0.012748976744889167*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t93 + 0.0015672001178071263*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0]*_t98 + 0.0037023943917136176*_hc0[2]*_hc1[0]*_hc1[1]*_hc2[0] + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t36*_t93 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t53*_t93 + (0.5e1 / 0.2e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t69*_t93 + (0.21e2 / 0.8e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t70*_t98 + (0.21e2 / 0.8e1)*_hc0[2]*_hc1[0]*_hc1[1]*_t81*_t98 + 0.012711844558663082*_hc0[2]*_hc1[0]*_hc1[1] + (0.7e1 / 0.16e2)*_hc0[2]*_hc1[1]*_hc2[0]*_t103*_t67 + 0.001013250707278689*_hc0[2]*_hc1[1]*_hc2[0]*_t103 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[1]*_hc2[0]*_t31*_t90 + _hc0[2]*_hc1[1]*_hc2[0]*_t33 + (0.3e1 / 0.2e1)*_hc0[2]*_hc1[1]*_hc2[0]*_t65*_t90 + (0.15e2 / 0.8e1)*_hc0[2]*_hc1[1]*_hc2[0]*_t78*_t95 + 0.003746596668374777*_hc0[2]*_hc1[1]*_hc2[0]*_t90 + 0.0030820729521641946*_hc0[2]*_hc1[1]*_hc2[0]*_t95 + 0.12131628073942294*_hc0[2]*_hc1[1]*_hc2[0] + (0.7e1 / 0.16e2)*_hc0[2]*_hc1[1]*_t103*_t62 + _hc0[2]*_hc1[1]*_t32 + (0.15e2 / 0.8e1)*_hc0[2]*_hc1[1]*_t41*_t95 + 0.2613989191485382*_hc0[2]*_hc1[1]*_t6 + 0.026485532388814615*_hc0[2]*_hc1[1]*_t7 + 0.19451907596748125*_hc0[2]*_hc1[1] + 2.6508647339141231e-6*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*_t25*x + 2.9592221473817311e-6*_hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*_t38*x + _hc1[0]*_hc2[0]*_hc2[1]*_t1*_t2*x*(0.020361811773064072*_t11 - 0.018510737975512792*_t9 + 0.0030851229959187987) + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[1]*_t1*_t18*_t2*x*(0.0017388790199726741*_t9 - 0.00034777580399453483) + (0.1e1 / 0.2e1)*_hc1[0]*_hc2[1]*_t1*_t18*_t2*x*(-0.1935758266470985*_t11 + 0.16776571642748536*_t13 + 0.052793407267390499*_t9 - 0.0019553113802737222) + 0.00010407212967707714*_hc1[0]*_hc2[1]*_t1*_t18*_t2*x + (0.1e1 / 0.8e1)*_hc1[0]*_hc2[1]*_t1*_t2*_t25*x*(-0.069947756145279245*_t11 + 0.060621388659242012*_t13 + 0.019076660766894339*_t9 - 0.00070654299136645702) + 1.7122627512023303e-5*_hc1[0]*_hc2[1]*_t1*_t2*_t25*x + (0.1e1 / 0.16e2)*_hc1[0]*_hc2[1]*_t1*_t2*_t38*x*(0.00026928537085055532*_t9 - 5.3857074170111064e-5) + 1.2062508419984393e-5*_hc1[0]*_hc2[1]*_t1*_t2*_t38*x + _hc1[0]*_hc2[1]*_t1*_t2*x*(-0.0031238474678826081*_t11 + 0.002707334472164927*_t13 + 0.00085195840033162038*_t9 - 3.1554014827097051e-5) + 0.010109690061618578*_hc1[0]*_hc2[1]*_t1*_t2*x + (0.1e1 / 0.8e1)*_hc2[0]*_hc2[1]*_t1*_t2*_t22*x*(0.0014424893774343742*_t9 - 0.00061820973318616037) + (0.1e1 / 0.8e1)*_hc2[0]*_hc2[1]*_t1*_t2*_t22*x*(0.006039981180273683*_t11 - _t68 + 0.00091514866367783075) + 9.9390413623179096e-6*_hc2[0]*_hc2[1]*_t1*_t2*_t22*x + (0.1e1 / 0.16e2)*_hc2[0]*_hc2[1]*_t1*_t2*_t34*x*(0.00019422044829230663*_t9 - 8.3237334982417125e-5) + (0.1e1 / 0.16e2)*_hc2[0]*_hc2[1]*_t1*_t2*_t34*x*(0.013458038536873067*_t11 - 0.012234580488066425*_t9 + 0.0020390967480110708) - 0.0001044164078962545*_hc2[0]*_t128*_t16 - 1.4138834233816784e-5*_hc2[0]*_t128*_t34 - 0.06371823489234378*_hc2[0]*_t128 + 0.020915519612784714*_hc2[1]*_t1*_t11*_t2*x + 0.036500305369017777*_hc2[1]*_t1*_t12*_t2*x + (0.1e1 / 0.2e1)*_hc2[1]*_t1*_t16*_t2*x*(0.016609441573917757*_t11 - 0.011072961049278505*_t9 + 0.00079092578923417891) + 5.14221443293558e-5*_hc2[1]*_t1*_t16*_t2*x + 5.3120736437038194e-5*_hc2[1]*_t1*_t2*_t22*x + 3.1095240432681078e-6*_hc2[1]*_t1*_t2*_t34*x - 0.019028158747237534*_t10*_t128 - _t100*_t127 - _t101*_t127 - _t102*_t127 - _t104*_t127 - _t105*_t127 - _t107*_t127 - _t110*_t127 - _t111*_t127 - _t113*_t127 - _t114*_t127 - _t115*_t127 - _t116*_t127 - _t117*_t127 - _t118*_t127 - _t119*_t127 - _t121*_t127 - _t123*_t127 - _t124*_t127 - _t125*_t127 - _t126*_t127 - _t127*_t14 - _t127*_t15 - _t127*_t19 - _t127*_t20 - _t127*_t85 - _t127*_t86 - _t127*_t87 - _t127*_t89 - _t127*_t92 - _t127*_t94 - _t127*_t97 - 0.023452448748186198*_t128*_t13 - 0.00010838169631849326*_t128*_t18*_t46 - _t128*_t28*(0.00011996289651276473*_t11 - 7.9975264341843151e-5*_t9 + 5.7125188815602251e-6) - 0.0020118768247286448*_t128*_t9 - 0.011145877912279911*_t128 - _t129*(0.0030772131618808775*_t9 - 0.0013188056408060904) - 0.0032839010629573992*_t129 - _t130*(0.010514643466257684*_t9 - 0.0021029286932515369) - _t130*(0.0054499122873664983*_t11 - 0.0036332748582443322*_t9 + 0.00025951963273173802) - _t131*(4.8897425868848869e-5*_t9 - 9.7794851737697738e-6) - _t131*(-0.18169058045946398*_t11 + 0.15746516973153545*_t13 + 0.049551976488944721*_t9 - 0.0018352583884794341) - _t132*(0.0021698075250497804*_t9 - 0.00092991751073562019) - _t132*(0.055090653095694729*_t11 - _t51 + 0.0083470686508628378) - _t133*(0.00037497856599972898*_t9 - 0.00016070509971416956) - _t133*(0.066381572552814216*_t11 - _t56 + 0.010057814023153669) - _t134*(0.0029402727076755475*_t9 - 0.0005880545415351095) - _t134*(0.0033630063221266621*_t11 - 0.0022420042147511081*_t9 + 0.00016014315819650772) - _t134*(-0.0056647479877489221*_t11 + 0.0049094482560490658*_t13 + 0.0015449312693860697*_t9 - 5.7219676643928506e-5) - _t135*(0.00012109925811841418*_t9 - 2.4219851623682835e-5) - _t135*(0.012646429115430493*_t11 - 0.0084309527436203285*_t9 + 0.00060221091025859489) - _t136*(0.00010589113434124209*_t9 - 4.5381914717675182e-5) - _t136*(0.022592187584821025*_t11 - _t71 + 0.0034230587249728826) - _t137*(0.00043105962140247561*_t9 - 8.6211924280495122e-5) - _t137*(0.024791341596650416*_t11 - 0.01652756106443361*_t9 + 0.0011805400760309722) - _t137*(-0.0034460760421223241*_t11 + 0.0029865992365060142*_t13 + 0.00093983892057881566*_t9 - 3.4808848910326506e-5) - _t138*(2.6143502356252342e-5*_t9 - 1.1204358152679575e-5) - _t138*(0.0013106699190204952*_t11 - 0.0011915181082004501*_t9 + 0.00019858635136674169) - _t139*(0.0017043005008275441*_t11 - 0.0011362003338850294*_t9 + 8.1157166706073532e-5) - _t139*(-0.005319588007625752*_t11 + 0.004610309606608985*_t13 + 0.0014507967293524778*_t9 - 5.3733212198239919e-5);
  out[2] = df_dx;
#endif
}

static inline void mcml_f(const xc_func_type *p, double x, double u, double t, double *out) {

  double _hc0[3];
  mbeef_expansion(p, x, t, _hc0);

  const double f = _hc0[0];
  out[0] = f;
#ifndef XC_DONT_COMPILE_VXC
  const double df_dt = _hc0[1];
  out[1] = df_dt;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_du = 0;
  out[2] = df_du;
#endif
#ifndef XC_DONT_COMPILE_VXC
  const double df_dx = _hc0[2];
  out[3] = df_dx;
#endif
}

/* ---- top-level dispatch ---- */

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_unpol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double gaa = sigma[0];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = 0.2e1*my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[2];
  z_thr(p, 0, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t10 = 0.2e1*na;
  double _hc1[3];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = 0.2e1*_t9;
  const double dF_dna = 0.2e1*_t9 + 0.2e1*na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[3]*_t3)/na + _hc1[2]*_hc2[0]*_t2));
  const double dF_dgaa = _t10*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t6/_t3);
  const double dF_dla = _t10*my_piecewise3(_t8, 0, 0);
  const double dF_dta = _t10*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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

#ifndef XC_DONT_COMPILE_EXC
GPU_DEVICE_FUNCTION static inline void
func_exc_pol(const xc_func_type *p, size_t ip, const double *rho, const double *sigma, const double *lapl, const double *tau, xc_mgga_out_params *out)
{
  const double na = rho[0];
  const double nb = rho[1];
  const double gaa = sigma[0];
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (_t1 + na)/_t2;
  const double _t4 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/(M_CBRTPI*POW_1_3(_t2));
  double _hc0[2];
  z_thr(p, _t3, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t4, _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[2];
  z_thr(p, -_t3, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t4, _hc3[0], _hc4);
  double _hc5[4];
  mcml_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc5);

  const double zk = my_piecewise3(-_t1 - p->dens_threshold <= 0, 0, _hc4[0]*_hc5[0]) + my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  const double _t1 = -nb;
  const double _t2 = na + nb;
  const double _t3 = (0.1e1 / (_t2));
  const double _t4 = _t3*(_t1 + na);
  const double _t5 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t6 = (0.1e1 / 0.2e1)*_t5/POW_1_3(_t2);
  const double _t7 = sqrt(gaa);
  const double _t8 = (0.1e1 / (na * POW_1_3(na)));
  const double _t9 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t10 = sqrt(gbb);
  const double _t11 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t12 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t13 = -p->dens_threshold + na <= 0;
  const double _t14 = -_t1 - p->dens_threshold <= 0;
  const double _t16 = _t5/(_t2 * POW_1_3(_t2));
  const double _t18 = _t3*(_t4 - 0.1e1);
  const double _t22 = _t3*(_t4 + 0.1e1);
  double _hc0[2];
  z_thr(p, _t4, _hc0);
  double _hc1[3];
  lda_x_spin(p, _t6, _hc0[0], _hc1);
  double _hc2[4];
  mcml_f(p, _t7*_t8, 0, _t9*ta, _hc2);
  double _hc3[2];
  z_thr(p, -_t4, _hc3);
  double _hc4[3];
  lda_x_spin(p, _t6, _hc3[0], _hc4);
  double _hc5[4];
  mcml_f(p, _t10*_t11, 0, _t12*tb, _hc5);
  const double _t15 = my_piecewise3(_t13, 0, _hc1[0]*_hc2[0]) + my_piecewise3(_t14, 0, _hc4[0]*_hc5[0]);
  const double _t17 = _hc4[2]*_t16;
  const double _t19 = _hc3[1]*_hc4[1];
  const double _t20 = _hc1[2]*_t16;
  const double _t21 = _hc0[1]*_hc1[1];

  const double zk = _t15;
  const double dF_dna = _t15 + _t2*(my_piecewise3(_t13, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.5e1*_hc2[1]*ta/POW_1_3(na) + 0.4e1*_hc2[3]*_t7)/(na * na * POW_1_3(na)) - 0.1e1 / 0.6e1*_hc2[0]*(0.6e1*_t18*_t21 + _t20)) + my_piecewise3(_t14, 0, _hc5[0]*(-0.1e1 / 0.6e1*_t17 + _t18*_t19)));
  const double dF_dnb = _t15 + _t2*(my_piecewise3(_t13, 0, -_hc2[0]*((0.1e1 / 0.6e1)*_t20 + _t21*_t22)) + my_piecewise3(_t14, 0, -0.1e1 / 0.3e1*_hc4[0]*(0.5e1*_hc5[1]*tb/POW_1_3(nb) + 0.4e1*_hc5[3]*_t10)/(nb * nb * POW_1_3(nb)) + (0.1e1 / 0.6e1)*_hc5[0]*(-_t17 + 0.6e1*_t19*_t22)));
  const double dF_dgaa = _t2*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[3]*_t8/_t7);
  const double dF_dgab = 0;
  const double dF_dgbb = _t2*my_piecewise3(_t14, 0, (0.1e1 / 0.2e1)*_hc4[0]*_hc5[3]*_t11/_t10);
  const double dF_dla = _t2*my_piecewise3(_t13, 0, 0);
  const double dF_dlb = _t2*my_piecewise3(_t14, 0, 0);
  const double dF_dta = _t2*my_piecewise3(_t13, 0, _hc1[0]*_hc2[1]*_t9);
  const double dF_dtb = _t2*my_piecewise3(_t14, 0, _hc4[0]*_hc5[1]*_t12);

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

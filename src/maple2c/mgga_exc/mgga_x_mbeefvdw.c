/*
  Generated from python/mgga_exc/mgga_x_mbeefvdw.py via
  python/libxc_codegen.py. Do not edit -- regenerate via
  scripts/sympy2c/compile.py mgga_x_mbeefvdw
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

static inline void mbeef_xi(const xc_func_type *p, double p_, double *out) {
  const double _t1 = p_ + 6.5124000000000004;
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

static inline void mbeef_xj0(const xc_func_type *p, double a, double *out) {
  const double _t1 = (a * a);
  const double _t2 = _t1 - 0.1e1;
  const double _t3 = (a * a * a);
  const double _t4 = _t3*(_t3 + 0.1e1) + 0.1e1;
  const double _t5 = (0.1e1 / (_t4));
  const double _t6 = _t5*a;
  const double _t7 = 0.2e1*_t3 + 0.1e1;
  const double _t8 = _t2*_t7;
  const double _t9 = (_t2 * _t2);
  const double _t10 = _t6*_t9;
  const double _t11 = 0.6e1*_t5;

  const double f = (_t2 * _t2 * _t2)*_t5;
  const double df_da = 0.3e1*_t10*(-_t6*_t8 + 0.2e1);
  const double d2f_da2 = _t11*_t2*(0.5e1*_t1 - _t10*(0.5e1*_t3 + 0.1e1) - _t11*_t3*_t8 - 0.1e1 + 0.3e1*(_t7 * _t7)*_t9*(a * a * a * a)/(_t4 * _t4));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void mbeef_xj(const xc_func_type *p, double a, double *out) {
  const double _t1 = a > 10000.0;
  const double _t2 = a >= 10000.0;
  const double _t3 = my_piecewise3(_t1, a, 10000.0);
  const double _t4 = (0.1e1 / (_t3 * _t3 * _t3));
  const double _t5 = (0.1e1 / (_t3 * _t3));
  const double _t6 = (0.1e1 / (_t3));
  const double _t7 = my_piecewise3(_t1, 0.1e1, 0);
  const double _t8 = 0.3e1*_t4;
  const double _t9 = my_piecewise3(_t1, 0, 0.1e1);
  const double _t10 = my_piecewise3(_t1, 0, 0);
  const double _t11 = (_t7 * _t7);
  double _hc0[3];
  mbeef_xj0(p, my_piecewise3(_t1, 10000.0, a), _hc0);

  const double f = my_piecewise3(_t2, -_t4 - 0.3e1*_t5 + 0.1e1, _hc0[0]);
  const double df_da = my_piecewise3(_t2, _t7*_t8*(_t6 + 0.2e1), _hc0[1]*_t9);
  const double d2f_da2 = my_piecewise3(_t2, _t8*(_t10*_t6 + 0.2e1*_t10 - 0.4e1*_t11*_t5 - 0.6e1*_t11*_t6), _hc0[1]*_t10 + _hc0[2]*(_t9 * _t9));

  out[0] = f;
  out[1] = df_da;
  out[2] = d2f_da2;
}

static inline void mbeef_expansion(const xc_func_type *p, double x, double t, double *out) {
  const double _t1 = (x * x);
  const double _t2 = POW_1_3(0.6e1);
  const double _t3 = (0.1e1 / (M_PI * M_CBRTPI));
  const double _t4 = _t2*_t3;
  const double _t5 = _t1*_t4;
  const double _t64 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_PI * M_PI * M_CBRTPI * M_CBRTPI);
  const double _t114 = (0.5e1 / 0.18e2)*_t5;
  double _hc0[3];
  mbeef_xj(p, (0.5e1 / 0.9e1)*_t4*(-0.1e1 / 0.8e1*_t1 + t), _hc0);
  double _hc1[3];
  mbeef_xi(p, (0.1e1 / 0.24e2)*_t5, _hc1);
  const double _t6 = _hc0[0]*_hc1[0];
  const double _t7 = ((_hc0[0]) * (_hc0[0]));
  const double _t8 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t9 = ((_hc0[0]) * (_hc0[0]) * (_hc0[0]) * (_hc0[0]));
  const double _t10 = ((_hc1[0]) * (_hc1[0]));
  const double _t11 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t12 = ((_hc1[0]) * (_hc1[0]) * (_hc1[0]) * (_hc1[0]));
  const double _t13 = 0.033397520850000001*_t10 - 0.011132506949999999;
  const double _t14 = 0.048093638499999994*_t10 - 0.028856183099999998;
  const double _t15 = 0.3e1*_t7 - 0.1e1;
  const double _t16 = _hc1[0]*_t15;
  const double _t17 = 0.5e1*_t7;
  const double _t18 = _t17 - 0.3e1;
  const double _t19 = _t18*_t6;
  const double _t20 = -3.4474388774999999e-6*_t10 + 4.0220120237500001e-6*_t12 + 3.4474388775e-7;
  const double _t21 = -0.30e2*_t7 + 0.35e2*_t9 + 0.3e1;
  const double _t22 = 0.0078272711849999999*_t10 - 0.0026090903949999998;
  const double _t23 = (0.1e1 / 0.2e1)*_t15;
  const double _t24 = 9.8692388099999994e-7*_t10 - 3.2897462700000002e-7;
  const double _t25 = (0.1e1 / 0.2e1)*_t18;
  const double _t26 = _hc0[0]*_t25;
  const double _t27 = 3.3426850749999997e-7*_t10 - 2.005611045e-7;
  const double _t28 = 1.3747735324999999e-7*_t10 - 8.2486411950000003e-8;
  const double _t29 = -1.877810055e-6*_t10 + 2.1907783974999999e-6*_t12 + 1.877810055e-7;
  const double _t30 = 3.0284360849999999e-7*_t10 - 1.009478695e-7;
  const double _t31 = (0.1e1 / 0.8e1)*_t21;
  const double _t32 = -2.15369208375e-7*_t10 + 2.5126407643749999e-7*_t12 + 2.1536920837499999e-8;
  const double _t33 = 9.9331192000000003e-9*_t10 - 5.9598715200000002e-9;
  const double _t34 = _hc1[0]*_t33;
  const double _t35 = -1.2777084675000001e-8*_t10 + 1.4906598787500001e-8*_t12 + 1.2777084675e-9;
  const double _t36 = 0.30e2*_hc0[0];
  const double _t37 = _hc1[0]*_t14;
  const double _t38 = _t17 - 0.1e1;
  const double _t39 = _hc1[0]*_t38;
  const double _t40 = _t27*_t6;
  const double _t41 = 0.7e1*_t7 - 0.3e1;
  const double _t42 = _t41*_t6;
  const double _t43 = 0.15e2*_t38;
  const double _t44 = 0.25e2*_t41;
  const double _t45 = _hc0[0]*_t44;
  const double _t46 = _hc1[0]*_t28;
  const double _t47 = _hc0[0]*_hc0[2];
  const double _t48 = _hc0[2]*_hc1[0];
  const double _t49 = ((_hc0[1]) * (_hc0[1]));
  const double _t50 = _hc0[2]*_t6;
  const double _t51 = _hc0[0]*_t49;
  const double _t52 = _hc0[2]*_t7;
  const double _t53 = _hc0[2]*_t8;
  const double _t54 = _hc1[0]*_t49;
  const double _t55 = _t49*_t7;
  const double _t56 = (0.25e2 / 0.81e2)*_hc0[2];
  const double _t57 = (0.25e2 / 0.27e2)*_t47;
  const double _t58 = _hc0[2]*_t40;
  const double _t59 = _hc0[2]*_t17 - _hc0[2] + 0.10e2*_t51;
  const double _t60 = (0.25e2 / 0.54e2)*_t59;
  const double _t61 = -0.3e1*_t47 - 0.3e1*_t49 + 0.7e1*_t53 + 0.21e2*_t55;
  const double _t62 = _hc1[0]*_t61;
  const double _t63 = (0.125e3 / 0.162e3)*_t61;
  const double _t65 = _hc0[1]*_t8;
  const double _t66 = _hc0[0]*_hc0[1];
  const double _t67 = _hc1[0]*_hc1[1];
  const double _t68 = 0.012023409624999998*_t10;
  const double _t69 = _t68 - 0.0024046819249999999;
  const double _t70 = 8.3567126874999994e-8*_t10;
  const double _t71 = _t70 - 1.6713425375e-8;
  const double _t72 = 2.4832798000000001e-9*_t10;
  const double _t73 = _t72 - 4.9665596000000001e-10;
  const double _t74 = _hc0[0]*_hc1[1];
  const double _t75 = _t18*_t74;
  const double _t76 = _hc0[1]*_t6;
  const double _t77 = 3.4369338312499998e-8*_t10;
  const double _t78 = _t77 - 6.8738676625000003e-9;
  const double _t79 = 7.302594658333333e-7*_t10 - 3.129683425e-7;
  const double _t80 = 1.3406706745833332e-6*_t10 - 5.7457314624999994e-7;
  const double _t81 = 4.9688662625000003e-9*_t10 - 2.1295141124999999e-9;
  const double _t82 = _hc1[1]*_t19;
  const double _t83 = 8.3754692145833324e-8*_t10 - 3.5894868062499996e-8;
  const double _t84 = (0.5e1 / 0.36e2)*_hc0[1];
  const double _t85 = _hc0[1]*_hc1[0];
  const double _t86 = _hc0[1]*_t7;
  const double _t87 = -0.5e1 / 0.12e2*_hc0[0]*_hc0[1]*_t22 - 0.5e1 / 0.12e2*_hc0[0]*_hc0[1]*_t29 - 0.5e1 / 0.36e2*_hc0[1]*_t13 + (0.5e1 / 0.12e2)*_hc0[1]*_t40 - 0.0096844036013888912*_hc0[1] + 0.012570728*_hc1[1]*_t10 - 0.0020623328104166666*_hc1[1]*_t11 - 0.0013251003999999995*_hc1[1]*_t15 + 0.00065227259874999996*_hc1[1]*_t16 + 1.0466552708333332e-9*_hc1[1]*_t21 + 0.0055662534749999987*_hc1[1]*_t6 - 0.012147009850000001*_hc1[1] + _t20*_t84 + _t37*_t84 + 0.0063032950833333337*_t85 + 0.0014666056458333336*_t86;
  const double _t88 = _hc1[1]*_t85;
  const double _t89 = _hc0[1]*_hc1[1];
  const double _t90 = _t6*_t89;
  const double _t91 = 0.50e2*_hc0[2];
  const double _t92 = _t38*_t89;
  const double _t93 = _hc0[1]*_t74;
  const double _t94 = _t41*_t93;
  const double _t95 = _t39*_t89;
  const double _t96 = _t42*_t89;
  const double _t97 = _hc1[1]*_t11;
  const double _t98 = _hc1[2]*_t5;
  const double _t99 = _hc1[0]*_t98;
  const double _t100 = ((_hc1[1]) * (_hc1[1]));
  const double _t101 = _t100*_t5;
  const double _t102 = _t11*_t98;
  const double _t103 = _t10*_t101;
  const double _t104 = _hc1[0]*_t101;
  const double _t105 = _t10*_t98;
  const double _t106 = _t47*_t5;
  const double _t107 = _t49*_t5;
  const double _t108 = 0.15e2*_t106 + 0.15e2*_t107 - 0.35e2*_t5*_t53 - 0.105e3*_t5*_t55 + 0.252e3*_t65 - 0.108e3*_t66;
  const double _t109 = _hc0[2]*_t5;
  const double _t110 = 0.36e2*_hc0[1] - 0.5e1*_t109 + 0.50e2*_t5*_t51 + 0.25e2*_t5*_t52 - 0.180e3*_t86;
  const double _t111 = (0.5e1 / 0.864e3)*_t110;
  const double _t112 = (0.25e2 / 0.2592e4)*_t108;
  const double _t113 = _hc0[0]*_t101;
  const double _t115 = (0.25e2 / 0.432e3)*_t106;

  const double f = -_hc0[0]*_t13 + _hc0[0]*_t20 - 0.069727705930000008*_hc0[0] - 1.255986325e-8*_hc1[0]*_t21 + _hc1[0]*_t23*_t27 + 0.14576411820000001*_hc1[0] - 0.085128253912499993*_t10 - 0.050282911999999999*_t11 + 0.0061869984312500001*_t12 + _t14*_t6 + 0.015901204799999999*_t16 - 0.00304169132*_t19 - _t22*_t23 - _t23*_t29 - _t24*_t26 - _t25*_t28*_t6 + _t26*_t32 + _t30*_t31 + _t31*_t34 - _t31*_t35 + 0.045383724600000001*_t6 + 0.0217681859775*_t7 + 0.0035198535500000003*_t8 + 0.00061919587624999998*_t9 + 1.1909080137835;
  const double df_dt = (0.1e1 / 0.18e2)*_hc0[1]*_t4*(0.43536371955000003*_hc0[0] + 0.45383724600000003*_hc1[0] - 0.33400968288877503*_t10 + 4.0220120237500001e-5*_t12 - _t22*_t36 - _t24*_t43 - _t29*_t36 + _t30*_t45 + _t32*_t43 + _t33*_t44*_t6 - _t35*_t45 + 0.10e2*_t37 - 0.091250739600000005*_t39 + 0.30e2*_t40 - 2.5119726499999999e-6*_t42 - _t43*_t46 + 0.95407228799999999*_t6 + 0.10559560650000002*_t7 + 0.024767835050000003*_t8 - 0.5859485423611227);
  const double d2f_dt2 = _t64*(-0.021520896891975314*_hc0[2] - 0.002816380851851851*_hc1[0]*_t59 - _t13*_t56 + _t20*_t56 - _t22*_t57 - _t24*_t60 - _t29*_t57 + _t30*_t63 + _t32*_t60 + _t34*_t63 - _t35*_t63 + _t37*_t56 - _t46*_t60 + 0.013437151837962963*_t47 + 0.014007322407407409*_t48 - _t49*(0.0072474733194444448*_t10 - 0.0024158244398148148) - _t49*(-1.7387130138888889e-6*_t10 + 2.0284985162037036e-6*_t12 + 1.7387130138888888e-7) + 0.013437151837962963*_t49 + 0.029446675555555555*_t50 + 0.0065182473148148153*_t51 + 0.0032591236574074076*_t52 + 0.00076443935339506181*_t53 + _t54*(3.0950787731481478e-7*_t10 - 1.8570472638888889e-7) + 0.029446675555555555*_t54 + 0.0022933180601851853*_t55 + (0.25e2 / 0.27e2)*_t58 - 7.7530020061728399e-8*_t62);
  const double df_dx = _t4*x*(3.4888509027777772e-8*_hc0[0]*_hc0[1]*_hc1[0]*_t41 + (0.25e2 / 0.72e2)*_hc0[0]*_hc0[1]*_t35*_t41 + (0.1e1 / 0.2e1)*_hc0[0]*_hc1[0]*_hc1[1]*_t18*_t83 + _hc0[0]*_hc1[0]*_hc1[1]*_t80 + _hc0[0]*_hc1[1]*_t69 + 0.0037819770499999991*_hc0[0]*_hc1[1] + (0.5e1 / 0.24e2)*_hc0[1]*_hc1[0]*_t28*_t38 + 0.0012673713833333334*_hc0[1]*_hc1[0]*_t38 + (0.5e1 / 0.24e2)*_hc0[1]*_t24*_t38 - 0.5e1 / 0.24e2*_hc0[1]*_t32*_t38 - 0.25e2 / 0.72e2*_hc0[1]*_t33*_t42 + 6.3092418437499993e-9*_hc1[0]*_hc1[1]*_t21 + (0.1e1 / 0.2e1)*_hc1[1]*_t15*_t71 + (0.1e1 / 0.8e1)*_hc1[1]*_t21*_t73 - _t23*_t67*_t79 - _t25*_t74*_t78 - 0.25e2 / 0.72e2*_t30*_t41*_t66 - _t31*_t67*_t81 - 0.00034399770902777781*_t65 - 0.006046718327083333*_t66 - 0.014188042318749995*_t67 - 0.00025347427666666663*_t75 - 0.013251003999999997*_t76 - 8.2243656749999991e-8*_t82 - _t87);
  const double d2f_dx_dt = (0.1e1 / 0.648e3)*_t64*x*(4.5426541274999988e-5*_hc0[0]*_hc0[1]*_hc1[0]*_hc1[1]*_t41 + 0.900e3*_hc0[0]*_hc0[1]*_hc1[1]*_t41*_t73 + 0.1080e4*_hc0[0]*_hc0[1]*_hc1[1]*_t71 + 2.8622168639999996*_hc0[0]*_hc0[1]*_hc1[1] + 0.150e3*_hc0[0]*_hc0[2]*_t22 + 0.150e3*_hc0[0]*_hc0[2]*_t29 + 0.540e3*_hc0[1]*_hc1[0]*_hc1[1]*_t38*_t83 + 0.360e3*_hc0[1]*_hc1[0]*_hc1[1]*_t80 + 0.360e3*_hc0[1]*_hc1[1]*_t69 + 1.3615117379999999*_hc0[1]*_hc1[1] + 0.50e2*_hc0[2]*_t13 + 3.4863852965000008*_hc0[2] + 0.75e2*_hc1[0]*_t28*_t59 + 0.45625369799999999*_hc1[0]*_t59 + 1.2559863250000001e-5*_hc1[0]*_t61 - _t20*_t91 + 0.150e3*_t22*_t49 + 0.75e2*_t24*_t59 - 0.150e3*_t27*_t54 + 0.150e3*_t29*_t49 - 0.125e3*_t30*_t61 - 0.75e2*_t32*_t59 - 0.125e3*_t33*_t62 + 0.125e3*_t35*_t61 - _t37*_t91 - 2.1768185977500001*_t47 - 2.2691862300000003*_t48 - 2.1768185977500001*_t49 - 4.7703614400000003*_t50 - 1.0559560650000002*_t51 - 0.52797803250000008*_t52 - 0.12383917525000002*_t53 - 4.7703614400000003*_t54 - 0.37151752575000002*_t55 - 0.150e3*_t58 - 0.540e3*_t78*_t92 - 0.1080e4*_t79*_t90 - 0.900e3*_t81*_t96 - 2.0038512509999999*_t88 - 1.4089088133000001*_t90 - 0.27375221879999995*_t92 - 7.5359179499999985e-6*_t94 - 8.8823149289999986e-5*_t95);
  const double d2f_dx2 = _t4*((0.25e2 / 0.36e2)*_hc0[0]*_hc0[1]*_hc1[0]*_hc1[1]*_t1*_t2*_t3*_t41*_t81 + (0.5e1 / 0.6e1)*_hc0[0]*_hc0[1]*_hc1[0]*_hc1[1]*_t1*_t2*_t3*_t79 + 0.0010871209979166666*_hc0[0]*_hc0[1]*_hc1[0]*_hc1[1]*_t1*_t2*_t3 + 5.8147515046296278e-9*_hc0[0]*_hc0[1]*_hc1[1]*_t1*_t2*_t3*_t41 + (0.25e2 / 0.432e3)*_hc0[0]*_hc0[2]*_hc1[0]*_t1*_t2*_t27*_t3 + 0.0018404172222222222*_hc0[0]*_hc0[2]*_hc1[0]*_t1*_t2*_t3 + 0.00083982198987268516*_hc0[0]*_hc0[2]*_t1*_t2*_t3 + 0.00378197705*_hc0[0]*_hc1[1] + 0.00031516475416666666*_hc0[0]*_hc1[2]*_t1*_t2*_t3 + 0.00040739045717592596*_hc0[0]*_t1*_t2*_t3*_t49 - 2.1122856388888879e-5*_hc0[0]*_t18*_t98 + (0.1e1 / 0.2e1)*_hc0[0]*_t18*(-2.991239005208333e-9*_t101 + 6.9795576788194431e-9*_t102 + 2.0938673036458331e-8*_t103 - 3.5894868062499996e-8*_t67 + 8.3754692145833324e-8*_t97 - 2.991239005208333e-9*_t99) + _hc0[0]*(_hc1[1]*_t68 - 0.0024046819249999999*_hc1[1] + 0.0020039016041666661*_t104 + 0.0010019508020833331*_t105 - 0.00020039016041666666*_t98) + _hc0[0]*(-4.7881095520833324e-8*_t101 + 1.1172255621527777e-7*_t102 + 3.3516766864583331e-7*_t103 - 5.7457314624999994e-7*_t67 + 1.3406706745833332e-6*_t97 - 4.7881095520833324e-8*_t99) + 6.853638062499999e-8*_hc0[1]*_hc1[0]*_hc1[1]*_t1*_t2*_t3*_t38 + 0.0015461815208333333*_hc0[1]*_hc1[0]*_hc1[1]*_t1*_t2*_t3 + (0.5e1 / 0.12e2)*_hc0[1]*_hc1[1]*_t1*_t2*_t3*_t38*_t78 + 0.00021122856388888883*_hc0[1]*_hc1[1]*_t1*_t2*_t3*_t38 + (0.25e2 / 0.1296e4)*_hc0[2]*_hc1[0]*_t1*_t14*_t2*_t3 + 0.00087545765046296306*_hc0[2]*_hc1[0]*_t1*_t2*_t3 + (0.25e2 / 0.1296e4)*_hc0[2]*_t1*_t2*_t20*_t3 + 0.00020369522858796298*_hc0[2]*_t1*_t2*_t3*_t7 + 4.7777459587191363e-5*_hc0[2]*_t1*_t2*_t3*_t8 + 6.3092418437499976e-9*_hc1[0]*_hc1[1]*_t21 + 5.2577015364583327e-10*_hc1[0]*_hc1[2]*_t1*_t2*_t21*_t3 + _hc1[0]*_t1*_t2*_t3*_t49*(1.9344242332175923e-8*_t10 - 1.1606545399305555e-8) + 0.0018404172222222222*_hc1[0]*_t1*_t2*_t3*_t49 + 9.6912525077160491e-10*_hc1[0]*_t108 - 3.5204760648148144e-5*_hc1[0]*_t110 + 0.00017186106753472219*_hc1[2]*_t1*_t11*_t2*_t3 + 0.00011042503333333331*_hc1[2]*_t1*_t15*_t2*_t3 + 0.0010122508208333333*_hc1[2]*_t1*_t2*_t3 + 0.00051558320260416664*_t1*_t10*_t100*_t2*_t3 + _t1*_t100*_t2*_t3*(-1.5773104609374999e-8*_t7 + 1.8401955377604165e-8*_t9 + 1.5773104609374998e-9) + 0.00014333237876157408*_t1*_t2*_t3*_t49*_t7 + 0.00083982198987268516*_t1*_t2*_t3*_t49 - _t101*(0.00016306814968749999*_t7 - 5.4356049895833328e-5) - 0.0011823368598958331*_t101 - 0.0020951213333333333*_t104 - 0.0010475606666666666*_t105 - _t107*(0.0004529670824652778*_t10 - 0.00015098902748842592) - _t107*(-1.0866956336805556e-7*_t10 + 1.2678115726273148e-7*_t12 + 1.0866956336805555e-8) + (0.25e2 / 0.2592e4)*_t108*_t35 - 0.25e2 / 0.1296e4*_t109*_t13 - 0.0013450560557484571*_t109 + (0.5e1 / 0.864e3)*_t110*_t32 - _t111*_t24 - _t111*_t46 - _t112*_t30 - _t112*_t34 - _t113*(3.4268190312499995e-8*_t7 - 2.0560914187499994e-8) - 0.00046385445624999995*_t113 - _t114*_t69*_t89 - _t114*_t80*_t88 - _t115*_t22 - _t115*_t29 + (0.1e1 / 0.2e1)*_t15*(_hc1[1]*_t70 - 1.6713425375e-8*_hc1[1] + 1.3927854479166664e-8*_t104 + 6.9639272395833322e-9*_t105 - 1.3927854479166665e-9*_t98) - 5.4356049895833328e-5*_t16*_t98 - 6.853638062499997e-9*_t19*_t98 - 8.7221272569444428e-11*_t21*_t98 + (0.1e1 / 0.8e1)*_t21*(_hc1[1]*_t72 - 4.9665596000000001e-10*_hc1[1] + 4.1387996666666664e-10*_t104 + 2.0693998333333332e-10*_t105 - 4.1387996666666666e-11*_t98) - _t23*(-2.6080695208333331e-8*_t101 + 6.0854955486111104e-8*_t102 + 1.8256486645833332e-7*_t103 - 3.129683425e-7*_t67 + 7.302594658333333e-7*_t97 - 2.6080695208333331e-8*_t99) - _t26*(_hc1[1]*_t77 - 6.8738676625000003e-9*_hc1[1] + 5.728223052083333e-9*_t104 + 2.8641115260416665e-9*_t105 - 5.7282230520833332e-10*_t98) - _t31*(-1.7745950937499997e-10*_t101 + 4.1407218854166666e-10*_t102 + 1.2422165656250001e-9*_t103 - 2.1295141124999999e-9*_t67 + 4.9688662625000003e-9*_t97 - 1.7745950937499997e-10*_t99) - 0.5e1 / 0.6e1*_t5*_t71*_t93 - 0.25e2 / 0.36e2*_t5*_t73*_t94 - 0.5e1 / 0.12e2*_t5*_t83*_t95 - 0.0010505491805555553*_t5*_t89 - 0.0022085006666666667*_t5*_t93 - 3.5051343576388875e-8*_t5*_t96 - 0.00046385445624999995*_t6*_t98 - 0.00034399770902777775*_t65 - 0.0060467183270833339*_t66 - 0.014188042318749998*_t67 - 0.00025347427666666658*_t75 - 0.013251003999999999*_t76 - 8.2243656749999978e-8*_t82 - _t87 - 0.0011823368598958331*_t99);

  out[0] = f;
  out[1] = df_dt;
  out[2] = d2f_dt2;
  out[3] = df_dx;
  out[4] = d2f_dx_dt;
  out[5] = d2f_dx2;
}

static inline void mbeefvdw_f(const xc_func_type *p, double x, double u, double t, double *out) {
  double _hc0[6];
  mbeef_expansion(p, x, t, _hc0);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*POW_1_3(0.12e2)/(M_CBRTPI*POW_1_3(na)), _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, M_CBRT2*sqrt(gaa)/(na * POW_1_3(na)), 0, (POW_1_3(0.2e1) * POW_1_3(0.2e1))*ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);

  const double zk = my_piecewise3(-p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0, 0, _hc1[0]*_hc2[0]);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.12e2)/M_CBRTPI;
  const double _t3 = sqrt(gaa);
  const double _t4 = M_CBRT2;
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = _t4*_t5;
  const double _t7 = (POW_1_3(0.2e1) * POW_1_3(0.2e1))/(na * POW_1_3(na) * POW_1_3(na));
  const double _t8 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t2, _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, _t3*_t6, 0, _t7*ta, _hc2);
  const double _t9 = my_piecewise3(_t8, 0, _hc1[0]*_hc2[0]);

  const double zk = _t9;
  const double dF_dna = _t9 + na*my_piecewise3(_t8, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*_t4*(0.5e1*_hc2[1]*_t1*_t4*ta + 0.4e1*_hc2[6]*_t3)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t8, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t6/_t3);
  const double dF_dla = na*my_piecewise3(_t8, 0, 0);
  const double dF_dta = na*my_piecewise3(_t8, 0, _hc1[0]*_hc2[1]*_t7);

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
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double ta = tau[0];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = (0.1e1 / (M_CBRTPI));
  const double _t3 = POW_1_3(0.12e2)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = M_CBRT2;
  const double _t6 = (0.1e1 / (na * POW_1_3(na)));
  const double _t7 = _t5*_t6;
  const double _t8 = (POW_1_3(0.2e1) * POW_1_3(0.2e1));
  const double _t9 = _t8/(na * POW_1_3(na) * POW_1_3(na));
  const double _t10 = -p->dens_threshold + (0.1e1 / 0.2e1)*na <= 0;
  const double _t13 = 0.4e1*_t4;
  const double _t14 = 0.5e1*ta;
  const double _t15 = _t1*_t14*_t5;
  const double _t20 = (0.1e1 / (_t4));
  const double _t23 = my_piecewise3(_t10, 0, 0);
  const double _t24 = _t23*na;
  const double _t26 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t27 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t28 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t32 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t34 = 0.2e1*_t8;
  const double _t36 = (0.1e1 / (na * na * na));
  double _hc1[6];
  lda_x_spin(p, (0.1e1 / 0.2e1)*_t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, _t4*_t7, 0, _t9*ta, _hc2);
  const double _t11 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[0]);
  const double _t12 = _hc1[3]*_hc2[0]*_t3;
  const double _t16 = _hc2[1]*_t15 + _hc2[6]*_t13;
  const double _t17 = 0.2e1*_hc1[0];
  const double _t18 = _t17*_t5;
  const double _t19 = my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_t6*(_t12 + _t16*_t18/na));
  const double _t21 = _hc1[0]*_t20;
  const double _t22 = my_piecewise3(_t10, 0, (0.1e1 / 0.2e1)*_hc2[6]*_t21*_t7);
  const double _t25 = my_piecewise3(_t10, 0, _hc1[0]*_hc2[1]*_t9);
  const double _t29 = _hc1[3]*_t2;
  const double _t30 = M_CBRT3*_t29;
  const double _t31 = _hc2[1]*_t8;
  const double _t33 = _hc2[6]*_t5;
  const double _t35 = _hc2[7]/(na * na * na * na);

  const double zk = _t11;
  const double dF_dna = _t11 + _t19*na;
  const double dF_dgaa = _t22*na;
  const double dF_dla = _t24;
  const double dF_dta = _t25*na;
  const double d2F_dna2 = 0.2e1*_t19 + na*my_piecewise3(_t10, 0, (0.2e1 / 0.9e1)*_hc1[0]*(_t14*(_hc2[2]*_t15 + _hc2[7]*_t13)/pow(na, 0.5e1) + 0.20e2*_t28*_t31*ta + 0.14e2*_t32*_t33*_t4 + _t34*_t4*(_hc2[7]*_t15 + _hc2[9]*_t13)/(na * na * na * na * POW_1_3(na) * POW_1_3(na))) + (0.1e1 / 0.18e2)*POW_1_3(0.18e2)*_hc1[5]*_hc2[0]*_t26/(M_CBRTPI * M_CBRTPI) + (0.2e1 / 0.9e1)*_t12*_t27 + (0.2e1 / 0.9e1)*_t16*_t28*_t30);
  const double d2F_dna_dgaa = _t22 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.6e1*_hc2[6]*_t20*_t26*_t30 - 0.1e1 / 0.6e1*_t17*(_hc2[9]*_t28*_t34 + _t14*_t20*_t35 + 0.2e1*_t20*_t27*_t33));
  const double d2F_dna_dla = _t23*(na + 0.1e1);
  const double d2F_dna_dta = _t25 + na*my_piecewise3(_t10, 0, -0.1e1 / 0.3e1*_hc1[0]*(0.10e2*_hc2[2]*_t5*ta/(na * na * na * na * POW_1_3(na)) + 0.5e1*_t26*_t31 + 0.8e1*_t35*_t4) - 0.1e1 / 0.3e1*POW_1_3(0.6e1)*_hc2[1]*_t29*_t36);
  const double d2F_dgaa2 = na*my_piecewise3(_t10, 0, (0.1e1 / 0.4e1)*_hc1[0]*_t7*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5*_t6/gaa));
  const double d2F_dgaa_dla = _t24;
  const double d2F_dgaa_dta = na*my_piecewise3(_t10, 0, _hc2[7]*_t21*_t36);
  const double d2F_dla2 = _t24;
  const double d2F_dla_dta = _t24;
  const double d2F_dta2 = na*my_piecewise3(_t10, 0, _hc2[2]*_t18*_t32);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / 0.2e1)*POW_1_3(0.6e1)/M_CBRTPI;
  double _hc1[6];
  lda_x_spin(p, _t1/POW_1_3(na), _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, sqrt(gaa)/(na * POW_1_3(na)), 0, ta/(na * POW_1_3(na) * POW_1_3(na)), _hc2);
  double _hc3[6];
  lda_x_spin(p, _t1/POW_1_3(nb), _hc0[0], _hc3);
  double _hc4[10];
  mbeefvdw_f(p, sqrt(gbb)/(nb * POW_1_3(nb)), 0, tb/(nb * POW_1_3(nb) * POW_1_3(nb)), _hc4);

  const double zk = (na*my_piecewise3(-p->dens_threshold + na <= 0, 0, _hc1[0]*_hc2[0]) + nb*my_piecewise3(-p->dens_threshold + nb <= 0, 0, _hc3[0]*_hc4[0]))/(na + nb);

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

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  mbeefvdw_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(0.2e1*_hc1[0]*(0.5e1*_hc2[1]*_t1*ta + 0.4e1*_hc2[6]*_t4)/na + _hc1[3]*_hc2[0]*_t2));
  const double dF_dnb = _t14 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(0.2e1*_hc3[0]*(0.5e1*_hc4[1]*_t7*tb + 0.4e1*_hc4[6]*_t8)/nb + _hc3[3]*_hc4[0]*_t2));
  const double dF_dgaa = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_hc2[6]*_t5/_t4);
  const double dF_dgab = 0;
  const double dF_dgbb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_hc4[6]*_t9/_t8);
  const double dF_dla = na*my_piecewise3(_t11, 0, 0);
  const double dF_dlb = nb*my_piecewise3(_t13, 0, 0);
  const double dF_dta = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double dF_dtb = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);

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
  const double gbb = sigma[2];
  const double la = (lapl != NULL) ? lapl[0] : 0.0;
  const double lb = (lapl != NULL) ? lapl[1] : 0.0;
  const double ta = tau[0];
  const double tb = tau[1];

  double _hc0[3];
  z_thr(p, 0.1e1, _hc0);
  const double _t1 = (0.1e1 / (POW_1_3(na)));
  const double _t2 = POW_1_3(0.6e1)/M_CBRTPI;
  const double _t3 = (0.1e1 / 0.2e1)*_t2;
  const double _t4 = sqrt(gaa);
  const double _t5 = (0.1e1 / (na * POW_1_3(na)));
  const double _t6 = (0.1e1 / (na * POW_1_3(na) * POW_1_3(na)));
  const double _t7 = (0.1e1 / (POW_1_3(nb)));
  const double _t8 = sqrt(gbb);
  const double _t9 = (0.1e1 / (nb * POW_1_3(nb)));
  const double _t10 = (0.1e1 / (nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t11 = -p->dens_threshold + na <= 0;
  const double _t13 = -p->dens_threshold + nb <= 0;
  const double _t17 = 0.4e1*_t4;
  const double _t19 = _t1*ta;
  const double _t25 = 0.4e1*_t8;
  const double _t27 = _t7*tb;
  const double _t31 = (0.1e1 / (_t4));
  const double _t35 = (0.1e1 / (_t8));
  const double _t39 = my_piecewise3(_t11, 0, 0);
  const double _t40 = _t39*na;
  const double _t41 = my_piecewise3(_t13, 0, 0);
  const double _t42 = _t41*nb;
  const double _t45 = (0.1e1 / (na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t46 = (POW_1_3(0.6e1) * POW_1_3(0.6e1))/(M_CBRTPI * M_CBRTPI);
  const double _t47 = (0.1e1 / (na * na * POW_1_3(na)));
  const double _t48 = (0.1e1 / (na * na * na * POW_1_3(na) * POW_1_3(na)));
  const double _t49 = 0.4e1*_t48;
  const double _t50 = (0.1e1 / (na * na * na * POW_1_3(na)));
  const double _t52 = 0.5e1*_t19;
  const double _t53 = 0.5e1*ta;
  const double _t54 = (0.1e1 / (nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t55 = (0.1e1 / (nb * nb * POW_1_3(nb)));
  const double _t56 = (0.1e1 / (nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)));
  const double _t57 = 0.4e1*_t56;
  const double _t58 = (0.1e1 / (nb * nb * nb * POW_1_3(nb)));
  const double _t60 = 0.5e1*_t27;
  const double _t61 = 0.5e1*tb;
  const double _t62 = (0.1e1 / (na * na * na * na));
  const double _t64 = (0.1e1 / (nb * nb * nb * nb));
  const double _t66 = (0.1e1 / (na * na * na));
  const double _t67 = (0.1e1 / (nb * nb * nb));
  double _hc1[6];
  lda_x_spin(p, _t1*_t3, _hc0[0], _hc1);
  double _hc2[10];
  mbeefvdw_f(p, _t4*_t5, 0, _t6*ta, _hc2);
  double _hc3[6];
  lda_x_spin(p, _t3*_t7, _hc0[0], _hc3);
  double _hc4[10];
  mbeefvdw_f(p, _t8*_t9, 0, _t10*tb, _hc4);
  const double _t12 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[0]);
  const double _t14 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[0]);
  const double _t15 = _hc1[3]*_t2;
  const double _t16 = _hc2[0]*_t15;
  const double _t18 = 0.5e1*_hc2[1];
  const double _t20 = _hc2[6]*_t17 + _t18*_t19;
  const double _t21 = 0.2e1*_hc1[0];
  const double _t22 = my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_t5*(_t16 + _t20*_t21/na));
  const double _t23 = _hc3[3]*_t2;
  const double _t24 = _hc4[0]*_t23;
  const double _t26 = 0.5e1*_hc4[1];
  const double _t28 = _hc4[6]*_t25 + _t26*_t27;
  const double _t29 = 0.2e1*_hc3[0];
  const double _t30 = my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_t9*(_t24 + _t28*_t29/nb));
  const double _t32 = _hc2[6]*_t31;
  const double _t33 = _hc1[0]*_t5;
  const double _t34 = my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_t32*_t33);
  const double _t36 = _hc4[6]*_t35;
  const double _t37 = _hc3[0]*_t9;
  const double _t38 = my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_t36*_t37);
  const double _t43 = my_piecewise3(_t11, 0, _hc1[0]*_hc2[1]*_t6);
  const double _t44 = my_piecewise3(_t13, 0, _hc3[0]*_hc4[1]*_t10);
  const double _t51 = _hc2[7]*_t17;
  const double _t59 = _hc4[7]*_t25;
  const double _t63 = _hc2[7]*_t31;
  const double _t65 = _hc4[7]*_t35;

  const double zk = (_t12*na + _t14*nb)/(na + nb);
  const double dF_dna = _t12 + _t22*na;
  const double dF_dnb = _t14 + _t30*nb;
  const double dF_dgaa = _t34*na;
  const double dF_dgab = 0;
  const double dF_dgbb = _t38*nb;
  const double dF_dla = _t40;
  const double dF_dlb = _t42;
  const double dF_dta = _t43*na;
  const double dF_dtb = _t44*nb;
  const double d2F_dna2 = 0.2e1*_t22 + na*my_piecewise3(_t11, 0, (0.1e1 / 0.9e1)*_hc1[0]*(0.40e2*_hc2[1]*_t48*ta + 0.28e2*_hc2[6]*_t4*_t50 + _t17*(_hc2[7]*_t52 + _hc2[9]*_t17)/(na * na * na * na * POW_1_3(na) * POW_1_3(na)) + _t53*(_hc2[2]*_t52 + _t51)/pow(na, 0.5e1)) + (0.1e1 / 0.36e2)*_hc1[5]*_hc2[0]*_t45*_t46 + (0.1e1 / 0.36e2)*_t15*_t20*_t49 + (0.2e1 / 0.9e1)*_t16*_t47);
  const double d2F_dna_dnb = 0;
  const double d2F_dnb2 = 0.2e1*_t30 + nb*my_piecewise3(_t13, 0, (0.1e1 / 0.9e1)*_hc3[0]*(0.40e2*_hc4[1]*_t56*tb + 0.28e2*_hc4[6]*_t58*_t8 + _t25*(_hc4[7]*_t60 + _hc4[9]*_t25)/(nb * nb * nb * nb * POW_1_3(nb) * POW_1_3(nb)) + _t61*(_hc4[2]*_t60 + _t59)/pow(nb, 0.5e1)) + (0.1e1 / 0.36e2)*_hc3[5]*_hc4[0]*_t46*_t54 + (0.1e1 / 0.36e2)*_t23*_t28*_t57 + (0.2e1 / 0.9e1)*_t24*_t55);
  const double d2F_dna_dgaa = _t34 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.12e2*_t15*_t32*_t45 - 0.1e1 / 0.12e2*_t21*(_hc2[9]*_t49 + 0.4e1*_t32*_t47 + _t53*_t62*_t63));
  const double d2F_dna_dgab = 0;
  const double d2F_dna_dgbb = 0;
  const double d2F_dnb_dgaa = 0;
  const double d2F_dnb_dgab = 0;
  const double d2F_dnb_dgbb = _t38 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.12e2*_t23*_t36*_t54 - 0.1e1 / 0.12e2*_t29*(_hc4[9]*_t57 + 0.4e1*_t36*_t55 + _t61*_t64*_t65));
  const double d2F_dna_dla = _t39*(na + 0.1e1);
  const double d2F_dna_dlb = 0;
  const double d2F_dnb_dla = 0;
  const double d2F_dnb_dlb = _t41*(nb + 0.1e1);
  const double d2F_dna_dta = _t43 + na*my_piecewise3(_t11, 0, -0.1e1 / 0.6e1*_hc2[1]*_t15*_t66 - 0.1e1 / 0.6e1*_t21*(_hc2[2]*_t53/(na * na * na * na * POW_1_3(na)) + _t18*_t45 + _t51*_t62));
  const double d2F_dna_dtb = 0;
  const double d2F_dnb_dta = 0;
  const double d2F_dnb_dtb = _t44 + nb*my_piecewise3(_t13, 0, -0.1e1 / 0.6e1*_hc4[1]*_t23*_t67 - 0.1e1 / 0.6e1*_t29*(_hc4[2]*_t61/(nb * nb * nb * nb * POW_1_3(nb)) + _t26*_t54 + _t59*_t64));
  const double d2F_dgaa2 = na*my_piecewise3(_t11, 0, (0.1e1 / 0.4e1)*_t33*(-_hc2[6]/pow(gaa, 0.3e1 / 0.2e1) + _hc2[9]*_t5/gaa));
  const double d2F_dgaa_dgab = 0;
  const double d2F_dgaa_dgbb = 0;
  const double d2F_dgab2 = 0;
  const double d2F_dgab_dgbb = 0;
  const double d2F_dgbb2 = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.4e1)*_t37*(-_hc4[6]/pow(gbb, 0.3e1 / 0.2e1) + _hc4[9]*_t9/gbb));
  const double d2F_dgaa_dla = _t40;
  const double d2F_dgaa_dlb = 0;
  const double d2F_dgab_dla = 0;
  const double d2F_dgab_dlb = 0;
  const double d2F_dgbb_dla = 0;
  const double d2F_dgbb_dlb = _t42;
  const double d2F_dgaa_dta = na*my_piecewise3(_t11, 0, (0.1e1 / 0.2e1)*_hc1[0]*_t63*_t66);
  const double d2F_dgaa_dtb = 0;
  const double d2F_dgab_dta = 0;
  const double d2F_dgab_dtb = 0;
  const double d2F_dgbb_dta = 0;
  const double d2F_dgbb_dtb = nb*my_piecewise3(_t13, 0, (0.1e1 / 0.2e1)*_hc3[0]*_t65*_t67);
  const double d2F_dla2 = _t40;
  const double d2F_dla_dlb = 0;
  const double d2F_dlb2 = _t42;
  const double d2F_dla_dta = _t40;
  const double d2F_dla_dtb = 0;
  const double d2F_dlb_dta = 0;
  const double d2F_dlb_dtb = _t42;
  const double d2F_dta2 = na*my_piecewise3(_t11, 0, _hc1[0]*_hc2[2]*_t50);
  const double d2F_dta_dtb = 0;
  const double d2F_dtb2 = nb*my_piecewise3(_t13, 0, _hc3[0]*_hc4[2]*_t58);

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

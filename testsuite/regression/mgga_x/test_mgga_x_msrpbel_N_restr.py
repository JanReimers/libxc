
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_msrpbel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.541611980311298e+00, -4.452708507045256e+00, -4.328195508500355e+00, -4.155846786880486e+00, -3.921286375670199e+00, -3.609733716961556e+00, -3.210143415305352e+00, -2.722744456476925e+00, -2.168824181471771e+00, -1.577512941357404e+00, -1.002726292818313e+00, -6.216991133162855e-01, -5.589150779659572e-01, -4.753938721246666e-01, -3.403220492941801e-01, -2.178947865947151e-01, -1.261166026750123e-01, -4.238120638192028e-02, -8.774367452886234e-03, -9.701687044429633e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_msrpbel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.859495012045413e+00, -5.737417380252110e+00, -5.566217164047026e+00, -5.328762460028541e+00, -5.004547475456059e+00, -4.571581960007821e+00, -4.010865951816090e+00, -3.313227060747033e+00, -2.477468246691186e+00, -1.454224035504243e+00, -9.696013538548729e-01, -8.138552732617914e-01, -7.504699741841991e-01, -5.960417134318995e-01, -3.493175855185855e-01, -1.799962771156680e-01, -1.266243894702937e-01, -5.650827376435161e-02, -1.169915660384831e-02, -1.293558272590618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msrpbel_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.120550447746715e-06, -2.301297911385097e-06, -2.588596801457741e-06, -3.065897927916452e-06, -3.911503326584084e-06, -5.558199723925137e-06, -9.258127042440172e-06, -1.974455325384637e-05, -6.578513492150301e-05, -4.936151528227420e-04, -1.427511274335793e-03, -5.527647003881030e-03, -1.224416072308037e-02, -4.962823219008675e-02, -2.101339556076022e-01, -6.676749466854797e-01, -3.271068192931545e+00, -3.184689361640806e-06, -2.368171935395454e-189, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msrpbel_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msrpbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.013042684218778e-05, 4.447063421242624e-05, 5.158660576099847e-05, 6.395395092771080e-05, 8.734853518702799e-05, 1.374154278266219e-04, 2.656788047004854e-04, 6.922423655546868e-04, 2.741547594031289e-03, 1.512303594278211e-02, 5.300289108346952e-03, 4.687866220213963e-03, 1.521626998120228e-02, 5.597132832017860e-02, 7.356592040699812e-02, 9.662307892462215e-03, 5.181443782891440e-03, 1.527073771381347e-12, 7.045802417347042e-200, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

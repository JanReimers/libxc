
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_13_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.122240570595431e+00, -5.022116455894932e+00, -4.881656166256626e+00, -4.686703526334640e+00, -4.420123534417606e+00, -4.062910114265751e+00, -3.596498589457394e+00, -3.005002028859928e+00, -2.277371386373056e+00, -1.462429253116398e+00, -8.211721442558758e-01, -5.601091133861225e-01, -5.771519646377721e-01, -4.985243796127861e-01, -3.285032956095302e-01, -1.650217594819467e-01, -6.766908110762808e-02, -2.131494154682912e-02, -4.410985154879065e-03, -4.882654031012766e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_13_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.283943342176560e+00, -6.146947308942242e+00, -5.955270552877730e+00, -5.690452844674823e+00, -5.331401065473554e+00, -4.858345014986406e+00, -4.262722292503720e+00, -3.565423016292652e+00, -2.814200761100621e+00, -1.949365689345870e+00, -1.107796301992973e+00, -7.952140831663155e-01, -8.633654776511102e-01, -6.760509374221556e-01, -4.424236103361661e-01, -2.174474289863769e-01, -8.634669054535062e-02, -2.700149101741522e-02, -5.568165576481618e-03, -6.150407388696586e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_13_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.129847376526833e-05, -1.222418511782637e-05, -1.368386716786076e-05, -1.607740503135651e-05, -2.022337357639959e-05, -2.796432756718519e-05, -4.389432194471151e-05, -8.038892320434511e-05, -1.682234056526117e-04, -3.446530086865708e-04, -6.709736085484543e-04, -3.704336920672541e-03, -2.395810443062562e-02, -5.989386168039511e-02, -1.619875891107849e-01, -3.884396652207364e-01, -1.133615835373897e+00, -9.056497638000689e+00, -2.280135648665233e+02, -2.028711676847030e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_13_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.238229728770898e-02, 1.272078728742335e-02, 1.322493002402917e-02, 1.398656191122479e-02, 1.515895408269837e-02, 1.700293827476809e-02, 1.993929262626552e-02, 2.435778404893023e-02, 2.844218267304646e-02, 2.241334328156883e-02, 8.325315493637051e-03, 8.238569829976585e-03, 6.305048656478851e-02, 1.008589615750439e-01, 1.094089445364402e-01, 4.774595210587015e-02, 9.899720940959401e-03, 2.267476020900658e-03, 5.040656776446181e-04, 6.157266975623105e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

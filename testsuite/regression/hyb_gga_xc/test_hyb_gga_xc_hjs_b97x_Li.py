
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_b97x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.397658555649017e+00, -9.913493627634817e-01, -3.224155746689635e-01, -1.473385672539712e-01, -6.995582662167886e-02, -2.874425652801428e-02, -1.790559887859811e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_b97x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.839319698207365e+00, -1.840784204056661e+00, -1.282423626942788e+00, -1.283368779298056e+00, -2.477112806363731e-01, -2.476260777527926e-01, -1.936046551767585e-01, -1.338833800402825e-01, -6.735613125460088e-02, 3.428185832405118e-01, -3.799289815613623e-02, -3.774294289854151e-02, -1.135927086442536e-15, -1.343741537853695e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_b97x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.724078199310725e-05, 9.190971700708737e-05, -4.690255146134326e-05, -2.581514033802462e-04, 2.980993506782571e-04, -2.567566079035999e-04, -8.848684579546917e-02, 6.249948659585068e-03, -8.846648279537785e-02, 1.854502510012803e+00, 6.762268918356342e+00, 1.918211700570135e+00, -5.040395061904876e+01, 2.258698854598491e+01, 1.129349427299245e+01, -1.477549182802143e+00, 3.357174600577143e-04, -1.381246833095797e+00, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

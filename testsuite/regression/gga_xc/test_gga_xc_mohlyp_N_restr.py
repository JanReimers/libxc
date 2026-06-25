
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mohlyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.270563830088840e+00, -4.187053188333556e+00, -4.070116849623731e+00, -3.908315986033466e+00, -3.688272035664524e+00, -3.396454697380834e+00, -3.023522505213275e+00, -2.572782997142197e+00, -2.073234077882545e+00, -1.581531738253323e+00, -1.088467488527459e+00, -6.910473695880085e-01, -6.031187038967379e-01, -4.960015878756435e-01, -3.633143752346075e-01, -2.519410616685528e-01, -1.523894461141511e-01, -6.230940111685004e-02, -1.373647929857613e-02, -1.558406812707550e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mohlyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.583193416409316e+00, -5.467453313232533e+00, -5.304868438935896e+00, -5.078774628519390e+00, -4.768783784078576e+00, -4.351976816829414e+00, -3.806082901164519e+00, -3.115843275184967e+00, -2.290320364610560e+00, -1.442031842540925e+00, -8.999368008321410e-01, -8.802520144165619e-01, -7.888961574721619e-01, -6.216192777469898e-01, -3.834915689334457e-01, -1.957504421584160e-01, -1.658905245672392e-01, -7.925445223696756e-02, -1.820138545322019e-02, -2.074459274174382e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mohlyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mohlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.279962404049859e-07, -1.040273495215326e-06, -1.225145101086010e-06, -1.547842562584093e-06, -2.159787501841713e-06, -3.463822718041270e-06, -6.729196114283788e-06, -1.686153432967894e-05, -5.751555296130042e-05, -2.624576053262442e-04, -1.440220154220278e-03, -2.382297424932621e-03, -1.654375658816039e-03, -1.141389214448495e-02, -8.918120095272757e-02, -7.260710981225876e-01, -1.969542997554811e+00, -4.955137339108198e+00, -9.233686139760650e+00, -1.020329539303769e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

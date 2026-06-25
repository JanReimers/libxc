
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revtm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654704622835632e+00, -4.562039899584486e+00, -4.432261150047291e+00, -4.252627337960632e+00, -4.008157029128967e+00, -3.683437429365210e+00, -3.266876525538678e+00, -2.758242025924182e+00, -2.177966858304827e+00, -1.568621976995785e+00, -9.974318176261934e-01, -6.575049512079890e-01, -5.583784596771827e-01, -4.754110901723146e-01, -3.427467105388790e-01, -2.093438771639690e-01, -1.087775791467760e-01, -4.828991898083519e-02, -1.774566141512115e-02, -4.666611679874020e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revtm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.090607892035035e+00, -5.959667491927792e+00, -5.775950981139647e+00, -5.520980115108573e+00, -5.172612105010555e+00, -4.707220259265476e+00, -4.105411026647480e+00, -3.363913684085539e+00, -2.517554396084710e+00, -1.675427806639187e+00, -1.082634951493955e+00, -8.105967896240437e-01, -7.323974465561531e-01, -5.719088765763063e-01, -3.755185450606495e-01, -2.060183760331737e-01, -9.244329398591038e-02, -3.249711109323689e-02, -9.901119218889264e-03, -2.423414294347877e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revtm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.645158712679307e-06, -1.908163795911202e-06, -2.334177783377549e-06, -3.058870474633802e-06, -4.377907692684099e-06, -7.010470825951489e-06, -1.295445066634050e-05, -2.872224323746359e-05, -7.990306157718185e-05, -2.849753169192275e-04, -8.220335592636340e-04, -3.102091866572105e-03, -1.101405294102448e-02, -5.341368534979408e-02, -1.397295236979677e-01, -6.283617750254897e-01, -5.546660339866104e+00, -1.104097041905774e+02, -5.823579606404135e+03, -1.266769636331885e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revtm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revtm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.192622696763726e-04, 1.073216774138246e-03, 1.292877767220499e-03, 1.605353260233329e-03, 2.048112593939768e-03, 2.672143685632626e-03, 3.544718813555879e-03, 4.746552191793422e-03, 6.320299627373368e-03, 7.649077882399584e-03, 1.929046347458990e-03, -2.388639775105242e-03, 6.985128975850624e-03, 4.780803167032362e-02, 4.145636963697270e-02, 3.019250164801305e-02, 2.252862264768482e-02, 1.491623638320877e-02, 7.334797633003057e-03, 2.251162288247094e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

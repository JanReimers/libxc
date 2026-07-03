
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654704622835630e+00, -4.562039899584486e+00, -4.432261150047287e+00, -4.252627337960631e+00, -4.008157029128964e+00, -3.683437429365209e+00, -3.266876525538679e+00, -2.758242025924180e+00, -2.177966858304826e+00, -1.568621976995785e+00, -9.974318176261932e-01, -6.575049512079889e-01, -5.583784596771827e-01, -4.754110901723146e-01, -3.427467105388790e-01, -2.093438771639689e-01, -1.087775791467760e-01, -4.828991898083518e-02, -1.774566141512114e-02, -4.666611679874019e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.090607892035027e+00, -5.959667491927790e+00, -5.775950981139651e+00, -5.520980115108570e+00, -5.172612105010551e+00, -4.707220259265480e+00, -4.105411026647486e+00, -3.363913684085538e+00, -2.517554396084713e+00, -1.675427806639191e+00, -1.082634951493954e+00, -8.105967896240435e-01, -7.323974465561530e-01, -5.719088765763064e-01, -3.755185450606497e-01, -2.060183760331736e-01, -9.244329398591043e-02, -3.249711109323680e-02, -9.901119218889204e-03, -2.423414294347872e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.645158712679487e-06, -1.908163795911218e-06, -2.334177783377551e-06, -3.058870474633831e-06, -4.377907692684068e-06, -7.010470825951444e-06, -1.295445066634027e-05, -2.872224323746345e-05, -7.990306157718035e-05, -2.849753169192250e-04, -8.220335592636389e-04, -3.102091866572107e-03, -1.101405294102447e-02, -5.341368534979425e-02, -1.397295236979679e-01, -6.283617750254913e-01, -5.546660339866099e+00, -1.104097041905775e+02, -5.823579606404153e+03, -1.266769636331884e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.192622696764985e-04, 1.073216774138287e-03, 1.292877767220765e-03, 1.605353260233307e-03, 2.048112593939760e-03, 2.672143685632652e-03, 3.544718813555872e-03, 4.746552191793385e-03, 6.320299627373326e-03, 7.649077882399494e-03, 1.929046347459003e-03, -2.388639775105246e-03, 6.985128975850616e-03, 4.780803167032370e-02, 4.145636963697263e-02, 3.019250164801311e-02, 2.252862264768477e-02, 1.491623638320885e-02, 7.334797633003074e-03, 2.251162288247084e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

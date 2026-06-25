
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_pbe3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.009452941978410e+02, 9.810965809397145e+01, 9.423681325141793e+01, 8.905539553608759e+01, 8.230781240190746e+01, 7.380257381711675e+01, 6.343535227115787e+01, 5.111659155250234e+01, 3.681118838445593e+01, 2.165847584435955e+01, 9.655193143998900e+00, 2.801735689175131e+00, 1.612116207502177e+00, 1.523051581900662e+00, 1.013453690385455e+00, 3.960190330030956e-01, 8.382641635141273e-02, 8.787300691286502e-03, 3.777190751120628e-04, 4.618386803681875e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_pbe3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.429120532805840e+01, 7.921496811323352e+01, 7.253175478908224e+01, 6.411517308146819e+01, 5.424113071295234e+01, 4.395368885035727e+01, 3.528539381595252e+01, 3.039017620825625e+01, 2.826515614662706e+01, 2.253733715456059e+01, 1.118268235248972e+01, 1.616521827024000e+00, 1.759292042265061e+00, 8.470843246902792e-01, 9.143757471478432e-01, 5.387724813512459e-01, 1.339086324239607e-01, 1.457611985708895e-02, 6.293943601942508e-04, 7.697289771867963e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_pbe3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_pbe3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.007775902198987e-04, 9.635242327495506e-04, 1.058012154433217e-03, 1.202448996472339e-03, 1.426817954297735e-03, 1.779440825183889e-03, 2.329823349247569e-03, 3.141843305068650e-03, 4.174699287276936e-03, 5.456682626220938e-03, 1.307568660066084e-02, 2.449853689772188e-01, 3.446023361034814e-01, 6.283730597636743e-01, 7.299825011080147e-01, 6.493163984960851e-01, 3.933174804791393e-01, 1.563425191327332e-01, 3.741813577704331e-02, 4.560144514327183e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

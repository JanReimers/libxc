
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.009452941978410e+02, 9.810965809397146e+01, 9.423681325141787e+01, 8.905539553608750e+01, 8.230781240190750e+01, 7.380257381711677e+01, 6.343535227115785e+01, 5.111659155250236e+01, 3.681118838445591e+01, 2.165847584435954e+01, 9.655193143998902e+00, 2.801735689175131e+00, 1.612116207502177e+00, 1.523051581900662e+00, 1.013453690385455e+00, 3.960190330030953e-01, 8.382641635141272e-02, 8.787300691286502e-03, 3.777190751120626e-04, 4.618386803681874e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.429120532805845e+01, 7.921496811323357e+01, 7.253175478908227e+01, 6.411517308146816e+01, 5.424113071295236e+01, 4.395368885035732e+01, 3.528539381595251e+01, 3.039017620825629e+01, 2.826515614662709e+01, 2.253733715456061e+01, 1.118268235248975e+01, 1.616521827024002e+00, 1.759292042265062e+00, 8.470843246902795e-01, 9.143757471478419e-01, 5.387724813512453e-01, 1.339086324239610e-01, 1.457611985708898e-02, 6.293943601942515e-04, 7.697289771867987e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.007775902198969e-04, 9.635242327495493e-04, 1.058012154433216e-03, 1.202448996472337e-03, 1.426817954297737e-03, 1.779440825183887e-03, 2.329823349247567e-03, 3.141843305068647e-03, 4.174699287276926e-03, 5.456682626220918e-03, 1.307568660066074e-02, 2.449853689772186e-01, 3.446023361034813e-01, 6.283730597636740e-01, 7.299825011080141e-01, 6.493163984960838e-01, 3.933174804791241e-01, 1.563425191326461e-01, 3.741813577661202e-02, 4.560144508810340e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_sogga11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.105406110123905e-01, -1.132242604603673e-01, -1.172409188142901e-01, -1.232823846530895e-01, -1.323295025598462e-01, -1.454907823985245e-01, -1.629813208777060e-01, -1.809400405684323e-01, -1.879201735926997e-01, -1.796656333439330e-01, -1.557185991615997e-01, -5.154841604474139e-02, -6.626569925806054e-02, -4.464013859494326e-02, -4.659658940901782e-02, -7.485256074201879e-02, -8.820904270805081e-02, -1.040205264937247e-01, -3.565897804601440e-02, -4.895925353330598e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_sogga11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.082181921999899e-01, 2.174856596495876e-01, 2.287418754369780e-01, 2.404215642064640e-01, 2.474465159335125e-01, 2.370332673234138e-01, 1.834406317686623e-01, 5.633140723439969e-02, -1.050332798373498e-01, -1.024236580496344e-01, -9.501675282815188e-02, -1.295694303493810e-01, -8.078422201070468e-02, -1.122313937513610e-01, 8.750406926862228e-02, -3.702645108961497e-02, 9.685741541465880e-02, -7.727635037645324e-02, -4.467105187011686e-02, -6.437755604477005e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_sogga11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.883603948011537e-06, -4.290358537900650e-06, -4.913772466762092e-06, -5.885597789759257e-06, -7.418184706101133e-06, -9.801613283869753e-06, -1.314117146024429e-05, -1.599929140649767e-05, -1.396737575531237e-05, -4.214019875256990e-05, -2.270222606099590e-04, 6.265594940767043e-03, 2.552276178835763e-03, 2.486131553337939e-02, -1.428479988625538e-01, -2.858306937875614e-01, -1.446224749131020e+01, -1.209905952267752e+02, -3.173047766448904e+02, -5.324577622913864e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

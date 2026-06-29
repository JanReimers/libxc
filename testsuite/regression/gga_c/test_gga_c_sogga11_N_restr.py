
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.105406110123896e-01, -1.132242604603678e-01, -1.172409188142897e-01, -1.232823846530900e-01, -1.323295025598469e-01, -1.454907823985256e-01, -1.629813208777051e-01, -1.809400405684326e-01, -1.879201735927028e-01, -1.796656333439311e-01, -1.557185991615982e-01, -5.154841604474177e-02, -6.626569925806057e-02, -4.464013859494329e-02, -4.659658940901841e-02, -7.485256074201878e-02, -8.820904270805092e-02, -1.040205264937244e-01, -3.565897804601431e-02, -4.895925353330627e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.082181921999963e-01, 2.174856596495980e-01, 2.287418754369754e-01, 2.404215642064655e-01, 2.474465159335323e-01, 2.370332673234289e-01, 1.834406317686811e-01, 5.633140723440086e-02, -1.050332798373561e-01, -1.024236580495997e-01, -9.501675282814642e-02, -1.295694303493811e-01, -8.078422201070430e-02, -1.122313937513597e-01, 8.750406926862853e-02, -3.702645108961713e-02, 9.685741541467552e-02, -7.727635037644939e-02, -4.467105187011743e-02, -6.437755604477042e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.883603948011516e-06, -4.290358537900743e-06, -4.913772466762229e-06, -5.885597789759406e-06, -7.418184706101648e-06, -9.801613283869655e-06, -1.314117146024409e-05, -1.599929140649831e-05, -1.396737575531377e-05, -4.214019875257144e-05, -2.270222606099540e-04, 6.265594940766845e-03, 2.552276178835653e-03, 2.486131553337941e-02, -1.428479988625577e-01, -2.858306937875828e-01, -1.446224749131135e+01, -1.209905952267925e+02, -3.173047766452502e+02, -5.324577624181899e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

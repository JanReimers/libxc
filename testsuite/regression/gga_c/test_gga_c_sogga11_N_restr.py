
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.105406110123903e-01, -1.132242604603677e-01, -1.172409188142896e-01, -1.232823846530883e-01, -1.323295025598473e-01, -1.454907823985254e-01, -1.629813208777066e-01, -1.809400405684326e-01, -1.879201735927019e-01, -1.796656333439305e-01, -1.557185991615979e-01, -5.154841604474161e-02, -6.626569925806057e-02, -4.464013859494353e-02, -4.659658940901839e-02, -7.485256074201808e-02, -8.820904270805129e-02, -1.040205264937244e-01, -3.565897804601428e-02, -4.895925353330643e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.082181921999957e-01, 2.174856596495965e-01, 2.287418754369742e-01, 2.404215642064651e-01, 2.474465159335276e-01, 2.370332673234175e-01, 1.834406317686690e-01, 5.633140723439570e-02, -1.050332798373526e-01, -1.024236580496023e-01, -9.501675282814626e-02, -1.295694303493799e-01, -8.078422201070433e-02, -1.122313937513600e-01, 8.750406926862653e-02, -3.702645108961139e-02, 9.685741541466876e-02, -7.727635037644683e-02, -4.467105187011602e-02, -6.437755604477031e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.883603948011506e-06, -4.290358537900710e-06, -4.913772466762224e-06, -5.885597789759544e-06, -7.418184706101589e-06, -9.801613283869840e-06, -1.314117146024399e-05, -1.599929140649819e-05, -1.396737575531487e-05, -4.214019875257241e-05, -2.270222606099612e-04, 6.265594940766928e-03, 2.552276178835642e-03, 2.486131553337950e-02, -1.428479988625584e-01, -2.858306937875936e-01, -1.446224749131088e+01, -1.209905952268084e+02, -3.173047766451303e+02, -5.324577624066623e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

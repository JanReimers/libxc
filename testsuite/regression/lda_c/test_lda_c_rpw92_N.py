
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rpw92_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpw92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.180998797102392e-01, -1.175098656683897e-01, -1.166632985667275e-01, -1.154500649694859e-01, -1.137144277587706e-01, -1.112379910507312e-01, -1.077185219407700e-01, -1.027472593834804e-01, -9.579996428731266e-02, -8.631564731559162e-02, -7.391995775467046e-02, -6.067451396387313e-02, -5.681723835599845e-02, -5.266042198605209e-02, -4.423437953619605e-02, -3.239154275378683e-02, -1.915961175917043e-02, -8.235569044443156e-03, -2.319307033131291e-03, -3.416958012721106e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rpw92_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpw92", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277416570792772e-01, -1.277434522715815e-01, -1.271403301119879e-01, -1.271441439847577e-01, -1.262765492418411e-01, -1.262847468725622e-01, -1.250364289365448e-01, -1.250543491325434e-01, -1.232571282758173e-01, -1.232972736749147e-01, -1.207055342244906e-01, -1.207987351135541e-01, -1.170450157355466e-01, -1.172729732972842e-01, -1.117736934591943e-01, -1.123755138011607e-01, -1.040699865341106e-01, -1.058444181498716e-01, -9.230185664117853e-02, -9.835066479794377e-02, -7.356827309652585e-02, -9.585725216685154e-02, -5.561868756464546e-02, -1.085937422001522e-01, -5.197277290246737e-02, -1.068455148409698e-01, -4.853875431054232e-02, -9.729373079314224e-02, -4.101923072532563e-02, -8.642807622800389e-02, -3.048578370022606e-02, -7.232733644813255e-02, -1.890760321044292e-02, -5.269931090098894e-02, -8.982582661221705e-03, -2.802234429212400e-02, -2.831149400294298e-03, -8.035670175431614e-03, -4.433361439135455e-04, -8.502456102079420e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_mod_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.180998797102393e-01, -1.175098656683897e-01, -1.166632985667275e-01, -1.154500649694860e-01, -1.137144277587706e-01, -1.112379910507313e-01, -1.077185219407700e-01, -1.027472593834805e-01, -9.579996428731134e-02, -8.631564731164899e-02, -7.391993733580826e-02, -6.067077906068197e-02, -5.681198975192599e-02, -5.265634724580255e-02, -4.422983519335732e-02, -3.238742975177610e-02, -1.916574174460981e-02, -8.247096722489862e-03, -2.295605187484643e-03, -3.268687243322626e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_mod_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277416570792772e-01, -1.277434522715815e-01, -1.271403301119879e-01, -1.271441439847577e-01, -1.262765492418411e-01, -1.262847468725622e-01, -1.250364289365448e-01, -1.250543491325434e-01, -1.232571282758173e-01, -1.232972736749146e-01, -1.207055342244907e-01, -1.207987351135542e-01, -1.170450157355465e-01, -1.172729732972843e-01, -1.117736934591926e-01, -1.123755138011624e-01, -1.040699865335637e-01, -1.058444181504321e-01, -9.230185622377193e-02, -9.835066525527623e-02, -7.356782548221696e-02, -9.585790456820567e-02, -5.559478370961080e-02, -1.086550754653362e-01, -5.194250344256881e-02, -1.069281749064715e-01, -4.851370792892636e-02, -9.735894586759208e-02, -4.099340024899225e-02, -8.649750236487427e-02, -3.046515490330879e-02, -7.238330054904964e-02, -1.892155712197183e-02, -5.261438154735613e-02, -9.011218674264375e-03, -2.788619053766514e-02, -2.803604346374927e-03, -8.328843285553996e-03, -4.244147292130916e-04, -1.033092021712919e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

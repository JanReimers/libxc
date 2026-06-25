
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_loos_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.267098501243228e-03, 8.255612301312025e-03, 8.237843255824825e-03, 8.209470134515083e-03, 8.162064725778712e-03, 8.077574131111856e-03, 7.912554283271337e-03, 7.546443664974260e-03, 6.586056587738955e-03, 3.612685312083460e-03, -4.398553591186730e-03, -1.131357465105685e-02, -1.312838665681652e-02, -1.361383694750194e-02, -9.284488172601279e-03, -2.776113678192214e-03, -3.012632608690195e-04, -1.068952636534321e-05, -9.634779519473701e-08, -1.304397669576339e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_loos_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.449091442609833e-03, 8.449091442609833e-03, 8.448973660278379e-03, 8.448973660278379e-03, 8.448777292448818e-03, 8.448777292448818e-03, 8.448428062185988e-03, 8.448428062185988e-03, 8.447746616662829e-03, 8.447746616662829e-03, 8.446227845215740e-03, 8.446227845215740e-03, 8.442135006952747e-03, 8.442135006952747e-03, 8.427710271148105e-03, 8.427710271148105e-03, 8.354455587897724e-03, 8.354455587897724e-03, 7.790507928608343e-03, 7.790507928608343e-03, 3.356191652801309e-03, 3.356191652801309e-03, -5.625839620793379e-03, -5.625839620793379e-03, -1.006700381750525e-02, -1.006700381750525e-02, -1.507074947150911e-02, -1.507074947150911e-02, -1.408208761255727e-02, -1.408208761255727e-02, -5.040487935237821e-03, -5.040487935237821e-03, -5.876646737119038e-04, -5.876646737119038e-04, -2.128691262258828e-05, -2.128691262258828e-05, -1.926179544585657e-07, -1.926179544585657e-07, -2.608756725630628e-10, -2.608756725630628e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

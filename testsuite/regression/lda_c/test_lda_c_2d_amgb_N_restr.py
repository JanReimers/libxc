
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_amgb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.805446068410548e-01, -1.802771743025634e-01, -1.798836330613340e-01, -1.792988847212169e-01, -1.784181134123228e-01, -1.770660213863218e-01, -1.749355327733648e-01, -1.714597826426095e-01, -1.655426434900820e-01, -1.551132584078728e-01, -1.380907477663483e-01, -1.226498045505329e-01, -1.153138632247439e-01, -1.028946595763720e-01, -7.989596073465130e-02, -4.800011739028698e-02, -1.907898929524202e-02, -4.262129757798744e-03, -4.357283026156789e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_amgb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.848700365692500e-01, -1.846886781306910e-01, -1.844211835154913e-01, -1.840223921533649e-01, -1.834187882104440e-01, -1.824855754295624e-01, -1.809996897296861e-01, -1.785378822516756e-01, -1.742495198540437e-01, -1.664265480652465e-01, -1.529972572635825e-01, -1.400835238508317e-01, -1.336745235188298e-01, -1.223689236503127e-01, -9.969515948962428e-02, -6.390686900851905e-02, -2.684023421931871e-02, -6.242023896312981e-03, -6.506994882518008e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

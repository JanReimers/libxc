
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.479844598361246e-02, -5.427199190053678e-02, -5.350598804269138e-02, -5.238539494558222e-02, -5.073278893844965e-02, -4.826631811511853e-02, -4.452314016899474e-02, -3.873948749904475e-02, -2.988991329440770e-02, -1.847804933056010e-02, -1.293346062308820e-02, -4.389467429892503e-02, -5.285530253382131e-02, -3.770280545434584e-02, -2.254898147924797e-02, -7.768049262214432e-03, -7.665429349008373e-04, -1.241744038362241e-05, -1.585742559103227e-08, -5.332728278384393e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.219797593092286e-01, -1.207037321002861e-01, -1.188901873791236e-01, -1.163278904137139e-01, -1.127410122255878e-01, -1.077931697581378e-01, -1.011202118692396e-01, -9.233448513666523e-02, -8.035856762853706e-02, -6.177693934099696e-02, -5.003896037142907e-02, -8.827098424782222e-02, -8.179684625353241e-02, -7.446507479935399e-02, -5.848606176552971e-02, -3.007602239360035e-02, -3.991085355927383e-03, -7.186453666504593e-05, -9.566212889424491e-08, -3.296990922986107e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.310089696543296e-06, 1.363617881172379e-06, 1.443849912173888e-06, 1.566173394524094e-06, 1.757185590532732e-06, 2.065939055568092e-06, 2.593221706556918e-06, 3.595672100666826e-06, 6.008820771775741e-06, 1.458637475198680e-05, 9.015770150533862e-05, 3.365385988249789e-03, 9.296012681900525e-03, 1.331421920713618e-02, 2.915866837306253e-02, 9.696916052768824e-02, 1.801852596383714e-01, 1.096102560239697e-01, 1.748607375349909e-02, 4.709185586933506e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.363567334971526e-03, -1.315380428030695e-03, -1.246679648476760e-03, -1.149127774409356e-03, -1.011547635090845e-03, -8.200786279167248e-04, -5.616904269793551e-04, -2.404972034961457e-04, 7.124814988161525e-05, 1.904109252208141e-04, 1.112293395237094e-04, 4.893963098844731e-06, -3.042374998478382e-04, -8.766482182066839e-04, 2.611278017425747e-03, 2.938846012880138e-03, 4.588769443301735e-04, 8.962914585914084e-06, 1.217331806708602e-08, 3.958177505623162e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

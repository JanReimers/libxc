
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.479844598361249e-02, -5.427199190053682e-02, -5.350598804269140e-02, -5.238539494558227e-02, -5.073278893844970e-02, -4.826631811511857e-02, -4.452314016899481e-02, -3.873948749904479e-02, -2.988991329440770e-02, -1.847804933056009e-02, -1.293346062308819e-02, -4.389467429892503e-02, -5.285530253382131e-02, -3.770280545434584e-02, -2.254898147924797e-02, -7.768049262214435e-03, -7.665429349008403e-04, -1.241744038362444e-05, -1.585742559234790e-08, -5.332725707310298e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.219797593092287e-01, -1.207037321002861e-01, -1.188901873791236e-01, -1.163278904137140e-01, -1.127410122255878e-01, -1.077931697581379e-01, -1.011202118692396e-01, -9.233448513666527e-02, -8.035856762853699e-02, -6.177693934099698e-02, -5.003896037142908e-02, -8.827098424782223e-02, -8.179684625353240e-02, -7.446507479935399e-02, -5.848606176552965e-02, -3.007602239360038e-02, -3.991085355927416e-03, -7.186453666505970e-05, -9.566212889839374e-08, -3.296990100801279e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.310089696543296e-06, 1.363617881172379e-06, 1.443849912173889e-06, 1.566173394524094e-06, 1.757185590532733e-06, 2.065939055568092e-06, 2.593221706556916e-06, 3.595672100666826e-06, 6.008820771775732e-06, 1.458637475198678e-05, 9.015770150533869e-05, 3.365385988249790e-03, 9.296012681900518e-03, 1.331421920713617e-02, 2.915866837306245e-02, 9.696916052768846e-02, 1.801852596383722e-01, 1.096102560239956e-01, 1.748607375149733e-02, 4.709186041261012e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.363567334971526e-03, -1.315380428030696e-03, -1.246679648476762e-03, -1.149127774409357e-03, -1.011547635090846e-03, -8.200786279167253e-04, -5.616904269793543e-04, -2.404972034961446e-04, 7.124814988161677e-05, 1.904109252208153e-04, 1.112293395237097e-04, 4.893963098844833e-06, -3.042374998478368e-04, -8.766482182066635e-04, 2.611278017425771e-03, 2.938846012880145e-03, 4.588769443301718e-04, 8.962914585914941e-06, 1.217331806991231e-08, 3.958176127517661e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

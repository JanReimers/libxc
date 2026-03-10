
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_mn15_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.071253858470602e-03, -5.544711986122139e-01, -4.686695950164391e-01, 1.117063790917584e-01, -7.188290250219977e-02, 1.431154910788964e-02, 3.384121619431044e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_mn15_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.601285435371798e+00, 2.609432248110289e+00, 3.330820435260925e-01, 3.374150195072311e-01, -1.843117226707285e-01, -1.828145620012168e-01, 3.234046779891406e-01, 1.710243469682532e-02, -2.906699233000003e-02, 7.284341260648530e-04, 1.792447345171991e-02, 1.757992350004385e-02, 4.878897199940626e-04, 3.473898760177027e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn15_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.191334909413866e-03, 0.000000000000000e+00, -2.188351558064915e-03, -3.548120275411985e-03, 0.000000000000000e+00, -3.552032290709730e-03, -2.324867220805284e-01, 0.000000000000000e+00, -2.295370891127956e-01, -5.422037085514935e+00, 0.000000000000000e+00, 9.346469625349225e-03, -2.421957986475182e+02, 0.000000000000000e+00, 1.463761550238677e+00, -5.796754778930407e-04, 0.000000000000000e+00, -2.812562698031896e-04, 1.077035714882167e+00, 0.000000000000000e+00, 1.551205078596233e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn15_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.550013120549302e-01, -1.553326590174859e-01, -5.178933343646315e-02, -5.191676078408074e-02, -7.714931935425994e-04, -1.805863627291128e-03, -6.163706201848806e+00, 2.632897231497687e-05, 3.659233641414081e-01, 5.712495255723520e-09, 1.299186997162912e-08, 2.834408246320503e-05, 7.774670320447149e-20, 6.379796051625761e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

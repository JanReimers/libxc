
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hle16_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.593564194388239e+00, -5.479470088150712e+00, -5.319670592755307e+00, -5.098480161545464e+00, -4.797495367121384e+00, -4.397966743101894e+00, -3.886611376568719e+00, -3.267176501448496e+00, -2.580101061975939e+00, -1.917599410686539e+00, -1.305866715029850e+00, -8.617881102458125e-01, -7.561385635072595e-01, -6.096652947706563e-01, -4.344662449939912e-01, -3.016269451575996e-01, -1.941133204902109e-01, -6.937359096215380e-02, -1.290389151444153e-02, -1.324551372548543e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hle16_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.569292888066459e+00, -7.413540235474561e+00, -7.194791616494074e+00, -6.890697723383178e+00, -6.473999578103136e+00, -5.914214407611482e+00, -5.181782507703563e+00, -4.254661113301125e+00, -3.130839021305563e+00, -1.914046866912674e+00, -1.127825113849390e+00, -1.141297981769222e+00, -1.017362423408608e+00, -7.941427825758498e-01, -4.814927570548335e-01, -1.994990953584543e-01, -1.636955807582914e-01, -8.933392349543971e-02, -1.743830418208071e-02, -1.772730800235259e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hle16_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hle16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.303424012375567e-06, 1.346879424475493e-06, 1.403780010239252e-06, 1.468833459958895e-06, 1.507673112819321e-06, 1.365311103495584e-06, 3.381718079756840e-07, -5.198703910393239e-06, -3.762402791212800e-05, -2.543763333122210e-04, -1.609719864899991e-03, -1.792942681504660e-04, 5.085666821101660e-03, -5.138770013940859e-03, -8.747768937397185e-02, -1.068739535420770e+00, -6.656420040858888e+00, -1.241714112770477e+01, -7.978071772306080e+00, -3.360530362260000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_yt65_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_yt65", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.610318323537626e+01, 9.244540713911022e+01, 8.744379384409390e+01, 8.075414698397765e+01, 7.208546220218997e+01, 6.134825814512743e+01, 4.887500292644237e+01, 3.563676627823944e+01, 2.323814684871641e+01, 1.332161721629485e+01, 6.129462617029413e+00, 2.274820134797815e+00, 1.649014364169626e+00, 1.144086554567525e+00, 6.221393888592029e-01, 2.978744127908416e-01, 1.691918163620174e-01, 1.321703069664954e-01, 1.206817487747346e-01, 1.148479567067544e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_yt65_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_yt65", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.471617478471801e+02, 1.410908811976380e+02, 1.327922901013512e+02, 1.216980397402602e+02, 1.073312438835692e+02, 8.955378558944685e+01, 6.893499398609345e+01, 4.712320296024898e+01, 2.690928097714973e+01, 1.166340959376930e+01, 4.373323013741018e+00, 3.288320626583391e+00, 2.584697588375619e+00, 1.591769030752388e+00, 6.408907288428005e-01, 9.540774016263753e-02, -9.354461440042047e-02, -1.244231782945318e-01, -1.203496817317494e-01, -1.148438970561129e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_yt65_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_yt65", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.395972074266220e-04, 1.484104318935524e-04, 1.620553133695426e-04, 1.838705949109920e-04, 2.203949659103945e-04, 2.857283325690044e-04, 4.142120913819913e-04, 7.035022785829846e-04, 1.491499102226155e-03, 4.241077996983688e-03, 1.556106215085604e-02, 4.036601860520650e-02, 6.080146296788501e-02, 1.170459081780438e-01, 3.731431120198314e-01, 2.147531937439418e+00, 2.545696853715004e+01, 7.767563913729892e+02, 8.753008032221702e+04, 6.475346267504431e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

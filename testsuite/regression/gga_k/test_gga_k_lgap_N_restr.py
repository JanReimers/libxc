
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lgap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.451148322635206e+01, 9.084828310368350e+01, 8.583930195541666e+01, 7.913985380944651e+01, 7.045845290382501e+01, 5.970516237063858e+01, 4.721188860108087e+01, 3.394893045759464e+01, 2.152462971906977e+01, 1.165469528809445e+01, 5.152608437428071e+00, 2.209174925850998e+00, 1.629968898259925e+00, 1.101892659156373e+00, 5.624784230464912e-01, 2.190571044013880e-01, 5.097912423793870e-02, 5.229311853575308e-03, 2.241452540149796e-04, 2.740264182971884e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lgap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493451916292743e+02, 1.432689277598363e+02, 1.349629627351202e+02, 1.238590332148579e+02, 1.094805633306943e+02, 9.169183351360384e+01, 7.107046816126133e+01, 4.928838432482311e+01, 2.919091586830903e+01, 1.413813013863373e+01, 5.925514100035418e+00, 3.373299535094183e+00, 2.612411730240063e+00, 1.645826853004818e+00, 7.240449919908277e-01, 2.392969555242125e-01, 8.350185855996092e-02, 8.715519755958847e-03, 3.735754233582994e-04, 4.567106971619807e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lgap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.770488253161770e-05, 9.309230944181658e-05, 1.014152000269203e-04, 1.146780181884670e-04, 1.367696334125072e-04, 1.759566693845831e-04, 2.519011336017109e-04, 4.181068231696461e-04, 8.432802281481497e-04, 2.127266884423756e-03, 7.090544967822690e-03, 2.476774538851958e-02, 3.871265503306356e-02, 7.083527647453969e-02, 2.010964332808231e-01, 6.736216221005022e-01, 9.919931852828086e-02, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

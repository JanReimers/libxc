
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_mn12_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.442731024163175e+00, -3.503342466313236e+00, -3.569346970383151e+00, -3.623004471564963e+00, -3.622942789302480e+00, -3.489745160692137e+00, -3.109018226840793e+00, -2.422211843010520e+00, -1.647819340580168e+00, -1.049723917410910e+00, -4.203363131795405e-01, -2.869343027217789e-01, -4.300193782619777e-01, -3.577482699808160e-01, -2.916632081683697e-01, -1.647262102880250e-01, 3.585935126470039e-02, 1.978630296018720e-02, 4.578450383051464e-03, 5.335528938828487e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_mn12_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.086006733528141e+00, 3.494041511693260e+00, 2.676338953052325e+00, 1.576275317798311e+00, 1.685325757064908e-01, -1.454115192780662e+00, -2.898327378535249e+00, -3.326394228421767e+00, -2.336540078653236e+00, -1.735238616195240e+00, -1.248175343205463e+00, -1.025412915080540e+00, -6.613432566285444e-01, -4.755879452813835e-01, -1.826787246391307e-01, -3.695241597149163e-01, -7.923246770867795e-04, 3.389902271727335e-02, 6.119193840829098e-03, 7.102673014525180e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn12_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.404557954826066e-05, -8.759890177516848e-05, -9.276331165622770e-05, -1.002348274487094e-04, -1.108389523674418e-04, -1.249785376689422e-04, -1.401661369398835e-04, -1.427432694562165e-04, -9.697971631081253e-05, -6.398487457943969e-05, -1.368142399509205e-03, -1.629321391264971e-02, -6.809691359022697e-03, -1.166936210416268e-02, -2.212051961646412e-01, -7.046177539670965e-01, -4.054168173753429e+00, -3.300958203516820e+01, -4.690957132577920e+01, -5.209575494947180e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn12_sx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.864505755593348e-02, -1.056515626635754e-02, 7.325179407784167e-04, 1.612153931221447e-02, 3.592125170802726e-02, 5.808718823792262e-02, 7.391789069668904e-02, 6.400124631369948e-02, 2.186539851328205e-02, 1.291226334628121e-02, 3.964422029174731e-02, 7.316372481238144e-02, 4.849108080521742e-02, 1.968137223274000e-02, 3.149589371536263e-02, 2.015095073530106e-01, 7.924781853339415e-02, 4.583053926482969e-03, 5.373162309894126e-05, 8.445060537054346e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

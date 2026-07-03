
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.442731024163174e+00, -3.503342466313235e+00, -3.569346970383150e+00, -3.623004471564962e+00, -3.622942789302480e+00, -3.489745160692137e+00, -3.109018226840793e+00, -2.422211843010520e+00, -1.647819340580168e+00, -1.049723917410910e+00, -4.203363131795403e-01, -2.869343027217789e-01, -4.300193782619776e-01, -3.577482699808159e-01, -2.916632081683697e-01, -1.647262102880249e-01, 3.585935126470039e-02, 1.978630296018719e-02, 4.578450383051463e-03, 5.335528938828486e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.086006733528142e+00, 3.494041511693258e+00, 2.676338953052321e+00, 1.576275317798311e+00, 1.685325757064917e-01, -1.454115192780665e+00, -2.898327378535252e+00, -3.326394228421765e+00, -2.336540078653236e+00, -1.735238616195239e+00, -1.248175343205460e+00, -1.025412915080540e+00, -6.613432566285444e-01, -4.755879452813837e-01, -1.826787246391306e-01, -3.695241597149160e-01, -7.923246770871820e-04, 3.389902271727334e-02, 6.119193840829097e-03, 7.102673014525179e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.404557954826065e-05, -8.759890177516845e-05, -9.276331165622769e-05, -1.002348274487094e-04, -1.108389523674417e-04, -1.249785376689422e-04, -1.401661369398835e-04, -1.427432694562165e-04, -9.697971631081255e-05, -6.398487457944031e-05, -1.368142399509207e-03, -1.629321391264970e-02, -6.809691359022692e-03, -1.166936210416269e-02, -2.212051961646412e-01, -7.046177539670968e-01, -4.054168173753410e+00, -3.300958203516814e+01, -4.690957132577928e+01, -5.209575494947173e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.864505755593347e-02, -1.056515626635753e-02, 7.325179407784165e-04, 1.612153931221446e-02, 3.592125170802726e-02, 5.808718823792262e-02, 7.391789069668903e-02, 6.400124631369948e-02, 2.186539851328204e-02, 1.291226334628121e-02, 3.964422029174729e-02, 7.316372481238144e-02, 4.849108080521741e-02, 1.968137223274000e-02, 3.149589371536263e-02, 2.015095073530106e-01, 7.924781853339415e-02, 4.583053926482969e-03, 5.373162309894125e-05, 8.445060537054345e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

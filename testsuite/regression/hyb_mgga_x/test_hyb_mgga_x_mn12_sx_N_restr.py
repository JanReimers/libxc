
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.442731024163175e+00, -3.503342466313235e+00, -3.569346970383152e+00, -3.623004471564961e+00, -3.622942789302484e+00, -3.489745160692135e+00, -3.109018226840794e+00, -2.422211843010519e+00, -1.647819340580168e+00, -1.049723917410911e+00, -4.203363131795415e-01, -2.869343027217783e-01, -4.300193782619778e-01, -3.577482699808162e-01, -2.916632081683695e-01, -1.647262102880250e-01, 3.585935126470013e-02, 1.978630296018744e-02, 4.578450383051466e-03, 5.335528938828495e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.086006733528137e+00, 3.494041511693258e+00, 2.676338953052323e+00, 1.576275317798315e+00, 1.685325757064788e-01, -1.454115192780663e+00, -2.898327378535252e+00, -3.326394228421763e+00, -2.336540078653230e+00, -1.735238616195242e+00, -1.248175343205456e+00, -1.025412915080539e+00, -6.613432566285448e-01, -4.755879452813839e-01, -1.826787246391309e-01, -3.695241597149175e-01, -7.923246770864256e-04, 3.389902271727426e-02, 6.119193840828573e-03, 7.102673014524588e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.404557954826065e-05, -8.759890177516845e-05, -9.276331165622775e-05, -1.002348274487095e-04, -1.108389523674418e-04, -1.249785376689422e-04, -1.401661369398835e-04, -1.427432694562164e-04, -9.697971631081249e-05, -6.398487457944198e-05, -1.368142399509209e-03, -1.629321391264972e-02, -6.809691359022691e-03, -1.166936210416264e-02, -2.212051961646415e-01, -7.046177539670923e-01, -4.054168173753645e+00, -3.300958203516649e+01, -4.690957132559200e+01, -5.209575493897586e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.864505755593350e-02, -1.056515626635767e-02, 7.325179407782867e-04, 1.612153931221462e-02, 3.592125170802722e-02, 5.808718823792260e-02, 7.391789069668907e-02, 6.400124631369951e-02, 2.186539851328207e-02, 1.291226334628130e-02, 3.964422029174718e-02, 7.316372481238151e-02, 4.849108080521736e-02, 1.968137223274002e-02, 3.149589371536265e-02, 2.015095073530112e-01, 7.924781853339420e-02, 4.583053926482488e-03, 5.373162309889174e-05, 8.445060536764270e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

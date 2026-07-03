
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_wigner_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_wigner", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.562539220034685e-02, -5.560944076496794e-02, -5.558596234621236e-02, -5.555105944171639e-02, -5.549842915687043e-02, -5.541743527854924e-02, -5.528908753651549e-02, -5.507670127707873e-02, -5.469855777948440e-02, -5.387331706898291e-02, -5.019402974797009e-02, -3.703191167585436e-02, -3.472313314520385e-02, -3.484575652082440e-02, -3.131066586286234e-02, -2.379256321702831e-02, -1.300068193043395e-02, -3.630150413011232e-03, -3.377905446400659e-04, -8.722450966575393e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_wigner_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_wigner", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.588201939963000e-02, -5.588472769543231e-02, -5.586970092192816e-02, -5.587547876295150e-02, -5.585046531655270e-02, -5.586295934853073e-02, -5.581932242738308e-02, -5.584687287887646e-02, -5.576621682250560e-02, -5.582871505853280e-02, -5.566871743907584e-02, -5.581646711920169e-02, -5.547014612657381e-02, -5.584113985953357e-02, -5.500393188565202e-02, -5.602142486311579e-02, -5.368581136538602e-02, -5.685632072849046e-02, -4.910155992065004e-02, -6.079200019833898e-02, -3.294661672005032e-02, -8.008609364456995e-02, -1.238836128007025e-02, -1.220392081841385e-01, -1.078505052514974e-02, -1.258447440019130e-01, -1.154416074058269e-02, -1.206370232131385e-01, -1.003524018555700e-02, -1.194532256150282e-01, -7.004203685496373e-03, -1.165585524958338e-01, -3.657707629410472e-03, -9.953988464839239e-02, -1.095657399674433e-03, -5.783622134905918e-02, -1.108713068366810e-04, -1.667671580918599e-02, -2.918590735648741e-06, -2.032517801943191e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

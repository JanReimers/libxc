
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.562539220034685e-02, -5.560944076496795e-02, -5.558596234621235e-02, -5.555105944171639e-02, -5.549842915687043e-02, -5.541743527854923e-02, -5.528908753651549e-02, -5.507670127707873e-02, -5.469855777948442e-02, -5.387331706898291e-02, -5.019402974797008e-02, -3.703191167585436e-02, -3.472313314520384e-02, -3.484575652082440e-02, -3.131066586286235e-02, -2.379256321702831e-02, -1.300068193043395e-02, -3.630150413011229e-03, -3.377905446400650e-04, -8.722450966575313e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.588201939963001e-02, -5.588472769543230e-02, -5.586970092192817e-02, -5.587547876295151e-02, -5.585046531655268e-02, -5.586295934853071e-02, -5.581932242738307e-02, -5.584687287887646e-02, -5.576621682250561e-02, -5.582871505853281e-02, -5.566871743907582e-02, -5.581646711920168e-02, -5.547014612657380e-02, -5.584113985953359e-02, -5.500393188565201e-02, -5.602142486311579e-02, -5.368581136538603e-02, -5.685632072849047e-02, -4.910155992065003e-02, -6.079200019833899e-02, -3.294661672005030e-02, -8.008609364456995e-02, -1.238836128007025e-02, -1.220392081841385e-01, -1.078505052514975e-02, -1.258447440019130e-01, -1.154416074058270e-02, -1.206370232131385e-01, -1.003524018555702e-02, -1.194532256150282e-01, -7.004203685496372e-03, -1.165585524958338e-01, -3.657707629410476e-03, -9.953988464839239e-02, -1.095657399674434e-03, -5.783622134905916e-02, -1.108713068366803e-04, -1.667671580918598e-02, -2.918590735648601e-06, -2.032517801943190e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

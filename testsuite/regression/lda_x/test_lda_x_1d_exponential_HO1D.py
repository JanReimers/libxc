
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_exponential_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.278718253605853e-01, -3.278716728096215e-01, -3.278712691284915e-01, -3.278701986734190e-01, -3.278673512089519e-01, -3.278597429633677e-01, -3.278392960670148e-01, -3.277839975935459e-01, -3.276337920085248e-01, -3.272267890602749e-01, -3.261409649678803e-01, -3.233378321172439e-01, -3.164345424279393e-01, -3.002286989202127e-01, -2.632593889133841e-01, -1.825703232351237e-01, -6.348331706934690e-02, -5.279943552136649e-03, -4.258797015828779e-05, -8.239636356419812e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_exponential_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_exponential", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.994134407936654e-01, -3.992050188409207e-01, -3.994775759543155e-01, -3.991396664308569e-01, -3.995806881389208e-01, -3.990333599554880e-01, -3.997454464358670e-01, -3.988602434605123e-01, -4.000060972256261e-01, -3.985778229280106e-01, -4.004118817934185e-01, -3.981157446138080e-01, -4.010274981680932e-01, -3.973561642194195e-01, -4.019234395433528e-01, -3.960980601593367e-01, -4.031423982270857e-01, -3.939888436448348e-01, -4.046227229706624e-01, -3.903841702277354e-01, -4.060643467418994e-01, -3.840374219302154e-01, -4.067253204076768e-01, -3.723592469890548e-01, -4.050289193213299e-01, -3.496027007519408e-01, -3.972579577329394e-01, -3.031823366719769e-01, -3.720068571806212e-01, -2.142468131089618e-01, -2.903057421352493e-01, -9.443510375898434e-02, -1.149390336693838e-01, -1.736011959134545e-02, -1.018965492267301e-02, -7.679430393102045e-04, -8.405098959047544e-05, -3.447172283797915e-06, -1.639512344304837e-08, -3.830881232549496e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

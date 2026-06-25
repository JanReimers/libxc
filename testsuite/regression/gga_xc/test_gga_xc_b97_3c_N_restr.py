
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_3c_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.499494532651649e+00, -4.409273912262059e+00, -4.282933815170243e+00, -4.108099810734899e+00, -3.870273890336905e+00, -3.554724784706664e+00, -3.151101788663127e+00, -2.662594619443434e+00, -2.121376358364395e+00, -1.598708522875736e+00, -1.098013560529446e+00, -7.154927996379057e-01, -6.211417739443783e-01, -5.130482755187303e-01, -3.731747689542135e-01, -2.466147129877297e-01, -1.388374660798460e-01, -4.189839698511092e-02, -6.245427828542960e-03, -5.372096384298264e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_3c_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.012594396280202e+00, -5.888772596885018e+00, -5.714959816253179e+00, -5.473499150914797e+00, -5.142904902894770e+00, -4.699174291795222e+00, -4.118868664103399e+00, -3.383703463744217e+00, -2.489044040121654e+00, -1.511901120389328e+00, -9.077337597826607e-01, -9.118124722716878e-01, -8.077655280449252e-01, -6.399154917926642e-01, -4.192613779239584e-01, -2.097922571836428e-01, -1.267089661380816e-01, -5.601667504760716e-02, -8.692222959161205e-03, -7.268261458053926e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_3c_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.359182431997810e-07, 3.186317754347798e-07, 2.836590405828566e-07, 2.071625454655585e-07, 2.301584446012691e-08, -4.779911451974503e-07, -2.078642442731025e-06, -8.384742438066639e-06, -4.037587764083308e-05, -2.433756055960266e-04, -1.455334781224560e-03, -2.559161226357855e-03, -4.801395302473088e-03, -1.298248665514386e-02, -6.618055411808076e-02, -6.384326584764173e-01, -4.515886467208383e+00, -7.564411735142262e+00, -4.200608815155405e+00, -9.608679990804414e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

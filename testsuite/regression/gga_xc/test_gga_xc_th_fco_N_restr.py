
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th_fco_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fco", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.940821579859536e+00, -4.849343731483555e+00, -4.719394044049545e+00, -4.536258460906265e+00, -4.281651765761949e+00, -3.935792256756630e+00, -3.484081281791857e+00, -2.931777953309318e+00, -2.326193296943910e+00, -1.761210945949220e+00, -1.256375509144536e+00, -8.849479987764834e-01, -7.935322955009702e-01, -6.877517228543759e-01, -5.608326579226317e-01, -4.468616959462171e-01, -3.562157776234273e-01, -2.758305735947866e-01, -1.815934419009097e-01, 1.444936220409608e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th_fco_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fco", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.623802028972097e+00, -6.524623055309548e+00, -6.379235448732683e+00, -6.165779270801314e+00, -5.853207028382935e+00, -5.400522807580212e+00, -4.761646334272086e+00, -3.903819460933502e+00, -2.850318407847180e+00, -1.764629019253945e+00, -1.113588832117378e+00, -1.083465924219516e+00, -9.858471550179813e-01, -7.989723694033961e-01, -5.755821362300853e-01, -3.811982144406664e-01, -2.416043598107919e-01, -1.537187875863252e-01, -1.295810873262245e-01, -2.749235804798033e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th_fco_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th_fco", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.569038800144394e-06, 2.813660427313242e-06, 3.169249396980514e-06, 3.681597940942938e-06, 4.394581730813622e-06, 5.265423266371975e-06, 5.724664852101556e-06, 2.329471514570977e-06, -2.526800132729540e-05, -2.096653688468646e-04, -1.303250697474911e-03, -2.155227448944255e-03, -2.559545937689444e-03, -1.687288945039452e-02, -9.328139344356075e-02, -8.088813360639083e-01, -1.274567547553448e+01, -4.240766065621036e+02, -2.641818920618870e+04, 6.909555046014062e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

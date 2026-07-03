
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.940821579859538e+00, -4.849343731483555e+00, -4.719394044049546e+00, -4.536258460906265e+00, -4.281651765761946e+00, -3.935792256756629e+00, -3.484081281791859e+00, -2.931777953309316e+00, -2.326193296943912e+00, -1.761210945949221e+00, -1.256375509144536e+00, -8.849479987764829e-01, -7.935322955009697e-01, -6.877517228543756e-01, -5.608326579226314e-01, -4.468616959462169e-01, -3.562157776234271e-01, -2.758305735947864e-01, -1.815934419009095e-01, 1.444936220409628e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.623802028972102e+00, -6.524623055309548e+00, -6.379235448732686e+00, -6.165779270801315e+00, -5.853207028382928e+00, -5.400522807580208e+00, -4.761646334272089e+00, -3.903819460933498e+00, -2.850318407847182e+00, -1.764629019253946e+00, -1.113588832117375e+00, -1.083465924219515e+00, -9.858471550179815e-01, -7.989723694033960e-01, -5.755821362300851e-01, -3.811982144406666e-01, -2.416043598107918e-01, -1.537187875863253e-01, -1.295810873262246e-01, -2.749235804798039e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.569038800144370e-06, 2.813660427313215e-06, 3.169249396980491e-06, 3.681597940942962e-06, 4.394581730813706e-06, 5.265423266371989e-06, 5.724664852101522e-06, 2.329471514570970e-06, -2.526800132729612e-05, -2.096653688468647e-04, -1.303250697474910e-03, -2.155227448944261e-03, -2.559545937689465e-03, -1.687288945039454e-02, -9.328139344356073e-02, -8.088813360639083e-01, -1.274567547553447e+01, -4.240766065621036e+02, -2.641818920618868e+04, 6.909555046014068e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

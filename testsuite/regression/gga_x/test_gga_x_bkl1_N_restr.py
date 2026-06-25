
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_bkl1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.501811594355098e+00, -4.423291189595530e+00, -4.313528635782162e+00, -4.162027629907375e+00, -3.956720707422397e+00, -3.685783583160910e+00, -3.341588983326038e+00, -2.926832632816282e+00, -2.457467882260470e+00, -1.938581770333077e+00, -1.325289818356944e+00, -7.130224125506966e-01, -5.819910263945757e-01, -5.142245078483267e-01, -4.113385887823790e-01, -2.818325811593315e-01, -1.289465104313034e-01, -3.634991888304173e-02, -4.865219059331146e-03, -5.377875301790262e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_bkl1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.147687220342545e+00, -5.030863347074806e+00, -4.867112316965802e+00, -4.640214145803697e+00, -4.331067491910719e+00, -3.920252437804367e+00, -3.394934317551765e+00, -2.765210689401917e+00, -2.101281635122706e+00, -1.573664292630474e+00, -1.112581555003960e+00, -7.481500936820117e-01, -6.919634396616076e-01, -5.137235627794599e-01, -3.371289914108100e-01, -2.876865912815733e-01, -1.778902907813114e-01, -6.096188055233624e-02, -6.516119652084854e-03, -7.170500402387016e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_bkl1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bkl1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.171069868018098e-06, -9.907802332736208e-06, -1.106780313118060e-05, -1.296652175515479e-05, -1.624956341322321e-05, -2.237791729766318e-05, -3.507683172369377e-05, -6.519593458530932e-05, -1.482977092123242e-04, -4.068778863026721e-04, -1.743151539268713e-03, -1.625296637676556e-02, -3.121610753481668e-02, -6.386851662208601e-02, -1.991209020521722e-01, -4.717034397147106e-01, 4.041331702384399e-01, 2.815672615804715e+01, 7.939558891570535e+00, 6.504303410709902e-261]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

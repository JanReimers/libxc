
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_pi_m06_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.968515060033967e+00, -1.934821202763125e+00, -1.887956044321921e+00, -1.822879313785365e+00, -1.731377708534853e+00, -1.598486759699046e+00, -1.405346747893748e+00, -1.182108047522447e+00, -1.006214956670117e+00, -7.251980553141478e-01, -5.229888684246465e-01, -3.069265589020668e-01, -2.570514132483802e-01, -2.171722558576951e-01, -1.590847801199156e-01, -1.099110311756535e-01, -4.978391225640644e-02, -2.153578574979186e-02, -4.735383161464278e-03, -5.251911042479103e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_pi_m06_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.308727778742553e+00, -2.249427952519785e+00, -2.178123780793827e+00, -2.104270007786831e+00, -2.049196154845402e+00, -2.022568631061553e+00, -1.886587738244606e+00, -1.285859161127766e+00, -9.852043300149551e-01, -7.280590163261944e-01, -4.714481363969311e-01, -2.946870460691333e-01, -2.705173709184313e-01, -2.062856573312763e-01, -1.924872881214348e-01, -1.190934196969890e-01, -4.810395158845750e-02, -2.629186747546135e-02, -6.286733729044830e-03, -7.002155752660615e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.761320032894517e-06, -1.908416645277598e-06, -2.141506783158349e-06, -2.525601707817216e-06, -3.191808486225915e-06, -4.422883862585919e-06, -6.898580313802291e-06, -1.290734889120142e-05, -3.267077529860689e-05, -9.897406709437710e-05, -5.130818557434225e-04, -3.212093694217226e-03, -5.944356980511604e-03, -1.274190289263893e-02, -4.487885075368938e-02, -2.290922184109209e-01, -6.967192658072707e-01, -1.517166610126260e+00, -1.928512134257258e+00, -2.135720874809434e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.705426779554438e-03, -3.993892071372180e-03, -4.118347856054558e-03, -3.667625212744464e-03, -1.822989649169933e-03, 2.182791791191834e-03, 5.555529276213683e-03, -1.651003117795705e-03, -2.495643819315285e-03, 1.854903747761462e-04, -1.044745569776967e-03, -6.492078866497533e-03, -2.238873609057553e-02, -2.862835513390734e-02, 1.737505565661660e-02, 1.046119669215380e-02, -6.163771721435763e-03, -1.525138639906742e-03, -1.925388079498142e-05, -2.990784021396883e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

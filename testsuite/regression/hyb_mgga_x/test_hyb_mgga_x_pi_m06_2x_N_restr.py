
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.968515060033967e+00, -1.934821202763125e+00, -1.887956044321920e+00, -1.822879313785364e+00, -1.731377708534853e+00, -1.598486759699046e+00, -1.405346747893747e+00, -1.182108047522447e+00, -1.006214956670116e+00, -7.251980553141478e-01, -5.229888684246460e-01, -3.069265589020667e-01, -2.570514132483802e-01, -2.171722558576950e-01, -1.590847801199156e-01, -1.099110311756535e-01, -4.978391225640608e-02, -2.153578574979185e-02, -4.735383161464300e-03, -5.251911042479136e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.308727778742554e+00, -2.249427952519784e+00, -2.178123780793831e+00, -2.104270007786832e+00, -2.049196154845402e+00, -2.022568631061553e+00, -1.886587738244606e+00, -1.285859161127766e+00, -9.852043300149551e-01, -7.280590163261935e-01, -4.714481363969335e-01, -2.946870460691323e-01, -2.705173709184313e-01, -2.062856573312763e-01, -1.924872881214347e-01, -1.190934196969895e-01, -4.810395158844095e-02, -2.629186747546102e-02, -6.286733729044291e-03, -7.002155752661032e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.761320032894517e-06, -1.908416645277597e-06, -2.141506783158349e-06, -2.525601707817216e-06, -3.191808486225914e-06, -4.422883862585920e-06, -6.898580313802287e-06, -1.290734889120141e-05, -3.267077529860689e-05, -9.897406709437710e-05, -5.130818557434220e-04, -3.212093694217226e-03, -5.944356980511600e-03, -1.274190289263892e-02, -4.487885075368937e-02, -2.290922184109209e-01, -6.967192658072641e-01, -1.517166610126207e+00, -1.928512134255832e+00, -2.135720874792797e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.705426779554537e-03, -3.993892071372139e-03, -4.118347856054512e-03, -3.667625212744448e-03, -1.822989649169918e-03, 2.182791791191819e-03, 5.555529276213682e-03, -1.651003117795687e-03, -2.495643819315279e-03, 1.854903747761305e-04, -1.044745569776603e-03, -6.492078866497663e-03, -2.238873609057553e-02, -2.862835513390733e-02, 1.737505565661658e-02, 1.046119669215358e-02, -6.163771721444543e-03, -1.525138639902227e-03, -1.925388079505291e-05, -2.990784025442460e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

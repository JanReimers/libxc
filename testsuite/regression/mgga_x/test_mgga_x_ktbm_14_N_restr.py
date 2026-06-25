
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_14_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.171378505558777e+00, -5.072596402872079e+00, -4.933983753592200e+00, -4.741503033216341e+00, -4.478044359491687e+00, -4.124244639863868e+00, -3.659878030572956e+00, -3.063280387328804e+00, -2.308348937024674e+00, -1.438610444732506e+00, -7.771774042921230e-01, -5.400435558971273e-01, -5.796380881858789e-01, -5.037857102353002e-01, -3.258849778518596e-01, -1.544105628632627e-01, -6.070324438676372e-02, -1.889380306396706e-02, -3.901478851012530e-03, -4.316257262469580e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_14_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.196738655471638e+00, -6.061308242342891e+00, -5.872075178402580e+00, -5.611213528528993e+00, -5.258903640805925e+00, -4.798145233368928e+00, -4.226714096214506e+00, -3.578439310789307e+00, -2.904040553240457e+00, -2.039687435173962e+00, -1.112031840736019e+00, -8.059070505648822e-01, -8.747714465768728e-01, -6.878345881527959e-01, -4.622079584260654e-01, -2.164483183868975e-01, -8.001005259704221e-02, -2.449256755643341e-02, -5.035580320846617e-03, -5.560034349607524e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_14_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276940273288917e-05, -1.381588031811443e-05, -1.546572975168871e-05, -1.817026581855748e-05, -2.285190002746445e-05, -3.158001806678982e-05, -4.947337597091651e-05, -9.001672186357461e-05, -1.841778539041435e-04, -3.536641484429778e-04, -6.203695117641208e-04, -3.593024913327618e-03, -2.618707281681612e-02, -6.579700872043287e-02, -1.692151151651659e-01, -3.516945448916184e-01, -7.817073639270947e-01, -4.949087844736101e+00, -1.217146974490972e+02, -1.099426339911652e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_14_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.200069390292627e-02, 1.238623118809629e-02, 1.296506890681917e-02, 1.384976711762147e-02, 1.523473433641439e-02, 1.746682264711887e-02, 2.114804527335812e-02, 2.697484463445372e-02, 3.292199344269511e-02, 2.619647159934713e-02, 9.705297839472831e-03, 1.138010276645357e-02, 6.866221483797141e-02, 1.129328081398218e-01, 1.286098516430320e-01, 5.203674693416010e-02, 8.173138027399217e-03, 1.305330306781784e-03, 2.698112742570054e-04, 3.336942401297145e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

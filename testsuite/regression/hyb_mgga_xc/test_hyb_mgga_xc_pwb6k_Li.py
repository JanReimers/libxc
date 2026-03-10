
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pwb6k_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.026601586089037e+00, -7.445139857111680e-01, -2.420469869241837e-01, -8.728193690715962e-02, -4.478449529108966e-02, -1.414418202053477e-04, -9.600636696070261e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pwb6k_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.267795494627979e+00, -1.268733502932568e+00, -8.800957544385720e-01, -8.806312282608140e-01, -2.436419880185016e-01, -2.436934816466243e-01, -1.121760110965552e-01, -1.182189150891222e-03, -4.280673523579744e-02, -1.079246196009769e-06, -6.581057514466427e-04, -5.423260081243118e-04, -6.500451792818412e-06, -3.055161806142864e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.363339012072015e-04, 0.000000000000000e+00, -1.359522907179233e-04, -4.868240707370992e-04, 0.000000000000000e+00, -4.856716807691699e-04, -3.650639601805085e-02, 0.000000000000000e+00, -3.646287325819621e-02, -4.876020110929691e-01, 0.000000000000000e+00, 8.087115996686659e+00, -3.343350483424011e+01, 0.000000000000000e+00, 5.962477020028678e+02, 4.027913559198459e+00, 0.000000000000000e+00, 3.052172634753288e+00, 1.514295820929601e+04, 0.000000000000000e+00, 1.504574279101995e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.468068417266649e-03, -1.467344030576164e-03, -1.635145409581866e-03, -1.634518918973159e-03, -3.808753784958723e-04, -3.784621145227853e-04, -9.162600290322197e-02, -1.000804921357904e-07, -1.362420881216888e-02, -3.279466530104145e-11, -1.168130236790750e-07, -1.069038987461692e-07, -7.274709012627253e-12, -3.801003672837534e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpssh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.821369507379325e+00, -1.270660287242413e+00, -3.639842619762018e-01, -1.616295306121813e-01, -6.898501322743836e-02, -1.849003913742507e-02, -3.454728280782658e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpssh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.271893582410278e+00, -2.273816211871612e+00, -1.624034787360270e+00, -1.625581605878063e+00, -3.341652730744592e-01, -3.348806398185841e-01, -2.216298553946243e-01, -4.196384035468811e-01, -6.978316619183658e-02, -1.041496327550613e-02, -2.471151574982690e-02, -2.453395649983791e-02, -4.987399757697093e-04, -3.545587814148309e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpssh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.080243234331087e-04, 1.933562908123027e-04, -8.072200646621115e-04, -1.215728840553958e-03, 3.188370920880543e-04, -1.213324333669415e-03, -6.361141916910242e-02, -2.337108015954623e-02, -6.297315076541998e-02, 7.688087981010806e+00, 8.871800675491188e+01, 4.553404141547176e+02, -4.174098405843219e+01, 3.144581314849045e+01, 6.254055384452550e+04, -2.538982464708321e-01, -2.079140541182842e-04, -2.370455612336093e-01, -1.163898920954447e+00, 3.214170531789104e-06, -1.666001523204159e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpssh_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpssh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.897029411906661e-02, 3.908572195973997e-02, 2.091761750545626e-02, 2.098973529225738e-02, 1.011928298343617e-03, 9.363035327908689e-04, -2.260847068640799e-01, -1.137154461635104e+00, -2.613754797781573e-02, -3.762624499430666e-02, 2.608898553645940e-14, 6.929946622414401e-11, -9.070593444293227e-32, 5.436989687245029e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

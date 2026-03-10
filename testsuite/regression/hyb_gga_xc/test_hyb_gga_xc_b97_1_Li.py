
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.485033268726061e+00, -1.065339942160139e+00, -3.483112597555117e-01, -1.386754474930954e-01, -6.636134289683764e-02, -1.061596022491548e-02, -2.038846653208242e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.885761489570923e+00, -1.887280175892286e+00, -1.298175666083223e+00, -1.299148243507217e+00, -3.251401186836334e-01, -3.257284249918151e-01, -1.814193572065363e-01, 4.110432303967528e-01, -5.339531753385342e-02, 2.653406189207173e-01, -1.514970828292801e-02, -1.449786602903354e-02, -4.530498627674918e-04, 2.295527943814702e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296874463100922e-04, 0.000000000000000e+00, -1.292340648493105e-04, -5.700262680403038e-04, 0.000000000000000e+00, -5.680499099120516e-04, -6.905000897792718e-02, 0.000000000000000e+00, -6.875436583242318e-02, -7.365537550524135e-01, 0.000000000000000e+00, 5.840628401950956e+01, -7.665455948815544e+01, 0.000000000000000e+00, 6.963641966805789e+03, -2.055137318888380e-02, 0.000000000000000e+00, 7.152126991393366e-02, -2.165749644307117e+00, 0.000000000000000e+00, 1.361925533334176e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

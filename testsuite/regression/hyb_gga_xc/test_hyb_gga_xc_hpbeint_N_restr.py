
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hpbeint_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hpbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.608097796789300e+00, -3.538262076412503e+00, -3.440435246254046e+00, -3.304987383173047e+00, -3.120575280326284e+00, -2.875500545606782e+00, -2.560968484364923e+00, -2.177149666872369e+00, -1.741910192070956e+00, -1.295438358093221e+00, -8.714693976459287e-01, -5.890124422368357e-01, -5.189036473643142e-01, -4.237467499646292e-01, -3.010895904385369e-01, -1.890414207452306e-01, -1.002752467430593e-01, -3.489738776059396e-02, -7.307872272074598e-03, -8.084680894172535e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hpbeint_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hpbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.670618370338120e+00, -4.574650472654237e+00, -4.440015337665930e+00, -4.253174864993823e+00, -3.997873052516957e+00, -3.656606604706567e+00, -3.214340334610903e+00, -2.665717263423766e+00, -2.028370074057144e+00, -1.376027378049079e+00, -8.889832646496488e-01, -7.653729243911526e-01, -6.828030516746306e-01, -5.495316547141827e-01, -3.651909758042950e-01, -1.931090119064248e-01, -1.119229670563178e-01, -4.543858148119297e-02, -9.732917556267125e-03, -1.077941904025020e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hpbeint_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hpbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.268848777484520e-06, -1.387663490580157e-06, -1.577618719450069e-06, -1.895584289955407e-06, -2.463926535916338e-06, -3.579263169577745e-06, -6.076819482018761e-06, -1.279401461224072e-05, -3.579061960985554e-05, -1.386661583369213e-04, -7.135916058522195e-04, -5.978223213369462e-04, 1.461778002283093e-03, -1.868154763126078e-03, -2.805463438052024e-02, -3.039789744547299e-01, -1.464922829284407e+00, -2.455692552963112e+00, -2.970776972969629e+00, -3.287500338450920e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

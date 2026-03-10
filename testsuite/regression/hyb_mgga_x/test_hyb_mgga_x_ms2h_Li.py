
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_ms2h_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.776906427211312e+00, -1.245738918378663e+00, -3.393450565433808e-01, -1.599103748402914e-01, -6.935911891709087e-02, -1.558800213885626e-02, -2.912219568563799e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_ms2h_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.321124355219558e+00, -2.323289374845740e+00, -1.598020835574635e+00, -1.599656501332651e+00, -3.127247597570074e-01, -3.851028015625940e-01, -2.106382425939863e-01, -1.981857015842726e-02, -8.042771624188638e-02, -6.294252675970391e-04, -2.083722506569550e-02, -2.068722971954684e-02, -4.204210754751640e-04, -2.988811186779398e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_ms2h_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.070552125418403e-05, 0.000000000000000e+00, -8.026090566134100e-05, -3.302615956918258e-04, 0.000000000000000e+00, -3.257168976047540e-04, -1.271340550693555e-01, 0.000000000000000e+00, -3.293866640626895e-02, -1.381013278432389e+00, 0.000000000000000e+00, -1.763881940730335e-01, -2.637082586820428e+01, 0.000000000000000e+00, -1.835460751556056e+00, -1.794259117883906e-01, 0.000000000000000e+00, -1.673748022838130e-01, -8.222474362901975e-01, 0.000000000000000e+00, -1.447241992921937e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_ms2h_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.488401251596029e-06, 8.228370598625310e-12, 6.040256208660295e-05, 8.289785122712059e-18, 2.234975866223336e-02, 6.905342892802389e-11, 5.640521714617182e-03, 0.000000000000000e+00, 6.099547172604242e-07, 2.876273184875710e-10, 8.383765025969140e-22, 0.000000000000000e+00, 0.000000000000000e+00, 1.179045289597089e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

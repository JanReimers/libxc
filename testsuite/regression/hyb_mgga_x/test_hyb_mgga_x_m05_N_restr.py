
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.003807841820742e+00, -2.909425162050675e+00, -2.781412821748749e+00, -2.616276013229721e+00, -2.422832550827749e+00, -2.233034789903179e+00, -2.081600565243921e+00, -1.893285991693410e+00, -1.522856760464689e+00, -1.234518214278687e+00, -8.596607332397143e-01, -5.231722566021813e-01, -4.058980010637596e-01, -3.398860646795813e-01, -2.597488876505901e-01, -1.876256977024891e-01, -1.255947517817104e-01, -1.149537703670857e-02, -6.121281481405826e-04, -5.711190997785697e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.396005309811281e+00, -5.187219200718951e+00, -4.840851312666448e+00, -4.277864822394511e+00, -3.430069083416625e+00, -2.389993792628658e+00, -1.685335706032350e+00, -1.887643378589949e+00, -1.711352999569268e+00, -9.167434064706197e-01, -7.089802537490100e-01, -6.077648021346101e-01, -5.334795592100813e-01, -4.226673775834013e-01, -1.917904172769680e-01, -1.025461502280859e-01, -2.013371312904022e-01, -2.872271584063314e-02, -9.765185484578750e-04, -7.638295225212695e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.687643612273520e-06, -2.869720157871737e-06, -3.154953973877003e-06, -3.624853887563630e-06, -4.466510951547646e-06, -6.178627052697759e-06, -1.021818188437373e-05, -2.067264739194416e-05, -4.944560871740011e-05, -1.684854057093686e-04, -8.433761231840351e-04, -5.475180487581934e-03, -9.386459251510337e-03, -1.994175183015195e-02, -7.327684995082889e-02, -3.910761900583588e-01, -1.757681935479850e+00, -8.098335678824423e-01, -2.492927227125641e-01, -2.322489801377490e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.006492207910497e-02, 3.811628985159037e-02, 3.392501815167499e-02, 2.566341512017808e-02, 1.134860556464049e-02, -7.784685715454975e-03, -1.960540918892775e-02, -6.999070215307997e-03, 1.862780091846594e-03, -8.132910852304135e-03, -3.790948600358443e-03, -1.878814495997413e-03, 6.988468924462915e-03, 1.353729514848005e-02, -4.763604967337007e-02, -5.090527661638050e-02, 4.609688299559105e-02, 1.199281384633267e-02, 1.550353888531143e-04, 2.411137407226271e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

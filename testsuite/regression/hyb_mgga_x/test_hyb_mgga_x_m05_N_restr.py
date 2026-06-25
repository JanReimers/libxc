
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.003807841820742e+00, -2.909425162050676e+00, -2.781412821748749e+00, -2.616276013229721e+00, -2.422832550827748e+00, -2.233034789903179e+00, -2.081600565243921e+00, -1.893285991693411e+00, -1.522856760464690e+00, -1.234518214278687e+00, -8.596607332397146e-01, -5.231722566021811e-01, -4.058980010637598e-01, -3.398860646795813e-01, -2.597488876505901e-01, -1.876256977024894e-01, -1.255947517817106e-01, -1.149537703670787e-02, -6.121281481406472e-04, -5.711190997785669e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.396005309811281e+00, -5.187219200718954e+00, -4.840851312666446e+00, -4.277864822394509e+00, -3.430069083416623e+00, -2.389993792628657e+00, -1.685335706032350e+00, -1.887643378589951e+00, -1.711352999569269e+00, -9.167434064706173e-01, -7.089802537490033e-01, -6.077648021346104e-01, -5.334795592100814e-01, -4.226673775834013e-01, -1.917904172769681e-01, -1.025461502280870e-01, -2.013371312904030e-01, -2.872271584063751e-02, -9.765185484601480e-04, -7.638295225220638e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.687643612273520e-06, -2.869720157871738e-06, -3.154953973877004e-06, -3.624853887563629e-06, -4.466510951547646e-06, -6.178627052697760e-06, -1.021818188437374e-05, -2.067264739194416e-05, -4.944560871740013e-05, -1.684854057093686e-04, -8.433761231840356e-04, -5.475180487581935e-03, -9.386459251510340e-03, -1.994175183015195e-02, -7.327684995082889e-02, -3.910761900583592e-01, -1.757681935479856e+00, -8.098335678824206e-01, -2.492927227127759e-01, -2.322489801395584e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.006492207910493e-02, 3.811628985159038e-02, 3.392501815167496e-02, 2.566341512017810e-02, 1.134860556464043e-02, -7.784685715455009e-03, -1.960540918892774e-02, -6.999070215307968e-03, 1.862780091846599e-03, -8.132910852304194e-03, -3.790948600358716e-03, -1.878814495997353e-03, 6.988468924462920e-03, 1.353729514848005e-02, -4.763604967336998e-02, -5.090527661638073e-02, 4.609688299558430e-02, 1.199281384633071e-02, 1.550353888525001e-04, 2.411137408560789e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

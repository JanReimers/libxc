
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_2d_js17_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.685082953631417e-01, -8.685212336521305e-01, -8.685398192438215e-01, -8.685636029597686e-01, -8.685853397840938e-01, -8.685760570500057e-01, -8.684433274442714e-01, -8.679180818483168e-01, -8.662568135215537e-01, -8.614990871113017e-01, -8.488463079741002e-01, -8.183368421924314e-01, -7.559043052055654e-01, -6.552622708820955e-01, -5.393066537102197e-01, -4.964880251918503e-01, -6.884065937893455e-01, -1.289361281130277e+00, -3.100241144960071e+00, -1.064476891915807e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_2d_js17_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.315819367691860e+00, -1.315808447252278e+00, -1.315787457306601e+00, -1.315744891371774e+00, -1.315653853180649e+00, -1.315450081293203e+00, -1.314979221060563e+00, -1.313875167566124e+00, -1.311296115338490e+00, -1.305376762845667e+00, -1.291843539704784e+00, -1.258486154077934e+00, -1.169014355859571e+00, -9.638613330030921e-01, -6.161440467870333e-01, -1.747013533255961e-01, 1.504469525617121e-01, 4.094440402874497e-01, 1.017614053020615e+00, 3.494816934415574e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_js17_HO2D_restr_1_vsigma():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.640297943493669e-02, 7.640970713195065e-02, 7.642107396947385e-02, 7.644056701246360e-02, 7.647440498132052e-02, 7.653288016642165e-02, 7.662824242019109e-02, 7.675024561124438e-02, 7.674159199534028e-02, 7.581580390995923e-02, 7.119112459982646e-02, 5.653999110382940e-02, 2.707387986532832e-02, -1.216282390621916e-02, -7.164140602447538e-02, -2.770598972454723e-01, -1.883839145311228e+00, -5.103051400308270e+01, -1.669717377901202e+04, -3.146934205359228e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_js17_HO2D_restr_1_vtau():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.552949639883966e-03, 6.552965996536950e-03, 6.553008472754454e-03, 6.553117720020622e-03, 6.553394258186529e-03, 6.554075825432659e-03, 6.555680387200368e-03, 6.559157685395057e-03, 6.565530788155092e-03, 6.572850710164871e-03, 6.565039468067104e-03, 6.493562014549201e-03, 6.310338513240699e-03, 6.121454200686655e-03, 6.245758394397049e-03, 7.062274094350922e-03, 8.248297959966587e-03, 9.336894590005446e-03, 1.290964802934421e-02, 2.603349364218976e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

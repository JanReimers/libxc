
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.685082953631413e-01, -8.685212336521304e-01, -8.685398192438214e-01, -8.685636029597683e-01, -8.685853397840937e-01, -8.685760570500054e-01, -8.684433274442711e-01, -8.679180818483166e-01, -8.662568135215536e-01, -8.614990871113016e-01, -8.488463079741000e-01, -8.183368421924312e-01, -7.559043052055654e-01, -6.552622708820954e-01, -5.393066537102196e-01, -4.964880251918503e-01, -6.884065937893455e-01, -1.289361281130276e+00, -3.100241144960070e+00, -1.064476891915806e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.315819367691860e+00, -1.315808447252278e+00, -1.315787457306601e+00, -1.315744891371773e+00, -1.315653853180649e+00, -1.315450081293202e+00, -1.314979221060563e+00, -1.313875167566124e+00, -1.311296115338490e+00, -1.305376762845667e+00, -1.291843539704784e+00, -1.258486154077934e+00, -1.169014355859571e+00, -9.638613330030918e-01, -6.161440467870332e-01, -1.747013533255964e-01, 1.504469525617123e-01, 4.094440402874482e-01, 1.017614053020610e+00, 3.494816934415544e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.640297943493674e-02, 7.640970713195067e-02, 7.642107396947384e-02, 7.644056701246359e-02, 7.647440498132055e-02, 7.653288016642164e-02, 7.662824242019108e-02, 7.675024561124433e-02, 7.674159199534027e-02, 7.581580390995918e-02, 7.119112459982645e-02, 5.653999110382939e-02, 2.707387986532833e-02, -1.216282390621915e-02, -7.164140602447534e-02, -2.770598972454722e-01, -1.883839145311227e+00, -5.103051400308269e+01, -1.669717377901200e+04, -3.146934205359221e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.552949639883962e-03, 6.552965996536947e-03, 6.553008472754451e-03, 6.553117720020617e-03, 6.553394258186523e-03, 6.554075825432654e-03, 6.555680387200364e-03, 6.559157685395050e-03, 6.565530788155084e-03, 6.572850710164865e-03, 6.565039468067100e-03, 6.493562014549196e-03, 6.310338513240691e-03, 6.121454200686650e-03, 6.245758394397040e-03, 7.062274094350915e-03, 8.248297959966580e-03, 9.336894590005432e-03, 1.290964802934419e-02, 2.603349364218972e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

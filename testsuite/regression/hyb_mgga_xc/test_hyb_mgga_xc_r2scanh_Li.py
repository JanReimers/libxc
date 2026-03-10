
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_r2scanh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.859324290703592e+00, -1.296151047523367e+00, -3.082396244635167e-01, -1.658350701253290e-01, -6.465654401988115e-02, -6.411011910385509e-03, -1.876993136116163e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_r2scanh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.437697476315078e+00, -2.439860937386196e+00, -1.682760228865714e+00, -1.684198513685538e+00, -2.796768260027684e-01, -3.250394556611074e-01, -2.203381184796071e-01, 1.199326128509077e-01, -8.690263846773222e-02, -9.087760437759509e-02, -1.057705277473448e-02, 2.892384327634029e-01, -5.298704767421861e-05, -1.347139219250732e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scanh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.810930533449380e-04, 3.376676096858210e-05, -1.803840863411577e-04, -6.979318014842321e-04, 1.486544711016959e-04, -6.945475736962516e-04, -2.148591533446080e-01, 3.686155290429981e-02, -1.530641554932796e-01, -1.066869736419074e+00, 4.249088087620088e+00, -7.379538605169033e+03, -6.767629560330874e+00, 1.567412608661204e+02, -6.379165442893191e+06, 2.137689656629614e+01, 5.982918252051841e+00, -6.596506461645317e+03, 3.591734655131590e+04, 1.294551542135600e+04, 6.472757710677999e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scanh_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scanh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.042843426521164e-03, 9.033626759820250e-03, 1.187261632222993e-02, 1.184904698760643e-02, 5.089900733955079e-02, 3.609804717851149e-02, 4.382598928409219e-02, 1.391720766533215e-02, 3.170569714841975e-02, -1.848125058635728e-01, -7.604581440557932e-11, 9.621679370733852e-02, -5.590927665126647e-20, -1.666241956151311e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mn12_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.355516489970302e+00, -6.246524038243049e+00, -6.083337769570329e+00, -5.837329024467926e+00, -5.466297915805250e+00, -4.916036414408884e+00, -4.144844597633289e+00, -3.201688343329127e+00, -2.273073913322223e+00, -1.298303253403577e+00, -3.677500480713666e-01, -3.797910442438577e-01, -5.397156911165937e-01, -4.527292553580932e-01, -3.154880306316662e-01, -2.338850736481708e-01, -1.511328726008748e-01, -9.104567295436089e-02, -2.226728909060286e-02, -2.520609109771273e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mn12_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.004202664883682e+00, -4.186862973931896e+00, -4.425666138680558e+00, -4.716144865647244e+00, -5.016489362198812e+00, -5.195715127810243e+00, -4.968209245896140e+00, -4.015992856375140e+00, -2.840160852661958e+00, -2.589757022607175e+00, -1.497155912301843e+00, -1.230339335148152e+00, -8.557026551127833e-01, -6.835673640669472e-01, -2.929678977048211e-01, -2.424257209665663e-01, -1.025783844301975e-01, -1.000163210030148e-01, -2.930099931578915e-02, -3.358461815626413e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn12_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.346192395398655e-05, -9.787734330089303e-05, -1.043882691217529e-04, -1.140294294663574e-04, -1.282700880934678e-04, -1.487914246823060e-04, -1.757177532625034e-04, -2.010241933125598e-04, -2.057245132777195e-04, -2.939867636878954e-04, -1.397893258618930e-03, -4.261350804614905e-03, -1.715642414745360e-02, -3.317952371808584e-02, -2.054421335017881e-01, -6.979938928737431e-01, -4.905807216281668e+00, -3.483331831131264e+01, -5.296010069142309e+01, -6.026180265219774e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn12_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.005976630735567e-01, 1.053622120385454e-01, 1.115637115069250e-01, 1.190065882231501e-01, 1.263381066177570e-01, 1.293301608328085e-01, 1.183485879204501e-01, 8.129195705854901e-02, 3.481737621770713e-02, 4.071117203268879e-02, 5.189374310613249e-02, 6.859579669303736e-02, 7.521162939298742e-02, 9.494640048204732e-02, 6.875250531446324e-02, 6.375061485855275e-02, -7.035749828052812e-03, -2.247187428743463e-03, -3.014737496945881e-05, -4.725238013880063e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

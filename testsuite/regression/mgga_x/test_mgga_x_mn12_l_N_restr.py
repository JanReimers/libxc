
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.355516489970301e+00, -6.246524038243048e+00, -6.083337769570327e+00, -5.837329024467925e+00, -5.466297915805249e+00, -4.916036414408884e+00, -4.144844597633289e+00, -3.201688343329126e+00, -2.273073913322222e+00, -1.298303253403576e+00, -3.677500480713666e-01, -3.797910442438577e-01, -5.397156911165936e-01, -4.527292553580931e-01, -3.154880306316662e-01, -2.338850736481707e-01, -1.511328726008748e-01, -9.104567295436088e-02, -2.226728909060285e-02, -2.520609109771272e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.004202664883673e+00, -4.186862973931891e+00, -4.425666138680558e+00, -4.716144865647242e+00, -5.016489362198810e+00, -5.195715127810241e+00, -4.968209245896141e+00, -4.015992856375140e+00, -2.840160852661956e+00, -2.589757022607175e+00, -1.497155912301842e+00, -1.230339335148152e+00, -8.557026551127839e-01, -6.835673640669468e-01, -2.929678977048210e-01, -2.424257209665662e-01, -1.025783844301975e-01, -1.000163210030147e-01, -2.930099931578915e-02, -3.358461815626412e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.346192395398654e-05, -9.787734330089301e-05, -1.043882691217528e-04, -1.140294294663574e-04, -1.282700880934677e-04, -1.487914246823060e-04, -1.757177532625035e-04, -2.010241933125598e-04, -2.057245132777195e-04, -2.939867636878948e-04, -1.397893258618929e-03, -4.261350804614905e-03, -1.715642414745359e-02, -3.317952371808584e-02, -2.054421335017881e-01, -6.979938928737426e-01, -4.905807216281667e+00, -3.483331831131263e+01, -5.296010069142309e+01, -6.026180265219770e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.005976630735567e-01, 1.053622120385454e-01, 1.115637115069249e-01, 1.190065882231501e-01, 1.263381066177570e-01, 1.293301608328085e-01, 1.183485879204501e-01, 8.129195705854900e-02, 3.481737621770712e-02, 4.071117203268878e-02, 5.189374310613248e-02, 6.859579669303736e-02, 7.521162939298741e-02, 9.494640048204729e-02, 6.875250531446324e-02, 6.375061485855274e-02, -7.035749828052812e-03, -2.247187428743462e-03, -3.014737496945881e-05, -4.725238013880062e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

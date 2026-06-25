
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.355516489970302e+00, -6.246524038243050e+00, -6.083337769570315e+00, -5.837329024467929e+00, -5.466297915805245e+00, -4.916036414408883e+00, -4.144844597633289e+00, -3.201688343329125e+00, -2.273073913322222e+00, -1.298303253403576e+00, -3.677500480713674e-01, -3.797910442438576e-01, -5.397156911165936e-01, -4.527292553580931e-01, -3.154880306316662e-01, -2.338850736481709e-01, -1.511328726008745e-01, -9.104567295436075e-02, -2.226728909060286e-02, -2.520609109771278e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.004202664883675e+00, -4.186862973931894e+00, -4.425666138680529e+00, -4.716144865647248e+00, -5.016489362198804e+00, -5.195715127810236e+00, -4.968209245896145e+00, -4.015992856375140e+00, -2.840160852661957e+00, -2.589757022607183e+00, -1.497155912301837e+00, -1.230339335148150e+00, -8.557026551127842e-01, -6.835673640669475e-01, -2.929678977048213e-01, -2.424257209665675e-01, -1.025783844301977e-01, -1.000163210030133e-01, -2.930099931578920e-02, -3.358461815626423e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.346192395398654e-05, -9.787734330089303e-05, -1.043882691217529e-04, -1.140294294663574e-04, -1.282700880934678e-04, -1.487914246823060e-04, -1.757177532625034e-04, -2.010241933125597e-04, -2.057245132777194e-04, -2.939867636878952e-04, -1.397893258618933e-03, -4.261350804614880e-03, -1.715642414745358e-02, -3.317952371808579e-02, -2.054421335017882e-01, -6.979938928737428e-01, -4.905807216281691e+00, -3.483331831131264e+01, -5.296010069140838e+01, -6.026180264931048e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.005976630735567e-01, 1.053622120385455e-01, 1.115637115069249e-01, 1.190065882231501e-01, 1.263381066177572e-01, 1.293301608328086e-01, 1.183485879204502e-01, 8.129195705854907e-02, 3.481737621770706e-02, 4.071117203268886e-02, 5.189374310613232e-02, 6.859579669303723e-02, 7.521162939298764e-02, 9.494640048204725e-02, 6.875250531446341e-02, 6.375061485855309e-02, -7.035749828053095e-03, -2.247187428743272e-03, -3.014737496962153e-05, -4.725238014326860e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

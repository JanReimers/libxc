
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_hf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.574713025834237e+00, 1.493794436000428e+00, 1.373155553552830e+00, 1.199556558601981e+00, 9.722992676187743e-01, 7.349879893152830e-01, 5.785798778819066e-01, 3.953781439098716e-01, -5.866935394321332e-02, -2.030354664654282e-01, -4.550426993059898e-01, -1.648589514799570e-01, 1.981994814720332e-02, 1.575699470964686e-02, -3.180603859180593e-02, -1.208263748352167e-01, -2.234412331940894e-02, 5.887947158682313e-02, 1.546727472749440e-02, 1.729446195110930e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_hf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.948733495069691e+00, 4.063981186112754e+00, 4.105401074456313e+00, 3.925346969176243e+00, 3.272957102934425e+00, 1.977295878968409e+00, 7.798687921954827e-01, 1.477211603470149e+00, 8.032627915105393e-01, 5.663009411793360e-01, 3.447957621957156e-01, 2.211655529841968e-01, 4.141285596489334e-01, 3.307892616133773e-01, 3.162391627992541e-02, 5.661408848070600e-02, -1.829840119859301e-01, 5.508654499972585e-02, 2.035377231800517e-02, 2.305535016013342e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_hf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.020151680001945e-06, 4.283870478340222e-06, 4.679487139785149e-06, 5.287926214833533e-06, 6.274190624918666e-06, 8.065098671343113e-06, 1.191111700474825e-05, 1.982509167497864e-05, 2.669176141085325e-05, 1.733721536257209e-06, -7.694867053265393e-04, -1.646387839888552e-03, 7.191034228152963e-03, 1.450151582235682e-02, 1.391295603266209e-02, -5.210048885178591e-01, -5.505175383649830e+00, -1.344694235242516e+01, -1.722240026562675e+01, -1.905562009038679e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_hf_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.428001630135527e-02, -5.982620271999418e-02, -6.490108286216335e-02, -6.631175813866108e-02, -5.785461059419487e-02, -3.372571094120791e-02, -9.249431157177784e-03, -3.284505561890497e-02, -2.798304166625254e-02, -2.203060623732471e-02, -2.083105965394647e-02, -3.663045104012157e-02, -1.621120761571654e-01, -2.038729121330524e-01, -5.509598730087371e-02, -8.218375895229788e-02, 1.806706070903690e-01, 2.562217139699032e-02, 3.196745378232267e-04, 4.962880620543824e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

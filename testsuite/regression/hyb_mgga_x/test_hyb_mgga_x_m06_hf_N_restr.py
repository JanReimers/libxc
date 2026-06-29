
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.574713025834237e+00, 1.493794436000430e+00, 1.373155553552829e+00, 1.199556558601980e+00, 9.722992676187745e-01, 7.349879893152831e-01, 5.785798778819062e-01, 3.953781439098719e-01, -5.866935394321329e-02, -2.030354664654289e-01, -4.550426993059881e-01, -1.648589514799565e-01, 1.981994814720334e-02, 1.575699470964687e-02, -3.180603859180588e-02, -1.208263748352177e-01, -2.234412331940805e-02, 5.887947158682254e-02, 1.546727472749464e-02, 1.729446195110943e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.948733495069679e+00, 4.063981186112749e+00, 4.105401074456305e+00, 3.925346969176247e+00, 3.272957102934423e+00, 1.977295878968409e+00, 7.798687921954803e-01, 1.477211603470148e+00, 8.032627915105381e-01, 5.663009411793357e-01, 3.447957621957075e-01, 2.211655529841967e-01, 4.141285596489333e-01, 3.307892616133771e-01, 3.162391627992543e-02, 5.661408848070625e-02, -1.829840119859686e-01, 5.508654499975448e-02, 2.035377231801992e-02, 2.305535016012757e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.020151680001945e-06, 4.283870478340221e-06, 4.679487139785148e-06, 5.287926214833533e-06, 6.274190624918664e-06, 8.065098671343114e-06, 1.191111700474824e-05, 1.982509167497864e-05, 2.669176141085325e-05, 1.733721536257091e-06, -7.694867053265366e-04, -1.646387839888546e-03, 7.191034228152965e-03, 1.450151582235682e-02, 1.391295603266210e-02, -5.210048885178618e-01, -5.505175383649818e+00, -1.344694235242527e+01, -1.722240026563012e+01, -1.905562009053627e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.428001630135540e-02, -5.982620271999393e-02, -6.490108286216340e-02, -6.631175813866115e-02, -5.785461059419473e-02, -3.372571094120806e-02, -9.249431157177752e-03, -3.284505561890490e-02, -2.798304166625250e-02, -2.203060623732477e-02, -2.083105965394530e-02, -3.663045104012213e-02, -1.621120761571654e-01, -2.038729121330524e-01, -5.509598730087336e-02, -8.218375895228590e-02, 1.806706070903847e-01, 2.562217139697293e-02, 3.196745378167855e-04, 4.962880623567938e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

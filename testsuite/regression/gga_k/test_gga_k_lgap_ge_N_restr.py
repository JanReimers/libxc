
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lgap_ge_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.456848411239305e+01, 9.090752264485299e+01, 8.590190483154235e+01, 7.920760987557402e+01, 7.053433361499091e+01, 5.979439474114926e+01, 4.732439000862735e+01, 3.410523554108828e+01, 2.176941219631529e+01, 1.205372179120041e+01, 5.445457729725077e+00, 2.212989405322165e+00, 1.630480569995719e+00, 1.104970407555134e+00, 5.735182948804576e-01, 2.551304571333345e-01, 1.507931013607612e-01, 1.925824048901296e-01, 5.778978618648073e-01, 4.358217476974055e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lgap_ge_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491298820268343e+02, 1.430450870402554e+02, 1.347263012634576e+02, 1.236027210958909e+02, 1.091932569384816e+02, 9.135357676178901e+01, 7.064343814093994e+01, 4.869462536865720e+01, 2.826356578760714e+01, 1.264946227627732e+01, 4.849582099761458e+00, 3.358833166601269e+00, 2.610484584867751e+00, 1.634140594870567e+00, 6.824413260943427e-01, 1.150897479630044e-01, -1.301879046098860e-01, -3.407647366296257e-01, -1.258348437401589e+00, -1.008402773411370e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lgap_ge_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.103446082183263e-05, 9.677917798997381e-05, 1.056833110462823e-04, 1.199441595674094e-04, 1.438879212706753e-04, 1.869186026611180e-04, 2.722269133673146e-04, 4.670807556551932e-04, 1.011763096934047e-03, 2.993934789845214e-03, 1.125621685669760e-02, 2.643871551753787e-02, 3.974543172391068e-02, 7.708277931282388e-02, 2.576353431941919e-01, 1.660665101512461e+00, 2.586226463229516e+01, 1.491142261650375e+03, 6.048447711701000e+05, 3.667914815490532e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

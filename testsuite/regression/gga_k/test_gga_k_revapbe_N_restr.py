
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_revapbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.461643399868805e+01, 9.095756201700658e+01, 8.595425306725367e+01, 7.926184902278887e+01, 7.058835659721683e+01, 5.984205925687750e+01, 4.735034018877169e+01, 3.407358792071832e+01, 2.160260981215850e+01, 1.164843618558824e+01, 5.127870950174329e+00, 2.214683132533921e+00, 1.630668302796022e+00, 1.105350304358007e+00, 5.637922380981107e-01, 2.153964140038634e-01, 5.453013063587358e-02, 6.386204792742776e-03, 2.792812508576145e-04, 3.417674739031354e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_revapbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.489186576886553e+02, 1.428583800902153e+02, 1.345756202046380e+02, 1.235054976651962e+02, 1.091765246124224e+02, 9.146071534295939e+01, 7.094734286807437e+01, 4.932360910287925e+01, 2.943607944100660e+01, 1.452398894737366e+01, 6.144161457768702e+00, 3.365412342591811e+00, 2.605541205687865e+00, 1.643668579645982e+00, 7.359951401140289e-01, 2.448746692758899e-01, 7.279812976637247e-02, 1.029486859260419e-02, 4.647295685880692e-04, 5.696008181783503e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_revapbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.415834586235357e-05, 9.986636777661091e-05, 1.086613310441001e-04, 1.226200532458487e-04, 1.457247298401533e-04, 1.862951228128392e-04, 2.636057165563846e-04, 4.279981610016708e-04, 8.287453853168812e-04, 1.967796918676240e-03, 6.398377162987066e-03, 2.613729837661576e-02, 4.169819567948329e-02, 7.377813091941066e-02, 1.918995363954420e-01, 6.110838875747369e-01, 1.225997404988972e+00, 7.859930889629370e-01, 2.012552572152293e-01, 2.460748898930763e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

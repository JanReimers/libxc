
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_wc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.295496968989504e+00, -4.213367579843132e+00, -4.098346794365783e+00, -3.939141342900450e+00, -3.722458527752533e+00, -3.434567185930610e+00, -3.064932410299617e+00, -2.612575453121816e+00, -2.094259584484865e+00, -1.550523124310094e+00, -1.034011846194377e+00, -6.613680022739643e-01, -5.621722455228700e-01, -4.688186599818067e-01, -3.396604647113250e-01, -2.165735368229610e-01, -1.194612766707567e-01, -4.169844815832215e-02, -8.765881096633078e-03, -9.701562716557641e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_wc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.407460445552658e+00, -5.294377742976817e+00, -5.135967122384271e+00, -4.916640702743607e+00, -4.618066511363279e+00, -4.221450445887125e+00, -3.713056888884552e+00, -3.094468887813214e+00, -2.395667858502842e+00, -1.676878164749929e+00, -1.075889955996013e+00, -8.093821390827335e-01, -7.174155558079368e-01, -5.649982018332843e-01, -3.790951852686357e-01, -2.011431578626447e-01, -1.298317627083727e-01, -5.408640617140598e-02, -1.166581686819802e-02, -1.293508563528540e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.432131297509742e-06, -3.696839788833292e-06, -4.111600975908669e-06, -4.785633188258379e-06, -5.938781947332415e-06, -8.058013705978650e-06, -1.235423669687472e-05, -2.229881117248655e-05, -5.005050953576374e-05, -1.571341382721628e-04, -8.064723873610109e-04, -5.812963603744792e-03, -1.194314453024712e-02, -2.232617395705668e-02, -6.952513341264958e-02, -4.691940528134262e-01, -1.996389735244382e+00, -3.406041644727098e+00, -5.996574972795525e+00, -7.005264940553327e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

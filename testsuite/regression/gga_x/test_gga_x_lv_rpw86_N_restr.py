
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lv_rpw86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lv_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.225971026548035e+00, -4.143048096835154e+00, -4.026909185476523e+00, -3.866148369339345e+00, -3.647353927260975e+00, -3.356741180860766e+00, -2.984044555545156e+00, -2.529732478653308e+00, -2.015578019045296e+00, -1.492365104255694e+00, -1.000362753212065e+00, -6.456306836880589e-01, -5.552021323800540e-01, -4.558377777608394e-01, -3.264202600738672e-01, -2.158475559907084e-01, -1.288482479446138e-01, -5.761172467602894e-02, -2.128682812228356e-02, -5.611090432005795e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lv_rpw86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lv_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.466897763881676e+00, -5.353231334629736e+00, -5.193836633578769e+00, -4.972780857952584e+00, -4.671024798531888e+00, -4.268264924797290e+00, -3.747459003611386e+00, -3.103176649074799e+00, -2.354319865352172e+00, -1.567960460148441e+00, -9.709317857437596e-01, -8.180510407963866e-01, -7.242631507379249e-01, -5.696253278075685e-01, -3.648982241137655e-01, -1.568840925141959e-01, -1.236670922622312e-01, -5.066264921263708e-02, -1.716312395148495e-02, -4.489340741996741e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lv_rpw86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lv_rpw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.799713603959283e-06, -1.952542507462760e-06, -2.195083491789956e-06, -2.596904532147606e-06, -3.304993348123452e-06, -4.668379475560413e-06, -7.649204174224285e-06, -1.546724832179740e-05, -4.203078970054175e-05, -1.697591128493145e-04, -9.665262617931762e-04, -3.433594166933045e-03, -5.946547243874808e-03, -1.417678680355782e-02, -6.626807178675043e-02, -7.010082647396700e-01, -3.262736045970986e+00, -5.893264675269364e+01, -3.054651308356398e+03, -6.326372562795038e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

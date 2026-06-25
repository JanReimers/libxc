
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.627706549189372e-02, -6.596196750334926e-02, -6.548386498006592e-02, -6.474019040950929e-02, -6.354141740007535e-02, -6.151412411304769e-02, -5.790002773277148e-02, -5.134544539581565e-02, -4.131461690548743e-02, -3.618685996017335e-02, -3.784967065456946e-02, -8.945975170189757e-02, -4.135362990982222e-02, -3.096278816594222e-02, -2.522186130699133e-02, -1.770414436219725e-02, 1.132175686842429e-03, 1.493106521879475e-02, 4.668588518355816e-03, 5.733050067314735e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193882875876751e-02, -1.491371435585020e-02, -1.915988910140015e-02, -2.521010485173825e-02, -3.385269798285262e-02, -4.642211595331847e-02, -6.564999663308280e-02, -9.638784998643912e-02, -1.328361391031625e-01, -1.144535785867531e-01, -7.561620244693690e-02, -1.905103413198974e-01, 2.340045299712507e-02, -3.378198434005719e-02, -5.454835979858530e-02, -1.582593776757490e-02, -1.744258214042416e-02, 3.449310879674059e-02, 1.374971711547910e-02, 1.911601039643357e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.661866183346807e-06, -1.687984226739301e-06, -1.721597628525664e-06, -1.759444734090135e-06, -1.782072121025419e-06, -1.698920525892799e-06, -1.062759868686828e-06, 2.511424650341272e-06, 2.023922075980392e-05, 7.005158419711100e-05, 7.644279116536628e-05, 1.636631678055150e-02, 1.474341863540799e-03, 3.741212380240706e-03, 5.567099518242623e-02, 2.214061959529998e-02, -2.646854268370415e+00, -1.263449781303274e+02, -5.632898442113136e+03, -6.498692282450640e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.324227507253401e-03, 2.232563654328934e-03, 2.105343090311807e-03, 1.931329051092734e-03, 1.696256091977335e-03, 1.373489555833895e-03, 8.756704879267533e-04, -8.487429764341727e-05, -1.863074623414282e-03, -2.605457619533537e-03, 1.539284758981680e-04, -9.908511821893852e-03, -2.939082142304779e-02, -6.557355011016570e-03, -2.066918952031413e-02, -6.064496766485975e-03, 4.453517216448943e-02, 3.510688904099219e-02, 1.250088065776587e-02, 1.972469307121410e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

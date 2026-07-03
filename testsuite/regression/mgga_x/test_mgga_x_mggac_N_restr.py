
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mggac_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.887430897876902e+00, -4.788693961038341e+00, -4.650316828680343e+00, -4.458582545471599e+00, -4.197221860227157e+00, -3.849171333611515e+00, -3.400810622509121e+00, -2.849672093676807e+00, -2.214329316467449e+00, -1.515247352435010e+00, -8.199358451373198e-01, -5.928769929076423e-01, -5.724008528957565e-01, -4.934225817250844e-01, -3.319970357494439e-01, -1.709645058002963e-01, -6.921973781418099e-02, -2.201358220718596e-02, -4.557070284365863e-03, -5.038681354807087e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mggac_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.500260961937514e+00, -6.368171964733718e+00, -6.182996330697788e+00, -5.926286713807320e+00, -5.576030106310585e+00, -5.108718260183292e+00, -4.503993891573393e+00, -3.750261082703710e+00, -2.830991487101816e+00, -1.624693080610767e+00, -1.100967057453176e+00, -8.021335148187225e-01, -8.870766918742790e-01, -6.705186823798837e-01, -3.900035823729877e-01, -1.185289186081476e-01, -8.357451468518744e-02, -2.927785202986970e-02, -6.075938153670281e-03, -6.718241579275540e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.728217886616894e-07, -5.175371570697965e-07, -5.900475469115078e-07, -7.144186197865565e-07, -9.467708022779154e-07, -1.443280299557560e-06, -2.766787868011693e-06, -7.917450581886832e-06, -4.518495262099809e-05, -5.782925494779252e-04, -2.312963937766819e-04, -2.618995332172261e-04, -2.224834186474660e-02, -5.442575979719819e-02, -2.667184588250695e-01, -2.175800689787377e+00, -1.912484246619356e+00, -4.956800548388703e-01, -1.200164489673832e-01, -1.319511296683228e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.774086636514180e-04, 6.974404028970155e-04, 7.282051228594940e-04, 7.770884954523503e-04, 8.591582828283306e-04, 1.010246541937875e-03, 1.335928103296303e-03, 2.250867075465456e-03, 6.058998299570783e-03, 2.727101693905250e-02, 2.972758434281534e-03, 1.297623804709073e-03, 7.318357414030661e-02, 9.299899611084009e-02, 1.429577286748330e-01, 2.026326735221145e-01, 1.502523164789567e-02, 1.276281882824848e-04, 2.742290388071277e-07, 4.075492621321704e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.887430897876904e+00, -4.788693961038341e+00, -4.650316828680344e+00, -4.458582545471601e+00, -4.197221860227160e+00, -3.849171333611521e+00, -3.400810622509125e+00, -2.849672093676807e+00, -2.214329316467450e+00, -1.515247352435011e+00, -8.199358451373200e-01, -5.928769929076424e-01, -5.724008528957564e-01, -4.934225817250841e-01, -3.319970357494439e-01, -1.709645058002962e-01, -6.921973781418096e-02, -2.201358220718594e-02, -4.557070284365864e-03, -5.038681354807086e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.500260961937515e+00, -6.368171964733718e+00, -6.182996330697788e+00, -5.926286713807322e+00, -5.576030106310590e+00, -5.108718260183300e+00, -4.503993891573398e+00, -3.750261082703711e+00, -2.830991487101817e+00, -1.624693080610763e+00, -1.100967057453177e+00, -8.021335148187225e-01, -8.870766918742790e-01, -6.705186823798835e-01, -3.900035823729878e-01, -1.185289186081461e-01, -8.357451468518659e-02, -2.927785202986972e-02, -6.075938153670368e-03, -6.718241579275451e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.728217886616920e-07, -5.175371570697953e-07, -5.900475469115067e-07, -7.144186197865625e-07, -9.467708022779083e-07, -1.443280299557557e-06, -2.766787868011714e-06, -7.917450581886812e-06, -4.518495262099775e-05, -5.782925494779304e-04, -2.312963937766802e-04, -2.618995332172076e-04, -2.224834186474654e-02, -5.442575979719902e-02, -2.667184588250694e-01, -2.175800689787396e+00, -1.912484246619451e+00, -4.956800548383523e-01, -1.200164488790072e-01, -1.319511536964406e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.774086636514221e-04, 6.974404028970142e-04, 7.282051228594936e-04, 7.770884954523533e-04, 8.591582828283271e-04, 1.010246541937875e-03, 1.335928103296310e-03, 2.250867075465459e-03, 6.058998299570749e-03, 2.727101693905278e-02, 2.972758434281581e-03, 1.297623804709027e-03, 7.318357414030681e-02, 9.299899611084110e-02, 1.429577286748332e-01, 2.026326735221158e-01, 1.502523164789680e-02, 1.276281882825977e-04, 2.742290386822470e-07, 4.075494347638793e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.182077773950239e+00, -5.080273444151302e+00, -4.937450683114300e+00, -4.739209951329762e+00, -4.468122309814216e+00, -4.104873191309868e+00, -3.630705902420662e+00, -3.030119071237747e+00, -2.294568159594593e+00, -1.478577133177805e+00, -8.404074548258323e-01, -5.727427616070994e-01, -5.778656692602435e-01, -5.005870393207422e-01, -3.314727393723788e-01, -1.686137085965355e-01, -6.971451616226583e-02, -2.199122930506683e-02, -4.549108650057342e-03, -5.033476465389534e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.350827802543296e+00, -6.211416892168900e+00, -6.016336134355837e+00, -5.746760952317058e+00, -5.381138560175475e+00, -4.899153576970237e+00, -4.291658416904930e+00, -3.579113541436222e+00, -2.811105309209196e+00, -1.944569836341957e+00, -1.119070793637698e+00, -7.883969159596097e-01, -8.627701672922055e-01, -6.764375400463196e-01, -4.403483183054122e-01, -2.212505750269460e-01, -9.015165698242018e-02, -2.837722368456292e-02, -5.854221801173556e-03, -6.464725450097266e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_17_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.223067103459971e-05, -1.322786768669826e-05, -1.479914614071648e-05, -1.737284804971548e-05, -2.182314375316397e-05, -3.010846310588901e-05, -4.707270809698173e-05, -8.556099721656872e-05, -1.762689747491682e-04, -3.489615102858720e-04, -6.295355333342058e-04, -3.505626866839286e-03, -2.482081845296520e-02, -6.252687872722328e-02, -1.648731248120874e-01, -3.673526835256216e-01, -8.958607706139013e-01, -6.159701129277569e+00, -1.539812374999273e+02, -1.390333045917104e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_17_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.418807933860810e-02, 1.454808361014836e-02, 1.508192829495401e-02, 1.588319160168484e-02, 1.710446432705965e-02, 1.899597433997035e-02, 2.193252822667958e-02, 2.614264539739759e-02, 2.940840188315849e-02, 2.200433574504440e-02, 7.384363951692795e-03, 5.961395629628750e-03, 6.335923464057101e-02, 1.036197073236481e-01, 1.075647912496026e-01, 4.438534102094712e-02, 8.027092479923427e-03, 1.559920496145778e-03, 3.406127533429155e-04, 4.219780232894760e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.530931322483352e-02, -8.466262188083938e-02, -8.372610205784958e-02, -8.236536843343187e-02, -8.037796552153600e-02, -7.745046524473734e-02, -7.307362201524109e-02, -6.634189067012536e-02, -5.537794324299080e-02, -3.642222345163335e-02, -2.262529553355929e-02, -7.915796885531207e-02, -5.754974738779742e-02, -3.693631583492994e-02, -2.344337296931064e-02, -9.575856392022341e-04, 3.187161701936247e-02, 2.488926249114934e-02, 7.036085131901394e-03, 8.768409782831676e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.087062991724657e-01, -1.073981754243646e-01, -1.054785108542400e-01, -1.026445625182435e-01, -9.844012711483525e-02, -9.221366997719890e-02, -8.323034872684575e-02, -7.160694621302138e-02, -6.233972625710489e-02, -7.289527838053270e-02, -1.069290482095926e-01, -8.547892544346603e-02, -7.987810962223842e-02, -7.056458935512280e-02, -4.490503241058867e-02, -5.640805229661672e-02, -3.371765499547451e-03, 3.202431705443866e-02, 1.079269679141606e-02, 1.412808997507660e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.969336004617661e-07, 1.830131997466099e-07, 1.570271612811060e-07, 1.051440962195628e-07, -6.793316951103026e-09, -2.703314743449812e-07, -9.503479367546932e-07, -2.832923449787801e-06, -7.677504412761959e-06, -7.539076746784334e-06, 2.802696257704325e-04, 7.416042698184177e-03, 1.335360475616819e-02, 1.128697523454872e-02, 5.802253966249997e-05, 1.845217168798344e-01, 1.680336483121046e+00, -2.214286400799545e+01, -1.220522548957883e+03, -1.417553283050372e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_sx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.421441317300758e-05, -2.588937604237372e-06, 5.918364812946936e-05, 1.517541000556031e-04, 2.917619301637978e-04, 5.039570307860951e-04, 8.179493156158441e-04, 1.235923391490095e-03, 1.603144436719204e-03, 1.350046399976959e-03, -7.353617169019440e-04, -8.331639299145868e-03, -8.247599123399644e-03, -8.630921849875253e-04, 1.124886846194291e-02, 1.421915623799426e-02, 1.299330150237367e-02, 7.866630364205093e-03, 2.729933225684783e-03, 4.302891065832443e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

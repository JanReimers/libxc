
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.530931322483354e-02, -8.466262188083937e-02, -8.372610205784954e-02, -8.236536843343178e-02, -8.037796552153598e-02, -7.745046524473730e-02, -7.307362201524104e-02, -6.634189067012529e-02, -5.537794324299077e-02, -3.642222345163332e-02, -2.262529553355924e-02, -7.915796885531208e-02, -5.754974738779742e-02, -3.693631583492994e-02, -2.344337296931062e-02, -9.575856392022158e-04, 3.187161701936243e-02, 2.488926249114933e-02, 7.036085131901381e-03, 8.768409782831669e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.087062991724657e-01, -1.073981754243646e-01, -1.054785108542400e-01, -1.026445625182434e-01, -9.844012711483524e-02, -9.221366997719889e-02, -8.323034872684563e-02, -7.160694621302133e-02, -6.233972625710478e-02, -7.289527838053261e-02, -1.069290482095925e-01, -8.547892544346609e-02, -7.987810962223840e-02, -7.056458935512282e-02, -4.490503241058862e-02, -5.640805229661662e-02, -3.371765499547468e-03, 3.202431705443862e-02, 1.079269679141602e-02, 1.412808997507658e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.969336004617669e-07, 1.830131997466101e-07, 1.570271612811060e-07, 1.051440962195617e-07, -6.793316951102466e-09, -2.703314743449803e-07, -9.503479367546966e-07, -2.832923449787796e-06, -7.677504412761988e-06, -7.539076746784394e-06, 2.802696257704326e-04, 7.416042698184185e-03, 1.335360475616820e-02, 1.128697523454875e-02, 5.802253966250555e-05, 1.845217168798340e-01, 1.680336483121046e+00, -2.214286400799532e+01, -1.220522548957879e+03, -1.417553283050372e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.421441317300796e-05, -2.588937604237519e-06, 5.918364812946974e-05, 1.517541000556034e-04, 2.917619301637976e-04, 5.039570307860952e-04, 8.179493156158453e-04, 1.235923391490093e-03, 1.603144436719208e-03, 1.350046399976962e-03, -7.353617169019432e-04, -8.331639299145868e-03, -8.247599123399662e-03, -8.630921849875520e-04, 1.124886846194292e-02, 1.421915623799429e-02, 1.299330150237365e-02, 7.866630364205087e-03, 2.729933225684778e-03, 4.302891065832449e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

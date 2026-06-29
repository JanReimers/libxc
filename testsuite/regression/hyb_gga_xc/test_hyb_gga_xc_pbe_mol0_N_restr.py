
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_mol0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.311576330176826e+00, -3.249621541883060e+00, -3.162873194451636e+00, -3.042842810766685e+00, -2.879577432505378e+00, -2.662899661480605e+00, -2.385296749593447e+00, -2.046989688984922e+00, -1.661879617789905e+00, -1.255926103485095e+00, -8.471135084410228e-01, -5.436838180998284e-01, -4.747265974834844e-01, -3.924359419665798e-01, -2.850480647688032e-01, -1.809915649168416e-01, -9.231901379200810e-02, -3.148579126023547e-02, -6.577837746061215e-03, -7.276223518622399e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_mol0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.134409405842886e+00, -4.047369718440736e+00, -3.925306579049731e+00, -3.756024241019131e+00, -3.524993796981061e+00, -3.216913856790860e+00, -2.819743386685456e+00, -2.333174095142945e+00, -1.785089307826069e+00, -1.255605700398746e+00, -8.342732085238570e-01, -6.814234265596999e-01, -6.173943835633715e-01, -4.898368215102884e-01, -3.246338879976035e-01, -1.876377622555801e-01, -1.080546524180426e-01, -4.120428728886188e-02, -8.762630620202038e-03, -9.701519989275438e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_mol0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.815301391858581e-06, -3.053209480698714e-06, -3.429360084710800e-06, -4.048778705145106e-06, -5.129311753961217e-06, -7.173066586924629e-06, -1.149543895354241e-05, -2.210573400444074e-05, -5.342652132044441e-05, -1.669529127198459e-04, -7.783991972083827e-04, -2.597692581601712e-03, -1.131107647124065e-03, -9.000954660704889e-03, -4.768257761161369e-02, -2.810005600059420e-01, -1.014562631326803e+00, -1.749048293877977e+00, -2.128957350229922e+00, -2.354726448407903e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

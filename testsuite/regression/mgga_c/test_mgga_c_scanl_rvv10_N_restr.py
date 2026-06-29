
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_scanl_rvv10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772961e-02, -2.645852264957942e-02, -2.638826513599935e-02, -2.628271294704135e-02, -2.612112131063542e-02, -2.586710763481014e-02, -2.547523330052571e-02, -2.534537881911481e-02, -2.460500548746452e-02, -2.431632460978506e-02, -3.103622208333939e-02, -5.325050126611438e-02, -2.964816655100819e-02, -2.576072460881968e-02, -2.270108498508650e-02, -1.878577680744951e-02, -1.025056970778330e-02, -3.523558633452514e-03, -5.813681209126636e-04, -3.057790856529091e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_scanl_rvv10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703132e-02, -2.898406867373028e-02, -2.902840247071144e-02, -2.909477551723172e-02, -2.919545262469929e-02, -2.935010716007083e-02, -3.221240736825470e-02, -4.878944071547438e-02, -5.607083801747098e-02, -7.441269848851235e-02, -6.271122388411726e-02, -8.241157664697532e-02, -6.918687781247536e-02, -6.259923426986685e-02, -6.643656023653545e-02, -4.443196249315564e-02, -2.049339443371478e-02, -6.607620452362251e-03, -1.114775828527264e-03, -6.012284117324479e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scanl_rvv10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447531e-08, 2.611696784400134e-08, 2.998213781022543e-08, 3.652836645840425e-08, 4.841930190184451e-08, 7.226012328933693e-08, 1.817167871374613e-07, 1.212599793566539e-06, 4.632877513866224e-06, 3.224517353558027e-05, 1.183563224764651e-04, 3.182136935526380e-03, 7.078812416189410e-03, 1.268626364728595e-02, 6.242047062232722e-02, 2.153852165253828e-01, 8.679403472426596e-01, 5.590115171820129e+00, 1.049833633943325e+02, 4.233561248129488e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scanl_rvv10_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scanl_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.827777015444407e-06, -4.676926597577219e-05, -8.987654760253716e-05, -2.372286819811649e-04, -1.018929741527695e-04, -4.321931889987970e-04, -3.219782894062525e-03, -3.185198315139339e-03, -5.225499011013784e-03, -2.447370005143549e-03, -5.280839565723278e-04, -2.805731857123009e-06, 4.521173984381415e-07, 3.326916702705805e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

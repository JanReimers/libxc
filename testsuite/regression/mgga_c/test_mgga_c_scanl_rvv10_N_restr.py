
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772961e-02, -2.645852264957942e-02, -2.638826513599935e-02, -2.628271294704135e-02, -2.612112131063542e-02, -2.586710763481014e-02, -2.547523330052571e-02, -2.534537881911481e-02, -2.460500548746452e-02, -2.431632460978506e-02, -3.103622208333940e-02, -5.325050126611438e-02, -2.964816655100819e-02, -2.576072460881968e-02, -2.270108498508650e-02, -1.878577680744952e-02, -1.025056970778330e-02, -3.523558633452517e-03, -5.813681209126644e-04, -3.057790856529100e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703133e-02, -2.898406867373028e-02, -2.902840247071145e-02, -2.909477551723172e-02, -2.919545262469928e-02, -2.935010716007085e-02, -3.221240736825470e-02, -4.878944071547441e-02, -5.607083801747100e-02, -7.441269848851238e-02, -6.271122388411728e-02, -8.241157664697531e-02, -6.918687781247537e-02, -6.259923426986684e-02, -6.643656023653546e-02, -4.443196249315567e-02, -2.049339443371479e-02, -6.607620452362254e-03, -1.114775828527265e-03, -6.012284117324491e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447536e-08, 2.611696784400142e-08, 2.998213781022558e-08, 3.652836645840425e-08, 4.841930190184446e-08, 7.226012328933715e-08, 1.817167871374614e-07, 1.212599793566540e-06, 4.632877513866226e-06, 3.224517353558029e-05, 1.183563224764651e-04, 3.182136935526380e-03, 7.078812416189410e-03, 1.268626364728595e-02, 6.242047062232724e-02, 2.153852165253829e-01, 8.679403472426600e-01, 5.590115171820126e+00, 1.049833633943326e+02, 4.233561248129492e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.827777015444406e-06, -4.676926597577221e-05, -8.987654760253719e-05, -2.372286819811651e-04, -1.018929741527695e-04, -4.321931889987970e-04, -3.219782894062525e-03, -3.185198315139339e-03, -5.225499011013787e-03, -2.447370005143552e-03, -5.280839565723282e-04, -2.805731857123016e-06, 4.521173984381428e-07, 3.326916702705824e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

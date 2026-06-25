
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650590933772960e-02, -2.645852264957942e-02, -2.638826513599936e-02, -2.628271294704135e-02, -2.612112131063542e-02, -2.586710763481015e-02, -2.547523330052572e-02, -2.534537881911481e-02, -2.460500548746451e-02, -2.431632460978506e-02, -3.103622208333941e-02, -5.325050126611437e-02, -2.964816655100819e-02, -2.576072460881969e-02, -2.270108498508650e-02, -1.878577680744951e-02, -1.025056970778330e-02, -3.523558633452511e-03, -5.813681209126631e-04, -3.057790856529098e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.895413328703131e-02, -2.898406867373029e-02, -2.902840247071146e-02, -2.909477551723172e-02, -2.919545262469928e-02, -2.935010716007084e-02, -3.221240736825469e-02, -4.878944071547436e-02, -5.607083801747105e-02, -7.441269848851234e-02, -6.271122388411732e-02, -8.241157664697525e-02, -6.918687781247539e-02, -6.259923426986683e-02, -6.643656023653544e-02, -4.443196249315523e-02, -2.049339443371478e-02, -6.607620452362249e-03, -1.114775828527263e-03, -6.012284117324509e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371955355447523e-08, 2.611696784400116e-08, 2.998213781022543e-08, 3.652836645840409e-08, 4.841930190184483e-08, 7.226012328933693e-08, 1.817167871374605e-07, 1.212599793566538e-06, 4.632877513866235e-06, 3.224517353558026e-05, 1.183563224764653e-04, 3.182136935526378e-03, 7.078812416189416e-03, 1.268626364728594e-02, 6.242047062232719e-02, 2.153852165253770e-01, 8.679403472426596e-01, 5.590115171820127e+00, 1.049833633943326e+02, 4.233561248129648e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.827777015444364e-06, -4.676926597577213e-05, -8.987654760253746e-05, -2.372286819811647e-04, -1.018929741527698e-04, -4.321931889987967e-04, -3.219782894062528e-03, -3.185198315139338e-03, -5.225499011013780e-03, -2.447370005143447e-03, -5.280839565723282e-04, -2.805731857123032e-06, 4.521173984381335e-07, 3.326916702697123e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

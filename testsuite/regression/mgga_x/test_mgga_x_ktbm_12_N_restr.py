
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.037210773190646e+00, -4.937621226653672e+00, -4.797968751204787e+00, -4.604274131528411e+00, -4.339753021666283e+00, -3.986184204227335e+00, -3.526978197678879e+00, -2.951499961649458e+00, -2.260004767687565e+00, -1.499739721014399e+00, -8.764287150769289e-01, -5.895114390485241e-01, -5.748591345837204e-01, -4.945686322072214e-01, -3.340912238199212e-01, -1.770932921916742e-01, -7.498940641088526e-02, -2.380415645139463e-02, -4.930229299576074e-03, -5.457182668284659e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.260697902299396e+00, -6.123774524971342e+00, -5.931992000381799e+00, -5.666562625584421e+00, -5.305606872058394e+00, -4.827489243975946e+00, -4.219393355121576e+00, -3.494659678856605e+00, -2.706802083912359e+00, -1.880048401945720e+00, -1.123026635992064e+00, -7.880022260334035e-01, -8.400274960937406e-01, -6.557653684590556e-01, -4.247163668017137e-01, -2.235213302434985e-01, -9.501941528030330e-02, -3.023214510397982e-02, -6.248735379559694e-03, -6.903960460636706e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.020760844441036e-05, -1.104282961693914e-05, -1.235982188799291e-05, -1.451950972497286e-05, -1.826132511301676e-05, -2.525314052966235e-05, -3.967611483734009e-05, -7.297007867270996e-05, -1.550681614878646e-04, -3.307209784435809e-04, -6.777948164572074e-04, -3.729166500592469e-03, -2.229798535990280e-02, -5.533504951339933e-02, -1.542816350938896e-01, -3.903823224168446e-01, -1.171483415679684e+00, -9.405010945133366e+00, -2.363363185257213e+02, -2.099082275842657e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_12_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.210063948186132e-02, 1.238163712093542e-02, 1.279657839901893e-02, 1.341565293273207e-02, 1.435130252963246e-02, 1.578393985972514e-02, 1.797750837467256e-02, 2.109226661225712e-02, 2.361620411515422e-02, 1.838896453324335e-02, 6.568447510213097e-03, 4.221858828769289e-03, 5.319395504088470e-02, 8.491337871966202e-02, 8.872504404892025e-02, 4.115406153471998e-02, 9.491903916462388e-03, 2.325337600347182e-03, 5.221517483848448e-04, 6.370798117092652e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

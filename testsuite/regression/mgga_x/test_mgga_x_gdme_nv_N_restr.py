
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gdme_nv_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_nv", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.988021613736774e+00, 1.528047597141375e+00, -7.681251871231675e-01, -2.214263110800601e+00, -3.017116197614473e+00, -3.309635074040477e+00, -3.177839010752744e+00, -2.685215460354666e+00, -1.895890110029283e+00, -9.026504046250863e-01, 5.335253586124548e-03, -8.448649672739891e-02, -4.536709643427059e-01, -4.314770848106882e-01, -2.267480045748546e-01, 3.995557663338361e-02, 3.544554173382800e-01, 9.189469711784164e-01, 2.947143064448434e+00, 1.702134936115971e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gdme_nv_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_nv", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.399748127964074e+01, -1.259499346279499e+01, -1.148041111440069e+01, -1.051453755658548e+01, -9.587418688482977e+00, -8.611729609389815e+00, -7.524601409746929e+00, -6.299464018617915e+00, -4.968409602543083e+00, -3.652168556111957e+00, -2.564756372868313e+00, -1.837154817899127e+00, -1.476022572864565e+00, -1.164269060803120e+00, -8.132079739535059e-01, -5.092763421164440e-01, -3.356667271063932e-01, -3.759242739728808e-01, -9.967923994131525e-01, -5.675376564920370e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_nv_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_nv", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_nv_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_nv", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.436708749722318e-03, -4.528177957307785e-03, -4.662903577851198e-03, -4.863393802742110e-03, -5.166176427459522e-03, -5.633173300884148e-03, -6.375431747591278e-03, -7.606598838568031e-03, -9.771839879803648e-03, -1.384397362298207e-02, -2.135248484992626e-02, -2.933868529573810e-02, -3.363101848092880e-02, -4.183637898923214e-02, -6.157349701936958e-02, -1.103439569381674e-01, -2.515962933536081e-01, -7.861950198356047e-01, -3.797412587436265e+00, -3.434443232377031e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_nv_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_nv", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.549366999777855e-02, 3.622542365846228e-02, 3.730322862280958e-02, 3.890715042193688e-02, 4.132941141967618e-02, 4.506538640707319e-02, 5.100345398073022e-02, 6.085279070854425e-02, 7.817471903842918e-02, 1.107517889838565e-01, 1.708198787994100e-01, 2.347094823659048e-01, 2.690481478474304e-01, 3.346910319138571e-01, 4.925879761549566e-01, 8.827516555053390e-01, 2.012770346828864e+00, 6.289560158684838e+00, 3.037930069949012e+01, 2.747554585901625e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

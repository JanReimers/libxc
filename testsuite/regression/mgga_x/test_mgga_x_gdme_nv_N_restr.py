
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.988021613736772e+00, 1.528047597141374e+00, -7.681251871231666e-01, -2.214263110800599e+00, -3.017116197614474e+00, -3.309635074040478e+00, -3.177839010752744e+00, -2.685215460354667e+00, -1.895890110029283e+00, -9.026504046250859e-01, 5.335253586124901e-03, -8.448649672739865e-02, -4.536709643427058e-01, -4.314770848106882e-01, -2.267480045748544e-01, 3.995557663338356e-02, 3.544554173382802e-01, 9.189469711784155e-01, 2.947143064448434e+00, 1.702134936115971e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.399748127964072e+01, -1.259499346279499e+01, -1.148041111440068e+01, -1.051453755658548e+01, -9.587418688482975e+00, -8.611729609389814e+00, -7.524601409746927e+00, -6.299464018617913e+00, -4.968409602543082e+00, -3.652168556111955e+00, -2.564756372868311e+00, -1.837154817899126e+00, -1.476022572864565e+00, -1.164269060803120e+00, -8.132079739535054e-01, -5.092763421164437e-01, -3.356667271063922e-01, -3.759242739728816e-01, -9.967923994131436e-01, -5.675376564920374e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.436708749722316e-03, -4.528177957307784e-03, -4.662903577851197e-03, -4.863393802742109e-03, -5.166176427459521e-03, -5.633173300884148e-03, -6.375431747591274e-03, -7.606598838568027e-03, -9.771839879803646e-03, -1.384397362298207e-02, -2.135248484992625e-02, -2.933868529573810e-02, -3.363101848092881e-02, -4.183637898923214e-02, -6.157349701936958e-02, -1.103439569381674e-01, -2.515962933536081e-01, -7.861950198356047e-01, -3.797412587436265e+00, -3.434443232377031e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.549366999777853e-02, 3.622542365846227e-02, 3.730322862280958e-02, 3.890715042193688e-02, 4.132941141967617e-02, 4.506538640707319e-02, 5.100345398073020e-02, 6.085279070854421e-02, 7.817471903842917e-02, 1.107517889838565e-01, 1.708198787994100e-01, 2.347094823659048e-01, 2.690481478474305e-01, 3.346910319138571e-01, 4.925879761549566e-01, 8.827516555053390e-01, 2.012770346828864e+00, 6.289560158684838e+00, 3.037930069949012e+01, 2.747554585901624e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

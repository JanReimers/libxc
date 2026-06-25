
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_gl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.439021690125198e-01, -1.432323786929155e-01, -1.422704299148186e-01, -1.408899217482884e-01, -1.389109501315701e-01, -1.360787926666605e-01, -1.320356428845602e-01, -1.262860546251248e-01, -1.181718950599688e-01, -1.069940182118608e-01, -9.332608348024879e-02, -8.353330129777461e-02, -7.940110344656844e-02, -7.290757899245637e-02, -6.182588092716532e-02, -4.640937522079712e-02, -2.831349780090443e-02, -1.199692246466547e-02, -2.885324267464769e-03, -3.324186081392724e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_gl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.548443927533038e-01, -1.541714096711249e-01, -1.532047625141998e-01, -1.518172718886599e-01, -1.498277764441693e-01, -1.469794371473229e-01, -1.429106900975275e-01, -1.371189709741814e-01, -1.289316805221555e-01, -1.176194582793344e-01, -1.037139729335307e-01, -9.368171050298824e-02, -8.942594688213103e-02, -8.270543006226762e-02, -7.112180574179622e-02, -5.467458507725183e-02, -3.460128456328150e-02, -1.532794238647681e-02, -3.804197935687010e-03, -4.426373094150853e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

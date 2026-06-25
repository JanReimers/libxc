
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ob_pz_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pz", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173538700328557e-01, -1.167530812151915e-01, -1.158907915235022e-01, -1.146544742753150e-01, -1.128846502922252e-01, -1.103569610823038e-01, -1.067593515973537e-01, -1.016664009041596e-01, -9.452732934386059e-02, -8.478846008666702e-02, -7.301951248474593e-02, -6.464667059513159e-02, -6.111258308124273e-02, -5.583740961933536e-02, -4.906794367067428e-02, -3.869378291093496e-02, -2.520979738903033e-02, -1.175724630677728e-02, -3.218049236477860e-03, -4.141481919343328e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ob_pz_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pz", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.271714239218398e-01, -1.265625776432293e-01, -1.256885362852364e-01, -1.244349795064101e-01, -1.226396594146489e-01, -1.200738401221930e-01, -1.164183466288657e-01, -1.112358468606846e-01, -1.039555012075214e-01, -9.399386906901386e-02, -8.191727641995249e-02, -7.331912894767918e-02, -6.969670679857254e-02, -6.155732847296604e-02, -5.499451228568544e-02, -4.453869877065718e-02, -3.013363385145239e-02, -1.467946157423657e-02, -4.166450580688161e-03, -5.471133187603173e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

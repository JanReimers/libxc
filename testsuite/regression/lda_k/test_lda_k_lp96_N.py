
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_lp96_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp96", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.600462350484295e-02, 3.596848598413633e-02, 3.591527778657903e-02, 3.583613859173307e-02, 3.571671670127568e-02, 3.553275048392331e-02, 3.524090893796809e-02, 3.475835313725104e-02, 3.391427308081776e-02, 3.234266427468891e-02, 2.949903536993350e-02, 2.655166134985005e-02, 2.500040543445395e-02, 2.209892350502217e-02, 1.546363223942505e-02, 1.151325840219946e-03, -2.356301640437661e-02, 1.082099352073421e-01, 7.508675703843904e+00, 7.218288274966948e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_lp96_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp96", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.658899066122005e-02, 3.658899066122005e-02, 3.656472852994701e-02, 3.656472852994701e-02, 3.652899900559403e-02, 3.652899900559403e-02, 3.647584253673462e-02, 3.647584253673462e-02, 3.639559670587451e-02, 3.639559670587451e-02, 3.627190424813284e-02, 3.627190424813284e-02, 3.607549042391871e-02, 3.607549042391871e-02, 3.575020834061416e-02, 3.575020834061416e-02, 3.517966668981660e-02, 3.517966668981660e-02, 3.411193787806299e-02, 3.411193787806299e-02, 3.216125242542033e-02, 3.216125242542033e-02, 3.011218685203527e-02, 3.011218685203527e-02, 2.902183330937955e-02, 2.902183330937955e-02, 2.695879488743906e-02, 2.695879488743906e-02, 2.211101422051204e-02, 2.211101422051204e-02, 1.082664212051810e-02, 1.082664212051810e-02, -1.627661463501771e-02, -1.627661463501771e-02, -4.375133764777348e-02, -4.375133764777348e-02, 2.020903438995878e+00, 2.020903438995878e+00, 2.360478730671296e+02, 2.360478730671296e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

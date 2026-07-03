
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vbh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vbh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330587117484984e-01, -1.325472982273819e-01, -1.318126466274809e-01, -1.307579909205563e-01, -1.292453901069329e-01, -1.270790491259934e-01, -1.239827964554083e-01, -1.195714245480798e-01, -1.133258488602533e-01, -1.046724528257119e-01, -9.398111473353570e-02, -8.621410217247334e-02, -8.290108985862163e-02, -7.764169914365487e-02, -6.847417092976513e-02, -5.512321498090969e-02, -3.785755912419964e-02, -1.906361451294447e-02, -5.365337351283082e-03, -6.563410567416672e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vbh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vbh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.414128201490593e-01, -1.409004673720745e-01, -1.401644328326876e-01, -1.391077202162123e-01, -1.375920155103762e-01, -1.354208930634248e-01, -1.323170550615720e-01, -1.278931404151565e-01, -1.216256221810592e-01, -1.129313523509104e-01, -1.021659473356551e-01, -9.432192132935473e-02, -9.096823668579508e-02, -8.563243892325045e-02, -7.628792218022476e-02, -6.253588104541907e-02, -4.432782785572574e-02, -2.347348050580690e-02, -6.967231419157548e-03, -8.721148655722007e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

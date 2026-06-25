
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ob_pz_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pz", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173538700257214e-01, -1.167530811828752e-01, -1.158907913734233e-01, -1.146544735527396e-01, -1.128846466263782e-01, -1.103569410116959e-01, -1.067592287569828e-01, -1.016655156741442e-01, -9.451924644586962e-02, -8.468753148959204e-02, -7.152974720882881e-02, -5.690829072261975e-02, -5.275512900796173e-02, -4.854043368824507e-02, -4.181766956498069e-02, -3.134095143950329e-02, -1.882891784936139e-02, -8.184952271354577e-03, -2.332033458866446e-03, -3.421209384909311e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ob_pz_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ob_pz", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.271702516957622e-01, -1.271725961609466e-01, -1.265600894241629e-01, -1.265650659212910e-01, -1.256831948109247e-01, -1.256938780333659e-01, -1.244233245078806e-01, -1.244466358221555e-01, -1.226136205747859e-01, -1.226657049289342e-01, -1.200136342221655e-01, -1.201340824994083e-01, -1.162720025977840e-01, -1.165649133312702e-01, -1.108532985248319e-01, -1.116199937094562e-01, -1.028469148402454e-01, -1.050786030734989e-01, -9.035103695964398e-02, -9.781668367676093e-02, -6.983024668424379e-02, -9.666714948803289e-02, -5.058796090241164e-02, -1.106702863490087e-01, -4.699292387712629e-02, -1.083644721417383e-01, -4.111090564681874e-02, -9.618680396592540e-02, -3.596546148620530e-02, -8.791771174049694e-02, -2.788333756938584e-02, -7.512722987375134e-02, -1.809006179787315e-02, -5.428685410595115e-02, -8.926580034088163e-03, -2.752489215839235e-02, -2.859511550477663e-03, -7.465425507868377e-03, -4.444358781419081e-04, -8.433953749837240e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

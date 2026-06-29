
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173538700257215e-01, -1.167530811828753e-01, -1.158907913734232e-01, -1.146544735527397e-01, -1.128846466263782e-01, -1.103569410116960e-01, -1.067592287569828e-01, -1.016655156741442e-01, -9.451924644586961e-02, -8.468753148959202e-02, -7.152974720882881e-02, -5.690829072261975e-02, -5.275512900796174e-02, -4.854043368824507e-02, -4.181766956498069e-02, -3.134095143950329e-02, -1.882891784936139e-02, -8.184952271354577e-03, -2.332033458866447e-03, -3.421209384909312e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.271702516957622e-01, -1.271725961609466e-01, -1.265600894241629e-01, -1.265650659212910e-01, -1.256831948109247e-01, -1.256938780333658e-01, -1.244233245078806e-01, -1.244466358221556e-01, -1.226136205747859e-01, -1.226657049289342e-01, -1.200136342221656e-01, -1.201340824994083e-01, -1.162720025977840e-01, -1.165649133312703e-01, -1.108532985248319e-01, -1.116199937094562e-01, -1.028469148402454e-01, -1.050786030734989e-01, -9.035103695964393e-02, -9.781668367676091e-02, -6.983024668424379e-02, -9.666714948803287e-02, -5.058796090241163e-02, -1.106702863490088e-01, -4.699292387712630e-02, -1.083644721417383e-01, -4.111090564681873e-02, -9.618680396592541e-02, -3.596546148620527e-02, -8.791771174049703e-02, -2.788333756938582e-02, -7.512722987375139e-02, -1.809006179787314e-02, -5.428685410595119e-02, -8.926580034088161e-03, -2.752489215839236e-02, -2.859511550477665e-03, -7.465425507868372e-03, -4.444358781419083e-04, -8.433953749837238e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

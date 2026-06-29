
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_mcweeny_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_mcweeny", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.828347094405311e-02, -9.817949637044156e-02, -9.802675136233970e-02, -9.780032284159980e-02, -9.746033931479348e-02, -9.694054939151796e-02, -9.612552109903687e-02, -9.480206389357021e-02, -9.254627519227958e-02, -8.837084662809234e-02, -7.809638209241264e-02, -5.475426924436563e-02, -5.005090117703626e-02, -4.800337916044180e-02, -3.926204295229605e-02, -2.515543161594208e-02, -1.055910684494043e-02, -2.202600027744633e-03, -1.713476818001556e-04, -4.202555912070449e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_mcweeny_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_mcweeny", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.996395144513318e-02, -9.996873668261674e-02, -9.988833190457545e-02, -9.989853278978443e-02, -9.977517798309289e-02, -9.979721141229926e-02, -9.960269931124263e-02, -9.965120321157439e-02, -9.933235805197725e-02, -9.944211069511193e-02, -9.889011700522210e-02, -9.914857240092617e-02, -9.811678166301741e-02, -9.876179078677408e-02, -9.661492521129139e-02, -9.836630886398162e-02, -9.319010417973474e-02, -9.855439245220567e-02, -8.355905690802309e-02, -1.027354165792066e-01, -5.498758887138075e-02, -1.283314231883024e-01, -2.157169168079754e-02, -1.836981313529011e-01, -1.878903818880576e-02, -1.846393179888302e-01, -1.943285534396082e-02, -1.697187599659029e-01, -1.605586421186499e-02, -1.532606640874585e-01, -1.003928612573991e-02, -1.258690479126131e-01, -4.061374843158437e-03, -8.193653224539232e-02, -8.052517918796021e-04, -3.523268688691523e-02, -5.940202919896657e-05, -8.462594769729942e-03, -1.415578619734463e-06, -9.792948693006464e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

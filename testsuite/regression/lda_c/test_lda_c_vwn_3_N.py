
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_3_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986133e-01, -1.179948578930094e-01, -1.171517400884267e-01, -1.159432736542590e-01, -1.142140701865404e-01, -1.117459499694951e-01, -1.082363244257653e-01, -1.032743310696886e-01, -9.632891052950811e-02, -8.682106483109575e-02, -7.434616643456320e-02, -6.100826779723308e-02, -5.711942832624639e-02, -5.291812493553112e-02, -4.441377641117752e-02, -3.250991125159649e-02, -1.927980738106132e-02, -8.240949259245149e-03, -2.181240179828684e-03, -3.313041002879222e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_3_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835920525959e-01, -1.281854019755251e-01, -1.275855069093999e-01, -1.275893522590392e-01, -1.267263321959474e-01, -1.267345980304642e-01, -1.254927107150794e-01, -1.255107816514230e-01, -1.237224688298826e-01, -1.237629568555658e-01, -1.211832239357818e-01, -1.212772347630170e-01, -1.175388009464112e-01, -1.177687790347920e-01, -1.122863529985986e-01, -1.128935822192903e-01, -1.045983040728726e-01, -1.063884210548422e-01, -9.282226580740770e-02, -9.891806736010116e-02, -7.402598591359034e-02, -9.641769996070552e-02, -5.595169739077176e-02, -1.092095254789681e-01, -5.228311574580361e-02, -1.074215132739091e-01, -4.886367136287569e-02, -9.764318664741978e-02, -4.131610037807206e-02, -8.646468920430914e-02, -3.072060252799184e-02, -7.202498634986744e-02, -1.907950048439956e-02, -5.252850182310759e-02, -9.066450042855712e-03, -2.771000881004215e-02, -2.809353168677810e-03, -3.815898824055242e-03, -4.227483620328419e-04, -3.501765360262084e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

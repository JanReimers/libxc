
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986134e-01, -1.179948578930092e-01, -1.171517400884268e-01, -1.159432736542591e-01, -1.142140701865407e-01, -1.117459499694952e-01, -1.082363244257652e-01, -1.032743310696884e-01, -9.632891052950822e-02, -8.682106483109575e-02, -7.434616643456328e-02, -6.100826779723308e-02, -5.711942832624657e-02, -5.291812493553102e-02, -4.441377641117756e-02, -3.250991125159656e-02, -1.927980738106131e-02, -8.240949259245138e-03, -2.181240179828683e-03, -3.313041002879219e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835920525961e-01, -1.281854019755253e-01, -1.275855069093995e-01, -1.275893522590389e-01, -1.267263321959475e-01, -1.267345980304644e-01, -1.254927107150795e-01, -1.255107816514230e-01, -1.237224688298829e-01, -1.237629568555662e-01, -1.211832239357818e-01, -1.212772347630170e-01, -1.175388009464111e-01, -1.177687790347920e-01, -1.122863529985983e-01, -1.128935822192900e-01, -1.045983040728727e-01, -1.063884210548424e-01, -9.282226580740768e-02, -9.891806736010118e-02, -7.402598591359059e-02, -9.641769996070539e-02, -5.595169739077171e-02, -1.092095254789684e-01, -5.228311574580387e-02, -1.074215132739092e-01, -4.886367136287547e-02, -9.764318664741981e-02, -4.131610037807217e-02, -8.646468920430901e-02, -3.072060252799195e-02, -7.202498634986738e-02, -1.907950048439958e-02, -5.252850182310755e-02, -9.066450042855700e-03, -2.771000881004220e-02, -2.809353168677804e-03, -3.815898824055323e-03, -4.227483620328420e-04, -3.501765360262112e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

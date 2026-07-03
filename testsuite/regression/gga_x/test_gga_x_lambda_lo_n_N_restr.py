
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lambda_lo_n_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_lo_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303465966025387e+00, -4.221751669232966e+00, -4.107360264183269e+00, -3.949130511618536e+00, -3.734007361594111e+00, -3.448713108847026e+00, -3.083623559030872e+00, -2.639582734729824e+00, -2.136059834602305e+00, -1.609607985513004e+00, -1.082703259324316e+00, -6.644482148851892e-01, -5.627473842863748e-01, -4.720757440539374e-01, -3.492486804096113e-01, -2.286376497813807e-01, -1.207873796160608e-01, -4.187858870741662e-02, -8.769836682071770e-03, -9.702054254300052e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lambda_lo_n_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_lo_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379090879187057e+00, -5.264668353208569e+00, -5.104249389450236e+00, -4.881864036544174e+00, -4.578535687880681e+00, -4.174367268940403e+00, -3.653839135372309e+00, -3.016692402230278e+00, -2.298380244327835e+00, -1.600209599055624e+00, -1.044777851992908e+00, -7.992721308640186e-01, -7.153007668740214e-01, -5.548820278906731e-01, -3.610982186962837e-01, -2.158461250743471e-01, -1.361104338364779e-01, -5.452864511291344e-02, -1.167999564427569e-02, -1.293588570869045e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lambda_lo_n_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_lo_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.850539040645602e-06, -4.164173366057425e-06, -4.659017432445249e-06, -5.471579360363276e-06, -6.883747351268178e-06, -9.542432162605516e-06, -1.513716022319665e-05, -2.882201130290918e-05, -6.935782725176029e-05, -2.196875903139250e-04, -1.062254014319759e-03, -6.953777175319147e-03, -1.301370729651705e-02, -2.769803492375996e-02, -9.852910718793086e-02, -4.765971239811672e-01, -1.690623962515176e+00, -2.950742458432766e+00, -3.572127362263894e+00, -3.946018167979382e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

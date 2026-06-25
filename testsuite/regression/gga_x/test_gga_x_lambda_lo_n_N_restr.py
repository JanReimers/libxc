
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303465966025387e+00, -4.221751669232967e+00, -4.107360264183270e+00, -3.949130511618537e+00, -3.734007361594111e+00, -3.448713108847026e+00, -3.083623559030872e+00, -2.639582734729824e+00, -2.136059834602305e+00, -1.609607985513005e+00, -1.082703259324316e+00, -6.644482148851892e-01, -5.627473842863748e-01, -4.720757440539374e-01, -3.492486804096114e-01, -2.286376497813807e-01, -1.207873796160608e-01, -4.187858870741662e-02, -8.769836682071774e-03, -9.702054254300053e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379090879187057e+00, -5.264668353208569e+00, -5.104249389450237e+00, -4.881864036544174e+00, -4.578535687880682e+00, -4.174367268940403e+00, -3.653839135372309e+00, -3.016692402230280e+00, -2.298380244327834e+00, -1.600209599055624e+00, -1.044777851992908e+00, -7.992721308640186e-01, -7.153007668740216e-01, -5.548820278906732e-01, -3.610982186962837e-01, -2.158461250743471e-01, -1.361104338364779e-01, -5.452864511291341e-02, -1.167999564427569e-02, -1.293588570869045e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.850539040645602e-06, -4.164173366057425e-06, -4.659017432445248e-06, -5.471579360363275e-06, -6.883747351268179e-06, -9.542432162605516e-06, -1.513716022319666e-05, -2.882201130290919e-05, -6.935782725176029e-05, -2.196875903139249e-04, -1.062254014319759e-03, -6.953777175319147e-03, -1.301370729651706e-02, -2.769803492375997e-02, -9.852910718793088e-02, -4.765971239811672e-01, -1.690623962515178e+00, -2.950742458432854e+00, -3.572127362266856e+00, -3.946018167977518e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

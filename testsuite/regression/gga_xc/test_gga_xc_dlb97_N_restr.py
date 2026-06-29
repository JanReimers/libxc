
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_dlb97_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.499416227898729e+00, -4.421460857725068e+00, -4.312473629451295e+00, -4.161996069398852e+00, -3.957935483431226e+00, -3.688245201926310e+00, -3.344592168691411e+00, -2.928090002459426e+00, -2.452785521196802e+00, -1.927052029730209e+00, -1.295685870009622e+00, -6.889788058791568e-01, -5.608274633223882e-01, -4.884509322228855e-01, -3.673118823548115e-01, -2.286896561510208e-01, -1.091772216344210e-01, -3.017692965758227e-02, -3.760261075953353e-03, -2.091356890083033e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_dlb97_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.065957282844491e+00, -4.950094277455681e+00, -4.788058415437076e+00, -4.564216663475453e+00, -4.260396346390902e+00, -3.858353886023095e+00, -3.345785749913500e+00, -2.729231570144535e+00, -2.060215202679843e+00, -1.459868927872934e+00, -9.827997649104350e-01, -7.437233710832786e-01, -6.729171547313380e-01, -5.211491965263116e-01, -3.545678118033828e-01, -2.063806224253901e-01, -1.046419833505558e-01, -3.995008813626903e-02, -5.418333242817856e-03, -2.968217062178279e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_dlb97_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015632219996286e-05, -1.095560912277130e-05, -1.220794810401496e-05, -1.424400205018225e-05, -1.773295906233331e-05, -2.417314119296487e-05, -3.735998260953080e-05, -6.841861461968985e-05, -1.556789117233467e-04, -4.589444742860560e-04, -2.065100158146945e-03, -1.465638693884768e-02, -2.978936820890071e-02, -5.111250475737855e-02, -1.389781004442034e-01, -6.152472565868845e-01, -3.555380488276639e+00, -8.567459312259643e+00, -1.061789444329704e+01, -1.150147198892133e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986292e-01, -1.179948578930828e-01, -1.171517400887820e-01, -1.159432736560605e-01, -1.142140701963561e-01, -1.117459500286677e-01, -1.082363248369440e-01, -1.032743345544605e-01, -9.632894931227681e-02, -8.682166949228860e-02, -7.435702126730009e-02, -6.106517815980538e-02, -5.718082919534324e-02, -5.297312886409534e-02, -4.446467026625449e-02, -3.255099674051103e-02, -1.931327672456639e-02, -8.315695886277528e-03, -2.288267140954736e-03, -3.201027765314254e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835946550604e-01, -1.281853993730181e-01, -1.275855125824340e-01, -1.275893465858065e-01, -1.267263448379109e-01, -1.267345853875550e-01, -1.254927397711500e-01, -1.255107525906126e-01, -1.237225385460096e-01, -1.237628871140286e-01, -1.211834014146205e-01, -1.212770571342302e-01, -1.175392906640085e-01, -1.177682883036122e-01, -1.122878579268565e-01, -1.128920689964390e-01, -1.046036138702840e-01, -1.063830229303162e-01, -9.284397760024383e-02, -9.889505337933900e-02, -7.411238194311663e-02, -9.630952175333499e-02, -5.609760845610089e-02, -1.089877633208476e-01, -5.242580390877485e-02, -1.072116386572624e-01, -4.900073020832573e-02, -9.744458545531580e-02, -4.143399279778009e-02, -8.630740924478879e-02, -3.079758093321253e-02, -7.195179188983890e-02, -1.911063322486197e-02, -5.255200975181273e-02, -9.080205068664979e-03, -2.835464557545036e-02, -2.801743069393066e-03, -8.286828716335194e-03, -4.165456240282969e-04, -9.736084680786379e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110986291e-01, -1.179948578930831e-01, -1.171517400887819e-01, -1.159432736560605e-01, -1.142140701963558e-01, -1.117459500286676e-01, -1.082363248369441e-01, -1.032743345544607e-01, -9.632894931227672e-02, -8.682166949228859e-02, -7.435702126730002e-02, -6.106517815980532e-02, -5.718082919534311e-02, -5.297312886409541e-02, -4.446467026625450e-02, -3.255099674051103e-02, -1.931327672456639e-02, -8.315695886277525e-03, -2.288267140954738e-03, -3.201027765314259e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835946550602e-01, -1.281853993730180e-01, -1.275855125824343e-01, -1.275893465858068e-01, -1.267263448379108e-01, -1.267345853875549e-01, -1.254927397711499e-01, -1.255107525906126e-01, -1.237225385460092e-01, -1.237628871140283e-01, -1.211834014146204e-01, -1.212770571342301e-01, -1.175392906640086e-01, -1.177682883036123e-01, -1.122878579268568e-01, -1.128920689964393e-01, -1.046036138702839e-01, -1.063830229303161e-01, -9.284397760024382e-02, -9.889505337933899e-02, -7.411238194311656e-02, -9.630952175333490e-02, -5.609760845610080e-02, -1.089877633208475e-01, -5.242580390877467e-02, -1.072116386572622e-01, -4.900073020832584e-02, -9.744458545531588e-02, -4.143399279778011e-02, -8.630740924478877e-02, -3.079758093321253e-02, -7.195179188983884e-02, -1.911063322486197e-02, -5.255200975181277e-02, -9.080205068664986e-03, -2.835464557545020e-02, -2.801743069393070e-03, -8.286828716335182e-03, -4.165456240282970e-04, -9.736084680786305e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

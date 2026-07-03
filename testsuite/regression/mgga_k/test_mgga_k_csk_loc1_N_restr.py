
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk_loc1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.107510631300978e+01, 3.313352296127920e+01, 3.541847320877874e+01, 3.760962483033294e+01, 3.915888703818692e+01, 3.937122359021997e+01, 3.768756286021442e+01, 3.411174267041802e+01, 2.940152522773982e+01, 2.427037661841366e+01, 1.959088078633832e+01, 6.235897847564835e+00, 1.047961644723416e+00, 1.062019075485437e+00, 9.948628373865046e-01, 8.863149715775605e-01, 8.458184902180140e-01, 8.262714045320071e-01, 8.157274784493713e-01, 8.127092903791461e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk_loc1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.377120486481079e+00, 4.499975953686640e+00, 1.214089984368630e+01, 1.956056501706900e+01, 2.514926513813451e+01, 2.699108234878484e+01, 2.371624443534905e+01, 1.566243250816474e+01, 5.823749627127029e+00, 2.503364429218045e+00, 8.371748373761177e+00, 3.632592914019141e+00, 1.850944175531658e+00, 9.706447794010407e-01, 3.728840317739295e-01, 3.697304856721632e-01, 1.634593966177932e-01, 1.114856907344470e-01, 9.966725139959920e-02, 9.475084561030633e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.892688738901047e-04, 7.246677538969706e-04, 7.759946213030559e-04, 8.525394353933702e-04, 9.729468363126793e-04, 1.179541548033804e-03, 1.580556489449476e-03, 2.491774183911939e-03, 4.952543783204046e-03, 1.031607922519648e-02, -1.283787627445624e-02, -3.330196534929540e-02, 1.565380196710036e-01, 3.097184960207576e-01, 7.117571181370679e-01, -1.769681616755873e+00, -2.100199904314879e+01, -6.408240228827161e+02, -7.221231626582913e+04, -5.342160670691160e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk_loc1_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk_loc1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.327621446868716e-03, 4.366257233705232e-03, 7.885261264480237e-03, 1.354459731285365e-02, 2.182208153218078e-02, 3.249634543996559e-02, 4.414013467966339e-02, 5.434811720820145e-02, 6.260229671219537e-02, 9.570575068752941e-02, 2.171250000000000e-01, 2.171250000000000e-01, 9.040687905238537e-02, 8.773980802536825e-02, 1.152732774442863e-01, 2.170897265874852e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000000e-01, 2.171250000000000e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

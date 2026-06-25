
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.107510631300980e+01, 3.313352296127922e+01, 3.541847320877873e+01, 3.760962483033293e+01, 3.915888703818693e+01, 3.937122359021997e+01, 3.768756286021441e+01, 3.411174267041803e+01, 2.940152522773984e+01, 2.427037661841366e+01, 1.959088078633832e+01, 6.235897847564837e+00, 1.047961644723416e+00, 1.062019075485437e+00, 9.948628373865049e-01, 8.863149715775609e-01, 8.458184902180143e-01, 8.262714045320075e-01, 8.157274784493714e-01, 8.127092903791464e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.377120486481040e+00, 4.499975953686647e+00, 1.214089984368630e+01, 1.956056501706899e+01, 2.514926513813452e+01, 2.699108234878482e+01, 2.371624443534903e+01, 1.566243250816477e+01, 5.823749627127025e+00, 2.503364429218070e+00, 8.371748373761182e+00, 3.632592914019139e+00, 1.850944175531658e+00, 9.706447794010401e-01, 3.728840317739300e-01, 3.697304856721630e-01, 1.634593966177935e-01, 1.114856907344474e-01, 9.966725139959798e-02, 9.475084561030667e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.892688738901050e-04, 7.246677538969709e-04, 7.759946213030564e-04, 8.525394353933702e-04, 9.729468363126786e-04, 1.179541548033805e-03, 1.580556489449478e-03, 2.491774183911940e-03, 4.952543783204050e-03, 1.031607922519647e-02, -1.283787627445624e-02, -3.330196534929541e-02, 1.565380196710035e-01, 3.097184960207580e-01, 7.117571181370664e-01, -1.769681616755874e+00, -2.100199904314878e+01, -6.408240228827170e+02, -7.221231626582914e+04, -5.342160670691162e+07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.327621446868717e-03, 4.366257233705225e-03, 7.885261264480239e-03, 1.354459731285365e-02, 2.182208153218079e-02, 3.249634543996556e-02, 4.414013467966339e-02, 5.434811720820143e-02, 6.260229671219537e-02, 9.570575068752959e-02, 2.171250000000000e-01, 2.171250000000000e-01, 9.040687905238541e-02, 8.773980802536817e-02, 1.152732774442865e-01, 2.170897265874853e-01, 2.171250000000000e-01, 2.171250000000001e-01, 2.171250000000000e-01, 2.171250000000000e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

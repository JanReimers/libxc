
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gapc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.794964194596093e-02, -5.707100612265426e-02, -5.582443341256459e-02, -5.406662720192582e-02, -5.161015273071554e-02, -4.822379052941498e-02, -4.365528530797486e-02, -3.771416339413435e-02, -3.050549699533176e-02, -2.307386967515566e-02, -2.012963534167023e-02, -4.522976148785479e-02, -5.338256605519284e-02, -3.954223463593541e-02, -2.534261396385789e-02, -1.195750451797790e-02, -2.522492365627441e-03, -4.523755549361886e-05, -5.036673307759079e-08, -4.570400049946788e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gapc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.234322014129344e-01, -1.220050011060481e-01, -1.199514024711669e-01, -1.169983376318358e-01, -1.127594698673786e-01, -1.067028063288030e-01, -9.814541596923765e-02, -8.637793360547069e-02, -7.122984622606260e-02, -5.493391421072386e-02, -4.934670242151568e-02, -8.424771183703769e-02, -8.092357691720985e-02, -7.438829589919316e-02, -5.716787086850417e-02, -3.344406334419843e-02, -1.026080874426133e-02, -2.612165938930964e-04, -2.636797587057740e-07, -2.069894066533956e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gapc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gapc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.190881391113570e-07, 7.596834947044939e-07, 8.217497241481164e-07, 9.191237205687145e-07, 1.077527032703589e-06, 1.348555223833596e-06, 1.845987594494250e-06, 2.854219472941496e-06, 5.238070466564004e-06, 1.295567889829400e-05, 7.792841464058958e-05, 2.945768216625978e-03, 8.500711965123845e-03, 1.202156410244842e-02, 2.868321558287002e-02, 1.100408657529009e-01, 5.041897020968629e-01, 4.542847941015712e-01, 5.084385181003545e-02, 2.756484007224502e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

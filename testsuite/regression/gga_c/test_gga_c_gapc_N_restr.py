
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.794964194596097e-02, -5.707100612265426e-02, -5.582443341256461e-02, -5.406662720192585e-02, -5.161015273071558e-02, -4.822379052941499e-02, -4.365528530797488e-02, -3.771416339413435e-02, -3.050549699533178e-02, -2.307386967515567e-02, -2.012963534167025e-02, -4.522976148785480e-02, -5.338256605519286e-02, -3.954223463593541e-02, -2.534261396385789e-02, -1.195750451797792e-02, -2.522492365627441e-03, -4.523755549362142e-05, -5.036673311085532e-08, -4.570400049946781e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.234322014129344e-01, -1.220050011060480e-01, -1.199514024711669e-01, -1.169983376318358e-01, -1.127594698673787e-01, -1.067028063288030e-01, -9.814541596923766e-02, -8.637793360547065e-02, -7.122984622606265e-02, -5.493391421072390e-02, -4.934670242151572e-02, -8.424771183703772e-02, -8.092357691720989e-02, -7.438829589919316e-02, -5.716787086850417e-02, -3.344406334419845e-02, -1.026080874426132e-02, -2.612165938931264e-04, -2.636797587758247e-07, -2.070035313092529e-11]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.190881391113570e-07, 7.596834947044932e-07, 8.217497241481163e-07, 9.191237205687152e-07, 1.077527032703590e-06, 1.348555223833596e-06, 1.845987594494249e-06, 2.854219472941496e-06, 5.238070466564004e-06, 1.295567889829401e-05, 7.792841464058962e-05, 2.945768216625979e-03, 8.500711965123845e-03, 1.202156410244842e-02, 2.868321558287001e-02, 1.100408657529010e-01, 5.041897020968613e-01, 4.542847941015962e-01, 5.084385184361467e-02, 2.756484007224494e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

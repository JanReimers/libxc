
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_lc_tmlyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_lc_tmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.556671624631048e+00, -4.463791411787502e+00, -4.333690920309328e+00, -4.153568910528873e+00, -3.908340692135861e+00, -3.582406324458046e+00, -3.163813594685781e+00, -2.651606019064319e+00, -2.064842366627330e+00, -1.444560856776565e+00, -8.418334036212436e-01, -4.606110526555499e-01, -4.658312507699066e-01, -3.672340672418641e-01, -2.159262089300069e-01, -7.481533624731281e-02, -5.633815174156970e-04, -3.866303553578165e-03, -9.171192476334282e-04, -1.024046612955455e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_lc_tmlyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_lc_tmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.919185712087920e+00, -5.790822482694853e+00, -5.610767950792050e+00, -5.360979328856444e+00, -5.019912993304415e+00, -4.564776951759153e+00, -3.977395878248246e+00, -3.256403347401054e+00, -2.439111286078118e+00, -1.627019766277126e+00, -9.586008104870480e-01, -7.538468138759793e-01, -6.945994642405849e-01, -5.175304262606611e-01, -3.054010802528982e-01, -1.389758983286979e-01, -4.486083486139656e-02, -4.931754871870615e-03, -1.212894253221398e-03, -1.364627620395606e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_lc_tmlyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_lc_tmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.908254475790918e-06, -4.240415862716466e-06, -4.766231228611938e-06, -5.633547700190082e-06, -7.149778556879304e-06, -1.002484010105264e-05, -1.611942383195318e-05, -3.109827182082801e-05, -7.548849106085358e-05, -2.434570621247191e-04, -1.317175867349729e-03, -1.165037326751177e-02, -1.240788434133747e-02, -2.113961255028530e-02, -5.479487506143864e-02, -4.020339009739277e-02, 2.960929256591434e+00, 2.428161471599968e+00, -3.641554385625779e+00, -3.802088502330737e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_lc_tmlyp_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_lc_tmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.242876081641752e-03, 4.302007188783958e-03, 4.387049387203966e-03, 4.509140151866133e-03, 4.683638645210859e-03, 4.930413077803185e-03, 5.270975957612734e-03, 5.715764355343717e-03, 6.234684690556372e-03, 6.814084794296312e-03, 8.893742793609546e-03, 2.213645215853112e-02, 2.802030091648685e-02, 2.649704496177276e-02, 2.323420216629027e-02, 1.453648352165872e-02, 3.814772209442326e-03, 2.359076866380048e-04, 2.561517252086492e-06, 3.580871266686751e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

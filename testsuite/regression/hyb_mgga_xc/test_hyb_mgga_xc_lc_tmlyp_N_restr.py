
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.556671624631049e+00, -4.463791411787503e+00, -4.333690920309330e+00, -4.153568910528874e+00, -3.908340692135860e+00, -3.582406324458046e+00, -3.163813594685782e+00, -2.651606019064319e+00, -2.064842366627330e+00, -1.444560856776564e+00, -8.418334036212434e-01, -4.606110526555500e-01, -4.658312507699067e-01, -3.672340672418644e-01, -2.159262089300069e-01, -7.481533624731285e-02, -5.633815174156485e-04, -3.866303553578165e-03, -9.171192476334282e-04, -1.024046612955455e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.919185712087921e+00, -5.790822482694855e+00, -5.610767950792053e+00, -5.360979328856446e+00, -5.019912993304414e+00, -4.564776951759152e+00, -3.977395878248248e+00, -3.256403347401054e+00, -2.439111286078118e+00, -1.627019766277126e+00, -9.586008104870470e-01, -7.538468138759796e-01, -6.945994642405852e-01, -5.175304262606615e-01, -3.054010802528984e-01, -1.389758983286980e-01, -4.486083486139657e-02, -4.931754871870614e-03, -1.212894253221398e-03, -1.364627620395606e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.908254475790918e-06, -4.240415862716466e-06, -4.766231228611934e-06, -5.633547700190082e-06, -7.149778556879292e-06, -1.002484010105263e-05, -1.611942383195318e-05, -3.109827182082801e-05, -7.548849106085361e-05, -2.434570621247194e-04, -1.317175867349730e-03, -1.165037326751177e-02, -1.240788434133745e-02, -2.113961255028531e-02, -5.479487506143861e-02, -4.020339009739288e-02, 2.960929256591441e+00, 2.428161471599965e+00, -3.641554385625764e+00, -3.802088502330738e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.242876081641755e-03, 4.302007188783961e-03, 4.387049387203969e-03, 4.509140151866137e-03, 4.683638645210861e-03, 4.930413077803186e-03, 5.270975957612736e-03, 5.715764355343720e-03, 6.234684690556374e-03, 6.814084794296319e-03, 8.893742793609553e-03, 2.213645215853114e-02, 2.802030091648687e-02, 2.649704496177278e-02, 2.323420216629028e-02, 1.453648352165873e-02, 3.814772209442293e-03, 2.359076866380050e-04, 2.561517252086496e-06, 3.580871266686753e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rppscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884522993570063e+00, -4.785633551287897e+00, -4.647023903785342e+00, -4.454926408033585e+00, -4.192978900174275e+00, -3.843935670247514e+00, -3.393791304323814e+00, -2.839225678222145e+00, -2.197509758910805e+00, -1.506029512919862e+00, -8.389583181019973e-01, -5.691241963649319e-01, -5.788513001735076e-01, -4.939473845434505e-01, -3.337865694199614e-01, -1.757502124321392e-01, -6.635785975425094e-02, -1.692331280644103e-02, -2.226551708377708e-03, -1.021847466828019e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rppscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.410741281740189e+00, -6.277696465747095e+00, -6.091176600870211e+00, -5.832605049049127e+00, -5.479849969524335e+00, -5.009448405357904e+00, -4.401949018647824e+00, -3.651177087209900e+00, -2.773290849381413e+00, -1.788381620297612e+00, -1.137093881154903e+00, -7.845456428839545e-01, -8.656528565529618e-01, -6.630139753040816e-01, -4.155412796655455e-01, -1.707444366705554e-01, -6.149602434307366e-02, -2.494216320043034e-02, -3.744399323329855e-03, -1.556497352235813e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rppscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.138432585616956e-06, -3.390894039449581e-06, -3.789140157182718e-06, -4.443189672198812e-06, -5.581434987144248e-06, -7.735145325854567e-06, -1.234029130603834e-05, -2.420039166130981e-05, -6.627548221761157e-05, -3.566055540647822e-04, -7.191419718199587e-04, -5.693729018453674e-03, -2.346630824710091e-02, -4.058636618616211e-02, -1.607770347073235e-01, -1.382854677001502e+00, -7.303325526362024e+00, -5.969720704891786e+00, 8.937890088762921e+01, -1.044761716291689e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rppscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.650869662636663e-03, 4.731443158574885e-03, 4.849142378553080e-03, 5.022252734311785e-03, 5.279490748453608e-03, 5.668144297551080e-03, 6.273980739741329e-03, 7.291544962952515e-03, 9.435278002094413e-03, 1.745338392534652e-02, 9.069372457975877e-03, 8.421826359048113e-03, 6.253189249285794e-02, 6.643176091771764e-02, 8.756137980549196e-02, 1.328505717042753e-01, 6.224342849163043e-02, 4.382977772719430e-03, 4.301094302862620e-04, 7.065553475744214e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

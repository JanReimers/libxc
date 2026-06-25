
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_rge2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.984876176916038e-02, -6.881824263607328e-02, -6.733937981329118e-02, -6.521918869757092e-02, -6.218412701977628e-02, -5.785114741693981e-02, -5.170239808473859e-02, -4.312122544546829e-02, -3.177359048322857e-02, -1.940430746946302e-02, -1.467755068241774e-02, -4.660747449333884e-02, -5.453925088451865e-02, -3.998586104860299e-02, -2.280865896285019e-02, -7.017108160994379e-03, -5.548409191452053e-04, -6.485876680258421e-06, -6.590860035689261e-09, -2.115243744049700e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_rge2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.358278021077871e-01, -1.349382026392812e-01, -1.336477572047512e-01, -1.317677941841087e-01, -1.290100878458166e-01, -1.249183929229579e-01, -1.187283402577245e-01, -1.090582631895207e-01, -9.337058485292771e-02, -6.961827585604724e-02, -5.694364473937337e-02, -8.890854298314761e-02, -8.139771780221845e-02, -7.935806913103269e-02, -6.443917958840949e-02, -3.034065750881935e-02, -3.227202315360880e-03, -4.134726769390145e-05, -4.306161562811827e-08, -1.399282140696874e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_rge2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_rge2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.920668335461870e-07, 7.392761534826365e-07, 8.126616416289837e-07, 9.305968756837935e-07, 1.129251103495938e-06, 1.486612176429547e-06, 2.190126907736925e-06, 3.749756345625414e-06, 7.745995531668793e-06, 2.022708797667169e-05, 1.127562866977135e-04, 3.149259321605485e-03, 8.050068806961996e-03, 1.353802242568021e-02, 3.811854814242042e-02, 1.237920963135856e-01, 1.795973999895455e-01, 7.691337168530667e-02, 9.563634918845015e-03, 2.385233252348859e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

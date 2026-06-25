
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_vmt_ge_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243836515827397e+00, -4.161185186322227e+00, -4.045438022889462e+00, -3.885242425995774e+00, -3.667262517507833e+00, -3.377815718023341e+00, -3.006744620434842e+00, -2.554474752136296e+00, -2.041727112142575e+00, -1.514073521423001e+00, -1.012393096162813e+00, -6.499365374087398e-01, -5.569461372519163e-01, -4.595309792496680e-01, -3.311308036970971e-01, -2.130562084782638e-01, -1.198737259205283e-01, -4.149496287502619e-02, -4.917157025465465e-03, -5.377875301790263e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_vmt_ge_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.447118788938873e+00, -5.333316956936937e+00, -5.173747059865918e+00, -4.952483995455935e+00, -4.650536688130887e+00, -4.247774426609125e+00, -3.727724471612341e+00, -3.086884557029953e+00, -2.350937735151352e+00, -1.604753746038001e+00, -1.024984224037431e+00, -8.139883123577323e-01, -7.222222090195267e-01, -5.665718998971168e-01, -3.671716336822493e-01, -1.962532178850723e-01, -1.190491409167177e-01, -6.253183840231477e-02, -7.197116745399470e-03, -7.170500402387017e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_vmt_ge_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.267529232574214e-06, -2.456553384269236e-06, -2.755754858974857e-06, -3.249477936432444e-06, -4.114115006135920e-06, -5.762144951667855e-06, -9.303006588089990e-06, -1.829250300944418e-05, -4.685664347773592e-05, -1.666007323452100e-04, -8.652832900558966e-04, -4.220287349403273e-03, -7.568671259514939e-03, -1.714069972587143e-02, -7.004400847017360e-02, -4.702659127168841e-01, -2.764615242593590e+00, 1.623611144744070e+01, 1.744980700692499e+02, 2.429034919191624e-145]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

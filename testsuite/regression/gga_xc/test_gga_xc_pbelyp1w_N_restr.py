
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_pbelyp1w_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbelyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.379612618791927e+00, -4.297621083026163e+00, -4.182825419744797e+00, -4.024002284171889e+00, -3.807999177828533e+00, -3.521378545569771e+00, -3.154235667456306e+00, -2.706872619515886e+00, -2.197596665697177e+00, -1.660700108560399e+00, -1.122755224297423e+00, -7.125264737771594e-01, -6.098231967500833e-01, -5.130168974551041e-01, -3.785764807955886e-01, -2.396141789993271e-01, -1.181955531697315e-01, -4.732870075018080e-02, -1.031534227388637e-02, -1.161760454009121e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_pbelyp1w_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbelyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.462531880003449e+00, -5.348003211643034e+00, -5.187437334962389e+00, -4.964853426270107e+00, -4.661268542478161e+00, -4.256799905653621e+00, -3.736011288937903e+00, -3.098944507234699e+00, -2.382011038543481e+00, -1.688716724534859e+00, -1.133681112959861e+00, -8.602495297662889e-01, -7.714280122367392e-01, -6.102156081898079e-01, -4.150943250498988e-01, -2.672888702395141e-01, -1.683321384602862e-01, -6.163870363136498e-02, -1.369637014539608e-02, -1.547209694347968e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_pbelyp1w_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbelyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.811204901157975e-06, -4.120537934675506e-06, -4.608364581763619e-06, -5.408827943651225e-06, -6.798412840524917e-06, -9.409842406894935e-06, -1.488803495061370e-05, -2.820913981549832e-05, -6.715971212144707e-05, -2.067524489882744e-04, -9.471820238604544e-04, -6.397719884181544e-03, -1.193101727271790e-02, -2.460959002561597e-02, -8.007663685460195e-02, -2.600654299790411e-01, 1.443602000941305e+00, 9.310633489053441e-01, -3.571405997562686e+00, -3.945220307424167e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

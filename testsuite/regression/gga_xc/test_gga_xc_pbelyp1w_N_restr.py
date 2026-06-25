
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.379612618791927e+00, -4.297621083026164e+00, -4.182825419744798e+00, -4.024002284171889e+00, -3.807999177828533e+00, -3.521378545569772e+00, -3.154235667456306e+00, -2.706872619515887e+00, -2.197596665697177e+00, -1.660700108560399e+00, -1.122755224297423e+00, -7.125264737771594e-01, -6.098231967500833e-01, -5.130168974551041e-01, -3.785764807955887e-01, -2.396141789993271e-01, -1.181955531697316e-01, -4.732870075018079e-02, -1.031534227388638e-02, -1.161760454009121e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.462531880003449e+00, -5.348003211643035e+00, -5.187437334962389e+00, -4.964853426270107e+00, -4.661268542478163e+00, -4.256799905653621e+00, -3.736011288937904e+00, -3.098944507234699e+00, -2.382011038543481e+00, -1.688716724534858e+00, -1.133681112959861e+00, -8.602495297662890e-01, -7.714280122367393e-01, -6.102156081898080e-01, -4.150943250498988e-01, -2.672888702395141e-01, -1.683321384602862e-01, -6.163870363136497e-02, -1.369637014539608e-02, -1.547209694347967e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.811204901157974e-06, -4.120537934675507e-06, -4.608364581763620e-06, -5.408827943651221e-06, -6.798412840524919e-06, -9.409842406894935e-06, -1.488803495061370e-05, -2.820913981549833e-05, -6.715971212144707e-05, -2.067524489882745e-04, -9.471820238604549e-04, -6.397719884181542e-03, -1.193101727271790e-02, -2.460959002561597e-02, -8.007663685460198e-02, -2.600654299790410e-01, 1.443602000941304e+00, 9.310633489053091e-01, -3.571405997563638e+00, -3.945220307570637e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

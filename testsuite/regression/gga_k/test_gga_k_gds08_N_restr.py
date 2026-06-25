
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_gds08_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gds08", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.641625325868188e+01, 2.635486454762533e+01, 2.626497914130074e+01, 2.613326216155328e+01, 2.594077811047801e+01, 2.566159480056046e+01, 2.525972708495966e+01, 2.466869450642792e+01, 2.365578414889127e+01, 2.101854988151825e+01, 1.192078933394121e+01, 1.695890550314289e+00, 9.677845920496810e-01, 1.104916898397412e+00, 9.970241649106535e-01, 6.144515181882350e-01, 1.272592829541086e-02, -8.107317271055939e-01, -1.912584144150484e+00, -3.420962718610186e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_gds08_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gds08", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.214808753549426e+01, -2.211412558067087e+01, -2.206364450421915e+01, -2.198850746233130e+01, -2.187719608982482e+01, -2.171432264606034e+01, -2.147881375745468e+01, -2.112508363163492e+01, -2.044882999127476e+01, -1.827977174368965e+01, -9.764390720963794e+00, 3.346705751566259e-02, 5.780607723980886e-01, 1.475097976718348e-01, -2.640067822988625e-01, -6.654845361446339e-01, -1.171515227968774e+00, -1.879383064250684e+00, -2.894156380486634e+00, -4.345427061987824e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_gds08_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gds08", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_bcgp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bcgp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.321439723640196e+00, -4.239995493903961e+00, -4.125993556845260e+00, -3.968325705914722e+00, -3.754012706012959e+00, -3.469880976263346e+00, -3.106428420847792e+00, -2.664540174527076e+00, -2.163154022866392e+00, -1.636181120356941e+00, -1.101973355166008e+00, -6.687728238735530e-01, -5.645044889395082e-01, -4.757876072472805e-01, -3.543737362821878e-01, -2.328592750111649e-01, -1.219172937915273e-01, -4.193509984257210e-02, -8.770024830817407e-03, -9.701625356749171e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_bcgp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bcgp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.359407883109178e+00, -5.244853814235135e+00, -5.084263032325252e+00, -4.861669370564844e+00, -4.558131008677362e+00, -4.153876648129159e+00, -3.633773896490160e+00, -2.998688195525950e+00, -2.286939060093551e+00, -1.602947016373167e+00, -1.052697470788581e+00, -7.951956718682027e-01, -7.132643323729814e-01, -5.517433949973161e-01, -3.601433611239344e-01, -2.208255800470733e-01, -1.395089105833245e-01, -5.475194550842208e-02, -1.168179897546938e-02, -1.293533597753125e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_bcgp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bcgp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.318873765735462e-06, -4.668669711525402e-06, -5.220140106935549e-06, -6.124618476249895e-06, -7.693653039348689e-06, -1.063900156956814e-05, -1.680652240491591e-05, -3.176186598409551e-05, -7.535952000867389e-05, -2.328436414966165e-04, -1.109593736369550e-03, -7.743578783424149e-03, -1.464064578888070e-02, -3.070284800276460e-02, -1.058676855395333e-01, -4.800744030420687e-01, -1.562371791575482e+00, -2.617349689775632e+00, -3.149441706092450e+00, -3.478065251246041e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

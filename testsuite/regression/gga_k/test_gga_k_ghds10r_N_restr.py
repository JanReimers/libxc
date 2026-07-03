
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ghds10r_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.157117640150219e+02, 1.120154722670440e+02, 1.069571730585389e+02, 1.001840101897574e+02, 9.139269624185583e+01, 8.047707756991358e+01, 6.774659478450243e+01, 5.412720513614531e+01, 4.104831234408696e+01, 2.920285785992203e+01, 1.495747570277533e+01, 3.087885757908182e+00, 1.950488417077549e+00, 1.668617948367328e+00, 1.261011254093368e+00, 9.335771560503212e-01, 7.514549280891039e-01, 6.472384988197116e-01, 5.719484029633976e-01, 5.027632364290313e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ghds10r_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.277457876914848e+02, 1.217126859229349e+02, 1.134697020993802e+02, 1.024574189469323e+02, 8.821103026299278e+01, 7.060880275693633e+01, 5.024268487022208e+01, 2.880555100770458e+01, 9.262686860387463e+00, -4.067075362769819e+00, -4.319876244437087e+00, 2.598379155454857e+00, 2.401324285562268e+00, 1.177306443971728e+00, 9.786953630935295e-02, -4.659066600441778e-01, -6.317427276846826e-01, -6.373443561573880e-01, -6.274091166120096e-01, -6.395683920359471e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ghds10r_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

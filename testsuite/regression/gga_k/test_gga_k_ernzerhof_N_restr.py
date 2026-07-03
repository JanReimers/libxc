
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ernzerhof_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ernzerhof", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.401184997415432e+01, 9.036119629901397e+01, 8.537014232088725e+01, 7.869628035667722e+01, 7.005142392519444e+01, 5.935067952966244e+01, 4.693465430217717e+01, 3.379172702546794e+01, 2.157280572773218e+01, 1.204552771773596e+01, 5.503920923763783e+00, 2.196003015016399e+00, 1.622438885260895e+00, 1.095579753399252e+00, 5.696515172317457e-01, 2.735813808501086e-01, 2.622337789895261e-01, 5.043833250627459e-01, 5.947356284394647e-01, 5.741322229678171e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ernzerhof_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ernzerhof", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.490483777919691e+02, 1.429627536376460e+02, 1.346421710055609e+02, 1.235147056957897e+02, 1.090967986887839e+02, 9.123852314949421e+01, 7.048643096027055e+01, 4.843961356452772e+01, 2.777434637016199e+01, 1.169332191649806e+01, 4.103535666609936e+00, 3.353820893096144e+00, 2.609408179136063e+00, 1.629689948749280e+00, 6.580804124653383e-01, 1.346048861521187e-02, -4.984050028027823e-01, -7.855112656860290e-01, -6.158709911924356e-01, -5.743986990984039e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ernzerhof_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ernzerhof", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.195468992340642e-05, 8.731310196417394e-05, 9.564334290683683e-05, 1.090450161283558e-04, 1.317012451156754e-04, 1.728616505724578e-04, 2.559356474643610e-04, 4.517452254943102e-04, 1.032145504630401e-03, 3.373196385229220e-03, 1.350279635113078e-02, 2.456918027686094e-02, 3.516603097938194e-02, 7.292153541756234e-02, 2.745171581662640e-01, 2.369534984985146e+00, 6.341423343323214e+01, 3.664336465568748e+03, 4.375598428500922e+05, 3.237673020016955e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

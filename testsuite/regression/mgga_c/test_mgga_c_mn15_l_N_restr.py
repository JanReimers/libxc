
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn15_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.032552149370415e-01, -2.123101549703761e-01, -2.235206704234278e-01, -2.356877168917025e-01, -2.446493186213053e-01, -2.399903248374471e-01, -2.020169566575464e-01, -1.111999155290420e-01, 8.377812642190868e-03, 8.180133026314559e-02, 7.572163194824222e-02, -1.100443673420834e-01, -5.281275638732983e-02, -3.783139659767105e-02, 6.995900857173290e-03, 3.703980731209067e-02, -8.158676409248056e-03, -2.662330429778986e-02, -8.840259313179305e-03, -1.207807478268338e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn15_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.893532198392946e-01, 2.427093225401742e-01, 1.725494749225925e-01, 6.751777931522857e-02, -8.515498491014778e-02, -2.878506213266173e-01, -4.953346511700957e-01, -5.605930383968684e-01, -3.469338308440848e-01, -1.347087510265575e-01, -9.902351321391900e-02, -8.500663366974988e-02, -1.229259995296195e-01, -1.788852662319406e-01, -1.085996110219935e-01, -4.999312161719270e-02, 3.827488911338638e-02, -2.610352680641614e-02, -1.125151262990640e-02, -1.588598366057189e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.348830007719158e-06, -1.513578046453803e-06, -1.752873903711167e-06, -2.094972395181835e-06, -2.558287714624974e-06, -3.076455766625454e-06, -3.187593407190164e-06, -8.385761881843151e-07, 1.221885137174751e-05, 7.646892813050252e-05, 7.381542607869437e-04, 1.951779614672740e-02, 5.837938354755957e-03, 1.223125718193210e-02, 1.336229902243642e-01, 8.933446809877427e-01, 2.022839859675513e+00, 9.990240745631980e-01, 1.265914604292904e-01, 3.160049957574173e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.549712952869232e-03, -8.510038788516807e-03, -6.932659382010220e-03, -4.539365328580337e-03, -9.867364900630839e-04, 3.891874592494258e-03, 9.209370993956707e-03, 1.148758942671267e-02, 6.743321937891874e-03, 1.102043946650649e-03, -2.617975825993245e-03, -2.320779959648602e-02, 1.950342673179166e-02, 6.147519180348189e-02, -1.140700734339674e-02, -4.591960835292311e-02, -5.928349838126486e-02, -6.430247386539981e-03, -1.029271198686484e-04, -1.953721083276550e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

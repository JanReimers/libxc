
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.032552149370415e-01, -2.123101549703761e-01, -2.235206704234277e-01, -2.356877168917024e-01, -2.446493186213052e-01, -2.399903248374471e-01, -2.020169566575465e-01, -1.111999155290419e-01, 8.377812642190854e-03, 8.180133026314554e-02, 7.572163194824216e-02, -1.100443673420834e-01, -5.281275638732983e-02, -3.783139659767108e-02, 6.995900857173304e-03, 3.703980731209050e-02, -8.158676409248222e-03, -2.662330429778992e-02, -8.840259313179291e-03, -1.207807478268342e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.893532198392944e-01, 2.427093225401741e-01, 1.725494749225929e-01, 6.751777931522929e-02, -8.515498491014808e-02, -2.878506213266172e-01, -4.953346511700958e-01, -5.605930383968681e-01, -3.469338308440847e-01, -1.347087510265576e-01, -9.902351321391906e-02, -8.500663366974992e-02, -1.229259995296195e-01, -1.788852662319405e-01, -1.085996110219936e-01, -4.999312161719291e-02, 3.827488911338639e-02, -2.610352680641622e-02, -1.125151262990607e-02, -1.588598366057217e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.348830007719158e-06, -1.513578046453802e-06, -1.752873903711167e-06, -2.094972395181836e-06, -2.558287714624972e-06, -3.076455766625454e-06, -3.187593407190167e-06, -8.385761881843135e-07, 1.221885137174751e-05, 7.646892813050248e-05, 7.381542607869429e-04, 1.951779614672739e-02, 5.837938354755956e-03, 1.223125718193209e-02, 1.336229902243642e-01, 8.933446809877406e-01, 2.022839859675487e+00, 9.990240745623634e-01, 1.265914603884823e-01, 3.160047970506284e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.549712952869226e-03, -8.510038788516810e-03, -6.932659382010225e-03, -4.539365328580353e-03, -9.867364900630787e-04, 3.891874592494258e-03, 9.209370993956707e-03, 1.148758942671266e-02, 6.743321937891870e-03, 1.102043946650646e-03, -2.617975825993258e-03, -2.320779959648602e-02, 1.950342673179165e-02, 6.147519180348192e-02, -1.140700734339674e-02, -4.591960835292282e-02, -5.928349838126389e-02, -6.430247386539629e-03, -1.029271198689628e-04, -1.953721083357069e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

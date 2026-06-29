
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.032552149370415e-01, -2.123101549703761e-01, -2.235206704234278e-01, -2.356877168917025e-01, -2.446493186213053e-01, -2.399903248374471e-01, -2.020169566575464e-01, -1.111999155290420e-01, 8.377812642190868e-03, 8.180133026314548e-02, 7.572163194824211e-02, -1.100443673420834e-01, -5.281275638732983e-02, -3.783139659767105e-02, 6.995900857173262e-03, 3.703980731209061e-02, -8.158676409248111e-03, -2.662330429778989e-02, -8.840259313179305e-03, -1.207807478268338e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.893532198392945e-01, 2.427093225401740e-01, 1.725494749225927e-01, 6.751777931522862e-02, -8.515498491014782e-02, -2.878506213266173e-01, -4.953346511700957e-01, -5.605930383968682e-01, -3.469338308440849e-01, -1.347087510265576e-01, -9.902351321391918e-02, -8.500663366975009e-02, -1.229259995296195e-01, -1.788852662319405e-01, -1.085996110219935e-01, -4.999312161719219e-02, 3.827488911338645e-02, -2.610352680641638e-02, -1.125151262990650e-02, -1.588598366057212e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.348830007719157e-06, -1.513578046453802e-06, -1.752873903711166e-06, -2.094972395181835e-06, -2.558287714624974e-06, -3.076455766625455e-06, -3.187593407190163e-06, -8.385761881843148e-07, 1.221885137174751e-05, 7.646892813050251e-05, 7.381542607869432e-04, 1.951779614672740e-02, 5.837938354755955e-03, 1.223125718193210e-02, 1.336229902243643e-01, 8.933446809877426e-01, 2.022839859675513e+00, 9.990240745627805e-01, 1.265914604088864e-01, 3.160047970506285e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.549712952869230e-03, -8.510038788516808e-03, -6.932659382010218e-03, -4.539365328580338e-03, -9.867364900630856e-04, 3.891874592494256e-03, 9.209370993956707e-03, 1.148758942671267e-02, 6.743321937891874e-03, 1.102043946650646e-03, -2.617975825993242e-03, -2.320779959648602e-02, 1.950342673179165e-02, 6.147519180348190e-02, -1.140700734339674e-02, -4.591960835292323e-02, -5.928349838126489e-02, -6.430247386540158e-03, -1.029271198684769e-04, -1.953721083276550e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.883138994373794e-02, -4.837649685979344e-02, -4.771966365847200e-02, -4.676984971417317e-02, -4.539402364944738e-02, -4.339868316993203e-02, -4.051081984256293e-02, -3.639186244942579e-02, -3.083830841012835e-02, -2.468024506305504e-02, -2.334961804686589e-02, -4.640461037987503e-02, -4.924227297753223e-02, -3.295941241580912e-02, -2.142671565662047e-02, -1.113209059831261e-02, -3.794796719556861e-03, -7.465312397409061e-04, -3.675890198540880e-05, -4.763970989830333e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.021801532301791e-01, -1.015255787470978e-01, -1.005855471828293e-01, -9.923438078109370e-02, -9.728640654222656e-02, -9.445618071060402e-02, -9.027517827225395e-02, -8.393263319786595e-02, -7.423739158181819e-02, -6.153687301380532e-02, -5.689031338525555e-02, -7.750663690814631e-02, -7.376808152198429e-02, -6.107615696742802e-02, -4.669076762944885e-02, -2.940745652628702e-02, -1.099245538363917e-02, -2.730605723280155e-03, -1.408061839383532e-04, -1.841023035712975e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.077587334276852e-06, 1.136479121284993e-06, 1.226809283616386e-06, 1.369237888686648e-06, 1.602774148652649e-06, 2.007385757885224e-06, 2.764326108599401e-06, 4.338207665952100e-06, 8.136755721017662e-06, 2.019509524002208e-05, 1.073940658411383e-04, 2.518303685760827e-03, 1.011030859545105e-02, 1.497801228579943e-02, 3.327831006001802e-02, 1.219386270444360e-01, 6.001573880715443e-01, 5.003029516677929e+00, 3.159891980782980e+01, 3.222426291251420e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282069697252e-03, -1.193879983373350e-03, -1.167587760668661e-03, -1.130100782770413e-03, -1.076801462327957e-03, -1.001371109002473e-03, -8.957084043787889e-04, -7.514884543436861e-04, -5.670819588110973e-04, -3.667093515959290e-04, -2.392896820379106e-04, -3.792567350821587e-04, -3.116279933140497e-03, -9.069428606346753e-03, -7.607987038687626e-03, -3.996328920050906e-03, -1.338184867339375e-03, -2.179106497128178e-04, -1.169363285909888e-05, -1.639251304250420e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

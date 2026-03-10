
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm11_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.880460126837306e-01, -1.007319724211556e-01, -9.404607163342571e-03, -1.347519494390585e-02, -2.530572791445602e-03, -1.428940251535889e-02, -3.545721161651446e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm11_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.788834094607155e-01, -1.786991966403376e-01, -2.851643561179782e-01, -2.850179615911486e-01, -6.237955891405975e-03, -6.254036534528244e-03, 2.839608252446904e-02, -1.312552002105427e-01, -8.303683856108697e-03, 7.329575073612066e-01, -1.795977952943531e-02, -1.816132963436387e-02, -4.171176054789482e-04, -6.120616475590977e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm11_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.962808682152138e-04, -5.925617364304276e-04, -2.962808682152138e-04, -1.359815715846656e-04, -2.719631431693312e-04, -1.359815715846656e-04, 8.274152127513954e-03, 1.654830425502791e-02, 8.274152127513954e-03, -2.122072814762243e+01, -4.244145629524485e+01, -2.122072814762243e+01, 2.390376314408810e+01, 4.780752628817619e+01, 2.390376314408810e+01, 1.003762515443666e-03, 2.007525030887332e-03, 1.003762515443666e-03, 9.608805386256931e-06, 1.921761077251386e-05, 9.608805386256931e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm11_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.206027853927251e-02, 4.206027853927247e-02, 3.254560529290233e-02, 3.254560529290233e-02, -6.872875352605981e-03, -6.872875352605987e-03, -7.142028677565566e-02, -7.142028677564012e-02, -4.388785155893535e-02, -4.388785152347817e-02, -3.304028325658058e-08, -3.304028325612774e-08, -8.728116792279332e-20, -8.730055476249850e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

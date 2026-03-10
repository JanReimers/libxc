
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_pbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.732507745212576e+00, -1.221730388948231e+00, -3.544879013313179e-01, -1.056839108652973e-01, -2.969226723960760e-02, -3.386237689346201e-04, -1.636588711599779e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_pbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.180985544357428e+00, -2.183119265834357e+00, -1.457510782405371e+00, -1.458879097568205e+00, -3.390056065495267e-01, -3.391781557701282e-01, -1.506219438440546e-01, -6.360281265033185e-04, -2.871225707373490e-02, -1.322334335779329e-08, -7.716717397209857e-04, -7.503481762803041e-04, -3.940526617941882e-09, -1.415772740381603e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_pbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.545274389929117e-04, 0.000000000000000e+00, -2.536502264006382e-04, -1.007844475895852e-03, 0.000000000000000e+00, -1.004614243492032e-03, -7.460141429051363e-02, 0.000000000000000e+00, -7.441951990285481e-02, -2.712068011561597e+00, 0.000000000000000e+00, -7.898721212289791e-03, -4.818937022450568e+01, 0.000000000000000e+00, -1.901464216790995e-09, -9.952131705608030e-03, 0.000000000000000e+00, -9.012880629252913e-03, -2.652337521438754e-10, 0.000000000000000e+00, -9.547110284626378e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

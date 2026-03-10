
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_blyp_ea_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.685160065762292e+00, -1.162504682959943e+00, -1.857980126757395e-01, -4.898858079676391e-02, -4.799883852589866e-03, -2.110231377901774e-03, -3.003792852316161e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_blyp_ea_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.154156322724285e+00, -2.156085915753329e+00, -1.448068037648373e+00, -1.449237579357276e+00, -3.589073510953432e-01, -3.592674008795688e-01, -8.341205920686649e-02, -8.228458477467485e-02, -9.176992532505712e-03, -3.029946605911367e-02, -2.752183834973020e-03, -2.841859827475232e-03, -2.079739193384302e-05, -9.360858405529434e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_blyp_ea_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.284625742295500e-04, 5.222815421851711e-06, -2.278434439703480e-04, -7.808282406503002e-04, 3.646941789248588e-05, -7.790812769886566e-04, 2.824998430629860e-03, 4.773762863586187e-02, 3.030974424862790e-03, -5.545705838960925e-01, 4.596134769453040e+00, 3.448466363201434e+00, -3.631194165902130e-01, 2.356939734329660e+01, 1.767704993544899e+01, 4.077523370589579e-02, 7.936097321777658e-02, 4.099121473553190e-02, -4.477220884586035e-09, 0.000000000000000e+00, -2.165913836027919e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

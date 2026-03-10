
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse03_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.428760647037197e+00, -1.032687028398627e+00, -3.416105832749333e-01, -1.555997060079398e-01, -7.826773707379764e-02, -2.053159051458102e-02, -3.838587476957800e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse03_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.815632989283753e+00, -1.817135077828088e+00, -1.249525590207546e+00, -1.250458992695991e+00, -3.413361637164289e-01, -3.415596556417349e-01, -1.997804595257965e-01, -1.237538161435967e-01, -7.877569249441910e-02, 3.419889375379556e-01, -2.745355931417312e-02, -2.725486253892066e-02, -5.541560847196043e-04, -3.939544638854928e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse03_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse03", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.527516436375031e-04, 9.190971700708737e-05, -1.520126061206743e-04, -7.028914707021798e-04, 2.980993506782571e-04, -7.001118766215088e-04, -5.395602002692521e-02, 6.249948659585068e-03, -5.377610199040950e-02, 4.276902801479965e-02, 6.762268918356342e+00, 3.381134459178171e+00, -5.081879818937441e+01, 2.258698854598491e+01, 1.129349427299245e+01, 1.678587300288571e-04, 3.357174600577143e-04, 1.678587300288571e-04, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

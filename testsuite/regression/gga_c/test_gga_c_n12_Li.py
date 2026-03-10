
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_n12_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.205154233966172e-02, -6.891484842912578e-02, -3.067135919527263e-02, -1.593200067077842e-02, -1.608772125916256e-02, -4.940682437089466e-02, -9.827924681297265e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_n12_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.315153893117728e-01, -1.314894299098853e-01, -7.336176295617931e-02, -7.324057538662715e-02, 9.066103540180105e-02, 9.117581328588455e-02, -3.369552378260739e-02, -1.517648549272847e+00, -7.072179125900968e-03, -9.332147526653723e-01, -6.165104400309807e-02, -6.310521582141339e-02, -8.584756217424072e-04, -2.546300658147898e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_n12_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.104210768117813e-05, 0.000000000000000e+00, 7.106469420431462e-05, -1.478387168996075e-05, 0.000000000000000e+00, -1.450703404286731e-05, -6.101175047684263e-02, 0.000000000000000e+00, -6.115624432516754e-02, 7.615032951770555e+00, 0.000000000000000e+00, -4.325726266862237e+02, -2.662012997189832e+01, 0.000000000000000e+00, -5.121362363087809e+04, -5.303795357662499e+00, 0.000000000000000e+00, -5.618100130033970e+00, -9.125359764660059e+00, 0.000000000000000e+00, -1.359387268026935e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

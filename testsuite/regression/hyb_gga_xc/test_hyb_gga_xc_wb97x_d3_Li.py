
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_d3_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.396747679249838e+00, -9.701536043717318e-01, -2.567009839678090e-01, -5.826697485496090e-02, -1.119758229185083e-02, 8.145826695534273e-03, 1.265438915304352e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_d3_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.813979007517820e+00, -1.815608831740610e+00, -1.193665630740200e+00, -1.194655691045354e+00, -3.006478506304688e-02, -2.913439822050001e-02, -1.046399666279475e-01, 3.777252345458017e-01, -8.617596894535519e-03, 2.314265471100563e-01, 9.926715414995199e-03, 1.033386290701475e-02, 4.625820028673815e-05, 5.113612269840222e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_d3_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_d3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.170126373550910e-04, 0.000000000000000e+00, -1.164395525372615e-04, -6.532261536409978e-04, 0.000000000000000e+00, -6.508793900666441e-04, -1.740150714825917e-01, 0.000000000000000e+00, -1.745012126722524e-01, 6.003743611874616e+00, 0.000000000000000e+00, 6.394920117846308e+01, -2.133950380535937e+01, 0.000000000000000e+00, 7.567463032629202e+03, 7.144528729987694e-01, 0.000000000000000e+00, 7.661716164846188e-01, 1.188333490456926e+00, 0.000000000000000e+00, 1.985443724312320e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

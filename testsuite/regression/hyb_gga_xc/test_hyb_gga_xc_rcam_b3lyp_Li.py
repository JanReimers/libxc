
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_rcam_b3lyp_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.356318707497691e+00, -9.302808542840236e-01, -1.229189356826774e-01, -2.051774758758344e-02, 4.424168469298667e-03, -8.997423387591278e-04, -1.399810354267851e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_rcam_b3lyp_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.726443308631631e+00, -1.727987457662278e+00, -1.151180605459508e+00, -1.152098435920014e+00, -2.843044487336446e-01, -2.846853594269302e-01, -4.392554039471779e-02, -8.039475174447298e-02, 3.724112148418061e-03, -3.025697204709918e-02, -7.609693039597001e-04, -8.664740996770415e-04, 1.624159257010808e-06, -8.064444645067825e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_rcam_b3lyp_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.138763512131940e-04, 5.222815421851711e-06, -2.133066280316730e-04, -7.240112026833658e-04, 3.646941789248588e-05, -7.224469477825691e-04, 8.279097814677186e-03, 4.773762863586187e-02, 8.480173786303665e-03, -4.310279442645325e-01, 4.596134769453040e+00, -2.104270141699427e-02, -4.404241511650657e-01, 2.356939734329660e+01, -1.256051784788971e+05, -2.976197011279968e+00, 7.936097321777658e-02, -2.980797647530944e+00, -3.729605792717956e+05, 0.000000000000000e+00, -1.111009306971465e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

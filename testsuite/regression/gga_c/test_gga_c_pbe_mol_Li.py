
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_mol_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.524044031711734e-02, -3.853925451254270e-02, -2.130294048116120e-03, -1.450679294046878e-02, -9.594100864888429e-04, -4.820982309541866e-09, -1.156843718042033e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_mol_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.141551872006747e-01, -1.140363359582243e-01, -9.754966264277033e-02, -9.746285328748351e-02, -1.147255410766255e-02, -1.147657654446541e-02, -2.471963421827450e-02, -9.072842799536610e-02, -4.946621536726691e-03, 2.663216290566541e-01, -3.120389535032537e-08, -3.136064079247204e-08, -7.213281756840786e-16, -8.544953075196107e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_mol_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_mol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.885432917280110e-05, 9.770865834560219e-05, 4.885432917280110e-05, 1.527626377131914e-04, 3.055252754263828e-04, 1.527626377131914e-04, 2.274464955049410e-03, 4.548929910098820e-03, 2.274464955049410e-03, 4.023063979992195e+00, 8.046127959984389e+00, 4.023063979992195e+00, 8.628641582823953e+00, 1.725728316564791e+01, 8.628641582823953e+00, 1.063559099147122e-04, 2.127118198294245e-04, 1.063559099147122e-04, 1.017539358116939e-06, 2.035078716233878e-06, 1.017539358116939e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

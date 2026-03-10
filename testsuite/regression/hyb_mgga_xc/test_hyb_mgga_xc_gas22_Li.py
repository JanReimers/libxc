
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_gas22_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.634982648674823e+00, -1.045719057410006e+00, -2.104956253307045e-01, 3.542338322564231e-02, -1.235937166981149e-02, -6.653851774344401e-02, -9.500613254689259e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_gas22_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.339921582749687e+00, -2.341495617136224e+00, -1.449867300350700e+00, -1.451038456711246e+00, -2.183432923959839e-01, -2.181957817308381e-01, 9.335743897689526e-02, -1.450058156741990e-01, 1.250112629042725e-04, 1.339621303697836e+00, -4.725735717431082e-02, -4.502607125560784e-02, -3.258102562052920e-03, -9.091094982802025e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_gas22_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.207602129084791e-04, 0.000000000000000e+00, -1.210031465231726e-04, -5.484341548747326e-04, 0.000000000000000e+00, -5.470708123100116e-04, -3.539638306782961e-03, 0.000000000000000e+00, -3.169018503391724e-03, -7.360093797550556e+00, 0.000000000000000e+00, 1.974881650154133e+04, -7.821086800429660e-01, 0.000000000000000e+00, 1.003965642699503e+10, -3.044929953285795e+02, 0.000000000000000e+00, -3.227991684858496e+02, -8.733827252815237e+06, 0.000000000000000e+00, -1.338733907563332e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_gas22_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_gas22", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.277406406948380e-02, 2.278338863998649e-02, 1.509821453158566e-02, 1.510022208146643e-02, -1.536148537017467e-02, -1.577093379468733e-02, -1.925526789142444e+00, -3.792391381613136e-05, -1.505235943251211e-01, -1.747324352437647e-06, -9.324319559970139e-08, -2.093904605985324e-04, -3.714652405320303e-18, -1.181364716074766e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

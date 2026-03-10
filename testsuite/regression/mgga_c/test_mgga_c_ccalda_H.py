
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_ccalda_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.561495538385071e+00, 2.335263174664237e+00, 1.421083002488279e+02, 1.418928375903621e+02, 3.566899781039742e+02, 3.565236084366545e+02, 2.685034909113888e+03, 2.684960109164603e+03, 3.219154902042373e+04, 3.219154323545240e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.062641491968993e+02, -2.125282983937985e+02, -1.062641491968993e+02, -1.760644569080359e+02, -3.521289138160717e+02, -1.760644569080359e+02, -2.077466531004066e+03, -4.154933062008132e+03, -2.077466531004066e+03, -8.059444626485291e+05, -1.611888925297058e+06, -8.059444626485291e+05, -6.859617994207877e+10, -1.371923598841575e+11, -6.859617994207877e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

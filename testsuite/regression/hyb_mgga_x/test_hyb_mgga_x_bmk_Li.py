
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_bmk_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.541037376549746e-01, -7.534538000923729e-01, -2.051716907556120e-01, -8.057219847798210e-02, -4.747460117418049e-02, -4.013576367901429e-02, -7.543110707328326e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_bmk_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.446441182825496e-01, -8.457732448253330e-01, -6.650641902504655e-01, -6.650415667352697e-01, -2.251288794893712e-01, -2.250486789235641e-01, -8.617134842297458e-02, -5.049427547086364e-02, -5.356381490827045e-02, -1.630252094781785e-03, -5.298890391615717e-02, -5.265371761361914e-02, -1.088945286981018e-03, -7.741458841264774e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_bmk_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.698661911125950e-04, 0.000000000000000e+00, -7.675251204943623e-04, -1.835141475322624e-03, 0.000000000000000e+00, -1.832563618640785e-03, -9.035307185012736e-02, 0.000000000000000e+00, -9.296703883563391e-02, -1.270897145834668e+01, 0.000000000000000e+00, -5.823608507246568e+00, -4.420475557317646e+01, 0.000000000000000e+00, -3.742655348588698e+01, -5.914839124375886e+00, 0.000000000000000e+00, -5.524791879398659e+00, -2.724535260080762e+01, 0.000000000000000e+00, -3.899898912749040e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_bmk_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.151499998458760e-03, 3.179795732437429e-03, 1.334554802018820e-03, 1.319973791269398e-03, 2.531149466731896e-02, 2.645111214175967e-02, 1.377488794617625e-01, -1.843058759406006e-09, 8.762694511951520e-02, -1.019307581807214e-15, -2.064472891105751e-14, -2.103771491690419e-09, -4.247849402906993e-25, -2.621302835972931e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

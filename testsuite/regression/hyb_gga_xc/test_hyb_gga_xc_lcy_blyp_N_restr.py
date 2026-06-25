
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lcy_blyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.023169138150291e+00, -3.941141215721295e+00, -3.826251096874243e+00, -3.667201933028046e+00, -3.450678373645050e+00, -3.162880671395450e+00, -2.793100682681852e+00, -2.339935088187870e+00, -1.818854538072409e+00, -1.265396657275855e+00, -7.438326345936424e-01, -4.392903371656181e-01, -3.582315862372026e-01, -2.670130075504182e-01, -1.469021921035825e-01, -4.126102284967479e-02, 7.204154644256645e-03, -3.414528822986039e-03, -9.124277495838630e-04, -1.023982983647265e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lcy_blyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.123233677907773e+00, -5.010805192947327e+00, -4.853328271297930e+00, -4.635324245754327e+00, -4.338594304034443e+00, -3.944474360103829e+00, -3.439301019401685e+00, -2.824932041948630e+00, -2.135691824079776e+00, -1.457937805491839e+00, -9.102116791562981e-01, -6.075152805744208e-01, -5.118321268068071e-01, -3.843269783043777e-01, -2.344767791783033e-01, -1.179280584240625e-01, -4.254833729491916e-02, -4.843802671875952e-03, -1.212010514073404e-03, -1.364614367330314e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lcy_blyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lcy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.575385252140225e-06, -3.843197334871694e-06, -4.261953772124096e-06, -4.940553381686430e-06, -6.097140235268880e-06, -8.212391063557747e-06, -1.247397925402102e-05, -2.223575980997777e-05, -4.842529727963252e-05, -1.310548141146486e-04, -4.484641721506242e-04, -2.528193138123030e-03, -4.500194768166030e-03, -5.282191773618406e-03, 5.114430063462246e-03, 2.566946011670841e-01, 4.214653605930680e+00, 5.242999794064816e+00, -3.391647317895691e-05, -7.652362693949371e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbeh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.405781263674849e+00, -1.006160055032575e+00, -3.151180946641863e-01, -1.351808790258522e-01, -6.172558952419799e-02, -1.540837330258630e-02, -2.878940234018740e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbeh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.797970862121440e+00, -1.799445338702890e+00, -1.240699660455868e+00, -1.241631960445837e+00, -3.165001204466619e-01, -3.166383353315719e-01, -1.782016387654696e-01, -1.172273350187842e-01, -6.388275447587408e-02, 3.421963507501023e-01, -2.059298037638717e-02, -2.044500968968799e-02, -4.156166464907098e-04, -2.954656511859194e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbeh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.454084184951780e-04, 9.190971700708737e-05, -1.447492895289730e-04, -6.088071966686765e-04, 2.980993506782571e-04, -6.063755264064657e-04, -5.287882781398718e-02, 6.249948659585068e-03, -5.274060566502102e-02, 4.185276662831670e-01, 6.762268918356342e+00, 3.172847077576421e+00, -3.947902010467218e+01, 2.258698854598491e+01, 9.961154762664449e+00, -2.114964864967228e-01, 3.357174600577143e-04, -1.974893103957866e-01, -9.698924369242214e-01, 3.212964916328967e-06, -1.388301929915303e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

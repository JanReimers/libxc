
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_beefvdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.512665323776919e+00, -4.427586558417545e+00, -4.308569713032300e+00, -4.144125836483675e+00, -3.920946756057751e+00, -3.625769749521773e+00, -3.249708604077815e+00, -2.797037556018186e+00, -2.289964829720357e+00, -1.750907530870642e+00, -1.200772430577033e+00, -7.394200302860087e-01, -6.375952715285541e-01, -5.350988209333202e-01, -4.032976032495396e-01, -2.786515920179934e-01, -1.446704946900447e-01, -5.064286483100278e-02, -1.110698018350395e-02, -1.279000716126755e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_beefvdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.683050340066282e+00, -5.559993870259670e+00, -5.387124647911715e+00, -5.146966252769115e+00, -4.818902021885981e+00, -4.381653809639391e+00, -3.814975448635388e+00, -3.102428733383075e+00, -2.366259215979712e+00, -1.670539327063038e+00, -9.857279238461402e-01, -8.947746568019485e-01, -8.177246838427670e-01, -6.312042835950019e-01, -4.175558102822589e-01, -2.484776220130792e-01, -1.749809699393788e-01, -6.601799727558043e-02, -1.470281550945890e-02, -1.700427071047630e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_beefvdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.303614734802583e-06, -3.631693788073748e-06, -4.158787828256844e-06, -5.043827403193822e-06, -6.620495357149054e-06, -9.668287481355634e-06, -1.641107248679312e-05, -3.480527805055458e-05, -8.451438221592270e-05, -2.615422198285086e-04, -1.608117417119621e-03, -6.239783583398724e-03, -7.143475505988667e-03, -2.642285042043507e-02, -1.056408523272486e-01, -6.341752175894722e-01, -1.072407563848732e+00, -1.929962857209909e+00, -2.367987930203137e+00, -2.618875195001261e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

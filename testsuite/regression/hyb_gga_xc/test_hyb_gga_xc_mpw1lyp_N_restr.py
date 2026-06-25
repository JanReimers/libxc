
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.304660058071015e+00, -3.243198731190519e+00, -3.157128844189584e+00, -3.038008546601535e+00, -2.875913144109491e+00, -2.660622323708796e+00, -2.384384480183796e+00, -2.046742703779210e+00, -1.660331950790891e+00, -1.251026790211241e+00, -8.434994420194927e-01, -5.425197660300153e-01, -4.648115035731384e-01, -3.908071047309198e-01, -2.851213986514252e-01, -1.750101759909413e-01, -8.950110280883271e-02, -2.997201395515341e-02, -1.425857902794640e-03, -1.036603634423397e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.101194644182820e+00, -4.016025325785533e+00, -3.896674677705376e+00, -3.731335774173262e+00, -3.506048933235184e+00, -3.206319162487826e+00, -2.821099824581945e+00, -2.350569517906655e+00, -1.819171207894850e+00, -1.293118431507849e+00, -8.692091505545452e-01, -6.568291356882786e-01, -5.863456383066016e-01, -4.694068720185647e-01, -3.265313186877381e-01, -2.056111325594307e-01, -1.256722585865233e-01, -7.309547299361911e-02, -3.105312584918794e-03, -1.410617145503040e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.070185815652404e-06, -3.308197060672852e-06, -3.681838798927465e-06, -4.290922930991127e-06, -5.338357252662752e-06, -7.280667209220856e-06, -1.128138701787308e-05, -2.079337526475013e-05, -4.810598351565093e-05, -1.473125606539708e-04, -6.682882257978278e-04, -4.653297604154689e-03, -9.364690452704400e-03, -1.695921400410438e-02, -4.773787786921568e-02, -1.345827261416027e-01, 1.315361636727809e+00, 7.951503637918714e+01, 3.293866245228396e+02, 6.171705221188611e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

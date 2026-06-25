
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_407_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.523780812555486e+00, -4.432529811812040e+00, -4.304758495426517e+00, -4.127970726809729e+00, -3.887546774636288e+00, -3.568671284980709e+00, -3.160979686508484e+00, -2.667599335663030e+00, -2.120094258169045e+00, -1.589288339002717e+00, -1.093337693075432e+00, -7.204332213570358e-01, -6.306939804898002e-01, -5.166434221912946e-01, -3.785695211392354e-01, -2.628808158958197e-01, -1.264995247755446e-01, -1.789194988387713e-02, 7.336810338255222e-04, 2.940923994094384e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_407_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.090610866185221e+00, -5.964629492420795e+00, -5.787716722356398e+00, -5.541862693539852e+00, -5.205233659928148e+00, -4.753800620590249e+00, -4.165276867190308e+00, -3.425158363258497e+00, -2.535474807874558e+00, -1.578676464915800e+00, -9.571341522567126e-01, -9.271665467050559e-01, -8.395844655639106e-01, -6.475005037433070e-01, -4.077623662339720e-01, -2.201652760755666e-01, -1.981187193914580e-01, -3.677789449386877e-02, 3.038887255713336e-04, 3.785014389430681e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_407_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.524012974120642e-07, 8.585098671569456e-07, 8.580416032137422e-07, 8.333344804179419e-07, 7.300543890886513e-07, 3.682887462956427e-07, -9.321272828070924e-07, -6.297973837760608e-06, -3.395457360114389e-05, -2.089074312475420e-04, -1.285744950672375e-03, -1.795375739109345e-03, 2.853973138555057e-03, -1.171490978345954e-02, -8.205396709886208e-02, -6.649264315829105e-01, 1.580261057114307e+00, 1.854411372332018e+01, 4.070856237872808e+01, 5.610752018469687e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

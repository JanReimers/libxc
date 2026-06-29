
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_otpss_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.615316406798249e+00, -4.525155791135463e+00, -4.398821054714538e+00, -4.223820000817061e+00, -3.985366113853087e+00, -3.668015057814011e+00, -3.259579625605348e+00, -2.758284657164594e+00, -2.183585053401497e+00, -1.593264538858403e+00, -1.030942024646874e+00, -6.861489816751429e-01, -6.096905850204237e-01, -5.183706609474973e-01, -3.646781749421743e-01, -2.239939094509656e-01, -1.223957663565724e-01, -4.151064656928377e-02, -8.645469202717906e-03, -9.561827684913577e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_otpss_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.752810860270088e+00, -5.638864685685573e+00, -5.479186092250529e+00, -5.257967830043365e+00, -4.956485769195974e+00, -4.555149924741968e+00, -4.038347802854755e+00, -3.402539433858077e+00, -2.662559480860289e+00, -1.848493114640505e+00, -1.035379769971039e+00, -9.115375186263416e-01, -8.285979319611426e-01, -6.614712712375367e-01, -4.432774895027349e-01, -2.007650975439679e-01, -1.399554109704398e-01, -5.464371982250298e-02, -1.152078834967094e-02, -1.274901130943641e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.440598734360064e-06, -8.766028576884151e-06, -9.254085364433204e-06, -9.998799457389886e-06, -1.116273485314489e-05, -1.304351075808384e-05, -1.623306973491471e-05, -2.212920964662760e-05, -3.586200910605284e-05, -9.597198270664314e-05, -1.110405255439351e-03, 2.058760614997500e-04, -4.542749412705370e-03, -2.456047019024025e-02, -9.652800755230204e-02, -6.089883249032939e-01, -1.588933020372246e+00, -1.590454792074862e+00, -1.771383907529365e+00, -1.950933482049809e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.867800763686929e-03, 9.549716388966380e-03, 9.101956059807736e-03, 8.477359332367873e-03, 7.617523246634865e-03, 6.457633607140969e-03, 4.946327678608725e-03, 3.105966305254707e-03, 1.119940481737429e-03, -8.556469861835154e-04, 2.538728665735928e-03, 4.384502460637374e-04, 1.605623115772304e-02, 2.665644158648102e-02, 4.015078805621466e-02, 1.176222995273275e-02, 2.192063743256173e-04, 2.334465581684966e-06, 2.411974627142485e-09, 7.188267551747071e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

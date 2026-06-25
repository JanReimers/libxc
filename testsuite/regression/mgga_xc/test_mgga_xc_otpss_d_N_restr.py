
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.615316406798249e+00, -4.525155791135464e+00, -4.398821054714539e+00, -4.223820000817061e+00, -3.985366113853087e+00, -3.668015057814011e+00, -3.259579625605349e+00, -2.758284657164595e+00, -2.183585053401498e+00, -1.593264538858403e+00, -1.030942024646874e+00, -6.861489816751429e-01, -6.096905850204237e-01, -5.183706609474973e-01, -3.646781749421742e-01, -2.239939094509656e-01, -1.223957663565724e-01, -4.151064656928378e-02, -8.645469202717910e-03, -9.561827684913579e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.752810860270088e+00, -5.638864685685575e+00, -5.479186092250530e+00, -5.257967830043365e+00, -4.956485769195975e+00, -4.555149924741968e+00, -4.038347802854755e+00, -3.402539433858078e+00, -2.662559480860289e+00, -1.848493114640505e+00, -1.035379769971039e+00, -9.115375186263416e-01, -8.285979319611426e-01, -6.614712712375368e-01, -4.432774895027348e-01, -2.007650975439680e-01, -1.399554109704398e-01, -5.464371982250289e-02, -1.152078834967094e-02, -1.274901130943643e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.440598734360060e-06, -8.766028576884149e-06, -9.254085364433200e-06, -9.998799457389879e-06, -1.116273485314488e-05, -1.304351075808384e-05, -1.623306973491470e-05, -2.212920964662759e-05, -3.586200910605286e-05, -9.597198270664321e-05, -1.110405255439351e-03, 2.058760614997513e-04, -4.542749412705384e-03, -2.456047019024022e-02, -9.652800755230218e-02, -6.089883249032932e-01, -1.588933020372247e+00, -1.590454792074941e+00, -1.771383907525679e+00, -1.950933482173417e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.867800763686926e-03, 9.549716388966381e-03, 9.101956059807736e-03, 8.477359332367868e-03, 7.617523246634862e-03, 6.457633607140965e-03, 4.946327678608715e-03, 3.105966305254700e-03, 1.119940481737428e-03, -8.556469861835123e-04, 2.538728665735930e-03, 4.384502460637367e-04, 1.605623115772305e-02, 2.665644158648095e-02, 4.015078805621469e-02, 1.176222995273269e-02, 2.192063743256103e-04, 2.334465581688741e-06, 2.411974624326884e-09, 7.188242290499399e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ncapr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncapr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.310851205894518e+00, -4.229360692447890e+00, -4.115299203880118e+00, -3.957560888271801e+00, -3.743180245427455e+00, -3.459029091831227e+00, -3.095740030032919e+00, -2.654601976515006e+00, -2.155828670088495e+00, -1.636670172293914e+00, -1.107242931458502e+00, -6.666128710415347e-01, -5.633829919709458e-01, -4.741070742529369e-01, -3.535713409291611e-01, -2.392825474076318e-01, -1.600481878209323e-01, -1.461504567770253e-01, -2.227951137251338e-01, -4.228723900234005e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ncapr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncapr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.363416289572966e+00, -5.248620702921706e+00, -5.087661418317351e+00, -4.864491996900066e+00, -4.560023995552713e+00, -4.154197925136241e+00, -3.631255017981045e+00, -2.990493040048329e+00, -2.265681780574905e+00, -1.551223907063845e+00, -9.957375043286810e-01, -7.951009811313636e-01, -7.138863225470693e-01, -5.511578476686287e-01, -3.538137402580608e-01, -1.902740550953961e-01, -6.498971186849195e-02, 3.461778941298554e-02, 1.004151160032869e-01, 1.496897392893440e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ncapr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ncapr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.124380651333200e-06, -4.463547818765674e-06, -4.999130258230510e-06, -5.879655790771860e-06, -7.412615112638438e-06, -1.030606619155830e-05, -1.641847395223866e-05, -3.147202560712085e-05, -7.680927804261666e-05, -2.539197582553457e-04, -1.280017363810110e-03, -7.520081831409463e-03, -1.385403715717073e-02, -3.008791361094364e-02, -1.108237523626378e-01, -6.895313281260135e-01, -1.006046045975596e+01, -5.171173751508524e+02, -1.082194861091763e+05, -1.508629694641071e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

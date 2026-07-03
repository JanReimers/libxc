
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.434642192896444e+00, -3.367361538518197e+00, -3.273130167314825e+00, -3.142692284849855e+00, -2.965163252521820e+00, -2.729361069498032e+00, -2.427022103585723e+00, -2.058985867219802e+00, -1.645125450509015e+00, -1.231958587866578e+00, -8.437764787090644e-01, -5.683970004534248e-01, -4.966135730608651e-01, -4.118022346494303e-01, -3.003543069480391e-01, -1.974691233760150e-01, -1.140637453512171e-01, -4.097574172327421e-02, -8.408733030921026e-03, -9.436416342865149e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.522495175806529e+00, -4.430092098908225e+00, -4.300514020323816e+00, -4.120789737645850e+00, -3.875351658812127e+00, -3.547329347501380e+00, -3.121524447488035e+00, -2.589147798197025e+00, -1.955213658357203e+00, -1.275290641945058e+00, -8.039357485516736e-01, -7.198727098442074e-01, -6.456940907370419e-01, -5.135231654206523e-01, -3.469330788324928e-01, -1.829465602892724e-01, -1.102736065538095e-01, -5.262916187636464e-02, -1.120127591202103e-02, -1.255100155659956e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1b_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.192472809248603e-07, -3.720151574284973e-07, -4.583925588677617e-07, -6.078627573898486e-07, -8.879438951152229e-07, -1.476640204243219e-06, -2.938024508196591e-06, -7.534177997792423e-06, -2.718236611866882e-05, -1.402200522990980e-04, -8.162939942599684e-04, -1.944922941738446e-03, -1.600142927158139e-03, -8.849775019076349e-03, -4.146383334191974e-02, -4.076534496738668e-01, -2.880777833077332e+00, -5.601675539512994e+00, -5.226801420781520e+00, -4.534179908993126e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

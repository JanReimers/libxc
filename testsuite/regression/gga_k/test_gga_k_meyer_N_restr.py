
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_meyer_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.394127303813670e+01, 9.028797833712105e+01, 8.529296865687789e+01, 7.861307282897418e+01, 6.995876485231871e+01, 5.924263559756796e+01, 4.680017324582381e+01, 3.360850950393785e+01, 2.129410497764329e+01, 1.160715116140971e+01, 5.186705375235564e+00, 2.191402249584668e+00, 1.621796445547476e+00, 1.091917488194866e+00, 5.573066055549108e-01, 2.350308853815777e-01, 1.300359826572604e-01, 5.537930784298665e-01, 5.989215805687235e-01, 5.741849775599468e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_meyer_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493063823461088e+02, 1.432303809684348e+02, 1.349242067219357e+02, 1.238187089129420e+02, 1.094351866866582e+02, 9.163281441523981e+01, 7.097658962890803e+01, 4.910583613316271e+01, 2.878281361558525e+01, 1.326315223095361e+01, 5.231002323780618e+00, 3.370604795281224e+00, 2.611758672577169e+00, 1.643031597632090e+00, 7.025558883934936e-01, 1.469918776141276e-01, -1.400308581928543e-01, -8.081735571483707e-01, -6.092384357021688e-01, -5.743108301430282e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_meyer_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_meyer", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.792422231816080e-05, 8.285949351036917e-05, 9.050334851184426e-05, 1.027314118777458e-04, 1.232231120551953e-04, 1.599326202573344e-04, 2.323102397502811e-04, 3.960456380857753e-04, 8.462950755650830e-04, 2.447476973689721e-03, 9.091700733259241e-03, 2.260708716124167e-02, 3.389500590265410e-02, 6.569707611577903e-02, 2.132227736708279e-01, 1.310454992005816e+00, 2.418432820308960e+01, 3.900968282670349e+03, 4.376535113207137e+05, 3.237673137077570e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

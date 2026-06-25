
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.394127303813679e+01, 9.028797833712106e+01, 8.529296865687783e+01, 7.861307282897394e+01, 6.995876485231869e+01, 5.924263559756773e+01, 4.680017324582376e+01, 3.360850950393763e+01, 2.129410497764329e+01, 1.160715116140971e+01, 5.186705375235571e+00, 2.191402249584666e+00, 1.621796445547470e+00, 1.091917488194864e+00, 5.573066055549116e-01, 2.350308853815776e-01, 1.300359826572604e-01, 5.537930784298677e-01, 5.989215805687237e-01, 5.741849776086395e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.493063823461090e+02, 1.432303809684346e+02, 1.349242067219349e+02, 1.238187089129414e+02, 1.094351866866582e+02, 9.163281441523935e+01, 7.097658962890782e+01, 4.910583613316197e+01, 2.878281361558517e+01, 1.326315223095358e+01, 5.231002323780642e+00, 3.370604795281226e+00, 2.611758672577150e+00, 1.643031597632082e+00, 7.025558883934939e-01, 1.469918776141272e-01, -1.400308581928547e-01, -8.081735571483701e-01, -6.092384357020951e-01, -5.743108304164185e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.792422231815832e-05, 8.285949351036728e-05, 9.050334851185086e-05, 1.027314118777476e-04, 1.232231120551936e-04, 1.599326202573356e-04, 2.323102397502889e-04, 3.960456380857921e-04, 8.462950755650932e-04, 2.447476973689741e-03, 9.091700733259241e-03, 2.260708716124166e-02, 3.389500590265426e-02, 6.569707611578118e-02, 2.132227736708284e-01, 1.310454992005817e+00, 2.418432820308961e+01, 3.900968282670357e+03, 4.376535113206778e+05, 3.237673137900124e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

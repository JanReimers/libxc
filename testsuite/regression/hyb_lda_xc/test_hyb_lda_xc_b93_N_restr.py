
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_b93_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_b93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.140548690024531e+00, -2.098207402354031e+00, -2.038858066671739e+00, -1.956605545418810e+00, -1.844446905089476e+00, -1.695015347789826e+00, -1.502389241020235e+00, -1.265451899910820e+00, -9.929661346474878e-01, -7.102762397116231e-01, -4.700804609798991e-01, -3.484160360827387e-01, -3.066045811730338e-01, -2.502015740991025e-01, -1.751647454374622e-01, -1.030141948044683e-01, -4.912956010022009e-02, -1.761775576710315e-02, -4.111200038290378e-03, -4.966924468207947e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_b93_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_b93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.839202944224088e+00, -2.782841077855978e+00, -2.703842213749642e+00, -2.594363377801875e+00, -2.445091518910421e+00, -2.246237852825834e+00, -1.989952696179553e+00, -1.674807546076919e+00, -1.312559578180864e+00, -9.370626326728638e-01, -6.184625484007594e-01, -4.573770397439728e-01, -4.020924886675572e-01, -3.276005840393012e-01, -2.287188912463034e-01, -1.340407537129950e-01, -6.379798557523787e-02, -2.294967062779746e-02, -5.400127745389609e-03, -6.581787014533735e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

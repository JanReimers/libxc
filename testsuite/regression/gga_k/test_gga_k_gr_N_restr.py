
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_gr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.944850105541428e+01, 3.879877344925774e+01, 3.790551359818742e+01, 3.670153885132601e+01, 3.512410174566566e+01, 3.313845750851562e+01, 3.077188415860534e+01, 2.813044907624139e+01, 2.526765598599781e+01, 2.130734691280351e+01, 1.160454975249597e+01, 1.287483977287469e+00, 5.688630924956243e-01, 7.600106281711277e-01, 8.206774714673183e-01, 7.763060998439586e-01, 7.088019680333796e-01, 6.468050958215178e-01, 6.028066679737698e-01, 5.742324229183033e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_gr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.963807001222690e-01, -2.593644222986953e-01, -1.560975530380830e+00, -3.291794746302749e+00, -5.515796024294325e+00, -8.235794081301691e+00, -1.133024752554357e+01, -1.447295572368147e+01, -1.699205887689169e+01, -1.718418397893803e+01, -9.871323819046719e+00, -3.694246949190529e-01, 1.298067279572505e-01, -3.085250873488904e-01, -6.122454771671576e-01, -7.114045727038942e-01, -6.963182616299478e-01, -6.455266231575910e-01, -6.027518684919189e-01, -5.742317529730123e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_gr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_gr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

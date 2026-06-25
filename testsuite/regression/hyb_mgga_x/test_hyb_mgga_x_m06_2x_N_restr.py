
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.504748802826385e+00, -1.475607952118032e+00, -1.438907124360542e+00, -1.396380316437658e+00, -1.352904468330138e+00, -1.311288742746296e+00, -1.251100334075159e+00, -1.141694567571345e+00, -1.025467891865149e+00, -7.652067441096778e-01, -6.419952266764771e-01, -3.445140530051753e-01, -2.555961588318357e-01, -2.171857868478002e-01, -1.649144070739003e-01, -1.407852811681035e-01, -1.131819016979754e-01, -6.479599518327180e-02, -1.463736510032494e-02, -1.625441666731577e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.954835398012333e+00, -1.814678664838946e+00, -1.617377948256470e+00, -1.359439385280258e+00, -1.081550548814335e+00, -9.220219093363464e-01, -1.015655733309934e+00, -9.349962765754474e-01, -8.929261354129306e-01, -5.846730801601662e-01, -3.535999893511449e-01, -1.903394002420010e-01, -2.211731720465171e-01, -1.685198051099872e-01, -1.839663559202955e-01, -1.039796422088647e-01, -4.434463864142091e-02, -7.590888868225687e-02, -1.940152222117455e-02, -2.167089169985073e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.346367251488754e-06, -1.455470290331941e-06, -1.632151011365153e-06, -1.934686781119808e-06, -2.494090077388892e-06, -3.628230127207999e-06, -6.141413959350410e-06, -1.246607714220205e-05, -3.329589850456392e-05, -1.044343997858257e-04, -6.298338686897811e-04, -3.605459954934161e-03, -5.910703978413351e-03, -1.274269678116433e-02, -4.652342641844093e-02, -2.934447255877484e-01, -1.583965740730561e+00, -4.564789114458574e+00, -5.961151452167085e+00, -6.609955253135804e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.805832868182636e-03, -6.223502273754477e-04, -4.184728851973024e-03, -9.018335266905616e-03, -1.426666233182069e-02, -1.654892354891077e-02, -1.171509524346053e-02, -9.373376336769636e-03, -5.388435722441483e-03, -4.610718811456057e-03, -8.359941678385429e-03, -1.952192265525082e-02, -4.130353618112999e-02, -5.071093522337911e-02, 8.348228290109458e-03, -1.974664886177441e-02, -6.412714600033134e-02, -7.376223414389589e-03, -8.947576763519222e-05, -1.387346511669676e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

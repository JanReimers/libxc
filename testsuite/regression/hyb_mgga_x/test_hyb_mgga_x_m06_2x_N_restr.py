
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.504748802826384e+00, -1.475607952118032e+00, -1.438907124360544e+00, -1.396380316437658e+00, -1.352904468330138e+00, -1.311288742746296e+00, -1.251100334075159e+00, -1.141694567571344e+00, -1.025467891865148e+00, -7.652067441096780e-01, -6.419952266764766e-01, -3.445140530051752e-01, -2.555961588318357e-01, -2.171857868478003e-01, -1.649144070739003e-01, -1.407852811681036e-01, -1.131819016979747e-01, -6.479599518327209e-02, -1.463736510032493e-02, -1.625441666731570e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.954835398012329e+00, -1.814678664838959e+00, -1.617377948256481e+00, -1.359439385280264e+00, -1.081550548814335e+00, -9.220219093363459e-01, -1.015655733309935e+00, -9.349962765754470e-01, -8.929261354129308e-01, -5.846730801601661e-01, -3.535999893511529e-01, -1.903394002419964e-01, -2.211731720465170e-01, -1.685198051099872e-01, -1.839663559202956e-01, -1.039796422088630e-01, -4.434463864139347e-02, -7.590888868226217e-02, -1.940152222117508e-02, -2.167089169985247e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.346367251488753e-06, -1.455470290331941e-06, -1.632151011365154e-06, -1.934686781119809e-06, -2.494090077388892e-06, -3.628230127207998e-06, -6.141413959350405e-06, -1.246607714220205e-05, -3.329589850456391e-05, -1.044343997858258e-04, -6.298338686897805e-04, -3.605459954934160e-03, -5.910703978413348e-03, -1.274269678116433e-02, -4.652342641844091e-02, -2.934447255877486e-01, -1.583965740730548e+00, -4.564789114458438e+00, -5.961151452162650e+00, -6.609955253084244e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.805832868182595e-03, -6.223502273753683e-04, -4.184728851972878e-03, -9.018335266905533e-03, -1.426666233182069e-02, -1.654892354891082e-02, -1.171509524346053e-02, -9.373376336769631e-03, -5.388435722441473e-03, -4.610718811456043e-03, -8.359941678384483e-03, -1.952192265525108e-02, -4.130353618112998e-02, -5.071093522337909e-02, 8.348228290109545e-03, -1.974664886177321e-02, -6.412714600035417e-02, -7.376223414386961e-03, -8.947576763558612e-05, -1.387346510355849e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

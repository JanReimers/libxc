
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_airy_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_airy", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.140615886064180e+00, -4.056946709924950e+00, -3.939816656305273e+00, -3.777812783567544e+00, -3.557644624145230e+00, -3.266012484803114e+00, -2.894030271972254e+00, -2.445107841585819e+00, -1.943255688082969e+00, -1.430182787146995e+00, -9.513880303835347e-01, -6.275193138668362e-01, -5.465453739120961e-01, -4.416625257518478e-01, -3.141325803661994e-01, -1.978333889014076e-01, -1.166716313926469e-01, -6.421824593256870e-02, -3.861312736725722e-02, -2.735581046729999e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_airy_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_airy", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.525253052419666e+00, -5.408777632748830e+00, -5.244996281067205e+00, -5.016923479875218e+00, -4.703680721353743e+00, -4.281947962747257e+00, -3.731195381948594e+00, -3.049878068340310e+00, -2.294040999987673e+00, -1.579458116164402e+00, -1.014599127127413e+00, -8.189706963819982e-01, -7.325304520386876e-01, -5.654325542699834e-01, -3.588265808026370e-01, -1.903957353917986e-01, -8.738595236353311e-02, -3.674383611365262e-02, -1.072129750914080e-02, -4.176524401798633e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_airy_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_airy", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.755312478168561e-08, -5.539300381416312e-09, -1.012907047469185e-07, -2.875282933601634e-07, -6.854736501067442e-07, -1.637283593248899e-06, -4.217472998907524e-06, -1.205423366439253e-05, -3.746948237063461e-05, -1.317689484937857e-04, -6.762982928563912e-04, -1.422046866112958e-03, 1.412964973985655e-03, -8.712561117157406e-03, -5.655154318206073e-02, -3.929449950265559e-01, -4.621615991763815e+00, -1.101463905771606e+02, -1.109839392113275e+04, -6.828902213473714e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

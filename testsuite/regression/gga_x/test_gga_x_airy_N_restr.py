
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.140615886064176e+00, -4.056946709924949e+00, -3.939816656305272e+00, -3.777812783567543e+00, -3.557644624145230e+00, -3.266012484803114e+00, -2.894030271972254e+00, -2.445107841585810e+00, -1.943255688082979e+00, -1.430182787146987e+00, -9.513880303835346e-01, -6.275193138668361e-01, -5.465453739120961e-01, -4.416625257518468e-01, -3.141325803662004e-01, -1.978333889014076e-01, -1.166716313926469e-01, -6.421824593256878e-02, -3.861312736725718e-02, -2.735581046729999e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.525253052419661e+00, -5.408777632748841e+00, -5.244996281067168e+00, -5.016923479875205e+00, -4.703680721353755e+00, -4.281947962747287e+00, -3.731195381948599e+00, -3.049878068340400e+00, -2.294040999987698e+00, -1.579458116164408e+00, -1.014599127127405e+00, -8.189706963819943e-01, -7.325304520386884e-01, -5.654325542699780e-01, -3.588265808026482e-01, -1.903957353918048e-01, -8.738595236353106e-02, -3.674383611365219e-02, -1.072129750914073e-02, -4.176524401798620e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.755312478172710e-08, -5.539300381326618e-09, -1.012907047471142e-07, -2.875282933605208e-07, -6.854736501064767e-07, -1.637283593249208e-06, -4.217472998908366e-06, -1.205423366438780e-05, -3.746948237063196e-05, -1.317689484937716e-04, -6.762982928564378e-04, -1.422046866113001e-03, 1.412964973985081e-03, -8.712561117157604e-03, -5.655154318205727e-02, -3.929449950265700e-01, -4.621615991763803e+00, -1.101463905771610e+02, -1.109839392113275e+04, -6.828902213473710e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

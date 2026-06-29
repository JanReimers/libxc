
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbrxc_bg_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.337271292842815e+00, -4.263495844489539e+00, -4.161035961579801e+00, -4.021026315020811e+00, -3.834186422426601e+00, -3.593050414355623e+00, -3.294867000978791e+00, -2.944102782377320e+00, -2.559342704463264e+00, -2.164159873903446e+00, -1.565399923156800e+00, -7.393869648832374e-01, -5.705309193886162e-01, -5.133919824897909e-01, -4.419011324324937e-01, -3.961102927336212e-01, -4.579525628931024e-01, -7.986130061437517e-01, -2.339450869254614e+00, -1.353383879562198e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbrxc_bg_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.872302963640710e+00, -4.737085681289393e+00, -4.546402070646825e+00, -4.280933970701387e+00, -3.920641142755099e+00, -3.456570979732939e+00, -2.909926708477856e+00, -2.308719449624779e+00, -1.624518694337722e+00, -8.706990872501632e-01, -4.511269023667912e-01, -6.934763985279555e-01, -6.637716707256039e-01, -4.428088178297922e-01, -2.341237357119766e-01, -1.167915809399067e-03, 2.464653212808843e-01, 6.889058254972773e-01, 2.415501524532139e+00, 1.533137059740826e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.251939457260478e-06, -1.026025837680076e-05, -1.188759305607005e-05, -1.462997182061467e-05, -1.950006613571114e-05, -2.864915203253253e-05, -4.699622411206951e-05, -8.933178569334113e-05, -2.191780830681158e-04, -7.939665399459229e-04, -4.248991558462116e-03, -1.753797670594658e-02, -2.773459778382402e-02, -8.376045766533773e-02, -3.249385712387494e-01, -2.793326166061187e+00, -5.797402548063835e+01, -3.950863512417796e+03, -1.506920135081672e+06, -7.056954863598850e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxc_bg_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxc_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182857958367331e-03, -1.219473949582855e-03, -1.271602268361428e-03, -1.343705251452411e-03, -1.435722858684924e-03, -1.528588700099505e-03, -1.564507854279689e-03, -1.482982281484208e-03, -1.301296135401554e-03, -1.094608232334997e-03, -1.281911951716964e-03, -6.430538608769749e-03, -8.874201047592111e-03, -9.505571623317832e-03, -6.346083590437136e-03, -3.636303194533933e-03, -1.433020262041526e-03, -3.651174719302637e-04, -5.695120861130179e-05, -4.627205355491687e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_oblyp_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_oblyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.380242607091601e+00, -4.298260667301579e+00, -4.183457399162667e+00, -4.024578263255116e+00, -3.808399349514088e+00, -3.521324484768248e+00, -3.153110854244765e+00, -2.703422212213046e+00, -2.189909495678183e+00, -1.649005808502815e+00, -1.111444177101672e+00, -7.092125065317720e-01, -6.066948961219214e-01, -5.090981518888251e-01, -3.713234532278151e-01, -2.304403057905484e-01, -1.253001544841201e-01, -9.223246276154679e-02, -5.932898240525026e-02, -4.067370120022127e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_oblyp_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_oblyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.454611667074357e+00, -5.340966420373224e+00, -5.181695300939459e+00, -4.961018374414805e+00, -4.660250476577635e+00, -4.259917750946729e+00, -3.744974458319842e+00, -3.114942382272171e+00, -2.400802367890102e+00, -1.688559636479279e+00, -1.121012050207906e+00, -8.604837205578002e-01, -7.677334859661860e-01, -6.115823700491212e-01, -4.195795960731949e-01, -2.550193535757591e-01, -1.342894570463585e-01, -4.360558347221605e-02, -1.709767791600530e-02, -6.767090508099867e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_oblyp_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_oblyp_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.928031413199191e-06, -4.234795461533005e-06, -4.716799042424757e-06, -5.503582341641861e-06, -6.859386511757650e-06, -9.381660877523519e-06, -1.460456923699150e-05, -2.713759362014542e-05, -6.376371646166241e-05, -2.016909489990416e-04, -9.497840903571392e-04, -6.130340391090494e-03, -1.218050575803732e-02, -2.271382528524660e-02, -6.860633926215581e-02, -2.700840705197157e-01, -1.261812584910998e+00, -1.680941135718179e+02, -1.688119122734438e+04, -1.003564161318792e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_zlp_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.417876871606998e+00, -4.339975066352500e+00, -4.230181745807650e+00, -4.076845698816356e+00, -3.865518071850500e+00, -3.579833064191553e+00, -3.204346089628671e+00, -2.730773901494492e+00, -2.169212514180822e+00, -1.566269579735137e+00, -1.037159332215219e+00, -7.636467906983275e-01, -6.689692589711341e-01, -5.409006067575186e-01, -3.705166637511241e-01, -2.084889205279671e-01, -9.205276811407177e-02, -2.958065446418792e-02, -6.135503698105760e-03, -6.787478724170122e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_zlp_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.700385023535582e+00, -5.700385023535582e+00, -5.602466148841625e+00, -5.602466148841625e+00, -5.464318505249844e+00, -5.464318505249844e+00, -5.271102531582604e+00, -5.271102531582604e+00, -5.004272709206776e+00, -5.004272709206776e+00, -4.642552030189098e+00, -4.642552030189098e+00, -4.165345486081823e+00, -4.165345486081823e+00, -3.560530111644934e+00, -3.560530111644934e+00, -2.838930116201764e+00, -2.838930116201764e+00, -2.058563753710048e+00, -2.058563753710048e+00, -1.368651898006205e+00, -1.368651898006205e+00, -1.009992934203950e+00, -1.009992934203950e+00, -8.854975095166865e-01, -8.854975095166865e-01, -7.167985729326107e-01, -7.167985729326107e-01, -4.918039683244213e-01, -4.918039683244213e-01, -2.772068095687972e-01, -2.772068095687972e-01, -1.225633941565715e-01, -1.225633941565715e-01, -3.941970096662237e-02, -3.941970096662237e-02, -8.179563103257263e-03, -8.179563103257263e-03, -9.049801744116151e-04, -9.049801744116151e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

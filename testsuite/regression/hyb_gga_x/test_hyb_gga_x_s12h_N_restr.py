
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_s12h_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.229098093323459e+00, -3.166374262313944e+00, -3.078740278436975e+00, -2.957905303386991e+00, -2.794482837592210e+00, -2.579678525183217e+00, -2.308870663810833e+00, -1.986512653465390e+00, -1.626625751307114e+00, -1.241905435324827e+00, -8.379835567499663e-01, -4.970533711924031e-01, -4.240601665510904e-01, -3.537657725382161e-01, -2.678991991531427e-01, -1.766920040924825e-01, -9.049510425830845e-02, -3.070015233560565e-02, -6.406827070388718e-03, -7.086659698868615e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_s12h_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.137191015367877e+00, -4.042869380227601e+00, -3.909923575678145e+00, -3.724246421443389e+00, -3.468525926621574e+00, -3.124394355377856e+00, -2.680958480345219e+00, -2.158317859094044e+00, -1.633017594247426e+00, -1.183016007987599e+00, -7.932376961762064e-01, -5.946878516014399e-01, -5.546599710383591e-01, -4.043629778106506e-01, -2.603716923482933e-01, -1.720202080270071e-01, -1.065330786817362e-01, -4.026001381095690e-02, -8.535780468562123e-03, -9.448784986101435e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_s12h_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_s12h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.805538146604452e-06, -2.045466775356992e-06, -2.441505844052482e-06, -3.132358242543569e-06, -4.429013422000310e-06, -7.094681577212584e-06, -1.314857329727516e-05, -2.811196452557235e-05, -6.760617859974415e-05, -1.902811352008851e-04, -8.631537968453118e-04, -5.460544717748528e-03, -3.995080770589396e-03, -2.501280949997549e-02, -9.123652694581495e-02, -3.403986280419779e-01, -9.576630271919694e-01, -1.517703375271684e+00, -1.812108594448195e+00, -2.000436464277283e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

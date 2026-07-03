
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.229098093323459e+00, -3.166374262313943e+00, -3.078740278436974e+00, -2.957905303386990e+00, -2.794482837592210e+00, -2.579678525183217e+00, -2.308870663810833e+00, -1.986512653465390e+00, -1.626625751307114e+00, -1.241905435324827e+00, -8.379835567499662e-01, -4.970533711924032e-01, -4.240601665510904e-01, -3.537657725382161e-01, -2.678991991531426e-01, -1.766920040924825e-01, -9.049510425830844e-02, -3.070015233560565e-02, -6.406827070388716e-03, -7.086659698868615e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.137191015367877e+00, -4.042869380227601e+00, -3.909923575678145e+00, -3.724246421443389e+00, -3.468525926621573e+00, -3.124394355377855e+00, -2.680958480345220e+00, -2.158317859094043e+00, -1.633017594247426e+00, -1.183016007987598e+00, -7.932376961762067e-01, -5.946878516014400e-01, -5.546599710383591e-01, -4.043629778106505e-01, -2.603716923482933e-01, -1.720202080270070e-01, -1.065330786817362e-01, -4.026001381095690e-02, -8.535780468562128e-03, -9.448784986101433e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.805538146604452e-06, -2.045466775356990e-06, -2.441505844052481e-06, -3.132358242543569e-06, -4.429013422000309e-06, -7.094681577212580e-06, -1.314857329727516e-05, -2.811196452557234e-05, -6.760617859974411e-05, -1.902811352008854e-04, -8.631537968453106e-04, -5.460544717748529e-03, -3.995080770589392e-03, -2.501280949997547e-02, -9.123652694581492e-02, -3.403986280419780e-01, -9.576630271919676e-01, -1.517703375271656e+00, -1.812108594445361e+00, -2.000436464293383e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

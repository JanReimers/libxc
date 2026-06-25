
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_2d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.423673617788114e+01, -1.380754883608670e+01, -1.321347857753300e+01, -1.240488269588836e+01, -1.133047109455921e+01, -9.951124253582091e+00, -8.264896441227183e+00, -6.341851204977337e+00, -4.355492841486878e+00, -2.582918320056374e+00, -1.348432414363550e+00, -8.372224095955897e-01, -6.821686985929701e-01, -4.916665749234066e-01, -2.753664893650703e-01, -1.147833740893240e-01, -3.333845423420127e-02, -6.035404532888818e-03, -5.685519310570937e-04, -2.090341793905821e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_2d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135510426682171e+01, -2.071132325413005e+01, -1.982021786629950e+01, -1.860732404383254e+01, -1.699570664183881e+01, -1.492668638037314e+01, -1.239734466184078e+01, -9.512776807466006e+00, -6.533239262230317e+00, -3.874377480084561e+00, -2.022648621545325e+00, -1.255833614393385e+00, -1.023253047889455e+00, -7.374998623851099e-01, -4.130497340476055e-01, -1.721750611339860e-01, -5.000768135130191e-02, -9.053106799333228e-03, -8.528278965856406e-04, -3.135512690858732e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

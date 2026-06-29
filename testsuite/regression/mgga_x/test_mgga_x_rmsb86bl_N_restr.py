
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rmsb86bl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.569131171003733e+00, -4.479452697636048e+00, -4.353845431258419e+00, -4.179963026528752e+00, -3.943273828440335e+00, -3.628801186234238e+00, -3.225254384925617e+00, -2.732532733422594e+00, -2.171404916209044e+00, -1.570634058142396e+00, -9.938054898011653e-01, -6.190178864035423e-01, -5.590673681877814e-01, -4.763917401000640e-01, -3.395374245163018e-01, -2.139119829992323e-01, -1.248918834909331e-01, -5.671623335868285e-02, -1.808589606684934e-02, -4.037658736420961e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rmsb86bl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.911115918345518e+00, -5.788330689169010e+00, -5.616152421197323e+00, -5.377371581616884e+00, -5.051411296431127e+00, -4.616256250963875e+00, -4.053005802480484e+00, -3.352799506166879e+00, -2.514574637234543e+00, -1.485288973626044e+00, -9.914463850676806e-01, -8.133264270181674e-01, -7.534899139024085e-01, -6.005302532306737e-01, -3.535883795541568e-01, -1.875445003006498e-01, -9.720368479879904e-02, -5.445298322835630e-02, -1.699776835638334e-02, -3.516723827717526e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsb86bl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.962026795759124e-06, -2.128889965913631e-06, -2.394087086719372e-06, -2.834618847993368e-06, -3.615079644152054e-06, -5.135613137899980e-06, -8.559218895005199e-06, -1.833691467711927e-05, -6.227630926934849e-05, -4.836587891417508e-04, -1.345526746569706e-03, -5.657565845065621e-03, -1.260630213721258e-02, -5.129950677046746e-02, -2.099998300188637e-01, -6.033798718518816e-01, -5.630936703040846e+00, -4.781647413311897e+01, -1.937722103144518e+03, -3.947120946617583e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rmsb86bl_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rmsb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.390195800712761e-05, 4.862654793584629e-05, 5.636666526394718e-05, 6.980275474400973e-05, 9.517201066229749e-05, 1.493035427888162e-04, 2.872872884942689e-04, 7.421119515744041e-04, 2.891468484447307e-03, 1.552877576528047e-02, 5.393284929845085e-03, 5.094297083474651e-03, 1.672631135437519e-02, 6.044636020779254e-02, 7.677660396741287e-02, 1.024349817155082e-02, 1.059541673807071e-02, 4.465389650998306e-05, 2.179196783696543e-07, 4.289088114708416e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

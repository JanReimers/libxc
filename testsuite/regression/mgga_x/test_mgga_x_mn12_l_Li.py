
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mn12_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.447270563509953e+00, -1.650051559798482e+00, -2.803359015971620e-01, -7.254474697161646e-02, -1.140022025358949e-01, -5.065080468324155e-02, -9.987905130668061e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mn12_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.411860833791615e+00, -1.405678652300052e+00, -2.186231226219070e+00, -2.187162580980473e+00, -5.282849729819772e-01, -5.363663739269144e-01, -2.447946223707033e-01, -6.331134159067490e-02, -8.339322013839470e-02, -2.156595436973288e-03, -6.641620039762865e-02, -6.586253285943505e-02, -1.441432686435688e-03, -1.025110713354980e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn12_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.475611225719283e-03, 0.000000000000000e+00, -4.469514457043472e-03, -7.235440744962650e-03, 0.000000000000000e+00, -7.236174239437957e-03, 8.120117950220619e-03, 0.000000000000000e+00, 9.583976964925486e-03, 4.744643390790916e+01, 0.000000000000000e+00, -3.985522051606850e+00, -2.059547699715241e+02, 0.000000000000000e+00, -2.716518627207209e+01, -4.044441608659769e+00, 0.000000000000000e+00, -3.770934312069820e+00, -1.978796809945730e+01, 0.000000000000000e+00, -2.833485227232960e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn12_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.199618153679114e-02, 9.129871917164660e-02, 1.903945733292823e-01, 1.907078681564631e-01, 4.074050580341952e-02, 4.172072397539877e-02, 1.176118387718580e+00, -1.387664712031206e-05, 2.688386126202417e-01, -2.907986185087282e-09, -6.848169788651374e-09, -1.496002199025342e-05, -3.952980691666934e-20, -3.245377111997860e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

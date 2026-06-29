
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_scan_rvv10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656286400299083e-02, -2.651927104749993e-02, -2.645495302233250e-02, -2.635905343237957e-02, -2.621401651605795e-02, -2.599068678106894e-02, -2.564044023224218e-02, -2.509126177452365e-02, -2.433702523817379e-02, -2.482153057252214e-02, -3.124817791808779e-02, -5.593714581580282e-02, -5.001510309613953e-02, -2.962511831483302e-02, -2.390351045875336e-02, -1.873134387726268e-02, -9.834956916772102e-03, -3.478425470502513e-03, -5.809545171335110e-04, -3.061428077863142e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_scan_rvv10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641947019467200e-02, -3.660464628165037e-02, -3.687513415465316e-02, -3.727284964279021e-02, -3.786312431421984e-02, -3.875095043040054e-02, -4.011358286550717e-02, -4.228846984299001e-02, -4.624022729131545e-02, -5.942130930333436e-02, -5.983481897309820e-02, -8.206584029538293e-02, -2.299146118547330e-02, -3.972092377426770e-02, -4.962495112590151e-02, -4.556186895246625e-02, -2.452013563063678e-02, -7.239766304549490e-03, -1.140580810580260e-03, -6.041773370709238e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scan_rvv10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371833033574062e-07, 2.582069797043989e-07, 2.916444280773696e-07, 3.471939219209731e-07, 4.454035213454588e-07, 6.351575334964952e-07, 1.051470535701537e-06, 2.151286150184906e-06, 6.071456064278751e-06, 3.450985989883890e-05, 1.206335121641634e-04, 3.272520349676064e-03, 1.501322320180192e-02, 1.818264514914304e-02, 6.914353974184601e-02, 2.940453279508577e-01, 1.838352583663033e+00, 1.026776406063623e+01, 1.253116777759245e+02, 4.366349971380136e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_scan_rvv10_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_scan_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.048107645946948e-04, -3.116668094065002e-04, -3.216956514109804e-04, -3.364627479211329e-04, -3.584023074642292e-04, -3.914065247748952e-04, -4.420588462730628e-04, -5.235753776652097e-04, -6.808802086984539e-04, -1.352573495745989e-03, -5.535060685447997e-04, -1.629687135532119e-03, -2.863723431024490e-02, -2.380438495432402e-02, -3.058295825768600e-02, -2.027724611944397e-02, -1.049826260715839e-02, -1.232509349856969e-03, -4.344219626230556e-05, -1.521368406794520e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

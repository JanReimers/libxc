
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_p76_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.785056957580824e+00, -1.189802579457745e+00, -3.595280454413738e-01, -1.003361545130080e-01, -3.853078681785953e-02, -3.900210860536205e-02, -5.342984723304268e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_p76_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.498228559413344e+00, -2.500672774470165e+00, -1.629520454307771e+00, -1.631190026179060e+00, -1.436651414563576e-01, -1.446853777574747e-01, -1.595359438987652e-01, -1.263194664163731e+00, 5.480178505363260e-03, -7.931167533327854e-01, -5.010124202268840e-02, -5.126067116108027e-02, -3.086500911465719e-04, -1.855058017485846e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_p76_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.215053792578662e-04, 0.000000000000000e+00, 1.212731014903515e-04, 1.456813690804595e-05, 0.000000000000000e+00, 1.534633481790898e-05, -1.741443577251857e-01, 0.000000000000000e+00, -1.735761792727202e-01, 6.060819918741429e+00, 0.000000000000000e+00, -5.438811023251275e+02, -1.377843189426034e+02, 0.000000000000000e+00, -6.485404016671934e+04, -4.349961147876802e+00, 0.000000000000000e+00, -4.902237666095051e+00, -5.401731890194131e-01, 0.000000000000000e+00, -1.564082927100123e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

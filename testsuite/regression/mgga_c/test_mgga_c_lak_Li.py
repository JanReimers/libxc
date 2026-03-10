
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_lak_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.394147679621314e-02, -2.878264853938716e-02, -1.247757756178672e-02, -1.153244678892454e-04, -2.185384078040320e-08, -4.405041371306395e-04, -1.270320985081749e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_lak_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.239620243132252e-02, -5.229988700037582e-02, -5.005701087687853e-02, -4.997985260342215e-02, -4.209724750207462e-02, -4.211428963676463e-02, -5.524838500753702e-04, -1.994726313344855e-01, -6.065384870373241e-03, -6.873777513812111e-02, -8.954102050946945e-04, -9.053798192346064e-04, -2.142407008719984e-06, -3.644437288920369e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_lak_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.723917986129791e-05, 3.447835972259582e-05, 1.723917986129791e-05, 6.742765285766633e-05, 1.348553057153327e-04, 6.742765285766633e-05, 1.510295178696785e-02, 3.020590357393570e-02, 1.510295178696785e-02, 7.076363896033236e-01, 1.415272779206647e+00, 7.076363896033236e-01, 3.539318687875343e+01, 7.078637375750687e+01, 3.539318687875343e+01, 1.422277095040571e+00, 2.844554190081142e+00, 1.422277095040571e+00, 1.420494656264164e+03, 2.840989312528329e+03, 1.420494656264164e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_lak_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.205476969434990e-04, -3.205476969434990e-04, -7.289308082031916e-04, -7.289308082031916e-04, -6.156282685370615e-03, -6.156282685370609e-03, -2.660058051336643e-02, -2.660058051336055e-02, -8.464188461898711e-02, -8.464188455060437e-02, -3.564589060700527e-13, -3.564589060700527e-13, -1.417541152001662e-28, -1.417428693362074e-28]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

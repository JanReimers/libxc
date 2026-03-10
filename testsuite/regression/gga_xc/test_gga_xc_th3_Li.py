
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th3_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.888399402300300e+00, -1.333955207251429e+00, -4.604088136091157e-01, -1.744483946772035e-01, -7.085877025672670e-02, -2.477973468357127e-01, -7.634035856565481e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th3_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.493774377721166e+00, -2.503058289141386e+00, -1.671728745361931e+00, -1.674854522537016e+00, -3.034635473819379e-01, -3.032394804965269e-01, -2.243039174944692e-01, -3.062864475922281e-02, -7.917841824471533e-02, -5.219338417916281e-02, 1.050918004838800e-01, 1.081742209712608e-01, 2.586677296121861e-02, 7.136580784317743e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th3_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.799543320309130e-05, -8.922271076991940e-05, 2.722523890006301e-05, -2.570009796534077e-04, -4.473368490162614e-04, -2.588210350887308e-04, -5.914234073743393e-02, -1.848267035372310e-01, -5.913728467734522e-02, -4.893437955256541e+00, -4.982566035702528e+00, -1.115957469223784e+03, -5.245899761339926e+01, -1.054878557569859e+02, -7.948768613870429e+07, -5.368587318423440e+02, -6.862643583658711e+03, -5.425442936620045e+02, 7.730329219032528e+07, -1.580479588590362e+09, -1.817772809630771e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

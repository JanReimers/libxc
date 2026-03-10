
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_zvpbeloc_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.253234482960566e-03, -9.099451119757796e-04, -2.578035558424197e-05, -2.977336639926227e-14, -6.034041314109771e-189]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_zvpbeloc_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.568081472507381e-03, -2.892876480488657e-02, -3.554124567192534e-03, 4.780279331391020e-01, -2.097881899454414e-04, 2.058503937272171e-02, -4.990451061684538e-13, -2.596098041750796e-12, -8.628466608532803e-187, -1.068441717798967e-185]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_zvpbeloc_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.729905055417379e-04, 1.345981011083476e-03, 6.729905055417379e-04, 7.843038023923899e-04, 1.568607604784780e-03, 7.843038023923899e-04, 3.182303664800130e-04, 6.364607329600260e-04, 3.182303664800130e-04, 3.359527329566189e-11, 6.719054659132378e-11, 3.359527329566189e-11, 5.138464743198645e-182, 1.027692948639729e-181, 5.138464743198645e-182]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

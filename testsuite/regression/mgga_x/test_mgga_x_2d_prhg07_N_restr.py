
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_2d_prhg07_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.486402812071124e+01, -1.441593014110569e+01, -1.379568425619988e+01, -1.311374244109274e+01, -1.217098657926169e+01, -1.079751607993578e+01, -9.039481683947207e+00, -7.001692976087491e+00, -4.899554675251800e+00, -3.047947760543045e+00, -1.704618023750923e+00, -8.741116843095559e-01, -7.122260743096812e-01, -5.133301414287338e-01, -3.459169740250324e-01, -2.040611085684192e-01, -1.176737022510065e-01, -7.055043900526607e-02, -4.433439313663331e-02, -2.883609069661551e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_2d_prhg07_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.229604218106686e+01, -2.162389521165853e+01, -2.069352638429982e+01, -2.135427594915217e+01, -1.912279176196388e+01, -1.665149470170832e+01, -1.373749797520732e+01, -1.044880762487827e+01, -7.063209302757208e+00, -4.084889521127907e+00, -2.108997348793239e+00, -1.311167526464334e+00, -1.068339111464522e+00, -7.699952121431006e-01, -4.108028877685011e-01, -1.850583745724952e-01, -7.833002227347191e-02, -3.583900689289370e-02, -1.842381525566513e-02, -1.036981683043801e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_prhg07_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -4.484570658319516e-06, -4.714069902834297e-06, -6.254430126734023e-06, -1.013342355409425e-05, -2.070535281192359e-05, -5.550954054273218e-05, -1.984266339247785e-04, -9.986055408064500e-04, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.205604877820443e-01, -5.230376623262905e-01, -4.619127118200169e+00, -1.005111456733807e+02, -7.888365094884282e+03, -4.027348241620207e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_prhg07_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.219490985083940e-03, -1.069459523125153e-03, -1.094471463592704e-03, -1.223216772871689e-03, -1.471591026942296e-03, -1.860864028006479e-03, -2.339341955817627e-03, -3.208667670386225e-03, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.615472507712227e-02, -1.217764572455969e-02, -9.072421783959381e-03, -6.469927173416489e-03, -4.506088116134201e-03, -3.109755119838810e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_prhg07_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_prhg07", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 4.877963940335761e-03, 4.277838092500610e-03, 4.377885854370818e-03, 4.892867091486755e-03, 5.886364107769185e-03, 7.443456112025917e-03, 9.357367823270507e-03, 1.283467068154490e-02, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 6.461890030848907e-02, 4.871058289823877e-02, 3.628968713583752e-02, 2.587970869366596e-02, 1.802435246453681e-02, 1.243902047935524e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_eb88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_eb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.315111752711514e+00, -4.233293985711891e+00, -4.118735785853779e+00, -3.960228493712344e+00, -3.744627250881789e+00, -3.458481030882477e+00, -3.091836029652809e+00, -2.644990147810022e+00, -2.137112606321397e+00, -1.607844615362398e+00, -1.082444049083278e+00, -6.663092332067337e-01, -5.640979143205043e-01, -4.732832387227369e-01, -3.490537460293302e-01, -2.313857251249705e-01, -1.454182216858845e-01, -9.045077910430571e-02, -5.842155720290392e-02, -4.057213801970722e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_eb88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_eb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.385063954099760e+00, -5.271342695173848e+00, -5.111953259737574e+00, -4.891086330937289e+00, -4.590000196105398e+00, -4.189103913182917e+00, -3.673088187144363e+00, -3.040826540539683e+00, -2.321609131546996e+00, -1.597980229524723e+00, -1.025049537547308e+00, -8.024980127882837e-01, -7.153834736729962e-01, -5.581653552333027e-01, -3.638633501409316e-01, -1.953549486500430e-01, -9.095097791754328e-02, -3.974121120875055e-02, -1.589026944478208e-02, -6.631584985566132e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_eb88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_eb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.953058500235055e-06, -4.263786646211200e-06, -4.752434000466343e-06, -5.551091074469952e-06, -6.930116200635991e-06, -9.503877945062487e-06, -1.486266614602963e-05, -2.785176796355481e-05, -6.660405401470996e-05, -2.196385809463251e-04, -1.113878848790262e-03, -6.894034208737775e-03, -1.365196410330294e-02, -2.707634950821649e-02, -9.567872640230345e-02, -6.059432863726301e-01, -6.978225810227339e+00, -1.822080307536667e+02, -1.688196713229389e+04, -1.003567446420257e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

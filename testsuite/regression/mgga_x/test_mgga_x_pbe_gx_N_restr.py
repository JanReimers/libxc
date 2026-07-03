
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_pbe_gx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.079545404426789e+00, -4.974867551296799e+00, -4.828092406685095e+00, -4.624566766990437e+00, -4.346792572955520e+00, -3.976119357634875e+00, -3.496833935306014e+00, -2.903344448125757e+00, -2.208771422496870e+00, -1.443837064839906e+00, -7.439194260942630e-01, -5.751546922817204e-01, -5.868368294877203e-01, -4.965986585163075e-01, -3.228316082875300e-01, -1.475779696193629e-01, -3.571928335440596e-02, -2.215562763103456e-03, -2.303699463262388e-05, -3.280410133052383e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_pbe_gx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.696034506859506e+00, -6.555132202793130e+00, -6.357495012909506e+00, -6.083297641542042e+00, -5.708774680722337e+00, -5.208406146571152e+00, -4.560334634083983e+00, -3.756395466123213e+00, -2.817657929004282e+00, -1.819587476943021e+00, -1.193427556534333e+00, -8.452760276038385e-01, -9.360153813762291e-01, -7.014778050833812e-01, -4.319227046938077e-01, -1.115543394560505e-01, -7.556878989500020e-02, -7.592707164400309e-03, -9.057985274854948e-05, -1.311163075535588e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pbe_gx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.647091077260184e-06, -5.041107497458849e-06, -5.666308709898388e-06, -6.701829027802556e-06, -8.525945201990602e-06, -1.203620949776504e-05, -1.970408569530250e-05, -3.978673946637280e-05, -1.079518730866925e-04, -4.496971639693930e-04, 5.034239062351188e-06, 8.297665978952358e-04, -2.145218768078867e-02, -4.018898796525030e-02, -1.872300203917358e-01, -2.602563523543232e+00, -7.848199227153198e-01, 7.628788456792232e+00, 1.568623357117264e+01, 1.843998478356661e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pbe_gx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pbe_gx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.699505307602147e-03, 8.875531978963519e-03, 9.134468004143205e-03, 9.519046416012198e-03, 1.009808327504619e-02, 1.098686466911804e-02, 1.238838181808086e-02, 1.468260956796454e-02, 1.864301617068185e-02, 2.649964772971093e-02, 6.276382497740879e-03, 5.929596855854655e-03, 8.415452861038467e-02, 8.622170185283565e-02, 1.242074530071329e-01, 2.735461092417622e-01, 3.046125904259081e-02, 1.092601434607891e-03, 2.163571774667390e-06, 1.683697033035968e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.079545404426790e+00, -4.974867551296802e+00, -4.828092406685097e+00, -4.624566766990439e+00, -4.346792572955521e+00, -3.976119357634875e+00, -3.496833935306015e+00, -2.903344448125758e+00, -2.208771422496871e+00, -1.443837064839906e+00, -7.439194260942631e-01, -5.751546922817204e-01, -5.868368294877203e-01, -4.965986585163076e-01, -3.228316082875301e-01, -1.475779696193630e-01, -3.571928335440597e-02, -2.215562763103456e-03, -2.303699463262390e-05, -3.280410133052385e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.696034506859506e+00, -6.555132202793133e+00, -6.357495012909509e+00, -6.083297641542043e+00, -5.708774680722339e+00, -5.208406146571152e+00, -4.560334634083985e+00, -3.756395466123214e+00, -2.817657929004283e+00, -1.819587476943021e+00, -1.193427556534334e+00, -8.452760276038386e-01, -9.360153813762293e-01, -7.014778050833815e-01, -4.319227046938078e-01, -1.115543394560500e-01, -7.556878989500015e-02, -7.592707164400315e-03, -9.057985274854954e-05, -1.311163075535589e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.647091077260190e-06, -5.041107497458857e-06, -5.666308709898397e-06, -6.701829027802565e-06, -8.525945201990618e-06, -1.203620949776506e-05, -1.970408569530254e-05, -3.978673946637288e-05, -1.079518730866926e-04, -4.496971639693936e-04, 5.034239062351163e-06, 8.297665978952353e-04, -2.145218768078870e-02, -4.018898796525039e-02, -1.872300203917360e-01, -2.602563523543244e+00, -7.848199227153301e-01, 7.628788456792263e+00, 1.568623357117267e+01, 1.843998478356664e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.699505307602157e-03, 8.875531978963529e-03, 9.134468004143215e-03, 9.519046416012211e-03, 1.009808327504620e-02, 1.098686466911805e-02, 1.238838181808088e-02, 1.468260956796456e-02, 1.864301617068186e-02, 2.649964772971095e-02, 6.276382497740883e-03, 5.929596855854658e-03, 8.415452861038475e-02, 8.622170185283576e-02, 1.242074530071330e-01, 2.735461092417633e-01, 3.046125904259090e-02, 1.092601434607883e-03, 2.163571774667400e-06, 1.683697033034565e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

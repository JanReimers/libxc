
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_15_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.049945981737342e+00, -4.949978560908044e+00, -4.809818793779288e+00, -4.615472146563631e+00, -4.350182799175863e+00, -3.995890558419499e+00, -3.536536478176846e+00, -2.962980051318209e+00, -2.278670507854216e+00, -1.530723556761535e+00, -9.105309226192282e-01, -6.104230851028329e-01, -5.749526526921696e-01, -4.959613862960599e-01, -3.395245441197127e-01, -1.840629703492418e-01, -7.885978020327737e-02, -2.508785064081276e-02, -5.195476908611382e-03, -5.749301869920436e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_15_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.259696887964650e+00, -6.121446681146160e+00, -5.927739391689719e+00, -5.659504389738927e+00, -5.294428973454912e+00, -4.810206930204727e+00, -4.193062215271072e+00, -3.455875330150965e+00, -2.659244532119415e+00, -1.858626605452871e+00, -1.141233549117044e+00, -7.817912058132983e-01, -8.292869358838734e-01, -6.472283075710945e-01, -4.181395313569082e-01, -2.290175076143388e-01, -1.006478706806574e-01, -3.224939235536346e-02, -6.667515452586443e-03, -7.363972239750256e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_15_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.086829067252224e-05, -1.175512481172356e-05, -1.315298292799868e-05, -1.544399494299600e-05, -1.940990230983024e-05, -2.681022378330004e-05, -4.204074131802407e-05, -7.705305341438255e-05, -1.626185499006961e-04, -3.401979926689513e-04, -6.495735486492839e-04, -3.520328278396552e-03, -2.284908560326384e-02, -5.736105080357611e-02, -1.584679045480304e-01, -3.843309094629182e-01, -1.023345811947296e+00, -7.500071902415566e+00, -1.889822647564078e+02, -1.701466251965910e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_15_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.316469724649248e-02, 1.344552862622637e-02, 1.385809078983016e-02, 1.446888739091089e-02, 1.538126469287677e-02, 1.675292969574270e-02, 1.879106705921364e-02, 2.152643360932524e-02, 2.329352235680497e-02, 1.736293872238333e-02, 5.378263345325335e-03, 1.024924382067606e-03, 4.945760564456250e-02, 8.202555705642858e-02, 8.290600336708720e-02, 3.779158811866067e-02, 8.168249011224949e-03, 1.854765241286144e-03, 4.175455516954404e-04, 5.164020273702794e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

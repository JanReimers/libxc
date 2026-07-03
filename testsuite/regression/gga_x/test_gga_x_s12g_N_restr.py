
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_s12g_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.342916131618669e+00, -4.257143045409754e+00, -4.137185133674621e+00, -3.971534213293835e+00, -3.747022530241042e+00, -3.451107267291905e+00, -3.077241672939674e+00, -2.634094224118289e+00, -2.150156480837529e+00, -1.646117623972804e+00, -1.112850749904719e+00, -6.642187118292954e-01, -5.714766231970144e-01, -4.708729063323119e-01, -3.544079833827904e-01, -2.353040206620097e-01, -1.206658576349313e-01, -4.093393290251082e-02, -8.542439971218183e-03, -9.448879653568013e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_s12g_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.659908352514607e+00, -5.535853632922827e+00, -5.360949180661390e+00, -5.116366455894024e+00, -4.778210703921484e+00, -4.318219263695569e+00, -3.709291926425106e+00, -2.952640429199586e+00, -2.160174518728484e+00, -1.536708120258787e+00, -1.034442684260664e+00, -8.226727573647276e-01, -7.541483942365945e-01, -5.588041783487869e-01, -3.394447903990226e-01, -2.272993937514777e-01, -1.420459539585482e-01, -5.368156836700928e-02, -1.138105612301062e-02, -1.259838020177269e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_s12g_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.401811745705831e-06, -1.603990280691485e-06, -1.943778452690247e-06, -2.553103475116848e-06, -3.747214234498956e-06, -6.376159439335532e-06, -1.302160531021998e-05, -3.207448819565158e-05, -8.916731434618784e-05, -2.648299621499447e-04, -1.196842943184694e-03, -5.051482380725515e-03, -2.905382539804404e-03, -2.564501281137305e-02, -1.254141667142101e-01, -4.628633258609245e-01, -1.277275572284921e+00, -2.021303019003167e+00, -2.413332697211236e+00, -2.664143300640441e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

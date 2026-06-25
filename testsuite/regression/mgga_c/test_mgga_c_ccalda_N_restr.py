
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_ccalda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.180998797157021e-01, -1.175098656931562e-01, -1.166632986818886e-01, -1.154500655249541e-01, -1.137144305843195e-01, -1.112380065810363e-01, -1.077186175411979e-01, -1.027479542481948e-01, -9.580639105839088e-02, -8.639742121513855e-02, -7.515586214518183e-02, -6.728759024268979e-02, -6.401356051572260e-02, -5.892116813594958e-02, -5.036264915094507e-02, -3.864262651589247e-02, -2.484783425258910e-02, -1.174260332593086e-02, -3.358560025091709e-03, -4.555973634625632e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_ccalda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277425546703684e-01, -1.271422370254248e-01, -1.262806479504993e-01, -1.250453885201993e-01, -1.232771983613405e-01, -1.207521203201845e-01, -1.171589063600775e-01, -1.120739647225792e-01, -1.049513187129484e-01, -9.525185440158453e-02, -8.358501704869699e-02, -7.536143692422863e-02, -7.192417489465443e-02, -6.655852799559504e-02, -5.748199352730099e-02, -4.490048996859795e-02, -2.971425655334098e-02, -1.457546364456100e-02, -4.315135422127218e-03, -5.993073626680608e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.540625082896699e-19, 2.563856710876693e-19, 1.878386207093195e-19, 1.799484279590108e-19, 2.477094710534176e-19, 2.362311688779623e-19, 1.941081808401548e-19, 3.442753360278661e-19, 2.117450539536824e-19, 2.204344105372103e-19, 4.008841124784972e-19, 1.070371137327795e-18, 2.084183779132045e-18, 4.983231764002187e-18, 1.275482873288385e-16, 6.279645982039851e-16, 7.933413992904758e-15, 1.803752892981882e-13, 3.620695396933849e-11, 7.621870091264771e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.504787773276086e-16, -3.515738677203574e-16, -1.338064331174561e-16, -3.243102548048477e-16, -4.242947972545521e-16, -2.158133847129808e-16, -6.502863697874620e-17, -1.430379363326269e-16, -2.373851726922540e-17, -1.510391147761597e-17, -6.878270889210057e-18, -4.977753662595905e-18, -2.323085205926652e-17, -7.601780386550185e-17, -3.964682227010653e-17, -1.711335298468455e-16, -1.145592165611758e-16, 7.568178364131870e-18, -7.562650162843320e-17, -2.714433156211376e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

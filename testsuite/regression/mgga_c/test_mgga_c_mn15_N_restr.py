
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn15_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.627211990070048e-01, -1.602761460538622e-01, -1.565794105094507e-01, -1.508010392277989e-01, -1.413404571186415e-01, -1.250761223050258e-01, -9.652941933648553e-02, -4.917416728505596e-02, 1.686648006909040e-02, 8.344939503519574e-02, 8.189430389867325e-02, -8.359904618239192e-02, -5.440520444709984e-02, -3.264807775810823e-02, 8.143670746064605e-03, 4.083167723375272e-02, 1.339421019085052e-02, -1.807592362514071e-03, -9.319748690000407e-04, -1.293275479600101e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn15_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.534194851229611e-01, -3.484892360862099e-01, -3.431516764223059e-01, -3.385282548177307e-01, -3.364338967901279e-01, -3.377723764027412e-01, -3.364914071837579e-01, -3.114395889639692e-01, -2.455998220221595e-01, -1.447004878316090e-01, -5.483047128917390e-02, -1.368028543962316e-01, -1.266859556665969e-01, -1.436984341437944e-01, -1.227640203940778e-01, -2.285284379623773e-02, 3.235734345344152e-02, 8.808104565514834e-05, -1.161480643911609e-03, -1.700573981398183e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.463208569033269e-06, 2.465722856525992e-06, 2.464958021603267e-06, 2.456191200758123e-06, 2.434049934152818e-06, 2.412965023328713e-06, 2.563490977997979e-06, 4.052133000056207e-06, 1.404482349164898e-05, 7.119025816526026e-05, 5.789341960269746e-04, 1.706732537077386e-02, 1.265591699136589e-02, 2.126100171155663e-02, 1.280002078990187e-01, 6.576199974082086e-01, 1.108681967545548e+00, 5.089769796800894e-01, 6.396614467546685e-02, 1.596127302463567e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.277926482329764e-04, -6.718336159360716e-04, -2.792178049674598e-04, 3.239773030993474e-04, 1.232482971686648e-03, 2.506339669439394e-03, 3.966397861765063e-03, 4.828586803873096e-03, 4.032409813214234e-03, 1.741706404403347e-03, -1.984229147102210e-03, -1.361949022153830e-02, 1.349101074387493e-02, 3.096805163199589e-02, 1.718279936510636e-03, -3.256517640294534e-02, -2.479584268608119e-02, -2.225151216196448e-03, -3.477121112955539e-05, -6.592377768478547e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

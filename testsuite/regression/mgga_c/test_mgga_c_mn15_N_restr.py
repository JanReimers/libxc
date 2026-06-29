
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.627211990070048e-01, -1.602761460538622e-01, -1.565794105094507e-01, -1.508010392277989e-01, -1.413404571186415e-01, -1.250761223050258e-01, -9.652941933648554e-02, -4.917416728505597e-02, 1.686648006909040e-02, 8.344939503519569e-02, 8.189430389867314e-02, -8.359904618239192e-02, -5.440520444709984e-02, -3.264807775810823e-02, 8.143670746064577e-03, 4.083167723375267e-02, 1.339421019085049e-02, -1.807592362514085e-03, -9.319748690000476e-04, -1.293275479600092e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.534194851229609e-01, -3.484892360862099e-01, -3.431516764223060e-01, -3.385282548177307e-01, -3.364338967901278e-01, -3.377723764027412e-01, -3.364914071837581e-01, -3.114395889639692e-01, -2.455998220221593e-01, -1.447004878316087e-01, -5.483047128917413e-02, -1.368028543962318e-01, -1.266859556665969e-01, -1.436984341437944e-01, -1.227640203940778e-01, -2.285284379623754e-02, 3.235734345344135e-02, 8.808104565523690e-05, -1.161480643911627e-03, -1.700573981398320e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.463208569033268e-06, 2.465722856525992e-06, 2.464958021603266e-06, 2.456191200758123e-06, 2.434049934152818e-06, 2.412965023328713e-06, 2.563490977997978e-06, 4.052133000056204e-06, 1.404482349164897e-05, 7.119025816526025e-05, 5.789341960269744e-04, 1.706732537077386e-02, 1.265591699136588e-02, 2.126100171155663e-02, 1.280002078990187e-01, 6.576199974082084e-01, 1.108681967545548e+00, 5.089769796798767e-01, 6.396614466515675e-02, 1.596126298804337e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.277926482329715e-04, -6.718336159360671e-04, -2.792178049674557e-04, 3.239773030993474e-04, 1.232482971686648e-03, 2.506339669439397e-03, 3.966397861765063e-03, 4.828586803873096e-03, 4.032409813214234e-03, 1.741706404403352e-03, -1.984229147102206e-03, -1.361949022153830e-02, 1.349101074387493e-02, 3.096805163199588e-02, 1.718279936510592e-03, -3.256517640294549e-02, -2.479584268608102e-02, -2.225151216196361e-03, -3.477121112952681e-05, -6.592377767941753e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

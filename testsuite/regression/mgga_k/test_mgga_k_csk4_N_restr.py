
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.441270484913557e+01, 2.441433631107825e+01, 2.450811654661212e+01, 2.488909019962695e+01, 2.592676262300381e+01, 2.786447121091206e+01, 2.984850309717554e+01, 2.991915507167398e+01, 2.761340948868281e+01, 2.442877222867898e+01, 1.855801913527932e+01, 5.495795824661356e+00, 1.040261479709540e+00, 1.052541328628666e+00, 1.015784129451174e+00, 8.934075670226325e-01, 8.232647558565591e-01, 7.886012831121797e-01, 7.695092523802779e-01, 7.603747199823220e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.423620819176291e+01, -2.376275825311344e+01, -2.225612890218498e+01, -1.783608242628449e+01, -6.944080093968513e+00, 1.257233656609362e+01, 3.198688562248524e+01, 3.544272715076205e+01, 2.525902951773987e+01, 1.341989979494417e+01, 5.347064349514564e+00, 3.372161670707776e+00, 2.611840524214174e+00, 1.643989553899431e+00, 7.068921042734757e-01, 1.622493425774322e-01, -3.095611856645675e-02, -6.697200775474998e-02, -6.676869345014169e-02, -6.380103735043963e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.978848126217816e-04, 7.414790931603425e-04, 8.071541210645770e-04, 9.033251008458045e-04, 1.027366534619229e-03, 1.132805198925679e-03, 1.137696215214390e-03, 1.131895867456959e-03, 1.417886091682886e-03, 2.356197262015108e-03, 8.645034528253366e-03, 2.242556589178140e-02, 3.380025672998633e-02, 6.512868415168599e-02, 2.073017289013435e-01, 1.193073298577455e+00, 1.414276029841671e+01, 4.315313285405497e+02, 4.862782240123177e+04, 3.597414593058018e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk4_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.719194205090073e-05, 1.448010510718966e-04, 7.225416706983880e-04, 3.268849292537882e-03, 1.269453251085330e-02, 3.882662701745244e-02, 8.450057299584038e-02, 1.271645948110756e-01, 1.518508143191319e-01, 1.666662880549691e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666533037939567e-01, 1.666336092503713e-01, 1.666666666665222e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666666e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

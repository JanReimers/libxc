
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.441270484913560e+01, 2.441433631107825e+01, 2.450811654661213e+01, 2.488909019962695e+01, 2.592676262300383e+01, 2.786447121091206e+01, 2.984850309717554e+01, 2.991915507167398e+01, 2.761340948868281e+01, 2.442877222867898e+01, 1.855801913527933e+01, 5.495795824661359e+00, 1.040261479709540e+00, 1.052541328628666e+00, 1.015784129451175e+00, 8.934075670226328e-01, 8.232647558565596e-01, 7.886012831121798e-01, 7.695092523802780e-01, 7.603747199823221e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.423620819176287e+01, -2.376275825311350e+01, -2.225612890218498e+01, -1.783608242628444e+01, -6.944080093968513e+00, 1.257233656609362e+01, 3.198688562248522e+01, 3.544272715076205e+01, 2.525902951773987e+01, 1.341989979494417e+01, 5.347064349514579e+00, 3.372161670707774e+00, 2.611840524214174e+00, 1.643989553899432e+00, 7.068921042734758e-01, 1.622493425774321e-01, -3.095611856645664e-02, -6.697200775474987e-02, -6.676869345014236e-02, -6.380103735043974e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.978848126217819e-04, 7.414790931603431e-04, 8.071541210645777e-04, 9.033251008458048e-04, 1.027366534619229e-03, 1.132805198925680e-03, 1.137696215214392e-03, 1.131895867456960e-03, 1.417886091682887e-03, 2.356197262015109e-03, 8.645034528253369e-03, 2.242556589178144e-02, 3.380025672998634e-02, 6.512868415168593e-02, 2.073017289013435e-01, 1.193073298577456e+00, 1.414276029841670e+01, 4.315313285405504e+02, 4.862782240123174e+04, 3.597414593058021e+07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.719194205090144e-05, 1.448010510718968e-04, 7.225416706983852e-04, 3.268849292537912e-03, 1.269453251085327e-02, 3.882662701745242e-02, 8.450057299584035e-02, 1.271645948110756e-01, 1.518508143191319e-01, 1.666662880549692e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666533037939568e-01, 1.666336092503713e-01, 1.666666666665222e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

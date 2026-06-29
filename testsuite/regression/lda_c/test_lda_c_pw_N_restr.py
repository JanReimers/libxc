
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181005011884106e-01, -1.175104822067875e-01, -1.166639080915098e-01, -1.154506647774307e-01, -1.137150153558130e-01, -1.112385707952570e-01, -1.077191527608338e-01, -1.027484489869595e-01, -9.580683027705425e-02, -8.639778734297575e-02, -7.515614494109683e-02, -6.728781798214682e-02, -6.401376631667917e-02, -5.892134114546935e-02, -5.036277141941005e-02, -3.864269092959546e-02, -2.484785365645267e-02, -1.174260537123911e-02, -3.358560066475414e-03, -4.555973635505378e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277432572428229e-01, -1.271429344462565e-01, -1.262813379876873e-01, -1.250460679924261e-01, -1.232778627544222e-01, -1.207527632715596e-01, -1.171595189944789e-01, -1.120745348690601e-01, -1.049518302379465e-01, -9.525228800144496e-02, -8.358536041193310e-02, -7.536171952253776e-02, -7.192443293536149e-02, -6.655874885997350e-02, -5.748215537563645e-02, -4.490058092257824e-02, -2.971428683828054e-02, -1.457546721392367e-02, -4.315135500204936e-03, -5.993073628406836e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

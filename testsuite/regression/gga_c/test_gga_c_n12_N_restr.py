
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_n12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.034302579890574e-01, -1.021714488514152e-01, -1.004383070707353e-01, -9.812246616001737e-02, -9.519065439674951e-02, -9.182525101112450e-02, -8.853718544856606e-02, -8.548603763672170e-02, -7.881688384485760e-02, -5.822399690918706e-02, -4.178442912443220e-02, -5.553445722180630e-02, -5.989357546494367e-02, -4.867230161403280e-02, -3.873914418700387e-02, -1.625452787105730e-02, -7.921252670305524e-02, -7.955998154550870e-02, -2.376920570641177e-02, -3.049301624678303e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_n12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.642407274364084e-01, -1.604810212287184e-01, -1.546780854556831e-01, -1.457312660527964e-01, -1.322787837167537e-01, -1.136118795062127e-01, -9.293891184662957e-02, -8.433097004174427e-02, -1.129075269209083e-01, -1.548274803966452e-01, -1.316040019367057e-01, -6.701455915951200e-02, -9.703450338746580e-02, -5.139773448792380e-02, -7.947877816336121e-02, -7.051707061873410e-04, 8.168381026012049e-02, -7.803979467363299e-02, -3.051728175006401e-02, -4.030556798129734e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_n12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.622653418364589e-07, 5.711619268877016e-07, 5.757512281291897e-07, 5.632866338730830e-07, 5.010792735561973e-07, 3.146458945538015e-07, -1.096470755505158e-07, -5.093972167820900e-07, 3.350845349379047e-06, 3.643844310460208e-05, 2.264312034597770e-04, 3.896466944513399e-04, 1.105639604597814e-02, -1.320462962473111e-03, 3.320735154150596e-02, -9.729419707634877e-02, -1.197064368352248e+01, -4.839702894941330e+01, -7.973925050749862e+01, -9.969800402349402e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

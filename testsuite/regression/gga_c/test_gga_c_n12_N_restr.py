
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.034302579890575e-01, -1.021714488514150e-01, -1.004383070707356e-01, -9.812246616001707e-02, -9.519065439674890e-02, -9.182525101112442e-02, -8.853718544856713e-02, -8.548603763672080e-02, -7.881688384485830e-02, -5.822399690918689e-02, -4.178442912443204e-02, -5.553445722180615e-02, -5.989357546494364e-02, -4.867230161403264e-02, -3.873914418700387e-02, -1.625452787105771e-02, -7.921252670305515e-02, -7.955998154550854e-02, -2.376920570641182e-02, -3.049301624678306e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.642407274364082e-01, -1.604810212287186e-01, -1.546780854556817e-01, -1.457312660527954e-01, -1.322787837167619e-01, -1.136118795062152e-01, -9.293891184662458e-02, -8.433097004174929e-02, -1.129075269209009e-01, -1.548274803966429e-01, -1.316040019367166e-01, -6.701455915951382e-02, -9.703450338746528e-02, -5.139773448792678e-02, -7.947877816335983e-02, -7.051707061798904e-04, 8.168381026011734e-02, -7.803979467363280e-02, -3.051728175006490e-02, -4.030556798129714e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.622653418364520e-07, 5.711619268877157e-07, 5.757512281291484e-07, 5.632866338730501e-07, 5.010792735562405e-07, 3.146458945537616e-07, -1.096470755507738e-07, -5.093972167816145e-07, 3.350845349377441e-06, 3.643844310460286e-05, 2.264312034597975e-04, 3.896466944511964e-04, 1.105639604597818e-02, -1.320462962472831e-03, 3.320735154150323e-02, -9.729419707637371e-02, -1.197064368352253e+01, -4.839702894941230e+01, -7.973925050726946e+01, -9.969800401709435e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

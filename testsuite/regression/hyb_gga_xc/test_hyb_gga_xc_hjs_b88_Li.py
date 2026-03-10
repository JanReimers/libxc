
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_b88_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.410285626035855e+00, -1.005868802270256e+00, -3.151069907188542e-01, -1.481877384401328e-01, -7.057739265299039e-02, -1.484051586680626e-01, -1.790559887859811e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_b88_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.829442127905315e+00, -1.830901166989109e+00, -1.277596005773600e+00, -1.278526320780786e+00, -2.858964424333478e-01, -2.857825241547964e-01, -1.927924631672419e-01, 6.841036832920312e-02, -7.349399282644009e-02, 3.428185832405118e-01, 8.080830011141672e-02, 1.182754767492511e-01, -1.135927086442536e-15, -1.343741537853695e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_b88_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b88", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.298797756956685e-05, 9.190971700708737e-05, -9.252087194268040e-05, -3.854314762513023e-04, 2.980993506782571e-04, -3.837347075085907e-04, -6.526307008685613e-02, 6.249948659585068e-03, -6.525375794741370e-02, 9.491175938087713e-01, 6.762268918356342e+00, -3.497578199773755e+03, -3.876340874036335e+01, 2.258698854598491e+01, 1.129349427299245e+01, -2.258614392123727e+03, 3.357174600577143e-04, -2.586688185296892e+03, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

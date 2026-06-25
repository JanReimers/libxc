
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpss0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.591112242853734e+00, -3.519035117497729e+00, -3.417988247380340e+00, -3.277913935305936e+00, -3.086851547291692e+00, -2.832213762610488e+00, -2.503980167515838e+00, -2.101060692435445e+00, -1.642709603792617e+00, -1.183493959120054e+00, -7.781613348320465e-01, -5.301003535749774e-01, -4.726236738107268e-01, -3.965371916973933e-01, -2.769690650282532e-01, -1.694343921631756e-01, -9.029174905077014e-02, -3.140819054100964e-02, -6.577084731228780e-03, -7.276212803348798e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpss0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.448130329878266e+00, -4.364242439246500e+00, -4.246548111524205e+00, -4.083167812425230e+00, -3.859699024974985e+00, -3.560105620182215e+00, -3.168560249795436e+00, -2.670993570659267e+00, -2.054395641530539e+00, -1.344587779452405e+00, -7.992112666865867e-01, -7.113744541244960e-01, -6.283162907803521e-01, -5.129392247339524e-01, -3.528810277410735e-01, -1.703706229335548e-01, -1.004996429353374e-01, -4.089575464911704e-02, -8.759621818279426e-03, -9.701477129428217e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.776500977101386e-06, -1.005691103560567e-05, -1.046728705607107e-05, -1.107109995327965e-05, -1.196515141069051e-05, -1.330168321532798e-05, -1.536681927383093e-05, -1.917211273173608e-05, -3.219002032867965e-05, -1.197289887994098e-04, -7.352881998579513e-04, 1.462542484792389e-03, -2.045340023074185e-03, -1.813876267415027e-02, -3.250505018502568e-02, -3.204152305858335e-01, -1.364135421407140e+00, -2.218977771386027e+00, -2.675736392864426e+00, -2.958876583558558e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.434980360635827e-02, 1.390378804159243e-02, 1.327946621056768e-02, 1.241596627729757e-02, 1.124272174467530e-02, 9.692130816676209e-03, 7.736164208572294e-03, 5.475568239287988e-03, 3.293301526323284e-03, 1.834640795313405e-03, 1.317685915421590e-03, -1.569524379140574e-04, 6.518856365732428e-03, 2.495604228005796e-02, 1.492114821492887e-02, 4.251704570310501e-03, 2.850638933241481e-04, 3.528683415714586e-06, 3.622303418252487e-09, 1.053433293305385e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

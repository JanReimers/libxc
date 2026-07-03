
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.591112242853734e+00, -3.519035117497729e+00, -3.417988247380340e+00, -3.277913935305936e+00, -3.086851547291692e+00, -2.832213762610488e+00, -2.503980167515838e+00, -2.101060692435444e+00, -1.642709603792617e+00, -1.183493959120054e+00, -7.781613348320466e-01, -5.301003535749774e-01, -4.726236738107268e-01, -3.965371916973933e-01, -2.769690650282532e-01, -1.694343921631755e-01, -9.029174905077016e-02, -3.140819054100965e-02, -6.577084731228778e-03, -7.276212803348794e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.448130329878266e+00, -4.364242439246498e+00, -4.246548111524204e+00, -4.083167812425231e+00, -3.859699024974984e+00, -3.560105620182214e+00, -3.168560249795436e+00, -2.670993570659267e+00, -2.054395641530539e+00, -1.344587779452405e+00, -7.992112666865869e-01, -7.113744541244960e-01, -6.283162907803520e-01, -5.129392247339523e-01, -3.528810277410735e-01, -1.703706229335548e-01, -1.004996429353374e-01, -4.089575464911710e-02, -8.759621818279438e-03, -9.701477129428204e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.776500977101389e-06, -1.005691103560567e-05, -1.046728705607106e-05, -1.107109995327965e-05, -1.196515141069052e-05, -1.330168321532799e-05, -1.536681927383094e-05, -1.917211273173608e-05, -3.219002032867967e-05, -1.197289887994098e-04, -7.352881998579517e-04, 1.462542484792389e-03, -2.045340023074185e-03, -1.813876267415027e-02, -3.250505018502572e-02, -3.204152305858335e-01, -1.364135421407138e+00, -2.218977771385993e+00, -2.675736392863323e+00, -2.958876583169979e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.434980360635828e-02, 1.390378804159242e-02, 1.327946621056767e-02, 1.241596627729757e-02, 1.124272174467530e-02, 9.692130816676204e-03, 7.736164208572297e-03, 5.475568239287989e-03, 3.293301526323284e-03, 1.834640795313405e-03, 1.317685915421591e-03, -1.569524379140568e-04, 6.518856365732425e-03, 2.495604228005798e-02, 1.492114821492889e-02, 4.251704570310504e-03, 2.850638933241555e-04, 3.528683415720735e-06, 3.622303418252487e-09, 1.053432236740083e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

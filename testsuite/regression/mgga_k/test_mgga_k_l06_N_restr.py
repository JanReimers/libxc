
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_l06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.210367743556848e+02, 1.066150947194837e+02, 9.438575979496684e+01, 8.342283477254520e+01, 7.243080956623361e+01, 6.049294803182274e+01, 4.742242821213431e+01, 3.390634926523660e+01, 2.142399371616312e+01, 1.169219129415662e+01, 5.415616023647567e+00, 2.253939564030171e+00, 1.630020560082363e+00, 1.096413535018785e+00, 5.588822508128033e-01, 2.477568088719339e-01, 6.289281124562261e-02, 6.524025328999472e-03, 2.796833805312808e-04, 3.419240752584602e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_l06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.317135772301248e+02, 1.259727680147449e+02, 1.221850003558301e+02, 1.157680509372920e+02, 1.046953282395345e+02, 8.888652491905783e+01, 6.935003068624563e+01, 4.808408110557302e+01, 2.803618210276876e+01, 1.246916240967597e+01, 4.920753057372442e+00, 3.303391883637887e+00, 2.593582863872151e+00, 1.626743570519435e+00, 6.852986124188042e-01, 1.588264637737014e-01, 1.008351144769010e-01, 1.086875026139855e-02, 4.661385766928359e-04, 5.698734586897370e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_l06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.703905699310466e-04, 1.490752063201294e-04, 1.440187359996016e-04, 1.493751334754079e-04, 1.666760492767752e-04, 2.043806069195392e-04, 2.846739031964331e-04, 4.720613774616984e-04, 9.978266840368921e-04, 2.903576099342507e-03, 7.757506580266096e-03, 1.585064330743576e-02, 3.847909379350202e-02, 7.407784464030215e-02, 2.383176999834976e-01, 1.253903513310287e+00, 2.236728562806627e-01, 7.884683170315907e-03, 7.462204917607007e-05, 1.033634429560477e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_l06_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.251315147438343e-02, -1.331736564709706e-02, -1.232699283226028e-02, -1.040716373630214e-02, -8.407600614609514e-03, -6.737589506781824e-03, -5.487959938901392e-03, -4.592631523396943e-03, -3.791733862592496e-03, -1.536923037855250e-03, 8.899177372180022e-03, 7.735418328432856e-03, -3.361031470533480e-03, -3.134369690213870e-03, -1.468373133484204e-03, 3.009810196881489e-03, 9.582006624117611e-05, 1.577629884398009e-07, 1.662605038437720e-11, 3.657459305603737e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

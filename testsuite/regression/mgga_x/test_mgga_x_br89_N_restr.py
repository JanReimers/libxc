
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417190408801352e+00, -3.405278932063166e+00, -3.383404613622814e+00, -3.343522176101279e+00, -3.272223602217876e+00, -3.148946017688833e+00, -2.946076204050206e+00, -2.637120792192516e+00, -2.221016524553664e+00, -1.737213660014544e+00, -1.223699114988372e+00, -7.121544806433443e-01, -5.259815441036236e-01, -4.675295434251504e-01, -3.722419193730768e-01, -2.591633963770048e-01, -1.695843361788980e-01, -1.104656998927714e-01, -7.350334657389664e-02, -4.991181884872221e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.781042598828686e+00, -4.844423208741689e+00, -4.909808611966218e+00, -4.954293134709913e+00, -4.925782231269778e+00, -4.724266053263362e+00, -4.221813609482665e+00, -3.433267188244288e+00, -2.588814433648187e+00, -1.826876023373623e+00, -1.221867971811982e+00, -9.051939748875714e-01, -7.998627419199485e-01, -6.370073034580832e-01, -4.102689225473262e-01, -2.380157069624064e-01, -1.250504774121503e-01, -6.544669505932224e-02, -3.640531864115487e-02, -2.159439461264024e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181603024953010e-07, -2.553622440749543e-07, -5.618837664289242e-07, -1.265752262136760e-06, -2.927701222350635e-06, -6.878889803212691e-06, -1.569602654019605e-05, -3.303578436838039e-05, -7.007278749523611e-05, -1.897046117098381e-04, -8.114756037737517e-04, -6.560037343314928e-03, -8.536456946537709e-03, -3.096096073502764e-02, -8.896064634039903e-02, -4.424175346953848e-01, -4.561868135555803e+00, -1.132159775720700e+02, -9.759632775448952e+03, -5.323462940047577e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.290233982537254e-05, -1.075405552766817e-04, -2.167021535525165e-04, -4.302456106254682e-04, -8.302427673021786e-04, -1.504683168222257e-03, -2.368355920005153e-03, -2.934939353974271e-03, -2.936340499243685e-03, -2.795642579621833e-03, -3.259239295119038e-03, -1.015711601302935e-02, -8.774929633525644e-03, -1.653248777390600e-02, -1.490055749971729e-02, -1.287575538989700e-02, -1.119994935988389e-02, -9.109675410262008e-03, -6.968770578298376e-03, -5.138202962560657e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.692874874411927e-04, 3.441297768853788e-04, 6.934468913680551e-04, 1.376785954001490e-03, 2.656776855366967e-03, 4.814986138311216e-03, 7.578738944016508e-03, 9.391805932717689e-03, 9.396289597579776e-03, 8.946056254789850e-03, 1.042956574438090e-02, 3.250277124169389e-02, 2.807977482728212e-02, 5.290396087649909e-02, 4.768178399909529e-02, 4.120241724767040e-02, 3.583983795162843e-02, 2.915096131283843e-02, 2.230006585055480e-02, 1.644224948019410e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

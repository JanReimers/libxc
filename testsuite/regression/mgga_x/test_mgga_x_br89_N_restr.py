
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.417190408801351e+00, -3.405278932063166e+00, -3.383404613622814e+00, -3.343522176101279e+00, -3.272223602217876e+00, -3.148946017688831e+00, -2.946076204050204e+00, -2.637120792192517e+00, -2.221016524553664e+00, -1.737213660014542e+00, -1.223699114988372e+00, -7.121544806433442e-01, -5.259815441036235e-01, -4.675295434251503e-01, -3.722419193730767e-01, -2.591633963770047e-01, -1.695843361788978e-01, -1.104656998927716e-01, -7.350334657389672e-02, -4.991181884872217e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.781042598828689e+00, -4.844423208741691e+00, -4.909808611966220e+00, -4.954293134709912e+00, -4.925782231269782e+00, -4.724266053263360e+00, -4.221813609482663e+00, -3.433267188244289e+00, -2.588814433648189e+00, -1.826876023373622e+00, -1.221867971811982e+00, -9.051939748875706e-01, -7.998627419199484e-01, -6.370073034580830e-01, -4.102689225473264e-01, -2.380157069624061e-01, -1.250504774121503e-01, -6.544669505932224e-02, -3.640531864115498e-02, -2.159439461264024e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.181603024953021e-07, -2.553622440749574e-07, -5.618837664289272e-07, -1.265752262136756e-06, -2.927701222350653e-06, -6.878889803212681e-06, -1.569602654019607e-05, -3.303578436838034e-05, -7.007278749523579e-05, -1.897046117098374e-04, -8.114756037737522e-04, -6.560037343315019e-03, -8.536456946537712e-03, -3.096096073502760e-02, -8.896064634039870e-02, -4.424175346953853e-01, -4.561868135555798e+00, -1.132159775720701e+02, -9.759632775448956e+03, -5.323462940047573e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.290233982537400e-05, -1.075405552766821e-04, -2.167021535525174e-04, -4.302456106254649e-04, -8.302427673021808e-04, -1.504683168222259e-03, -2.368355920005154e-03, -2.934939353974269e-03, -2.936340499243672e-03, -2.795642579621824e-03, -3.259239295119034e-03, -1.015711601302947e-02, -8.774929633525660e-03, -1.653248777390593e-02, -1.490055749971721e-02, -1.287575538989702e-02, -1.119994935988387e-02, -9.109675410262016e-03, -6.968770578298379e-03, -5.138202962560652e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.692874874411968e-04, 3.441297768853827e-04, 6.934468913680559e-04, 1.376785954001488e-03, 2.656776855366979e-03, 4.814986138311227e-03, 7.578738944016493e-03, 9.391805932717663e-03, 9.396289597579755e-03, 8.946056254789836e-03, 1.042956574438091e-02, 3.250277124169432e-02, 2.807977482728211e-02, 5.290396087649901e-02, 4.768178399909507e-02, 4.120241724767049e-02, 3.583983795162838e-02, 2.915096131283846e-02, 2.230006585055481e-02, 1.644224948019408e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

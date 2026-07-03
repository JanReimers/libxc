
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654704676903997e+00, -4.562039958551825e+00, -4.432261216847057e+00, -4.252627417834627e+00, -4.008157132100671e+00, -3.683437575895456e+00, -3.266876757094065e+00, -2.758242382817970e+00, -2.177966802409939e+00, -1.568625590992183e+00, -9.989578976764475e-01, -6.714902287138047e-01, -5.583348918683476e-01, -4.753637059626852e-01, -3.427509270329809e-01, -2.093439620522600e-01, -1.087768167968313e-01, -4.828817342721752e-02, -1.774529322771158e-02, -4.666581675938922e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.090621629309537e+00, -5.959681808668071e+00, -5.775966157998294e+00, -5.520996576045217e+00, -5.172630475093667e+00, -4.707241344294519e+00, -4.105435178469039e+00, -3.363936948953230e+00, -2.517560943088091e+00, -1.675564902819100e+00, -1.088405271506196e+00, -7.644821857732715e-01, -7.318261562895462e-01, -5.715014316026105e-01, -3.755425806449199e-01, -2.060170396097512e-01, -9.246262865107907e-02, -3.246642757920970e-02, -9.883722356458475e-03, -2.420244541369989e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.644766262176397e-06, -1.907728215617672e-06, -2.333672312211130e-06, -3.058246187524106e-06, -4.377068417265678e-06, -7.009214059938418e-06, -1.295235337982688e-05, -2.871887579065970e-05, -7.990230543701609e-05, -2.848256451800249e-04, -7.272052229955549e-04, -9.787493841633273e-04, -1.093971714342715e-02, -5.354592295723885e-02, -1.396528406519956e-01, -6.284066152594782e-01, -5.543482744278030e+00, -1.105873167457937e+02, -5.835950158752793e+03, -1.268539921080028e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.187030505191460e-04, 1.072633150033346e-03, 1.292257850727827e-03, 1.604679057289134e-03, 2.047357606791105e-03, 2.671274384020956e-03, 3.543725822293983e-03, 4.745640984751148e-03, 6.320315722769504e-03, 7.642802120628597e-03, 9.271873425827275e-04, -1.033598178070999e-02, 6.701059164274667e-03, 4.781485017697228e-02, 4.141729977853107e-02, 3.019722734193457e-02, 2.250817907663635e-02, 1.496023583986324e-02, 7.362225230469191e-03, 2.256545382385057e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654704676903998e+00, -4.562039958551826e+00, -4.432261216847061e+00, -4.252627417834627e+00, -4.008157132100673e+00, -3.683437575895458e+00, -3.266876757094065e+00, -2.758242382817972e+00, -2.177966802409940e+00, -1.568625590992183e+00, -9.989578976764478e-01, -6.714902287138049e-01, -5.583348918683475e-01, -4.753637059626851e-01, -3.427509270329809e-01, -2.093439620522601e-01, -1.087768167968312e-01, -4.828817342721753e-02, -1.774529322771160e-02, -4.666581675938923e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.090621629309544e+00, -5.959681808668074e+00, -5.775966157998289e+00, -5.520996576045221e+00, -5.172630475093669e+00, -4.707241344294516e+00, -4.105435178469033e+00, -3.363936948953232e+00, -2.517560943088088e+00, -1.675564902819096e+00, -1.088405271506198e+00, -7.644821857732720e-01, -7.318261562895461e-01, -5.715014316026101e-01, -3.755425806449194e-01, -2.060170396097512e-01, -9.246262865107900e-02, -3.246642757920979e-02, -9.883722356458537e-03, -2.420244541369992e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.644766262176222e-06, -1.907728215617655e-06, -2.333672312211132e-06, -3.058246187524085e-06, -4.377068417265713e-06, -7.009214059938463e-06, -1.295235337982711e-05, -2.871887579065985e-05, -7.990230543701755e-05, -2.848256451800275e-04, -7.272052229955511e-04, -9.787493841633293e-04, -1.093971714342715e-02, -5.354592295723872e-02, -1.396528406519954e-01, -6.284066152594765e-01, -5.543482744278035e+00, -1.105873167457935e+02, -5.835950158752775e+03, -1.268539921080031e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.187030505190228e-04, 1.072633150033294e-03, 1.292257850727569e-03, 1.604679057289165e-03, 2.047357606791110e-03, 2.671274384020927e-03, 3.543725822293992e-03, 4.745640984751189e-03, 6.320315722769546e-03, 7.642802120628683e-03, 9.271873425827101e-04, -1.033598178070998e-02, 6.701059164274677e-03, 4.781485017697221e-02, 4.141729977853117e-02, 3.019722734193449e-02, 2.250817907663640e-02, 1.496023583986316e-02, 7.362225230469172e-03, 2.256545382385067e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

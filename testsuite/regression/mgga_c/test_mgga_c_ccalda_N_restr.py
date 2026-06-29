
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_ccalda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.180998797157020e-01, -1.175098656931561e-01, -1.166632986818886e-01, -1.154500655249541e-01, -1.137144305843196e-01, -1.112380065810363e-01, -1.077186175411979e-01, -1.027479542481948e-01, -9.580639105839087e-02, -8.639742121513858e-02, -7.515586214518183e-02, -6.728759024268981e-02, -6.401356051572259e-02, -5.892116813594958e-02, -5.036264915094509e-02, -3.864262651589247e-02, -2.484783425258910e-02, -1.174260332593087e-02, -3.358560025091710e-03, -4.555973634625632e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_ccalda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277425546703632e-01, -1.271422370254131e-01, -1.262806479505001e-01, -1.250453885201946e-01, -1.232771983613310e-01, -1.207521203201804e-01, -1.171589063600757e-01, -1.120739647225767e-01, -1.049513187129479e-01, -9.525185440158448e-02, -8.358501704869700e-02, -7.536143692422871e-02, -7.192417489465444e-02, -6.655852799559506e-02, -5.748199352730100e-02, -4.490048996859791e-02, -2.971425655334096e-02, -1.457546364456101e-02, -4.315135422127163e-03, -5.993073626680374e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.607211678748259e-20, -8.025986225353126e-20, 2.450068965773733e-20, 3.598968559180217e-21, 1.801523425843037e-20, 5.558380444187349e-20, 3.754355761105875e-20, -5.267600769825274e-20, -4.336946888207953e-20, 8.361372482507702e-20, 5.342286455491476e-21, -2.257071282657767e-19, -1.577700216312514e-18, 1.009672517736836e-17, 1.399043233642821e-17, 3.917710703999650e-16, 7.501221520420088e-16, 7.678921038287288e-14, 4.500466177431293e-12, -4.485422601707064e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.397907875139549e-17, 1.095814652634880e-16, -2.927015724444353e-17, -3.685343804600542e-18, -1.537299990052725e-17, -3.913099832707894e-17, -1.840433122039987e-17, 1.505028791378650e-17, 5.821047894965560e-18, -3.943244327089986e-18, -6.863642061025467e-20, 1.118306032958906e-18, 5.189345082352420e-18, -1.725243178242988e-17, -7.496431033849383e-18, -3.648620522913076e-17, -5.894400994879520e-18, -1.977177664463299e-17, -1.028323631395859e-17, 1.385384636238477e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

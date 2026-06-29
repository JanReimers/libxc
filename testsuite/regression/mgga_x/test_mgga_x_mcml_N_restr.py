
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mcml_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.491712116800807e+00, -4.407199862592420e+00, -4.288793816309424e+00, -4.124793887654669e+00, -3.901332667532403e+00, -3.603831044029835e+00, -3.220407035036692e+00, -2.748042313031682e+00, -2.204849226871104e+00, -1.612378702921210e+00, -9.858970377089734e-01, -6.395614336537530e-01, -5.593555633228935e-01, -4.800004056799409e-01, -3.432739512413434e-01, -2.010046928207671e-01, -7.546360694580075e-02, -1.592550288860380e-02, -2.969359342726277e-03, -3.266046231212470e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mcml_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.563277164376260e+00, -5.449074109471105e+00, -5.289452693306033e+00, -5.069229801297867e+00, -4.771165860234412e+00, -4.379180404767171e+00, -3.886198020316647e+00, -3.311779134150318e+00, -2.737089173159625e+00, -1.265554040110338e+00, -1.122504248982988e+00, -8.078973875701859e-01, -7.608680205228515e-01, -6.066734869835836e-01, -3.310759139767571e-01, -2.347066231914240e-01, -1.130367477546494e-01, -2.477828082298261e-02, -3.998880026651160e-03, -4.355317118871032e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mcml_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.487393466031836e-06, -4.789055395225795e-06, -5.251516840615358e-06, -5.977283348709674e-06, -7.147605163549454e-06, -9.072606281353838e-06, -1.209526483887982e-05, -1.429066741889748e-05, 1.778806135885933e-05, -8.640087207113082e-04, -7.652845729302050e-04, -5.028126381689790e-03, -1.360415999204889e-02, -6.758778926509501e-02, -3.177995528020278e-01, -3.612340672676565e-01, -2.941927632393779e+00, 4.870887673396800e+00, 9.797634583774569e+00, 1.233575345129251e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mcml_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mcml", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.819634296844616e-04, -2.001332915954746e-04, -2.296322843807098e-04, -2.801851814681126e-04, -3.739394288466473e-04, -5.692900081363851e-04, -1.053765400734262e-03, -2.610680340051554e-03, -8.798884439125751e-03, 3.306776603934161e-02, 2.996119313245852e-03, 1.551600576859267e-03, 2.058131454837915e-02, 8.684917513761274e-02, 1.307020224548977e-01, 2.331396275156268e-02, 4.302200918853718e-02, 1.205553157352159e-03, 3.604094174187384e-06, 5.524149692406998e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

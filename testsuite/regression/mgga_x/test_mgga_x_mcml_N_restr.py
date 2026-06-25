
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.491712116800810e+00, -4.407199862592422e+00, -4.288793816309423e+00, -4.124793887654669e+00, -3.901332667532402e+00, -3.603831044029835e+00, -3.220407035036691e+00, -2.748042313031684e+00, -2.204849226871104e+00, -1.612378702921210e+00, -9.858970377089732e-01, -6.395614336537530e-01, -5.593555633228934e-01, -4.800004056799408e-01, -3.432739512413435e-01, -2.010046928207672e-01, -7.546360694580076e-02, -1.592550288860380e-02, -2.969359342726278e-03, -3.266046231212471e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.563277164376263e+00, -5.449074109471106e+00, -5.289452693306031e+00, -5.069229801297865e+00, -4.771165860234412e+00, -4.379180404767172e+00, -3.886198020316646e+00, -3.311779134150322e+00, -2.737089173159625e+00, -1.265554040110339e+00, -1.122504248982988e+00, -8.078973875701859e-01, -7.608680205228514e-01, -6.066734869835836e-01, -3.310759139767573e-01, -2.347066231914244e-01, -1.130367477546494e-01, -2.477828082298270e-02, -3.998880026651188e-03, -4.355317118870972e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.487393466031828e-06, -4.789055395225804e-06, -5.251516840615358e-06, -5.977283348709682e-06, -7.147605163549462e-06, -9.072606281353823e-06, -1.209526483887978e-05, -1.429066741889734e-05, 1.778806135885920e-05, -8.640087207113078e-04, -7.652845729302047e-04, -5.028126381689788e-03, -1.360415999204890e-02, -6.758778926509507e-02, -3.177995528020275e-01, -3.612340672676501e-01, -2.941927632393791e+00, 4.870887673397315e+00, 9.797634583781759e+00, 1.233575344945223e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.819634296844689e-04, -2.001332915954662e-04, -2.296322843807126e-04, -2.801851814681206e-04, -3.739394288466376e-04, -5.692900081364057e-04, -1.053765400734270e-03, -2.610680340051595e-03, -8.798884439125755e-03, 3.306776603934163e-02, 2.996119313245849e-03, 1.551600576859265e-03, 2.058131454837918e-02, 8.684917513761281e-02, 1.307020224548977e-01, 2.331396275156207e-02, 4.302200918853733e-02, 1.205553157352068e-03, 3.604094174178782e-06, 5.524149757589745e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gp86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gp86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.208905522517644e+00, -1.637697413269473e+00, -2.161261534131348e+00, -2.747069451874327e+00, -3.308443481315865e+00, -3.687702940220196e+00, -3.677165949367678e+00, -3.123039300207795e+00, -2.108406896461291e+00, -1.047008935886576e+00, -4.190347562578253e-01, -3.310166697422138e-01, -4.986937459423897e-01, -4.766474813279796e-01, -2.536831752200285e-01, -7.173602891675737e-02, -9.603484769167756e-03, -4.964703370007758e-04, -6.916685531939105e-06, -1.468304393271348e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gp86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gp86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.626716567552933e+00, -4.913092239808417e+00, -6.483784602394046e+00, -8.241208355622982e+00, -9.925330443947596e+00, -1.106310882066059e+01, -1.103149784810303e+01, -9.369117900623387e+00, -6.325220689383873e+00, -3.141026807659727e+00, -1.257104268773475e+00, -9.930500092266416e-01, -1.496081237827169e+00, -1.429942443983939e+00, -7.610495256600855e-01, -2.152080867502721e-01, -2.881045430750327e-02, -1.489411011002328e-03, -2.075005659581731e-05, -4.404913179814042e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gp86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gp86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gp86_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gp86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.329326321385071e-04, -8.446769115471885e-04, -1.606337474704499e-03, -2.944492336989487e-03, -5.119269326902893e-03, -8.245633626934937e-03, -1.188524395367305e-02, -1.456060013833982e-02, -1.406989060383674e-02, -9.865881716604248e-03, -5.798266845014518e-03, -9.385869562035187e-03, -3.208785903013932e-02, -5.642995565428637e-02, -5.095861634153936e-02, -2.345163699241188e-02, -4.982224097268278e-03, -4.062845566906168e-04, -8.886121703191002e-06, -2.962470687596093e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gp86_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gp86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.463461057108057e-03, 6.757415292377508e-03, 1.285069979763599e-02, 2.355593869591590e-02, 4.095415461522314e-02, 6.596506901547949e-02, 9.508195162938439e-02, 1.164848011067186e-01, 1.125591248306939e-01, 7.892705373283398e-02, 4.638613476011615e-02, 7.508695649628150e-02, 2.567028722411146e-01, 4.514396452342909e-01, 4.076689307323149e-01, 1.876130959392951e-01, 3.985779277814622e-02, 3.250276453524934e-03, 7.108897362552801e-05, 2.369976550076874e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

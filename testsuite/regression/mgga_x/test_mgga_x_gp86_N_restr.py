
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.208905522517645e+00, -1.637697413269473e+00, -2.161261534131349e+00, -2.747069451874328e+00, -3.308443481315865e+00, -3.687702940220197e+00, -3.677165949367679e+00, -3.123039300207795e+00, -2.108406896461292e+00, -1.047008935886576e+00, -4.190347562578255e-01, -3.310166697422139e-01, -4.986937459423899e-01, -4.766474813279797e-01, -2.536831752200287e-01, -7.173602891675740e-02, -9.603484769167768e-03, -4.964703370007755e-04, -6.916685531939108e-06, -1.468304393271349e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.626716567552935e+00, -4.913092239808419e+00, -6.483784602394048e+00, -8.241208355622984e+00, -9.925330443947596e+00, -1.106310882066059e+01, -1.103149784810303e+01, -9.369117900623385e+00, -6.325220689383874e+00, -3.141026807659729e+00, -1.257104268773477e+00, -9.930500092266419e-01, -1.496081237827170e+00, -1.429942443983939e+00, -7.610495256600860e-01, -2.152080867502722e-01, -2.881045430750331e-02, -1.489411011002327e-03, -2.075005659581733e-05, -4.404913179814043e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.329326321385072e-04, -8.446769115471885e-04, -1.606337474704498e-03, -2.944492336989488e-03, -5.119269326902891e-03, -8.245633626934935e-03, -1.188524395367305e-02, -1.456060013833982e-02, -1.406989060383675e-02, -9.865881716604252e-03, -5.798266845014522e-03, -9.385869562035189e-03, -3.208785903013932e-02, -5.642995565428638e-02, -5.095861634153936e-02, -2.345163699241189e-02, -4.982224097268286e-03, -4.062845566906161e-04, -8.886121703190997e-06, -2.962470687596093e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.463461057108058e-03, 6.757415292377508e-03, 1.285069979763599e-02, 2.355593869591591e-02, 4.095415461522313e-02, 6.596506901547948e-02, 9.508195162938438e-02, 1.164848011067185e-01, 1.125591248306940e-01, 7.892705373283401e-02, 4.638613476011617e-02, 7.508695649628151e-02, 2.567028722411145e-01, 4.514396452342910e-01, 4.076689307323149e-01, 1.876130959392951e-01, 3.985779277814629e-02, 3.250276453524928e-03, 7.108897362552797e-05, 2.369976550076874e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

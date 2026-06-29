
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.682536676177330e+00, -4.589757306005162e+00, -4.459778016892035e+00, -4.279781822332513e+00, -4.034637761238304e+00, -3.708640606726721e+00, -3.289656434397216e+00, -2.776644418416619e+00, -2.189847187587818e+00, -1.575401974764066e+00, -9.958113257414335e-01, -6.469728584370340e-01, -5.589212388288380e-01, -4.807805903833500e-01, -3.449884711040923e-01, -2.091046847484727e-01, -1.028689638120427e-01, -3.498482169162111e-02, -7.311776028641173e-03, -8.088275563009437e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.115338321500227e+00, -5.989306737035053e+00, -5.812586611951172e+00, -5.567527139732208e+00, -5.233034496078755e+00, -4.786570644834374e+00, -4.208956573341765e+00, -3.492743663815839e+00, -2.653248614348211e+00, -1.747084050868643e+00, -1.060546348267360e+00, -8.173522324566350e-01, -7.393213864431266e-01, -5.883990946500525e-01, -3.795196127838185e-01, -2.216501651477579e-01, -1.212933742234725e-01, -4.574780317779521e-02, -9.739878358985590e-03, -1.078423704458215e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2b_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.438683214682635e-06, -1.565017631736727e-06, -1.766881249585674e-06, -2.104951927436198e-06, -2.711426751509359e-06, -3.915548395428229e-06, -6.696810078755644e-06, -1.475441906471058e-05, -4.708009612786554e-05, -2.363812914069883e-04, -9.264026180691598e-04, -4.742770921959956e-03, -1.303298115607615e-02, -5.943280270764315e-02, -1.466033128923162e-01, -4.386088942242157e-01, -1.178843476595235e+00, -2.040656796802519e+00, -2.493487395604121e+00, -2.756539441142901e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2b_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.474032432724810e-04, 1.603216074914383e-04, 1.808636213809290e-04, 2.149512700528230e-04, 2.749872485014629e-04, 3.896623924941138e-04, 6.329458395491727e-04, 1.214514892272855e-03, 2.728793295007900e-03, 6.126583913866750e-03, 2.534465843208192e-03, 1.204585338448868e-03, 1.161864073130365e-02, 6.273090597054851e-02, 4.661062756093649e-02, 1.689400111326552e-02, 1.175105358282435e-03, 6.078711117201111e-06, 1.816924454541067e-09, 1.818020069413131e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

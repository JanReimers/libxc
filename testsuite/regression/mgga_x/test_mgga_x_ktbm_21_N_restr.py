
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_21_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.240333625676231e+00, -5.137791295917966e+00, -4.993906032048487e+00, -4.794127167831804e+00, -4.520781900911853e+00, -4.154112504662287e+00, -3.674418746088390e+00, -3.063965650405084e+00, -2.310014406680736e+00, -1.469994632885429e+00, -8.255995978942365e-01, -5.658300596291680e-01, -5.792643490667035e-01, -5.033671553492417e-01, -3.305593619597095e-01, -1.649153961533849e-01, -6.733362398201358e-02, -2.116227464300283e-02, -4.373699884944952e-03, -4.837722841892563e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_21_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.377795691520571e+00, -6.237611576095484e+00, -6.041543419573823e+00, -5.770816996991257e+00, -5.404128093932608e+00, -4.921920017465163e+00, -4.316985730575169e+00, -3.613471381809326e+00, -2.859319505617786e+00, -1.978243129464798e+00, -1.119721384750044e+00, -7.891260815409747e-01, -8.715091355707362e-01, -6.847225395227462e-01, -4.478843813003431e-01, -2.212234765645761e-01, -8.844540314692358e-02, -2.769977432382881e-02, -5.710503661153407e-03, -6.305503194786131e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_21_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.312058667161516e-05, -1.418796425974351e-05, -1.586916441607313e-05, -1.862118499088175e-05, -2.337482429009942e-05, -3.220828571306659e-05, -5.022807260626263e-05, -9.077356858635829e-05, -1.843125367653792e-04, -3.525176174076370e-04, -6.035164996241834e-04, -3.468846242578412e-03, -2.600948587052361e-02, -6.561326464828979e-02, -1.681794116332395e-01, -3.463623988714502e-01, -6.871691145633827e-01, -3.655832934269340e+00, -8.860032728079061e+01, -8.164649097174603e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_21_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.497482561625394e-02, 1.536723081805109e-02, 1.594998154169198e-02, 1.682648658249225e-02, 1.816637119320481e-02, 2.024980220437935e-02, 2.349964920950132e-02, 2.817423553212975e-02, 3.174755727476452e-02, 2.341714974239044e-02, 7.718404826729820e-03, 6.787966721123698e-03, 6.737107729338494e-02, 1.111510040210066e-01, 1.151734574769490e-01, 4.505695114425286e-02, 6.785943379532667e-03, 9.641246108867480e-04, 1.964298474415951e-04, 2.478109673247269e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

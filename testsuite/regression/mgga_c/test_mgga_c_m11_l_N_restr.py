
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m11_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.705639232136814e-01, -3.595707039923052e-01, -3.441273267022503e-01, -3.226853175883578e-01, -2.933881238083755e-01, -2.539341899929660e-01, -1.996937630047245e-01, -1.139990744987349e-01, 4.325347619847285e-02, 2.179444126038604e-01, 1.763621868521673e-01, -7.018170408813459e-02, -5.530252936198710e-02, -3.661907187942731e-02, 5.923286110025375e-02, 7.840150639804153e-02, -3.267184227975703e-02, -4.661062007717916e-02, -1.480986429702000e-02, -2.019183245774049e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m11_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.209479864580978e-01, -6.107622902101548e-01, -5.959561591897076e-01, -5.748470639867425e-01, -5.465394304628575e-01, -5.153293127555010e-01, -5.034563875896657e-01, -5.579618423611797e-01, -5.912604043328603e-01, -1.877954168275489e-01, 1.180152592367840e-01, -9.234436769800887e-02, -1.704884424522831e-01, -2.474756616909805e-01, -1.950244253878215e-01, 7.549127402801173e-02, 4.839140891573479e-02, -4.920700685025951e-02, -1.890147892833727e-02, -2.655873274695126e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.864604495017895e-06, -3.936738607696836e-06, -4.029782279318338e-06, -4.137133258899153e-06, -4.222989940552832e-06, -4.159307707954590e-06, -3.513534969129713e-06, -5.489774151434392e-07, 1.537824901223866e-05, 1.116330109603661e-04, 8.975856627230804e-04, 2.732329501981081e-02, 7.241367590978284e-03, 1.492385148132588e-02, 1.927565923309656e-01, 9.846633334573627e-01, 1.236958720948208e+00, 4.992841188340899e-01, 6.166466594271309e-02, 1.537378058747943e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m11_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.362284690962362e-02, 1.332704077809808e-02, 1.289003190509471e-02, 1.225172666815055e-02, 1.136213074498018e-02, 1.030520182501592e-02, 9.711017447275332e-03, 1.122160577834222e-02, 1.336273806049736e-02, 4.221243389129979e-03, -7.732077123964050e-03, -2.662781321350609e-02, 3.593204984154385e-02, 9.838027411955032e-02, 4.214981295145907e-02, -1.099447226086184e-01, -8.102654614378049e-02, -7.728803883187234e-03, -1.218178011207601e-04, -2.310540237724542e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

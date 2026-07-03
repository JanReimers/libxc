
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.705639232136814e-01, -3.595707039923052e-01, -3.441273267022503e-01, -3.226853175883578e-01, -2.933881238083755e-01, -2.539341899929660e-01, -1.996937630047246e-01, -1.139990744987349e-01, 4.325347619847285e-02, 2.179444126038605e-01, 1.763621868521674e-01, -7.018170408813459e-02, -5.530252936198710e-02, -3.661907187942731e-02, 5.923286110025378e-02, 7.840150639804158e-02, -3.267184227975700e-02, -4.661062007717914e-02, -1.480986429701999e-02, -2.019183245774050e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.209479864580972e-01, -6.107622902101544e-01, -5.959561591897077e-01, -5.748470639867426e-01, -5.465394304628577e-01, -5.153293127555010e-01, -5.034563875896657e-01, -5.579618423611800e-01, -5.912604043328604e-01, -1.877954168275490e-01, 1.180152592367829e-01, -9.234436769800894e-02, -1.704884424522831e-01, -2.474756616909805e-01, -1.950244253878217e-01, 7.549127402801215e-02, 4.839140891573522e-02, -4.920700685026010e-02, -1.890147892833715e-02, -2.655873274695085e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.864604495017896e-06, -3.936738607696836e-06, -4.029782279318338e-06, -4.137133258899152e-06, -4.222989940552832e-06, -4.159307707954589e-06, -3.513534969129713e-06, -5.489774151434394e-07, 1.537824901223866e-05, 1.116330109603661e-04, 8.975856627230808e-04, 2.732329501981081e-02, 7.241367590978286e-03, 1.492385148132588e-02, 1.927565923309656e-01, 9.846633334573629e-01, 1.236958720948208e+00, 4.992841188342986e-01, 6.166466595265223e-02, 1.537379025465727e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.362284690962362e-02, 1.332704077809808e-02, 1.289003190509470e-02, 1.225172666815056e-02, 1.136213074498019e-02, 1.030520182501592e-02, 9.711017447275332e-03, 1.122160577834222e-02, 1.336273806049736e-02, 4.221243389129976e-03, -7.732077123964065e-03, -2.662781321350609e-02, 3.593204984154386e-02, 9.838027411955032e-02, 4.214981295145913e-02, -1.099447226086187e-01, -8.102654614377908e-02, -7.728803883187937e-03, -1.218178011208173e-04, -2.310540237509824e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

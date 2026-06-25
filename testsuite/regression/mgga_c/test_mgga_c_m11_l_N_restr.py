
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.705639232136813e-01, -3.595707039923052e-01, -3.441273267022504e-01, -3.226853175883579e-01, -2.933881238083754e-01, -2.539341899929660e-01, -1.996937630047246e-01, -1.139990744987348e-01, 4.325347619847286e-02, 2.179444126038604e-01, 1.763621868521673e-01, -7.018170408813454e-02, -5.530252936198710e-02, -3.661907187942733e-02, 5.923286110025372e-02, 7.840150639804136e-02, -3.267184227975695e-02, -4.661062007717927e-02, -1.480986429701998e-02, -2.019183245774045e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.209479864580973e-01, -6.107622902101547e-01, -5.959561591897079e-01, -5.748470639867427e-01, -5.465394304628576e-01, -5.153293127555012e-01, -5.034563875896658e-01, -5.579618423611797e-01, -5.912604043328604e-01, -1.877954168275492e-01, 1.180152592367830e-01, -9.234436769800933e-02, -1.704884424522831e-01, -2.474756616909805e-01, -1.950244253878216e-01, 7.549127402801360e-02, 4.839140891573501e-02, -4.920700685025867e-02, -1.890147892833745e-02, -2.655873274695101e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.864604495017895e-06, -3.936738607696832e-06, -4.029782279318341e-06, -4.137133258899156e-06, -4.222989940552829e-06, -4.159307707954590e-06, -3.513534969129715e-06, -5.489774151434385e-07, 1.537824901223865e-05, 1.116330109603660e-04, 8.975856627230799e-04, 2.732329501981081e-02, 7.241367590978284e-03, 1.492385148132587e-02, 1.927565923309655e-01, 9.846633334573607e-01, 1.236958720948191e+00, 4.992841188338813e-01, 6.166466593277397e-02, 1.537378058747942e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.362284690962361e-02, 1.332704077809808e-02, 1.289003190509471e-02, 1.225172666815056e-02, 1.136213074498018e-02, 1.030520182501593e-02, 9.711017447275337e-03, 1.122160577834222e-02, 1.336273806049736e-02, 4.221243389129976e-03, -7.732077123963979e-03, -2.662781321350605e-02, 3.593204984154385e-02, 9.838027411955033e-02, 4.214981295145913e-02, -1.099447226086188e-01, -8.102654614377987e-02, -7.728803883188238e-03, -1.218178011205063e-04, -2.310540237732929e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

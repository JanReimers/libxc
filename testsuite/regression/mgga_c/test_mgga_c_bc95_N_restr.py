
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_bc95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_bc95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.688836639135333e-02, -5.648525282701961e-02, -5.590168557835597e-02, -5.505432590573494e-02, -5.381830245744255e-02, -5.200288150352123e-02, -4.930958548723056e-02, -4.526521843997539e-02, -3.919072092149260e-02, -3.092913183559277e-02, -2.692595355974285e-02, -6.658641208276123e-02, -4.620183176673924e-02, -3.066237438142215e-02, -2.038090429038094e-02, -9.545246162469481e-03, -1.959435439020319e-03, -1.148454748804340e-04, -1.425097798436953e-06, -2.277294026177689e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_bc95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_bc95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.831786755689391e-02, -7.826315591804713e-02, -7.818260723041207e-02, -7.806174866097598e-02, -7.787395682789787e-02, -7.756386971987808e-02, -7.700178828687239e-02, -7.585893773750205e-02, -7.329672379383825e-02, -6.777495564494344e-02, -6.685693742505472e-02, -1.015573814372021e-01, -5.126521273454506e-02, -5.055957547338309e-02, -4.271841947503224e-02, -2.657273819316926e-02, -7.058985011555643e-03, -4.589999827785064e-04, -5.851161412017057e-06, -9.457404269769746e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_bc95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_bc95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.292749120421455e-07, 3.569341562608395e-07, 4.005031604784854e-07, 4.718214141611832e-07, 5.950141811931850e-07, 8.242587237211698e-07, 1.296465485769345e-06, 2.412514308298274e-06, 5.606469009087909e-06, 1.805867780825672e-05, 1.317527321527048e-04, 7.608758214242840e-03, 1.110701698917026e-02, 1.139591419755509e-02, 2.610414954119540e-02, 9.812454293137250e-02, 3.488277655311260e-01, 7.644928907517410e-01, 1.179719099651212e+00, 1.491546162626117e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_bc95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_bc95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

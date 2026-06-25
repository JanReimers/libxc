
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.688836639135332e-02, -5.648525282701958e-02, -5.590168557835595e-02, -5.505432590573488e-02, -5.381830245744253e-02, -5.200288150352119e-02, -4.930958548723053e-02, -4.526521843997536e-02, -3.919072092149258e-02, -3.092913183559274e-02, -2.692595355974282e-02, -6.658641208276123e-02, -4.620183176673922e-02, -3.066237438142214e-02, -2.038090429038094e-02, -9.545246162469472e-03, -1.959435439020318e-03, -1.148454748804341e-04, -1.425097798436953e-06, -2.277294026177688e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.831786755689388e-02, -7.826315591804711e-02, -7.818260723041205e-02, -7.806174866097591e-02, -7.787395682789784e-02, -7.756386971987804e-02, -7.700178828687235e-02, -7.585893773750201e-02, -7.329672379383823e-02, -6.777495564494340e-02, -6.685693742505464e-02, -1.015573814372022e-01, -5.126521273454504e-02, -5.055957547338307e-02, -4.271841947503222e-02, -2.657273819316923e-02, -7.058985011555639e-03, -4.589999827785066e-04, -5.851161412017052e-06, -9.457404269769743e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.292749120421455e-07, 3.569341562608396e-07, 4.005031604784854e-07, 4.718214141611831e-07, 5.950141811931851e-07, 8.242587237211699e-07, 1.296465485769346e-06, 2.412514308298275e-06, 5.606469009087909e-06, 1.805867780825671e-05, 1.317527321527048e-04, 7.608758214242847e-03, 1.110701698917026e-02, 1.139591419755510e-02, 2.610414954119541e-02, 9.812454293137249e-02, 3.488277655311259e-01, 7.644928907517413e-01, 1.179719099651212e+00, 1.491546162626116e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

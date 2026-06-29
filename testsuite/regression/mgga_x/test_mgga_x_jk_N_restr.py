
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_jk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_jk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.191419580744741e+00, -4.119120639827016e+00, -4.017552964320771e+00, -3.876342144219919e+00, -3.682922869754942e+00, -3.423597978017968e+00, -3.086373553713776e+00, -2.666579688886670e+00, -2.176119093614386e+00, -1.658586647205788e+00, -1.272424799349304e+00, -5.573076434495221e-01, -5.653050814913537e-01, -4.825349012339096e-01, -3.632934637678736e-01, -2.366488102706955e-01, -1.374605762254769e-01, -7.748905420106002e-02, -4.822972363302618e-02, -3.449295997392571e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_jk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_jk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.525690237606282e+00, -5.405275197569522e+00, -5.238709306314282e+00, -5.011990495743474e+00, -4.710168738225362e+00, -4.320246840090655e+00, -3.836136373679281e+00, -3.265385121393344e+00, -2.637513748870195e+00, -2.026117572669499e+00, -1.912974630575793e+00, -9.984298899113642e-01, -7.233740450452986e-01, -5.941774254378663e-01, -4.451172431680164e-01, -2.984147835987271e-01, -1.826888016078554e-01, -1.112675421547626e-01, -7.554331775440662e-02, -5.813297987872423e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_jk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_jk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.131335926464717e-06, -1.649142137073930e-06, -2.417638640510330e-06, -3.572270337538325e-06, -5.333801431850423e-06, -8.063696137175742e-06, -1.231163960199419e-05, -1.852734438543272e-05, -2.339341517725097e-05, 3.041566592361029e-05, 3.425730762921887e-03, 4.299985051460541e-02, -1.613416681322764e-02, -1.909309941479193e-02, 7.573902443414778e-03, 3.948727461559196e-01, 7.458740194311750e+00, 2.680425776325454e+02, 3.053036139626323e+04, 2.101147292584137e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_jk_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_jk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.839928363900737e-06, -1.976522936192288e-05, -3.921160679950157e-05, -7.645382824660687e-05, -1.455447226272404e-04, -2.682099294123965e-04, -4.733973164659511e-04, -7.915404891714839e-04, -1.252526971951115e-03, -2.028309538159420e-03, -7.982159423273936e-03, -8.488106633096100e-03, -2.246410573261576e-03, -5.606264587425750e-03, -1.029314720318997e-02, -1.371717215134878e-02, -1.543550423730607e-02, -1.554913048899050e-02, -1.436440392084347e-02, -1.252326073278067e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

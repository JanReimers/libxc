
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037410795797032e+00, -1.413071440884217e+00, -3.262777352708922e-01, -1.812350681717208e-01, -5.797554457840066e-02, -5.259428729200441e-03, -2.102265427268683e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.672678307516103e+00, -2.675022885079826e+00, -1.831069215730235e+00, -1.832565166785582e+00, -2.851728302644342e-01, -2.897181966376093e-01, -2.468065592641270e-01, -1.628124858477517e-02, -8.370751587051391e-02, -2.332424872735883e-03, -9.478059762840989e-03, -9.426883254729930e-03, -4.359193035857487e-05, -3.481821714038451e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.618737560202762e-06, -4.212260509136240e-04, 3.618737560202691e-06, 2.281432098863014e-05, -1.666224171529544e-03, 2.281432098863024e-05, 6.034374975564856e-03, -4.446723927703291e-01, 6.034374975564755e-03, -1.497604141411926e-01, -8.397513604594455e+00, -1.497604141426231e-01, 4.166177156068992e+00, -2.319838765617316e+01, 4.166177135689897e+00, 1.009813246373452e+01, 2.019625459448999e+01, 1.009813246373452e+01, 2.220863619981888e+04, 4.441727239963775e+04, 2.220863619981888e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.111625759425985e-02, 1.114633281993323e-02, 1.486411256672759e-02, 1.490209932459114e-02, 5.498391704058514e-02, 5.491379755135873e-02, 1.554297843120395e-01, 5.171256486875049e-05, 3.770250830609467e-02, 6.423370453473962e-09, 7.672843082811592e-11, 7.506642148826688e-11, 3.082026041744837e-23, 1.107331551641699e-23]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

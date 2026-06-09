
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037410378113412e+00, -1.413069306016535e+00, -3.262281245116155e-01, -1.811387783237759e-01, -5.760562301427806e-02, -5.259428278507653e-03, -2.102265427268589e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.671044879065168e+00, -2.673385901279900e+00, -1.827854501180366e+00, -1.829344803526128e+00, -2.813147963412564e-01, -2.859602384008575e-01, -2.470309452177262e-01, -1.643986551310592e-02, -8.261027003987981e-02, -1.670648151617160e-03, -9.478056551349465e-03, -9.426880047628207e-03, -4.359193035856792e-05, -3.481821714037796e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.619354118288566e-06, -4.361571756432491e-04, 3.619354118288492e-06, 2.281867522416791e-05, -1.756548400797531e-03, 2.281867522416801e-05, 6.011683777065640e-03, -4.543777808490057e-01, 6.011683777065536e-03, -6.634212092088340e-02, -8.500883581483713e+00, -6.634212092236150e-02, 2.724040878702887e+00, -2.646796735926056e+01, 2.724040858074762e+00, 1.009812166942164e+01, 2.019623300586088e+01, 1.009812166942164e+01, 2.220863619980951e+04, 4.441727239961902e+04, 2.220863619980951e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.150366965203756e-02, 1.153479302768117e-02, 1.564847845638953e-02, 1.568846974139813e-02, 5.614681852094697e-02, 5.607521601519111e-02, 1.606160260163927e-01, 5.343806337438417e-05, 3.816323472908393e-02, 6.501864342223694e-09, 7.672845586810750e-11, 7.506644598586888e-11, 3.082026041745366e-23, 1.107331551641889e-23]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

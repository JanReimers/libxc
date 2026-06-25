
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_gam_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.639098677212972e+00, -4.538475278032823e+00, -4.397749134958834e+00, -4.203406004034493e+00, -3.939937557731504e+00, -3.592427152100930e+00, -3.152762356728228e+00, -2.631908932728184e+00, -2.078426106689592e+00, -1.575971393813098e+00, -1.100175560725309e+00, -7.125660917645775e-01, -6.163655598671994e-01, -5.037099502221407e-01, -3.490210498084421e-01, -2.010933055045971e-01, -1.791037137062282e-01, -1.051765579365961e-01, -2.436645631455356e-02, -2.727307704839834e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_gam_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.704800369504815e+00, -6.564485199922996e+00, -6.367022447284404e+00, -6.091681538506903e+00, -5.712615289254148e+00, -5.199741992964008e+00, -4.521847651564475e+00, -3.654855267465265e+00, -2.612154156268506e+00, -1.558395801551951e+00, -9.304346985421437e-01, -9.167793586911410e-01, -8.086215729015693e-01, -6.430019117101858e-01, -4.470238381525331e-01, -1.576538661647643e-01, 1.304714046334640e-02, -1.141785820168379e-01, -3.214277923505048e-02, -3.635050530014707e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_gam_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.688724938571509e-06, 6.005543027648433e-06, 6.479335632872427e-06, 7.194457169398571e-06, 8.275650896907324e-06, 9.857356486699200e-06, 1.175257939393048e-05, 1.116169478616929e-05, -1.251608190198199e-05, -1.968398073392619e-04, -1.389143487654991e-03, -2.480408874006966e-03, -4.536266157670197e-03, -1.007571031186912e-02, -2.181589791469420e-02, -6.455835912606992e-01, -1.715687115544470e+01, -5.686489271949977e+01, -7.540427637810483e+01, -8.382873828828879e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

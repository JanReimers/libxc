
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.639098677212970e+00, -4.538475278032823e+00, -4.397749134958834e+00, -4.203406004034495e+00, -3.939937557731504e+00, -3.592427152100930e+00, -3.152762356728227e+00, -2.631908932728183e+00, -2.078426106689592e+00, -1.575971393813099e+00, -1.100175560725309e+00, -7.125660917645774e-01, -6.163655598671994e-01, -5.037099502221407e-01, -3.490210498084420e-01, -2.010933055045970e-01, -1.791037137062282e-01, -1.051765579365961e-01, -2.436645631455361e-02, -2.727307704839837e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.704800369504813e+00, -6.564485199922995e+00, -6.367022447284403e+00, -6.091681538506908e+00, -5.712615289254146e+00, -5.199741992964007e+00, -4.521847651564474e+00, -3.654855267465263e+00, -2.612154156268502e+00, -1.558395801551953e+00, -9.304346985421443e-01, -9.167793586911410e-01, -8.086215729015694e-01, -6.430019117101857e-01, -4.470238381525331e-01, -1.576538661647645e-01, 1.304714046334599e-02, -1.141785820168380e-01, -3.214277923505050e-02, -3.635050530014709e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.688724938571520e-06, 6.005543027648437e-06, 6.479335632872433e-06, 7.194457169398571e-06, 8.275650896907322e-06, 9.857356486699217e-06, 1.175257939393042e-05, 1.116169478616919e-05, -1.251608190198178e-05, -1.968398073392613e-04, -1.389143487654992e-03, -2.480408874006964e-03, -4.536266157670191e-03, -1.007571031186911e-02, -2.181589791469420e-02, -6.455835912606990e-01, -1.715687115544467e+01, -5.686489271950067e+01, -7.540427637811260e+01, -8.382873829204205e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

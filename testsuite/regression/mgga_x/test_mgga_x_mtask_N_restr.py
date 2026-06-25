
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mtask_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mtask", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.361612269942702e+00, -5.252586064763024e+00, -5.099706589227537e+00, -4.887691507803289e+00, -4.598244875759620e+00, -4.211690911801842e+00, -3.710747329513030e+00, -3.086136683898132e+00, -2.340293352913607e+00, -1.505778895872497e+00, -6.053580175422330e-01, -4.006781714135746e-01, -5.779861432883656e-01, -4.967440090755351e-01, -3.289235181511118e-01, -1.634811287636319e-01, -5.755625637024131e-02, -2.027958218573584e-02, -3.068278880405033e-03, -1.408030046087701e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mtask_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mtask", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.329960637436913e+00, -6.170205012524473e+00, -5.945476517206275e+00, -5.632383613434905e+00, -5.202168218851061e+00, -4.622843473123229e+00, -3.867305036046026e+00, -2.944302989395727e+00, -2.034198378597189e+00, -1.481401815310055e+00, -9.537980901319935e-01, -9.492318619027448e-01, -9.198304978492059e-01, -6.901674341461258e-01, -3.920350086099049e-01, -5.849282557481376e-02, 9.380786155911477e-02, -1.848064864693897e-02, -5.486183481309843e-03, -2.713603708135237e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mtask_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mtask", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.394717579060446e-05, -2.597950554064094e-05, -2.920152719206554e-05, -3.452903392625121e-05, -4.387885597188392e-05, -6.171122119469237e-05, -9.972124268670281e-05, -1.916072319600002e-04, -4.171168394894394e-04, -8.380152049388439e-04, -3.208717299657062e-03, -4.389454131148230e-03, -2.255331678613368e-02, -5.947776051481963e-02, -3.000193182785794e-01, -3.154828520346252e+00, -3.324282817544121e+01, -4.943793953701419e+01, 3.782116661265238e+02, 1.768082921173892e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mtask_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mtask", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.448918291140184e-02, 3.519971521610954e-02, 3.624206687121828e-02, 3.778209872434666e-02, 4.007551385182859e-02, 4.350659151687648e-02, 4.855281893808892e-02, 5.504485699494233e-02, 5.682679157262543e-02, 4.075026444346920e-02, 4.248422335583787e-02, 4.091990708699287e-02, 8.358898863216629e-02, 1.098425780691907e-01, 1.686890885247970e-01, 2.932488886804266e-01, 2.465202690286765e-01, 1.166648165931914e-02, 5.792908297398338e-06, 5.212273259069009e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

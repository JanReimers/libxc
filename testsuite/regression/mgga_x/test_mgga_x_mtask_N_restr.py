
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.361612269942701e+00, -5.252586064763023e+00, -5.099706589227536e+00, -4.887691507803289e+00, -4.598244875759620e+00, -4.211690911801842e+00, -3.710747329513028e+00, -3.086136683898131e+00, -2.340293352913607e+00, -1.505778895872496e+00, -6.053580175422331e-01, -4.006781714135746e-01, -5.779861432883656e-01, -4.967440090755351e-01, -3.289235181511118e-01, -1.634811287636319e-01, -5.755625637024125e-02, -2.027958218573584e-02, -3.068278880405030e-03, -1.408030046087700e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.329960637436911e+00, -6.170205012524470e+00, -5.945476517206274e+00, -5.632383613434905e+00, -5.202168218851061e+00, -4.622843473123230e+00, -3.867305036046023e+00, -2.944302989395725e+00, -2.034198378597187e+00, -1.481401815310053e+00, -9.537980901319940e-01, -9.492318619027447e-01, -9.198304978492057e-01, -6.901674341461258e-01, -3.920350086099048e-01, -5.849282557481360e-02, 9.380786155911414e-02, -1.848064864693895e-02, -5.486183481309840e-03, -2.713603708135234e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.394717579060447e-05, -2.597950554064095e-05, -2.920152719206555e-05, -3.452903392625124e-05, -4.387885597188384e-05, -6.171122119469225e-05, -9.972124268670286e-05, -1.916072319600003e-04, -4.171168394894407e-04, -8.380152049388441e-04, -3.208717299657059e-03, -4.389454131148228e-03, -2.255331678613365e-02, -5.947776051481959e-02, -3.000193182785797e-01, -3.154828520346259e+00, -3.324282817544113e+01, -4.943793953701432e+01, 3.782116661265236e+02, 1.768082921173892e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.448918291140182e-02, 3.519971521610956e-02, 3.624206687121827e-02, 3.778209872434671e-02, 4.007551385182855e-02, 4.350659151687641e-02, 4.855281893808897e-02, 5.504485699494238e-02, 5.682679157262558e-02, 4.075026444346921e-02, 4.248422335583783e-02, 4.091990708699283e-02, 8.358898863216623e-02, 1.098425780691907e-01, 1.686890885247972e-01, 2.932488886804270e-01, 2.465202690286757e-01, 1.166648165931919e-02, 5.792908297398527e-06, 5.212273259067122e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

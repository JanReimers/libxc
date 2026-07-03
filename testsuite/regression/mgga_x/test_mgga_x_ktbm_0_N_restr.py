
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.783280725333357e+00, -4.689675880166710e+00, -4.558538139138109e+00, -4.376924812180761e+00, -4.129520850941524e+00, -3.800285509365914e+00, -3.376209867018110e+00, -2.853227316419918e+00, -2.240986734728791e+00, -1.569509312643225e+00, -9.650948236095659e-01, -6.338563840829780e-01, -5.715095542727286e-01, -4.892940386532726e-01, -3.457280612032649e-01, -1.957742327132897e-01, -8.518009489165018e-02, -2.715168535468286e-02, -5.621687011311813e-03, -6.218871262902170e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.963499330068055e+00, -5.832706550288616e+00, -5.649322110538499e+00, -5.395100335826464e+00, -5.048455575830316e+00, -4.587193483293589e+00, -3.995973886042721e+00, -3.283975542363722e+00, -2.519100610418222e+00, -1.809911974596404e+00, -1.163630439575820e+00, -7.886834766730100e-01, -7.871882878602674e-01, -6.105332352656886e-01, -4.016869407140219e-01, -2.390387873004976e-01, -1.094238127399299e-01, -3.530761971736636e-02, -7.320401719403853e-03, -8.098354704827262e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.046833122668088e-06, -8.706951923760289e-06, -9.748497656857383e-06, -1.145828598578347e-05, -1.442610112385810e-05, -1.999118010516030e-05, -3.155605846102800e-05, -5.871949534642218e-05, -1.287230901913407e-04, -2.951440845330503e-04, -7.196747592034717e-04, -4.427375447624937e-03, -2.016650570813205e-02, -4.790508190071485e-02, -1.393321274221891e-01, -3.576479144842211e-01, -8.942511818369006e-01, -5.605577837433427e+00, -1.274947319264170e+02, -1.090892103207482e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.195087832920724e-03, 8.351454575303273e-03, 8.580101771286134e-03, 8.916446047191185e-03, 9.414650784728636e-03, 1.015659135565863e-02, 1.125414737352168e-02, 1.277284318534751e-02, 1.411447967783017e-02, 1.180136270667549e-02, 4.622649040525083e-03, -1.118510306494997e-04, 3.164432375166343e-02, 5.089801753441543e-02, 5.496489699606549e-02, 3.057312660823753e-02, 6.969315193250281e-03, 1.388925503476047e-03, 2.817706441600219e-04, 3.310918442148463e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.783280725333357e+00, -4.689675880166711e+00, -4.558538139138110e+00, -4.376924812180761e+00, -4.129520850941524e+00, -3.800285509365913e+00, -3.376209867018110e+00, -2.853227316419919e+00, -2.240986734728790e+00, -1.569509312643225e+00, -9.650948236095659e-01, -6.338563840829780e-01, -5.715095542727286e-01, -4.892940386532726e-01, -3.457280612032649e-01, -1.957742327132897e-01, -8.518009489165021e-02, -2.715168535468286e-02, -5.621687011311815e-03, -6.218871262902171e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.963499330068056e+00, -5.832706550288616e+00, -5.649322110538502e+00, -5.395100335826462e+00, -5.048455575830316e+00, -4.587193483293589e+00, -3.995973886042720e+00, -3.283975542363724e+00, -2.519100610418219e+00, -1.809911974596405e+00, -1.163630439575821e+00, -7.886834766730101e-01, -7.871882878602675e-01, -6.105332352656888e-01, -4.016869407140220e-01, -2.390387873004977e-01, -1.094238127399301e-01, -3.530761971736638e-02, -7.320401719403854e-03, -8.098354704827263e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.046833122668088e-06, -8.706951923760293e-06, -9.748497656857384e-06, -1.145828598578346e-05, -1.442610112385810e-05, -1.999118010516031e-05, -3.155605846102800e-05, -5.871949534642218e-05, -1.287230901913406e-04, -2.951440845330502e-04, -7.196747592034719e-04, -4.427375447624938e-03, -2.016650570813206e-02, -4.790508190071487e-02, -1.393321274221891e-01, -3.576479144842212e-01, -8.942511818369010e-01, -5.605577837433434e+00, -1.274947319264169e+02, -1.090892103207483e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.195087832920727e-03, 8.351454575303278e-03, 8.580101771286135e-03, 8.916446047191186e-03, 9.414650784728636e-03, 1.015659135565863e-02, 1.125414737352169e-02, 1.277284318534752e-02, 1.411447967783012e-02, 1.180136270667551e-02, 4.622649040525082e-03, -1.118510306494502e-04, 3.164432375166343e-02, 5.089801753441545e-02, 5.496489699606546e-02, 3.057312660823754e-02, 6.969315193250360e-03, 1.388925503476054e-03, 2.817706441600224e-04, 3.310918442148421e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.784900100154619e-02, -5.581923947848878e-02, 7.314382810123925e-03, 2.223932093147890e-04, 7.338468095438852e-08, 2.344645596802505e-02, 5.639361640164806e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.165564406003734e-02, -8.135505232775267e-02, -6.277209345565195e-02, -6.243666156579045e-02, -8.002742525912176e-02, -7.889698311482209e-02, -4.049825611236805e-04, 6.914299636342820e-01, 1.125159554109007e-02, 4.174968765424959e-01, 3.487517832694115e-02, 3.335880777426977e-02, 6.422490371617831e-04, 1.256246966524829e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.787979010461380e-05, 0.000000000000000e+00, -1.778959373282284e-05, -1.802595010840745e-04, 0.000000000000000e+00, -1.802740003130842e-04, 1.905835811085157e-02, 0.000000000000000e+00, 1.645918843322738e-02, 5.409348988640016e-01, 0.000000000000000e+00, -7.970083990828932e+01, -6.565618947870561e+01, 0.000000000000000e+00, -8.753107386658823e+05, -2.224994163101444e+00, 0.000000000000000e+00, -1.930306394230921e+02, -1.051642717269086e+01, 0.000000000000000e+00, -4.194897595003529e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.508670543603678e-03, 2.498750775542549e-03, 5.166165533263341e-03, 5.163706835467790e-03, 9.008081578857900e-03, 9.828090974865590e-03, -1.912259339587014e-02, 2.753653556492746e-03, 1.570151910786815e-01, 3.631734307709729e-04, 1.349998746453378e-06, 2.831382738507208e-03, 1.327958654631000e-14, 1.829966171234195e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

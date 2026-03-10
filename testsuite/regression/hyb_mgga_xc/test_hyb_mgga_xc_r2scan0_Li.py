
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_r2scan0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.553712753134264e+00, -1.084190630162943e+00, -2.593359585600692e-01, -1.382295523855105e-01, -5.388045976042748e-02, -5.520449675832912e-03, -1.660642897655507e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_r2scan0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037220005855198e+00, -2.039010756668838e+00, -1.408603451357251e+00, -1.409791124862318e+00, -2.412839197534362e-01, -2.790894399734227e-01, -1.838826623154518e-01, 7.342052413725564e-02, -7.465727982344159e-02, -9.138724344811609e-02, -9.148968588257865e-03, 2.406948429836035e-01, -4.594790983715227e-05, -1.347139219250732e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.480969810400665e-04, 3.376676096858210e-05, -1.475061752035829e-04, -5.692219619783855e-04, 1.486544711016959e-04, -5.664017721550684e-04, -1.759774983784816e-01, 3.686155290429981e-02, -1.244816668357080e-01, -5.349674397142210e-01, 4.249088087620088e+00, -6.149261413633559e+03, 7.422080438567647e+00, 1.567412608661204e+02, -5.315958140639254e+06, 1.831265699291777e+01, 5.982918252051841e+00, -5.496590141516760e+03, 3.100991507787624e+04, 1.294551542135600e+04, 6.472757710677999e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan0_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.274308498379820e-03, 7.266627942795727e-03, 9.518491949545269e-03, 9.498850837359020e-03, 4.111651168913504e-02, 2.878237822160228e-02, 2.307472410310620e-02, -1.849260579190867e-03, -4.815485447379558e-03, -1.852473212654701e-01, -9.235433548631923e-11, 8.018066139379927e-02, -7.436176314524390e-20, -1.666241956151311e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

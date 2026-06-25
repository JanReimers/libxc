
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lspbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lspbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303321034227976e+00, -4.221598571558403e+00, -4.107194674281462e+00, -3.948945291411328e+00, -3.733790091828519e+00, -3.448440614432222e+00, -3.083248600548713e+00, -2.638998940992983e+00, -2.135011595643816e+00, -1.607618271423781e+00, -1.080698098249645e+00, -6.643881867682838e-01, -5.627372181645169e-01, -4.720093530264365e-01, -3.489759119620256e-01, -2.276927840743269e-01, -1.180616641327495e-01, -3.441691478117849e-02, -1.245974458509805e-04, 6.914845661377403e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lspbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lspbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379646245584681e+00, -5.265254042996847e+00, -5.104881302813614e+00, -4.882568192724261e+00, -4.579356800428314e+00, -4.175387187345647e+00, -3.655219525185377e+00, -3.018777476163899e+00, -2.301909309474415e+00, -1.606210224458040e+00, -1.050425542344040e+00, -7.994957459539954e-01, -7.153401792166754e-01, -5.551248597626453e-01, -3.619731259940165e-01, -2.180629971508522e-01, -1.401307024968201e-01, -6.263643688074763e-02, -1.608757570870679e-03, 2.765908775127392e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lspbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lspbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.842506612040195e-06, -4.155146076133577e-06, -4.648344640303441e-06, -5.458014392578446e-06, -6.864637815326388e-06, -9.511295127118672e-06, -1.507496778853030e-05, -2.865785290775111e-05, -6.873620330797469e-05, -2.162053337328381e-04, -1.040090820333466e-03, -6.929411134817793e-03, -1.299402938054255e-02, -2.757492894347173e-02, -9.736202413185717e-02, -4.579802022194648e-01, -1.171727244265967e+00, 3.773786752076314e+01, 3.927802177682109e+02, -3.898710850049763e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

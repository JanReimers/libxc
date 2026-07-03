
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_gaussian_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303462472064557e+00, -4.221748098164376e+00, -4.107356579054446e+00, -3.949126655533578e+00, -3.734003244208170e+00, -3.448708580346396e+00, -3.083618356435542e+00, -2.639576367620681e+00, -2.136051387989613e+00, -1.609596458293935e+00, -1.082693181787878e+00, -6.644472722622902e-01, -5.627470592796299e-01, -4.720748761692982e-01, -3.492468222990486e-01, -2.286341265656828e-01, -1.207833536529711e-01, -4.187677833833180e-02, -8.769444219080864e-03, -9.701619348755269e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_gaussian_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379096336868938e+00, -5.264673953854031e+00, -5.104255202776301e+00, -4.881870171078257e+00, -4.578542318152250e+00, -4.174374687735490e+00, -3.653847857546420e+00, -3.016703355329986e+00, -2.298394890875365e+00, -1.600228153031688e+00, -1.044792741757484e+00, -7.992736865666538e-01, -7.153012585693048e-01, -5.548834933527484e-01, -3.611013721111250e-01, -2.158497476866672e-01, -1.361087667962936e-01, -5.452646092864809e-02, -1.167947471387767e-02, -1.293530586814711e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_gaussian_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.850430494728723e-06, -4.164054932224573e-06, -4.658883170391903e-06, -5.471418540608943e-06, -6.883538845058265e-06, -9.542129248120469e-06, -1.513664229973149e-05, -2.882089668762823e-05, -6.935455824592987e-05, -2.196739392332881e-04, -1.062178568186222e-03, -6.953551488788674e-03, -1.301336363436286e-02, -2.769706054710236e-02, -9.852380141490524e-02, -4.765525709732916e-01, -1.690373080508036e+00, -2.950224989268804e+00, -3.571486556896215e+00, -3.945309514911778e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

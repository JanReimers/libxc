
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_apf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.387567887558590e+00, -3.323533973332105e+00, -3.233849196871841e+00, -3.109703178443567e+00, -2.940730524196968e+00, -2.716254796802349e+00, -2.428223420294388e+00, -2.076470127958124e+00, -1.675531437679459e+00, -1.256370381428442e+00, -8.467887795619363e-01, -5.573793343703456e-01, -4.873630043906618e-01, -4.023965801211592e-01, -2.903114314612401e-01, -1.835781552552096e-01, -1.013987307156473e-01, -4.704894720330392e-02, -2.159699419904767e-02, -1.248876486047896e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_apf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.281159425233084e+00, -4.192368820797368e+00, -4.067861161900387e+00, -3.895205461796202e+00, -3.659585926056638e+00, -3.345345549606490e+00, -2.939883502154232e+00, -2.441427965628454e+00, -1.872904338940107e+00, -1.304226026695871e+00, -8.564651492566062e-01, -7.047482657836702e-01, -6.330069185098419e-01, -5.069714099559843e-01, -3.405375676686104e-01, -1.874206059737857e-01, -9.502467594325259e-02, -3.818403719458545e-02, -1.043343961015213e-02, -2.605562176245074e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_apf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.300441172865355e-06, -2.492854560666981e-06, -2.796929891992294e-06, -3.297389041024903e-06, -4.170014844827056e-06, -5.820779836811427e-06, -9.319855449214763e-06, -1.798412647200508e-05, -4.427614086137676e-05, -1.465966839831063e-04, -7.125914211917687e-04, -2.118829087789625e-03, -1.483679353301339e-03, -7.274220033358314e-03, -3.825038030423373e-02, -2.962492372248121e-01, -2.698519835977142e+00, -5.512360681767257e+01, -4.996056606714161e+03, -2.969706734609100e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

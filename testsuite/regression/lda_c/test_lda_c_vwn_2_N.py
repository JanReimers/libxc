
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vwn_2_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110985881e-01, -1.179948578928934e-01, -1.171517400878819e-01, -1.159432736515825e-01, -1.142140701725737e-01, -1.117459498899519e-01, -1.082363239116926e-01, -1.032743270821437e-01, -9.632887045519051e-02, -8.682050309454950e-02, -7.433691471772023e-02, -6.096135396566790e-02, -5.706913625606713e-02, -5.287306356279194e-02, -4.437065877663218e-02, -3.247083085615147e-02, -1.925321415081073e-02, -8.238019905181136e-03, -2.230212031740047e-03, -3.134819531845416e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vwn_2_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vwn_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835878963110e-01, -1.281854061318648e-01, -1.275854979999261e-01, -1.275893611687606e-01, -1.267263127998715e-01, -1.267346174277078e-01, -1.254926675417479e-01, -1.255108248304733e-01, -1.237223696229587e-01, -1.237630560922186e-01, -1.211829853414317e-01, -1.212774735257419e-01, -1.175381885874673e-01, -1.177693924731159e-01, -1.122846303341219e-01, -1.128953131558714e-01, -1.045928126353211e-01, -1.063939941359222e-01, -9.280204761113112e-02, -9.893939987335718e-02, -7.395190352041803e-02, -9.650945575116635e-02, -5.583040286118472e-02, -1.093913209121988e-01, -5.216575854537687e-02, -1.075929323125821e-01, -4.875185732407991e-02, -9.780635845891963e-02, -4.121826426432323e-02, -8.659998107952084e-02, -3.065009531265961e-02, -7.209732311945810e-02, -1.904600118391921e-02, -5.250106085402667e-02, -9.057203341506439e-03, -2.767603756845385e-02, -2.791919986580487e-03, -5.847691322463971e-03, -4.149753024268813e-04, 5.186261095286490e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

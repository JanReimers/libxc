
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.185824110985880e-01, -1.179948578928937e-01, -1.171517400878817e-01, -1.159432736515824e-01, -1.142140701725734e-01, -1.117459498899519e-01, -1.082363239116926e-01, -1.032743270821439e-01, -9.632887045519040e-02, -8.682050309454950e-02, -7.433691471772014e-02, -6.096135396566789e-02, -5.706913625606695e-02, -5.287306356279204e-02, -4.437065877663212e-02, -3.247083085615139e-02, -1.925321415081074e-02, -8.238019905181146e-03, -2.230212031740049e-03, -3.134819531845421e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.281835878963107e-01, -1.281854061318646e-01, -1.275854979999264e-01, -1.275893611687609e-01, -1.267263127998713e-01, -1.267346174277076e-01, -1.254926675417478e-01, -1.255108248304732e-01, -1.237223696229583e-01, -1.237630560922183e-01, -1.211829853414316e-01, -1.212774735257418e-01, -1.175381885874674e-01, -1.177693924731159e-01, -1.122846303341222e-01, -1.128953131558717e-01, -1.045928126353210e-01, -1.063939941359221e-01, -9.280204761113114e-02, -9.893939987335715e-02, -7.395190352041775e-02, -9.650945575116653e-02, -5.583040286118478e-02, -1.093913209121985e-01, -5.216575854537660e-02, -1.075929323125820e-01, -4.875185732408013e-02, -9.780635845891958e-02, -4.121826426432311e-02, -8.659998107952098e-02, -3.065009531265947e-02, -7.209732311945817e-02, -1.904600118391920e-02, -5.250106085402671e-02, -9.057203341506458e-03, -2.767603756845377e-02, -2.791919986580491e-03, -5.847691322463941e-03, -4.149753024268813e-04, 5.186261095286596e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

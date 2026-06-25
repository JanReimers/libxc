
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pk09_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830584555e-01, -1.176271595151272e-01, -1.167982715145944e-01, -1.156068116036892e-01, -1.138955450264796e-01, -1.114415414168417e-01, -1.079330874596692e-01, -1.029465313299252e-01, -9.594398894945066e-02, -8.637554856652731e-02, -7.392824575857673e-02, -6.057949368224434e-02, -5.671116956979978e-02, -5.260691186631244e-02, -4.420477623791164e-02, -3.234080773180594e-02, -1.913978482189134e-02, -8.052942515924585e-03, -2.101415916239598e-03, -3.983094981619686e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pk09_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pk09", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276144919237018e-01, -1.276163197328802e-01, -1.270443557957913e-01, -1.270482381963221e-01, -1.262224806815017e-01, -1.262308231260365e-01, -1.250367686624881e-01, -1.250549971520489e-01, -1.233243338706289e-01, -1.233651412251685e-01, -1.208475219178590e-01, -1.209421550994088e-01, -1.172565173024277e-01, -1.174875741879832e-01, -1.120236462553423e-01, -1.126319744574724e-01, -1.042931647690509e-01, -1.060793157284672e-01, -9.242532144993426e-02, -9.848174220489393e-02, -7.353599472709535e-02, -9.594410007561810e-02, -5.505754839048002e-02, -1.098214940823715e-01, -5.136375099000547e-02, -1.082983264550166e-01, -4.801467659817035e-02, -9.860772127472188e-02, -4.051436631341427e-02, -8.801595354201397e-02, -2.988767476162645e-02, -7.453106926370746e-02, -1.862223950240550e-02, -5.431062723406463e-02, -8.641634187311169e-03, -3.072039374132611e-02, -2.696990132949655e-03, -2.861208707585909e-03, -5.143809732998326e-04, 7.401269787424676e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

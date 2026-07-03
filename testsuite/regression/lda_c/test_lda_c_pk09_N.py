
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830586474e-01, -1.176271595149616e-01, -1.167982715148291e-01, -1.156068116038912e-01, -1.138955450264618e-01, -1.114415414168178e-01, -1.079330874596145e-01, -1.029465313299409e-01, -9.594398894943681e-02, -8.637554856653867e-02, -7.392824575858586e-02, -6.057949368223978e-02, -5.671116956979306e-02, -5.260691186631106e-02, -4.420477623791037e-02, -3.234080773180480e-02, -1.913978482189092e-02, -8.052942515924614e-03, -2.101415916239422e-03, -3.983094981609103e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276144919239813e-01, -1.276163197331712e-01, -1.270443557955924e-01, -1.270482381959348e-01, -1.262224806818104e-01, -1.262308231266914e-01, -1.250367686629164e-01, -1.250549971523127e-01, -1.233243338704216e-01, -1.233651412254057e-01, -1.208475219178334e-01, -1.209421550994912e-01, -1.172565173023434e-01, -1.174875741879545e-01, -1.120236462554264e-01, -1.126319744575657e-01, -1.042931647690197e-01, -1.060793157284647e-01, -9.242532144993813e-02, -9.848174220496055e-02, -7.353599472712423e-02, -9.594410007562527e-02, -5.505754839047166e-02, -1.098214940823587e-01, -5.136375098999645e-02, -1.082983264550034e-01, -4.801467659816812e-02, -9.860772127471834e-02, -4.051436631341328e-02, -8.801595354200874e-02, -2.988767476162559e-02, -7.453106926370484e-02, -1.862223950240669e-02, -5.431062723406230e-02, -8.641634187311127e-03, -3.072039374132483e-02, -2.696990132949943e-03, -2.861208707591924e-03, -5.143809732987127e-04, 7.401269787398117e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

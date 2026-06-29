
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182035830582467e-01, -1.176271595152394e-01, -1.167982715147400e-01, -1.156068116039232e-01, -1.138955450263915e-01, -1.114415414166910e-01, -1.079330874596655e-01, -1.029465313299959e-01, -9.594398894940767e-02, -8.637554856653303e-02, -7.392824575858047e-02, -6.057949368223286e-02, -5.671116956979553e-02, -5.260691186630762e-02, -4.420477623790985e-02, -3.234080773180502e-02, -1.913978482189093e-02, -8.052942515924831e-03, -2.101415916239494e-03, -3.983094981606465e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.276144919230892e-01, -1.276163197327191e-01, -1.270443557961904e-01, -1.270482381964978e-01, -1.262224806818052e-01, -1.262308231263309e-01, -1.250367686628285e-01, -1.250549971525612e-01, -1.233243338708011e-01, -1.233651412247662e-01, -1.208475219173546e-01, -1.209421550993905e-01, -1.172565173022965e-01, -1.174875741882467e-01, -1.120236462554668e-01, -1.126319744577013e-01, -1.042931647690053e-01, -1.060793157284226e-01, -9.242532144991630e-02, -9.848174220496597e-02, -7.353599472710944e-02, -9.594410007562298e-02, -5.505754839045890e-02, -1.098214940823504e-01, -5.136375098999892e-02, -1.082983264550021e-01, -4.801467659816277e-02, -9.860772127472024e-02, -4.051436631341335e-02, -8.801595354200900e-02, -2.988767476162497e-02, -7.453106926370619e-02, -1.862223950240650e-02, -5.431062723406370e-02, -8.641634187311242e-03, -3.072039374132578e-02, -2.696990132950096e-03, -2.861208707588971e-03, -5.143809732984219e-04, 7.401269787377847e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

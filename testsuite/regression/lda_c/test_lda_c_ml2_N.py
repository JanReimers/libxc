
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ml2_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.208372193699435e-02, -4.203949793949455e-02, -4.197454334430661e-02, -4.187828276266797e-02, -4.173380715978531e-02, -4.151305995789378e-02, -4.116728436491649e-02, -4.060706396710661e-02, -3.966001321652812e-02, -3.799860948113577e-02, -3.523836433237418e-02, -3.220378183818125e-02, -3.082353590846247e-02, -2.874845361514086e-02, -2.451383705313481e-02, -1.772038630756222e-02, -9.440119719806123e-03, -3.028218446954696e-03, -4.743070474483890e-04, -3.077642588319238e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ml2_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.279959105902807e-02, -4.279954199031387e-02, -4.276848596853602e-02, -4.276838286437012e-02, -4.272276640412827e-02, -4.272254845547917e-02, -4.265493628062082e-02, -4.265447199561646e-02, -4.255295641507731e-02, -4.255195850101768e-02, -4.239670924945777e-02, -4.239454871283851e-02, -4.215081268194249e-02, -4.214616120388157e-02, -4.174885344580445e-02, -4.173947932433150e-02, -4.105557137367690e-02, -4.104371656497188e-02, -3.976837000066887e-02, -3.983274121913359e-02, -3.723696651204533e-02, -3.827875352037186e-02, -3.366920301862453e-02, -4.012790538029102e-02, -3.220625324645722e-02, -4.039545216665327e-02, -3.020570140260225e-02, -3.868678456123650e-02, -2.584497317570520e-02, -3.674099398204243e-02, -1.864219354492756e-02, -3.345031573846589e-02, -9.793708550314804e-03, -2.721261726274903e-02, -3.057298809335133e-03, -1.786716867815103e-02, -4.653534948357335e-04, -8.664167095130714e-03, -2.979516301109951e-05, -2.651294905819221e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

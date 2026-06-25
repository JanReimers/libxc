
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.208372193699389e-02, -4.203949793949235e-02, -4.197454334430849e-02, -4.187828276266654e-02, -4.173380715978994e-02, -4.151305995789438e-02, -4.116728436491566e-02, -4.060706396710735e-02, -3.966001321652644e-02, -3.799860948113569e-02, -3.523836433237410e-02, -3.220378183818123e-02, -3.082353590846242e-02, -2.874845361514081e-02, -2.451383705313478e-02, -1.772038630756221e-02, -9.440119719806123e-03, -3.028218446954693e-03, -4.743070474483879e-04, -3.077642588319211e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.279959105902800e-02, -4.279954199031372e-02, -4.276848596853172e-02, -4.276838286436672e-02, -4.272276640413118e-02, -4.272254845548233e-02, -4.265493628061848e-02, -4.265447199561416e-02, -4.255295641508548e-02, -4.255195850102626e-02, -4.239670924945878e-02, -4.239454871283952e-02, -4.215081268194103e-02, -4.214616120388068e-02, -4.174885344580569e-02, -4.173947932433295e-02, -4.105557137367434e-02, -4.104371656496916e-02, -3.976837000066873e-02, -3.983274121913365e-02, -3.723696651204522e-02, -3.827875352037166e-02, -3.366920301862453e-02, -4.012790538029107e-02, -3.220625324645716e-02, -4.039545216665308e-02, -3.020570140260223e-02, -3.868678456123642e-02, -2.584497317570518e-02, -3.674099398204232e-02, -1.864219354492755e-02, -3.345031573846589e-02, -9.793708550314804e-03, -2.721261726274899e-02, -3.057298809335133e-03, -1.786716867815104e-02, -4.653534948357318e-04, -8.664167095130775e-03, -2.979516301109889e-05, -2.651294905819246e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

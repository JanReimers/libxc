
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_corrksdt_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_corrksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.270595102473946e+00, -4.186004893587045e+00, -4.067440766005532e+00, -3.903132477980237e+00, -3.679104157614214e+00, -3.380666987338108e+00, -2.996043570418785e+00, -2.523095533569751e+00, -1.979502511429918e+00, -1.416561769315040e+00, -9.455972314065658e-01, -7.287868704849053e-01, -6.444802239017706e-01, -5.233343222643128e-01, -3.669047189728885e-01, -2.165286600394479e-01, -1.029332834432988e-01, -3.620032935011326e-02, -8.186047547198013e-03, -9.623418469938404e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_corrksdt_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_corrksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.666425419198426e+00, -5.666382044247111e+00, -5.553800066808106e+00, -5.553709437298384e+00, -5.395962598075775e+00, -5.395772395685907e+00, -5.177275408491783e+00, -5.176873636478469e+00, -4.879207245154036e+00, -4.878350355165644e+00, -4.482375646460508e+00, -4.480521471230673e+00, -3.971506006881902e+00, -3.967404606802599e+00, -3.344735874823818e+00, -3.335352208767868e+00, -2.628126843874795e+00, -2.605537749604755e+00, -1.896312266191623e+00, -1.838220846559146e+00, -1.302533289857050e+00, -1.152299893983622e+00, -1.019658533384328e+00, -7.588705555572978e-01, -8.990744809692738e-01, -6.606423144649484e-01, -7.271537491068457e-01, -5.486089863777587e-01, -5.055400665275772e-01, -3.862713209331174e-01, -2.941693176259660e-01, -2.293420913952249e-01, -1.373273733931715e-01, -1.134749840659329e-01, -4.769828213147749e-02, -4.370845582179678e-02, -1.079706660866782e-02, -1.090888951515239e-02, -1.277379354089894e-03, -1.361196289960424e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

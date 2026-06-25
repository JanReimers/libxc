
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_absp4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.957912502274731e+01, 4.799425522745656e+01, 4.582540450355998e+01, 4.292129281026221e+01, 3.915190904044216e+01, 3.447179464998960e+01, 2.901373038739628e+01, 2.317490460268636e+01, 1.756843589398921e+01, 1.249165774716039e+01, 6.386421371780197e+00, 1.299052114887336e+00, 8.123944648500270e-01, 6.932458811568424e-01, 5.215059038349098e-01, 3.856984710651756e-01, 3.141030355350308e-01, 2.784008755679810e-01, 2.585380117106327e-01, 2.462408636611536e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_absp4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.473688316016710e+01, 5.214995074885058e+01, 4.861545482124495e+01, 4.389353854661505e+01, 3.778492890370846e+01, 3.023748653979354e+01, 2.150513621317655e+01, 1.231393297814059e+01, 3.935606912985987e+00, -1.777666833753795e+00, -1.882653948636784e+00, 1.086514249341313e+00, 1.003090935040730e+00, 4.799340439374603e-01, 2.010220838721888e-02, -2.170526078775770e-01, -2.816642696852891e-01, -2.750787792249433e-01, -2.583956158946009e-01, -2.462391228161097e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_absp4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.993079061462736e-04, 3.182041850204812e-04, 3.474599343257774e-04, 3.942336940630188e-04, 4.725449526380672e-04, 6.126250698306271e-04, 8.881048271483517e-04, 1.508366806567291e-03, 3.197896874412853e-03, 9.093220405196587e-03, 3.336419843665531e-02, 8.654806733534842e-02, 1.303633425554996e-01, 2.509560638465776e-01, 8.000495540733951e-01, 4.604485286105099e+00, 5.458183648617075e+01, 1.665429655602464e+03, 1.876716988040673e+05, 1.388367553066988e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

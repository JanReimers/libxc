
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.416958125521993e-02, -6.312637738301730e-02, -6.163072241400870e-02, -5.948951672646454e-02, -5.643118954302587e-02, -5.208084106291071e-02, -4.594658889020095e-02, -3.748942196509718e-02, -2.658762897712945e-02, -1.530506669210152e-02, -1.128146794798092e-02, -4.304648537801434e-02, -5.250728346012794e-02, -3.667933745433601e-02, -1.931666804233494e-02, -5.203550639855579e-03, -3.654427458318343e-04, -4.114485394755146e-06, -4.159597299848578e-09, -1.334574811773237e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.322085888736982e-01, -1.312391591359406e-01, -1.298314957957055e-01, -1.277774479130787e-01, -1.247564303852145e-01, -1.202548067505437e-01, -1.133993964885090e-01, -1.026034833953797e-01, -8.509980657600030e-02, -5.967713911699969e-02, -4.736878010641916e-02, -8.869123855576863e-02, -8.266016964367368e-02, -7.911980385071618e-02, -6.027770679245756e-02, -2.417736784287558e-02, -2.167279204418750e-03, -2.628932870430465e-05, -2.718012729283592e-08, -8.828530856188871e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.180696874898097e-07, 7.661538333463757e-07, 8.407538910560604e-07, 9.602851448977965e-07, 1.160689289055329e-06, 1.518447733184908e-06, 2.213408331147116e-06, 3.715807760615456e-06, 7.376996462873856e-06, 1.790482706865915e-05, 9.644580044941250e-05, 3.462996523813402e-03, 9.453056391940991e-03, 1.488351403583653e-02, 3.784914620196298e-02, 1.010349927311371e-01, 1.211804179701340e-01, 4.892863643110290e-02, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.416958125521996e-02, -6.312637738301730e-02, -6.163072241400869e-02, -5.948951672646458e-02, -5.643118954302589e-02, -5.208084106291071e-02, -4.594658889020096e-02, -3.748942196509719e-02, -2.658762897712946e-02, -1.530506669210151e-02, -1.128146794798092e-02, -4.304648537801435e-02, -5.250728346012794e-02, -3.667933745433601e-02, -1.931666804233495e-02, -5.203550639855586e-03, -3.654427458318343e-04, -4.114485394753412e-06, -4.159597299414897e-09, -1.334573185469978e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.322085888736983e-01, -1.312391591359406e-01, -1.298314957957055e-01, -1.277774479130788e-01, -1.247564303852146e-01, -1.202548067505437e-01, -1.133993964885091e-01, -1.026034833953797e-01, -8.509980657600033e-02, -5.967713911699968e-02, -4.736878010641916e-02, -8.869123855576863e-02, -8.266016964367368e-02, -7.911980385071618e-02, -6.027770679245757e-02, -2.417736784287561e-02, -2.167279204418749e-03, -2.628932870429285e-05, -2.718012729707803e-08, -8.828528780429641e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.180696874898097e-07, 7.661538333463756e-07, 8.407538910560604e-07, 9.602851448977967e-07, 1.160689289055329e-06, 1.518447733184909e-06, 2.213408331147116e-06, 3.715807760615455e-06, 7.376996462873855e-06, 1.790482706865915e-05, 9.644580044941248e-05, 3.462996523813402e-03, 9.453056391940991e-03, 1.488351403583653e-02, 3.784914620196298e-02, 1.010349927311372e-01, 1.211804179701332e-01, 4.892863643110290e-02, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbeint_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.030867133091318e-02, -6.927946885295855e-02, -6.780239372967085e-02, -6.568454596829799e-02, -6.265235221916654e-02, -5.832234137473740e-02, -5.217502722733706e-02, -4.358842476737312e-02, -3.221274501157791e-02, -1.976488158637067e-02, -1.498164245286624e-02, -4.688660181109189e-02, -5.469296581835577e-02, -4.024501217850669e-02, -2.309748045150334e-02, -7.183468744630807e-03, -5.740696037209517e-04, -6.734294450083667e-06, -6.846602267334551e-09, -2.197380190131770e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbeint_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.360913981549132e-01, -1.352080774041992e-01, -1.339268260665179e-01, -1.320604648890023e-01, -1.293232245901978e-01, -1.252631916051703e-01, -1.191242788619965e-01, -1.095412546670811e-01, -9.400066401443100e-02, -7.041251012393945e-02, -5.772707975920659e-02, -8.889511819422380e-02, -8.129166240178334e-02, -7.934503521963646e-02, -6.472018111450467e-02, -3.086061767924567e-02, -3.332934738743386e-03, -4.292177244856516e-05, -4.473201587013359e-08, -1.453617406448994e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbeint_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.896115153934564e-07, 7.367218193402125e-07, 8.099640409945279e-07, 9.276950428001033e-07, 1.126073613383195e-06, 1.483138675290015e-06, 2.186750433065839e-06, 3.749424305625472e-06, 7.768099292001842e-06, 2.039836446655421e-05, 1.140152040890303e-04, 3.121981272952588e-03, 7.939522495229924e-03, 1.341973484702019e-02, 3.807828198467193e-02, 1.256288979194956e-01, 1.853980350360533e-01, 7.983828064419302e-02, 9.934590418191136e-03, 2.477852369324727e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

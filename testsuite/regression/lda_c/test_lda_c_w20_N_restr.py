
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_w20_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_w20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.192723171295732e-01, -1.186805216656091e-01, -1.178307792208176e-01, -1.166116933591987e-01, -1.148649408568572e-01, -1.123668665401459e-01, -1.088046046473067e-01, -1.037488228602908e-01, -9.664267486263040e-02, -8.694468253266507e-02, -7.532442469353154e-02, -6.722620902249195e-02, -6.387607954129408e-02, -5.869629841477332e-02, -5.009190303641025e-02, -3.852241897911608e-02, -2.505831044296452e-02, -1.187150100171706e-02, -3.102955820413106e-03, -4.531501738726247e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_w20_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_w20", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.289412466722228e-01, -1.283448486027580e-01, -1.274884019420830e-01, -1.262594700336278e-01, -1.244980436317971e-01, -1.219775136490906e-01, -1.183792445748165e-01, -1.132612017333075e-01, -1.060362336221063e-01, -9.609450441372858e-02, -8.402577023057513e-02, -7.550453276828406e-02, -7.195311161370355e-02, -6.643329302151096e-02, -5.719286467670461e-02, -4.464436765606052e-02, -2.983362604614112e-02, -1.482150366194416e-02, -4.033598896672359e-03, -5.927479824277441e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

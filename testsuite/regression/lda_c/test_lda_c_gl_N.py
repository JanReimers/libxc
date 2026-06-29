
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_gl_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.439021690062490e-01, -1.432323786645081e-01, -1.422704297828803e-01, -1.408899211129790e-01, -1.389109469079834e-01, -1.360787750147872e-01, -1.320355348393846e-01, -1.262852761970386e-01, -1.181647964375505e-01, -1.069057850266656e-01, -9.204123002091927e-02, -7.698867784942556e-02, -7.241906856575514e-02, -6.698363893811488e-02, -5.636737056025286e-02, -4.144508114967649e-02, -2.458977713092441e-02, -1.023267324683003e-02, -2.459616890639770e-03, -2.832699009190616e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_gl_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_gl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.548433623808988e-01, -1.548454231371753e-01, -1.541692224119245e-01, -1.541735969822450e-01, -1.532000666889586e-01, -1.532094585804221e-01, -1.518070244730602e-01, -1.518275204635148e-01, -1.498048790214184e-01, -1.498506797407137e-01, -1.469264867446185e-01, -1.470324196467619e-01, -1.427819720966557e-01, -1.430396039435745e-01, -1.367825759354074e-01, -1.374567702746188e-01, -1.279580709862986e-01, -1.299180007219944e-01, -1.144342711534203e-01, -1.209608434875597e-01, -9.326979413033527e-02, -1.164153781780714e-01, -7.428268579015360e-02, -1.250964481573792e-01, -7.022502872100557e-02, -1.214964191367734e-01, -6.571381583722659e-02, -1.104263547249143e-01, -5.644690034999244e-02, -9.556016592636374e-02, -4.312776702026725e-02, -7.502467304544470e-02, -2.736170612677508e-02, -4.848524291611822e-02, -1.242286904657872e-02, -2.160801934299915e-02, -3.187343873948461e-03, -5.400364903860925e-03, -3.758381433415839e-04, -6.480732014336075e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

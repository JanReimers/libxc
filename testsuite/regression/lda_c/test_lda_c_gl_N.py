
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.439021690062489e-01, -1.432323786645081e-01, -1.422704297828803e-01, -1.408899211129790e-01, -1.389109469079834e-01, -1.360787750147871e-01, -1.320355348393846e-01, -1.262852761970386e-01, -1.181647964375505e-01, -1.069057850266657e-01, -9.204123002091925e-02, -7.698867784942558e-02, -7.241906856575513e-02, -6.698363893811486e-02, -5.636737056025286e-02, -4.144508114967650e-02, -2.458977713092441e-02, -1.023267324683001e-02, -2.459616890639300e-03, -2.832699008940564e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.548433623808988e-01, -1.548454231371752e-01, -1.541692224119245e-01, -1.541735969822450e-01, -1.532000666889587e-01, -1.532094585804222e-01, -1.518070244730602e-01, -1.518275204635148e-01, -1.498048790214185e-01, -1.498506797407138e-01, -1.469264867446184e-01, -1.470324196467619e-01, -1.427819720966557e-01, -1.430396039435745e-01, -1.367825759354074e-01, -1.374567702746188e-01, -1.279580709862987e-01, -1.299180007219944e-01, -1.144342711534203e-01, -1.209608434875597e-01, -9.326979413033526e-02, -1.164153781780714e-01, -7.428268579015361e-02, -1.250964481573792e-01, -7.022502872100556e-02, -1.214964191367734e-01, -6.571381583722659e-02, -1.104263547249143e-01, -5.644690034999246e-02, -9.556016592636368e-02, -4.312776702026728e-02, -7.502467304544469e-02, -2.736170612677508e-02, -4.848524291611819e-02, -1.242286904657873e-02, -2.160801934299902e-02, -3.187343873948546e-03, -5.400364903856844e-03, -3.758381433699063e-04, -6.480732012898245e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

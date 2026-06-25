
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_m06_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.047859833640617e+00, -4.921041584601811e+00, -4.742603648277772e+00, -4.498529747915808e+00, -4.182597650529764e+00, -3.809075107857820e+00, -3.394594050426106e+00, -2.845774908375124e+00, -2.131625139048525e+00, -1.477386428639721e+00, -9.033467288053003e-01, -5.253321810317311e-01, -5.742440863848972e-01, -4.827551078433245e-01, -3.280653958632816e-01, -1.895064308552478e-01, -2.130643591567426e-01, -1.659725634092269e-01, -3.879948225149454e-02, -4.315738087538458e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_m06_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.590611394394992e+00, -7.464001400577365e+00, -7.216911462124819e+00, -6.754133670191707e+00, -5.964206031569615e+00, -4.876170656608743e+00, -4.016252762645484e+00, -3.850485486341516e+00, -2.682169359184920e+00, -1.789704700076269e+00, -9.743431411372351e-01, -8.095459852350525e-01, -9.186475739456528e-01, -7.045302941088311e-01, -4.067064398436078e-01, -2.212949980476214e-01, 2.733409247600363e-02, -1.866999872900001e-01, -5.134711092738510e-02, -5.753757111955471e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m06_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.118523369688044e-06, -5.507035468717027e-06, -6.113858748106706e-06, -7.101393663889052e-06, -8.815571632248722e-06, -1.209708740411668e-05, -1.920007000205744e-05, -3.610423137189662e-05, -8.209470008768133e-05, -2.482921992059069e-04, -1.390728902824314e-03, -1.107403660258607e-02, -1.778109983554015e-02, -3.581531029232282e-02, -1.186765468036857e-01, -4.160019185509118e-01, 1.472304585388325e-01, 2.877603350017711e+00, 4.570764413238868e+00, 5.199639001566015e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m06_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.263871893875869e-02, 3.384695912113561e-02, 3.386473282614175e-02, 3.083607825665473e-02, 2.223587521272909e-02, 8.329672997706788e-03, 1.772453111884676e-03, 1.738487905989360e-02, 1.256120700897527e-02, 1.143984389674827e-02, 9.180894595641424e-03, 2.152812849630336e-02, 7.998921191136150e-02, 9.191353120878507e-02, 5.909003135767481e-02, 3.160424704816586e-02, -2.417079329447416e-01, -3.127805709773307e-02, -3.867824579652254e-04, -6.005633035098125e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

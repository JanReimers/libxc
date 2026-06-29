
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.047859833640615e+00, -4.921041584601809e+00, -4.742603648277769e+00, -4.498529747915807e+00, -4.182597650529763e+00, -3.809075107857822e+00, -3.394594050426106e+00, -2.845774908375124e+00, -2.131625139048525e+00, -1.477386428639721e+00, -9.033467288053018e-01, -5.253321810317311e-01, -5.742440863848975e-01, -4.827551078433246e-01, -3.280653958632815e-01, -1.895064308552476e-01, -2.130643591567423e-01, -1.659725634092266e-01, -3.879948225149462e-02, -4.315738087538467e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.590611394394992e+00, -7.464001400577357e+00, -7.216911462124825e+00, -6.754133670191708e+00, -5.964206031569615e+00, -4.876170656608747e+00, -4.016252762645483e+00, -3.850485486341515e+00, -2.682169359184920e+00, -1.789704700076271e+00, -9.743431411372437e-01, -8.095459852350513e-01, -9.186475739456532e-01, -7.045302941088311e-01, -4.067064398436080e-01, -2.212949980476197e-01, 2.733409247597268e-02, -1.866999872899952e-01, -5.134711092738743e-02, -5.753757111955327e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.118523369688042e-06, -5.507035468717024e-06, -6.113858748106707e-06, -7.101393663889050e-06, -8.815571632248719e-06, -1.209708740411667e-05, -1.920007000205743e-05, -3.610423137189660e-05, -8.209470008768131e-05, -2.482921992059070e-04, -1.390728902824315e-03, -1.107403660258607e-02, -1.778109983554014e-02, -3.581531029232281e-02, -1.186765468036856e-01, -4.160019185509113e-01, 1.472304585388426e-01, 2.877603350017952e+00, 4.570764413247574e+00, 5.199639001939218e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.263871893875868e-02, 3.384695912113556e-02, 3.386473282614201e-02, 3.083607825665476e-02, 2.223587521272918e-02, 8.329672997706827e-03, 1.772453111884659e-03, 1.738487905989359e-02, 1.256120700897527e-02, 1.143984389674825e-02, 9.180894595641292e-03, 2.152812849630327e-02, 7.998921191136150e-02, 9.191353120878505e-02, 5.909003135767488e-02, 3.160424704816627e-02, -2.417079329447317e-01, -3.127805709773550e-02, -3.867824579659667e-04, -6.005633038978796e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

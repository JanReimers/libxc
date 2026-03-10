
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_blyp_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.668591270475402e+00, -1.145791218003628e+00, -1.703915532512296e-01, -4.361390439187690e-02, -4.022859160164054e-03, -2.104671731837936e-03, -3.003789033632164e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_blyp_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.139289387935025e+00, -2.141216562996795e+00, -1.434323093549480e+00, -1.435490285163837e+00, -3.481104111333925e-01, -3.484658713761274e-01, -7.562996854671364e-02, -8.227492255220456e-02, -7.749012495410589e-03, -3.029946575057469e-02, -2.740950096380236e-03, -2.830869016118783e-03, -2.079729998899352e-05, -9.360855102071484e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_blyp_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.247846681755698e-04, 5.222815421851711e-06, -2.241807389966481e-04, -7.616182018185223e-04, 3.646941789248588e-05, -7.599454645171853e-04, 7.199822855602642e-03, 4.773762863586187e-02, 7.403063122409521e-03, -4.417676834453707e-01, 4.596134769453040e+00, 3.448492092767159e+00, -2.548381681938791e-01, 2.356939734329660e+01, 1.767704994115178e+01, 4.080505562835861e-02, 7.936097321777658e-02, 4.101912202220664e-02, -3.058002017366718e-09, 0.000000000000000e+00, -1.479347901742871e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

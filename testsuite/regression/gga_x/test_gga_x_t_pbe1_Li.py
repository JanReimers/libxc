
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_t_pbe1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.914741895493179e+00, -1.447442513854066e+00, -7.288539417403050e-01, -1.664434985776305e-01, -1.228199023498536e-01, -4.741661218499666e-02, -8.865910677697219e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_t_pbe1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.091074337458529e+00, -2.093324086564565e+00, -1.324620988142719e+00, -1.326013122844485e+00, -3.614486331713039e-01, -3.623677918968057e-01, -1.970420005527851e-01, -6.019776558390627e-02, -5.186255158900102e-02, -1.916202595023508e-03, -6.327536461280907e-02, -6.282742167165740e-02, -1.279920660868219e-03, -9.099079305875089e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_t_pbe1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.899255560280322e-04, 0.000000000000000e+00, -7.871782193933813e-04, -3.185532218830711e-03, 0.000000000000000e+00, -3.175182168746009e-03, -2.958786765892250e-01, 0.000000000000000e+00, -2.952951794987143e-01, -1.213361018472278e+01, 0.000000000000000e+00, -1.417521278340337e+00, -2.448574447752710e+02, 0.000000000000000e+00, -9.074043145101207e+00, -1.440381769405558e+00, 0.000000000000000e+00, -1.345115208866817e+00, -6.605576544817735e+00, 0.000000000000000e+00, -9.455205883417200e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

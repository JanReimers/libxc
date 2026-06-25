
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_8_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_8", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.938820655535392e+00, -4.841710477151029e+00, -4.705547824710667e+00, -4.516719938843750e+00, -4.258897030296478e+00, -3.914374631018649e+00, -3.467037359564752e+00, -2.906276289718965e+00, -2.230092732220311e+00, -1.476823117811094e+00, -8.491895462101013e-01, -5.725253280668897e-01, -5.729501206695481e-01, -4.901840421747846e-01, -3.294674972596027e-01, -1.725144431241243e-01, -7.247895991693337e-02, -2.299421485764666e-02, -4.768545058184297e-03, -5.283410257352167e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_8_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_8", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.157502667421768e+00, -6.024005834879615e+00, -5.837017058305786e+00, -5.578206608441216e+00, -5.226207280757537e+00, -4.759825109621509e+00, -4.166299226686586e+00, -3.458072111803766e+00, -2.686340609806378e+00, -1.866598951564728e+00, -1.103892095252784e+00, -7.995822624309528e-01, -8.383688389728593e-01, -6.530297318301288e-01, -4.242125901560388e-01, -2.160265234780053e-01, -8.865829372826664e-02, -2.794966069917236e-02, -5.770605371210253e-03, -6.375337605423701e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_8_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_8", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.827364723768877e-06, -9.558655207019598e-06, -1.071385285583644e-05, -1.261348121241077e-05, -1.591918348367990e-05, -2.214087762454180e-05, -3.513843361024800e-05, -6.586939117355874e-05, -1.454924685196101e-04, -3.342689695021505e-04, -7.511323855930351e-04, -3.822693086933045e-03, -2.037443824758515e-02, -5.086116593473878e-02, -1.521604023485878e-01, -4.522297629814204e-01, -1.770971439860292e+00, -1.669304366878302e+01, -4.270290568630557e+02, -3.773238870629486e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_8_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_8", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.644019282644271e-03, 9.894235491103598e-03, 1.026631941910041e-02, 1.082732965871079e-02, 1.168904769232839e-02, 1.304282924510595e-02, 1.520768594420569e-02, 1.855387206765235e-02, 2.217046572240468e-02, 1.906777415419733e-02, 7.974316746855933e-03, 7.305358031028786e-03, 5.148508000671610e-02, 7.969314012020415e-02, 9.084082517235814e-02, 4.808828000903135e-02, 1.398515852439402e-02, 4.096762764727035e-03, 9.430798271607326e-04, 1.145186853691145e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.938820655535392e+00, -4.841710477151026e+00, -4.705547824710669e+00, -4.516719938843748e+00, -4.258897030296477e+00, -3.914374631018649e+00, -3.467037359564753e+00, -2.906276289718964e+00, -2.230092732220311e+00, -1.476823117811094e+00, -8.491895462101013e-01, -5.725253280668896e-01, -5.729501206695483e-01, -4.901840421747846e-01, -3.294674972596027e-01, -1.725144431241242e-01, -7.247895991693334e-02, -2.299421485764666e-02, -4.768545058184295e-03, -5.283410257352168e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.157502667421769e+00, -6.024005834879611e+00, -5.837017058305789e+00, -5.578206608441215e+00, -5.226207280757535e+00, -4.759825109621508e+00, -4.166299226686589e+00, -3.458072111803764e+00, -2.686340609806378e+00, -1.866598951564730e+00, -1.103892095252783e+00, -7.995822624309529e-01, -8.383688389728594e-01, -6.530297318301288e-01, -4.242125901560388e-01, -2.160265234780053e-01, -8.865829372826670e-02, -2.794966069917236e-02, -5.770605371210250e-03, -6.375337605423711e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.827364723768875e-06, -9.558655207019593e-06, -1.071385285583643e-05, -1.261348121241077e-05, -1.591918348367989e-05, -2.214087762454180e-05, -3.513843361024799e-05, -6.586939117355869e-05, -1.454924685196101e-04, -3.342689695021506e-04, -7.511323855930350e-04, -3.822693086933044e-03, -2.037443824758514e-02, -5.086116593473874e-02, -1.521604023485879e-01, -4.522297629814203e-01, -1.770971439860291e+00, -1.669304366878302e+01, -4.270290568630556e+02, -3.773238870629485e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.644019282644273e-03, 9.894235491103586e-03, 1.026631941910041e-02, 1.082732965871078e-02, 1.168904769232839e-02, 1.304282924510595e-02, 1.520768594420570e-02, 1.855387206765233e-02, 2.217046572240468e-02, 1.906777415419735e-02, 7.974316746855926e-03, 7.305358031028785e-03, 5.148508000671616e-02, 7.969314012020423e-02, 9.084082517235821e-02, 4.808828000903143e-02, 1.398515852439405e-02, 4.096762764727055e-03, 9.430798271607267e-04, 1.145186853691152e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

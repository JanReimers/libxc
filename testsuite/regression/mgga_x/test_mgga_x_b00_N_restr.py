
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_b00_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.233526748757132e+00, -4.236267474183393e+00, -4.231456598891484e+00, -4.207206498888969e+00, -4.138409651863949e+00, -3.974355838031858e+00, -3.621152061113369e+00, -2.952916867641164e+00, -1.997751269827778e+00, -1.272775343122485e+00, -9.658229610455534e-01, -4.925710125633649e-01, -5.306963466298644e-01, -4.616449219506830e-01, -2.780200016256492e-01, -2.165516662535104e-01, -1.662322047423412e-01, -1.101316797498844e-01, -7.338432209021338e-02, -4.987007605178540e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_b00_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.146597137831026e+00, -5.309028976279151e+00, -5.519871310244689e+00, -5.776855231078034e+00, -6.051447097467550e+00, -6.252669366853189e+00, -6.189313214420677e+00, -5.573610074898403e+00, -3.857363041005969e+00, -1.416318593486326e+00, -5.966950219346915e-01, -5.689450320466759e-01, -1.204764215411394e+00, -9.879837838390443e-01, -3.927579059424249e-01, -1.180344306946587e-01, -1.081950627038013e-01, -6.031588138602696e-02, -3.292942021411862e-02, -1.919590384054705e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.829646146836643e-07, -3.970317976215768e-07, -8.781754446355932e-07, -1.990094638447406e-06, -4.625444810606367e-06, -1.084289151076183e-05, -2.410100374585262e-05, -4.631403987644237e-05, -7.931301999997796e-05, -1.770596816272033e-04, -8.634311021280687e-04, -6.967082835794675e-03, -9.508987531048101e-03, -3.850942893113463e-02, -8.609590291708050e-02, -4.712003681113235e-01, -5.659269711061249e+00, -1.421610430723079e+02, -1.222865976826028e+04, -6.661645550405707e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.553304971370503e-05, -1.337614184380072e-04, -2.709492908242531e-04, -5.411671832058764e-04, -1.049353552949781e-03, -1.897412729999961e-03, -2.909258837114245e-03, -3.291676607624462e-03, -2.658835660095215e-03, -2.087437224134176e-03, -2.774332155985156e-03, -8.629886073153677e-03, -7.819702904246481e-03, -1.645056607726783e-02, -1.153657941735030e-02, -1.097074180589727e-02, -1.111536454704441e-02, -9.150941315141615e-03, -6.985404173767443e-03, -5.143852757215618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_b00_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_b00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.866204237464532e-02, -1.694401294331151e-02, -1.399386909849922e-02, -8.818603514545012e-03, 2.935403870694126e-04, 1.569962461555768e-02, 3.807180672567548e-02, 5.846132912223043e-02, 5.092303141421060e-02, 1.120244746772868e-02, 1.550874033638128e-04, 2.476037969931344e-02, 1.900839851066314e-01, 2.745214876455833e-01, 1.032853488125797e-01, -6.850400368954301e-03, 3.830348467040687e-02, 3.652220185021010e-02, 2.794147793394037e-02, 2.057541101166432e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

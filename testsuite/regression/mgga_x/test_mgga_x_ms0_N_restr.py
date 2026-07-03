
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.784322632096694e+00, -4.688431203072050e+00, -4.554062541842629e+00, -4.367925787270469e+00, -4.114287513591469e+00, -3.776717642509275e+00, -3.342279456266928e+00, -2.809156320610614e+00, -2.196684562860017e+00, -1.535745340737708e+00, -9.477727079184379e-01, -5.987530294876923e-01, -5.602878820075639e-01, -4.842152057892221e-01, -3.355804746447084e-01, -1.948962915477719e-01, -9.159673487040569e-02, -3.018607573256738e-02, -6.273212892768172e-03, -6.937442952067225e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.325527727078970e+00, -6.196665095560711e+00, -6.016015510979533e+00, -5.765589151086480e+00, -5.423933035621331e+00, -4.968190968334975e+00, -4.378811628799620e+00, -3.645969409274036e+00, -2.762029835247975e+00, -1.643113433604877e+00, -1.077633831352357e+00, -8.054454262304307e-01, -7.768218053873857e-01, -6.341202400506165e-01, -3.763134071000677e-01, -2.238651177462089e-01, -1.126640659084139e-01, -3.992836583889435e-02, -8.361241816443678e-03, -9.249880770113954e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.070887338517288e-07, -6.617451759647868e-07, -7.496739270709592e-07, -8.986496232943553e-07, -1.171595280858219e-06, -1.736510986316705e-06, -3.163676234493161e-06, -8.249181140479832e-06, -4.090811157111994e-05, -4.478090737373075e-04, -9.891580144532949e-04, -6.959202881412357e-03, -1.546411311144994e-02, -6.439735946059479e-02, -2.185156820421171e-01, -2.556246098744271e-01, -9.300568930399069e-01, -7.241241877133128e-01, -8.282504228876123e-01, -9.126795308954635e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.348346937369639e-05, 8.119780000021316e-05, 9.378679674390608e-05, 1.155111327892113e-04, 1.561535399100466e-04, 2.415960971903708e-04, 4.540006763355000e-04, 1.123361465386362e-03, 4.028011250359073e-03, 1.854678993359683e-02, 5.826018020237678e-03, 8.174855496645551e-03, 2.843372318180912e-02, 9.458743749683500e-02, 9.975789418107421e-02, 8.013073180067956e-03, 3.279569086490683e-03, 1.408015304378874e-06, 8.796176328756906e-12, 2.217068934225498e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

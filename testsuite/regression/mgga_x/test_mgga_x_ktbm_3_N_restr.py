
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.859894862097866e+00, -4.764498345227572e+00, -4.630774736855299e+00, -4.445410301610511e+00, -4.192503011746369e+00, -3.854995462871552e+00, -3.417871884081623e+00, -2.872637353606935e+00, -2.220488547923401e+00, -1.494258549607470e+00, -8.709331386729454e-01, -5.824749199655118e-01, -5.717966417899382e-01, -4.881430839111183e-01, -3.322569340244426e-01, -1.773964386618009e-01, -7.516401422204792e-02, -2.388578402496917e-02, -4.954407557757880e-03, -5.489343311225709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.075387792981200e+00, -5.943726311313744e+00, -5.759244802357047e+00, -5.503763333643089e+00, -5.155970048926637e+00, -4.694416012300601e+00, -4.105345437310575e+00, -3.399358501919509e+00, -2.631249565059361e+00, -1.843399989431036e+00, -1.112294308255210e+00, -8.021815419581620e-01, -8.235495685283737e-01, -6.401086674829430e-01, -4.173284517950827e-01, -2.191247519318843e-01, -9.166452688402400e-02, -2.901221938788238e-02, -5.996513220961054e-03, -6.628345557590114e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.042963443034804e-06, -8.710612670283784e-06, -9.765680481386536e-06, -1.150171863028116e-05, -1.452587861960826e-05, -2.022838145140844e-05, -3.218600749977786e-05, -6.069759728129606e-05, -1.361556970122884e-04, -3.246554259873419e-04, -7.839741490176665e-04, -4.079900155054829e-03, -1.953983394520244e-02, -4.810712280545558e-02, -1.475747303655058e-01, -4.577558963344554e-01, -1.841829750043340e+00, -1.741951810681880e+01, -4.428990267404884e+02, -3.894848994482368e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_3_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.423935919123809e-03, 8.634485323383293e-03, 8.947200244171441e-03, 9.417940801413824e-03, 1.013962073301590e-02, 1.127149734703976e-02, 1.308289977126113e-02, 1.591596646169512e-02, 1.919343884281846e-02, 1.722597087525956e-02, 7.714681801842509e-03, 6.655312840096007e-03, 4.530108525484251e-02, 6.939897731855563e-02, 8.124215055322574e-02, 4.646458530733075e-02, 1.434852695741949e-02, 4.267821692730397e-03, 9.780542691390985e-04, 1.182094706986029e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.859894862097866e+00, -4.764498345227571e+00, -4.630774736855297e+00, -4.445410301610511e+00, -4.192503011746369e+00, -3.854995462871551e+00, -3.417871884081622e+00, -2.872637353606934e+00, -2.220488547923401e+00, -1.494258549607470e+00, -8.709331386729451e-01, -5.824749199655118e-01, -5.717966417899382e-01, -4.881430839111183e-01, -3.322569340244427e-01, -1.773964386618009e-01, -7.516401422204792e-02, -2.388578402496916e-02, -4.954407557757878e-03, -5.489343311225707e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.075387792981201e+00, -5.943726311313741e+00, -5.759244802357045e+00, -5.503763333643090e+00, -5.155970048926637e+00, -4.694416012300600e+00, -4.105345437310575e+00, -3.399358501919507e+00, -2.631249565059361e+00, -1.843399989431035e+00, -1.112294308255210e+00, -8.021815419581617e-01, -8.235495685283737e-01, -6.401086674829430e-01, -4.173284517950828e-01, -2.191247519318842e-01, -9.166452688402409e-02, -2.901221938788235e-02, -5.996513220961060e-03, -6.628345557590111e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.042963443034804e-06, -8.710612670283777e-06, -9.765680481386534e-06, -1.150171863028116e-05, -1.452587861960826e-05, -2.022838145140843e-05, -3.218600749977784e-05, -6.069759728129605e-05, -1.361556970122884e-04, -3.246554259873421e-04, -7.839741490176660e-04, -4.079900155054828e-03, -1.953983394520244e-02, -4.810712280545555e-02, -1.475747303655059e-01, -4.577558963344553e-01, -1.841829750043340e+00, -1.741951810681879e+01, -4.428990267404881e+02, -3.894848994482367e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.423935919123804e-03, 8.634485323383288e-03, 8.947200244171430e-03, 9.417940801413826e-03, 1.013962073301590e-02, 1.127149734703977e-02, 1.308289977126112e-02, 1.591596646169513e-02, 1.919343884281846e-02, 1.722597087525955e-02, 7.714681801842510e-03, 6.655312840095974e-03, 4.530108525484246e-02, 6.939897731855560e-02, 8.124215055322587e-02, 4.646458530733073e-02, 1.434852695741951e-02, 4.267821692730399e-03, 9.780542691391054e-04, 1.182094706986028e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

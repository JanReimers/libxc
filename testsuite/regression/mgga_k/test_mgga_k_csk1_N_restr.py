
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_csk1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.296966923407899e+01, 3.556189670409648e+01, 3.839400564515083e+01, 4.104381146606888e+01, 4.282705663716043e+01, 4.292624133355324e+01, 4.074747544339434e+01, 3.639740444111641e+01, 3.085119667377755e+01, 2.506972818787714e+01, 1.855801913527933e+01, 5.495795824661359e+00, 1.173437426243990e+00, 1.144058496128546e+00, 1.034630447834393e+00, 8.934075670227839e-01, 8.232647558565596e-01, 7.886012831121798e-01, 7.695092523802780e-01, 7.603747199823221e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_csk1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.648571477563948e+00, 1.207816886769756e+01, 2.119119133167464e+01, 2.966018917783419e+01, 3.549391257608352e+01, 3.654794712393413e+01, 3.157373364856092e+01, 2.137841653159065e+01, 9.496353063947577e+00, 4.124904439133097e+00, 5.347064349514579e+00, 3.372161670707774e+00, 2.077891892430416e+00, 1.126752267063890e+00, 4.238156885840338e-01, 1.622493421466749e-01, -3.095611856645664e-02, -6.697200775474987e-02, -6.676869345014236e-02, -6.380103735043974e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.870326586230967e-04, 7.204619977752700e-04, 7.683506832108347e-04, 8.392160080991803e-04, 9.507711623671026e-04, 1.144073087292563e-03, 1.524268812890000e-03, 2.395565812514610e-03, 4.750881107777212e-03, 1.004619174009736e-02, 8.645034528253369e-03, 2.242556589178144e-02, 1.542055017424270e-01, 3.029133281267635e-01, 7.320206280020821e-01, 1.193073304640675e+00, 1.414276029841670e+01, 4.315313285405504e+02, 4.862782240123174e+04, 3.597414593058021e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_csk1_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_csk1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.942406239332647e-03, 5.455351440855373e-03, 9.701753084749080e-03, 1.634375656176272e-02, 2.572716439330068e-02, 3.734778937486034e-02, 4.950286840332413e-02, 5.980500781000507e-02, 6.805102327870428e-02, 9.867065271575104e-02, 1.666666666666667e-01, 1.666666666666667e-01, 9.239198724715876e-02, 9.045047488995035e-02, 1.139336586531466e-01, 1.666666665607913e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01, 1.666666666666667e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

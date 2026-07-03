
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.296966923407897e+01, 3.556189670409647e+01, 3.839400564515082e+01, 4.104381146606887e+01, 4.282705663716042e+01, 4.292624133355324e+01, 4.074747544339433e+01, 3.639740444111640e+01, 3.085119667377754e+01, 2.506972818787714e+01, 1.855801913527932e+01, 5.495795824661356e+00, 1.173437426243990e+00, 1.144058496128546e+00, 1.034630447834393e+00, 8.934075670227833e-01, 8.232647558565591e-01, 7.886012831121797e-01, 7.695092523802779e-01, 7.603747199823220e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.648571477563969e+00, 1.207816886769753e+01, 2.119119133167458e+01, 2.966018917783420e+01, 3.549391257608352e+01, 3.654794712393412e+01, 3.157373364856092e+01, 2.137841653159063e+01, 9.496353063947595e+00, 4.124904439133093e+00, 5.347064349514564e+00, 3.372161670707776e+00, 2.077891892430416e+00, 1.126752267063889e+00, 4.238156885840333e-01, 1.622493421466746e-01, -3.095611856645675e-02, -6.697200775474998e-02, -6.676869345014169e-02, -6.380103735043963e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.870326586230963e-04, 7.204619977752696e-04, 7.683506832108342e-04, 8.392160080991798e-04, 9.507711623671032e-04, 1.144073087292563e-03, 1.524268812889997e-03, 2.395565812514610e-03, 4.750881107777209e-03, 1.004619174009737e-02, 8.645034528253366e-03, 2.242556589178140e-02, 1.542055017424270e-01, 3.029133281267633e-01, 7.320206280020822e-01, 1.193073304640674e+00, 1.414276029841671e+01, 4.315313285405497e+02, 4.862782240123177e+04, 3.597414593058018e+07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.942406239332645e-03, 5.455351440855375e-03, 9.701753084749057e-03, 1.634375656176272e-02, 2.572716439330071e-02, 3.734778937486032e-02, 4.950286840332416e-02, 5.980500781000502e-02, 6.805102327870426e-02, 9.867065271575094e-02, 1.666666666666666e-01, 1.666666666666666e-01, 9.239198724715875e-02, 9.045047488995034e-02, 1.139336586531465e-01, 1.666666665607913e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666666e-01, 1.666666666666666e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

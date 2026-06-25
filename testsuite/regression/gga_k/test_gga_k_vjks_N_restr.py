
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_vjks_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vjks", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.433911435571105e+01, 9.066815383757290e+01, 8.564684857114665e+01, 7.892724597453987e+01, 7.021175284875615e+01, 5.939861395293244e+01, 4.679619016204213e+01, 3.332779182095381e+01, 2.052160676741783e+01, 1.011936235539681e+01, 4.091471184583124e+00, 2.195754370257371e+00, 1.628315936286900e+00, 1.090276063551665e+00, 5.180711036041923e-01, 1.086878038980589e-01, -1.793206268159032e-01, -3.475539562890580e-01, -3.597983673547706e-01, -3.445163062375999e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_vjks_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vjks", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.500497949263935e+02, 1.440293746024161e+02, 1.358056929936143e+02, 1.248242821825336e+02, 1.106309633054688e+02, 9.312775839693876e+01, 7.295784721934405e+01, 5.190404022597142e+01, 3.294181389314849e+01, 1.909870839011669e+01, 9.134684564704049e+00, 3.435773153313030e+00, 2.615933072687250e+00, 1.697727353661922e+00, 8.784737301430618e-01, 5.319292878327384e-01, 5.661401707083307e-01, 4.460236293861545e-01, 3.647729687325185e-01, 3.445776276679497e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_vjks_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vjks", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.706214965614149e-05, 8.096941344912551e-05, 8.685246444765944e-05, 9.585774816098393e-05, 1.099055120375851e-04, 1.321330348448141e-04, 1.665601836069009e-04, 2.088066841237354e-04, 1.590883483683401e-04, -8.986159421800296e-04, -6.167391676109384e-03, 1.795981908696707e-02, 3.638094488207002e-02, 4.435985724775477e-02, -1.415454108824251e-02, -1.878365061901646e+00, -5.863824798466852e+01, -2.310347375105376e+03, -2.625845574578306e+05, -1.942603873263767e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

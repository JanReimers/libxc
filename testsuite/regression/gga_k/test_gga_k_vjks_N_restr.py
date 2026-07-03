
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.433911435571108e+01, 9.066815383757289e+01, 8.564684857114662e+01, 7.892724597453984e+01, 7.021175284875616e+01, 5.939861395293245e+01, 4.679619016204214e+01, 3.332779182095381e+01, 2.052160676741781e+01, 1.011936235539682e+01, 4.091471184583125e+00, 2.195754370257370e+00, 1.628315936286901e+00, 1.090276063551664e+00, 5.180711036041923e-01, 1.086878038980589e-01, -1.793206268159032e-01, -3.475539562890582e-01, -3.597983673547707e-01, -3.445163062376001e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.500497949263935e+02, 1.440293746024161e+02, 1.358056929936142e+02, 1.248242821825336e+02, 1.106309633054688e+02, 9.312775839693879e+01, 7.295784721934405e+01, 5.190404022597141e+01, 3.294181389314848e+01, 1.909870839011669e+01, 9.134684564704056e+00, 3.435773153313029e+00, 2.615933072687251e+00, 1.697727353661921e+00, 8.784737301430621e-01, 5.319292878327383e-01, 5.661401707083303e-01, 4.460236293861551e-01, 3.647729687325184e-01, 3.445776276679482e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.706214965614140e-05, 8.096941344912528e-05, 8.685246444765932e-05, 9.585774816098375e-05, 1.099055120375852e-04, 1.321330348448138e-04, 1.665601836069005e-04, 2.088066841237354e-04, 1.590883483683405e-04, -8.986159421800275e-04, -6.167391676109392e-03, 1.795981908696705e-02, 3.638094488207002e-02, 4.435985724775473e-02, -1.415454108824260e-02, -1.878365061901646e+00, -5.863824798466852e+01, -2.310347375105376e+03, -2.625845574578309e+05, -1.942603873263766e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sa_tpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.717200916352076e+00, -4.621785748086779e+00, -4.488056075660132e+00, -4.302750116400662e+00, -4.050147766632541e+00, -3.713823164600139e+00, -3.280990861570818e+00, -2.751106200230817e+00, -2.150883272106817e+00, -1.552201799533012e+00, -1.024903310073757e+00, -6.494605595246212e-01, -5.604882250752521e-01, -4.799802811001749e-01, -3.412878753208442e-01, -2.173028034399377e-01, -1.262230044894277e-01, -5.967883716014475e-02, -2.645686027490312e-02, -1.281278191224768e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sa_tpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.757587872820806e+00, -5.647192395885970e+00, -5.492334170781873e+00, -5.277415204777205e+00, -4.983551419981251e+00, -4.589770513524680e+00, -4.075511012666492e+00, -3.423103999239249e+00, -2.620096792025254e+00, -1.718655991836828e+00, -9.856513377228162e-01, -8.304224781386823e-01, -7.280353309630494e-01, -5.847646327761762e-01, -3.950068626898482e-01, -2.004317894180997e-01, -2.038516007059681e-01, -2.499704998624019e-01, -2.808513287905162e-01, -3.238528245759952e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sa_tpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.515969008375061e-05, -1.563731123980852e-05, -1.634250559404115e-05, -1.739438671276313e-05, -1.898598181180220e-05, -2.144935175870731e-05, -2.545648478802850e-05, -3.309442075429768e-05, -5.603294226762963e-05, -1.737980473288045e-04, -1.095653928517951e-03, -2.647262670501760e-03, -1.571947686249442e-02, -4.237547326214806e-02, -8.058371947004932e-02, -3.920648690008245e-01, 1.352606991644720e+01, 1.171067641101608e+03, 1.896663874776194e+05, 1.782199478306535e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sa_tpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.150036251606884e-02, 2.085328438925916e-02, 1.994626583713593e-02, 1.868916976335548e-02, 1.697578870905327e-02, 1.470042399207163e-02, 1.180829487065604e-02, 8.420994157313301e-03, 5.026665434204439e-03, 2.119735039765122e-03, 9.582279501675249e-04, -2.207987966924683e-04, 9.171729941904043e-03, 3.439599757931008e-02, 1.580829646410588e-02, -1.097946677331581e-02, -1.263888797622860e-01, -3.045472767223993e-01, -4.336239340528192e-01, -5.504667097324081e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

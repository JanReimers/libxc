
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884600910075384e+00, -4.785716224773666e+00, -4.647113996761822e+00, -4.455028496464664e+00, -4.193101419442007e+00, -3.844095727440770e+00, -3.394028413864220e+00, -2.839649295569805e+00, -2.198522322230822e+00, -1.509112561882240e+00, -8.267344572214016e-01, -5.565614591600879e-01, -5.702474631413380e-01, -4.949782445739253e-01, -3.341577803748874e-01, -1.735272681412252e-01, -6.526574078260734e-02, -1.663079971630934e-02, -2.185237731037881e-03, -9.994683725631325e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.420900189387262e+00, -6.288009244390842e+00, -6.101712444506298e+00, -5.843465659448533e+00, -5.491186824546062e+00, -5.021492643272583e+00, -4.415071837032126e+00, -3.666064228823824e+00, -2.791872906165129e+00, -1.794933013026883e+00, -1.124231041690624e+00, -7.653520112227323e-01, -8.954950167702449e-01, -6.655067418181723e-01, -4.115391132306303e-01, -1.897056586441073e-01, -6.042358288525777e-02, -2.510620664230234e-02, -3.895214225496819e-03, -1.925274941532547e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.847349193285988e-06, -3.076120833826690e-06, -3.436959603467904e-06, -4.029489144532796e-06, -5.060477064189741e-06, -7.010805915756876e-06, -1.118021074498924e-05, -2.191651176541605e-05, -5.995569240584995e-05, -3.542271860978803e-04, -9.077882733124254e-04, -6.039704573566554e-03, -3.178164967374285e-02, -4.354683215302979e-02, -1.843613721211063e-01, -9.436688036151623e-01, -7.236022986031606e+00, -2.248979264279165e+00, 2.477517007819905e+02, 1.249597039009178e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.234126692136931e-03, 4.307566934566688e-03, 4.414858547859080e-03, 4.572690255111158e-03, 4.807293614969986e-03, 5.161921954113917e-03, 5.715142861212357e-03, 6.644808066105179e-03, 8.594127242400981e-03, 1.736252754573660e-02, 1.140404770592908e-02, 8.584590310556707e-03, 8.789916891275557e-02, 7.174273405219241e-02, 1.003010789511335e-01, 9.183851449541625e-02, 6.177394873769849e-02, 3.426407313910138e-03, 6.884065093487699e-05, 1.686510361276884e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

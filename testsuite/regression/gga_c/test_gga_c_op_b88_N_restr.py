
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.922569733403414e-02, -5.891369036314094e-02, -5.845374614637876e-02, -5.776877961196286e-02, -5.673439970451841e-02, -5.514359173830410e-02, -5.264330878635978e-02, -4.863819039267196e-02, -4.227342886518808e-02, -3.334331453410106e-02, -2.750003930011830e-02, -4.011385936200645e-02, -4.152586584038810e-02, -3.392769705324815e-02, -2.295831593054701e-02, -1.086529293611537e-02, -2.718719546208259e-03, -2.595142484437435e-04, -5.944283205279698e-06, -1.734480106346718e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.605260364510792e-02, -7.615860585079862e-02, -7.630699701864668e-02, -7.651036870852410e-02, -7.677676718890372e-02, -7.708830307642570e-02, -7.732885432228800e-02, -7.705090896780126e-02, -7.483895247356490e-02, -6.781316578465800e-02, -5.942456918817296e-02, -5.888425210962649e-02, -5.412192416243231e-02, -5.260985817833332e-02, -4.383465651927275e-02, -2.585389269837004e-02, -7.739502878753122e-03, -8.354073475546082e-04, -2.107733931097494e-05, -6.499260270470647e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.659733339643103e-07, 1.813775492356758e-07, 2.059309963298323e-07, 2.468204048055921e-07, 3.192448751093905e-07, 4.590060803633280e-07, 7.621100611439683e-07, 1.528556683258155e-06, 3.876971491050984e-06, 1.312480372993428e-05, 7.939206637263292e-05, 1.149281573398052e-03, 2.762993654284847e-03, 5.191498082203093e-03, 1.609637138113795e-02, 6.854694623910504e-02, 2.963296853262842e-01, 1.139754385798713e+00, 3.648951381980992e+00, 8.960417578116436e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

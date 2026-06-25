
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_apbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.328093924481268e+00, -4.246747721885455e+00, -4.132886939675463e+00, -3.975422270688448e+00, -3.761401152135807e+00, -3.477685719127498e+00, -3.114812953803075e+00, -2.673669582139122e+00, -2.172970581173036e+00, -1.645649053154771e+00, -1.108772522236770e+00, -6.703660372114161e-01, -5.651563392132688e-01, -4.771508243143868e-01, -3.562166716585831e-01, -2.343132485378575e-01, -1.222857283471854e-01, -4.195354625134683e-02, -8.770208361731244e-03, -9.701627966576919e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_apbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.352250869965239e+00, -5.237656869969869e+00, -5.077015755883122e+00, -4.854365497295115e+00, -4.550781972281136e+00, -4.146549263608841e+00, -3.626694536346399e+00, -2.992525090708547e+00, -2.283425709984953e+00, -1.604763874557071e+00, -1.056164947466489e+00, -7.937433126872416e-01, -7.125182981355799e-01, -5.506424176834054e-01, -3.599410142864081e-01, -2.227014864770119e-01, -1.406386606695429e-01, -5.482345561003824e-02, -1.168253203510647e-02, -1.293534641664785e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_apbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.490864872018056e-06, -4.853827500281815e-06, -5.425891506745629e-06, -6.363737146528711e-06, -7.989555148724712e-06, -1.103818999145750e-05, -1.741043376245911e-05, -3.281302253274543e-05, -7.745427383316435e-05, -2.371924704749881e-04, -1.124503935229064e-03, -8.030579947112190e-03, -1.524069932856634e-02, -3.178718060368816e-02, -1.083737171124599e-01, -4.804102812099498e-01, -1.519088074315258e+00, -2.511632549896043e+00, -3.016479532238650e+00, -3.330920358009090e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

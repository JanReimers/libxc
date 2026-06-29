
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_r_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.305585026913078e+00, -4.223989551763814e+00, -4.109779814824350e+00, -3.951835279429526e+00, -3.737177128838994e+00, -3.452682229360159e+00, -3.089069615755285e+00, -2.648014458242543e+00, -2.151010680307960e+00, -1.637161859873757e+00, -1.109842889260304e+00, -6.653218767534845e-01, -5.628962863956718e-01, -4.730389163328398e-01, -3.530929216655039e-01, -2.404065756325478e-01, -1.396012273665356e-01, -5.154948818250106e-02, -1.090751909127024e-02, -1.207316226658215e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_r_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.371007224595011e+00, -5.256147235039318e+00, -5.095062160673320e+00, -4.871637527417056e+00, -4.566631264509374e+00, -4.159623832015838e+00, -3.633991138757406e+00, -2.987035583381533e+00, -2.249448394644469e+00, -1.522264459103820e+00, -9.753251386701619e-01, -7.960444717921760e-01, -7.147253001932081e-01, -5.513981592052298e-01, -3.492741070465029e-01, -1.940497479847598e-01, -1.374548548435783e-01, -6.568330532692414e-02, -1.451194859324805e-02, -1.609710227082333e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_r_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_r", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.967591257305868e-06, -4.295669935721955e-06, -4.814388074946415e-06, -5.668865805396895e-06, -7.161250204303477e-06, -9.993436455563784e-06, -1.603380918375496e-05, -3.116669930213723e-05, -7.804696990222476e-05, -2.658370419147683e-04, -1.343617798020500e-03, -7.306248561905643e-03, -1.330125828456851e-02, -2.946950220440584e-02, -1.145002104093622e-01, -6.773385581034876e-01, -3.299989182994171e+00, -6.871338590395188e+00, -8.551966500579089e+00, -9.459978626617975e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

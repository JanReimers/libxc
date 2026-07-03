
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_dldf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.282835693547749e+00, -1.277598526640698e+00, -1.269502713709484e+00, -1.256699207488022e+00, -1.235926739556935e+00, -1.201416145882402e+00, -1.143497964199036e+00, -1.049352928842208e+00, -9.156845552450056e-01, -7.735452452998259e-01, -5.855947473733002e-01, -2.924684338327397e-01, -2.193386525046394e-01, -1.903865828812272e-01, -1.593107524896185e-01, -1.434140088858497e-01, -1.341464860158620e-01, -6.912534712392297e-02, -1.556201652144403e-02, -1.727942521410162e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_dldf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.456877157271454e-01, -7.542192779679522e-01, -7.665195735608239e-01, -7.839774204255339e-01, -8.076980148736734e-01, -8.361993606246637e-01, -8.578346959232886e-01, -8.320353856333484e-01, -6.739294603961971e-01, -3.645633052613893e-01, -1.842201773705076e-01, -2.704179034659546e-01, -2.379154703414496e-01, -1.754598705143760e-01, -9.705301002441316e-02, -1.617023516458216e-02, -4.438643508782067e-02, -7.724016397342630e-02, -2.057730882405072e-02, -2.303676700118689e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_dldf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.914272762835850e-06, -2.104997005053279e-06, -2.411139697287151e-06, -2.926045883566049e-06, -3.850853274875776e-06, -5.670600125732013e-06, -9.727630334350030e-06, -2.043380316939658e-05, -5.603458013812996e-05, -2.201886259452768e-04, -1.275506033831822e-03, -5.244955319426999e-03, -8.364473953427239e-03, -1.947793376396141e-02, -8.858146059954571e-02, -7.859411536237260e-01, -8.387764177648371e+00, -3.196291602474653e+01, -4.465239875634850e+01, -4.968494240119295e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_dldf_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_dldf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.919394173749643e-02, -1.870466603338043e-02, -1.797535463059073e-02, -1.687999688653042e-02, -1.523077568938290e-02, -1.278213730968585e-02, -9.354122069664055e-03, -5.339656513593352e-03, -2.633799739724505e-03, -3.133137273183769e-03, -3.699599198534091e-03, -4.719873860011883e-03, -1.275259900139693e-02, -1.517414921612429e-02, -1.324813811701381e-02, -1.929697592887961e-02, -8.280114787807444e-03, -6.474163330911098e-04, -7.733755112979327e-06, -1.198444939777297e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

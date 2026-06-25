
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_2d_js17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.432244792078778e+01, -1.387910795801979e+01, -1.326611927424947e+01, -1.243328657857230e+01, -1.133015318246131e+01, -9.922081132619864e+00, -8.219844933118337e+00, -6.321996329726309e+00, -4.451037672978610e+00, -2.914094046616385e+00, -1.759153024921990e+00, -8.395640854504937e-01, -6.749703062234182e-01, -5.368653692164473e-01, -4.189244332009685e-01, -3.890258183995813e-01, -4.411751655975115e-01, -5.774412235664006e-01, -8.866034891486068e-01, -1.667895114634209e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_2d_js17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.207885480283938e+01, -2.139519586731578e+01, -2.044637736324147e+01, -1.914985158832051e+01, -1.741711148504216e+01, -1.517390387736275e+01, -1.240028283306228e+01, -9.195647951598922e+00, -5.857489917090643e+00, -2.926441872401921e+00, -1.204490921054531e+00, -1.102425904764988e+00, -9.771085806032678e-01, -5.824407533335823e-01, -1.882936385378205e-01, 4.591068730510234e-02, 1.249817293285875e-01, 1.872722328411955e-01, 2.917559481790093e-01, 5.483623052765965e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_js17_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.515529160987200e-06, 5.681718547160462e-06, 5.889183037260590e-06, 6.100340048981786e-06, 6.145473936928262e-06, 5.379432419874255e-06, 1.340583883573161e-06, -1.615636498794201e-05, -9.609733733077830e-05, -5.353134400216568e-04, -3.563750514430834e-03, -1.520275097434689e-02, -1.733959344183088e-02, -7.779043824233550e-02, -3.817961151521299e-01, -3.095992526672974e+00, -4.901386333342108e+01, -2.179552362206862e+03, -4.050358785231762e+05, -5.913033928859901e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_2d_js17_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_2d_js17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.435572749493913e-04, 3.522127126279213e-04, 3.649203119733072e-04, 3.837316561919779e-04, 4.118933347738325e-04, 4.546984427402817e-04, 5.211255164597540e-04, 6.273502948027311e-04, 8.056198147684422e-04, 1.131784074805332e-03, 1.860981603109375e-03, 4.081615613383971e-03, 5.695133400860810e-03, 6.184198097426942e-03, 8.142303950917298e-03, 1.194121542746669e-02, 1.712878182507180e-02, 2.521715553831206e-02, 4.160769728301733e-02, 8.213272231919815e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

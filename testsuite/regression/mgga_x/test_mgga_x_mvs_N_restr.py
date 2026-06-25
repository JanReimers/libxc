
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mvs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885509638958514e+00, -4.786667541711136e+00, -4.648125750088282e+00, -4.456123963631998e+00, -4.194305199974994e+00, -3.845409420106681e+00, -3.395319001532113e+00, -2.840149289858531e+00, -2.194754727514751e+00, -1.497681550524688e+00, -7.986797994396015e-01, -5.759524857015775e-01, -5.823649756366550e-01, -4.935138011300675e-01, -3.330418327882719e-01, -1.680379978495470e-01, -5.372046637506227e-02, -9.746121326213731e-03, -9.261183546319826e-04, -3.443688435215193e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mvs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.325406969288988e+00, -6.190356380280130e+00, -6.000892811495971e+00, -5.737968889967895e+00, -5.378725184832536e+00, -4.898605092618803e+00, -4.276815967170597e+00, -3.507824883463636e+00, -2.628948656363450e+00, -1.804779207824124e+00, -1.112933442515363e+00, -8.072847403578329e-01, -9.590081621749214e-01, -6.650406264724700e-01, -4.239695410959849e-01, -8.800859704177774e-02, -8.139352049151793e-02, -1.817225082802100e-02, -1.831360101518235e-03, -6.883250184541183e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.502067471381529e-06, -5.967318992542797e-06, -6.705046654368830e-06, -7.925524938746208e-06, -1.007090145426004e-05, -1.418178346869964e-05, -2.307283340545953e-05, -4.570898658613861e-05, -1.147889599351910e-04, -3.188750096976111e-04, -3.804579816171520e-04, -8.184876666400202e-04, -3.271427022085184e-02, -2.600697252554855e-02, -1.202256610540496e-01, -2.996476902076181e+00, -2.405876093061466e+00, 5.820175462478894e+00, 1.519959999330732e+02, 4.830133407249042e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvs_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.912789048329528e-03, 8.073486696290514e-03, 8.309676043427092e-03, 8.659920736325009e-03, 9.185580437846994e-03, 9.986604378488032e-03, 1.122604568522827e-02, 1.313631786868699e-02, 1.567756064089443e-02, 1.571900180860135e-02, 6.000556584363483e-03, 4.316635122851998e-03, 1.077587679017829e-01, 4.501810502851845e-02, 6.670434719645255e-02, 2.890638521580639e-01, 3.488265897800551e-02, 2.262175247494877e-03, 3.679708257577265e-05, 7.404561508133627e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

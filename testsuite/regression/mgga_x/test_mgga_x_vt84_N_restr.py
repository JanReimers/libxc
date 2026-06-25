
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_vt84_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.787771682650986e+00, -4.690740773697249e+00, -4.554698259341426e+00, -4.366082571651649e+00, -4.108736494036287e+00, -3.765570620839314e+00, -3.322714926094961e+00, -2.777691023220822e+00, -2.153915424458828e+00, -1.522327049230802e+00, -9.757546339321098e-01, -6.457397260218762e-01, -5.583476730057969e-01, -4.744923529082994e-01, -3.356205275850354e-01, -2.061452920802505e-01, -1.190907688909070e-01, -3.786712840522471e-02, -4.538723383915341e-03, -2.953402496880422e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_vt84_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.645549217089706e+00, -5.536787854842315e+00, -5.384401415451490e+00, -5.173294435439636e+00, -4.885459079882762e+00, -4.501506365599126e+00, -4.003775028322888e+00, -3.379484732157637e+00, -2.619449102224818e+00, -1.743193102159513e+00, -1.022977469096744e+00, -8.393269460456561e-01, -7.333159954586006e-01, -5.801979443106994e-01, -3.942227989643100e-01, -1.898728964303051e-01, -1.109191719891160e-01, -8.113041320425560e-02, -6.830632838000466e-03, -4.490661615190462e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vt84_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.118895948822294e-05, -2.197573683548520e-05, -2.315006639763055e-05, -2.492896528854334e-05, -2.767822260609178e-05, -3.204387607658306e-05, -3.925488245966678e-05, -5.213316324886762e-05, -8.140966906292482e-05, -2.024148346456536e-04, -9.604727720542535e-04, -1.126821645086499e-03, -1.107554487672906e-02, -4.871505029358564e-02, -1.017878183950742e-01, -5.259190007295855e-01, -3.268672194317687e+00, 6.905136438935808e+01, 2.120966517646603e+02, 8.662224224992300e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_vt84_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_vt84", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.018464591111669e-02, 2.946442252478594e-02, 2.845222205487821e-02, 2.704304994986125e-02, 2.510700423832815e-02, 2.249731513673734e-02, 1.908169177696995e-02, 1.483442455150457e-02, 1.005561895612938e-02, 5.667478998652623e-03, 2.596244743308150e-03, -6.635722182629383e-04, 7.433209702822695e-03, 4.597695737173996e-02, 3.397300881237263e-02, 9.027475344166303e-03, 2.694770826972416e-04, -2.209740315353327e-06, -1.258054389291814e-10, -1.143416809268673e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

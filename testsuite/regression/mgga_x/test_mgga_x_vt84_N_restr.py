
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.787771682650986e+00, -4.690740773697248e+00, -4.554698259341425e+00, -4.366082571651649e+00, -4.108736494036287e+00, -3.765570620839314e+00, -3.322714926094960e+00, -2.777691023220822e+00, -2.153915424458828e+00, -1.522327049230802e+00, -9.757546339321096e-01, -6.457397260218762e-01, -5.583476730057969e-01, -4.744923529082994e-01, -3.356205275850353e-01, -2.061452920802504e-01, -1.190907688909069e-01, -3.786712840522470e-02, -4.538723383915338e-03, -2.953402496880361e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.645549217089707e+00, -5.536787854842312e+00, -5.384401415451490e+00, -5.173294435439637e+00, -4.885459079882762e+00, -4.501506365599125e+00, -4.003775028322888e+00, -3.379484732157636e+00, -2.619449102224819e+00, -1.743193102159513e+00, -1.022977469096744e+00, -8.393269460456561e-01, -7.333159954586005e-01, -5.801979443106992e-01, -3.942227989643100e-01, -1.898728964303051e-01, -1.109191719891159e-01, -8.113041320425568e-02, -6.830632838000478e-03, -4.490661615190427e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.118895948822294e-05, -2.197573683548519e-05, -2.315006639763054e-05, -2.492896528854333e-05, -2.767822260609178e-05, -3.204387607658307e-05, -3.925488245966676e-05, -5.213316324886763e-05, -8.140966906292481e-05, -2.024148346456534e-04, -9.604727720542538e-04, -1.126821645086498e-03, -1.107554487672906e-02, -4.871505029358564e-02, -1.017878183950742e-01, -5.259190007295851e-01, -3.268672194317683e+00, 6.905136438935818e+01, 2.120966517646614e+02, 8.662224224992236e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.018464591111671e-02, 2.946442252478592e-02, 2.845222205487820e-02, 2.704304994986124e-02, 2.510700423832816e-02, 2.249731513673734e-02, 1.908169177696996e-02, 1.483442455150458e-02, 1.005561895612937e-02, 5.667478998652621e-03, 2.596244743308149e-03, -6.635722182629379e-04, 7.433209702822690e-03, 4.597695737173993e-02, 3.397300881237259e-02, 9.027475344166293e-03, 2.694770826972410e-04, -2.209740315353328e-06, -1.258054389291808e-10, -1.143416809268662e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

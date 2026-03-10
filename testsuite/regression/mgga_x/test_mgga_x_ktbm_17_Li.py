
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_17_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.162010813019797e+00, -1.514430586737780e+00, -2.931652334196152e-01, -1.934983372526917e-01, -6.820484009328602e-02, -1.069808972916974e-02, -2.002096333411101e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_17_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.647227523553875e+00, -2.649783981641905e+00, -1.781181580867746e+00, -1.782518103324715e+00, -3.794992099647956e-01, -3.812594965739810e-01, -2.450122211510347e-01, -1.305863641713967e-02, -8.894077091438182e-02, -4.141153432301592e-04, -1.435828135418040e-02, -1.363226021942187e-02, -2.893559867532420e-04, -1.966410299726467e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_17_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.114031751663847e-04, 0.000000000000000e+00, -8.086670025594235e-04, -3.161032342287905e-03, 0.000000000000000e+00, -3.152795711377598e-03, -6.043718596748925e-02, 0.000000000000000e+00, -6.401204785164004e-02, -1.242172004118650e+01, 0.000000000000000e+00, -1.354733953516624e+01, -9.407608209549606e+01, 0.000000000000000e+00, -3.387921899913911e+04, 3.154923434982697e-01, 0.000000000000000e+00, -1.211406602284545e+01, 6.716409440568604e-01, 0.000000000000000e+00, -1.533760138160681e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_17_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.403599372591775e-02, 3.399928891361870e-02, 5.306657129858208e-02, 5.303988300037876e-02, 2.078188036154563e-02, 2.261262091403500e-02, 3.545267711940876e-01, 1.734171221713662e-04, 3.432312297297445e-01, 1.380367355327113e-05, -9.599989649476564e-08, 1.764371613551343e-04, -6.457273178318165e-16, 6.690759444982052e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

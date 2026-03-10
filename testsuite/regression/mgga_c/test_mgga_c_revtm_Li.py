
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revtm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.456882377531018e-02, -2.783336604550721e-02, -3.072578253993606e-03, -2.533635879603482e-03, -8.138077589162301e-09, -2.002734956871895e-08, -5.655283234791590e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revtm_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.004902892177829e-01, -1.003889200553392e-01, -8.291455986541142e-02, -8.283028871972661e-02, -1.609826579026746e-02, -1.612135950354517e-02, -2.978309410772609e-02, -1.577396873720382e-01, -4.144721674599427e-03, -7.088312715044006e-03, -1.285668341159687e-07, -1.292209447942626e-07, -3.577776963857488e-15, -4.233443129543618e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtm_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.009910344508579e-04, 2.835724043648179e-04, 1.010986497872385e-04, 2.146238375786829e-04, 6.726760871730479e-04, 2.149593611147623e-04, 3.057941566962652e-03, 8.380954067275613e-03, 3.066831249972193e-03, 3.383507186677897e+01, 7.392617200503061e+01, 1.137377844710273e+02, 2.418546794759339e+01, 4.836762938403449e+01, 9.728105206277538e+03, 4.416235898084610e-04, 8.836221003880309e-04, 4.416474641929519e-04, 5.059364829681632e-06, 1.011872965990371e-05, 5.059364829706665e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtm_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.101448855623617e-02, -1.101448855623617e-02, -7.408592660852547e-03, -7.408592660852544e-03, -3.267871726610056e-04, -3.267871726610054e-04, -1.172452845215676e+00, -1.172452845215417e+00, -5.783872890105344e-02, -5.783872885432514e-02, -1.231150597915557e-13, -1.231150597915557e-13, -2.845944317630184e-31, -2.845944317630185e-31]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

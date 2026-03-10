
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_dlb97_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.855954126624644e+00, -1.369718922811189e+00, -4.725511772791074e-01, -1.375701317998771e-01, -9.645336371574086e-02, -1.193342001813564e-02, -1.843398900507978e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_dlb97_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.105252414581467e+00, -2.107063373265302e+00, -1.401979175708451e+00, -1.402902629705193e+00, -3.874628674335995e-01, -3.884123228367095e-01, -1.626305339392381e-01, 6.839651810368990e-01, -5.497525981161910e-02, 4.298798181715080e-01, -1.773206332118779e-02, -1.670249288741344e-02, -5.258024258000573e-04, 5.214126069004524e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_dlb97_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_dlb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.480671742732263e-04, 0.000000000000000e+00, -6.462775411916913e-04, -2.292412498268404e-03, 0.000000000000000e+00, -2.287228901061503e-03, -1.305526945340285e-01, 0.000000000000000e+00, -1.299580673416055e-01, -1.256916939247101e+01, 0.000000000000000e+00, 9.275104380584668e+00, -1.650641126139506e+02, 0.000000000000000e+00, 1.176856422736904e+03, -8.623493988365680e-01, 0.000000000000000e+00, -7.897741612312504e-01, -4.313884082359578e+00, 0.000000000000000e+00, -3.336301018261977e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

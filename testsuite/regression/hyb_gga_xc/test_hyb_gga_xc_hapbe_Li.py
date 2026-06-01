
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hapbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.502570092359797e+00, -1.078982550961902e+00, -3.424903331824914e-01, -1.434031085015261e-01, -6.696311267522702e-02, -1.643713515263625e-02, -3.070869818578926e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hapbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.901649234866559e+00, -1.903126596217684e+00, -1.309225203257331e+00, -1.310122364450386e+00, -3.439637804907696e-01, -3.441360479018922e-01, -1.882613649121751e-01, -1.176240579804958e-01, -6.751961708277956e-02, 2.310309270365035e-01, -2.197214428571110e-02, -2.181396443408887e-02, -4.433245338972561e-04, -3.151634089672008e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hapbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hapbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.908707616548650e-04, 9.442829473164541e-05, -1.900570369332871e-04, -7.720402086832384e-04, 3.150549334437952e-04, -7.690868944531977e-04, -5.638224446290820e-02, 4.116822258015081e-03, -5.621943847701082e-02, -1.724450696984769e-02, 7.383534693762383e+00, 3.504116542844001e+00, -4.691597954761285e+01, 1.876638730994990e+01, 8.183321823094012e+00, -1.906058955953160e-01, 1.915046205928717e-04, -1.779822954617508e-01, -8.734610088403940e-01, 1.832535336893066e-06, -1.250269779038638e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lkt_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lkt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.045091769597338e+02, 1.008796178774153e+02, 9.592000602251916e+01, 8.929407913921798e+01, 8.072482936024868e+01, 7.014878001824010e+01, 5.794756444985220e+01, 4.517628780293915e+01, 3.349623129200932e+01, 2.388135237787061e+01, 1.237421188684580e+01, 2.628168510234865e+00, 1.750691659002586e+00, 1.376029918133060e+00, 9.910326392024762e-01, 7.820075896293904e-01, 7.044964572956662e-01, 6.463256703154282e-01, 6.027861181680759e-01, 5.742321716888193e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lkt_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lkt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.357332637127669e+02, 1.295451250081417e+02, 1.210740067796895e+02, 1.097233731805342e+02, 9.497035945396830e+01, 7.660170605296420e+01, 5.506793226444542e+01, 3.187218287069653e+01, 9.904134945863877e+00, -5.678778924949391e+00, -5.623446877303705e+00, 2.761965904868392e+00, 2.453959600524670e+00, 1.233003058437346e+00, 2.732778214360188e-02, -6.127396045304579e-01, -7.009800317300450e-01, -6.463256307645119e-01, -6.027861181680775e-01, -5.742321716888200e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lkt_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lkt", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.125471449850757e-04, 4.410386995762686e-04, 4.855472636470202e-04, 5.576514689791438e-04, 6.807526935383892e-04, 9.074500114206061e-04, 1.372995854967906e-03, 2.489300084813209e-03, 5.794281339079888e-03, 1.830186714081900e-02, 6.990790031872429e-02, 1.298586944741798e-01, 1.723292838080397e-01, 3.939576255384618e-01, 1.530602357077221e+00, 1.026021430970271e+01, 1.271144149754635e+02, 3.883781878214660e+03, 4.376504016110855e+05, 3.237673133752218e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

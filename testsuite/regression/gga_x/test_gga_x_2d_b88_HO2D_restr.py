
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b88_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250398445512e-01, -8.488228789253528e-01, -8.488171972725239e-01, -8.488022845012732e-01, -8.487632516576764e-01, -8.486615424990718e-01, -8.483983936562765e-01, -8.477251274441421e-01, -8.460321087665363e-01, -8.418846851320948e-01, -8.321080073904183e-01, -8.102935907153236e-01, -7.652408450322603e-01, -6.818940692371116e-01, -5.501453332675079e-01, -3.821093749989535e-01, -2.232178149863965e-01, -1.295003916336734e-01, -9.786188442862959e-02, -8.348389018657947e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b88_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237557452066e+00, -1.273234308508504e+00, -1.273225753823524e+00, -1.273203248031022e+00, -1.273144122301924e+00, -1.272989148061631e+00, -1.272584486669854e+00, -1.271534511915253e+00, -1.268838829217934e+00, -1.262040408705855e+00, -1.245406285021451e+00, -1.206738163380825e+00, -1.124067439831580e+00, -9.688516523466052e-01, -7.292059811785474e-01, -4.466086376841942e-01, -2.000457558188061e-01, -5.874312955406281e-02, -1.740362982582533e-02, -8.718671418938687e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b88_HO2D_restr_1_vsigma():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.948923876607440e-02, -1.948938639258597e-02, -1.948977256423792e-02, -1.949077780292990e-02, -1.949337395174163e-02, -1.949999439929272e-02, -1.951653943558251e-02, -1.955658705839212e-02, -1.964882857515083e-02, -1.984617892609677e-02, -2.023115146072081e-02, -2.094600565825860e-02, -2.239908537713220e-02, -2.575512978800895e-02, -3.406375956392223e-02, -5.968759608882919e-02, -2.081964233773210e-01, -2.861103260799732e+00, -3.696799614055922e+02, -1.827286437696684e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250398445515e-01, -8.488228789253529e-01, -8.488171972725241e-01, -8.488022845012733e-01, -8.487632516576765e-01, -8.486615424990721e-01, -8.483983936562767e-01, -8.477251274441423e-01, -8.460321087665365e-01, -8.418846851320948e-01, -8.321080073904185e-01, -8.102935907153237e-01, -7.652408450322603e-01, -6.818940692371118e-01, -5.501453332675080e-01, -3.821093749989536e-01, -2.232178149863965e-01, -1.295003916336734e-01, -9.786188442862964e-02, -8.348389018657953e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237557452066e+00, -1.273234308508504e+00, -1.273225753823524e+00, -1.273203248031022e+00, -1.273144122301924e+00, -1.272989148061631e+00, -1.272584486669854e+00, -1.271534511915253e+00, -1.268838829217934e+00, -1.262040408705855e+00, -1.245406285021451e+00, -1.206738163380825e+00, -1.124067439831580e+00, -9.688516523466055e-01, -7.292059811785476e-01, -4.466086376841943e-01, -2.000457558188061e-01, -5.874312955406279e-02, -1.740362982582538e-02, -8.718671418938839e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.948923876607440e-02, -1.948938639258598e-02, -1.948977256423792e-02, -1.949077780292990e-02, -1.949337395174163e-02, -1.949999439929272e-02, -1.951653943558251e-02, -1.955658705839213e-02, -1.964882857515083e-02, -1.984617892609678e-02, -2.023115146072081e-02, -2.094600565825860e-02, -2.239908537713220e-02, -2.575512978800897e-02, -3.406375956392224e-02, -5.968759608882919e-02, -2.081964233773211e-01, -2.861103260799730e+00, -3.696799614055924e+02, -1.827286437696684e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

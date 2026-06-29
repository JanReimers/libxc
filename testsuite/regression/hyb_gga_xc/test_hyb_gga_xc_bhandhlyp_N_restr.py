
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_bhandhlyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandhlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.222664643877868e+00, -2.181630624056056e+00, -2.124162752036178e+00, -2.044618562992987e+00, -1.936357927060676e+00, -1.792526915580811e+00, -1.607884231803324e+00, -1.381979780145610e+00, -1.122923504827835e+00, -8.473278972837492e-01, -5.723957692353546e-01, -3.752439361987084e-01, -3.234567942853644e-01, -2.719219920058251e-01, -1.973723471458328e-01, -1.178421040762684e-01, -6.101787209685484e-02, -4.861383359064486e-02, -3.014322016401107e-02, -2.038986551578789e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_bhandhlyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandhlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.757030310755706e+00, -2.700245581394875e+00, -2.620670624112911e+00, -2.510432542821167e+00, -2.360222207931476e+00, -2.160372072872626e+00, -1.903512249879260e+00, -1.589761403969733e+00, -1.235461629801966e+00, -8.850843468242185e-01, -6.037365167525724e-01, -4.564340556983934e-01, -4.077643676741758e-01, -3.299319933828008e-01, -2.345177967227418e-01, -1.518358489366007e-01, -7.920551764040006e-02, -2.460131416632006e-02, -9.190382830722373e-03, -3.454530683569753e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_bhandhlyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_bhandhlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.013340301925017e-06, -2.169306110592642e-06, -2.414119851378093e-06, -2.813125104232750e-06, -3.499089739235057e-06, -4.770482701164607e-06, -7.386911769476933e-06, -1.359620572673958e-05, -3.134564893266051e-05, -9.490670603321052e-05, -4.125999747419592e-04, -2.836643983319528e-03, -5.689818932186059e-03, -9.885898174733119e-03, -2.419528699499386e-02, -1.437430416197022e-02, 7.398917929271085e-01, -8.577030461263219e+01, -8.438910065252790e+03, -5.017749716049713e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

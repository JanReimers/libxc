
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lieb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lieb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.575944963959743e+01, 9.210234532734187e+01, 8.710172097097495e+01, 8.041353148111357e+01, 7.174698706097027e+01, 6.101289747254938e+01, 4.854413282985979e+01, 3.531255241706553e+01, 2.292583383117452e+01, 1.304316647366616e+01, 5.975103581279274e+00, 2.261529518232746e+00, 1.644690431608895e+00, 1.135763063663741e+00, 6.116767451410937e-01, 2.872785749459326e-01, 1.592701877825885e-01, 1.230630554188423e-01, 1.121880047157769e-01, 1.067565608538320e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lieb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lieb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.475054814429589e+02, 1.414339430094064e+02, 1.331343629744701e+02, 1.220386552431243e+02, 1.076697190247889e+02, 8.988914626202491e+01, 6.926586408267603e+01, 4.744741682142288e+01, 2.722159399469162e+01, 1.194186033639799e+01, 4.527682049491156e+00, 3.301611243148461e+00, 2.589021520936349e+00, 1.600092521656172e+00, 6.513533725609096e-01, 1.060035780075467e-01, -8.362298582099142e-02, -1.153159267468788e-01, -1.118559376727915e-01, -1.067525012031906e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lieb_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lieb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.297620194927125e-04, 1.379543166464546e-04, 1.506378610289157e-04, 1.709161677429562e-04, 2.048672490643702e-04, 2.655976157684128e-04, 3.850291740562203e-04, 6.539376973900965e-04, 1.386416957360453e-03, 3.942276896935690e-03, 1.446472237783183e-02, 3.752206931392444e-02, 5.651775395987982e-02, 1.087995504962020e-01, 3.468536704141461e-01, 1.996229625680124e+00, 2.366342213027008e+01, 7.220307616211588e+02, 8.136323210434191e+04, 6.019131930183092e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

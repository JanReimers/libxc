
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_1p_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.782958061221089e+00, -3.709649172442143e+00, -3.606974740054396e+00, -3.464859134124466e+00, -3.271482942347963e+00, -3.014800050800184e+00, -2.686204439324555e+00, -2.287523601035424e+00, -1.841432830720705e+00, -1.394607297579410e+00, -9.525908097875460e-01, -6.132365609402317e-01, -5.342591916085569e-01, -4.407625748458400e-01, -3.210865614258735e-01, -2.098727792988952e-01, -1.131675968830133e-01, -3.542953190028291e-02, -6.034060292648438e-03, -5.767140703345740e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_1p_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.901094388037797e+00, -4.800158132377074e+00, -4.658388897438151e+00, -4.461301650941778e+00, -4.191264215075832e+00, -3.828744408654780e+00, -3.355661122512337e+00, -2.762083562961782e+00, -2.059960682489265e+00, -1.329791229343676e+00, -8.380577351245636e-01, -7.772357787877877e-01, -6.935020686020460e-01, -5.506625710854267e-01, -3.572033655949638e-01, -1.925825871643150e-01, -1.156302659334549e-01, -4.715492377731061e-02, -8.248583084243997e-03, -7.757701513079793e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_1p_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1p", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.293942014741279e-06, -1.416860421689790e-06, -1.615818617812416e-06, -1.954946309940881e-06, -2.577395976846288e-06, -3.846549488896175e-06, -6.845381067704967e-06, -1.551358260480280e-05, -4.801124703693089e-05, -2.089989422267393e-04, -1.132688661833010e-03, -2.401941806069327e-03, -3.202455833946617e-03, -1.055449991245003e-02, -6.133918076882611e-02, -4.659092655369800e-01, -2.676926218456504e+00, -4.355331207815368e+00, -2.714138663454155e+00, -1.106417058383933e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

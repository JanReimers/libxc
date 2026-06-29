
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_opbe_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opbe_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.373731305887475e+00, -4.291029405824037e+00, -4.175229159614026e+00, -4.014998568827563e+00, -3.797055378145074e+00, -3.507843058987046e+00, -3.137474533227704e+00, -2.686852291254564e+00, -2.176909071153681e+00, -1.648704300680305e+00, -1.118265784943039e+00, -7.126091103255092e-01, -6.180009593695053e-01, -5.137120287216093e-01, -3.760903250949932e-01, -2.461111565013840e-01, -1.379842317381602e-01, -5.056753539309872e-02, -1.069394778637141e-02, -1.183654185610759e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_opbe_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opbe_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.514755378411002e+00, -5.399143777026288e+00, -5.236968297790665e+00, -5.011954802854796e+00, -4.704616769428402e+00, -4.294145258097488e+00, -3.763252328760958e+00, -3.107985377154107e+00, -2.356459987345441e+00, -1.606316902256813e+00, -1.043969857928416e+00, -8.862672203881892e-01, -7.959821810662561e-01, -6.318619155880596e-01, -4.172528897579294e-01, -2.290932597181636e-01, -1.401406353397060e-01, -6.452713450817189e-02, -1.422837346258769e-02, -1.578162467114603e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_opbe_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_opbe_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.157290473769162e-06, -3.427646460289101e-06, -3.856262935487371e-06, -4.565045205058399e-06, -5.809720356123453e-06, -8.189853787926825e-06, -1.331963476349431e-05, -2.635430088479252e-05, -6.747567792558599e-05, -2.352610340674569e-04, -1.175671797438854e-03, -4.099938470467726e-03, -5.551294932935152e-03, -1.576221388053944e-02, -7.288897341565774e-02, -5.172593127146262e-01, -2.957931516624241e+00, -6.522145930157713e+00, -8.228588570605222e+00, -9.115739345940414e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

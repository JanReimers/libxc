
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_regtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.786420861728216e+00, -4.689507554642628e+00, -4.553629382618213e+00, -4.365240276032813e+00, -4.108200564128094e+00, -3.765438548947839e+00, -3.323105941992116e+00, -2.778809558741956e+00, -2.156449492952729e+00, -1.528175558620070e+00, -9.832709951292425e-01, -6.430602822164135e-01, -5.586365340778637e-01, -4.763253827121836e-01, -3.366344723138153e-01, -2.074952703806376e-01, -1.149551736323655e-01, -4.159394134226837e-02, -8.766646563933044e-03, -9.701577328989592e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_regtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.115157433446995e+00, -5.986496516369791e+00, -5.806358937500539e+00, -5.557118002657687e+00, -5.218060167174410e+00, -4.767773724148311e+00, -4.189349924077263e+00, -3.477764657492682e+00, -2.644019245697311e+00, -1.737398698721504e+00, -1.018951842581095e+00, -8.349273820832859e-01, -7.371160804156094e-01, -5.889142043053116e-01, -3.931621088233586e-01, -1.948903625782807e-01, -1.178567017488090e-01, -5.342505660541678e-02, -1.166830330735491e-02, -1.293514386966929e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_regtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.780459184377116e-06, -8.307223977496393e-06, -9.119983623046043e-06, -1.041088744252801e-05, -1.254447852804152e-05, -1.626462995896377e-05, -2.322391926052340e-05, -3.755048072463300e-05, -7.260092067715444e-05, -2.019153992265662e-04, -9.825892535300237e-04, -1.967710579225606e-03, -1.178575011621454e-02, -5.088277014259256e-02, -1.021754464459238e-01, -4.973190362285118e-01, -2.416226853413741e+00, -4.582657321334579e+00, -5.597482132398962e+00, -6.185930432659199e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_regtpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.118872284155430e-02, 1.126179532643922e-02, 1.135825130400321e-02, 1.147768386121304e-02, 1.160541434152782e-02, 1.168646683517158e-02, 1.156199014922285e-02, 1.084032365611974e-02, 8.810814509179751e-03, 5.279053017288668e-03, 2.415674523707174e-03, 1.773346071100942e-04, 9.554543949444055e-03, 5.305315179674652e-02, 3.273130615292700e-02, 7.578207376623625e-03, 1.744604774170260e-04, 1.294233639363737e-07, 2.935783862666741e-12, 7.222119979464022e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

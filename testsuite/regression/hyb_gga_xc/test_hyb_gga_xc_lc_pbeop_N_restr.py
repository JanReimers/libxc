
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_pbeop_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_pbeop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170102056843429e+00, -4.087801012577664e+00, -3.972535030458356e+00, -3.812981538183945e+00, -3.595811027119620e+00, -3.307254196202312e+00, -2.936756526354088e+00, -2.483332077848328e+00, -1.963057807221037e+00, -1.409741790101495e+00, -8.719878690705083e-01, -5.245721963542228e-01, -4.345872598597077e-01, -3.319774027592286e-01, -1.928898028956154e-01, -6.721127044794437e-02, -1.071832096128044e-02, -1.569844011081270e-03, -2.935691804167333e-04, -3.274855787717436e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_pbeop_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_pbeop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.284423948832580e+00, -5.170700617337223e+00, -5.011313783317402e+00, -4.790467444046401e+00, -4.489463447359736e+00, -4.088855488162719e+00, -3.573831093712687e+00, -2.945025977207734e+00, -2.237704943993690e+00, -1.546111983619584e+00, -9.845235227967800e-01, -7.044328584892833e-01, -6.064128600945281e-01, -4.618027071056550e-01, -2.813452747984750e-01, -1.162418447129922e-01, -1.983056573735966e-02, -2.292074051821013e-03, -3.918196560380407e-04, -4.364500896513553e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_pbeop_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_pbeop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.438480383007390e-06, -3.710465809021989e-06, -4.138158738137800e-06, -4.836978294667140e-06, -6.042493583835574e-06, -8.286653676570727e-06, -1.292678556453022e-05, -2.395812597056820e-05, -5.506499159196793e-05, -1.599654710894405e-04, -6.474147618525467e-04, -3.119513732988864e-03, -4.885791068893692e-03, -8.136524319164774e-03, -1.371470596937005e-02, 1.722924498944746e-02, 1.237422179893478e-01, 1.972808928108416e-01, 2.397088788370912e-01, 2.666040602129635e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

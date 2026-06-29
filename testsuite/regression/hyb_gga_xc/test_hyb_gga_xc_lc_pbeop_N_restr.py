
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170102056843429e+00, -4.087801012577665e+00, -3.972535030458357e+00, -3.812981538183946e+00, -3.595811027119620e+00, -3.307254196202312e+00, -2.936756526354088e+00, -2.483332077848329e+00, -1.963057807221038e+00, -1.409741790101495e+00, -8.719878690705085e-01, -5.245721963542227e-01, -4.345872598597077e-01, -3.319774027592287e-01, -1.928898028956153e-01, -6.721127044794439e-02, -1.071832096128050e-02, -1.569844011081270e-03, -2.935691804167333e-04, -3.274855787717436e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.284423948832582e+00, -5.170700617337225e+00, -5.011313783317403e+00, -4.790467444046403e+00, -4.489463447359737e+00, -4.088855488162720e+00, -3.573831093712688e+00, -2.945025977207735e+00, -2.237704943993690e+00, -1.546111983619584e+00, -9.845235227967802e-01, -7.044328584892833e-01, -6.064128600945281e-01, -4.618027071056551e-01, -2.813452747984749e-01, -1.162418447129923e-01, -1.983056573735970e-02, -2.292074051821013e-03, -3.918196560380407e-04, -4.364500896513553e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.438480383007391e-06, -3.710465809021991e-06, -4.138158738137802e-06, -4.836978294667141e-06, -6.042493583835575e-06, -8.286653676570729e-06, -1.292678556453022e-05, -2.395812597056821e-05, -5.506499159196795e-05, -1.599654710894406e-04, -6.474147618525468e-04, -3.119513732988862e-03, -4.885791068893691e-03, -8.136524319164779e-03, -1.371470596937003e-02, 1.722924498944743e-02, 1.237422179893466e-01, 1.972808928108417e-01, 2.397088788370912e-01, 2.666040602129635e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

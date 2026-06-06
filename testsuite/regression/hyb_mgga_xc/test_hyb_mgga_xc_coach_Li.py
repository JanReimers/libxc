
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_coach_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446317738659257e+00, -9.551599949019953e-01, -1.765004948191744e-01, -4.854959006901394e-02, -6.242054721961406e-03, -4.687387409002648e-03, -1.888315600642635e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_coach_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.361817415878254e-01, -3.282931591814093e-01, -2.461612674494499e-01, -2.198935121010097e-01, -3.490388501737294e-01, 6.514512543416303e-01, -6.038342464979521e-02, 2.505674901833831e-02, -7.894065355225001e-02, -6.503583197302129e-02, -7.899544673433852e-03, 4.216263906736731e-03, 1.445038061689620e-05, -1.145634066170936e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.231984263724722e-03, 4.993663783494637e-05, -8.259445132634425e-03, -1.531699479205298e-02, 2.712317110517334e-04, -1.571304615413939e-02, -7.310866566106679e-02, 1.376546836138682e-02, -1.339976211149400e+00, -3.487242959273965e+01, -1.958306412823018e+00, 8.248350892602822e+01, 3.955582720528951e+02, -1.556943044516309e+02, -2.640207964620179e+05, -7.035022841033607e+01, 3.082960976544900e+01, -2.238219122925670e+02, -1.634618767481361e+04, 5.832117428284256e+04, -8.173309620602503e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.498971057231130e-01, 4.526714981239682e-01, 2.672433334220293e-01, 2.755136527210520e-01, 4.314645074424518e-02, 3.410196040530860e-01, 1.430965377544080e+00, 3.224821252972144e-03, -9.528000996789115e-01, 9.733687879052855e-05, 2.789935059963529e-05, 3.299726474118316e-03, 9.293804040285794e-14, 3.463049887278688e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

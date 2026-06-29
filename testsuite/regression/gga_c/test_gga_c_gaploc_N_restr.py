
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gaploc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.067121407037266e-02, -7.783074035564948e-02, -7.376059403040468e-02, -6.799914484157106e-02, -6.006484546869170e-02, -4.973805887461957e-02, -3.762374451140808e-02, -2.557756294414830e-02, -1.602086249077684e-02, -1.038990756803174e-02, -8.829162405632033e-03, -5.967245373408540e-02, -6.389401330669586e-02, -4.812845222809304e-02, -1.177027298603747e-02, -5.694381662553261e-03, -3.294981717079975e-03, -8.142393879566065e-04, -4.383808646705743e-05, -5.721547953368043e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gaploc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.997636427574433e-01, -2.977106334001475e-01, -2.929325273958067e-01, -2.825923511148865e-01, -2.618827518463976e-01, -2.248481194298382e-01, -1.696384546150227e-01, -1.067790285433801e-01, -5.542119056321068e-02, -2.662384233804552e-02, -1.967867761727059e-02, -1.440266707387527e-01, -7.325910525673575e-02, -1.496495263301575e-01, -4.947399315257306e-02, -9.243422099601196e-03, -6.858529988549390e-03, -2.647319966346026e-03, -1.587963601090087e-04, -2.096112469235039e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gaploc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gaploc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.432642222040455e-06, 2.601783682690362e-06, 2.841173240319422e-06, 3.170218173677086e-06, 3.594339692529006e-06, 4.072812417908171e-06, 4.492012120469057e-06, 4.751067052387218e-06, 5.012563885827565e-06, 6.496563093556864e-06, 2.838949929993555e-05, 6.468184273400413e-03, 5.626951745285788e-04, 3.674018412717841e-02, 3.504343613549142e-02, 1.648291244243309e-02, 2.364125963125415e-01, 4.101600051639207e+00, 3.125499495408657e+01, 3.221699720851791e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

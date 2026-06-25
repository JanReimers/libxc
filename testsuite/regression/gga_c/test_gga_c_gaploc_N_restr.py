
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.067121407037260e-02, -7.783074035564951e-02, -7.376059403040462e-02, -6.799914484157091e-02, -6.006484546869177e-02, -4.973805887461955e-02, -3.762374451140808e-02, -2.557756294414832e-02, -1.602086249077683e-02, -1.038990756803173e-02, -8.829162405632024e-03, -5.967245373408540e-02, -6.389401330669586e-02, -4.812845222809309e-02, -1.177027298603748e-02, -5.694381662553256e-03, -3.294981717079973e-03, -8.142393879566071e-04, -4.383808646705743e-05, -5.721547953368045e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.997636427574433e-01, -2.977106334001476e-01, -2.929325273958068e-01, -2.825923511148865e-01, -2.618827518463979e-01, -2.248481194298383e-01, -1.696384546150228e-01, -1.067790285433802e-01, -5.542119056321061e-02, -2.662384233804548e-02, -1.967867761727051e-02, -1.440266707387525e-01, -7.325910525673575e-02, -1.496495263301574e-01, -4.947399315257307e-02, -9.243422099601177e-03, -6.858529988549373e-03, -2.647319966346032e-03, -1.587963601090074e-04, -2.096112469235063e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.432642222040457e-06, 2.601783682690362e-06, 2.841173240319422e-06, 3.170218173677087e-06, 3.594339692529007e-06, 4.072812417908172e-06, 4.492012120469058e-06, 4.751067052387225e-06, 5.012563885827558e-06, 6.496563093556847e-06, 2.838949929993540e-05, 6.468184273400399e-03, 5.626951745285791e-04, 3.674018412717835e-02, 3.504343613549141e-02, 1.648291244243302e-02, 2.364125963125413e-01, 4.101600051639217e+00, 3.125499495408624e+01, 3.221699720851839e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

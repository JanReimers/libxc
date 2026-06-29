
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sg4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.318385258800231e+00, -4.236544487553216e+00, -4.121935473666372e+00, -3.963314654691517e+00, -3.747454502364075e+00, -3.460699643792988e+00, -3.092568034128466e+00, -2.641963598115278e+00, -2.124750017511631e+00, -1.577698040003024e+00, -1.051863697317836e+00, -6.666772207308420e-01, -5.644499946311967e-01, -4.732869007298361e-01, -3.452210572544324e-01, -2.187233413730373e-01, -1.246634920620993e-01, -4.233247090028189e-02, -8.773911357049354e-03, -9.701680570171680e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sg4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.386096083221522e+00, -5.273038356997833e+00, -5.114691256283380e+00, -4.895515199551983e+00, -4.597285192394133e+00, -4.201446942562219e+00, -3.694815906960851e+00, -3.080319959163625e+00, -2.391758903612672e+00, -1.698634907570292e+00, -1.105926099498872e+00, -8.054831656340581e-01, -7.150743301879863e-01, -5.622251438900243e-01, -3.803216516340405e-01, -2.135321177498029e-01, -1.245304329179272e-01, -5.630528170290175e-02, -1.169733267883065e-02, -1.293555682895964e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sg4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sg4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.988816075249203e-06, -4.293941700730939e-06, -4.771562343183119e-06, -5.546612939637239e-06, -6.869640918640559e-06, -9.292622921640675e-06, -1.417629909910157e-05, -2.535632293893601e-05, -5.567318762809982e-05, -1.629595683931122e-04, -7.898693111977958e-04, -6.693867436728218e-03, -1.394121701277235e-02, -2.556985096682719e-02, -7.535552099542077e-02, -4.182028843482948e-01, -2.825968787673997e+00, -3.109955446046199e-01, -3.310217332106010e-01, -3.650340146023562e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

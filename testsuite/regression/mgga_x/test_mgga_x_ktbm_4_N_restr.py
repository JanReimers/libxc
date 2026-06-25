
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.778727640141921e+00, -4.681967639969802e+00, -4.546295120730894e+00, -4.358159828112547e+00, -4.101359659460333e+00, -3.758543519982597e+00, -3.314788722228469e+00, -2.763743569139504e+00, -2.116444480943563e+00, -1.424640461727861e+00, -8.408271613607438e-01, -5.715055502651301e-01, -5.656513665038410e-01, -4.740244545955820e-01, -3.173251058334777e-01, -1.720630177352447e-01, -7.485634435148558e-02, -2.403656946102797e-02, -5.001254969034039e-03, -5.548928506117316e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.184027752582384e+00, -6.052848894908493e+00, -5.868923414419012e+00, -5.613920287732610e+00, -5.266031824066641e+00, -4.802318377029265e+00, -4.204598133384476e+00, -3.470814177990442e+00, -2.630748977280657e+00, -1.760107535017326e+00, -1.064344616883528e+00, -7.987535707495437e-01, -8.303978765895978e-01, -6.479308138521105e-01, -4.067631137810153e-01, -2.030625451245811e-01, -8.604782988180590e-02, -2.746044059580167e-02, -5.673542597606397e-03, -6.263910830487250e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.548519314974677e-06, -6.018542812713640e-06, -6.763452241227083e-06, -7.994549357786216e-06, -1.015393027175526e-05, -1.427165458750711e-05, -2.307410775150750e-05, -4.482628347557086e-05, -1.066879544878033e-04, -2.831538479545828e-04, -7.151252045753265e-04, -2.945810115426906e-03, -1.343917976102121e-02, -3.487891544337637e-02, -1.215173713477633e-01, -4.861428750623791e-01, -2.588349613490085e+00, -2.768810656923481e+01, -7.224171184649917e+02, -6.397534207688925e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_4_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.042790765015895e-03, 8.234211049589988e-03, 8.517266764779518e-03, 8.940490203054621e-03, 9.582444943184509e-03, 1.057192735469845e-02, 1.210930999754275e-02, 1.439010246942443e-02, 1.675304175246401e-02, 1.477494629085274e-02, 6.656552602574007e-03, 6.399588468776939e-03, 4.475183026550844e-02, 6.416312139638068e-02, 6.988118747817630e-02, 4.397370150162602e-02, 1.882354793104487e-02, 6.712730904034799e-03, 1.594489132412371e-03, 1.941651658191475e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

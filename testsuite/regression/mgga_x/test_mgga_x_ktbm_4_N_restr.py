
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.778727640141920e+00, -4.681967639969801e+00, -4.546295120730893e+00, -4.358159828112546e+00, -4.101359659460332e+00, -3.758543519982597e+00, -3.314788722228469e+00, -2.763743569139504e+00, -2.116444480943562e+00, -1.424640461727862e+00, -8.408271613607434e-01, -5.715055502651301e-01, -5.656513665038408e-01, -4.740244545955817e-01, -3.173251058334776e-01, -1.720630177352445e-01, -7.485634435148557e-02, -2.403656946102797e-02, -5.001254969034036e-03, -5.548928506117315e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.184027752582383e+00, -6.052848894908491e+00, -5.868923414419011e+00, -5.613920287732610e+00, -5.266031824066640e+00, -4.802318377029264e+00, -4.204598133384477e+00, -3.470814177990441e+00, -2.630748977280655e+00, -1.760107535017328e+00, -1.064344616883527e+00, -7.987535707495437e-01, -8.303978765895974e-01, -6.479308138521098e-01, -4.067631137810156e-01, -2.030625451245808e-01, -8.604782988180583e-02, -2.746044059580163e-02, -5.673542597606393e-03, -6.263910830487244e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.548519314974676e-06, -6.018542812713637e-06, -6.763452241227083e-06, -7.994549357786217e-06, -1.015393027175526e-05, -1.427165458750711e-05, -2.307410775150749e-05, -4.482628347557085e-05, -1.066879544878033e-04, -2.831538479545829e-04, -7.151252045753260e-04, -2.945810115426906e-03, -1.343917976102121e-02, -3.487891544337635e-02, -1.215173713477634e-01, -4.861428750623790e-01, -2.588349613490084e+00, -2.768810656923482e+01, -7.224171184649915e+02, -6.397534207688924e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.042790765015895e-03, 8.234211049589985e-03, 8.517266764779520e-03, 8.940490203054619e-03, 9.582444943184505e-03, 1.057192735469844e-02, 1.210930999754274e-02, 1.439010246942443e-02, 1.675304175246399e-02, 1.477494629085277e-02, 6.656552602573993e-03, 6.399588468776927e-03, 4.475183026550841e-02, 6.416312139638060e-02, 6.988118747817648e-02, 4.397370150162585e-02, 1.882354793104490e-02, 6.712730904034774e-03, 1.594489132412367e-03, 1.941651658191478e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

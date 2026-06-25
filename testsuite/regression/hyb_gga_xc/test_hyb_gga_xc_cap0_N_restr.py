
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cap0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cap0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.284355246818258e+00, -3.221651901778777e+00, -3.133813147092166e+00, -3.012187001900354e+00, -2.846573967487478e+00, -2.626429833404587e+00, -2.343742697223597e+00, -1.998337256877111e+00, -1.605445371720788e+00, -1.200281997057739e+00, -8.105794338268724e-01, -5.417460250796573e-01, -4.757802963068402e-01, -3.911548150043850e-01, -2.800108570900163e-01, -1.793553462320226e-01, -1.237659179643653e-01, -1.174492297528812e-01, -1.465130276901784e-01, -1.967152172815488e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cap0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cap0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.198516014909243e+00, -4.112303724152435e+00, -3.991389541795088e+00, -3.823663992072853e+00, -3.594638587662810e+00, -3.288833136288590e+00, -2.893223386693314e+00, -2.403732312184830e+00, -1.835712248301998e+00, -1.244740207368505e+00, -7.973137937457654e-01, -6.947983973883011e-01, -6.201576443801552e-01, -5.006876533941195e-01, -3.359021127914421e-01, -1.624163632280549e-01, -3.484421447321635e-02, 1.920952516179265e-02, 3.372713122340012e-02, 3.147207775729641e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cap0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cap0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.700243283683647e-06, -1.844362993639998e-06, -2.072668686972739e-06, -2.449849350690044e-06, -3.111584352315267e-06, -4.376605292868379e-06, -7.109375267817661e-06, -1.412974564968273e-05, -3.710808723155669e-05, -1.403499302750715e-04, -7.409983311262129e-04, -1.196699482103946e-03, -4.409717532731193e-04, -3.840772390575068e-03, -2.905537647640799e-02, -3.986850329828193e-01, -8.812473051942652e+00, -3.961599830281744e+02, -6.237038497048033e+04, -6.211092260456321e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

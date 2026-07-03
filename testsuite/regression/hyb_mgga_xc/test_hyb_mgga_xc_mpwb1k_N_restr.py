
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpwb1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.478643803870944e+00, -2.432475129420115e+00, -2.367812710326371e+00, -2.278303812297696e+00, -2.156470666386263e+00, -1.994595383954360e+00, -1.786795215589388e+00, -1.532694748627998e+00, -1.242082819982058e+00, -9.362679679035547e-01, -6.361489675436889e-01, -4.408996846487173e-01, -3.626345807043511e-01, -2.966732424046748e-01, -2.169176723077214e-01, -1.392671630240936e-01, -7.789827448622001e-02, -2.007793958942114e-02, -3.859772597708844e-04, -9.462292378572485e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpwb1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.089980972488402e+00, -3.026283752909857e+00, -2.937011655241506e+00, -2.813316033082937e+00, -2.644711901095706e+00, -2.420248141714052e+00, -2.131381541356864e+00, -1.777502670467941e+00, -1.374913556904462e+00, -9.691490459086962e-01, -6.482396427567150e-01, -5.503517074027159e-01, -4.514140011632843e-01, -3.627707357753932e-01, -2.471837313970472e-01, -1.399760426981425e-01, -7.615156751651275e-02, -5.168615705126707e-02, -1.421898517961800e-03, -3.447551545835204e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwb1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.002786027447037e-06, -2.157177851689112e-06, -2.399668655417521e-06, -2.795329110288319e-06, -3.476984919850018e-06, -4.745631556697414e-06, -7.378092429997409e-06, -1.373096189223562e-05, -3.252829325017415e-05, -1.049748652023822e-04, -4.832766457743313e-04, 3.573327022601713e-03, 3.022352286494404e-03, -4.382747239596569e-03, -2.815473368806379e-02, -2.208020679877795e-01, -1.831220940639212e+00, 5.621952895340026e+01, 2.471217320761506e+02, 4.623122026780106e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwb1k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwb1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

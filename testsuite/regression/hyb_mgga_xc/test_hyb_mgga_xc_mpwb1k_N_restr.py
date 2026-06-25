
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.478643803870944e+00, -2.432475129420116e+00, -2.367812710326371e+00, -2.278303812297696e+00, -2.156470666386263e+00, -1.994595383954360e+00, -1.786795215589389e+00, -1.532694748627998e+00, -1.242082819982058e+00, -9.362679679035549e-01, -6.361489675436890e-01, -4.408996846487173e-01, -3.626345807043510e-01, -2.966732424046748e-01, -2.169176723077215e-01, -1.392671630240936e-01, -7.789827448622005e-02, -2.007793958942114e-02, -3.859772597708848e-04, -9.462292378572487e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.089980972488402e+00, -3.026283752909857e+00, -2.937011655241507e+00, -2.813316033082937e+00, -2.644711901095707e+00, -2.420248141714052e+00, -2.131381541356864e+00, -1.777502670467941e+00, -1.374913556904462e+00, -9.691490459086959e-01, -6.482396427567150e-01, -5.503517074027158e-01, -4.514140011632843e-01, -3.627707357753933e-01, -2.471837313970472e-01, -1.399760426981425e-01, -7.615156751651272e-02, -5.168615705126708e-02, -1.421898517961800e-03, -3.447551545835404e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.002786027447037e-06, -2.157177851689111e-06, -2.399668655417521e-06, -2.795329110288318e-06, -3.476984919850020e-06, -4.745631556697418e-06, -7.378092429997412e-06, -1.373096189223562e-05, -3.252829325017416e-05, -1.049748652023823e-04, -4.832766457743319e-04, 3.573327022601718e-03, 3.022352286494400e-03, -4.382747239596564e-03, -2.815473368806381e-02, -2.208020679877795e-01, -1.831220940639217e+00, 5.621952895340026e+01, 2.471217320761497e+02, 4.623122026780424e+02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

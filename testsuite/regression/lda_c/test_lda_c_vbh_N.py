
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_vbh_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vbh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330587117416068e-01, -1.325472981961438e-01, -1.318126464822683e-01, -1.307579902204359e-01, -1.292453865478595e-01, -1.270790295834152e-01, -1.239826763471500e-01, -1.195705538476355e-01, -1.133178329699385e-01, -1.045713340216620e-01, -9.247712612270696e-02, -7.841792431678621e-02, -7.451694339894850e-02, -7.043268825827823e-02, -6.166655652465356e-02, -4.871536755176704e-02, -3.302351454480040e-02, -1.752227841399571e-02, -5.829888955299393e-03, -8.066244001201602e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_vbh_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_vbh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.414116877883810e-01, -1.414139525224744e-01, -1.408980621608470e-01, -1.409028726410144e-01, -1.401592645600249e-01, -1.401696013734862e-01, -1.390964274182281e-01, -1.391190143059652e-01, -1.375667351326006e-01, -1.376173024473655e-01, -1.353622713150378e-01, -1.354795507669701e-01, -1.321739672421605e-01, -1.324603633006113e-01, -1.275168806900657e-01, -1.282709918547530e-01, -1.205263112689110e-01, -1.227394986819717e-01, -1.092825232437708e-01, -1.167622394924104e-01, -8.996680276380947e-02, -1.170599273112108e-01, -7.136300223282280e-02, -1.318940827538032e-01, -6.807818684139294e-02, -1.296457461238819e-01, -6.510454627820675e-02, -1.195165046365527e-01, -5.813081766047715e-02, -1.069111647278165e-01, -4.773666869902021e-02, -8.890878790526612e-02, -3.482907324156010e-02, -6.225114045983306e-02, -2.048634788853864e-02, -2.851095324645517e-02, -7.438034905563451e-03, -5.023083873161414e-03, -1.070250398531683e-03, -2.378298328203567e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

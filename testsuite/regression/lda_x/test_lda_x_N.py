
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162997500470421e+00, -4.078904939626474e+00, -3.961052837441001e+00, -3.797761038286488e+00, -3.575179442565461e+00, -3.278793012697607e+00, -2.897061676160306e+00, -2.428167354992175e+00, -1.890214042111409e+00, -1.335022740619884e+00, -8.746175453557116e-01, -6.701763899641024e-01, -5.893691480581620e-01, -4.718349623353411e-01, -3.231710080900415e-01, -1.841394629850659e-01, -8.361468666481885e-02, -2.795282522317633e-02, -5.998601482407384e-03, -6.741774113089777e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.550685854633572e+00, -5.550640812739302e+00, -5.438587007134305e+00, -5.438492829423351e+00, -5.281502702593357e+00, -5.281304852798326e+00, -5.063890635430343e+00, -5.063472081438344e+00, -4.767353142253034e+00, -4.766458452704879e+00, -4.372694665124495e+00, -4.370752073939769e+00, -3.864905215377840e+00, -3.860585341070286e+00, -3.242517591761861e+00, -3.232549317118100e+00, -2.532280081758631e+00, -2.507938034851232e+00, -1.810385540249435e+00, -1.746203429958521e+00, -1.233421133506481e+00, -1.060260069586269e+00, -9.675008495644599e-01, -6.520266078402609e-01, -8.500689805880244e-01, -5.550613491176452e-01, -6.809114274547575e-01, -4.518140888940800e-01, -4.658217498683449e-01, -2.995509799059796e-01, -2.640396351803128e-01, -1.563926699977662e-01, -1.182890711310427e-01, -6.040827675275898e-02, -3.866131670271529e-02, -1.544180345181158e-02, -8.115968994379674e-03, -2.216961724931580e-03, -9.021359636910723e-04, -1.466713895395882e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.314139316157052e+00, -4.232632644557179e+00, -4.118546166183647e+00, -3.960768656886043e+00, -3.746326084852292e+00, -3.462078117424995e+00, -3.098645546992477e+00, -2.657321197315835e+00, -2.158285403130772e+00, -1.637717014840288e+00, -1.106449433273680e+00, -6.672122614471472e-01, -5.637590233228124e-01, -4.745614226190397e-01, -3.539584125122194e-01, -2.364323477303017e-01, -1.290462459917068e-01, -4.553580062385059e-02, -9.561468906520940e-03, -1.057923578529239e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.364270174306240e+00, -5.249543704893503e+00, -5.088677739784592e+00, -4.865628330298101e+00, -4.561299068911458e+00, -4.155591588277505e+00, -3.632639345941451e+00, -2.991618857019841e+00, -2.267515730048069e+00, -1.564557478662377e+00, -1.017224701700326e+00, -7.953828933363114e-01, -7.139076736679870e-01, -5.513704494948026e-01, -3.547607647161874e-01, -2.096461743513034e-01, -1.399502635005471e-01, -5.895700175089187e-02, -1.273090693929224e-02, -1.410539559507467e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162259687714864e-06, -4.502860919451320e-06, -5.040596840566379e-06, -5.924448810240935e-06, -7.462838107087980e-06, -1.036620665455099e-05, -1.650082109612838e-05, -3.161533619046238e-05, -7.699118251489512e-05, -2.491159163509960e-04, -1.219969387522974e-03, -7.561589608804228e-03, -1.403237162190483e-02, -3.023399571401337e-02, -1.104177047807742e-01, -5.654483316246718e-01, -2.176808035671147e+00, -3.960090384766541e+00, -4.824103952091211e+00, -5.330669033344793e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

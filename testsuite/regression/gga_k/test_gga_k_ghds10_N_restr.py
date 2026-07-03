
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ghds10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.174841423496529e+02, 1.137782470556375e+02, 1.087061503242757e+02, 1.019131758513287e+02, 9.309343909071839e+01, 8.213709423356038e+01, 6.934836049640656e+01, 5.564587881157006e+01, 4.244910484337989e+01, 3.043971737634689e+01, 1.599041359862382e+01, 3.971294197266109e+00, 2.769639593827107e+00, 2.385027857936523e+00, 1.795548717220067e+00, 1.193577446294317e+00, 6.235716363526057e-01, -1.684217378054320e-02, -8.332739672172566e-01, -1.938787587722270e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ghds10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.296750343261158e+02, 1.236323290115284e+02, 1.153755476651171e+02, 1.043434529085036e+02, 9.006864141185534e+01, 7.242568772058313e+01, 5.200131888212620e+01, 3.048109298312933e+01, 1.082034765968039e+01, -2.673347546344961e+00, -3.130070048588602e+00, 3.638655894812783e+00, 3.377343762311826e+00, 2.050584653540923e+00, 7.892752994360520e-01, -4.903806980018188e-02, -6.027577194211807e-01, -1.144556728757643e+00, -1.875763186792664e+00, -2.924250916187249e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ghds10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ghds10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

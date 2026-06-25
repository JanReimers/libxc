
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_beefvdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.512665323785733e+00, -4.427586558387461e+00, -4.308569713138364e+00, -4.144125836550785e+00, -3.920946756092997e+00, -3.625769749491753e+00, -3.249708604074459e+00, -2.797037556015440e+00, -2.289964829720443e+00, -1.750907530870643e+00, -1.200772430577033e+00, -7.394200302859133e-01, -6.375952715129448e-01, -5.350988209309642e-01, -4.032976032495393e-01, -2.786515920179934e-01, -1.446704946900449e-01, -5.064286483157467e-02, -1.110698018276014e-02, -1.279000716155273e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_beefvdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.683050340235940e+00, -5.559993870219907e+00, -5.387124648054315e+00, -5.146966252251968e+00, -4.818902022427318e+00, -4.381653809513826e+00, -3.814975448632171e+00, -3.102428733382403e+00, -2.366259215975175e+00, -1.670539327063223e+00, -9.857279238461474e-01, -8.947746567114147e-01, -8.177246838061571e-01, -6.312042835826116e-01, -4.175558102819753e-01, -2.484776220130790e-01, -1.749809699394078e-01, -6.601799727677549e-02, -1.470281550863871e-02, -1.700427071085915e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_beefvdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.303614730389958e-06, -3.631693786968328e-06, -4.158787827281237e-06, -5.043827408145345e-06, -6.620495347381509e-06, -9.668287487028525e-06, -1.641107248851796e-05, -3.480527805205632e-05, -8.451438221704409e-05, -2.615422198284680e-04, -1.608117417119594e-03, -6.239783589279345e-03, -7.143475515405001e-03, -2.642285042833733e-02, -1.056408523275362e-01, -6.341752175894730e-01, -1.072407563847080e+00, -1.929962850955855e+00, -2.367987888286516e+00, -2.618875127674595e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

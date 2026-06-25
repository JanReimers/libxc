
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bkl2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.389663077723115e-02, -9.299595995222773e-02, -9.169993825703207e-02, -8.983447764286734e-02, -8.714805730795533e-02, -8.327675425130619e-02, -7.769609627084383e-02, -6.967535825437413e-02, -5.838308659158822e-02, -4.419364999035495e-02, -3.686035972357700e-02, -5.910652981147727e-02, -6.070206927254154e-02, -5.152368078823297e-02, -3.793473139289162e-02, -1.997407989999589e-02, -3.577046783688510e-03, -6.174353999060037e-05, -6.632501149770459e-08, -2.135207212861784e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bkl2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.427158914014207e-01, -1.421306775467556e-01, -1.412843942656504e-01, -1.400576095639318e-01, -1.382726753853912e-01, -1.356603799827812e-01, -1.317995815634267e-01, -1.259972194303436e-01, -1.170557630335848e-01, -1.034058050811887e-01, -9.171992592802146e-02, -8.391003680132220e-02, -7.593788183342000e-02, -7.444913159243620e-02, -6.828443457190835e-02, -5.328807647097057e-02, -1.689933356897895e-02, -3.838652337142132e-04, -4.327862387411703e-07, -1.412462705020425e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bkl2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.804999886419250e-07, 5.160993695720725e-07, 5.718414946096793e-07, 6.623930202376927e-07, 8.174138388103945e-07, 1.103350127634592e-06, 1.689447839618550e-06, 3.083021470008384e-06, 7.162840182002027e-06, 2.334558958497773e-05, 1.430350621208585e-04, 1.534776117469560e-03, 3.110371698425090e-03, 6.494732884702227e-03, 2.509509685287097e-02, 1.693443855713428e-01, 8.864975978045734e-01, 7.098349577483435e-01, 9.608880795936703e-02, 2.407689939065411e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

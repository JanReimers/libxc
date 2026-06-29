
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3lyp_mcm1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.494328375518661e+00, -3.428310855533280e+00, -3.335849785724862e+00, -3.207861803532836e+00, -3.033653380078333e+00, -2.802180740698196e+00, -2.504999630588274e+00, -2.141462100480047e+00, -1.725214469982301e+00, -1.285991029749162e+00, -8.595192756465141e-01, -5.626408455432889e-01, -4.832217388654100e-01, -4.021692707463463e-01, -2.877302550162199e-01, -1.700955981596995e-01, -8.711243070632413e-02, -6.381656989581143e-02, -3.950699821475442e-02, -2.717167532301600e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3lyp_mcm1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.391430014884274e+00, -4.300531648836126e+00, -4.173151881656631e+00, -3.996686680539028e+00, -3.756227012953901e+00, -3.436267600449429e+00, -3.024900792433447e+00, -2.521930937352546e+00, -1.952263307995639e+00, -1.384041978591812e+00, -9.252004619590102e-01, -6.947545322802798e-01, -6.170523718831962e-01, -4.945256107815438e-01, -3.430779014467895e-01, -2.111065785180637e-01, -1.044511174422375e-01, -3.164360779220189e-02, -1.121139153510261e-02, -4.395236871640729e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3lyp_mcm1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.712307919511896e-06, -2.922764596655855e-06, -3.253183648499400e-06, -3.791892821249425e-06, -4.718524451897157e-06, -6.437461668576381e-06, -9.980200243243229e-06, -1.841175493330982e-05, -4.266344925280155e-05, -1.308998451015624e-04, -5.852529543126780e-04, -3.959097987273071e-03, -7.932316590092451e-03, -1.411408776717393e-02, -3.753854589504324e-02, -7.882159582531467e-02, 1.309501186411124e-01, -1.161539316340699e+02, -1.132332952555635e+04, -6.732816568995506e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

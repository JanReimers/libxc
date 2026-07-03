
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_blypr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.188768849901334e+00, -4.106521824232138e+00, -3.991317295363225e+00, -3.831817864123014e+00, -3.614651869073335e+00, -3.325943507636218e+00, -2.954884822755494e+00, -2.499927738838567e+00, -1.976133515219192e+00, -1.416502367710200e+00, -8.711047687151978e-01, -5.220062412857737e-01, -4.292140773751449e-01, -3.276219037159547e-01, -1.886125261757959e-01, -6.689000008232185e-02, -1.179853321029753e-02, -3.337638944540725e-04, -2.059795128418510e-06, -2.784447109462863e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_blypr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.276414145802142e+00, -5.163286626154735e+00, -5.004787057890069e+00, -4.785276753041827e+00, -4.486308056900680e+00, -4.088823256332274e+00, -3.578533693439157e+00, -2.956350621440711e+00, -2.255509563646249e+00, -1.562785601013325e+00, -1.001702935773850e+00, -6.978854954634111e-01, -5.977023773148494e-01, -4.543498494867064e-01, -2.763886252375712e-01, -1.116794385293806e-01, -2.081002096472597e-02, -7.934248168813842e-04, -4.119421067805181e-06, -5.568893745194210e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_blypr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blypr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.800724231801346e-06, -4.090296341240726e-06, -4.543952573312780e-06, -5.281221344967528e-06, -6.543255962892197e-06, -8.866815486818799e-06, -1.359808450917076e-05, -2.462997282885654e-05, -5.519300567308580e-05, -1.581917829998127e-04, -6.120391252073323e-04, -3.642849542353701e-03, -6.766618915330287e-03, -9.917542520786712e-03, -1.391101671446825e-02, 1.102243350395367e-02, -1.854876609428538e-02, -1.597005622255743e-03, -2.828209511483030e-05, -6.380209847111752e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

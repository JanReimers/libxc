
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc18_2_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.471064279338982e-03, -1.565074041495778e-03, -1.710889014073945e-03, -1.944688925511845e-03, -2.337982629470703e-03, -3.047277068555187e-03, -4.463807518597528e-03, -7.757954088206211e-03, -1.745229709564466e-02, -5.781537402228690e-02, -1.216966275013791e-01, -3.602509575903594e-02, -2.122282968612278e-02, -1.051516186694669e-02, -2.936512069804863e-03, -4.273174801832016e-04, -2.612695816090460e-05, -4.647357315914008e-07, -1.433658491812493e-09, -4.218012228014184e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc18_2_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.694702905560884e-05, 1.692342945210632e-05, 1.916874472076310e-05, 1.911520375366248e-05, 2.288836403624623e-05, 2.276188891387940e-05, 2.954500094755406e-05, 2.922837067572130e-05, 4.265658440241564e-05, 4.179481373876382e-05, 7.229760157277231e-05, 6.965253992603348e-05, 1.539218656438123e-04, 1.442712021523917e-04, 4.511140968264616e-04, 4.059796727488929e-04, 2.018300162049676e-03, 1.717209665254887e-03, 1.071944064276976e-02, 7.188132923723757e-03, -1.433328437516281e-01, -2.379568147011282e-01, -5.177607054783659e-02, -1.641232026332626e-01, -2.948403362098661e-02, -1.029743812072783e-01, -1.430184683980672e-02, -4.813055355165922e-02, -3.783586341230270e-03, -1.413937407947651e-02, -5.177231833265177e-04, -2.488312252074715e-03, -2.961418300654803e-05, -2.223260868112895e-04, -4.943516548740976e-07, -7.758359015419896e-06, -1.462879851778894e-09, -7.177202372264656e-08, -4.236139317199497e-13, -9.857119107187850e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

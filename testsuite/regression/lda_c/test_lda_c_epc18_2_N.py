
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.471064279338982e-03, -1.565074041495780e-03, -1.710889014073946e-03, -1.944688925511847e-03, -2.337982629470703e-03, -3.047277068555189e-03, -4.463807518597527e-03, -7.757954088206212e-03, -1.745229709564467e-02, -5.781537402228687e-02, -1.216966275013792e-01, -3.602509575903595e-02, -2.122282968612278e-02, -1.051516186694669e-02, -2.936512069804863e-03, -4.273174801832017e-04, -2.612695816090460e-05, -4.647357315914008e-07, -1.433658491812493e-09, -4.218012228014185e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.694702905560884e-05, 1.692342945210481e-05, 1.916874472076332e-05, 1.911520375366378e-05, 2.288836403624558e-05, 2.276188891388157e-05, 2.954500094755667e-05, 2.922837067572130e-05, 4.265658440241564e-05, 4.179481373876338e-05, 7.229760157277275e-05, 6.965253992603391e-05, 1.539218656438097e-04, 1.442712021523899e-04, 4.511140968264573e-04, 4.059796727488834e-04, 2.018300162049708e-03, 1.717209665254901e-03, 1.071944064276979e-02, 7.188132923723722e-03, -1.433328437516281e-01, -2.379568147011284e-01, -5.177607054783660e-02, -1.641232026332626e-01, -2.948403362098660e-02, -1.029743812072783e-01, -1.430184683980672e-02, -4.813055355165920e-02, -3.783586341230270e-03, -1.413937407947651e-02, -5.177231833265177e-04, -2.488312252074715e-03, -2.961418300654803e-05, -2.223260868112895e-04, -4.943516548740977e-07, -7.758359015419894e-06, -1.462879851778894e-09, -7.177202372264656e-08, -4.236139317199499e-13, -9.857119107187849e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

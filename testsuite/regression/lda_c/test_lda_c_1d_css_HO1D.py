
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_css_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.791391965038056e-03, -5.791391988149594e-03, -5.791392582037600e-03, -5.791396392816529e-03, -5.791415801962189e-03, -5.791505389563403e-03, -5.791895200745271e-03, -5.793512621648035e-03, -5.799901131346440e-03, -5.823692069378851e-03, -5.906171486260866e-03, -6.170437265483606e-03, -6.962918197741927e-03, -9.298340094577208e-03, -1.669194860396165e-02, -3.275541146994930e-02, -1.324918516741392e-02, -7.671118576284409e-04, -4.874064427363436e-06, -8.300012940621115e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_css_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.874920986568860e-03, 3.826531424787260e-03, 3.889846358203881e-03, 3.811393899625793e-03, 3.913878209418761e-03, 3.786806624166163e-03, 3.952372645655682e-03, 3.746864402191698e-03, 4.013524453085962e-03, 3.681965049019678e-03, 4.109403695336253e-03, 3.576492594000407e-03, 4.256697203347067e-03, 3.405065612526679e-03, 4.476130211639629e-03, 3.126516833379730e-03, 4.789108457027217e-03, 2.674290487785048e-03, 5.212064933303446e-03, 1.940345210402119e-03, 5.758500074647487e-03, 7.408240973152663e-04, 6.478764808766165e-03, -1.293692694527750e-03, 7.582763901537061e-03, -5.164371480720275e-03, 9.670876104208541e-03, -1.447752038110643e-02, 1.431580986512437e-02, -4.591179695587858e-02, -4.905529581852502e-03, -1.867217293998240e-01, -1.420797926335117e-02, -1.228411585036679e-01, -9.564568834009916e-04, -1.101048369056887e-02, -6.723214958982831e-06, -8.971304339565409e-05, -1.307024033261977e-09, -1.732861931847696e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

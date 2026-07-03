
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_lda0_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_lda0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.210823035135495e+00, -3.147311103971147e+00, -3.058287102005797e+00, -2.934908327441980e+00, -2.766670402743174e+00, -2.542523252811254e+00, -2.253585148575807e+00, -1.898185960781742e+00, -1.489510504799040e+00, -1.066003790948649e+00, -7.114031120186400e-01, -5.481353767685883e-01, -4.846358533575660e-01, -3.933684821858576e-01, -2.755506324625490e-01, -1.623951695526315e-01, -7.708532130707145e-02, -2.714994145924966e-02, -6.220655002419022e-03, -7.507846017309302e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_lda0_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_lda0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.258820633784637e+00, -4.258788198758163e+00, -4.174295502934720e+00, -4.174227730056081e+00, -4.055834438876399e+00, -4.055692199753167e+00, -3.891695298275164e+00, -3.891394822928165e+00, -3.667957702896638e+00, -3.667316794784846e+00, -3.370050149511741e+00, -3.368663106789994e+00, -2.986462673335041e+00, -2.983393735775678e+00, -2.515718463915791e+00, -2.508693623189447e+00, -1.977262551219146e+00, -1.960336839751248e+00, -1.427015547354905e+00, -1.383415571410348e+00, -9.802417192415235e-01, -8.670884806158559e-01, -7.673217249555528e-01, -5.705112624791977e-01, -6.765086130229446e-01, -4.964921430180876e-01, -5.470688515377629e-01, -4.118797760712540e-01, -3.801113625880027e-01, -2.895363617031404e-01, -2.208785925627162e-01, -1.715819779101119e-01, -1.029079711897609e-01, -8.476699372508631e-02, -3.575440153273476e-02, -3.249599549210756e-02, -8.189680005565952e-03, -7.909353757864182e-03, -9.949130196781229e-04, -8.848225584393804e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

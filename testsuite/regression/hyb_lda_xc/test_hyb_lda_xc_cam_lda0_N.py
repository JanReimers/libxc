
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_lda_xc_cam_lda0_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_cam_lda0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.194092692438516e+00, -3.130448932350686e+00, -3.041236375375457e+00, -2.917588647687146e+00, -2.748968695034091e+00, -2.524282449136170e+00, -2.234591636370981e+00, -1.878160495428078e+00, -1.468118840946164e+00, -1.042936570226857e+00, -6.864968858659647e-01, -5.211187862810777e-01, -4.573238331280307e-01, -3.663500018217709e-01, -2.494643416013330e-01, -1.399625113189051e-01, -6.329471935307254e-02, -2.232248340674921e-02, -5.295875006754650e-03, -6.639587828625190e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_lda_xc_cam_lda0_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_lda_xc_cam_lda0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244247299796747e+00, -4.244215317682921e+00, -4.159582288405323e+00, -4.159515477956389e+00, -4.040920670842591e+00, -4.040780501090445e+00, -3.876494400345469e+00, -3.876198450990168e+00, -3.652346551102851e+00, -3.651715790155433e+00, -3.353854382701326e+00, -3.352490926272851e+00, -2.969436342442501e+00, -2.966425209122052e+00, -2.497514080032920e+00, -2.490642371033824e+00, -1.957375689203547e+00, -1.940904373276463e+00, -1.404629841484333e+00, -1.362599208534597e+00, -9.538997231805904e-01, -8.466916741331910e-01, -7.371136401888597e-01, -5.549757395731063e-01, -6.457893213568108e-01, -4.812789579326879e-01, -5.163148769965955e-01, -3.954329958010406e-01, -3.493858760462396e-01, -2.735404186544476e-01, -1.921369344166185e-01, -1.603537132944908e-01, -8.295141201519265e-02, -8.358441101099480e-02, -2.855020519930189e-02, -3.562066253103702e-02, -6.863565104022969e-03, -9.437364472398024e-03, -8.754854283782380e-04, -1.106427728160676e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

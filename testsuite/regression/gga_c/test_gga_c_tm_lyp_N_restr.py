
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tm_lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.739046903104744e-02, -5.722877907329281e-02, -5.698734069770711e-02, -5.662073365580034e-02, -5.605029827207072e-02, -5.513038849273295e-02, -5.356726685890100e-02, -5.070466406305551e-02, -4.493373655615866e-02, -3.277971323612307e-02, -2.107218029139861e-02, -4.123573002544346e-02, -4.210388764892467e-02, -3.533845227682317e-02, -2.187523423594224e-02, -1.568156876255772e-03, -6.218847308168972e-04, -6.850279744974696e-03, -1.652855944281680e-03, -1.898557823798151e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tm_lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.477151591078512e-02, -6.489331528365583e-02, -6.507880891368462e-02, -6.536840535579286e-02, -6.583681491128451e-02, -6.663332928103083e-02, -6.808539116914900e-02, -7.098967318301463e-02, -7.744796517765616e-02, -9.204165385997777e-02, -1.012544243490114e-01, -5.780629815566258e-02, -5.180850405565332e-02, -5.478566234726225e-02, -5.965432055999918e-02, -5.989655719714759e-02, -2.487091627409226e-02, -8.700366143141822e-03, -2.180636316102907e-03, -2.528353161323484e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tm_lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.734063842318101e-08, 7.470805245418244e-08, 8.672913670363428e-08, 1.074581914415042e-07, 1.461625190444472e-07, 2.271934136062886e-07, 4.272108386179744e-07, 1.052677097617019e-06, 3.788948562396132e-06, 2.247461783198736e-05, 2.029028358858481e-04, 9.927966991120727e-04, 1.942109871079055e-03, 5.566340126296581e-03, 3.299499234131558e-02, 3.486459373334040e-01, 2.746618084233882e+00, 1.539246810841906e-01, 1.588704210933307e-19, 3.112488789850445e-232]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

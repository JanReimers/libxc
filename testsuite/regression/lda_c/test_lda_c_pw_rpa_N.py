
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pw_rpa_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.409519107277480e-01, -1.403424243472275e-01, -1.394674455850863e-01, -1.382125056850750e-01, -1.364151231336947e-01, -1.338461807209503e-01, -1.301858351059247e-01, -1.249953022813688e-01, -1.176977041110296e-01, -1.076456046709822e-01, -9.443442148918696e-02, -8.066603244760912e-02, -7.652293422377347e-02, -7.181374562133037e-02, -6.240667764978230e-02, -4.900561413122645e-02, -3.335849149385723e-02, -1.855759526418431e-02, -7.641012361428151e-03, -1.928100463597866e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pw_rpa_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pw_rpa", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.509097466099784e-01, -1.509115293372810e-01, -1.502929947230606e-01, -1.502967816110887e-01, -1.494066883513848e-01, -1.494148263931254e-01, -1.481334625975525e-01, -1.481512473904386e-01, -1.463050702001067e-01, -1.463448949899596e-01, -1.436797741468385e-01, -1.437721694733393e-01, -1.399067588946946e-01, -1.401325116481303e-01, -1.344601636814040e-01, -1.350551601337895e-01, -1.264783289609448e-01, -1.282276315340775e-01, -1.142783961310248e-01, -1.202113839279491e-01, -9.502624665613382e-02, -1.167045350937382e-01, -7.679297165515755e-02, -1.279687767043708e-01, -7.291580158489053e-02, -1.257343252664270e-01, -6.902252037087711e-02, -1.156182692518889e-01, -6.065296970798707e-02, -1.034522673866769e-01, -4.866786968351430e-02, -8.717895261521669e-02, -3.466005376994628e-02, -6.478172161197432e-02, -2.065581403739058e-02, -3.732329812429817e-02, -9.018617889428562e-03, -1.416023864546530e-02, -2.349171736510420e-03, -2.585362272494130e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

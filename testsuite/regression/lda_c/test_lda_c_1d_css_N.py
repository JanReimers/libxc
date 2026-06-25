
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_css_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.193962505807306e-07, -3.609511146127545e-07, -4.302868827453165e-07, -5.537522137267108e-07, -7.951678030300729e-07, -1.335183146839051e-06, -2.800599755957794e-06, -8.043902115709495e-06, -3.573087081290333e-05, -2.767514251581451e-04, -3.022826933878506e-03, -1.132058833761509e-02, -1.914267856036464e-02, -4.087967307861116e-02, -4.579157626171185e-02, -1.440903506665624e-02, -1.521793093547957e-03, -4.881768024828838e-05, -3.815238714939224e-07, -5.576674215728635e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_css_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_css", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.187411125875817e-07, 3.187275099582763e-07, 3.601722525877884e-07, 3.601394485256085e-07, 4.292940376240266e-07, 4.292094424475046e-07, 5.523609233702588e-07, 5.521207181701016e-07, 7.929581969944637e-07, 7.921750489993736e-07, 1.331077568194447e-06, 1.327964700303742e-06, 2.791593857834141e-06, 2.775165154398761e-06, 8.024656152555641e-06, 7.894819667819256e-06, 3.583276090833303e-05, 3.402620085891593e-05, 2.840611558943517e-04, 2.319878712075807e-04, 3.246957003637282e-03, 8.582844879168414e-04, 1.105220893521873e-02, -1.441704966819752e-02, 1.619772328907537e-02, -3.077331261589778e-02, 1.502258740215056e-02, -8.463318897278674e-02, -3.452371360760666e-02, -1.632916612954075e-01, -1.567972926759437e-02, -6.935641218020550e-02, -1.744705149134408e-03, -1.086923776287012e-02, -5.960361190564791e-05, -5.994760946398371e-04, -5.766499845679277e-07, -8.315287617471890e-06, -1.016563126346708e-09, -1.671012986639559e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

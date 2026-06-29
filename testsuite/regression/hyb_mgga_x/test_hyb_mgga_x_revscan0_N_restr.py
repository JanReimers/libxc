
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revscan0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.663450682556538e+00, -3.589287168580250e+00, -3.485335497571367e+00, -3.341271372348498e+00, -3.144826064581505e+00, -2.883071795580577e+00, -2.545521310398165e+00, -2.129736971677354e+00, -1.648891741673116e+00, -1.131834421411680e+00, -6.200508429160512e-01, -4.174210943700659e-01, -4.276855973560035e-01, -3.712336834304439e-01, -2.506183352811656e-01, -1.301454511059189e-01, -4.894930558695551e-02, -1.247309978723200e-02, -1.638928298278411e-03, -7.496012794223493e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revscan0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.815675142040447e+00, -4.716006933293132e+00, -4.576284333379724e+00, -4.382599244586400e+00, -4.118390118409546e+00, -3.766119482454437e+00, -3.311303877774094e+00, -2.749548171617868e+00, -2.093904679623847e+00, -1.346199759770162e+00, -8.431732812679679e-01, -5.740140084170493e-01, -6.716212625776836e-01, -4.991300563636292e-01, -3.086543349229727e-01, -1.422792439830805e-01, -4.531768716394333e-02, -1.882965498172675e-02, -2.921410669122614e-03, -1.443956206149410e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revscan0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135511894964491e-06, -2.307090625370018e-06, -2.577719702600928e-06, -3.022116858399597e-06, -3.795357798142306e-06, -5.258104436817657e-06, -8.385158058741930e-06, -1.643738382406204e-05, -4.496676930438746e-05, -2.656703895734102e-04, -6.808412049843191e-04, -4.529778430174916e-03, -2.383623725530714e-02, -3.266012411477234e-02, -1.382710290908297e-01, -7.077516027113717e-01, -5.427017239523704e+00, -1.686734448209374e+00, 1.858137755864929e+02, 9.371977792568832e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revscan0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.175595019102698e-03, 3.230675200925016e-03, 3.311143910894310e-03, 3.429517691333368e-03, 3.605470211227490e-03, 3.871441465585438e-03, 4.286357145909267e-03, 4.983606049578884e-03, 6.445595431800736e-03, 1.302189565930245e-02, 8.553035779446808e-03, 6.438442732917530e-03, 6.592437668456667e-02, 5.380705053914431e-02, 7.522580921335011e-02, 6.887888587156218e-02, 4.633046155327387e-02, 2.569805485432603e-03, 5.163048820115774e-05, 1.264882770957663e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

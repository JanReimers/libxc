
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.663450682556538e+00, -3.589287168580250e+00, -3.485335497571367e+00, -3.341271372348498e+00, -3.144826064581505e+00, -2.883071795580577e+00, -2.545521310398166e+00, -2.129736971677354e+00, -1.648891741673117e+00, -1.131834421411680e+00, -6.200508429160512e-01, -4.174210943700660e-01, -4.276855973560035e-01, -3.712336834304441e-01, -2.506183352811656e-01, -1.301454511059190e-01, -4.894930558695554e-02, -1.247309978723199e-02, -1.638928298278411e-03, -7.496012794223496e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.815675142040447e+00, -4.716006933293133e+00, -4.576284333379725e+00, -4.382599244586399e+00, -4.118390118409547e+00, -3.766119482454437e+00, -3.311303877774095e+00, -2.749548171617868e+00, -2.093904679623847e+00, -1.346199759770162e+00, -8.431732812679685e-01, -5.740140084170493e-01, -6.716212625776838e-01, -4.991300563636294e-01, -3.086543349229727e-01, -1.422792439830815e-01, -4.531768716394328e-02, -1.882965498172677e-02, -2.921410669122616e-03, -1.443956206149410e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135511894964489e-06, -2.307090625370018e-06, -2.577719702600926e-06, -3.022116858399598e-06, -3.795357798142305e-06, -5.258104436817655e-06, -8.385158058741937e-06, -1.643738382406209e-05, -4.496676930438739e-05, -2.656703895734102e-04, -6.808412049843186e-04, -4.529778430174917e-03, -2.383623725530714e-02, -3.266012411477238e-02, -1.382710290908298e-01, -7.077516027113536e-01, -5.427017239523741e+00, -1.686734448209242e+00, 1.858137755864930e+02, 9.371977792568832e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.175595019102695e-03, 3.230675200925014e-03, 3.311143910894307e-03, 3.429517691333366e-03, 3.605470211227488e-03, 3.871441465585439e-03, 4.286357145909264e-03, 4.983606049578891e-03, 6.445595431800738e-03, 1.302189565930243e-02, 8.553035779446817e-03, 6.438442732917531e-03, 6.592437668456674e-02, 5.380705053914435e-02, 7.522580921335006e-02, 6.887888587156049e-02, 4.633046155327412e-02, 2.569805485432569e-03, 5.163048820115765e-05, 1.264882770957645e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

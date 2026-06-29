
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_mb88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.209212679167257e+00, -4.125929105369542e+00, -4.009258172812461e+00, -3.847703170004482e+00, -3.627702108692871e+00, -3.335207635827282e+00, -2.959463379689594e+00, -2.499958043194502e+00, -1.976508830954813e+00, -1.438177653234590e+00, -9.514421493946380e-01, -6.411567032197990e-01, -5.536383977251382e-01, -4.517470773291121e-01, -3.178136734750872e-01, -1.957353861033749e-01, -1.167188893188555e-01, -7.860976329263239e-02, -5.645358482881406e-02, -4.044007800577051e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_mb88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.492478686178181e+00, -5.379427053496680e+00, -5.220942504131630e+00, -5.001252221060533e+00, -4.701585726121014e+00, -4.302118724182561e+00, -3.786731532772882e+00, -3.151936537911139e+00, -2.420985174438216e+00, -1.666760514148465e+00, -1.063631887350008e+00, -8.251193050509537e-01, -7.266030418029649e-01, -5.761982791170722e-01, -3.800406161234248e-01, -1.966653744406559e-01, -7.236025063911625e-02, -2.403133669006350e-02, -1.268423988339454e-02, -6.417129984398313e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_mb88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_mb88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.285483421014319e-06, -1.392253915026697e-06, -1.561242549079050e-06, -1.840083957532435e-06, -2.328475627398526e-06, -3.260027647129019e-06, -5.266221142785629e-06, -1.039601229605686e-05, -2.704666510889481e-05, -1.009274709814636e-04, -5.458942290777685e-04, -2.387739285639942e-03, -4.302656716846355e-03, -9.708375626578258e-03, -4.118711983835537e-02, -3.443933443704215e-01, -5.644468698114655e+00, -1.820319367416378e+02, -1.704044473172782e+04, -1.004378827619259e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

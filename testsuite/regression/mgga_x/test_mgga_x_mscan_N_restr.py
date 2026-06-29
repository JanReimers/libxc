
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884492334344284e+00, -4.785600081052351e+00, -4.646985942257245e+00, -4.454880940794716e+00, -4.192920074093144e+00, -3.843850923747865e+00, -3.393650261514500e+00, -2.838945178994193e+00, -2.196844612810780e+00, -1.503380325680489e+00, -8.321635424694779e-01, -5.609137381852186e-01, -5.658145714724087e-01, -4.919055588590481e-01, -3.320794458357121e-01, -1.728689643926168e-01, -6.616194304987948e-02, -1.688972620610642e-02, -2.219081382197895e-03, -1.014935476946993e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.406802402208662e+00, -6.273584117023141e+00, -6.086806482872221e+00, -5.827847486386683e+00, -5.474502453245662e+00, -5.003193200373396e+00, -4.394304665988840e+00, -3.641532975275043e+00, -2.761475299211688e+00, -1.752631437161086e+00, -1.120311584179082e+00, -7.923305490635875e-01, -8.847277002550709e-01, -6.627861261580706e-01, -4.033959651369973e-01, -1.984854507597238e-01, -6.228093395510609e-02, -2.547220685499015e-02, -3.954824881134096e-03, -1.955051426126316e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.252374890369110e-06, -3.517650365284747e-06, -3.936716033747136e-06, -4.626373106802720e-06, -5.830019709826493e-06, -8.116077454449092e-06, -1.302504340071926e-05, -2.569505091102394e-05, -7.022490033529061e-05, -3.997396462634337e-04, -9.225222672849159e-04, -4.986550092004188e-03, -2.872340927119024e-02, -4.813631306256113e-02, -2.049644406931017e-01, -7.369804859876266e-01, -7.061513623384937e+00, -2.439943417077883e+00, 2.510366737621490e+02, 1.268831657127545e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.814926919524467e-03, 4.903130593460064e-03, 5.032226254383057e-03, 5.222588924530448e-03, 5.506354243362438e-03, 5.936349800359900e-03, 6.606426849730060e-03, 7.717404367597340e-03, 9.956842749910813e-03, 1.941658552916605e-02, 1.122716910208464e-02, 9.285989400743181e-03, 8.268656431067228e-02, 7.976725097976765e-02, 1.105347864186745e-01, 7.208654946831038e-02, 6.030032624830435e-02, 3.518401053869226e-03, 7.116770514100134e-05, 1.744518436252078e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

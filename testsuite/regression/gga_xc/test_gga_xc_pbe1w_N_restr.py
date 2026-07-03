
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_pbe1w_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.381782287021760e+00, -4.299143222474984e+00, -4.183425771657922e+00, -4.023297246613512e+00, -3.805461213557376e+00, -3.516305774947916e+00, -3.145763993446720e+00, -2.694174100356215e+00, -2.180777858588232e+00, -1.643521486759306e+00, -1.110697446272165e+00, -7.138874358698672e-01, -6.183255304028388e-01, -5.145981206577629e-01, -3.766629555906190e-01, -2.425209617005976e-01, -1.274959784216749e-01, -4.493730734536313e-02, -9.641329164446604e-03, -1.085987308962024e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_pbe1w_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.510255454855032e+00, -5.394960432841004e+00, -5.233277169003085e+00, -5.009052636005764e+00, -4.703031838706029e+00, -4.294879730545115e+00, -3.768350048852055e+00, -3.121900126813129e+00, -2.388793455811097e+00, -1.669296275480599e+00, -1.101711027148018e+00, -8.846147196576244e-01, -7.952767968153696e-01, -6.308267384020566e-01, -4.207063810272453e-01, -2.454186593497279e-01, -1.454141381644060e-01, -5.833727945684794e-02, -1.280186302243096e-02, -1.446231423106498e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_pbe1w_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.319134795647908e-06, -3.597182852408817e-06, -4.036816273001316e-06, -4.760913505117481e-06, -6.024760365866000e-06, -8.418656466715233e-06, -1.349899289814330e-05, -2.607168239689978e-05, -6.389658024785738e-05, -2.064266113072866e-04, -9.908168886330420e-04, -4.391062785486633e-03, -6.018364804082281e-03, -1.668375180752251e-02, -7.051666795664202e-02, -4.017873699063017e-01, -1.600676086518910e+00, -2.913954568644971e+00, -3.566938869972923e+00, -3.945108943054895e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

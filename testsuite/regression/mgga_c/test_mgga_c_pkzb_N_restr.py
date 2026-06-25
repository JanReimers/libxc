
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pkzb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.451855418082425e-02, -6.369908204201485e-02, -6.251731772620193e-02, -6.081044248999784e-02, -5.833878502624046e-02, -5.474510447697448e-02, -4.949195396780501e-02, -4.180107906968430e-02, -3.089701636639090e-02, -1.812084626630629e-02, -1.228344261615686e-02, -4.306028170289154e-02, -5.231851590797330e-02, -3.712801196356899e-02, -2.132616212135713e-02, -6.323600233416424e-03, -4.678438164137909e-04, -5.326644612143243e-06, -5.289922618342276e-09, -1.642377470221508e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pkzb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.152335178275903e-01, -1.143050980453162e-01, -1.129858064328191e-01, -1.111220041941964e-01, -1.085115773035818e-01, -1.048982324825386e-01, -9.994825718092187e-02, -9.302536618030549e-02, -8.192474788127477e-02, -6.181881268519039e-02, -4.866530496219961e-02, -8.840953015904801e-02, -8.222368365527229e-02, -7.459663139945164e-02, -5.815510694249597e-02, -2.641478338450554e-02, -2.558279212191112e-03, -3.162083994237278e-05, -3.234145454978949e-08, -1.025670100497969e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pkzb_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.159421059523024e-07, 5.402594076009541e-07, 5.775050030188220e-07, 6.362750651451593e-07, 7.333576196091360e-07, 9.058616388879444e-07, 1.251066339263034e-06, 2.082766216966213e-06, 4.604213392489042e-06, 1.384651418278368e-05, 8.832205515835690e-05, 3.434692956522318e-03, 9.591158672046293e-03, 1.240616555491754e-02, 2.744047917390574e-02, 8.676979420355989e-02, 1.172268283140413e-01, 4.873066050442716e-02, 6.035365470984061e-03, 1.504921134236583e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pkzb_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.839338478434790e-05, 4.667195279628902e-05, 7.242251860989399e-05, 1.082715430583183e-04, 1.571274930732966e-04, 2.209457975484842e-04, 2.965902136592913e-04, 3.642807632083450e-04, 3.677518329480849e-04, 2.457768319376374e-04, 1.049993810045174e-04, 4.006450087475943e-06, -2.505907525309581e-04, 8.741335897475970e-04, 4.156089148891594e-03, 2.548049899787964e-03, 2.630931032878411e-04, 3.522905925743286e-06, 3.622242281798426e-09, 1.053434062738506e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

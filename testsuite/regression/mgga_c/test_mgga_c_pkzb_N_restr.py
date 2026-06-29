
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.451855418082433e-02, -6.369908204201488e-02, -6.251731772620199e-02, -6.081044248999794e-02, -5.833878502624051e-02, -5.474510447697449e-02, -4.949195396780509e-02, -4.180107906968438e-02, -3.089701636639094e-02, -1.812084626630630e-02, -1.228344261615689e-02, -4.306028170289154e-02, -5.231851590797329e-02, -3.712801196356899e-02, -2.132616212135715e-02, -6.323600233416419e-03, -4.678438164137909e-04, -5.326644612149300e-06, -5.289922619019494e-09, -1.642379910118739e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.152335178275902e-01, -1.143050980453162e-01, -1.129858064328190e-01, -1.111220041941963e-01, -1.085115773035817e-01, -1.048982324825386e-01, -9.994825718092182e-02, -9.302536618030552e-02, -8.192474788127477e-02, -6.181881268519039e-02, -4.866530496219964e-02, -8.840953015904801e-02, -8.222368365527227e-02, -7.459663139945164e-02, -5.815510694249598e-02, -2.641478338450557e-02, -2.558279212191132e-03, -3.162083994232795e-05, -3.234145455242596e-08, -1.025669478429840e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.159421059522998e-07, 5.402594076009527e-07, 5.775050030188194e-07, 6.362750651451540e-07, 7.333576196091331e-07, 9.058616388879429e-07, 1.251066339263023e-06, 2.082766216966199e-06, 4.604213392489029e-06, 1.384651418278366e-05, 8.832205515835679e-05, 3.434692956522318e-03, 9.591158672046287e-03, 1.240616555491753e-02, 2.744047917390574e-02, 8.676979420356004e-02, 1.172268283140448e-01, 4.873066050432456e-02, 6.035365471681076e-03, 1.504918908017764e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.839338478435139e-05, 4.667195279629130e-05, 7.242251860989661e-05, 1.082715430583243e-04, 1.571274930732997e-04, 2.209457975484845e-04, 2.965902136592973e-04, 3.642807632083493e-04, 3.677518329480881e-04, 2.457768319376391e-04, 1.049993810045186e-04, 4.006450087476095e-06, -2.505907525309572e-04, 8.741335897476088e-04, 4.156089148891602e-03, 2.548049899787971e-03, 2.630931032878411e-04, 3.522905925755849e-06, 3.622242281189091e-09, 1.053438702498052e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

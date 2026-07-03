
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_bmk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.289794713556332e+00, -2.258087492879735e+00, -2.214031857031161e+00, -2.153567264911239e+00, -2.071620876323046e+00, -1.961033204883670e+00, -1.808094538541725e+00, -1.583863927201718e+00, -1.271515239674079e+00, -9.623872365926764e-01, -6.158719447762302e-01, -3.802106334896466e-01, -2.965403549338323e-01, -2.765090368557854e-01, -2.082559049885866e-01, -1.186206724297643e-01, -9.601084875678949e-02, -7.318166436875309e-02, -1.713885124384040e-02, -1.906315829779943e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_bmk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.022078677933691e+00, -1.967109036198572e+00, -1.894042460241932e+00, -1.802061728613474e+00, -1.698460951903264e+00, -1.610189669544545e+00, -1.593416262890666e+00, -1.661732419979266e+00, -1.472949053892587e+00, -9.387429234966125e-01, -8.755073455773050e-01, -4.057207192348725e-01, -2.697002527423860e-01, -2.756513317975691e-01, -2.102773840930484e-01, -1.793816361413050e-01, 7.633055488753064e-02, -7.270471515402709e-02, -2.257675183868065e-02, -2.541361342997913e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_bmk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.161510756207336e-05, -1.242047261442015e-05, -1.363884724933889e-05, -1.550361204601953e-05, -1.836355614476292e-05, -2.258828735326281e-05, -2.774951346811879e-05, -2.963619515464975e-05, -2.828328396566920e-05, -1.292198281124802e-04, -2.153768182139977e-04, -8.081767573868911e-03, -3.284959188757772e-02, -3.806747336313893e-02, -5.689035358653874e-02, -2.394800657761113e-01, -1.436035122224658e+01, -5.604899318173629e+01, -7.488595319501580e+01, -8.311436030636595e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_bmk_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_bmk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.257724907859482e-03, 1.051851504708345e-03, 7.761504178130437e-04, 4.348594267629947e-04, 9.248730850795537e-05, -2.612357476472764e-05, 5.422418409914059e-04, 1.694829918051397e-03, 4.496161808196152e-05, -6.107145686922330e-04, 4.250653190548066e-03, -4.450220406147126e-05, -1.484106626013509e-02, 5.514773762272577e-03, -4.356134774796070e-03, 4.500527383182562e-02, 5.775485928695690e-03, 2.132409858091873e-06, -3.872029772416333e-09, -8.335812383369363e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

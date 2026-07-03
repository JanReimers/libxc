
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2_rev_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.682544921902053e+00, -4.589766555876251e+00, -4.459788922589824e+00, -4.279795617444336e+00, -4.034656995561683e+00, -3.708671061018337e+00, -3.289711539193674e+00, -2.776735359379261e+00, -2.189378938926299e+00, -1.555396568403277e+00, -9.857714525838309e-01, -6.387198979408328e-01, -5.589877852345816e-01, -4.804827806915823e-01, -3.377564389425808e-01, -2.035590497820898e-01, -1.023785942898130e-01, -3.498122211551594e-02, -7.311774299684405e-03, -8.088275562690882e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2_rev_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.117484483591475e+00, -5.991610284508729e+00, -5.815133160588755e+00, -5.570458465394382e+00, -5.236592070834273e+00, -4.791160919318497e+00, -4.215110642476507e+00, -3.499529493510551e+00, -2.640743754564636e+00, -1.561473973175830e+00, -1.070342543292717e+00, -8.130709099527963e-01, -7.579800237564119e-01, -6.171956004882579e-01, -3.625204094198343e-01, -2.132653381708376e-01, -1.189538682283687e-01, -4.572833679110226e-02, -9.739867979440854e-03, -1.078423704256473e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_rev_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.377109216727587e-06, -1.494625208451616e-06, -1.681678955605010e-06, -1.993240487568848e-06, -2.548036944622200e-06, -3.640365192794236e-06, -6.159319091869941e-06, -1.378299520874268e-05, -5.264991310394349e-05, -4.813783050822325e-04, -7.659466557686849e-04, -4.534988396288263e-03, -1.304525044967673e-02, -6.106234407330548e-02, -2.271617870585854e-01, -3.568994166020271e-01, -1.280557144030996e+00, -2.059334387532598e+00, -2.495172145470165e+00, -2.756569372218078e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_rev_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.944791220506631e-05, 6.576598635681329e-05, 7.609611813811199e-05, 9.397407622474945e-05, 1.275711729182608e-04, 1.987129083225100e-04, 3.777126421726272e-04, 9.539488294368410e-04, 3.554775088117697e-03, 1.790733820061358e-02, 1.369352395077142e-03, 1.564670664700244e-03, 1.902731325612453e-02, 8.235746438720302e-02, 9.509298637608730e-02, 5.803775006829233e-03, 1.032326842796082e-03, 5.175606062485866e-07, 3.362088385992156e-12, 8.498875576318702e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

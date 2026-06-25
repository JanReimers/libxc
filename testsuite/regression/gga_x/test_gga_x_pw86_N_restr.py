
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pw86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.289934189226829e+00, -4.209894755852410e+00, -4.098018724982516e+00, -3.943611077800662e+00, -3.734349392848823e+00, -3.458018468098059e+00, -3.106097990649221e+00, -2.678785170303681e+00, -2.188114161328078e+00, -1.655526589849433e+00, -1.111659567751762e+00, -6.671174577496757e-01, -5.599854295770889e-01, -4.763423093121959e-01, -3.589516864913947e-01, -2.328877885650175e-01, -1.271476726981063e-01, -5.776151240262649e-02, -2.156166648367075e-02, -5.688076775582028e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pw86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.267319035238144e+00, -5.148285617198124e+00, -4.981524425117720e+00, -4.750767514325339e+00, -4.437399509301596e+00, -4.024170516581850e+00, -3.504453086589230e+00, -2.898477728468428e+00, -2.262646035236697e+00, -1.656122801284300e+00, -1.101787812287560e+00, -7.689901869605739e-01, -7.074029406076333e-01, -5.318261674272654e-01, -3.641618386326693e-01, -2.277821734501640e-01, -1.205051832746843e-01, -4.974580917203844e-02, -1.733954945038106e-02, -4.550774091874236e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pw86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.856238307192162e-06, -5.313683739313321e-06, -6.039203233545991e-06, -7.236339255742003e-06, -9.319602643052870e-06, -1.320267017965108e-05, -2.106926175466186e-05, -3.859564941157571e-05, -8.262376613158123e-05, -2.218250145622957e-04, -1.013242427422133e-03, -9.669280465796990e-03, -1.457971019811893e-02, -3.837737483537209e-02, -1.078327293874029e-01, -4.430269631524684e-01, -3.323371870270752e+00, -6.144867553920204e+01, -3.106389063693280e+03, -6.413515700523786e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

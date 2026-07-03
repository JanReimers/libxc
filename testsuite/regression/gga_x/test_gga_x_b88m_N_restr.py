
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b88m_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.332727097230486e+00, -4.251100967243406e+00, -4.136815096071833e+00, -3.978692372396225e+00, -3.763628433064523e+00, -3.478218051909138e+00, -3.112538357259726e+00, -2.666824916412754e+00, -2.159823307956275e+00, -1.629676142198739e+00, -1.098470053879434e+00, -6.703083878820721e-01, -5.658766188720106e-01, -4.766224069575271e-01, -3.532805894062747e-01, -2.352510887220526e-01, -1.476463636047966e-01, -9.110870769334270e-02, -5.851425186317020e-02, -4.057814003978871e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b88m_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.370696275339558e+00, -5.257031048606194e+00, -5.097738210492872e+00, -4.877043800108506e+00, -4.576276634561948e+00, -4.175989216695603e+00, -3.661165853988101e+00, -3.031258976995148e+00, -2.316480234203611e+00, -1.599401076276057e+00, -1.028384627599033e+00, -7.999471225236353e-01, -7.137688349091961e-01, -5.563487498584190e-01, -3.635010208913217e-01, -1.973573513479739e-01, -9.357820454451052e-02, -4.079329935170848e-02, -1.604666020413898e-02, -6.641362446640979e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b88m_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.359233286289137e-06, -4.698730161161956e-06, -5.232075071135536e-06, -6.102480655461704e-06, -7.602051306945981e-06, -1.039146944003774e-05, -1.616997779350257e-05, -3.006927088912788e-05, -7.107185672013641e-05, -2.307803564119352e-04, -1.161908601262808e-03, -7.526598730577250e-03, -1.513290009072468e-02, -2.940537583491878e-02, -1.013305210422710e-01, -6.228184186326081e-01, -7.001520185306019e+00, -1.818140269628951e+02, -1.687303734495855e+04, -1.003529921632156e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

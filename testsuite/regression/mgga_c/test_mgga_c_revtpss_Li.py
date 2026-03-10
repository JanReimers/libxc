
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revtpss_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.100635995945699e-02, -4.180433668848787e-02, -4.803380872656835e-03, -2.562445064230048e-03, -9.501324021458504e-09, -2.003529827382772e-08, -5.655283234791590e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revtpss_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.070769587121273e-01, -1.070472505496760e-01, -8.958262082833504e-02, -8.956060567932927e-02, -2.108592340735111e-02, -2.120636852737641e-02, -2.984747271384493e-02, -4.403326901085430e-01, -4.144723525424999e-03, -1.513962805834708e-02, -1.273977751911376e-07, -1.305157405410188e-07, -3.577776963857488e-15, -4.233443129543618e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtpss_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.418488127426426e-05, 1.895928374572111e-04, 8.421024257226919e-05, 2.137965090540415e-04, 2.954338226692877e-04, 2.136633899037879e-04, 2.166594423453815e-02, -3.100189249575419e-02, 2.172967795000075e-02, 3.378488477441669e+01, 8.734989155463364e+01, 8.281375372278042e+02, 2.418546191004958e+01, 4.833712340946053e+01, 9.922133223770784e+04, 1.216748561713771e-03, -7.009599137892760e-04, 1.251483834337678e-03, 5.059364829681632e-06, 1.011872965990371e-05, 5.059364829706665e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revtpss_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revtpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.171047840384915e-03, -7.171047840384915e-03, -3.251987149093203e-03, -3.251987149093204e-03, 6.975164119967116e-04, 6.975164119967113e-04, -1.169741281697824e+00, -1.169741281697566e+00, -5.783869041154421e-02, -5.783869036481593e-02, 8.468433489068257e-14, 8.468433489068254e-14, -2.845944317630181e-31, -2.845944317630182e-31]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

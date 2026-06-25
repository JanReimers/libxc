
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_chachiyo_mod_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.171614826533215e-01, -1.165590907345850e-01, -1.156946808086705e-01, -1.144557178407615e-01, -1.126829843082291e-01, -1.101531465447402e-01, -1.065572105158589e-01, -1.014780678182328e-01, -9.438476572002821e-02, -8.472826121574861e-02, -7.227311190916795e-02, -5.950922453076228e-02, -5.578816625930433e-02, -5.167432489385811e-02, -4.356773186984072e-02, -3.238535924123555e-02, -1.985131420051570e-02, -8.753845859482145e-03, -2.211647656495310e-03, -2.553724629085632e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_chachiyo_mod_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_chachiyo_mod", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.270051363286959e-01, -1.270069638997068e-01, -1.263919943534140e-01, -1.263958735266397e-01, -1.255111023563218e-01, -1.255194294877670e-01, -1.242461425696547e-01, -1.242643113830278e-01, -1.224306888797254e-01, -1.224712786151659e-01, -1.198263715264050e-01, -1.199202205468540e-01, -1.160891110826741e-01, -1.163172681117215e-01, -1.107080120334738e-01, -1.113049002272105e-01, -1.028598559438053e-01, -1.045955121061597e-01, -9.097947776064590e-02, -9.677358875358677e-02, -7.254071326175217e-02, -9.335137782270339e-02, -5.557187255443938e-02, -1.033849015549750e-01, -5.212708750373904e-02, -1.010061231992707e-01, -4.870350421662602e-02, -9.166443374920760e-02, -4.149099548039416e-02, -8.044852337430955e-02, -3.149179095215406e-02, -6.618620004281781e-02, -2.028506761509321e-02, -4.808589949959152e-02, -9.814383117223466e-03, -2.691986713198351e-02, -2.743472043946843e-03, -9.248070567552617e-03, -3.336165708111201e-04, -1.660358748451613e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05

#!/usr/bin/env python3
# MPL License Info
# This Source Code Form is subject to the terms of the Mozilla Public
# License, v. 2.0. If a copy of the MPL was not distributed with this
# file, You can obtain one at http://mozilla.org/MPL/2.0/.

import os
import sys
import math
import pylibxc
from pylibxc.example_densities import test_data
from subprocess import run, DEVNULL
from multiprocessing import Pool
from dataclasses import dataclass, field

# These thresholds appear to be roughly what can be achieved with double precision in the current code
thresholds = {'zk' : 5e-8, 'vrho' : 5e-5, 'vsigma' : 5e-5, 'vtau' : 5e-5, 'vlapl' : 5e-5}

# These cases are problematic due to issues with floating point errors or large errors due to finite precision
skipped_cases = '''
test_gga_c_bmk_H_2_vsigma
test_gga_c_gam_H_2_vsigma
test_gga_c_hcth_a_H_2_vrho
test_gga_c_hcth_a_H_2_vsigma
test_gga_c_hyb_tau_hcth_H_2_vsigma
test_gga_c_n12_H_2_vsigma
test_gga_c_n12_sx_H_2_vsigma
test_gga_c_tau_hcth_H_2_vsigma
test_gga_x_pbepow_Li_2_vsigma
test_gga_xc_b97_3c_H_2_vsigma
test_gga_xc_b97_d_H_2_vsigma
test_gga_xc_b97_gga1_H_2_vsigma
test_gga_xc_dlb97_H_2_vsigma
test_gga_xc_hcth_120_H_2_vsigma
test_gga_xc_hcth_147_H_2_vsigma
test_gga_xc_hcth_407_H_2_vsigma
test_gga_xc_hcth_407p_H_2_vsigma
test_gga_xc_hcth_93_H_2_vsigma
test_gga_xc_hcth_p14_H_2_vsigma
test_gga_xc_hcth_p76_H_2_vsigma
test_gga_xc_hle16_H_2_vsigma
test_hyb_gga_xc_b97_1_H_2_vsigma
test_hyb_gga_xc_b97_1p_H_2_vsigma
test_hyb_gga_xc_b97_2_H_2_vsigma
test_hyb_gga_xc_b97_3_H_2_vsigma
test_hyb_gga_xc_b97_H_2_vsigma
test_hyb_gga_xc_b97_k_H_2_vsigma
test_hyb_gga_xc_sb98_1a_H_2_vsigma
test_hyb_gga_xc_sb98_1b_H_2_vsigma
test_hyb_gga_xc_sb98_1c_H_2_vsigma
test_hyb_gga_xc_sb98_2a_H_2_vsigma
test_hyb_gga_xc_sb98_2b_H_2_vsigma
test_hyb_gga_xc_sb98_2c_H_2_vsigma
test_hyb_gga_xc_wb97_H_2_vsigma
test_hyb_gga_xc_wb97x_H_2_vsigma
test_hyb_gga_xc_wb97x_d3_H_2_vsigma
test_hyb_gga_xc_wb97x_d_H_2_vsigma
test_hyb_gga_xc_wb97x_v_H_2_vsigma
test_hyb_mgga_x_js18_Li_2_vrho
test_hyb_mgga_x_js18_Li_2_vtau
test_hyb_mgga_xc_b86b95_H_2_vsigma
test_hyb_mgga_xc_b88b95_H_2_vsigma
test_hyb_mgga_xc_b98_H_2_vlapl
test_hyb_mgga_xc_b98_H_2_vsigma
test_hyb_mgga_xc_b98_H_2_vtau
test_hyb_mgga_xc_bb1k_H_2_vsigma
test_hyb_mgga_xc_gas22_H_2_vsigma
test_hyb_mgga_xc_mpw1b95_H_2_vsigma
test_hyb_mgga_xc_mpwb1k_H_2_vsigma
test_hyb_mgga_xc_pw6b95_H_2_vsigma
test_hyb_mgga_xc_pw86b95_H_2_vsigma
test_hyb_mgga_xc_pwb6k_H_2_vsigma
test_hyb_mgga_xc_revtpssh_H_2_vrho
test_hyb_mgga_xc_revtpssh_H_2_vsigma
test_hyb_mgga_xc_revtpssh_H_2_vtau
test_hyb_mgga_xc_revtpssh_H_restr_1_vrho
test_hyb_mgga_xc_revtpssh_H_restr_1_vsigma
test_hyb_mgga_xc_revtpssh_H_restr_1_vtau
test_hyb_mgga_xc_tpss0_H_2_vrho
test_hyb_mgga_xc_tpss0_H_2_vsigma
test_hyb_mgga_xc_tpss0_H_2_vtau
test_hyb_mgga_xc_tpss0_H_restr_1_vrho
test_hyb_mgga_xc_tpss0_H_restr_1_vsigma
test_hyb_mgga_xc_tpss0_H_restr_1_vtau
test_hyb_mgga_xc_tpssh_H_2_vrho
test_hyb_mgga_xc_tpssh_H_2_vsigma
test_hyb_mgga_xc_tpssh_H_2_vtau
test_hyb_mgga_xc_tpssh_H_restr_1_vrho
test_hyb_mgga_xc_tpssh_H_restr_1_vsigma
test_hyb_mgga_xc_tpssh_H_restr_1_vtau
test_hyb_mgga_xc_wb97m_v_H_2_vsigma
test_hyb_mgga_xc_wb97m_v_H_2_vtau
test_hyb_mgga_xc_x1b95_H_2_vsigma
test_hyb_mgga_xc_xb1k_H_2_vsigma
test_lda_c_ml1_H_2_vrho
test_lda_c_ml2_H_2_vrho
test_mgga_c_bc95_H_2_vsigma
test_mgga_c_cc_H_2_vtau
test_mgga_c_ccalda_H_2_vtau
test_mgga_c_ccalda_H_2_zk
test_mgga_c_ccalda_H_restr_1_vsigma
test_mgga_c_cf22d_H_2_vrho
test_mgga_c_cf22d_H_2_vtau
test_mgga_c_dldf_H_2_vsigma
test_mgga_c_lak_H_2_vrho
test_mgga_c_lak_H_2_vsigma
test_mgga_c_lak_H_2_vtau
test_mgga_c_m05_2x_H_2_vsigma
test_mgga_c_m05_H_2_vrho
test_mgga_c_m05_H_2_vsigma
test_mgga_c_m06_sx_H_2_vrho
test_mgga_c_m06_sx_H_2_vsigma
test_mgga_c_m06_sx_H_2_vtau
test_mgga_c_m08_hx_H_2_vrho
test_mgga_c_m08_hx_H_2_vtau
test_mgga_c_m08_so_H_2_vrho
test_mgga_c_m08_so_H_2_vtau
test_mgga_c_m11_H_2_vrho
test_mgga_c_m11_H_2_vtau
test_mgga_c_m11_l_H_2_vrho
test_mgga_c_m11_l_H_2_vtau
test_mgga_c_mn12_l_H_2_vrho
test_mgga_c_mn12_l_H_2_vtau
test_mgga_c_mn12_sx_H_2_vrho
test_mgga_c_mn12_sx_H_2_vtau
test_mgga_c_mn15_H_2_vrho
test_mgga_c_mn15_H_2_vtau
test_mgga_c_mn15_l_H_2_vrho
test_mgga_c_mn15_l_H_2_vtau
test_mgga_c_pkzb_H_2_vsigma
test_mgga_c_pkzb_H_2_vtau
test_mgga_c_r2scanl_BrOH_cation_2_vsigma
test_mgga_c_r2scanl_Li_2_vsigma
test_mgga_c_revm11_H_2_vrho
test_mgga_c_revm11_H_2_vtau
test_mgga_c_revtm_H_2_vrho
test_mgga_c_revtm_H_2_vsigma
test_mgga_c_revtm_H_2_vtau
test_mgga_c_revtm_H_restr_1_vrho
test_mgga_c_revtm_H_restr_1_vsigma
test_mgga_c_revtm_H_restr_1_vtau
test_mgga_c_revtpss_H_2_vrho
test_mgga_c_revtpss_H_2_vsigma
test_mgga_c_revtpss_H_2_vtau
test_mgga_c_revtpss_H_restr_1_vrho
test_mgga_c_revtpss_H_restr_1_vsigma
test_mgga_c_revtpss_H_restr_1_vtau
test_mgga_c_scanl_BrOH_cation_2_vsigma
test_mgga_c_scanl_rvv10_BrOH_cation_2_vsigma
test_mgga_c_scanl_vv10_BrOH_cation_2_vsigma
test_mgga_c_tm_H_2_vrho
test_mgga_c_tm_H_2_vsigma
test_mgga_c_tm_H_2_vtau
test_mgga_c_tm_H_restr_1_vrho
test_mgga_c_tm_H_restr_1_vsigma
test_mgga_c_tpss_H_2_vrho
test_mgga_c_tpss_H_2_vsigma
test_mgga_c_tpss_H_2_vtau
test_mgga_c_tpss_H_restr_1_vrho
test_mgga_c_tpss_H_restr_1_vsigma
test_mgga_c_tpss_H_restr_1_vtau
test_mgga_c_tpss_gaussian_H_2_vrho
test_mgga_c_tpss_gaussian_H_2_vsigma
test_mgga_c_tpss_gaussian_H_2_vtau
test_mgga_c_tpss_gaussian_H_restr_1_vrho
test_mgga_c_tpss_gaussian_H_restr_1_vsigma
test_mgga_c_tpss_gaussian_H_restr_1_vtau
test_mgga_c_tpssloc_H_2_vsigma
test_mgga_c_tpssloc_H_restr_1_vsigma
test_mgga_c_vsxc_H_2_vrho
test_mgga_c_vsxc_H_2_vsigma
test_mgga_c_vsxc_H_2_vtau
test_mgga_x_2d_prhg07_BrOH_1_vrho
test_mgga_x_2d_prhg07_BrOH_1_zk
test_mgga_x_2d_prhg07_BrOH_cation_2_vrho
test_mgga_x_2d_prhg07_BrOH_cation_2_zk
test_mgga_x_2d_prhg07_BrOH_cation_restr_1_vrho
test_mgga_x_2d_prhg07_BrOH_cation_restr_1_zk
test_mgga_x_2d_prhg07_H_2_vrho
test_mgga_x_2d_prhg07_H_2_zk
test_mgga_x_2d_prhg07_H_restr_1_vrho
test_mgga_x_2d_prhg07_H_restr_1_zk
test_mgga_x_2d_prhg07_Li_2_vrho
test_mgga_x_2d_prhg07_Li_2_zk
test_mgga_x_2d_prhg07_Li_restr_1_vrho
test_mgga_x_2d_prhg07_Li_restr_1_zk
test_mgga_x_2d_prhg07_prp10_BrOH_1_vrho
test_mgga_x_2d_prhg07_prp10_BrOH_cation_2_vrho
test_mgga_x_2d_prhg07_prp10_BrOH_cation_restr_1_vrho
test_mgga_x_2d_prhg07_prp10_H_2_vrho
test_mgga_x_2d_prhg07_prp10_H_restr_1_vrho
test_mgga_x_2d_prhg07_prp10_Li_2_vrho
test_mgga_x_2d_prhg07_prp10_Li_restr_1_vrho
test_mgga_x_lak_Li_2_vsigma
test_mgga_x_mbeefvdw_Li_2_vsigma
test_mgga_x_r2scanl_BrOH_cation_2_vsigma
test_mgga_x_r2scanl_Li_2_vsigma
test_mgga_x_revscanl_BrOH_cation_2_vsigma
test_mgga_x_revscanl_BrOH_cation_2_zk
test_mgga_x_revscanl_Li_2_vlapl
test_mgga_x_revscanl_Li_2_vrho
test_mgga_x_revscanl_Li_2_vsigma
test_mgga_x_revscanl_Li_2_zk
test_mgga_x_revtm_Li_2_vrho
test_mgga_x_revtm_Li_2_vtau
test_mgga_x_scanl_BrOH_cation_2_vsigma
test_mgga_x_scanl_BrOH_cation_2_zk
test_mgga_x_scanl_Li_2_vlapl
test_mgga_x_scanl_Li_2_vrho
test_mgga_x_scanl_Li_2_vsigma
test_mgga_x_scanl_Li_2_zk
test_mgga_x_tm_Li_2_vrho
test_mgga_x_tm_Li_2_vtau
test_mgga_xc_b97m_v_H_2_vsigma
test_mgga_xc_b97m_v_H_2_vtau
test_mgga_xc_hle17_H_2_vrho
test_mgga_xc_hle17_H_2_vsigma
test_mgga_xc_hle17_H_restr_1_vrho
test_mgga_xc_hle17_H_restr_1_vsigma
test_mgga_xc_otpss_d_H_2_vrho
test_mgga_xc_otpss_d_H_2_vsigma
test_mgga_xc_otpss_d_H_2_vtau
test_mgga_xc_otpss_d_H_restr_1_vrho
test_mgga_xc_otpss_d_H_restr_1_vsigma
test_mgga_xc_otpss_d_H_restr_1_vtau
'''.split()


@dataclass
class Context:
    srcdir: str
    builddir: str
    destdir: str
    funcs: list[str] = field(default_factory=list)
    xc_reg: str = ""

if sys.stdout.isatty():
    NC = "\033[0m"
    RED = "\033[1;31m"
    GREEN = "\033[1;32m"
    YELLOW = "\033[1;33m"
else:
    NC = RED = GREEN = YELLOW = ""

def main(ctx: Context, nproc=os.cpu_count()):
    "Main driver. Run reference generation in parallel."

    if ctx.funcs:
        ctx.funcs = ctx.funcs
    else:
        # Collect the list of functionals from the header
        with open(os.path.join(ctx.builddir, "../src/xc_funcs.h"), "r") as f:
            ctx.funcs = [
                line.split()[1].lower()[len("xc_") :]
                for line in f
                if line.startswith("#define")
            ]

    failed = []
    with Pool(processes=nproc) as p:
        for i, (r, rcode) in enumerate(p.imap(gen_one_ref, enum_refs(ctx), chunksize=50)):
            if rcode != 0:
                print(f"{RED}F{NC}", end="")
                failed.append(r)
            else:
                print(f"{GREEN}.{NC}", end="")

            if (i + 1) % 80 == 0:
                print()

        if (i + 1) % 80 != 0:
            print()

    if failed:
        print(f"{RED}{len(failed)} failure(s){NC}")
        for f in failed:
            print(f)
        return 1
    else:
        print(f"{GREEN}Done.{NC}")
        return 0


def enum_refs(ctx: Context):
    "Generate the test set from the list of functionals."
    for func in ctx.funcs:
        if func.startswith("hyb"):
            _, fn_kind, component, *rest = func.split("_")
            dir = f"hyb_{fn_kind}_{component}"
        else:
            fn_kind, component, *rest = func.split("_")
            dir = f"{fn_kind}_{component}"

        for system in test_data:
            refname = f"test_{func}_{system}.py"
            yield (
                ctx,
                func,
                system,
                dir,
                refname,
            )


def gen_one_ref(args):
    "Create a single reference file."
    ctx, func, system, dir, refname = args

    # Input data for the system
    inp = test_data[system]
    nspin = len(inp["rho"].shape)

    # Get the functional
    feval = pylibxc.LibXCFunctional(func, nspin)

    # We only test first and second derivatives
    do_l = False
    do_k = False
    do_f = False
    do_v = feval._have_vxc
    do_e = feval._have_exc

    # Evaluate the data
    out = feval.compute(inp, do_exc=do_e, do_vxc=do_v, do_fxc=do_f, do_kxc=do_k, do_lxc=do_l)

    test_targets = []
    # Check if functional has energy
    if "zk" in out:
        test_targets.append('zk')
    # Add all first derivatives
    for target in out:
        if target.startswith('v'):
            test_targets.append(target)

    os.makedirs(os.path.join(ctx.destdir, dir), exist_ok=True)
    dest = os.path.join(ctx.destdir, dir, refname)

    # Write the test file header
    fout = open(dest, 'w')
    fout.write(f'''
import pylibxc
import pytest
from pylibxc.example_densities import test_data
''')

    # Write the tests
    for target in test_targets:
        if f'test_{func}_{system}_{nspin}_{target}' in skipped_cases:
            print(f'Skipping test_{func}_{system}_{nspin}_{target}')
            continue
        if any([math.isnan(x) for x in out[target].flatten()]):
            print(f'NaN found in {func=} {system=} {target=}, not generating test')
            fout.write(f'\n# test_{func}_{system}_{nspin}_{target}() not generated due to NaN in reference data\n')
            continue
        fout.write(f'''

def test_{func}_{system}_{nspin}_{target}():
    # Prepare the input
    inp = test_data["{system}"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("{func}", {nspin})

    # Evaluate the data
    out = feval.compute(inp, do_exc={do_e}, do_vxc={do_v}, do_fxc={do_f}, do_kxc={do_k}, do_lxc={do_l})
    ns = pylibxc.array_backend.array_namespace(out["{target}"])
    tgt = out["{target}"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([''')
        # Print out reference value we just computed
        for ival, val in enumerate(out[target].flatten()):
            if ival:
                fout.write(', ')
            # Special handling for NaN
            if math.isnan(val):
                fout.write(f'"nan"')
            else:
                fout.write(f'{val:.15e}')
        fout.write(f''']))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < {thresholds[target]}
''')
    fout.close()

    return (refname, 0)


if __name__ == "__main__":
    from argparse import ArgumentParser

    parser = ArgumentParser(
        description="Regenerate the reference files for the testsuite"
    )

    parser.add_argument(
        "--srcdir", "-s", default=None, help="Specify the source directory (default: ./)"
    )
    parser.add_argument(
        "--builddir", "-b", default=None, help="Specify the build directory (default: ./)"
    )
    parser.add_argument(
        "--destdir", "-d", default=None, help="Specify a destination directory (default: <srcdir>/regression)"
    )

    parser.add_argument(
        "--nproc",
        "-j",
        type=int,
        default=os.cpu_count(),
        help=f"Number of concurrent workers (default: {os.cpu_count()})",
    )

    parser.add_argument(
        "funcs",
        metavar="FUNCTIONALS",
        nargs="*",
        default=[],
        help="Restrict generation to a subset of functionals",
    )

    args = parser.parse_args()
    src = args.srcdir or os.getenv("srcdir", "./")
    ctx = Context(
        srcdir=src,
        builddir=args.builddir or os.getenv("builddir", "./"),
        destdir=args.destdir or os.getenv("destdir", os.path.join(src, "regression")),
        funcs=args.funcs,
    )

    sys.exit(main(ctx, nproc=args.nproc))

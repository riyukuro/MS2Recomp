# environment of the full link of the global client: source it, then run tools/fullexe/* or gms2/fullexe/* from the
# repository root. GMS2_FULLEXE_BUILD: work folder (default build-gms2/fullexe). MS2_MAIN_TREE: a checkout of main with
# its compiled engine and library objs (build/progress-fullexe); default this tree.
R=$(git rev-parse --show-toplevel)
export MS2_MAIN_TREE=${MS2_MAIN_TREE:-$R}
export FULLEXE_DIR=${GMS2_FULLEXE_BUILD:-$R/build-gms2/fullexe}
export FULLEXE_TREE=${FULLEXE_TREE:-$MS2_MAIN_TREE}
export MS2_WINEPREFIX=${MS2_WINEPREFIX:-$MS2_MAIN_TREE/work/wineprefix-msvc}
export GMS2_KMS_OBJS=${GMS2_KMS_OBJS:-$MS2_MAIN_TREE/build/progress-fullexe}
export GMS2_OBJS=${GMS2_OBJS:-$R/build-gms2/obj}
export GMS2_ENG_OBJS=${GMS2_ENG_OBJS:-$(dirname "$FULLEXE_DIR")/eng-shipping}

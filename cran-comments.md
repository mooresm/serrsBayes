This is a bug-fix release. The CRAN checks for 0.6-1 are showing a NOTE on
 r-devel-linux-x86_64-fedora-clang and r-devel-linux-x86_64-fedora-gcc
 (ensure forceSymbols = TRUE in dynlib).

* Native routines are now called via registered symbols instead of character strings
* `R_forceSymbols(dll, TRUE)` is now called when the package is loaded
* changed Zenodo link in README to fix NOTE

## Test environments

* local: macOS (aarch64), R 4.6.1, Apple clang 21 with OpenMP
* GitHub Actions R-CMD-check workflow: ubuntu (devel, release, oldrel-1), macos (release), windows (release)
  + <https://github.com/mooresm/serrsBayes/actions/runs/52697835559>
* R-hub v2 (`rhub::rhub_check()`) gcc16 (R-devel, Fedora Linux 44)
  + <https://github.com/mooresm/serrsBayes/actions/runs/52697861279>
* win-builder (`devtools::check_win_devel()`)
  + <https://win-builder.r-project.org/Snu5WHkL8nyY/00check.log>

## R CMD check results

There were no ERRORs or WARNINGs.

There was 1 NOTE:

* Possibly invalid URL: https://gtr.ukri.org/projects?ref=EP%2FL014165%2F1 (README.md).
  The server responds to automated requests with status 202 (Accepted).

## Downstream dependencies

There are currently no downstream dependencies for this package.

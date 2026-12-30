This is a bug-fix release. The CRAN checks for 0.6-1 are showing a NOTE on
 r-devel-linux-x86_64-fedora-clang and r-devel-linux-x86_64-fedora-gcc
 (ensure forceSymbols = TRUE in dynlib).

* Native routines are now called via registered symbols instead of character strings
* `R_forceSymbols(dll, TRUE)` is now called when the package is loaded

## Test environments

* local: macOS (aarch64), R 4.6.1, Apple clang 21 with OpenMP (1, 2 and 8 threads give identical results)
* R-hub v2 (`rhub::rhub_check()`): linux, macos, windows, gcc-asan, gcc16
  + <https://github.com/mooresm/serrsBayes/actions/runs/39572089082>
* R-hub v2 valgrind
  + <https://github.com/mooresm/serrsBayes/actions/runs/39574011600>
* win-builder (`devtools::check_win_devel()`)
  + <https://win-builder.r-project.org/zskFojqMH23b/00check.log>

valgrind: 0 bytes definitely lost in both the examples and the tests; 
one block of 368-384 bytes 'possibly lost' in libgomp thread-local storage, 
allocated when OpenMP creates its thread pool. 
This is a known valgrind false positive for OpenMP.

## R CMD check results

There were no ERRORs, WARNINGs nor NOTEs.

## Downstream dependencies

There are currently no downstream dependencies for this package.

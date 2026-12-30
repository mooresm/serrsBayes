#include <Rcpp.h>
#include <R_ext/Rdynload.h>

// Called from R_init_serrsBayes (in RcppExports.cpp) when the DLL is loaded.
// Native routines can then only be called via their registered symbol objects,
// not by character strings. This is done here, rather than with .forceSymbols
// in NAMESPACE, because released versions of R do not support that argument.
// [[Rcpp::init]]
void serrsBayes_forceSymbols(DllInfo *dll) {
  R_forceSymbols(dll, TRUE);
}

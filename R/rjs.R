## usethis namespace: start
#' @useDynLib rjs, .registration = TRUE
## usethis namespace: end
NULL

rjs_version <- function() .Call(`rjs_c_version`)

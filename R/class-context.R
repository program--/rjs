#' QuickJS Context
#' @slot ref Pointer to JSContext
#' @export
setClass("RJSContext",
  slots = c(ref = "externalptr")
)

#' Create a new QuickJS Context
#' @returns A new [RJSContext] object.
#' @export
Context <- function() {
  new("RJSContext", ref = .Call(`rjs_c_context`))
}
# Contributing

## Error handling in lib/

Every fallible API under `lib/` reports failures with `geo::Status` /
`StatusOr<T>` (lib/geo/status.h) — never by throwing. The C FFI bindings and
the trace middleware assume no `lib/` call throws; a throwing API breaks
their uniform error mapping. Tests and host-side tools under `tools/` may
use exceptions freely.

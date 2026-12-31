# src

One folder per stage, numbered in the order they run.

Stages use `db/` and `io/`, but not each other. The exceptions are `cli/`, which runs them all, and placement, CTS and routing, which may call `10_sta/`.

When a folder gets its first code, give it a `CMakeLists.txt` and add it to the top-level one with `add_subdirectory`.

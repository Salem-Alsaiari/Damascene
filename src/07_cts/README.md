# 07 CTS (clock tree synthesis)

Adds buffers so the clock reaches every part of the chip at nearly the same time.

- **In:** `.def`, `.lef`, `.lib`, `.sdc`
- **Out:** `.def`, final `.v` netlist (used by STA and LVS)
- **Check against:** OpenROAD skew report, Yosys equivalence check

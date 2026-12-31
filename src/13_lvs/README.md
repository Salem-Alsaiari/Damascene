# 13 LVS (layout versus schematic)

Checks that the layout is the same circuit as the netlist.

- **In:** `.gds`, final `.v` netlist, `.spice`, foundry rules
- **Out:** match `.rpt`
- **Check against:** Magic + Netgen, including layouts broken on purpose

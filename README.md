# SystemVerilog Fundamentals

A hands-on learning project for **SystemVerilog** digital design on a
**Digilent Arty Z7-20** (Xilinx/AMD Zynq-7020) board, built with **AMD Vivado**.

The goal is to work through the core concepts of synthesizable SystemVerilog,
from simple combinational logic up to FSMs, and verify each one with a
self-written testbench in the Vivado Simulator before trying it on hardware.

---

## Target hardware

| Item          | Value                                      |
|---------------|--------------------------------------------|
| Board         | Digilent Arty Z7-20 (`digilentinc.com:arty-z7-20:part0:1.1`) |
| Device        | Zynq-7000 XC7Z020, package CLG400, speed grade -1 (`xc7z020clg400-1`) |
| Toolchain     | AMD Vivado 2025.2.1                        |
| Simulator     | Vivado Simulator (XSim), time unit `ns`    |
| Design flow   | RTL (programmable logic only, no PS / block design yet) |

## Repository layout

```
Fundamentals/
├── Fundamentals.xpr              # Vivado project file (open this)
├── Fundamentals.srcs/            # all hand-written sources (tracked)
│   ├── sources_1/                #   synthesizable RTL (.sv)
│   ├── constrs_1/                #   pin / timing constraints (.xdc)
│   └── sim_1/                    #   testbenches (*_tb.sv)
├── .gitignore                    # ignores everything Vivado regenerates
└── README.md
```

Folders such as `Fundamentals.cache/`, `.hw/`, `.runs/`, `.sim/`, `.gen/` and
`.ip_user_files/` are produced by Vivado and are **not** committed. They are
rebuilt automatically the next time the project is opened or run.

## Getting started

1. Install Vivado 2025.2 (or newer) with Zynq-7000 device support.
2. Install the Digilent board files so that the Arty Z7-20 board part is
   available (Vivado → *Tools → Vivado Store → Boards*).
3. Clone the repository and open `Fundamentals.xpr` in Vivado.
4. **Simulate:** *Flow Navigator → Simulation → Run Behavioral Simulation*.
5. **Build:** *Run Synthesis → Run Implementation → Generate Bitstream*.
6. **Program:** connect the board over USB, *Open Hardware Manager →
   Auto Connect → Program Device*.

## Learning roadmap

A suggested order for the modules that will live in this project:

- [ ] **Basics** — `module`, ports, `logic`, continuous `assign`
- [ ] **Combinational logic** — `always_comb`, gates, multiplexers, decoders, encoders
- [ ] **Arithmetic** — adders, subtractors, comparators, `signed` vs. unsigned
- [ ] **Sequential logic** — `always_ff`, flip-flops, registers, synchronous/asynchronous reset
- [ ] **Counters & dividers** — clock enables, LED blinker on the 125 MHz board clock
- [ ] **Parameters & generate** — reusable, width-parameterized modules
- [ ] **User types** — `typedef`, `enum`, `struct`, packed arrays, `package`
- [ ] **Finite state machines** — Moore / Mealy, button debouncer, traffic light
- [ ] **Interfaces** — `interface` and `modport`
- [ ] **Verification basics** — self-checking testbenches, `assert`, tasks, `$display`, randomization
- [ ] **On-board I/O** — switches, buttons, LEDs, RGB LEDs, Pmod headers

## Conventions

- One module per file, file name matches the module name (`counter.sv` → `module counter`).
- Testbenches are named `<module>_tb.sv` and placed in `sim_1`.
- Use `always_ff` for sequential logic and `always_comb` for combinational logic.
- Active-high synchronous reset named `rst` unless noted otherwise.
- Constraint files are adapted from the Digilent Arty Z7-20 master XDC.

## Resources

- [Digilent Arty Z7 reference manual](https://digilent.com/reference/programmable-logic/arty-z7/reference-manual)
- [Digilent XDC master files](https://github.com/Digilent/digilent-xdc)
- [AMD UG901 — Vivado Synthesis (SystemVerilog support)](https://docs.amd.com/r/en-US/ug901-vivado-synthesis)
- [AMD UG900 — Vivado Logic Simulation](https://docs.amd.com/r/en-US/ug900-vivado-logic-simulation)
- IEEE 1800-2017 — SystemVerilog Language Reference Manual

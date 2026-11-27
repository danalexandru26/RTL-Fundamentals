# SystemVerilog Fundamentals

A collection of synthesizable SystemVerilog exercises targeting the
**Digilent Arty Z7-20** (AMD Zynq-7020), built with **AMD Vivado**. The project
progresses from basic wiring and gates toward sequential logic and FSMs.

## Target

| Item        | Value                                                        |
|-------------|--------------------------------------------------------------|
| Board       | Digilent Arty Z7-20 (`digilentinc.com:arty-z7-20:part0:1.1`) |
| Device      | `xc7z020clg400-1`                                            |
| Toolchain   | AMD Vivado 2025.2.1                                          |
| Simulator   | Vivado Simulator (XSim)                                      |
| Design flow | RTL, programmable logic only (no PS / block design)          |

## Repository layout

```
Fundamentals/
├── Fundamentals.xpr                 # Vivado project file
├── Fundamentals.srcs/
│   └── sources_1/new/               # RTL sources (.sv)
│       ├── *.sv                     #   basics: wires and gates
│       └── Vectors/                 #   vector operations
├── .gitignore                       # excludes Vivado-generated output
└── README.md
```

Vivado-generated folders (`.cache/`, `.hw/`, `.runs/`, `.sim/`, `.gen/`,
`.ip_user_files/`) are not tracked and are rebuilt on demand.

## Modules

### Basics — `sources_1/new/`

| File                      | Module                | Description                                   |
|---------------------------|-----------------------|-----------------------------------------------|
| `top_wire.sv`             | `top_wire`            | Single wire pass-through                      |
| `top_wire_4.sv`           | `top_wire_4`          | Multiple wire assignments via concatenation   |
| `top_module_inverter.sv`  | —                     | NOT gate (*empty, pending*)                   |
| `top_module_and.sv`       | `top_module_and`      | 2-input AND gate                              |
| `top_module_nor.sv`       | `top_module_nor`      | 2-input NOR gate                              |
| `top_module_xnor.sv`      | `top_module_xnor`     | 2-input XNOR gate                             |
| `top_module_dcl.sv`       | `top_module_dcl`      | AND-OR circuit using intermediate wires       |
| `chip_7458.sv`            | `chip_7458`           | 7458 dual AND-OR chip                         |

### Vectors — `sources_1/new/Vectors/`

| File                       | Module                       | Description                                       |
|----------------------------|------------------------------|---------------------------------------------------|
| `Introduction.sv`          | `top_module_vec_1`           | Vector pass-through and bit selection             |
| `Introduction_2.sv`        | `top_module_vec_2`           | Splitting a 16-bit vector into bytes              |
| `PartSelect.sv`            | `top_module_vec_part`        | 32-bit byte-order reversal (endianness swap)      |
| `BitwiseOperators.sv`      | `top_module_vector_bit`      | Bitwise vs. logical operators                     |
| `vector_gates.sv`          | `top_module_vec_gates`       | Reduction AND / OR / XOR                          |
| `vector_concat.sv`         | `top_module_vector_concat`   | Concatenation and re-splitting                    |
| `vector_reversal.sv`       | `top_module_vec_reversal`    | 8-bit bit-order reversal                          |
| `vector_replication.sv`    | `top_module_vec_replicate`   | Sign extension from 8 to 32 bits                  |
| `vector_replication_2.sv`  | `top_module_vec_replicate_2` | Pairwise one-bit comparisons via replication      |

The active top module is set in the Vivado project (currently `top_wire_4`).

## Usage

1. Install Vivado 2025.2 or newer with Zynq-7000 support and the Digilent board files.
2. Open `Fundamentals.xpr`.
3. Set the module of interest as top (*Sources → right-click → Set as Top*).
4. Run behavioral simulation, or synthesis and implementation for hardware.

## Resources

- [Digilent Arty Z7 reference manual](https://digilent.com/reference/programmable-logic/arty-z7/reference-manual)
- [Digilent XDC master files](https://github.com/Digilent/digilent-xdc)
- [AMD UG901 — Vivado Synthesis](https://docs.amd.com/r/en-US/ug901-vivado-synthesis)
- [AMD UG900 — Vivado Logic Simulation](https://docs.amd.com/r/en-US/ug900-vivado-logic-simulation)
- IEEE 1800-2017 — SystemVerilog Language Reference Manual

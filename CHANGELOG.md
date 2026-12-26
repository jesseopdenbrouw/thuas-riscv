## Project Change Log

This is the project changelog starting from version 1.0.0.0.
Prior versions are not documented here.
The current hardware version is available in the `mimpid` CSR as a four-number string (BCD encoded),

As an example, see below:

```
mimpid = 0x01040312 -> Version 01.04.03.12 -> v1.4.3.12
```

All dates are in dd.mm.yyyy format.

| Date       | Version  | Comment | Issue |
|:----------:|:--------:|:--------|:-----:|
| 13.08.2024 | 1.0.0.0  | Based on version 0.9.10.1 + on-chip debugging | |
| 29.08.2024 | 1.0.0.1  | tdo = tdi when OCD is disabled, minor change in multipliers | |
| 04.09.2024 | 1.0.0.2  | Some minor changes, no real hardware changes | |
| 07.09.2024 | 1.0.1.0  | [dm] Added auto-increment on memory accesses | |
| 09.09.2024 | 1.0.1.1  | [dm] Fix bug in auto-increment calculation | |
| 17.09.2024 | 1.0.1.2  | Removed unused signal | |
| 21.09.2024 | 1.0.1.3  | Minor comment edits, moved a signal in core | |
| 27.09.2024 | 1.0.1.4  | MEPC has bit 0 set to hard 0, PC with JARL has bit 0 set to hard 0 | |
| 30.09.2024 | 1.0.1.5  | [core] fixed handling of NMI | |
| 04.10.2024 | 1.0.2.0  | New version |
| 19.10.2024 | 1.0.2.1  | [bootloader] Removed unused variable, renamed all variables to ending with v. [common] update function initialize_memory | |
| 22.10.2024 | 1.0.2.2  | [io] SPI1 MOSI default to 1 | |
| 28.10.2024 | 1.0.2.3  | [core] rework memory access hardware | |
| 30.10.2024 | 1.0.3.0  | New release (has wrong version number) | |
| 11.11.2024 | 1.0.4.0  | New release. [io] Removed hardware CS (NSS) from SPI1 because of limited usability. SPI2 now has interrupt (SPI1 and SPI2 are identical), fixed parity issues in UART1, minor edits. | |
| 14.11.2024 | 1.0.4.1  | [io] Removed unused flipflops in I2C1 and I2C2 | |
| 23.11.2924 | 1.0.4.2  | [riscv] Added synchronized reset for DM and DTM, [io] removed some unused memory. | |
| 08.12.2024 | 1.0.5.0  | New release. [docs] new schematic of SoC | |
| 14.12.2024 | 1.1.0.0  | New release. Completely new I/O sub-system | |
| 17.12.2024 | 1.1.0.1  | [rom_image] New ROM image | |
| 22.12.2024 | 1.1.0.2  | [core] PC bit 0 is now always 0 on JALR, [i2c] removed some redundancies | |
| 01.01.2025 | 1.1.0.3  | [i2c] Added clock stretching support | |
| 03.01.2025 | 1.1.0.4  | [i2c] Removed `leadout` state, it is not needed | |
| 20.01.2025 | 1.1.0.5  | [gpio] Added Port Set and Clear registers | |
| 27.01.2025 | 1.1.0.6  | [core] Added Zbb extension, [common] added functions for use with Zbb | |
| 29.01.2025 | 1.1.1.0  | New version | |
| 09.02.2025 | 1.1.1.1  | [core] make sure that NMI is only accepted if not already executing an NMI [mtime] register access after mtime counter update | |
| 20.03.2025 | 1.1.1.2  | Rewrite wdt code | |
| 21.03.2025 | 1.1.1.3  | Added CRC module | |
| 21.03.2025 | 1.1.2.0  | New version 1.1.2 | |
| 22.04.2025 | 1.1.2.1  | [crc] changed counting sequence of the CRC module | |
| 01.05.2025 | 1.1.2.2  | [core] moved register selection signals to if_id record | |
| 02.05.2025 | 1.1.2.3  | [core] when in debug, memory access is acknowledged even when misaligned or access error | |
| 03.05.2025 | 1.1.2.4  | [ricsv] used generic stubs for non-used I/O address space, memory accesses are now acknowledged | |
| 29.05.2025 | 1.1.2.5  | [core] remove RAM block for debug when OCD is turned of and registers are in RAM block | |
| 08.06.2025 | 1.1.2.6  | [riscv/address_decode] now have new generic HAVE_BOOTLOADER_ROM, [dm] new cmderr when memory access times out | |
| 10.06.2025 | 1.1.2.7  | [all I/O] correct response on misaligned access |
| 11.06.2025 | 1.1.2.8  | [core] always decode instruction, id_ex.ismem always reset | |
| 19.06.2025 | 1.1.3.0  | New version 1.1.3 | |
| 19.09.2025 | 1.1.3.1  | [all] implemented a memory operation strobe signal in favor of a chip select signal. | |
| 16.10.2025 | 1.1.3.2  | [dm] timeout is now 16 system clocks, timeout sets cmderr to 5. | |
| 23.11.2025 | 1.1.3.3  | [gpio] inputs are now double synchronized. | |
| 05.12.2025 | 1.1.3.4  | [gpio] fixed an issue with double synchronization, edge detect now after 3 clocks. | |
| 16.12.2025 | 1.1.3.5  | [all] implemented synchronous reset (selectable in code) | |
| 02.01.2026 | 1.1.3.6  | [io/mem] implemented correct handling of load/store access exception | |
| 22.01.2026 | 1.1.3.7  | [rom] generate correct access and misaligned exception based on synthesized hardware | |
| 16.02.2026 | 1.1.3.8  | [core] provision for Zimop (maybe operations) | |
| 24.02.2026 | 1.1.3.9  | [de0_cv/riscv/core] implement Zimop (selectable) | |
| 27.03.2026 | 1.1.3.10 | [gpio] rework the GPIO | |
| 06.04.2026 | 1.1.3.11 | [core] fix ready signal for multiply, added writing of simulation output file | |
| 07.04.2026 | 1.1.3.12 | [dm] data0 and data0 are only written if not busy, if busy then cmderr is set to 1 | |
| 08.04.2026 | 1.1.4.0  | New version 1.1.4 | |
| 15.04.2026 | 1.1.4.1  | [core] added Zbkb extension | |
| 20.04.2026 | 1.1.4.2  | [core] IALIGN = 32, so mepc(1) and mepc(0) must be 0 | |
| 30.04.2026 | 1.1.4.3  | [core] all GPRs are loaded with all zero bits when reconfiguring the Cyclone V | |
| 02.05.2026 | 1.1.4.4  | [core] all disabled output are now High-Z | |
| 09.05.2026 | 1.1.4.5  | [core] added an option to disable the memory buffer so that the memory accesses are reduced by one cycle, this has a severe inpact on the Fmax, this option is hidden in the file core.vhd | |
| 21.05.2026 | 1.1.4.6  | [core] resume_ack is now low when resuming, high when running, tdata3 is added as CSR, fix tinfo CSR | |
| 25.05.2026 | 1.1.4.7  | [riscv] added FAST_MEM as generic | |
| 14.06.2026 | 1.1.4.8  | rom/ram/bootrom] removed, [mem] added generic memory module, [riscv] update for generic memory module | |
| 21.06.2026 | 1.1.4.9  | [uart/dm/core] fix resets, (re)move signals | |
| 02.07.2026 | 1.1.4.10 | Remove JTAG TRST signal from design | |
| 07.07.2026 | 1.1.4.11 | [dtm] update DTM to latest from neorv32 | |
| 29.07.2026 | 1.1.4.12 | [core] make sure the PC is loaded with the correct value direct after download of the bitstream | |
| 11.08.2026 | 1.1.4.13 | [dm] Fix issue when writing to x0, [core] fix issue when writing to x0 via debug units | |
| 12.08.2026 | 1.1.4.14 | [core] do not start multiplication if division is selected | |
| 15.08.2026 | 1.1.4.15 | [core] removed superfluous signal, removed CSR mcounteren | |
| 18.08.2026 | 1.1.4.16 | [core] fixup CSRs tadat1 and tselect | |
| 20.08.2026 | 1.1.4.17 | [core] interrupts diables while stepping | |
| 25.08.2026 | 1.1.4.18 | [core] correct instruction access error | |
| 16.09.2026 | 1.1.4.19 | [mem/address] memory now returns all zero bits if not addressed, address uses fused return values from memory | |
| 20.09.2026 | 1.1.4.20 | code cleanups | |
| 21.09.2026 | 1.1.5.0  | new version | |
| 01.10.2026 | 1.1.5.1  | [core] dcsr.NMIP reflects NMI pending | |
| 07.10.2026 | 1.1.5.2  | [core] CSR addr/imm now default assignment | |
| 09.10.2026 | 1.1.5.3  | [core] removed signal triggering if_id.pc | |
| 21.10.2026 | 1.1.5.4  | [...] Added new 1-Wire ONEWIRE1 device | |
| 25.10.2026 | 1.1.5.5  | [onewire] Added bit transmission to support scanning the bus for attached devices | |
| 31.10.2026 | 1.1.5.6  | [onewire] fix reading PCIE bit from control register | |
| 14.10.2026 | 1.1.5.7  | [gpio/...] implement selectable open-drain outputs | |
| 26.12.2026 | 1.1.5.8  | [core] fixed a serious bug when writing to register x0 (zero) from the MD unit, fixed a corner case bug in the 1-bit divider | |


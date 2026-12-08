// rea decompile_all
// name: FUN_00522c50
// address: 0x522c50
// body: available
// range: 0x522c50-0x522d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00522c50(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QColor *this;
  
  if (param_2 == 1) {
    this = (QColor *)*param_4;
    switch(param_3) {
    case 0:
      QColor::operator=(this,(QColor *)(param_1 + 0x30));
      return;
    case 1:
      QColor::operator=(this,(QColor *)(param_1 + 0x40));
      return;
    case 2:
      QColor::operator=(this,(QColor *)(param_1 + 0x50));
      return;
    case 3:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x60);
      return;
    case 4:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 100);
      return;
    case 5:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x68);
      return;
    case 6:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x6c);
      return;
    case 7:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x70);
      return;
    case 8:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x74);
      return;
    case 9:
      *(undefined4 *)this = *(undefined4 *)(param_1 + 0x78);
      return;
    }
  }
  else if (param_2 == 2) {
    param_4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_0050d8d0(param_4);
      return;
    case 1:
      FUN_0050d790(param_4);
      return;
    case 2:
      FUN_0050d990(param_4);
      return;
    case 3:
      FUN_0050d850(*param_4);
      return;
    case 4:
      FUN_0050d7d0(*param_4);
      return;
    case 5:
      FUN_0050d910(*param_4);
      return;
    case 6:
      FUN_0050d9d0(*param_4);
      return;
    case 7:
      FUN_0050da50(*param_4);
      return;
    case 8:
      FUN_0050d710(*param_4);
      return;
    case 9:
      FUN_0050d670(*param_4);
    }
  }
  return;
}


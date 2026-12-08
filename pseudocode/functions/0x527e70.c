// rea decompile_all
// name: FUN_00527e70
// address: 0x527e70
// body: available
// range: 0x527e70-0x527f1c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00527e70(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_2 + 1U < param_3) && (iVar2 = *param_1, *(byte *)(iVar2 + param_2 + 1U) < 0x80)) &&
     (uVar3 = param_2 + 2, uVar3 < param_3)) {
    uVar4 = 2;
    do {
      if (0x20 < uVar4) {
        return 0;
      }
      bVar1 = *(byte *)(iVar2 + uVar3);
      if ((bVar1 == 0x3a) && (2 < uVar4)) {
        if (param_3 <= uVar3) {
          return 0;
        }
        while( true ) {
          bVar1 = *(byte *)(iVar2 + uVar3);
          if (bVar1 == 0x3e) {
            *param_4 = uVar3 + 1;
            return 1;
          }
          if (bVar1 == 0x20) {
            return 0;
          }
          if (bVar1 == 9) {
            return 0;
          }
          if (bVar1 == 0xb) {
            return 0;
          }
          if (bVar1 == 0xc) {
            return 0;
          }
          if (bVar1 < 0x20) {
            return 0;
          }
          if (bVar1 == 0x7f) {
            return 0;
          }
          if (bVar1 == 0x3c) break;
          uVar3 = uVar3 + 1;
          if (param_3 <= uVar3) {
            return 0;
          }
        }
        return 0;
      }
      if ((((bVar1 < 0x41) || (0x5a < bVar1)) && ((bVar1 < 0x61 || (0x7a < bVar1)))) &&
         ((((bVar1 < 0x30 || (0x39 < bVar1)) && (bVar1 != 0x2b)) &&
          ((bVar1 != 0x2d && (bVar1 != 0x2e)))))) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar3 < param_3);
  }
  return 0;
}


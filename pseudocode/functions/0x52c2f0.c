// rea decompile_all
// name: FUN_0052c2f0
// address: 0x52c2f0
// body: available
// range: 0x52c2f0-0x52c367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0052c2f0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x50);
  iVar2 = iVar4 + param_3 * 0x14;
  iVar3 = iVar4 + param_4 * 0x14;
  if (param_2 != (undefined4 *)0x0) {
    if (*(int *)(iVar2 + 8) < 0) {
      *param_2 = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      *(undefined4 *)(iVar4 + 0xc + *(int *)(iVar2 + 8) * 0x14) = *(undefined4 *)(iVar2 + 0xc);
    }
    if (*(int *)(iVar2 + 0xc) < 0) {
      param_2[1] = *(undefined4 *)(iVar2 + 8);
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 8 + *(int *)(iVar2 + 0xc) * 0x14) =
           *(undefined4 *)(iVar2 + 8);
    }
  }
  *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) | 0x14;
  *(int *)(iVar2 + 0xc) = param_4;
  pbVar1 = (byte *)(iVar3 + 0x11);
  *pbVar1 = *pbVar1 | 0x18;
  *(int *)(iVar3 + 8) = param_3;
  return;
}


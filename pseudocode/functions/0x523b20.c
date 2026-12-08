// rea decompile_all
// name: FUN_00523b20
// address: 0x523b20
// body: available
// range: 0x523b20-0x523c2a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00523b20(undefined4 *param_1,int param_2,uint param_3,code *param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    (*(code *)*param_1)(param_2,param_3,param_1[1]);
    return;
  }
  if ((param_3 < 4) || (*(char *)(param_2 + 1) != '#')) {
    iVar4 = FUN_0052c880(param_2,param_3);
    if (iVar4 == 0) {
      (*param_4)(param_1,param_2,param_3);
    }
    else {
      FUN_00524170(param_1,*(undefined4 *)(iVar4 + 4),param_4);
      if (*(int *)(iVar4 + 8) != 0) {
        FUN_00524170(param_1,*(int *)(iVar4 + 8),param_4);
        return;
      }
    }
    return;
  }
  iVar4 = 0;
  if ((*(char *)(param_2 + 2) == 'x') || (*(char *)(param_2 + 2) == 'X')) {
    uVar3 = 3;
    if (3 < param_3 - 1) {
      do {
        iVar2 = FUN_00523540(*(undefined1 *)(uVar3 + param_2));
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 * 0x10 + iVar2;
      } while (uVar3 < param_3 - 1);
    }
  }
  else {
    uVar3 = 2;
    if (2 < param_3 - 1) {
      do {
        pcVar1 = (char *)(uVar3 + param_2);
        uVar3 = uVar3 + 1;
        iVar4 = (int)*pcVar1 + (iVar4 * 5 + -0x18) * 2;
      } while (uVar3 < param_3 - 1);
      FUN_00524170(param_1,iVar4,param_4);
      return;
    }
  }
  FUN_00524170(param_1,iVar4,param_4);
  return;
}


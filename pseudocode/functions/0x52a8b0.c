// rea decompile_all
// name: FUN_0052a8b0
// address: 0x52a8b0
// body: available
// range: 0x52a8b0-0x52a9cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0052a8b0(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined2 *puVar3;
  bool bVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined2 *local_30;
  uint local_2c;
  undefined2 local_28 [8];
  undefined2 local_18 [8];
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_18 + 10);
  puVar3 = local_28;
  local_30 = &DAT_010ac9b0;
  local_2c = 0;
  iVar1 = (**(code **)(param_1 + 0x10))(0,0,*(undefined4 *)(param_1 + 0x2c));
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      do {
        if (puVar3 == local_30) {
          bVar4 = puVar3 != local_28;
          puVar3 = local_18;
          if (bVar4) {
            puVar3 = local_28;
          }
        }
        iVar1 = FUN_00524b40(param_1,local_2c,&local_2c,local_30,puVar3);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_0052b3b0(param_1,&local_30,puVar3);
        if (iVar1 < 0) {
          return iVar1;
        }
      } while (local_2c < *(uint *)(param_1 + 4));
    }
    FUN_00527710(param_1);
    iVar1 = FUN_00526310(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_00529d60(param_1,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0052a630(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(param_1 + 0x14))(0,0,*(undefined4 *)(param_1 + 0x2c));
    if (iVar1 == 0) {
      return 0;
    }
    pcVar2 = *(code **)(param_1 + 0x24);
    if (pcVar2 == (code *)0x0) {
      return iVar1;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    pcVar5 = "Aborted from leave_block() callback.";
  }
  else {
    pcVar2 = *(code **)(param_1 + 0x24);
    if (pcVar2 == (code *)0x0) {
      return iVar1;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    pcVar5 = "Aborted from enter_block() callback.";
  }
  (*pcVar2)(pcVar5,uVar6);
  return iVar1;
}


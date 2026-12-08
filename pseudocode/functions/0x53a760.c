// rea decompile_all
// name: FUN_0053a760
// address: 0x53a760
// body: available
// range: 0x53a760-0x53a85c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0053a760(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_4 == 0) {
    return 0;
  }
  local_10 = 0;
  FUN_00531dc0();
  iVar1 = FUN_0055be70(param_1,param_2,&local_10);
  if (iVar1 == 0) {
LAB_0053a842:
    FUN_00531df0();
    return 0;
  }
  uVar2 = FUN_00532940();
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = FUN_00532860(uVar5);
      uVar5 = uVar5 + 1;
      if (param_3 == 1) {
        puVar4 = &DAT_010b9258;
        if (uVar2 <= uVar5) {
          puVar4 = &DAT_005e4610;
        }
        iVar1 = FUN_00535ba0(param_4,L"%lu (0x%08X)%ls",uVar3,uVar3,puVar4);
      }
      else {
        puVar4 = &DAT_010b8eb0;
        if (uVar2 <= uVar5) {
          puVar4 = &DAT_005e4610;
        }
        iVar1 = FUN_00535ba0(param_4,L"%lu%ls",uVar3,puVar4);
      }
      if (iVar1 == 0) goto LAB_0053a842;
    } while (uVar5 < uVar2);
  }
  FUN_00531df0();
  return 1;
}


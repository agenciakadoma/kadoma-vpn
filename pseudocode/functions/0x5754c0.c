// rea decompile_all
// name: FUN_005754c0
// address: 0x5754c0
// body: available
// range: 0x5754c0-0x575609 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_005754c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  DWORD dwErrCode;
  undefined4 *puVar4;
  undefined4 **ppuVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 local_24 [20];
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  cVar2 = FUN_0058fa40();
  if (cVar2 != '\0') {
    uVar7 = 0;
    ppuVar5 = &local_c;
    local_c = (undefined4 *)0x0;
    uVar3 = FUN_0058faa0(ppuVar5,0);
    cVar2 = FUN_00577ea0(uVar3,ppuVar5,uVar7);
    puVar4 = local_c;
    if (cVar2 == '\0') {
      LOCK();
      local_c = (undefined4 *)0x0;
      UNLOCK();
      if (puVar4 != (undefined4 *)0x0) {
        LOCK();
        piVar6 = puVar4 + 1;
        iVar1 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar1 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar4)(1);
          SetLastError(dwErrCode);
          return 0;
        }
      }
    }
    else {
      uVar7 = 0;
      piVar6 = &local_10;
      local_10 = 0;
      uVar3 = FUN_0058fa80(local_24);
      cVar2 = FUN_00577ff0(uVar3,piVar6,uVar7);
      if (cVar2 != '\0') {
        LOCK();
        if (local_c == (undefined4 *)0x0) {
          local_c = (undefined4 *)0x0;
        }
        UNLOCK();
        if (local_c == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = local_c + -2;
        }
        LOCK();
        if (local_10 == 0) {
          local_10 = 0;
        }
        UNLOCK();
        cVar2 = FUN_005832a0(puVar4,param_1 + 8,param_2,param_3,param_4);
        if (cVar2 != '\0') {
          FUN_0044bcd0();
          FUN_0043dd90();
          return 1;
        }
      }
      FUN_0044bcd0();
      FUN_0043dd90();
    }
  }
  return 0;
}


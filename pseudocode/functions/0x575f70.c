// rea decompile_all
// name: FUN_00575f70
// address: 0x575f70
// body: available
// range: 0x575f70-0x5761b0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00575f70(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD dwErrCode;
  undefined4 local_c4;
  int **ppiStack_c0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int *local_70;
  undefined4 *local_6c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int **local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ppiStack_c0 = (int **)0x575f96;
  FUN_00588ee0();
  ppiStack_c0 = &local_70;
  local_6c = (undefined4 *)0x0;
  local_70 = (int *)0x0;
  local_c4 = local_7c;
  iVar2 = FUN_00578920(local_80);
  if (iVar2 != 0) {
    iVar2 = 0;
    LOCK();
    if (*local_70 == 0) {
      *local_70 = 0;
    }
    else {
      iVar2 = *local_70;
    }
    UNLOCK();
    if (iVar2 != 0) {
      ppiStack_c0 = (int **)0x575fe1;
      FUN_00573ae0();
    }
  }
  LOCK();
  if (local_6c == (undefined4 *)0x0) {
    local_6c = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_6c != (undefined4 *)0x0) {
    LOCK();
    if (local_6c == (undefined4 *)0x0) {
      local_6c = (undefined4 *)0x0;
    }
    UNLOCK();
    FUN_00588f80();
    FUN_00588f00(&local_c4);
    FUN_0056b2d0();
    if ((DAT_011300c0 & 1) != 0) {
      LOCK();
      if (local_6c == (undefined4 *)0x0) {
        local_6c = (undefined4 *)0x0;
      }
      UNLOCK();
      LOCK();
      if (local_6c == (undefined4 *)0x0) {
        local_6c = (undefined4 *)0x0;
      }
      UNLOCK();
      ppiStack_c0 = (int **)0x576069;
      puVar3 = (undefined4 *)FUN_0056afe0();
      local_98 = *puVar3;
      local_94 = puVar3[1];
      ppiStack_c0 = (int **)0x576088;
      puVar3 = (undefined4 *)FUN_0056b000();
      local_90 = *puVar3;
      local_8c = puVar3[1];
      local_70 = (int *)FUN_00588f80();
      ppiStack_c0 = (int **)0x5760b1;
      puVar3 = (undefined4 *)FUN_00588f00();
      local_54 = 0;
      local_50 = 8;
      local_4c = 0;
      local_88 = *puVar3;
      local_84 = puVar3[1];
      local_78 = local_80;
      local_58 = &local_78;
      local_48 = &local_88;
      local_38 = &local_70;
      local_28 = &local_90;
      local_18 = &local_98;
      ppiStack_c0 = (int **)0x6;
      local_c4 = 0;
      local_74 = local_7c;
      local_44 = 0;
      local_40 = 8;
      local_3c = 0;
      local_34 = 0;
      local_30 = 4;
      local_2c = 0;
      local_24 = 0;
      local_20 = 8;
      local_1c = 0;
      local_14 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_0043ae20(&DAT_01112178,&DAT_005eae38);
    }
  }
  puVar3 = local_6c;
  LOCK();
  local_6c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      ppiStack_c0 = (int **)0x576198;
      (**(code **)*puVar3)();
      ppiStack_c0 = (int **)0x57619f;
      SetLastError(dwErrCode);
    }
  }
  return;
}


// rea decompile_all
// name: FUN_004e7c50
// address: 0x4e7c50
// body: available
// range: 0x4e7c50-0x4e7ede inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004e7d19) */
/* WARNING: Removing unreachable block (ram,0x004e7d24) */
/* WARNING: Removing unreachable block (ram,0x004e7e48) */
/* WARNING: Removing unreachable block (ram,0x004e7e53) */

undefined4 FUN_004e7c50(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  DWORD dwErrCode;
  undefined4 uVar4;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined1 local_54 [16];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005af0f8;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  if (param_1 == 0) {
    return 0;
  }
  local_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  local_6c = 0;
  ExceptionList = &local_10;
  FUN_00531d70(local_14);
  local_8 = 0;
  iVar3 = FUN_004d6630(0x1328,&local_8c);
  if (iVar3 == 0) {
    uVar4 = 0;
    goto LAB_004e7eb5;
  }
  local_58 = (undefined4 *)0x0;
  iVar3 = FUN_00595419(0x298,&DAT_010bba89);
  if (iVar3 == 0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    local_58 = (undefined4 *)FUN_005873b0();
    if (local_58 != (undefined4 *)0x0) {
      LOCK();
      local_58[1] = local_58[1] + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  local_8 = CONCAT31(local_8._1_3_,1);
  LOCK();
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_58 == (undefined4 *)0x0) {
LAB_004e7e7e:
    local_5c = 0;
  }
  else {
    LOCK();
    if (local_58 == (undefined4 *)0x0) {
      local_58 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar3 = FUN_00587880(&local_8c);
    if (iVar3 == 0) goto LAB_004e7e7e;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      LOCK();
      if (local_58 == (undefined4 *)0x0) {
        local_58 = (undefined4 *)0x0;
      }
      UNLOCK();
      LOCK();
      if (local_58 == (undefined4 *)0x0) {
        local_58 = (undefined4 *)0x0;
      }
      UNLOCK();
      local_60 = FUN_00587570();
      local_60 = local_60 & 0xff;
      local_64 = FUN_00587580();
      local_64 = local_64 & 0xff;
      local_5c = param_2;
      local_44 = &local_5c;
      local_34 = &local_64;
      local_24 = &local_60;
      local_40 = 0;
      local_3c = 4;
      local_38 = 0;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 4;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e7b68,0,4,local_54);
    }
    LOCK();
    if (local_58 == (undefined4 *)0x0) {
      local_58 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_58 != (undefined4 *)0x0) {
      LOCK();
      local_58[1] = local_58[1] + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    FUN_0051faf0(local_58);
    local_5c = 1;
  }
  puVar2 = local_58;
  LOCK();
  local_58 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar2 + 1;
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(dwErrCode);
    }
  }
  uVar4 = local_5c;
LAB_004e7eb5:
  FUN_00531de0();
  ExceptionList = local_10;
  return uVar4;
}


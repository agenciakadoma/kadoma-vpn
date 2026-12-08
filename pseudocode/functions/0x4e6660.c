// rea decompile_all
// name: FUN_004e6660
// address: 0x4e6660
// body: available
// range: 0x4e6660-0x4e683e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004e6740) */
/* WARNING: Removing unreachable block (ram,0x004e674a) */

undefined4 FUN_004e6660(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  DWORD dwErrCode;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aef75;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    return 0;
  }
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  ExceptionList = &local_10;
  FUN_00531d70(local_14);
  local_8 = 0;
  iVar2 = FUN_004d6630(0x131f,&local_40);
  if (iVar2 == 0) {
    local_44 = 0;
    goto LAB_004e6818;
  }
  local_18 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)FUN_00595419(0x1c,&DAT_010bba89);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0052dd00();
    puVar3[2] = FamRT::TSmallList0<FamRT::TSmartPtr<rvpn::CNodeEvent_const_>_>::vftable;
    FUN_0052db90();
    puVar3[5] = 0;
    puVar3[2] = FamRT::TSmallListEx1<FamRT::TSmartPtr<rvpn::CNodeEvent_const_>_>::vftable;
    *puVar3 = rvpn::CNetworkChanges::vftable;
    puVar3[6] = 0;
    LOCK();
    puVar3[1] = puVar3[1] + 1;
    UNLOCK();
  }
  LOCK();
  UNLOCK();
  local_8 = CONCAT31(local_8._1_3_,1);
  LOCK();
  local_18 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_18 == (undefined4 *)0x0) {
LAB_004e67e4:
    local_44 = 0;
  }
  else {
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    iVar2 = FUN_0058c930(&local_40);
    if (iVar2 == 0) goto LAB_004e67e4;
    if (((byte)DAT_0112dc40 & 1) != 0) {
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      puVar3 = local_18;
      UNLOCK();
      LOCK();
      if (local_18 == (undefined4 *)0x0) {
        local_18 = (undefined4 *)0x0;
      }
      UNLOCK();
      uVar4 = FUN_0058c320(puVar3[5]);
      FUN_004e93d0(&DAT_01112030,&DAT_005e7ba8,param_2,uVar4);
    }
    FUN_0051ee30(&local_18);
    local_44 = 1;
  }
  puVar3 = local_18;
  LOCK();
  local_18 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar3)(1);
      SetLastError(dwErrCode);
    }
  }
LAB_004e6818:
  FUN_00531de0();
  ExceptionList = local_10;
  return local_44;
}


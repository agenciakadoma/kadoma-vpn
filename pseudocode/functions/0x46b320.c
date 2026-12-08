// rea decompile_all
// name: FUN_0046b320
// address: 0x46b320
// body: available
// range: 0x46b320-0x46b536 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046b320(undefined **param_1,QString param_2)

{
  int *piVar1;
  int iVar2;
  wchar_t wVar3;
  bool bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 **dwErrCode;
  wchar_t *pwVar7;
  DWORD dwErrCode_00;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined1 local_44 [16];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059ee85;
  local_10 = ExceptionList;
  uVar6 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar4 = false;
  local_8 = 0;
  local_14 = uVar6;
  FUN_00567390(&local_58);
  dwErrCode = &local_5c;
  local_48 = (undefined4 *)0x0;
  puVar9 = &local_58;
  local_5c = (undefined4 *)0x0;
  FUN_0046c170(&local_48,puVar9,dwErrCode);
  puVar5 = local_5c;
  local_8 = CONCAT31(local_8._1_3_,1);
  LOCK();
  local_5c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar5 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar5 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = (undefined4 **)GetLastError();
      (**(code **)*puVar5)(1,uVar6);
      puVar9 = (undefined4 *)0x46b3c1;
      SetLastError((DWORD)dwErrCode);
    }
  }
  LOCK();
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_48 == (undefined4 *)0x0) {
    FUN_0052dd80(&param_1);
    FUN_004683e0(local_58,local_54,puVar9,dwErrCode);
  }
  else {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar7 = (wchar_t *)QString::toStdWString(&param_2);
      bVar4 = true;
      if (7 < *(uint *)(pwVar7 + 10)) {
        pwVar7 = *(wchar_t **)pwVar7;
      }
      local_4c = local_54;
      local_34 = &local_50;
      local_50 = local_58;
      local_30 = 0;
      local_2c = 8;
      local_28 = 0;
      if (pwVar7 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar8 = pwVar7;
        do {
          wVar3 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar3 != L'\0');
        local_1c = ((int)pwVar8 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar7 != (wchar_t *)0x0) {
        local_24 = pwVar7;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005da808,0,3,local_44);
    }
    if (bVar4) {
      FUN_0043bd90();
    }
    LOCK();
    if (local_48 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)0x0;
    }
    UNLOCK();
    FUN_0057fdd0(&param_1,0);
  }
  puVar9 = local_48;
  LOCK();
  local_48 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar9 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar9 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode_00 = GetLastError();
      (**(code **)*puVar9)(1);
      SetLastError(dwErrCode_00);
    }
  }
  param_1 = FamRT::CUniversalString::vftable;
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}


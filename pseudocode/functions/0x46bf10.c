// rea decompile_all
// name: FUN_0046bf10
// address: 0x46bf10
// body: available
// range: 0x46bf10-0x46c16d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046bf10(int param_1)

{
  int *piVar1;
  wchar_t wVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  wchar_t *pwVar7;
  DWORD DVar8;
  wchar_t *pwVar9;
  bool bVar10;
  code *pcVar11;
  undefined **local_70;
  undefined4 local_6c;
  int local_64;
  undefined4 local_60;
  undefined **local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined **local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined1 local_44 [16];
  undefined ***local_34;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059efd6;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  bVar10 = false;
  local_64 = param_1;
  local_54 = 0;
  if (param_1 != 0) {
    puVar5 = (undefined4 *)FUN_0056bfe0(local_14);
    local_70 = (undefined **)*puVar5;
    local_6c = puVar5[1];
    local_60 = local_6c;
    local_5c = local_70;
    iVar6 = FUN_0056bc90(&local_50);
    QString::QString((QString *)&local_54,(QString *)(iVar6 + 4));
    local_8 = 0;
    local_50 = FamRT::CUniversalString::vftable;
    QString::~QString((QString *)&local_4c);
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar7 = (wchar_t *)QString::toStdWString((QString *)&local_54);
      bVar10 = true;
      if (7 < *(uint *)(pwVar7 + 10)) {
        pwVar7 = *(wchar_t **)pwVar7;
      }
      local_50 = local_5c;
      local_4c = local_60;
      local_34 = &local_50;
      local_30 = 0;
      local_2c = 8;
      local_28 = 0;
      if (pwVar7 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar9 = pwVar7;
        do {
          wVar2 = *pwVar9;
          pwVar9 = pwVar9 + 1;
        } while (wVar2 != L'\0');
        local_1c = ((int)pwVar9 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar7 != (wchar_t *)0x0) {
        local_24 = pwVar7;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005da808,0,3,local_44);
    }
    if (bVar10) {
      FUN_0043bd90();
    }
    local_48 = (undefined4 *)0x0;
    local_58 = (undefined4 *)0x0;
    FUN_0046c170(&local_48,&local_70,&local_58);
    puVar5 = local_58;
    pcVar11 = GetLastError_exref;
    local_8 = CONCAT31(local_8._1_3_,1);
    LOCK();
    local_58 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar5 + 1;
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 + -1 < 0) {
        DVar8 = GetLastError();
        (**(code **)*puVar5)(1);
        SetLastError(DVar8);
        pcVar11 = GetLastError_exref;
      }
    }
    LOCK();
    if (local_48 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      if (local_48 == (undefined4 *)0x0) {
        local_48 = (undefined4 *)0x0;
      }
      UNLOCK();
      cVar3 = FUN_005809d0(local_64,0x12);
      if (cVar3 != '\0') {
        LOCK();
        if (local_48 == (undefined4 *)0x0) {
          local_48 = (undefined4 *)0x0;
        }
        UNLOCK();
        uVar4 = FUN_0056dd50();
        FUN_0046bd90(local_5c,local_60,uVar4);
      }
    }
    puVar5 = local_48;
    LOCK();
    local_48 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar5 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar5 + 1;
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 + -1 < 0) {
        DVar8 = (*pcVar11)();
        (**(code **)*puVar5)(1);
        SetLastError(DVar8);
      }
    }
    QString::~QString((QString *)&local_54);
  }
  ExceptionList = local_10;
  return;
}


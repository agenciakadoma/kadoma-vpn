// rea decompile_all
// name: FUN_0044f4d0
// address: 0x44f4d0
// body: available
// range: 0x44f4d0-0x44f887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_0044f4d0(undefined4 *param_1,QString *param_2)

{
  wchar_t wVar1;
  bool bVar2;
  undefined4 uVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  wchar_t *pwVar7;
  int *in_ECX;
  wchar_t *pwVar8;
  undefined *puVar9;
  undefined1 auStack_15c [8];
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined4 uStack_140;
  int *piStack_13c;
  QModelIndex local_f0 [8];
  int local_e8;
  wchar_t *pwStack_e4;
  int local_e0;
  undefined1 local_dc [48];
  QString local_ac [24];
  QModelIndex local_94 [16];
  int local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined1 local_64 [16];
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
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
  puStack_c = &LAB_0059b240;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  iVar6 = *in_ECX;
  bVar2 = false;
  QModelIndex::QModelIndex(local_f0);
  (**(code **)(iVar6 + 0x2c))();
  _local_e8 = 0;
  bVar4 = QModelIndex::isValid(local_94);
  if (bVar4) {
    piStack_13c = &local_e8;
    uStack_140 = 0x44f56a;
    piVar5 = (int *)FUN_0043e910();
    local_68 = *piVar5;
    local_e0 = piVar5[1];
  }
  else {
    local_e0 = (int)pwStack_e4;
    local_68 = local_e8;
  }
  LOCK();
  UNLOCK();
  if (DAT_0112dd3c == 0) {
    iVar6 = FUN_0044c180();
    if (iVar6 == 0) {
      LOCK();
      DAT_0112dd3c = 1;
      UNLOCK();
    }
  }
  puVar9 = &DAT_0112dd40;
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dd80) {
    piStack_13c = (int *)0x44f855;
    FUN_005955e4();
    if (DAT_0112dd80 == -1) {
      FUN_00581a60();
      piStack_13c = (int *)0x44f876;
      _atexit((_func_4879 *)&LAB_005ca190);
      piStack_13c = &DAT_0112dd80;
      uStack_140 = 0x44f880;
      FUN_0059559a();
    }
  }
  LOCK();
  UNLOCK();
  if (DAT_0112dd14 != 1) {
    puVar9 = (undefined *)0x0;
  }
  pwVar7 = (wchar_t *)GetLastError();
  pwStack_e4 = pwVar7;
  iVar6 = FUN_0044c220();
  if (iVar6 == 0) {
    LOCK();
    DAT_0112dd3c = 1;
    UNLOCK();
  }
  piStack_13c = (int *)0x44f61d;
  SetLastError((DWORD)pwStack_e4);
  uVar3 = DAT_0112dc7c;
  if (puVar9 == (undefined *)0x0) {
    *param_1 = DAT_0112dc78;
    param_1[1] = uVar3;
  }
  else {
    piStack_13c = (int *)0x44f642;
    FUN_00581ca0();
    if (((byte)DAT_0112dc40 & 1) == 0) {
      iVar6 = local_68;
    }
    else {
      piStack_13c = (int *)0x44f662;
      pwVar7 = (wchar_t *)QString::toStdWString(param_2);
      iVar6 = local_68;
      bVar2 = true;
      if (7 < *(uint *)(pwVar7 + 10)) {
        pwVar7 = *(wchar_t **)pwVar7;
      }
      local_80 = local_e0;
      local_7c = local_74;
      local_6c = in_ECX[3];
      local_54 = &local_6c;
      local_44 = &local_7c;
      local_34 = &local_84;
      local_78 = local_70;
      local_84 = local_68;
      local_50 = 0;
      local_4c = 8;
      local_48 = 0;
      local_40 = 0;
      local_3c = 8;
      local_38 = 0;
      local_30 = 0;
      local_2c = 8;
      local_28 = 0;
      if (pwVar7 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwStack_e4 = pwVar7 + 1;
        pwVar8 = pwVar7;
        do {
          wVar1 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar1 != L'\0');
        local_1c = ((int)pwVar8 - (int)pwStack_e4 >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar7 != (wchar_t *)0x0) {
        local_24 = pwVar7;
      }
      local_18 = 0;
      piStack_13c = (int *)local_64;
      uStack_140 = 5;
      puStack_148 = &DAT_005d9d98;
      puStack_14c = &DAT_01112030;
      uStack_150 = 0x44f759;
      local_68 = in_ECX[4];
      FUN_0043ae20();
    }
    if (bVar2) {
      FUN_0043bd90();
    }
    uStack_140 = DAT_0112dd04;
    piStack_13c = (int *)DAT_0112dd00;
    puStack_148 = (undefined *)0x44f79c;
    QString::QString((QString *)&uStack_140,param_2);
    puStack_148 = (undefined *)local_e0;
    uStack_150 = local_70;
    uStack_154 = local_74;
    puStack_14c = (undefined *)iVar6;
    FUN_00567390(auStack_15c);
    FUN_00571a50(in_ECX[3],in_ECX[4]);
    local_8 = 0;
    FUN_005719a0(local_dc);
    FUN_0044c7c0();
    piStack_13c = (int *)0x44f814;
    FUN_00571f20();
    QString::~QString(local_ac);
    FUN_0052dd10();
  }
  ExceptionList = local_10;
  return param_1;
}


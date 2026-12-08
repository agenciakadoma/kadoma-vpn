// rea decompile_all
// name: FUN_004ffa20
// address: 0x4ffa20
// body: available
// range: 0x4ffa20-0x4ffc9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ffa20(uint param_1,byte param_2)

{
  int iVar1;
  wchar_t wVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  QString *this;
  wchar_t *pwVar9;
  TimerType TVar10;
  QObject *in_ECX;
  wchar_t *pwVar11;
  uint uVar12;
  QAbstractButton *pQVar13;
  undefined1 local_7c [24];
  QSlotObjectBase *local_64;
  QString local_60 [4];
  uint local_5c;
  uint local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar3 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b258f;
  local_10 = ExceptionList;
  puVar6 = (undefined1 *)(DAT_011299cc ^ (uint)(local_54 + 0x50));
  ExceptionList = &local_10;
  local_58 = 0;
  iVar7 = 0;
  LOCK();
  iVar1 = *(int *)(in_ECX + 0x48);
  if (iVar1 == 0) {
    *(int *)(in_ECX + 0x48) = 0;
  }
  else {
    iVar7 = iVar1;
  }
  UNLOCK();
  if (iVar7 == 0) {
    ExceptionList = pvVar3;
    return;
  }
  if (*(int *)(in_ECX + 0x5c) == 0) {
    ExceptionList = pvVar3;
    return;
  }
  local_14 = puVar6;
  piVar8 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4,puVar6);
  if (*piVar8 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0x60) == 0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) == 0) {
    uVar12 = local_58;
  }
  else {
    this = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_60);
    puVar6 = local_7c;
    local_8 = 0;
    local_58 = 1;
    pwVar9 = (wchar_t *)QString::toStdWString(this);
    if (7 < *(uint *)(pwVar9 + 10)) {
      pwVar9 = *(wchar_t **)pwVar9;
    }
    local_5c = (uint)param_2;
    local_58 = param_1 & 0xff;
    if (pwVar9 == (wchar_t *)0x0) {
      local_3c = 10;
    }
    else {
      pwVar11 = pwVar9;
      do {
        wVar2 = *pwVar11;
        pwVar11 = pwVar11 + 1;
      } while (wVar2 != L'\0');
      local_3c = ((int)pwVar11 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
    }
    local_40 = 0;
    local_44 = L"NULL";
    if (pwVar9 != (wchar_t *)0x0) {
      local_44 = pwVar9;
    }
    local_38 = 0;
    local_34 = &local_58;
    local_24 = &local_5c;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9c88,0,4,local_54);
    uVar12 = 3;
  }
  if ((uVar12 & 2) != 0) {
    uVar12 = uVar12 & 0xfffffffd;
    FUN_0043bd90(puVar6);
  }
  local_8 = 0xffffffff;
  if ((uVar12 & 1) != 0) {
    QString::~QString(local_60);
  }
  cVar4 = FUN_004fe160();
  iVar1 = *(int *)(in_ECX + 0x5c);
  if (cVar4 == '\0') {
    if ((iVar1 == 0) || (piVar8 = (int *)FUN_00433ea0(iVar1 + 4), *piVar8 == 0)) {
      pQVar13 = (QAbstractButton *)0x0;
    }
    else {
      pQVar13 = *(QAbstractButton **)(in_ECX + 0x60);
    }
    bVar5 = (bool)FUN_005006d0();
    QAbstractButton::setChecked(pQVar13,bVar5);
    ExceptionList = local_10;
    return;
  }
  if ((iVar1 == 0) || (piVar8 = (int *)FUN_00433ea0(iVar1 + 4), *piVar8 == 0)) {
    pQVar13 = (QAbstractButton *)0x0;
  }
  else {
    pQVar13 = *(QAbstractButton **)(in_ECX + 0x60);
  }
  bVar5 = (bool)FUN_00501ab0(param_1);
  QAbstractButton::setChecked(pQVar13,bVar5);
  FUN_004fe280();
  if (param_2 != 0) {
    TVar10 = QTimer::defaultTypeFor(0);
    local_64 = (QSlotObjectBase *)FUN_0059547c(0xc);
    if (local_64 == (QSlotObjectBase *)0x0) {
      QTimer::singleShotImpl(0,TVar10,in_ECX,(QSlotObjectBase *)0x0);
    }
    else {
      *(undefined4 *)local_64 = 1;
      *(code **)(local_64 + 4) = FUN_00500000;
      *(QObject **)(local_64 + 8) = in_ECX;
      QTimer::singleShotImpl(0,TVar10,in_ECX,local_64);
    }
  }
  ExceptionList = local_10;
  return;
}


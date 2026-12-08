// rea decompile_all
// name: FUN_00503cb0
// address: 0x503cb0
// body: available
// range: 0x503cb0-0x503fdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00503cb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  wchar_t wVar3;
  bool bVar4;
  bool bVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  int *piVar8;
  DWORD DVar9;
  undefined4 *in_ECX;
  wchar_t *pwVar10;
  code *pcVar11;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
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
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b2e40;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  bVar5 = false;
  bVar4 = false;
  *in_ECX = CNodeWidget::vftable;
  in_ECX[2] = CNodeWidget::vftable;
  in_ECX[6] = CNodeWidget::vftable;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pwVar6 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x18));
    if (7 < *(uint *)(pwVar6 + 10)) {
      pwVar6 = *(wchar_t **)pwVar6;
    }
    pwVar7 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x15));
    if (7 < *(uint *)(pwVar7 + 10)) {
      pwVar7 = *(wchar_t **)pwVar7;
    }
    local_5c = in_ECX[0x16];
    local_58 = in_ECX[0x17];
    if (pwVar7 == (wchar_t *)0x0) {
      local_3c = 10;
    }
    else {
      pwVar10 = pwVar7;
      do {
        wVar3 = *pwVar10;
        pwVar10 = pwVar10 + 1;
      } while (wVar3 != L'\0');
      local_3c = ((int)pwVar10 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
    }
    local_40 = 0;
    local_38 = 0;
    local_44 = L"NULL";
    if (pwVar7 != (wchar_t *)0x0) {
      local_44 = pwVar7;
    }
    local_30 = 0;
    local_34 = &local_5c;
    local_2c = 8;
    local_28 = 0;
    if (pwVar6 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar7 = pwVar6;
      do {
        wVar3 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar3 != L'\0');
      local_1c = ((int)pwVar7 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_24 = pwVar6;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005ea158,0,4,local_54);
    bVar5 = true;
    bVar4 = true;
  }
  if (bVar4) {
    FUN_0043bd90();
  }
  if (bVar5) {
    FUN_0043bd90();
  }
  if (in_ECX[0x28] != 0) {
    piVar8 = (int *)FUN_00433eb0(in_ECX[0x28]);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x28] != (void *)0x0)) {
      free((void *)in_ECX[0x28]);
    }
  }
  if (in_ECX[0x26] != 0) {
    piVar8 = (int *)FUN_00433eb0(in_ECX[0x26]);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x26] != (void *)0x0)) {
      free((void *)in_ECX[0x26]);
    }
  }
  if (in_ECX[0x23] != 0) {
    piVar8 = (int *)FUN_00433eb0(in_ECX[0x23]);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x23] != (void *)0x0)) {
      free((void *)in_ECX[0x23]);
    }
  }
  if (in_ECX[0x21] != 0) {
    piVar8 = (int *)FUN_00433eb0(in_ECX[0x21]);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x21] != (void *)0x0)) {
      free((void *)in_ECX[0x21]);
    }
  }
  QString::~QString((QString *)(in_ECX + 0x20));
  if (in_ECX[0x1e] != 0) {
    piVar8 = (int *)FUN_00433eb0(in_ECX[0x1e]);
    LOCK();
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if ((iVar1 == 1) && ((void *)in_ECX[0x1e] != (void *)0x0)) {
      free((void *)in_ECX[0x1e]);
    }
  }
  QString::~QString((QString *)(in_ECX + 0x18));
  QString::~QString((QString *)(in_ECX + 0x15));
  LOCK();
  puVar2 = (undefined4 *)in_ECX[0x14];
  in_ECX[0x14] = 0;
  pcVar11 = GetLastError_exref;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar2 + 1;
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar9 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar9);
      pcVar11 = GetLastError_exref;
    }
  }
  LOCK();
  puVar2 = (undefined4 *)in_ECX[0x13];
  in_ECX[0x13] = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar2 + 1;
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar9 = (*pcVar11)();
      (**(code **)*puVar2)(1);
      SetLastError(DVar9);
    }
  }
  LOCK();
  puVar2 = (undefined4 *)in_ECX[0x12];
  in_ECX[0x12] = 0;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar2 + 1;
    iVar1 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar1 + -1 < 0) {
      DVar9 = GetLastError();
      (**(code **)*puVar2)(1);
      SetLastError(DVar9);
    }
  }
  FUN_004f6160();
  ExceptionList = local_10;
  return;
}


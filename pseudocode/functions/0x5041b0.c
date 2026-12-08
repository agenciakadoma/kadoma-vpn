// rea decompile_all
// name: FUN_005041b0
// address: 0x5041b0
// body: available
// range: 0x5041b0-0x504477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005041b0(void)

{
  QWidget *this;
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  QWidget *pQVar7;
  QLayout *this_00;
  int iVar8;
  int *in_ECX;
  wchar_t *pwVar9;
  QScrollArea *this_01;
  int iVar10;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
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
  puStack_c = &LAB_005b2eb1;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  bVar3 = false;
  bVar2 = false;
  if (in_ECX[3] == 0) {
    return;
  }
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_00433ea0(in_ECX[3] + 4,local_14);
  if (*piVar4 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[4] == 0) {
    ExceptionList = local_10;
    return;
  }
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pwVar5 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x12));
    local_8 = 0;
    pwVar6 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0xf));
    bVar3 = true;
    bVar2 = true;
    if (7 < *(uint *)(pwVar5 + 10)) {
      pwVar5 = *(wchar_t **)pwVar5;
    }
    if (7 < *(uint *)(pwVar6 + 10)) {
      pwVar6 = *(wchar_t **)pwVar6;
    }
    local_5c = in_ECX[0x10];
    local_58 = in_ECX[0x11];
    if (pwVar6 == (wchar_t *)0x0) {
      local_60 = 10;
    }
    else {
      pwVar9 = pwVar6;
      do {
        wVar1 = *pwVar9;
        pwVar9 = pwVar9 + 1;
      } while (wVar1 != L'\0');
      local_60 = ((int)pwVar9 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_44 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_44 = pwVar6;
    }
    local_2c = 8;
    local_3c = local_60;
    local_34 = &local_5c;
    local_28 = 0;
    if (pwVar5 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar6 = pwVar5;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      local_1c = ((int)pwVar6 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar5 != (wchar_t *)0x0) {
      local_24 = pwVar5;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005ea1c8,0,4,local_54);
  }
  if (bVar3) {
    FUN_0043bd90();
  }
  local_8 = 0xffffffff;
  if (bVar2) {
    FUN_0043bd90();
  }
  this = (QWidget *)(in_ECX + -6);
  if ((in_ECX[10] == 0) || (piVar4 = (int *)FUN_00433ea0(in_ECX[10] + 4), *piVar4 == 0)) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    pQVar7 = (QWidget *)in_ECX[0xb];
  }
  if (pQVar7 != this) {
    if ((in_ECX[10] == 0) || (piVar4 = (int *)FUN_00433ea0(in_ECX[10] + 4), *piVar4 == 0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = in_ECX[0xb];
    }
    if ((DAT_011306a8 == 0) || (piVar4 = (int *)FUN_00433ea0(DAT_011306a8 + 4), *piVar4 == 0)) {
      iVar10 = 0;
    }
    else {
      iVar10 = DAT_011306ac;
    }
    if (iVar8 != iVar10) {
      pQVar7 = QWidget::parentWidget(this);
      this_00 = QWidget::layout(pQVar7);
      iVar8 = QLayout::spacing(this_00);
      if ((in_ECX[3] == 0) || (piVar4 = (int *)FUN_00433ea0(in_ECX[3] + 4), *piVar4 == 0)) {
        iVar8 = iVar8 + 1;
        this_01 = (QScrollArea *)0x0;
        iVar10 = 0;
      }
      else {
        this_01 = (QScrollArea *)in_ECX[4];
        iVar8 = iVar8 + 1;
        iVar10 = 0;
      }
      goto LAB_0050444c;
    }
  }
  if ((in_ECX[3] == 0) || (piVar4 = (int *)FUN_00433ea0(in_ECX[3] + 4), *piVar4 == 0)) {
    this_01 = (QScrollArea *)0x0;
  }
  else {
    this_01 = (QScrollArea *)in_ECX[4];
  }
  iVar8 = 0x32;
  iVar10 = 0x32;
LAB_0050444c:
  QScrollArea::ensureWidgetVisible(this_01,this,iVar10,iVar8);
  (**(code **)(*in_ECX + 0x24))(7);
  ExceptionList = local_10;
  return;
}


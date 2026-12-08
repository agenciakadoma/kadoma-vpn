// rea decompile_all
// name: FUN_00505250
// address: 0x505250
// body: available
// range: 0x505250-0x5055d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00505250(void)

{
  char cVar1;
  wchar_t wVar2;
  int *piVar3;
  QString *this;
  wchar_t *pwVar4;
  int in_ECX;
  wchar_t *pwVar5;
  char *pcVar6;
  int iVar7;
  QLabel *pQVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  QString *pQVar13;
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  QString local_90 [4];
  QTypedArrayData<unsigned_short> *local_8c;
  wchar_t *local_88;
  char *local_84;
  char *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  wchar_t *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b2fae;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  local_80 = (char *)0x0;
  local_8 = 0;
  if (*(int *)(in_ECX + 0x8c) == 0) goto LAB_005055b2;
  piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x8c) + 4,local_14);
  if ((*piVar3 == 0) || (*(int *)(in_ECX + 0x90) == 0)) goto LAB_005055b2;
  if (((byte)DAT_0112dc40 & 1) == 0) {
    pcVar9 = local_80;
  }
  else {
    if (*(int *)(in_ECX + 0x8c) == 0) {
LAB_005052f0:
      pQVar8 = (QLabel *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x8c) + 4);
      if (*piVar3 == 0) goto LAB_005052f0;
      pQVar8 = *(QLabel **)(in_ECX + 0x90);
    }
    pQVar13 = local_90;
    this = (QString *)QLabel::text(pQVar8);
    puVar12 = local_d8;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_80 = (char *)0x1;
    local_84 = (char *)QString::toStdString(this);
    puVar11 = local_c0;
    local_8 = 2;
    local_80 = (char *)0x3;
    local_88 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x60));
    puVar10 = local_a8;
    local_8 = 3;
    local_80 = (char *)0x7;
    pwVar4 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x54));
    if (0xf < *(uint *)(local_84 + 0x14)) {
      local_84 = *(char **)local_84;
    }
    if (7 < *(uint *)(local_88 + 10)) {
      local_88 = *(wchar_t **)local_88;
    }
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    local_80 = (char *)FUN_0052e1f0(puVar10,puVar11,puVar12,pQVar13);
    local_7c = *(undefined4 *)(in_ECX + 0x58);
    local_78 = *(undefined4 *)(in_ECX + 0x5c);
    if (pwVar4 == (wchar_t *)0x0) {
      local_5c = 10;
    }
    else {
      pwVar5 = pwVar4;
      do {
        wVar2 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar2 != L'\0');
      local_5c = ((int)pwVar5 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
    }
    local_60 = 0;
    local_64 = L"NULL";
    if (pwVar4 != (wchar_t *)0x0) {
      local_64 = pwVar4;
    }
    local_58 = 0;
    local_54 = &local_7c;
    local_50 = 0;
    local_4c = 8;
    local_48 = 0;
    if (local_88 == (wchar_t *)0x0) {
      local_3c = 10;
    }
    else {
      pwVar4 = local_88;
      do {
        wVar2 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L'\0');
      local_3c = ((int)pwVar4 - (int)(local_88 + 1) >> 1) * 2 + 2;
    }
    local_40 = 0;
    local_44 = L"NULL";
    if (local_88 != (wchar_t *)0x0) {
      local_44 = local_88;
    }
    local_38 = 0;
    if (local_84 == (char *)0x0) {
      local_2c = (char *)0x5;
    }
    else {
      local_2c = local_84;
      do {
        cVar1 = *local_2c;
        local_2c = local_2c + 1;
      } while (cVar1 != '\0');
      local_2c = local_2c + (1 - (int)(local_84 + 1));
    }
    local_30 = 0;
    local_28 = 0;
    local_34 = "NULL";
    if (local_84 != (char *)0x0) {
      local_34 = local_84;
    }
    if (local_80 == (char *)0x0) {
      local_1c = (char *)0x5;
    }
    else {
      local_84 = local_80 + 1;
      local_1c = local_80;
      do {
        cVar1 = *local_1c;
        local_1c = local_1c + 1;
      } while (cVar1 != '\0');
      local_1c = local_1c + (1 - (int)local_84);
    }
    local_20 = 0;
    local_24 = "NULL";
    if (local_80 != (char *)0x0) {
      local_24 = local_80;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005ea1e8,0,6,local_74);
    pcVar9 = (char *)0xf;
  }
  if (((uint)pcVar9 & 8) != 0) {
    pcVar9 = (char *)((uint)pcVar9 & 0xfffffff7);
    FUN_0043bd90();
  }
  if (((uint)pcVar9 & 4) != 0) {
    pcVar9 = (char *)((uint)pcVar9 & 0xfffffffb);
    FUN_0043bd90();
  }
  if (((uint)pcVar9 & 2) != 0) {
    pcVar9 = (char *)((uint)pcVar9 & 0xfffffffd);
    FUN_00434ad0();
  }
  local_8 = 0;
  if (((uint)pcVar9 & 1) != 0) {
    QString::~QString(local_90);
  }
  pcVar9 = (char *)FUN_0052e1f0();
  if (pcVar9 == (char *)0x0) {
    iVar7 = -1;
  }
  else {
    pcVar6 = pcVar9;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar7 = (int)pcVar6 - (int)(pcVar9 + 1);
  }
  local_8c = QString::fromAscii_helper(pcVar9,iVar7);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (*(int *)(in_ECX + 0x8c) == 0) {
LAB_00505597:
    pQVar8 = (QLabel *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x8c) + 4);
    if (*piVar3 == 0) goto LAB_00505597;
    pQVar8 = *(QLabel **)(in_ECX + 0x90);
  }
  QLabel::setText(pQVar8,(QString *)&local_8c);
  QString::~QString((QString *)&local_8c);
LAB_005055b2:
  FUN_0052e070();
  ExceptionList = local_10;
  return;
}


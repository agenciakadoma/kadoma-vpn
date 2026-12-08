// rea decompile_all
// name: FUN_005009b0
// address: 0x5009b0
// body: available
// range: 0x5009b0-0x500c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005009b0(QString param_1)

{
  wchar_t wVar1;
  undefined1 *puVar2;
  int *piVar3;
  QString *this;
  wchar_t *pwVar4;
  QString *pQVar5;
  wchar_t *pwVar6;
  int in_ECX;
  wchar_t *pwVar7;
  QLabel *pQVar8;
  uint uVar9;
  undefined1 local_80 [24];
  undefined1 local_68 [24];
  QString local_50 [4];
  QString local_4c [4];
  uint local_48;
  undefined1 local_44 [16];
  wchar_t *local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b278b;
  local_10 = ExceptionList;
  puVar2 = (undefined1 *)(DAT_011299cc ^ (uint)(local_44 + 0x40));
  ExceptionList = &local_10;
  local_48 = 0;
  local_8 = 0;
  local_14 = puVar2;
  if (*(int *)(in_ECX + 0x54) == 0) goto LAB_00500bf5;
  piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4,puVar2);
  if (((*piVar3 == 0) || (*(int *)(in_ECX + 0x58) == 0)) || (*(char *)(in_ECX + 0x34) != '\0'))
  goto LAB_00500bf5;
  if (((byte)DAT_0112dc40 & 1) == 0) {
    uVar9 = local_48;
  }
  else {
    if (*(int *)(in_ECX + 0x54) == 0) {
LAB_00500a4b:
      pQVar8 = (QLabel *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4,puVar2);
      if (*piVar3 == 0) goto LAB_00500a4b;
      pQVar8 = *(QLabel **)(in_ECX + 0x58);
    }
    pQVar5 = local_50;
    this = (QString *)QLabel::text(pQVar8);
    puVar2 = local_80;
    local_8 = CONCAT31(local_8._1_3_,1);
    local_48 = 1;
    pwVar4 = (wchar_t *)QString::toStdWString(this);
    local_8 = 2;
    local_48 = 3;
    pQVar5 = (QString *)(**(code **)(*(int *)(in_ECX + 0x18) + 0x18))(local_4c,puVar2,pQVar5);
    puVar2 = local_68;
    local_8 = 3;
    local_48 = 7;
    pwVar6 = (wchar_t *)QString::toStdWString(pQVar5);
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    if (7 < *(uint *)(pwVar6 + 10)) {
      pwVar6 = *(wchar_t **)pwVar6;
    }
    if (pwVar6 == (wchar_t *)0x0) {
      local_48 = 10;
    }
    else {
      pwVar7 = pwVar6;
      do {
        wVar1 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar1 != L'\0');
      local_48 = ((int)pwVar7 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_30 = 0;
    local_28 = 0;
    local_34 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_34 = pwVar6;
    }
    local_2c = local_48;
    if (pwVar4 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar6 = pwVar4;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      local_1c = ((int)pwVar6 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar4 != (wchar_t *)0x0) {
      local_24 = pwVar4;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9d48,0,3,local_44);
    uVar9 = 0xf;
  }
  if ((uVar9 & 8) != 0) {
    uVar9 = uVar9 & 0xfffffff7;
    FUN_0043bd90(puVar2);
  }
  if ((uVar9 & 4) != 0) {
    uVar9 = uVar9 & 0xfffffffb;
    QString::~QString(local_4c);
  }
  if ((uVar9 & 2) != 0) {
    uVar9 = uVar9 & 0xfffffffd;
    FUN_0043bd90();
  }
  local_8 = 0;
  if ((uVar9 & 1) != 0) {
    QString::~QString(local_50);
  }
  if (*(int *)(in_ECX + 0x54) == 0) {
LAB_00500bdb:
    pQVar8 = (QLabel *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x54) + 4);
    if (*piVar3 == 0) goto LAB_00500bdb;
    pQVar8 = *(QLabel **)(in_ECX + 0x58);
  }
  QLabel::setText(pQVar8,&param_1);
  FUN_00522280();
  FUN_004fe280();
LAB_00500bf5:
  QString::~QString(&param_1);
  ExceptionList = local_10;
  return;
}


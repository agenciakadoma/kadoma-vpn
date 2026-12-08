// rea decompile_all
// name: FUN_005055e0
// address: 0x5055e0
// body: available
// range: 0x5055e0-0x505983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005055e0(undefined4 param_1,QString param_2)

{
  int iVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  undefined4 *puVar11;
  int in_ECX;
  wchar_t *pwVar12;
  QLabel *this;
  wchar_t *local_88;
  wchar_t *local_84;
  int local_80;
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
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b3041;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  local_8 = 0;
  if (((*(int *)(in_ECX + 0x84) != 0) &&
      (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4,local_14), *piVar7 != 0)) &&
     (*(int *)(in_ECX + 0x88) != 0)) {
    iVar8 = 0;
    LOCK();
    iVar1 = *(int *)(in_ECX + 0x48);
    if (iVar1 == 0) {
      *(int *)(in_ECX + 0x48) = 0;
    }
    else {
      iVar8 = iVar1;
    }
    UNLOCK();
    if (iVar8 != 0) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_84 = (wchar_t *)QString::toStdWString(&param_2);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_88 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x60));
        local_8 = 2;
        pwVar9 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x60));
        local_8 = 3;
        pwVar10 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x54));
        bVar6 = true;
        bVar5 = true;
        bVar4 = true;
        bVar3 = true;
        if (7 < *(uint *)(local_84 + 10)) {
          local_84 = *(wchar_t **)local_84;
        }
        if (7 < *(uint *)(local_88 + 10)) {
          local_88 = *(wchar_t **)local_88;
        }
        if (7 < *(uint *)(pwVar9 + 10)) {
          pwVar9 = *(wchar_t **)pwVar9;
        }
        if (7 < *(uint *)(pwVar10 + 10)) {
          pwVar10 = *(wchar_t **)pwVar10;
        }
        local_7c = *(undefined4 *)(in_ECX + 0x58);
        local_78 = *(undefined4 *)(in_ECX + 0x5c);
        if (pwVar10 == (wchar_t *)0x0) {
          local_80 = 10;
        }
        else {
          pwVar12 = pwVar10;
          do {
            wVar2 = *pwVar12;
            pwVar12 = pwVar12 + 1;
          } while (wVar2 != L'\0');
          local_80 = ((int)pwVar12 - (int)(pwVar10 + 1) >> 1) * 2 + 2;
        }
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_64 = L"NULL";
        if (pwVar10 != (wchar_t *)0x0) {
          local_64 = pwVar10;
        }
        local_4c = 8;
        local_5c = local_80;
        local_54 = &local_7c;
        local_48 = 0;
        if (pwVar9 == (wchar_t *)0x0) {
          local_3c = 10;
        }
        else {
          pwVar10 = pwVar9;
          do {
            wVar2 = *pwVar10;
            pwVar10 = pwVar10 + 1;
          } while (wVar2 != L'\0');
          local_3c = ((int)pwVar10 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
        }
        local_44 = L"NULL";
        if (pwVar9 != (wchar_t *)0x0) {
          local_44 = pwVar9;
        }
        local_40 = 0;
        local_38 = 0;
        if (local_88 == (wchar_t *)0x0) {
          local_2c = 10;
        }
        else {
          pwVar9 = local_88;
          do {
            wVar2 = *pwVar9;
            pwVar9 = pwVar9 + 1;
          } while (wVar2 != L'\0');
          local_2c = ((int)pwVar9 - (int)(local_88 + 1) >> 1) * 2 + 2;
        }
        local_30 = 0;
        local_34 = L"NULL";
        if (local_88 != (wchar_t *)0x0) {
          local_34 = local_88;
        }
        local_28 = 0;
        if (local_84 == (wchar_t *)0x0) {
          local_1c = 10;
        }
        else {
          pwVar9 = local_84;
          do {
            wVar2 = *pwVar9;
            pwVar9 = pwVar9 + 1;
          } while (wVar2 != L'\0');
          local_1c = ((int)pwVar9 - (int)(local_84 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (local_84 != (wchar_t *)0x0) {
          local_24 = local_84;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005ea1a8,0,6,local_74);
      }
      if (bVar6) {
        FUN_0043bd90();
      }
      if (bVar3) {
        FUN_0043bd90();
      }
      if (bVar4) {
        FUN_0043bd90();
      }
      local_8 = 0;
      if (bVar5) {
        FUN_0043bd90();
      }
      QString::operator=((QString *)(in_ECX + 0x60),&param_2);
      if ((*(int *)(in_ECX + 0x84) == 0) ||
         (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4), *piVar7 == 0)) {
        this = (QLabel *)0x0;
      }
      else {
        this = *(QLabel **)(in_ECX + 0x88);
      }
      QLabel::setText(this,&param_2);
      LOCK();
      if (*(int *)(in_ECX + 0x48) == 0) {
        *(int *)(in_ECX + 0x48) = 0;
      }
      UNLOCK();
      puVar11 = (undefined4 *)FUN_0056bfe0();
      FUN_00522710(*puVar11,puVar11[1]);
    }
  }
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_00507220
// address: 0x507220
// body: available
// range: 0x507220-0x5074f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00507220(int param_1)

{
  int iVar1;
  wchar_t wVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  DWORD dwErrCode;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int in_ECX;
  wchar_t *pwVar10;
  int *piVar11;
  undefined **local_5c;
  undefined4 local_58;
  undefined1 local_54 [16];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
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
  puStack_c = &LAB_005b3481;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  iVar5 = 0;
  bVar4 = false;
  bVar3 = false;
  local_58 = 0;
  if (param_1 != 0) {
    LOCK();
    iVar1 = *(int *)(in_ECX + 0x50);
    if (iVar1 == 0) {
      *(int *)(in_ECX + 0x50) = 0;
    }
    else {
      iVar5 = iVar1;
    }
    UNLOCK();
    if (iVar5 != 0) {
      if (param_1 + 8 != 0) {
        LOCK();
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        UNLOCK();
      }
      LOCK();
      puVar9 = *(undefined4 **)(in_ECX + 0x48);
      *(int *)(in_ECX + 0x48) = param_1 + 8;
      UNLOCK();
      if (puVar9 != (undefined4 *)0x0) {
        LOCK();
        piVar11 = puVar9 + 1;
        iVar5 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar5 + -1 < 0) {
          dwErrCode = GetLastError();
          (**(code **)*puVar9)(1);
          SetLastError(dwErrCode);
        }
      }
      LOCK();
      if (*(int *)(in_ECX + 0x48) == 0) {
        *(int *)(in_ECX + 0x48) = 0;
      }
      UNLOCK();
      iVar5 = FUN_0056bc90(&local_5c);
      QString::operator=((QString *)(in_ECX + 0x60),(QString *)(iVar5 + 4));
      local_5c = FamRT::CUniversalString::vftable;
      QString::~QString((QString *)&local_58);
      if (((byte)DAT_0112dc40 & 1) != 0) {
        pwVar6 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x60));
        local_8 = 0;
        local_58 = 1;
        pwVar7 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x54));
        bVar4 = true;
        bVar3 = true;
        if (7 < *(uint *)(pwVar6 + 10)) {
          pwVar6 = *(wchar_t **)pwVar6;
        }
        if (7 < *(uint *)(pwVar7 + 10)) {
          pwVar7 = *(wchar_t **)pwVar7;
        }
        local_5c = *(undefined ***)(in_ECX + 0x58);
        local_58 = *(undefined4 *)(in_ECX + 0x5c);
        if (pwVar7 == (wchar_t *)0x0) {
          local_3c = 10;
        }
        else {
          pwVar10 = pwVar7;
          do {
            wVar2 = *pwVar10;
            pwVar10 = pwVar10 + 1;
          } while (wVar2 != L'\0');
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
            wVar2 = *pwVar7;
            pwVar7 = pwVar7 + 1;
          } while (wVar2 != L'\0');
          local_1c = ((int)pwVar7 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
        }
        local_20 = 0;
        local_24 = L"NULL";
        if (pwVar6 != (wchar_t *)0x0) {
          local_24 = pwVar6;
        }
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005ea1d8,0,4,local_54);
      }
      piVar11 = (int *)(in_ECX + 0x48);
      if (bVar4) {
        FUN_0043bd90();
      }
      local_8 = 0xffffffff;
      if (bVar3) {
        FUN_0043bd90();
      }
      iVar5 = 0;
      LOCK();
      if (*piVar11 == 0) {
        *piVar11 = 0;
      }
      else {
        iVar5 = *piVar11;
      }
      UNLOCK();
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = iVar5 + -8;
      }
      LOCK();
      if (*(int *)(in_ECX + 0x50) == 0) {
        *(int *)(in_ECX + 0x50) = 0;
      }
      UNLOCK();
      uVar8 = FUN_00584ab0(iVar5);
      *(undefined4 *)(in_ECX + 100) = uVar8;
      LOCK();
      if (*piVar11 == 0) {
        *piVar11 = 0;
      }
      UNLOCK();
      uVar8 = FUN_00580400();
      *(undefined4 *)(in_ECX + 0x68) = uVar8;
      LOCK();
      if (*piVar11 == 0) {
        *piVar11 = 0;
      }
      UNLOCK();
      uVar8 = FUN_0057e980(0);
      *(undefined4 *)(in_ECX + 0x6c) = uVar8;
      LOCK();
      if (*piVar11 == 0) {
        *piVar11 = 0;
      }
      UNLOCK();
      puVar9 = (undefined4 *)FUN_0057f8b0(&local_5c);
      uVar8 = puVar9[1];
      *(undefined4 *)(in_ECX + 0x70) = *puVar9;
      *(undefined4 *)(in_ECX + 0x74) = uVar8;
      FUN_00507010(0);
      FUN_00507500();
    }
  }
  ExceptionList = local_10;
  return;
}


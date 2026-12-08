// rea decompile_all
// name: FUN_004e4970
// address: 0x4e4970
// body: available
// range: 0x4e4970-0x4e4f5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4e4ef0 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004e4b96) */
/* WARNING: Removing unreachable block (ram,0x004e4ba0) */
/* WARNING: Removing unreachable block (ram,0x004e4f04) */
/* WARNING: Removing unreachable block (ram,0x004e4f0e) */

undefined4 FUN_004e4970(undefined4 *param_1,undefined1 *param_2)

{
  Data *pDVar1;
  wchar_t wVar2;
  char cVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  DWORD dwErrCode;
  int *piVar7;
  wchar_t *pwVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  Data *pDVar10;
  undefined4 uVar11;
  undefined1 auStack_1b2 [2];
  QString local_1a4 [4];
  undefined1 *local_1a0;
  uint local_19c;
  Data *local_198;
  uint local_194;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 *local_94;
  code *local_90;
  Data *local_8c;
  undefined4 *local_88;
  undefined1 local_84 [16];
  undefined4 **local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  wchar_t *local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 **local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aece9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_84 + 0x80);
  ExceptionList = &local_10;
  local_1a0 = param_2;
  local_194 = 0;
  local_19c = 0;
  if ((param_2 == (undefined1 *)0x0) || (iVar4 = FUN_00532ab0(), iVar4 != 0x1310)) {
    ExceptionList = local_10;
    return 0;
  }
  local_8c = (Data *)shared_null_exref;
  local_8 = 0;
  local_a0 = 0;
  iVar4 = FUN_004dce10(0x20001e1);
  while (iVar4 != 0) {
    if (((byte)DAT_0112dc40 & 1) != 0) {
      local_a0._4_4_ = (undefined4 *)((ulonglong)local_a0 >> 0x20);
      local_98 = (undefined4)local_a0;
      local_88 = param_1;
      local_34 = &local_88;
      local_24 = &local_98;
      local_94 = local_a0._4_4_;
      local_30 = 0;
      local_2c = 4;
      local_28 = 0;
      local_20 = 0;
      local_1c = 8;
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e7e48,0,3);
    }
    FUN_00467f10();
    iVar4 = FUN_00532570(0x20001e1);
  }
  local_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  local_90 = shared_null_exref;
  FUN_00531d70();
  local_8._0_1_ = 2;
  iVar4 = FUN_004d6630(0x1317);
  do {
    if (iVar4 == 0) {
      local_1a0 = auStack_1b2 + -6;
      FUN_00467100(&local_8c);
      local_8._0_1_ = 6;
      uVar11 = extraout_ECX;
      FUN_00467030(&local_90);
      local_8._0_1_ = 2;
      FUN_0051e420(uVar11);
      local_194 = 1;
LAB_004e4e50:
      FUN_00531de0();
      FUN_00467440();
      local_8 = 7;
      piVar7 = (int *)FUN_00433ea0();
      if (*piVar7 != 0) {
        if (*piVar7 == -1) {
          ExceptionList = local_10;
          return local_194;
        }
        piVar7 = (int *)FUN_00433eb0();
        LOCK();
        iVar4 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar4 != 1) {
          ExceptionList = local_10;
          return local_194;
        }
      }
      pDVar1 = local_8c + (*(int *)(local_8c + 8) + 4) * 4;
      pDVar10 = local_8c + (*(int *)(local_8c + 0xc) + 4) * 4;
      local_198 = local_8c;
      while (pDVar10 != pDVar1) {
        pDVar10 = pDVar10 + -4;
        FUN_005951ba(*(undefined4 *)pDVar10);
      }
      QListData::dispose(local_198);
      ExceptionList = local_10;
      return local_194;
    }
    FUN_0056bb00();
    cVar3 = FUN_0056d7c0();
    if (cVar3 == '\0') {
LAB_004e4f25:
      FUN_0056bbd0();
      local_194 = 0;
      goto LAB_004e4e50;
    }
    local_88 = (undefined4 *)0x0;
    iVar4 = FUN_00595419(0x1f8);
    if ((iVar4 == 0) || (iVar4 = FUN_0057da90(), iVar4 == 0)) {
      local_88 = (undefined4 *)0x0;
    }
    else {
      local_88 = (undefined4 *)(iVar4 + 8);
      if (local_88 != (undefined4 *)0x0) {
        LOCK();
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
        UNLOCK();
      }
    }
    LOCK();
    UNLOCK();
    local_8._0_1_ = 4;
    LOCK();
    if (local_88 == (undefined4 *)0x0) {
      local_88 = (undefined4 *)0x0;
    }
    UNLOCK();
    if (local_88 == (undefined4 *)0x0) {
      LOCK();
      local_88 = (undefined4 *)0x0;
      UNLOCK();
      goto LAB_004e4f25;
    }
    if (((byte)DAT_0112dc40 & 1) != 0) {
      LOCK();
      if (local_88 == (undefined4 *)0x0) {
        local_88 = (undefined4 *)0x0;
      }
      UNLOCK();
      iVar4 = FUN_0056bc90();
      uVar9 = local_194;
      local_19c = local_194 | 1;
      local_8._0_1_ = 5;
      pwVar5 = (wchar_t *)QString::toStdWString((QString *)(iVar4 + 4));
      local_194 = uVar9 | 3;
      if (7 < *(uint *)(pwVar5 + 10)) {
        pwVar5 = *(wchar_t **)pwVar5;
      }
      LOCK();
      if (local_88 == (undefined4 *)0x0) {
        local_88 = (undefined4 *)0x0;
      }
      UNLOCK();
      puVar6 = (undefined4 *)FUN_0056bfe0();
      local_70 = 0;
      local_6c = 4;
      local_68 = 0;
      local_a8 = *puVar6;
      local_a4 = puVar6[1];
      local_94 = param_1;
      local_74 = &local_94;
      local_64 = &local_a8;
      local_60 = 0;
      local_5c = 8;
      local_58 = 0;
      if (pwVar5 == (wchar_t *)0x0) {
        local_4c = 10;
      }
      else {
        pwVar8 = pwVar5;
        do {
          wVar2 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar2 != L'\0');
        local_4c = ((int)pwVar8 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
      }
      local_50 = 0;
      local_54 = L"NULL";
      if (pwVar5 != (wchar_t *)0x0) {
        local_54 = pwVar5;
      }
      local_48 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e7e58,0,4,local_84);
    }
    if ((local_194 & 2) != 0) {
      local_194 = local_194 & 0xfffffffd;
      if (7 < local_18) {
        uVar9 = local_2c;
        if ((0xfff < local_18 * 2 + 2) &&
           (uVar9 = *(uint *)(local_2c - 4), 0x1f < (local_2c - uVar9) - 4)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        FUN_005951ba(uVar9);
      }
      local_1c = 0;
      local_18 = 7;
      local_2c = local_2c & 0xffff0000;
    }
    local_8 = 4;
    if ((local_194 & 1) != 0) {
      local_194 = local_194 & 0xfffffffe;
      QString::~QString(local_1a4);
    }
    FUN_004e1cb0();
    puVar6 = local_88;
    LOCK();
    local_88 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      piVar7 = puVar6 + 1;
      iVar4 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar4 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar6)();
        SetLastError(dwErrCode);
      }
    }
    local_8._0_1_ = 2;
    FUN_0056bbd0();
    iVar4 = FUN_00532280(0x1317);
  } while( true );
}


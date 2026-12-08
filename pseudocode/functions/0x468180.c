// rea decompile_all
// name: FUN_00468180
// address: 0x468180
// body: available
// range: 0x468180-0x4683dc inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004681e5) */
/* WARNING: Removing unreachable block (ram,0x004681ef) */

undefined4 * FUN_00468180(undefined4 *param_1,int param_2)

{
  int *piVar1;
  wchar_t wVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  wchar_t *pwVar6;
  DWORD dwErrCode;
  wchar_t *pwVar7;
  undefined **local_74;
  QString local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  int local_60;
  undefined4 *local_5c;
  uint local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined1 local_44 [16];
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
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_44 + 0x40);
  ExceptionList = &local_10;
  if (param_2 == 0) {
    *param_1 = 0;
  }
  else {
    local_48 = (undefined4 *)(param_2 + 8);
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
    LOCK();
    UNLOCK();
    puStack_c = &LAB_0059ea46;
    local_54 = param_1;
    local_58 = 0;
    local_5c = param_1;
    local_64 = 0;
    local_8 = 0;
    LOCK();
    if (local_48 == (undefined4 *)0x0) {
      local_48 = (undefined4 *)0x0;
    }
    UNLOCK();
    puVar4 = (undefined4 *)FUN_0056bfe0(local_14);
    uVar3 = *puVar4;
    local_68 = (undefined4 *)puVar4[1];
    local_60 = local_60 + 8;
    local_6c = uVar3;
    local_54 = local_68;
    iVar5 = FUN_00468b00(&local_6c);
    if (iVar5 == 0) {
      if (((byte)DAT_0112dc40 & 1) != 0) {
        LOCK();
        if (local_48 == (undefined4 *)0x0) {
          local_48 = (undefined4 *)0x0;
        }
        UNLOCK();
        iVar5 = FUN_0056bc90(&local_74);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_64 = 2;
        pwVar6 = (wchar_t *)QString::toStdWString((QString *)(iVar5 + 4));
        local_58 = 6;
        if (7 < *(uint *)(pwVar6 + 10)) {
          pwVar6 = *(wchar_t **)pwVar6;
        }
        local_4c = local_54;
        local_34 = &local_50;
        local_30 = 0;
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
        local_50 = uVar3;
        FUN_0043ae20(&DAT_01112030,&DAT_005da848,0,3,local_44);
      }
      if ((local_58 & 4) != 0) {
        local_58 = local_58 & 0xfffffffb;
        FUN_0043bd90();
      }
      local_8 = 0;
      if ((local_58 & 2) != 0) {
        local_74 = FamRT::CUniversalString::vftable;
        QString::~QString(local_70);
      }
      FUN_00469aa0(&local_54,&local_6c,&local_48);
      puVar4 = local_48;
      *param_1 = 0;
      LOCK();
      local_48 = (undefined4 *)0x0;
      UNLOCK();
      LOCK();
      *param_1 = puVar4;
      UNLOCK();
    }
    else {
      *param_1 = 0;
    }
    puVar4 = local_48;
    LOCK();
    local_48 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar4 + 1;
      iVar5 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar5 + -1 < 0) {
        dwErrCode = GetLastError();
        (**(code **)*puVar4)(1);
        SetLastError(dwErrCode);
        param_1 = local_5c;
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}


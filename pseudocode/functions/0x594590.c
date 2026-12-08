// rea decompile_all
// name: FUN_00594590
// address: 0x594590
// body: available
// range: 0x594590-0x594846 inclusive
// range: 0x59484d-0x594874 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x594841 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00594590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 wchar_t *param_5,byte param_6,byte param_7,byte param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  wchar_t wVar1;
  uint *puVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uStack_110;
  int local_100;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  uint local_cc;
  undefined1 local_c8 [16];
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  wchar_t *local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  uint *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  wchar_t *local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005c9c50;
  local_10 = ExceptionList;
  uStack_110 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_110;
  ExceptionList = &local_10;
  bVar8 = false;
  local_cc = 0;
  local_8 = 0;
  local_18 = uStack_110;
  puVar2 = &uStack_110;
  if ((DAT_011300c0 & 1) != 0) {
    pwVar3 = (wchar_t *)QString::toStdWString((QString *)(param_9 + 4));
    bVar8 = true;
    if (7 < *(uint *)(pwVar3 + 10)) {
      pwVar3 = *(wchar_t **)pwVar3;
    }
    local_e8 = param_11;
    local_cc = (uint)param_8;
    local_d8 = (uint)param_7;
    local_d4 = (uint)param_6;
    local_e4 = param_12;
    pwVar5 = L"";
    if (param_5 != (wchar_t *)0x0) {
      pwVar5 = param_5;
    }
    local_e0 = param_3;
    local_d0 = param_1;
    local_b8 = &local_d0;
    local_a8 = param_2;
    local_98 = &local_e0;
    local_dc = param_4;
    local_b4 = 0;
    local_b0 = 4;
    local_ac = 0;
    local_a4 = 0;
    local_a0 = 0x10;
    local_9c = 0;
    local_94 = 0;
    local_90 = 8;
    local_8c = 0;
    if (pwVar5 == (wchar_t *)0x0) {
      local_80 = 10;
    }
    else {
      pwVar4 = pwVar5;
      do {
        wVar1 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar1 != L'\0');
      local_80 = ((int)pwVar4 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
    }
    local_84 = 0;
    local_7c = 0;
    local_88 = L"NULL";
    if (pwVar5 != (wchar_t *)0x0) {
      local_88 = pwVar5;
    }
    local_74 = 0;
    local_78 = &local_d4;
    local_68 = &local_d8;
    local_58 = &local_cc;
    local_70 = 4;
    local_6c = 0;
    local_64 = 0;
    local_60 = 4;
    local_5c = 0;
    local_54 = 0;
    local_50 = 4;
    local_4c = 0;
    if (pwVar3 == (wchar_t *)0x0) {
      local_40 = 10;
    }
    else {
      pwVar5 = pwVar3;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      local_40 = ((int)pwVar5 - (int)(pwVar3 + 1) >> 1) * 2 + 2;
    }
    local_28 = &local_e8;
    local_44 = 0;
    local_48 = L"NULL";
    if (pwVar3 != (wchar_t *)0x0) {
      local_48 = pwVar3;
    }
    local_3c = 0;
    local_38 = &DAT_005e4610;
    local_34 = 0;
    local_30 = 2;
    local_2c = 0;
    local_24 = 0;
    local_20 = 8;
    local_1c = 0;
    FUN_0043ae20(&DAT_01112178,&DAT_005eadb8,0,0xb,local_c8);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  if ((bVar8) && (7 < local_ec)) {
    uVar7 = local_ec * 2 + 2;
    iVar6 = local_100;
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_100 + -4);
      uVar7 = local_ec * 2 + 0x25;
      if (0x1f < (local_100 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar6,uVar7);
  }
  ExceptionList = local_10;
  return;
}


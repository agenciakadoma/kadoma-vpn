// rea decompile_all
// name: FUN_005637c0
// address: 0x5637c0
// body: available
// range: 0x5637c0-0x5639f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5639c6 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_005637c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c [5];
  uint local_48;
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  uint local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b6c85;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  local_68 = param_4;
  local_64 = param_5;
  local_60 = param_6;
  cVar1 = FUN_00562590(param_2,local_14);
  uVar2 = 0;
  if (cVar1 != '\0') {
    FUN_00562630(local_5c);
    local_8 = 0;
    FUN_005626c0(local_44,local_5c);
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    local_8._0_1_ = 2;
    cVar1 = FUN_005627b0(param_2,param_3,local_5c,local_2c);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      local_70 = 0;
      local_6c = 7;
      local_80[0] = 0;
      FUN_004958c0(L"POST",4);
      local_8._0_1_ = 3;
      uVar2 = FUN_00563a00(param_1,local_80,local_44,local_2c,local_68,local_64,local_60);
      if (7 < local_6c) {
        uVar5 = local_6c * 2 + 2;
        uVar4 = local_80[0];
        if (0xfff < uVar5) {
          uVar4 = *(uint *)(local_80[0] - 4);
          uVar5 = local_6c * 2 + 0x25;
          if (0x1f < (local_80[0] - uVar4) - 4) goto LAB_005639c6;
        }
        FUN_005951ba(uVar4,uVar5);
      }
      local_70 = 0;
      local_6c = 7;
      local_80[0] = local_80[0] & 0xffff0000;
    }
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      uVar5 = local_2c[0];
      if (0xfff < uVar4) {
        uVar5 = *(uint *)(local_2c[0] - 4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - uVar5) - 4) goto LAB_005639c6;
      }
      FUN_005951ba(uVar5,uVar4);
    }
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = local_2c[0] & 0xffffff00;
    if (7 < local_30) {
      uVar5 = local_30 * 2 + 2;
      uVar4 = local_44[0];
      if (0xfff < uVar5) {
        uVar4 = *(uint *)(local_44[0] - 4);
        uVar5 = local_30 * 2 + 0x25;
        if (0x1f < (local_44[0] - uVar4) - 4) goto LAB_005639c6;
      }
      FUN_005951ba(uVar4,uVar5);
    }
    local_34 = 0;
    local_30 = 7;
    local_44[0] = local_44[0] & 0xffff0000;
    if (7 < local_48) {
      uVar5 = local_48 * 2 + 2;
      iVar3 = local_5c[0];
      if (0xfff < uVar5) {
        iVar3 = *(int *)(local_5c[0] + -4);
        uVar5 = local_48 * 2 + 0x25;
        if (0x1f < (local_5c[0] - iVar3) - 4U) {
LAB_005639c6:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(iVar3,uVar5);
    }
  }
  ExceptionList = local_10;
  return uVar2;
}


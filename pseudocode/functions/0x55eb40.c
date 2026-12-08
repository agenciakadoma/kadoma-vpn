// rea decompile_all
// name: FUN_0055eb40
// address: 0x55eb40
// body: available
// range: 0x55eb40-0x55efc2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x55ebf3 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x55ed04 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x55ef88 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x55efbe to 0x55ead0 FUN_0055ead0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, no
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0055eb40(short *param_1,undefined4 param_2)

{
  int *piVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined8 *puVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  wchar_t *local_b4;
  uint local_b0 [4];
  undefined4 local_a0;
  uint local_9c;
  uint local_98 [3];
  undefined1 local_8c [4];
  undefined4 local_88;
  uint local_84;
  uint local_80 [3];
  undefined8 local_74;
  uint local_6c;
  undefined8 *local_68;
  int *local_64;
  int local_3c [5];
  uint local_28;
  undefined8 local_24;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b662c;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_3c + 0xe);
  ExceptionList = &local_10;
  local_88 = 0;
  local_84 = 7;
  local_98[0] = 0;
  local_14 = uVar4;
  FUN_004958c0(L"crash.checkpoint",0x10);
  local_8 = 0;
  FUN_00560f60(local_98);
  local_8._0_1_ = 2;
  if (7 < local_84) {
    uVar11 = local_84 * 2 + 2;
    uVar9 = local_98[0];
    if (0xfff < uVar11) {
      uVar9 = *(uint *)(local_98[0] - 4);
      uVar11 = local_84 * 2 + 0x25;
      if (0x1f < (local_98[0] - uVar9) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(uVar9,uVar11,uVar4);
  }
  local_88 = 0;
  local_84 = 7;
  local_98[0] = local_98[0] & 0xffff0000;
  local_74 = (ulonglong)(uint)local_74;
  local_6c = 7;
  local_80[0] = 0;
  psVar10 = param_1;
  do {
    sVar2 = *psVar10;
    psVar10 = psVar10 + 1;
  } while (sVar2 != 0);
  FUN_004958c0(param_1,(int)psVar10 - (int)(param_1 + 1) >> 1);
  local_8._0_1_ = 3;
  uVar5 = FUN_0055e090(local_b0,local_80,param_2);
  local_8._0_1_ = 4;
  FUN_0055e090(local_3c,uVar5,L".dmp");
  local_8._0_1_ = 6;
  if (7 < local_9c) {
    uVar4 = local_9c * 2 + 2;
    uVar11 = local_b0[0];
    if (0xfff < uVar4) {
      uVar11 = *(uint *)(local_b0[0] - 4);
      uVar4 = local_9c * 2 + 0x25;
      if (0x1f < (local_b0[0] - uVar11) - 4) goto LAB_0055ed04;
    }
    FUN_005951ba(uVar11,uVar4);
  }
  local_a0 = 0;
  local_9c = 7;
  local_b0[0] = local_b0[0] & 0xffff0000;
  local_8._0_1_ = 7;
  if (7 < local_6c) {
    uVar4 = local_6c * 2 + 2;
    uVar11 = local_80[0];
    if (0xfff < uVar4) {
      uVar11 = *(uint *)(local_80[0] - 4);
      uVar4 = local_6c * 2 + 0x25;
      if (0x1f < (local_80[0] - uVar11) - 4) {
LAB_0055ed04:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(uVar11,uVar4);
  }
  local_74 = local_74 & 0xffffffff;
  local_6c = 7;
  local_80[0] = local_80[0] & 0xffff0000;
  local_24 = 0;
  iVar6 = FUN_0059547c(0x40);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined2 *)(iVar6 + 0xc) = 0x101;
  local_24 = CONCAT44(local_24._4_4_,iVar6);
  local_8._0_1_ = 8;
  local_b4 = L"upload_file_minidump";
  FUN_0055e6e0(local_3c);
  local_8._0_1_ = 9;
  FUN_0055e540(&local_68,&local_b4);
  local_8._0_1_ = 8;
  FUN_0055eae0();
  local_1c = 0;
  iVar6 = FUN_0059547c(0x40);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined2 *)(iVar6 + 0xc) = 0x101;
  local_1c = CONCAT44(local_1c._4_4_,iVar6);
  local_68 = &local_1c;
  local_8._0_1_ = 0xb;
  local_64 = (int *)0x0;
  piVar7 = (int *)FUN_0059547c(0x40);
  piVar1 = piVar7 + 4;
  local_8._0_1_ = 0xc;
  *piVar1 = 0;
  piVar7[8] = 0;
  piVar7[9] = 7;
  local_64 = piVar7;
  FUN_004958c0(L"version",7);
  local_8._0_1_ = 0xd;
  piVar7[10] = 0;
  piVar7[0xe] = 0;
  piVar7[0xf] = 7;
  FUN_004958c0(L"2.1.4952.2",10);
  *piVar7 = iVar6;
  piVar7[1] = iVar6;
  piVar7[2] = iVar6;
  *(undefined2 *)(piVar7 + 3) = 0;
  local_8._0_1_ = 0xe;
  puVar8 = (undefined8 *)FUN_0055e220(local_8c,piVar1);
  local_74 = *puVar8;
  if (*(char *)(*(int *)(puVar8 + 1) + 0xd) == '\0') {
    cVar3 = FUN_0055e140(piVar1,*(int *)(puVar8 + 1) + 0x10);
    if (cVar3 == '\0') {
      local_8 = CONCAT31(local_8._1_3_,10);
      FUN_0055eae0();
      FUN_0055eae0();
      FUN_005951ba(piVar7,0x40);
      goto LAB_0055eec0;
    }
  }
  if (local_1c._4_4_ == 0x3ffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_0055ead0();
  }
  local_8 = CONCAT31(local_8._1_3_,10);
  Insert_node((uint)local_74,local_74._4_4_,piVar7);
LAB_0055eec0:
  if (DAT_011283b4 != 0) {
    local_b4 = L"application";
    FUN_0055e6e0(&DAT_011283a4);
    local_8._0_1_ = 0xf;
    FUN_0055e540(&local_68,&local_b4);
    local_8 = CONCAT31(local_8._1_3_,10);
    FUN_0055eae0();
  }
  FUN_00561250(&DAT_011283bc,&local_1c,&local_24,0);
  FUN_0055e1c0(&local_1c,*(undefined4 *)((int)local_1c + 4));
  FUN_005951ba((int)local_1c,0x40);
  FUN_0055e1c0(&local_24,*(undefined4 *)((int)local_24 + 4));
  FUN_005951ba((int)local_24,0x40);
  if (7 < local_28) {
    uVar4 = local_28 * 2 + 2;
    iVar6 = local_3c[0];
    if (0xfff < uVar4) {
      iVar6 = *(int *)(local_3c[0] + -4);
      uVar4 = local_28 * 2 + 0x25;
      if (0x1f < (local_3c[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar6,uVar4);
  }
  FUN_0055eae0();
  ExceptionList = local_10;
  return 1;
}


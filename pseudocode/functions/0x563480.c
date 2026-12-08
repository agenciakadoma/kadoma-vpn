// rea decompile_all
// name: FUN_00563480
// address: 0x563480
// body: available
// range: 0x563480-0x5637b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x5636c6 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x563771 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5637b1 to 0x5641f0 FUN_005641f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00563480(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int local_9c;
  undefined1 local_91;
  uint local_90;
  int local_8c [4];
  undefined4 local_7c;
  uint local_78;
  int local_74;
  int local_70;
  int local_6c [3];
  undefined8 local_60;
  uint local_58;
  wchar_t local_54 [32];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b6c28;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_54 + 0x28);
  ExceptionList = &local_10;
  memset(local_54,0,0x40);
  local_70 = 0x40;
  local_9c = 0;
  local_7c = 0;
  local_78 = 0xf;
  local_8c[0] = 0;
  local_8 = 0;
  iVar4 = HttpQueryInfoW(param_1,5,local_54,&local_70,0);
  if (iVar4 != 0) {
    local_9c = wcstol(local_54,(wchar_t **)0x0,10);
    FUN_00564900(local_9c);
  }
  iVar9 = 0;
  iVar5 = InternetQueryDataAvailable(param_1,&local_90,0,0);
  uVar8 = local_90;
  do {
    if (iVar5 == 0) {
LAB_0056368a:
      local_91 = 0;
LAB_00563691:
      if (0xf < local_78) {
        uVar8 = local_78 + 1;
        iVar4 = local_8c[0];
        if (0xfff < uVar8) {
          iVar4 = *(int *)(local_8c[0] + -4);
          uVar8 = local_78 + 0x24;
          if (0x1f < (local_8c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_005951ba(iVar4,uVar8);
      }
      ExceptionList = local_10;
      return local_91;
    }
    if (uVar8 == 0) {
LAB_005636dc:
      if ((iVar4 == 0) || (iVar9 == local_9c)) {
        local_91 = 1;
        if (param_2 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)FUN_00563df0(local_6c,local_8c);
          if (param_2 != puVar7) {
            FUN_0055eae0();
            uVar1 = puVar7[1];
            uVar2 = puVar7[2];
            uVar3 = puVar7[3];
            *param_2 = *puVar7;
            param_2[1] = uVar1;
            param_2[2] = uVar2;
            param_2[3] = uVar3;
            *(undefined8 *)(param_2 + 4) = *(undefined8 *)(puVar7 + 4);
            puVar7[4] = 0;
            puVar7[5] = 7;
            *(undefined2 *)puVar7 = 0;
          }
          if (7 < local_58) {
            uVar8 = local_58 * 2 + 2;
            iVar4 = local_6c[0];
            if (0xfff < uVar8) {
              iVar4 = *(int *)(local_6c[0] + -4);
              uVar8 = local_58 * 2 + 0x25;
              if (0x1f < (local_6c[0] - iVar4) - 4U) {
LAB_00563771:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_005951ba(iVar4,uVar8);
          }
        }
        goto LAB_00563691;
      }
      goto LAB_0056368a;
    }
    local_60 = 0;
    local_58 = 0;
    if (0x7fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_005641f0();
    }
    local_90 = uVar8;
    if (uVar8 < 0x1000) {
      pvVar6 = (void *)FUN_0059547c();
    }
    else {
      pvVar6 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar8);
    }
    local_60 = CONCAT44(local_60._4_4_,pvVar6);
    uVar8 = uVar8 + (int)pvVar6;
    local_58 = uVar8;
    FUN_00561d30(pvVar6,uVar8);
    local_60 = CONCAT44(uVar8,(int)local_60);
    local_8._0_1_ = 1;
    iVar5 = InternetReadFile(param_1,(int)local_60,local_90,&local_74);
    if ((iVar5 == 0) || (local_74 == 0)) {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00562070();
      if (iVar5 != 0) goto LAB_005636dc;
      goto LAB_0056368a;
    }
    iVar9 = iVar9 + local_74;
    FUN_00564200((int)local_60,local_74);
    local_8 = (uint)local_8._1_3_ << 8;
    if ((int)local_60 != 0) {
      uVar8 = local_58 - (int)local_60;
      iVar5 = (int)local_60;
      if (0xfff < uVar8) {
        iVar5 = *(int *)((int)local_60 + -4);
        uVar8 = uVar8 + 0x23;
        if (0x1f < ((int)local_60 - iVar5) - 4U) goto LAB_00563771;
      }
      FUN_005951ba(iVar5,uVar8);
      local_60 = 0;
      local_58 = 0;
    }
    iVar5 = InternetQueryDataAvailable(param_1,&local_90,0,0);
    uVar8 = local_90;
  } while( true );
}


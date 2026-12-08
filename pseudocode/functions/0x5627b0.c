// rea decompile_all
// name: FUN_005627b0
// address: 0x5627b0
// body: available
// range: 0x5627b0-0x5630ee inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x563077 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5630bc to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x5630ea to 0x4956c0 FUN_004956c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_005627b0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  undefined4 ***pppuVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined4 uVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  undefined4 ****ppppuVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int local_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  undefined8 local_e8;
  int local_e0 [5];
  uint local_cc;
  uint local_c8 [4];
  undefined4 local_b8;
  uint local_b4;
  undefined4 ****local_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined8 local_a0;
  undefined4 ****local_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  uint local_7c;
  undefined4 ****local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 local_68;
  uint local_60;
  undefined4 ****local_5c;
  undefined4 *local_58;
  undefined4 ****local_54;
  undefined4 ****local_50;
  undefined4 ***pppuStack_4c;
  undefined4 ***pppuStack_48;
  undefined4 ***pppuStack_44;
  undefined8 local_40;
  uint local_38;
  undefined1 local_31;
  undefined4 ****local_30;
  undefined4 ****local_2c [4];
  size_t local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 ***local_8;
  
  local_8 = (undefined4 ***)0xffffffff;
  puStack_c = &LAB_005b6b5f;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  local_58 = param_4;
  FUN_00564090(local_2c,param_3,local_14);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_1c == 0) {
LAB_00563093:
    local_31 = 0;
  }
  else {
    param_4[4] = 0;
    if (0xf < (uint)param_4[5]) {
      param_4 = (undefined4 *)*param_4;
    }
    *(undefined1 *)param_4 = 0;
    local_7c = 0x16;
    local_80 = 0x2d2d;
    piVar10 = *(int **)*param_1;
    if (piVar10 != (int *)*param_1) {
      local_54 = (undefined4 ****)(0x7fffffff - local_1c);
      do {
        if (local_54 < (undefined4 ****)0x2) goto LAB_005630ea;
        uVar13 = 0xf;
        local_50 = (undefined4 ****)0x0;
        local_5c = local_2c;
        if (0xf < local_18) {
          local_5c = local_2c[0];
        }
        local_38 = local_1c + 2;
        local_40 = 0;
        local_30 = &local_50;
        if (0xf < local_38) {
          uVar13 = local_38 | 0xf;
          if (uVar13 < 0x80000000) {
            if (uVar13 < 0x16) {
              uVar13 = local_7c;
            }
          }
          else {
            uVar13 = 0x7fffffff;
          }
          uVar11 = -(uint)(0xfffffffe < uVar13) | uVar13 + 1;
          if (uVar11 < 0x1000) {
            if (uVar11 == 0) {
              local_50 = (undefined4 ****)0x0;
            }
            else {
              local_50 = (undefined4 ****)FUN_0059547c(uVar11);
            }
          }
          else {
            local_50 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar11)
            ;
          }
          local_30 = local_50;
        }
        sVar4 = local_1c;
        ppppuVar9 = local_30;
        local_40 = CONCAT44(uVar13,local_38);
        *(short *)local_30 = (short)local_80;
        memcpy((char *)((int)ppppuVar9 + 2),local_5c,sVar4);
        *(char *)((int)local_30 + local_1c + 2) = '\0';
        local_8._0_1_ = 1;
        piVar8 = (int *)FUN_00564200(&DAT_010b9d44,2);
        local_98 = (undefined4 ****)*piVar8;
        iStack_94 = piVar8[1];
        iStack_90 = piVar8[2];
        iStack_8c = piVar8[3];
        uVar1 = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_88._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
        local_88._0_4_ = (undefined4)uVar1;
        local_8._0_1_ = 2;
        ppppuVar9 = &local_98;
        if (0xf < local_88._4_4_) {
          ppppuVar9 = local_98;
        }
        uVar5 = (undefined4)local_88;
        local_88 = uVar1;
        FUN_00564200(ppppuVar9,uVar5);
        local_8._0_1_ = 1;
        if (0xf < local_88._4_4_) {
          uVar13 = local_88._4_4_ + 1;
          ppppuVar9 = local_98;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_98[-1];
            uVar13 = local_88._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_98 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_8._0_1_ = 0;
        if (0xf < local_40._4_4_) {
          uVar13 = local_40._4_4_ + 1;
          ppppuVar9 = local_50;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_50[-1];
            uVar13 = local_40._4_4_ + 0x24;
            if ((char *)0x1f < (char *)((int)local_50 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_38 = FUN_00564090(local_e0,piVar10 + 10);
        local_8._0_1_ = 3;
        local_5c = (undefined4 ****)FUN_00564090(local_c8,piVar10 + 4);
        pppuVar2 = local_5c[4];
        local_8 = (undefined4 ***)CONCAT31(local_8._1_3_,4);
        if ((uint)((int)local_5c[5] - (int)pppuVar2) < 0x26) {
          local_60 = local_60 & 0xffffff00;
          ppppuVar9 = (undefined4 ****)
                      FUN_00561ae0(0x26,local_60,0,"Content-Disposition: form-data; name=\"",0x26);
        }
        else {
          local_5c[4] = (undefined4 ***)((int)pppuVar2 + 0x26);
          ppppuVar9 = local_5c;
          if ((undefined4 ***)0xf < local_5c[5]) {
            ppppuVar9 = (undefined4 ****)*local_5c;
          }
          if (((undefined4 ****)0x10b9d15 < ppppuVar9) ||
             ((char *)((int)ppppuVar9 + (int)pppuVar2) < "Content-Disposition: form-data; name=\""))
          {
            local_30 = (undefined4 ****)0x26;
          }
          else if ("Content-Disposition: form-data; name=\"" < ppppuVar9) {
            local_30 = ppppuVar9 + -0x42e73c;
          }
          else {
            local_30 = (undefined4 ****)0x0;
          }
          memmove((char *)((int)ppppuVar9 + 0x26),ppppuVar9,(int)pppuVar2 + 1);
          memcpy(ppppuVar9,"Content-Disposition: form-data; name=\"",(size_t)local_30);
          memcpy((char *)((int)ppppuVar9 + (int)local_30),(char *)((int)local_30 + 0x10b9d16),
                 0x26 - (int)local_30);
          ppppuVar9 = local_5c;
        }
        local_50 = (undefined4 ****)*ppppuVar9;
        pppuStack_4c = ppppuVar9[1];
        pppuStack_48 = ppppuVar9[2];
        pppuStack_44 = ppppuVar9[3];
        local_40 = *(undefined8 *)(ppppuVar9 + 4);
        ppppuVar9[4] = (undefined4 ***)0x0;
        ppppuVar9[5] = (undefined4 ***)0xf;
        *(char *)ppppuVar9 = '\0';
        local_8._0_1_ = 5;
        piVar8 = (int *)FUN_00564200("\"\r\n\r\n",5);
        local_f8 = *piVar8;
        iStack_f4 = piVar8[1];
        iStack_f0 = piVar8[2];
        iStack_ec = piVar8[3];
        local_e8 = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_8._0_1_ = 6;
        FUN_00561e40(local_54,&local_f8,local_38);
        local_8._0_1_ = 7;
        piVar8 = (int *)FUN_00564200(&DAT_010b9d44,2);
        local_b0 = (undefined4 ****)*piVar8;
        iStack_ac = piVar8[1];
        iStack_a8 = piVar8[2];
        iStack_a4 = piVar8[3];
        uVar1 = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_a0._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
        local_a0._0_4_ = (undefined4)uVar1;
        local_8._0_1_ = 8;
        ppppuVar9 = &local_b0;
        if (0xf < local_a0._4_4_) {
          ppppuVar9 = local_b0;
        }
        uVar5 = (undefined4)local_a0;
        local_a0 = uVar1;
        FUN_00564200(ppppuVar9,uVar5);
        local_8._0_1_ = 7;
        if (0xf < local_a0._4_4_) {
          uVar13 = local_a0._4_4_ + 1;
          ppppuVar9 = local_b0;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_b0[-1];
            uVar13 = local_a0._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_b0 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_8._0_1_ = 6;
        if (0xf < local_68._4_4_) {
          uVar13 = local_68._4_4_ + 1;
          ppppuVar9 = local_78;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_78[-1];
            uVar13 = local_68._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_78 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_68 = 0xf00000000;
        local_78 = (undefined4 ****)((uint)local_78 & 0xffffff00);
        local_8._0_1_ = 5;
        if (0xf < local_e8._4_4_) {
          uVar13 = local_e8._4_4_ + 1;
          iVar12 = local_f8;
          if (0xfff < uVar13) {
            iVar12 = *(int *)(local_f8 + -4);
            uVar13 = local_e8._4_4_ + 0x24;
            if (0x1f < (local_f8 - iVar12) - 4U) goto LAB_00563077;
          }
          FUN_005951ba(iVar12,uVar13);
        }
        local_8._0_1_ = 4;
        if (0xf < local_40._4_4_) {
          uVar13 = local_40._4_4_ + 1;
          ppppuVar9 = local_50;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_50[-1];
            uVar13 = local_40._4_4_ + 0x24;
            if ((char *)0x1f < (char *)((int)local_50 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_40 = 0xf00000000;
        local_50 = (undefined4 ****)((uint)local_50 & 0xffffff00);
        local_8._0_1_ = 3;
        if (0xf < local_b4) {
          uVar11 = local_b4 + 1;
          uVar13 = local_c8[0];
          if (0xfff < uVar11) {
            uVar13 = *(uint *)(local_c8[0] - 4);
            uVar11 = local_b4 + 0x24;
            if (0x1f < (local_c8[0] - uVar13) - 4) goto LAB_00563077;
          }
          FUN_005951ba(uVar13,uVar11);
        }
        local_b8 = 0;
        local_b4 = 0xf;
        local_c8[0] = local_c8[0] & 0xffffff00;
        local_8._0_1_ = 0;
        if (0xf < local_cc) {
          uVar13 = local_cc + 1;
          iVar12 = local_e0[0];
          if (0xfff < uVar13) {
            iVar12 = *(int *)(local_e0[0] + -4);
            uVar13 = local_cc + 0x24;
            if (0x1f < (local_e0[0] - iVar12) - 4U) goto LAB_00563077;
          }
          FUN_005951ba(iVar12,uVar13);
        }
        piVar8 = (int *)piVar10[2];
        if (*(char *)((int)piVar8 + 0xd) == '\0') {
          cVar7 = *(char *)(*piVar8 + 0xd);
          piVar10 = piVar8;
          piVar8 = (int *)*piVar8;
          while (cVar7 == '\0') {
            cVar7 = *(char *)(*piVar8 + 0xd);
            piVar10 = piVar8;
            piVar8 = (int *)*piVar8;
          }
        }
        else {
          cVar7 = *(char *)(piVar10[1] + 0xd);
          piVar6 = (int *)piVar10[1];
          piVar8 = piVar10;
          while ((piVar10 = piVar6, cVar7 == '\0' && (piVar8 == (int *)piVar10[2]))) {
            cVar7 = *(char *)(piVar10[1] + 0xd);
            piVar6 = (int *)piVar10[1];
            piVar8 = piVar10;
          }
        }
      } while (piVar10 != (int *)*param_1);
    }
    piVar10 = *(int **)*param_2;
    if (piVar10 != (int *)*param_2) {
      local_60 = 0x7fffffff - local_1c;
      do {
        if (local_60 < 2) {
LAB_005630ea:
                    /* WARNING: Subroutine does not return */
          FUN_004956c0();
        }
        uVar13 = 0xf;
        local_50 = (undefined4 ****)0x0;
        local_54 = local_2c;
        if (0xf < local_18) {
          local_54 = local_2c[0];
        }
        local_38 = local_1c + 2;
        local_40 = 0;
        local_30 = &local_50;
        if (0xf < local_38) {
          uVar13 = local_38 | 0xf;
          if (uVar13 < 0x80000000) {
            if (uVar13 < 0x16) {
              uVar13 = local_7c;
            }
          }
          else {
            uVar13 = 0x7fffffff;
          }
          uVar11 = -(uint)(0xfffffffe < uVar13) | uVar13 + 1;
          if (uVar11 < 0x1000) {
            if (uVar11 == 0) {
              local_50 = (undefined4 ****)0x0;
            }
            else {
              local_50 = (undefined4 ****)FUN_0059547c(uVar11);
            }
          }
          else {
            local_50 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar11)
            ;
          }
          local_30 = local_50;
        }
        sVar4 = local_1c;
        ppppuVar9 = local_30;
        local_40 = CONCAT44(uVar13,local_38);
        *(short *)local_30 = (short)local_80;
        memcpy((char *)((int)ppppuVar9 + 2),local_54,sVar4);
        *(char *)((int)local_30 + local_1c + 2) = '\0';
        local_8._0_1_ = 9;
        piVar8 = (int *)FUN_00564200(&DAT_010b9d44,2);
        puVar3 = local_58;
        local_78 = (undefined4 ****)*piVar8;
        iStack_74 = piVar8[1];
        iStack_70 = piVar8[2];
        iStack_6c = piVar8[3];
        uVar1 = *(undefined8 *)(piVar8 + 4);
        piVar8[4] = 0;
        piVar8[5] = 0xf;
        *(undefined1 *)piVar8 = 0;
        local_68._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
        local_68._0_4_ = (undefined4)uVar1;
        local_8._0_1_ = 10;
        ppppuVar9 = &local_78;
        if (0xf < local_68._4_4_) {
          ppppuVar9 = local_78;
        }
        uVar5 = (undefined4)local_68;
        local_68 = uVar1;
        FUN_00564200(ppppuVar9,uVar5);
        local_8._0_1_ = 9;
        if (0xf < local_68._4_4_) {
          uVar13 = local_68._4_4_ + 1;
          ppppuVar9 = local_78;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_78[-1];
            uVar13 = local_68._4_4_ + 0x24;
            if (0x1f < (uint)((int)local_78 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        local_8._0_1_ = 0;
        if (0xf < local_40._4_4_) {
          uVar13 = local_40._4_4_ + 1;
          ppppuVar9 = local_50;
          if (0xfff < uVar13) {
            ppppuVar9 = (undefined4 ****)local_50[-1];
            uVar13 = local_40._4_4_ + 0x24;
            if ((char *)0x1f < (char *)((int)local_50 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
          }
          FUN_005951ba(ppppuVar9,uVar13);
        }
        cVar7 = FUN_005622d0(piVar10 + 4,piVar10 + 10,puVar3);
        if (cVar7 == '\0') goto LAB_00563093;
        piVar8 = (int *)piVar10[2];
        if (*(char *)((int)piVar8 + 0xd) == '\0') {
          cVar7 = *(char *)(*piVar8 + 0xd);
          piVar10 = piVar8;
          piVar8 = (int *)*piVar8;
          while (cVar7 == '\0') {
            cVar7 = *(char *)(*piVar8 + 0xd);
            piVar10 = piVar8;
            piVar8 = (int *)*piVar8;
          }
        }
        else {
          cVar7 = *(char *)(piVar10[1] + 0xd);
          piVar6 = (int *)piVar10[1];
          piVar8 = piVar10;
          while ((piVar10 = piVar6, cVar7 == '\0' && (piVar8 == (int *)piVar10[2]))) {
            cVar7 = *(char *)(piVar10[1] + 0xd);
            piVar6 = (int *)piVar10[1];
            piVar8 = piVar10;
          }
        }
      } while (piVar10 != (int *)*param_2);
    }
    FUN_00561980(local_e0,&DAT_010acbb8,local_2c);
    local_8._0_1_ = 0xb;
    piVar10 = (int *)FUN_00564200(&DAT_010b9d50,4);
    local_78 = (undefined4 ****)*piVar10;
    iStack_74 = piVar10[1];
    iStack_70 = piVar10[2];
    iStack_6c = piVar10[3];
    uVar1 = *(undefined8 *)(piVar10 + 4);
    piVar10[4] = 0;
    piVar10[5] = 0xf;
    *(undefined1 *)piVar10 = 0;
    local_68._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
    local_68._0_4_ = (undefined4)uVar1;
    local_8._0_1_ = 0xc;
    ppppuVar9 = &local_78;
    if (0xf < local_68._4_4_) {
      ppppuVar9 = local_78;
    }
    uVar5 = (undefined4)local_68;
    local_68 = uVar1;
    FUN_00564200(ppppuVar9,uVar5);
    if (0xf < local_68._4_4_) {
      uVar13 = local_68._4_4_ + 1;
      ppppuVar9 = local_78;
      if (0xfff < uVar13) {
        ppppuVar9 = (undefined4 ****)local_78[-1];
        uVar13 = local_68._4_4_ + 0x24;
        if (0x1f < (uint)((int)local_78 + (-4 - (int)ppppuVar9))) goto LAB_00563077;
      }
      FUN_005951ba(ppppuVar9,uVar13);
    }
    if (0xf < local_cc) {
      uVar13 = local_cc + 1;
      iVar12 = local_e0[0];
      if (0xfff < uVar13) {
        iVar12 = *(int *)(local_e0[0] + -4);
        uVar13 = local_cc + 0x24;
        if (0x1f < (local_e0[0] - iVar12) - 4U) {
LAB_00563077:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(iVar12,uVar13);
    }
    local_31 = 1;
  }
  if (0xf < local_18) {
    uVar13 = local_18 + 1;
    ppppuVar9 = local_2c[0];
    if (0xfff < uVar13) {
      ppppuVar9 = (undefined4 ****)local_2c[0][-1];
      uVar13 = local_18 + 0x24;
      if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppuVar9))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(ppppuVar9,uVar13);
  }
  ExceptionList = local_10;
  return local_31;
}


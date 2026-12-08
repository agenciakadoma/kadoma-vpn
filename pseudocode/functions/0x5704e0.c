// rea decompile_all
// name: FUN_005704e0
// address: 0x5704e0
// body: available
// range: 0x5704e0-0x570a37 inclusive
// range: 0x570a46-0x570a8c inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x570a32 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x570a8b to 0x570a99 FUN_00570a99 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

code * FUN_005704e0(char param_1,char param_2,ushort *param_3,wchar_t *param_4,wchar_t *param_5)

{
  ushort uVar1;
  wchar_t wVar2;
  uint *puVar3;
  char cVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  wchar_t *pwVar8;
  int in_ECX;
  ushort *puVar9;
  wchar_t *pwVar10;
  bool bVar11;
  code *pcStack_148;
  code **ppcStack_144;
  wchar_t *pwStack_140;
  uint uStack_13c;
  int local_12c [5];
  uint local_118;
  uint local_114 [4];
  undefined4 local_104;
  uint local_100;
  uint local_f8;
  wchar_t *local_f4;
  wchar_t *local_f0;
  code *local_ec;
  int local_e8;
  int local_e4 [4];
  int local_d4 [5];
  uint local_c0;
  undefined **local_bc;
  QString local_b8 [4];
  undefined **local_b4;
  QString local_b0 [4];
  code *local_ac;
  undefined1 local_a8 [16];
  int *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  wchar_t *local_78;
  undefined4 local_74;
  int local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  wchar_t *local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  wchar_t *local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  code **local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ba7d8;
  local_10 = ExceptionList;
  uStack_13c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_13c;
  ExceptionList = &local_10;
  local_f4 = param_4;
  local_f0 = param_5;
  local_e8 = 0;
  local_f8 = 0;
  local_ec = (code *)0x0;
  local_18 = uStack_13c;
  puVar3 = &uStack_13c;
  if (*(char *)(in_ECX + 0x6c) != param_1) {
    ppcStack_144 = &local_ec;
    pwStack_140 = (wchar_t *)0x2;
    pcStack_148 = (code *)0x570558;
    FUN_0056e590();
    *(char *)(in_ECX + 0x6c) = param_1;
    puVar3 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar3;
  if (*(char *)(in_ECX + 0x6d) != param_2) {
    ppcStack_144 = &local_ec;
    pwStack_140 = (wchar_t *)0x4;
    pcStack_148 = (code *)0x570577;
    FUN_0056e590();
    *(char *)(in_ECX + 0x6d) = param_2;
  }
  if ((((local_ec == (code *)0x0) && (param_3 == (ushort *)0x0)) && (local_f4 == (wchar_t *)0x0)) &&
     (local_f0 == (wchar_t *)0x0)) {
    local_ec = (code *)0x0;
  }
  else {
    pwStack_140 = L"藇ｈ\xffff⧐^趍ｔ\xffff䗇ü";
    QString::QString(local_b8);
    local_bc = rvpn::CDiscordLink::vftable;
    local_8 = 0;
    pwStack_140 = (wchar_t *)0x5705cd;
    QString::QString(local_b0);
    local_b4 = rvpn::CCommunityLink::vftable;
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_3 != (ushort *)0x0) {
      puVar9 = param_3;
      do {
        uVar1 = *puVar9;
        puVar9 = puVar9 + 1;
      } while (uVar1 != 0);
      if ((int)puVar9 - (int)(param_3 + 1) >> 1 != 0) {
        pwStack_140 = (wchar_t *)0x5705fd;
        puVar5 = (ushort *)thunk_FUN_0052ef80();
        puVar9 = param_3;
        do {
          uVar1 = *puVar9;
          bVar11 = uVar1 < *puVar5;
          if (uVar1 != *puVar5) {
LAB_00570626:
            uVar6 = -(uint)bVar11 | 1;
            goto LAB_0057062b;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar9[1];
          bVar11 = uVar1 < puVar5[1];
          if (uVar1 != puVar5[1]) goto LAB_00570626;
          puVar9 = puVar9 + 2;
          puVar5 = puVar5 + 2;
        } while (uVar1 != 0);
        uVar6 = 0;
LAB_0057062b:
        if (uVar6 != 0) {
          pwStack_140 = (wchar_t *)param_3;
          ppcStack_144 = (code **)0x570638;
          iVar7 = FUN_0052eca0();
          if (iVar7 != 0) {
            ppcStack_144 = &local_ec;
            pwStack_140 = (wchar_t *)0x1;
            pcStack_148 = (code *)0x57064a;
            FUN_0056e590();
          }
        }
      }
    }
    if (local_f4 != (wchar_t *)0x0) {
      pwStack_140 = (wchar_t *)(in_ECX + 0x5c);
      ppcStack_144 = (code **)local_f4;
      pcStack_148 = (code *)0x570661;
      cVar4 = FUN_00489b60();
      if (cVar4 != '\0') {
        pwStack_140 = local_f4;
        ppcStack_144 = (code **)0x570675;
        cVar4 = FUN_0052df00();
        if (cVar4 != '\0') {
          ppcStack_144 = &local_ec;
          pwStack_140 = (wchar_t *)0x8;
          pcStack_148 = (code *)0x570687;
          FUN_0056e590();
        }
      }
    }
    pwStack_140 = (wchar_t *)(in_ECX + 0x5c);
    ppcStack_144 = (code **)0x570699;
    FUN_0052df00();
    if (local_f0 != (wchar_t *)0x0) {
      pwStack_140 = (wchar_t *)(in_ECX + 100);
      ppcStack_144 = (code **)local_f0;
      pcStack_148 = (code *)0x5706ad;
      cVar4 = FUN_0056e540();
      if (cVar4 != '\0') {
        pwStack_140 = local_f0;
        ppcStack_144 = (code **)0x5706c1;
        cVar4 = FUN_0052df00();
        if (cVar4 != '\0') {
          ppcStack_144 = &local_ec;
          pwStack_140 = (wchar_t *)0x10;
          pcStack_148 = (code *)0x5706d3;
          FUN_0056e590();
        }
      }
    }
    pwStack_140 = (wchar_t *)(in_ECX + 100);
    ppcStack_144 = (code **)0x5706e5;
    FUN_0052df00();
    if (local_ec != (code *)0x0) {
      local_d4[0] = 0;
      local_d4[1] = 0;
      local_d4[2] = 0;
      local_d4[3] = 0;
      pwStack_140 = L"薍Ｐ\xffff䗆ϼ譐\xe8ce\xe737\xffff삄萏̯";
      FUN_0052e7b0();
      pwStack_140 = (wchar_t *)local_d4;
      local_8._0_1_ = 3;
      ppcStack_144 = (code **)0x570719;
      cVar4 = FUN_0056ee50();
      if (cVar4 != '\0') {
        pwStack_140 = (wchar_t *)local_e4;
        ppcStack_144 = (code **)0x57072f;
        FUN_0056ee80();
        if ((DAT_011300c0 & 1) != 0) {
          pwStack_140 = (wchar_t *)local_12c;
          ppcStack_144 = (code **)0x57074f;
          local_f0 = (wchar_t *)QString::toStdWString(local_b0);
          ppcStack_144 = (code **)local_114;
          local_8._0_1_ = 4;
          local_e8 = 1;
          pcStack_148 = (code *)0x570776;
          pwVar8 = (wchar_t *)QString::toStdWString(local_b8);
          local_f8 = 3;
          if (7 < *(uint *)(local_f0 + 10)) {
            local_f0 = *(wchar_t **)local_f0;
          }
          if (7 < *(uint *)(pwVar8 + 10)) {
            pwVar8 = *(wchar_t **)pwVar8;
          }
          local_ac = local_ec;
          local_d4[4] = (int)*(byte *)(in_ECX + 0x6d);
          local_c0 = (uint)*(byte *)(in_ECX + 0x6c);
          pcStack_148 = (code *)0x5707ca;
          local_f4 = (wchar_t *)thunk_FUN_0052ef80();
          local_98 = &local_e8;
          local_88 = local_e4;
          local_94 = 0;
          local_90 = 4;
          local_8c = 0;
          local_84 = 0;
          local_80 = 0x10;
          local_7c = 0;
          if (local_f4 == (wchar_t *)0x0) {
            local_70 = 10;
          }
          else {
            pwVar10 = local_f4;
            do {
              wVar2 = *pwVar10;
              pwVar10 = pwVar10 + 1;
            } while (wVar2 != L'\0');
            local_70 = ((int)pwVar10 - (int)(local_f4 + 1) >> 1) * 2 + 2;
          }
          local_74 = 0;
          local_78 = L"NULL";
          if (local_f4 != (wchar_t *)0x0) {
            local_78 = local_f4;
          }
          local_68 = &local_c0;
          local_58 = local_d4 + 4;
          local_6c = 0;
          local_64 = 0;
          local_60 = 4;
          local_5c = 0;
          local_54 = 0;
          local_50 = 4;
          local_4c = 0;
          if (pwVar8 == (wchar_t *)0x0) {
            local_40 = 10;
          }
          else {
            pwVar10 = pwVar8;
            do {
              wVar2 = *pwVar10;
              pwVar10 = pwVar10 + 1;
            } while (wVar2 != L'\0');
            local_40 = ((int)pwVar10 - (int)(pwVar8 + 1) >> 1) * 2 + 2;
          }
          local_48 = L"NULL";
          if (pwVar8 != (wchar_t *)0x0) {
            local_48 = pwVar8;
          }
          local_44 = 0;
          local_3c = 0;
          if (local_f0 == (wchar_t *)0x0) {
            local_30 = 10;
          }
          else {
            pwVar8 = local_f0;
            do {
              wVar2 = *pwVar8;
              pwVar8 = pwVar8 + 1;
            } while (wVar2 != L'\0');
            local_30 = ((int)pwVar8 - (int)(local_f0 + 1) >> 1) * 2 + 2;
          }
          local_28 = &local_ac;
          local_34 = 0;
          local_38 = L"NULL";
          if (local_f0 != (wchar_t *)0x0) {
            local_38 = local_f0;
          }
          pcStack_148 = (code *)local_a8;
          local_2c = 0;
          local_24 = 0;
          local_20 = 4;
          local_1c = 0;
          local_e8 = in_ECX;
          FUN_0043ae20(&DAT_01112178,&DAT_005eace8,0,9);
        }
        if ((local_f8 & 2) != 0) {
          local_f8 = local_f8 & 0xfffffffd;
          if (7 < local_100) {
            pcStack_148 = (code *)(local_100 * 2 + 2);
            uVar6 = local_114[0];
            if ((code *)0xfff < pcStack_148) {
              uVar6 = *(uint *)(local_114[0] - 4);
              pcStack_148 = (code *)(local_100 * 2 + 0x25);
              if (0x1f < (local_114[0] - uVar6) - 4) goto LAB_00570a32;
            }
            FUN_005951ba(uVar6);
          }
          local_104 = 0;
          local_100 = 7;
          local_114[0] = local_114[0] & 0xffff0000;
        }
        local_8._0_1_ = 3;
        local_8._1_3_ = 0;
        if (((local_f8 & 1) != 0) && (7 < local_118)) {
          pcStack_148 = (code *)(local_118 * 2 + 2);
          iVar7 = local_12c[0];
          if ((code *)0xfff < pcStack_148) {
            iVar7 = *(int *)(local_12c[0] + -4);
            pcStack_148 = (code *)(local_118 * 2 + 0x25);
            if (0x1f < (local_12c[0] - iVar7) - 4U) {
LAB_00570a32:
                    /* WARNING: Subroutine does not return */
              pcStack_148 = Catch_All_00570a38;
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_005951ba(iVar7);
        }
      }
      pcStack_148 = (code *)0x570a5b;
      FUN_0052e7d0();
      pcStack_148 = (code *)0x1;
      local_8 = 1;
      iVar7 = FUN_0056e570(local_ec);
      if (iVar7 == 1) {
        local_8 = CONCAT31(local_8._1_3_,6);
        FUN_0056eec0(&pcStack_148);
        FUN_005716d0();
        iVar7 = FUN_00570a99();
        return (code *)iVar7;
      }
      pcStack_148 = local_ec;
      local_8 = CONCAT31(local_8._1_3_,8);
      FUN_005715a0();
    }
    local_b4 = FamRT::CUniversalString::vftable;
    pcStack_148 = (code *)0x570ac7;
    QString::~QString(local_b0);
    local_bc = FamRT::CUniversalString::vftable;
    pcStack_148 = (code *)0x570add;
    QString::~QString(local_b8);
  }
  ExceptionList = local_10;
  return local_ec;
}


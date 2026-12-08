// rea decompile_all
// name: FUN_004e7ee0
// address: 0x4e7ee0
// body: available
// range: 0x4e7ee0-0x4e84a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e7ee0(int param_1,uint param_2)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  uint uVar8;
  undefined ***pppuVar9;
  undefined4 *in_stack_fffffe9c;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined ***pppuVar12;
  wchar_t **ppwVar13;
  wchar_t *local_144 [6];
  undefined **local_12c [7];
  undefined4 local_110;
  int local_10c;
  uint local_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 local_e4;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined **local_cc;
  QString local_c8 [4];
  undefined **local_c4;
  QString local_c0 [4];
  undefined4 local_bc;
  undefined **local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  wchar_t *local_a8;
  undefined1 local_a4 [16];
  uint *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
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
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005af178;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_ac = 0;
  local_108 = 0;
  if (param_1 == 0) {
    return 0;
  }
  local_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  local_f4 = 0;
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  local_e4 = 0;
  ExceptionList = &local_10;
  FUN_00531d70(local_14);
  local_8 = 0;
  local_10c = -1;
  iVar2 = FUN_004dcdb0(&DAT_01000312,&local_10c);
  if (iVar2 != 0) {
    local_bc = 0;
    pppuVar12 = (undefined ***)0xb000313;
    iVar2 = FUN_004dcb90(0xb000313,&local_bc);
    if (iVar2 != 0) {
      QString::QString(local_c8);
      local_cc = FamRT::CUniversalString::vftable;
      local_110 = 0xffffffff;
      ppwVar13 = (wchar_t **)0x4e7fcd;
      QString::QString(local_c0);
      iVar2 = local_10c;
      local_c4 = FamRT::CUniversalString::vftable;
      local_8 = CONCAT31(local_8._1_3_,2);
      if ((local_10c == 4) || (local_10c == 3)) {
        iVar3 = FUN_00531ff0(0x30001c9,&local_cc);
        if ((iVar3 != 0) && (iVar3 = FUN_004dcd20(&DAT_010003c5,&local_110), iVar3 != 0)) {
          ppwVar13 = &local_a8;
          local_a8 = (wchar_t *)0x0;
          pppuVar12 = &local_c4;
          iVar3 = FUN_00532140(0x3000237,pppuVar12,ppwVar13);
          if ((iVar3 == 0) || (local_a8 == (wchar_t *)0x0)) {
            ppwVar13 = (wchar_t **)0x4e805d;
            FUN_0052dea0();
          }
          goto LAB_004e805d;
        }
LAB_004e8448:
        uVar5 = 0;
      }
      else {
LAB_004e805d:
        local_b8 = (undefined **)0x0;
        local_b4 = 0;
        if (iVar2 == 4) {
          puVar4 = (undefined4 *)FUN_00451820(&local_b8);
          local_a8 = (wchar_t *)*puVar4;
          if ((local_a8 == (wchar_t *)0x0) &&
             (iVar2 = FUN_004dcd90(&DAT_010001f1,&local_a8), iVar2 == 0)) goto LAB_004e8448;
          pwVar7 = local_a8;
          local_ac = 0;
          if ((wchar_t *)0x4a < local_a8) {
            local_a8 = (wchar_t *)FUN_004dcd40(&DAT_010003e0,0);
            uVar5 = FUN_004dd290(&local_a8);
            puVar4 = (undefined4 *)FUN_004dd270(&local_ac);
            LOCK();
            *puVar4 = uVar5;
            UNLOCK();
          }
          ppwVar13 = &local_a8;
          local_a8 = pwVar7;
          uVar5 = FUN_004dd2a0(ppwVar13);
          pppuVar12 = &local_b8;
          puVar4 = (undefined4 *)FUN_004dd280(pppuVar12);
          LOCK();
          *puVar4 = uVar5;
          UNLOCK();
          puVar4 = (undefined4 *)FUN_004669f0(&local_ac);
          local_a8 = (wchar_t *)*puVar4;
          uVar5 = FUN_004dd290(&local_a8);
          in_stack_fffffe9c = &local_b4;
          puVar4 = (undefined4 *)FUN_004dd270(in_stack_fffffe9c);
          LOCK();
          *puVar4 = uVar5;
          UNLOCK();
          uVar8 = local_108;
        }
        else {
          uVar8 = local_ac;
        }
        if (((byte)DAT_0112dc40 & 1) != 0) {
          ppwVar13 = local_144;
          pwVar6 = (wchar_t *)QString::toStdWString(local_c0);
          pppuVar12 = local_12c;
          local_8 = CONCAT31(local_8._1_3_,3);
          local_108 = 1;
          local_a8 = pwVar6;
          pwVar7 = (wchar_t *)QString::toStdWString(local_c8);
          local_108 = 3;
          if (7 < *(uint *)(pwVar6 + 10)) {
            local_a8 = *(wchar_t **)pwVar6;
          }
          if (7 < *(uint *)(pwVar7 + 10)) {
            pwVar7 = *(wchar_t **)pwVar7;
          }
          puVar4 = (undefined4 *)FUN_004669f0(&local_b4,pppuVar12,ppwVar13);
          uVar5 = *puVar4;
          puVar4 = (undefined4 *)FUN_00451820(&local_b8);
          local_d8 = *puVar4;
          local_b0 = local_110;
          local_d4 = local_bc;
          local_d0 = local_10c;
          local_ac = param_2;
          local_94 = &local_ac;
          local_84 = &local_d0;
          local_74 = &local_d4;
          local_64 = &local_d8;
          local_54 = &local_dc;
          local_90 = 0;
          local_8c = 4;
          local_88 = 0;
          local_80 = 0;
          local_7c = 4;
          local_78 = 0;
          local_70 = 0;
          local_6c = 4;
          local_68 = 0;
          local_60 = 0;
          local_5c = 4;
          local_58 = 0;
          local_50 = 0;
          local_4c = 4;
          local_48 = 0;
          if (pwVar7 == (wchar_t *)0x0) {
            local_3c = 10;
          }
          else {
            pwVar6 = pwVar7;
            do {
              wVar1 = *pwVar6;
              pwVar6 = pwVar6 + 1;
            } while (wVar1 != L'\0');
            local_3c = ((int)pwVar6 - (int)(pwVar7 + 1) >> 1) * 2 + 2;
          }
          local_40 = 0;
          local_44 = L"NULL";
          if (pwVar7 != (wchar_t *)0x0) {
            local_44 = pwVar7;
          }
          local_38 = 0;
          local_34 = &local_b0;
          local_30 = 0;
          local_2c = 4;
          local_28 = 0;
          if (local_a8 == (wchar_t *)0x0) {
            local_1c = 10;
          }
          else {
            pwVar7 = local_a8;
            do {
              wVar1 = *pwVar7;
              pwVar7 = pwVar7 + 1;
            } while (wVar1 != L'\0');
            local_1c = ((int)pwVar7 - (int)(local_a8 + 1) >> 1) * 2 + 2;
          }
          local_20 = 0;
          in_stack_fffffe9c = (undefined4 *)0x0;
          local_24 = L"NULL";
          if (local_a8 != (wchar_t *)0x0) {
            local_24 = local_a8;
          }
          local_18 = 0;
          local_dc = uVar5;
          FUN_0043ae20(&DAT_01112030,&DAT_005e7c58,0,9,local_a4);
          uVar8 = local_108;
        }
        if ((uVar8 & 2) != 0) {
          local_ac = uVar8 & 0xfffffffd;
          ppwVar13 = (wchar_t **)0x4e83ae;
          FUN_0043bd90();
          uVar8 = local_ac;
        }
        local_8 = 2;
        if ((uVar8 & 1) != 0) {
          ppwVar13 = (wchar_t **)0x4e83ca;
          FUN_0043bd90();
        }
        uVar10 = 0x4e83db;
        FUN_0052dd80(&local_c4);
        uVar11 = local_110;
        FUN_0052dd80(&local_cc);
        pppuVar9 = &local_b8;
        puVar4 = (undefined4 *)FUN_00451820(pppuVar9);
        uVar5 = *puVar4;
        puVar4 = (undefined4 *)FUN_004669f0(&local_b4,pppuVar9,uVar5);
        iVar2 = local_10c;
        FUN_0051fa40(local_10c,local_bc,uVar5,*puVar4,in_stack_fffffe9c,uVar10,uVar11,pppuVar12,
                     ppwVar13);
        FUN_004e8fc0(iVar2);
        uVar5 = 1;
      }
      local_c4 = FamRT::CUniversalString::vftable;
      QString::~QString(local_c0);
      local_cc = FamRT::CUniversalString::vftable;
      QString::~QString(local_c8);
      goto LAB_004e847a;
    }
  }
  uVar5 = 0;
LAB_004e847a:
  FUN_00531de0();
  ExceptionList = local_10;
  return uVar5;
}


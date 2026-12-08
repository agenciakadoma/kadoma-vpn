// rea decompile_all
// name: FUN_0057e2a0
// address: 0x57e2a0
// body: available
// range: 0x57e2a0-0x57e662 inclusive
// range: 0x57e66e-0x57e719 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x57e65d to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057e2a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int in_ECX;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint uStack_12c;
  undefined1 local_11c [64];
  undefined1 local_dc [28];
  int local_c0;
  uint local_ac;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  uint local_98 [4];
  undefined4 local_88;
  uint local_84;
  uint local_80 [4];
  undefined4 local_70;
  uint local_6c;
  undefined1 local_68 [4];
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined *local_48;
  int local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  uint local_38;
  int local_34;
  undefined **local_30;
  QString local_2c [4];
  undefined **local_28;
  QString local_24 [4];
  undefined **local_20;
  QString local_1c [4];
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005bc61d;
  local_10 = ExceptionList;
  uStack_12c = DAT_011299cc ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_12c;
  ExceptionList = &local_10;
  local_38 = 0;
  local_50 = in_ECX;
  local_44 = in_ECX;
  local_18 = uStack_12c;
  FUN_0056bc80();
  QString::QString(local_2c);
  local_30 = FamRT::CUniversalString::vftable;
  local_8 = 0;
  QString::QString(local_24);
  local_28 = FamRT::CUniversalString::vftable;
  QString::QString(local_1c);
  local_20 = FamRT::CUniversalString::vftable;
  local_34 = in_ECX + 0x10;
  local_8._0_1_ = 2;
  cVar2 = FUN_0056be00(&local_30);
  if (((cVar2 != '\0') && (cVar2 = FUN_0056be80(&local_28), cVar2 != '\0')) &&
     (cVar2 = FUN_0057f4a0(&local_20), cVar2 != '\0')) {
    local_8._0_1_ = 3;
    iVar4 = FUN_0057f2f0();
    local_3c = (undefined4 *)0x0;
    LOCK();
    puVar5 = *(undefined4 **)(iVar4 + 0x44);
    if (puVar5 == (undefined4 *)0x0) {
      *(int *)(iVar4 + 0x44) = 0;
    }
    else {
      local_3c = puVar5;
    }
    UNLOCK();
    cVar2 = FUN_0056ddb0();
    if (cVar2 == '\0') goto LAB_0057e678;
    uVar12 = 0;
    if ((DAT_011300c0 & 1) != 0) {
      if (local_3c == (undefined4 *)0x0) {
        local_48 = &DAT_005e4610;
      }
      else {
        local_48 = (undefined *)thunk_FUN_0052ef80();
      }
      puVar5 = (undefined4 *)QString::toStdWString(local_1c);
      local_4c = puVar5;
      local_5c = FUN_0056bf70(local_11c);
      local_60 = FUN_0056bf00(local_dc);
      puVar15 = local_98;
      local_8 = 6;
      local_38 = 7;
      local_40 = (undefined4 *)QString::toStdWString(local_24);
      puVar14 = local_80;
      local_8._0_1_ = 7;
      local_8._1_3_ = 0;
      local_38 = 0xf;
      puVar6 = (undefined4 *)QString::toStdWString(local_2c);
      local_38 = 0x1f;
      if (7 < (uint)puVar5[5]) {
        local_4c = (undefined4 *)*puVar5;
      }
      local_3c = puVar6;
      iVar4 = FUN_0057f990(puVar14,puVar15);
      puVar5 = (undefined4 *)FUN_004669f0(iVar4 + 4);
      local_54 = *puVar5;
      uVar7 = FUN_0057f990();
      puVar5 = (undefined4 *)FUN_00451820(uVar7);
      local_58 = *puVar5;
      if (7 < (uint)local_40[5]) {
        local_40 = (undefined4 *)*local_40;
      }
      if (7 < (uint)puVar6[5]) {
        local_3c = (undefined4 *)*puVar6;
      }
      piVar8 = (int *)FUN_0057ef60(local_a0,0);
      local_44 = *piVar8;
      local_64 = piVar8[1];
      puVar5 = (undefined4 *)FUN_0057f220(local_a8,0);
      uVar7 = *puVar5;
      uVar1 = puVar5[1];
      puVar6 = (undefined4 *)FUN_0056bfe0();
      puVar5 = local_4c;
      puVar13 = local_48;
      FUN_0056de20(local_68);
      uVar9 = FUN_0052dcd0(puVar5,puVar13);
      uVar3 = FUN_0056de90(uVar9);
      uVar3 = FUN_0056dd50(uVar3);
      uVar9 = FUN_0052e6c0(local_58,local_54,uVar3);
      uVar9 = FUN_0052e1f0(uVar9);
      uVar3 = FUN_0056ddc0(uVar9);
      uVar9 = FUN_0057e980(0,local_40,uVar3);
      uVar7 = FUN_00580400(uVar7,uVar1,local_44,local_64,uVar9);
      FUN_005814e0(&DAT_01112178,&DAT_005eb140,local_50,*puVar6,puVar6[1],local_3c,uVar7);
      uVar12 = local_38;
      in_ECX = local_50;
    }
    if ((uVar12 & 0x10) != 0) {
      uVar12 = uVar12 & 0xffffffef;
      if (7 < local_6c) {
        uVar11 = local_6c * 2 + 2;
        uVar10 = local_80[0];
        if (0xfff < uVar11) {
          uVar10 = *(uint *)(local_80[0] - 4);
          uVar11 = local_6c * 2 + 0x25;
          if (0x1f < (local_80[0] - uVar10) - 4) goto LAB_0057e65d;
        }
        FUN_005951ba(uVar10,uVar11);
      }
      local_70 = 0;
      local_6c = 7;
      local_80[0] = local_80[0] & 0xffff0000;
    }
    if ((uVar12 & 8) != 0) {
      uVar12 = uVar12 & 0xfffffff7;
      if (7 < local_84) {
        uVar11 = local_84 * 2 + 2;
        uVar10 = local_98[0];
        if (0xfff < uVar11) {
          uVar10 = *(uint *)(local_98[0] - 4);
          uVar11 = local_84 * 2 + 0x25;
          if (0x1f < (local_98[0] - uVar10) - 4) goto LAB_0057e65d;
        }
        FUN_005951ba(uVar10,uVar11);
      }
      local_88 = 0;
      local_84 = 7;
      local_98[0] = local_98[0] & 0xffff0000;
    }
    if ((uVar12 & 4) != 0) {
      uVar12 = uVar12 & 0xfffffffb;
      FUN_0052e070();
    }
    if ((uVar12 & 2) != 0) {
      uVar12 = uVar12 & 0xfffffffd;
      FUN_0052e400();
    }
    if (((uVar12 & 1) != 0) && (7 < local_ac)) {
      uVar12 = local_ac * 2 + 2;
      iVar4 = local_c0;
      if (0xfff < uVar12) {
        iVar4 = *(int *)(local_c0 + -4);
        uVar12 = local_ac * 2 + 0x25;
        if (0x1f < (local_c0 - iVar4) - 4U) {
LAB_0057e65d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(iVar4,uVar12);
    }
  }
LAB_0057e678:
  if (param_1 != 0) {
    FUN_0057fe50(param_1);
  }
  if (*(int **)(in_ECX + 500) != (int *)0x0) {
    switch(param_2) {
    case 0:
      uVar7 = 0;
      break;
    default:
      uVar7 = 0xffffffff;
      break;
    case 4:
    case 0xc:
      uVar7 = 2;
      break;
    case 7:
    case 0xd:
      uVar7 = 1;
      break;
    case 8:
      uVar7 = 3;
    }
    (**(code **)(**(int **)(in_ECX + 500) + 0x4c))(in_ECX,uVar7);
  }
  local_20 = FamRT::CUniversalString::vftable;
  QString::~QString(local_1c);
  local_28 = FamRT::CUniversalString::vftable;
  QString::~QString(local_24);
  local_30 = FamRT::CUniversalString::vftable;
  QString::~QString(local_2c);
  ExceptionList = local_10;
  return;
}


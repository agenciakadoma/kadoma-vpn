// rea decompile_all
// name: FUN_004e17e0
// address: 0x4e17e0
// body: available
// range: 0x4e17e0-0x4e1b00 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e17e0(QMapDataBase *param_1)

{
  Data *pDVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QMapDataBase *this;
  Data *pDVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  QMapNodeBase *pQVar9;
  int iVar10;
  QMapDataBase *pQVar11;
  int in_ECX;
  Data *pDVar12;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  Data *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005ae8f5;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_18 = (Data *)shared_null_exref;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_20 = in_ECX;
  local_14 = uVar5;
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (pQVar9 = *(QMapNodeBase **)(param_1 + 0x14), pQVar9 != (QMapNodeBase *)(param_1 + 8))) {
    local_1c = in_ECX + 0x118;
    do {
      local_30 = *(undefined4 *)(pQVar9 + 0x10);
      uVar2 = *(undefined4 *)(pQVar9 + 0xc);
      iVar10 = *(int *)(pQVar9 + 0x14);
      local_2c = uVar2;
      local_28 = local_30;
      iVar6 = FUN_004b6990(&local_2c);
      if (iVar6 == 0) {
        if (0 < iVar10) {
          local_38 = local_30;
          puVar8 = &local_3c;
          local_3c = uVar2;
          local_34 = iVar10;
          goto LAB_004e18c5;
        }
      }
      else {
        FUN_004b6150();
        iVar6 = FUN_004b6990(&local_2c);
        if (iVar6 == 0) {
          local_40 = iVar6;
          piVar7 = (int *)FUN_004b6b00(local_24,&local_2c,&local_40);
          iVar6 = *piVar7;
        }
        if (*(int *)(iVar6 + 0x14) != iVar10) {
          local_48 = local_30;
          puVar8 = &local_4c;
          local_4c = uVar2;
          local_44 = iVar10;
LAB_004e18c5:
          FUN_004e1b10(puVar8);
        }
      }
      pQVar9 = QMapNodeBase::nextNode(pQVar9);
    } while (pQVar9 != (QMapNodeBase *)(param_1 + 8));
  }
  pQVar11 = *(QMapDataBase **)(local_20 + 0x118);
  if ((*(int *)(pQVar11 + 0xc) != 0) &&
     (pQVar9 = *(QMapNodeBase **)(pQVar11 + 0x14), pQVar9 != (QMapNodeBase *)(pQVar11 + 8))) {
    do {
      uVar2 = *(undefined4 *)(pQVar9 + 0xc);
      uVar3 = *(undefined4 *)(pQVar9 + 0x10);
      local_2c = uVar2;
      local_28 = uVar3;
      if ((0 < *(int *)(pQVar9 + 0x14)) && (iVar10 = FUN_004b6990(&local_2c), iVar10 == 0)) {
        local_3c = uVar2;
        local_38 = uVar3;
        local_34 = iVar10;
        FUN_004e1b10(&local_3c);
      }
      pQVar9 = QMapNodeBase::nextNode(pQVar9);
      pQVar11 = *(QMapDataBase **)(local_20 + 0x118);
    } while (pQVar9 != (QMapNodeBase *)(pQVar11 + 8));
  }
  if (pQVar11 != param_1) {
    piVar7 = (int *)FUN_00433ea0(param_1,uVar5);
    if (*piVar7 == 0) {
      pQVar11 = QMapDataBase::createData();
      if (*(int *)(param_1 + 0xc) != 0) {
        pQVar9 = (QMapNodeBase *)FUN_004b6090(pQVar11);
        *(QMapNodeBase **)(pQVar11 + 0xc) = pQVar9;
        QMapNodeBase::setParent(pQVar9,(QMapNodeBase *)(pQVar11 + 8));
        QMapDataBase::recalcMostLeftNode(pQVar11);
      }
    }
    else {
      if (*piVar7 != -1) {
        piVar7 = (int *)FUN_00433eb0(param_1);
        LOCK();
        *piVar7 = *piVar7 + 1;
        UNLOCK();
      }
      pQVar11 = param_1;
    }
    this = *(QMapDataBase **)(local_20 + 0x118);
    *(QMapDataBase **)(local_20 + 0x118) = pQVar11;
    local_8 = CONCAT31(local_8._1_3_,2);
    piVar7 = (int *)FUN_00433ea0(this);
    if (*piVar7 == 0) {
LAB_004e19f2:
      if (*(QMapNodeBase **)(this + 0xc) != (QMapNodeBase *)0x0) {
        QMapDataBase::freeTree(this,*(QMapNodeBase **)(this + 0xc),4);
      }
      QMapDataBase::freeData(this);
    }
    else if (*piVar7 != -1) {
      piVar7 = (int *)FUN_00433eb0(this);
      LOCK();
      iVar10 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar10 == 1) goto LAB_004e19f2;
    }
    local_8._0_1_ = 1;
  }
  FUN_004e8da0(&local_18);
  local_8 = CONCAT31(local_8._1_3_,3);
  piVar7 = (int *)FUN_00433ea0(local_18,uVar5);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_004e1a90;
    piVar7 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar10 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar10 != 1) goto LAB_004e1a90;
  }
  pDVar4 = local_18;
  pDVar1 = local_18 + (*(int *)(local_18 + 8) + 4) * 4;
  pDVar12 = local_18 + (*(int *)(local_18 + 0xc) + 4) * 4;
  while (pDVar12 != pDVar1) {
    pDVar12 = pDVar12 + -4;
    FUN_005951ba(*(undefined4 *)pDVar12,0xc);
  }
  QListData::dispose(pDVar4);
LAB_004e1a90:
  local_8 = 4;
  piVar7 = (int *)FUN_00433ea0(param_1);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar7 = (int *)FUN_00433eb0(param_1);
    LOCK();
    iVar10 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar10 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  if (*(QMapNodeBase **)(param_1 + 0xc) != (QMapNodeBase *)0x0) {
    QMapDataBase::freeTree(param_1,*(QMapNodeBase **)(param_1 + 0xc),4);
  }
  QMapDataBase::freeData(param_1);
  ExceptionList = local_10;
  return;
}


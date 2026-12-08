// rea decompile_all
// name: FUN_004c9bf0
// address: 0x4c9bf0
// body: available
// range: 0x4c9bf0-0x4c9d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c9bf0(void)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int *piVar5;
  QMapDataBase *pQVar6;
  undefined4 uVar7;
  QWidget *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int **ppiVar8;
  int *local_1c;
  QMapDataBase *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pQVar6 = (QMapDataBase *)shared_null_exref;
  puStack_c = &LAB_005ab8ed;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (QMapDataBase *)shared_null_exref;
  ppiVar8 = &local_1c;
  local_8 = 0;
  local_14 = uVar2;
  pbVar3 = (byte *)QWidget::windowState(in_ECX);
  uVar7 = extraout_ECX;
  if ((*pbVar3 & 1) != 0) goto LAB_004c9cb4;
  puVar4 = (undefined4 *)FUN_004b5df0(&local_1c);
  local_18 = (QMapDataBase *)*puVar4;
  *puVar4 = shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar5 = (int *)FUN_00433ea0(pQVar6,ppiVar8,uVar2);
  if (*piVar5 == 0) {
LAB_004c9c89:
    if (*(QMapNodeBase **)(pQVar6 + 0xc) != (QMapNodeBase *)0x0) {
      QMapDataBase::freeTree(pQVar6,*(QMapNodeBase **)(pQVar6 + 0xc),4);
    }
    QMapDataBase::freeData(pQVar6);
  }
  else if (*piVar5 != -1) {
    piVar5 = (int *)FUN_00433eb0(pQVar6);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 == 1) goto LAB_004c9c89;
  }
  local_8 = local_8 & 0xffffff00;
  FUN_004b54d0();
  uVar7 = extraout_ECX_00;
  pQVar6 = local_18;
LAB_004c9cb4:
  local_1c = (int *)FUN_00433ea0(pQVar6,uVar7);
  pQVar6 = local_18;
  if (*local_1c == 0) {
    pQVar6 = QMapDataBase::createData();
    if (*(int *)(local_18 + 0xc) != 0) {
      uVar7 = FUN_004b6090(pQVar6);
      *(undefined4 *)(pQVar6 + 0xc) = uVar7;
      QMapNodeBase::setParent(*(QMapNodeBase **)(pQVar6 + 0xc),(QMapNodeBase *)(pQVar6 + 8));
      QMapDataBase::recalcMostLeftNode(pQVar6);
    }
  }
  else if (*local_1c != -1) {
    piVar5 = (int *)FUN_00433eb0(local_18);
    LOCK();
    *piVar5 = *piVar5 + 1;
    UNLOCK();
  }
  FUN_004e17e0(pQVar6);
  pQVar6 = local_18;
  local_8 = 2;
  if (*local_1c != 0) {
    if (*local_1c == -1) {
      ExceptionList = local_10;
      return;
    }
    piVar5 = (int *)FUN_00433eb0(local_18);
    LOCK();
    iVar1 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar1 != 1) {
      ExceptionList = local_10;
      return;
    }
  }
  if (*(QMapNodeBase **)(pQVar6 + 0xc) != (QMapNodeBase *)0x0) {
    QMapDataBase::freeTree(pQVar6,*(QMapNodeBase **)(pQVar6 + 0xc),4);
  }
  QMapDataBase::freeData(pQVar6);
  ExceptionList = local_10;
  return;
}


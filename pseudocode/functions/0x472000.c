// rea decompile_all
// name: FUN_00472000
// address: 0x472000
// body: available
// range: 0x472000-0x472359 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00472000(int *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  QHashData *pQVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  QHashData *pQVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  QVariant local_78 [16];
  int *local_68;
  undefined4 local_64;
  QVariant *local_60;
  QModelIndex local_5c [4];
  undefined8 local_58;
  QHashData *local_50;
  QHashData *local_4c;
  int local_48;
  QHashData *local_44;
  int *local_40;
  QString local_3c [4];
  QModelIndex local_38 [16];
  QVariant local_28 [16];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059fbb9;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  local_68 = param_1;
  local_64 = 0;
  iVar6 = *in_ECX;
  local_8 = 0;
  local_40 = param_1;
  local_14 = uVar2;
  uVar3 = QModelIndex::QModelIndex(local_5c);
  (**(code **)(iVar6 + 0x2c))(local_38,param_2,0,uVar3,uVar2);
  local_18 = 0;
  (**(code **)(*in_ECX + 0xa8))(&local_18);
  *param_1 = 0;
  local_8 = 1;
  *param_1 = (int)shared_null_exref;
  local_64 = 1;
  local_50 = (QHashData *)0x0;
  iVar6 = local_18 + 8;
  local_58 = (ulonglong)local_18;
  piVar4 = (int *)FUN_00433ea0(iVar6);
  if ((*piVar4 != 0) && (*piVar4 != -1)) {
    piVar4 = (int *)FUN_00433eb0(iVar6);
    LOCK();
    *piVar4 = *piVar4 + 1;
    UNLOCK();
  }
  local_4c = (QHashData *)local_58;
  pQVar5 = (QHashData *)local_58;
  if (((byte)((QHashData *)local_58)[0x20] & 1) == 0) {
    piVar4 = (int *)FUN_00433ea0(iVar6);
    if ((*piVar4 == 1) || (*piVar4 == 0)) {
      local_4c = (QHashData *)local_58;
      pQVar5 = (QHashData *)local_58;
    }
    else {
      pQVar5 = QHashData::detach_helper((QHashData *)local_58,FUN_0043c990,FUN_0043c8d0,0x10,4);
      local_4c = pQVar5;
      piVar4 = (int *)FUN_00433ea0(iVar6);
      if (*piVar4 == 0) {
LAB_0047212f:
        QHashData::free_helper((QHashData *)local_58,FUN_0043c8d0);
      }
      else if (*piVar4 != -1) {
        piVar4 = (int *)FUN_00433eb0(iVar6);
        LOCK();
        iVar6 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar6 == 1) goto LAB_0047212f;
      }
      local_58 = ZEXT48(pQVar5);
    }
  }
  iVar6 = *(int *)(pQVar5 + 0x18);
  piVar4 = *(int **)(pQVar5 + 4);
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    pQVar8 = (QHashData *)*piVar4;
    if ((QHashData *)*piVar4 != pQVar5) goto LAB_00472162;
    piVar4 = piVar4 + 1;
  }
  pQVar8 = pQVar5;
LAB_00472162:
  local_58 = CONCAT44(pQVar8,(QHashData *)local_58);
  local_8._0_1_ = 2;
  local_50 = pQVar5;
  if (pQVar8 == pQVar5) {
    piVar4 = local_40;
  }
  else {
    do {
      local_44 = (QHashData *)QHashData::nextNode((Node *)pQVar8);
      local_58 = CONCAT44(local_44,(QHashData *)local_58);
      uVar3 = *(undefined4 *)(pQVar8 + 8);
      local_50 = pQVar8;
      QModelIndex::data(local_38,(int)local_28);
      local_8._0_1_ = 3;
      QString::QString(local_3c,(QByteArray *)(pQVar8 + 0xc));
      piVar4 = local_40;
      local_8._0_1_ = 4;
      FUN_00471e10(uVar3);
      iVar6 = FUN_00471fa0(local_3c);
      if (iVar6 == 0) {
        local_60 = (QVariant *)QVariant::QVariant(local_78);
        local_8 = CONCAT31(local_8._1_3_,5);
        FUN_00471e10();
        local_48 = CONCAT31(local_48._1_3_,1);
        iVar11 = *(int *)(*piVar4 + 0xc);
        iVar9 = *piVar4 + 8;
        if (iVar11 == 0) {
LAB_0047224b:
          piVar4 = local_40;
          iVar6 = FUN_00471d20(local_3c,local_60,iVar9,local_48);
        }
        else {
          do {
            iVar9 = iVar11;
            bVar1 = operator<((QString *)(iVar9 + 0xc),local_3c);
            if (bVar1) {
              iVar11 = *(int *)(iVar9 + 8);
              local_48 = (uint)local_48._1_3_ << 8;
            }
            else {
              local_48 = CONCAT31(local_48._1_3_,1);
              iVar11 = *(int *)(iVar9 + 4);
              iVar6 = iVar9;
            }
          } while (iVar11 != 0);
          if ((iVar6 == 0) || (bVar1 = operator<(local_3c,(QString *)(iVar6 + 0xc)), bVar1))
          goto LAB_0047224b;
          QVariant::operator=((QVariant *)(iVar6 + 0x10),local_60);
          piVar4 = local_40;
        }
        local_8._0_1_ = 4;
        QVariant::~QVariant(local_78);
        pQVar5 = local_4c;
      }
      else {
        piVar4 = local_40;
      }
      QVariant::operator=((QVariant *)(iVar6 + 0x10),local_28);
      QString::~QString(local_3c);
      local_8._0_1_ = 2;
      QVariant::~QVariant(local_28);
      pQVar8 = local_44;
    } while (local_44 != pQVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  piVar7 = (int *)FUN_00433ea0(pQVar5 + 8);
  if (*piVar7 == 0) {
LAB_004722df:
    pcVar10 = free_helper_exref;
    QHashData::free_helper((QHashData *)local_58,FUN_0043c8d0);
  }
  else {
    if (*piVar7 != -1) {
      piVar7 = (int *)FUN_00433eb0(pQVar5 + 8);
      LOCK();
      iVar6 = *piVar7;
      *piVar7 = *piVar7 + -1;
      UNLOCK();
      if (iVar6 == 1) goto LAB_004722df;
    }
    pcVar10 = free_helper_exref;
  }
  iVar6 = local_18 + 8;
  local_8 = 7;
  piVar7 = (int *)FUN_00433ea0(iVar6);
  if (*piVar7 != 0) {
    if (*piVar7 == -1) {
      ExceptionList = local_10;
      return piVar4;
    }
    piVar7 = (int *)FUN_00433eb0(iVar6);
    LOCK();
    iVar6 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar6 != 1) {
      ExceptionList = local_10;
      return piVar4;
    }
  }
  (*pcVar10)(FUN_0043c8d0);
  ExceptionList = local_10;
  return piVar4;
}


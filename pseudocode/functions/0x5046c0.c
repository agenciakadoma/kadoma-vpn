// rea decompile_all
// name: FUN_005046c0
// address: 0x5046c0
// body: available
// range: 0x5046c0-0x504813 inclusive
// range: 0x504ac8-0x504afa inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005046c0(QWidget *param_1,QTypedArrayData<unsigned_short> *param_2)

{
  short sVar1;
  undefined *puVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  QWidget *pQVar9;
  char *pcVar10;
  QClipboard *this;
  undefined4 *puVar11;
  FocusReason FVar12;
  undefined4 uVar13;
  QWidget *in_ECX;
  char *pcVar14;
  QKeyEvent *pQVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  QString *pQVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  undefined1 *puVar22;
  Mode MVar23;
  undefined4 uVar24;
  undefined1 auStack_44 [28];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [4];
  QWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  pvVar3 = ExceptionList;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_005b2f16;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (uint)(auStack_18 + 0x14);
  ExceptionList = &local_10;
  iVar6 = 0;
  LOCK();
  iVar7 = *(int *)(in_ECX + 0x50);
  if (iVar7 == 0) {
    *(int *)(in_ECX + 0x50) = 0;
  }
  else {
    iVar6 = iVar7;
  }
  UNLOCK();
  if (iVar6 == 0) {
    ExceptionList = pvVar3;
    return 0;
  }
  local_14 = in_ECX + 0x48;
  iVar7 = 0;
  LOCK();
  if (*(int *)local_14 == 0) {
    *(int *)local_14 = 0;
  }
  else {
    iVar7 = *(int *)local_14;
  }
  UNLOCK();
  if (iVar7 == 0) {
    ExceptionList = pvVar3;
    return 0;
  }
  if ((*(int *)(in_ECX + 0x84) == 0) ||
     (piVar8 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4,uVar5), *piVar8 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x88);
  }
  if (param_1 != pQVar9) {
    if ((*(int *)(in_ECX + 0x8c) == 0) ||
       (piVar8 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x8c) + 4,uVar5), *piVar8 == 0)) {
      pQVar9 = (QWidget *)0x0;
    }
    else {
      pQVar9 = *(QWidget **)(in_ECX + 0x90);
    }
    if ((param_1 != pQVar9) && (param_1 != in_ECX)) {
      pQVar9 = (QWidget *)FUN_00503ff0();
      pQVar15 = (QKeyEvent *)param_2;
      if (param_1 == pQVar9) {
        sVar1 = *(short *)(param_2 + 8);
        if (sVar1 != 0x7f) {
          if (sVar1 == 0x80) {
            QToolTip::hideText();
            QWidget::update(in_ECX);
            ExceptionList = local_10;
            return 1;
          }
          if (sVar1 != 0x81) goto switchD_005049b1_caseD_1000003;
        }
        FUN_00506d80();
        FUN_00522760();
        QWidget::update(in_ECX);
        ExceptionList = local_10;
        return 1;
      }
      goto switchD_005049b1_caseD_1000003;
    }
  }
  pQVar15 = (QKeyEvent *)param_2;
  switch(*(undefined2 *)(param_2 + 8)) {
  case 2:
    (**(code **)(*(int *)(in_ECX + 0x18) + 0x24))(0);
    ExceptionList = local_10;
    return 1;
  case 4:
    if (*(int *)(param_2 + 0x48) == 1) {
switchD_005049b1_caseD_1000004:
      if (*(int *)(in_ECX + 0x68) == 1) {
        uVar13 = FUN_0049b330();
        uVar13 = FUN_00449120(uVar13);
        FUN_004aed30(uVar13);
        ExceptionList = local_10;
        return 1;
      }
      ExceptionList = local_10;
      return 1;
    }
    break;
  case 6:
    puVar2 = *(undefined **)(param_2 + 0x18);
    if ((int)puVar2 < 0x1000002) {
      if (puVar2 == &DAT_01000001) goto switchD_005049b1_caseD_1000002;
      if (puVar2 == (undefined *)0x2d) {
        puVar20 = auStack_28;
        FUN_00477a40(puVar20);
        puVar11 = (undefined4 *)FUN_0056ee80(puVar20);
        FUN_005226c0(*puVar11,puVar11[1],puVar11[2],puVar11[3]);
        ExceptionList = local_10;
        return 1;
      }
      if (puVar2 == (undefined *)0x43) {
        puVar20 = auStack_18;
        piVar8 = (int *)QKeyEvent::modifiers((QKeyEvent *)param_2);
        if (*piVar8 == 0x4000000) {
          puVar22 = auStack_44;
          FUN_00504050(puVar22,puVar20);
          FUN_0056bf00(puVar22);
          uStack_8 = 0;
          pcVar10 = (char *)FUN_0052e1f0();
          if (pcVar10 == (char *)0x0) {
            iVar7 = -1;
          }
          else {
            pcVar14 = pcVar10;
            do {
              cVar4 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar4 != '\0');
            iVar7 = (int)pcVar14 - (int)(pcVar10 + 1);
          }
          param_2 = QString::fromAscii_helper(pcVar10,iVar7);
          pQVar19 = (QString *)&param_2;
          uStack_8 = CONCAT31(uStack_8._1_3_,1);
          MVar23 = 0;
          this = QGuiApplication::clipboard();
          QClipboard::setText(this,pQVar19,MVar23);
          QString::~QString((QString *)&param_2);
          FUN_0052e070();
          ExceptionList = local_10;
          return 1;
        }
      }
    }
    else {
      switch(puVar2) {
      case (undefined *)0x1000002:
switchD_005049b1_caseD_1000002:
        (**(code **)(*(int *)(in_ECX + 0x18) + 0x1c))(0);
        iVar7 = FUN_00504020();
        QWidget::setFocus(*(QWidget **)(iVar7 + 0x108),1);
        ExceptionList = local_10;
        return 1;
      case (undefined *)0x1000004:
      case (undefined *)0x1000005:
        goto switchD_005049b1_caseD_1000004;
      case (undefined *)0x1000007:
        iVar6 = 0;
        LOCK();
        iVar7 = *(int *)(in_ECX + 0x50);
        if (iVar7 == 0) {
          *(int *)(in_ECX + 0x50) = 0;
        }
        else {
          iVar6 = iVar7;
        }
        UNLOCK();
        if (iVar6 == 0) {
          ExceptionList = local_10;
          return 0;
        }
        FUN_00477a40();
        cVar4 = FUN_005840e0();
        if (cVar4 == '\0') {
          ExceptionList = local_10;
          return 1;
        }
        uVar13 = *(undefined4 *)(in_ECX + 0x58);
        uVar24 = *(undefined4 *)(in_ECX + 0x5c);
        puVar20 = auStack_28;
        FUN_00477a40(puVar20,uVar13,uVar24);
        puVar11 = (undefined4 *)FUN_0056ee80(puVar20);
        uVar16 = *puVar11;
        uVar17 = puVar11[1];
        uVar18 = puVar11[2];
        uVar21 = puVar11[3];
        FUN_00504020(uVar16,uVar17,uVar18,uVar21);
        FUN_004cc8e0(uVar16,uVar17,uVar18,uVar21,uVar13,uVar24);
        ExceptionList = local_10;
        return 1;
      case (undefined *)0x1000012:
        iVar7 = FUN_004b5790();
        (**(code **)(*(int *)(iVar7 + 0x18) + 0x24))(7);
        ExceptionList = local_10;
        return 1;
      }
    }
    break;
  case 8:
    FVar12 = QFocusEvent::reason((QFocusEvent *)param_2);
    if (((FVar12 != 4) && (FVar12 != 8)) && (cVar4 = FUN_004f7090(), cVar4 == '\0')) {
      (**(code **)(*(int *)(in_ECX + 0x18) + 0x1c))(1);
      (**(code **)(*(int *)(in_ECX + 0x18) + 4))();
      FUN_004f7f10(in_ECX);
    }
    break;
  case 10:
  case 0xb:
  case 0x7f:
  case 0x80:
  case 0x81:
    QWidget::update(in_ECX);
    uVar13 = FUN_004f6760(param_1,pQVar15);
    ExceptionList = local_10;
    return uVar13;
  }
switchD_005049b1_caseD_1000003:
  uVar13 = FUN_004f6760(param_1,pQVar15);
  ExceptionList = local_10;
  return uVar13;
}


// rea decompile_all
// name: FUN_0048c1a0
// address: 0x48c1a0
// body: available
// range: 0x48c1a0-0x48c828 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0048c1a0(QObject *param_1,QEvent *param_2)

{
  QDialog *pQVar1;
  void *pvVar2;
  QEvent *pQVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  QAction *pQVar8;
  undefined4 *puVar9;
  QString *pQVar10;
  QObject *pQVar11;
  QDialog *in_ECX;
  undefined1 auStackY_124 [128];
  QString aQStack_76 [2];
  QString local_64 [4];
  QString local_60 [4];
  undefined1 *local_5c;
  undefined1 *local_58;
  QEvent *local_54;
  undefined4 *local_50;
  QString local_4c [4];
  undefined1 *local_48;
  uint local_44;
  char local_3d;
  undefined **local_3c;
  code *local_38;
  QMenu local_34 [24];
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3481;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  pQVar1 = in_ECX + 0x118;
  local_54 = param_2;
  iVar6 = 0;
  local_44 = 0;
  LOCK();
  if (*(int *)pQVar1 == 0) {
    *(int *)pQVar1 = 0;
  }
  else {
    iVar6 = *(int *)pQVar1;
  }
  UNLOCK();
  if (iVar6 == 0) {
    ExceptionList = pvVar2;
    return iVar6 != 0;
  }
  if ((*(int *)(in_ECX + 0x140) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
    pQVar11 = (QObject *)0x0;
  }
  else {
    pQVar11 = *(QObject **)(in_ECX + 0x144);
  }
  if ((param_1 == pQVar11) && (*(short *)(local_54 + 8) == 0x52)) {
    LOCK();
    if (*(int *)pQVar1 == 0) {
      *(int *)pQVar1 = 0;
    }
    UNLOCK();
    cVar4 = FUN_005840e0();
    if (cVar4 != '\0') {
      QMenu::QMenu(local_34,(QWidget *)0x0);
      local_8 = 0;
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)local_18,"Copy &Link Location",0);
      local_8._0_1_ = 1;
      pQVar8 = QMenu::addAction(local_34,local_18);
      local_8 = (uint)local_8._1_3_ << 8;
      QString::~QString(local_18);
      local_38 = triggered_exref;
      local_50 = (undefined4 *)FUN_0059547c();
      if (local_50 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        *local_50 = 1;
        local_50[1] = FUN_0048c830;
        local_50[2] = in_ECX;
        puVar9 = local_50;
      }
      QObject::connectImpl
                ((QObject *)&local_44,(void **)pQVar8,(QObject *)&local_38,(void **)pQVar8,
                 (QSlotObjectBase *)0x0,(ConnectionType)puVar9,(int *)0x1,(QMetaObject *)0x0);
      local_8 = CONCAT31(local_8._1_3_,2);
      if ((local_44 == 0) ||
         (bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_44), !bVar5)) {
        iVar6 = -1;
      }
      else {
        iVar6 = 0;
      }
      local_8 = local_8 & 0xffffff00;
      QMetaObject::Connection::~Connection((Connection *)&local_44);
      if (iVar6 != -1) {
        QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)local_4c,"Edit",0);
        local_8._0_1_ = 3;
        pQVar8 = QMenu::addAction(local_34,local_4c);
        local_8 = (uint)local_8._1_3_ << 8;
        QString::~QString(local_4c);
        local_38 = triggered_exref;
        local_50 = (undefined4 *)FUN_0059547c();
        if (local_50 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          *local_50 = 1;
          local_50[1] = FUN_0048c980;
          local_50[2] = in_ECX;
          puVar9 = local_50;
        }
        QObject::connectImpl
                  ((QObject *)&local_1c,(void **)pQVar8,(QObject *)&local_38,(void **)pQVar8,
                   (QSlotObjectBase *)0x0,(ConnectionType)puVar9,(int *)0x1,(QMetaObject *)0x0);
        local_8 = CONCAT31(local_8._1_3_,4);
        if ((local_1c == 0) ||
           (bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c), !bVar5)) {
          iVar6 = -1;
        }
        else {
          iVar6 = 0;
        }
        local_8 = local_8 & 0xffffff00;
        QMetaObject::Connection::~Connection((Connection *)&local_1c);
        if (iVar6 != -1) {
          QMenu::exec(local_34,(QPoint *)(local_54 + 0x1c),(QAction *)0x0);
          QMenu::~QMenu(local_34);
          ExceptionList = local_10;
          return true;
        }
      }
      QMenu::~QMenu(local_34);
      ExceptionList = local_10;
      return false;
    }
  }
  pQVar3 = local_54;
  if (*(short *)(local_54 + 8) == 4) {
    if ((*(int *)(in_ECX + 0x140) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar11 = (QObject *)0x0;
    }
    else {
      pQVar11 = *(QObject **)(in_ECX + 0x144);
    }
    if (param_1 == pQVar11) {
      FUN_0048cff0();
      ExceptionList = local_10;
      return true;
    }
  }
  if ((*(int *)(in_ECX + 0x148) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
    pQVar11 = (QObject *)0x0;
  }
  else {
    pQVar11 = *(QObject **)(in_ECX + 0x14c);
  }
  if (param_1 != pQVar11) {
    if ((*(int *)(in_ECX + 0x140) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar11 = (QObject *)0x0;
    }
    else {
      pQVar11 = *(QObject **)(in_ECX + 0x144);
    }
    if (param_1 != pQVar11) goto LAB_0048c7ff;
  }
  if (*(short *)(pQVar3 + 8) == 10) {
    QString::QString(local_18);
    local_8 = 5;
    if ((*(int *)(in_ECX + 0x140) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar11 = (QObject *)0x0;
    }
    else {
      pQVar11 = *(QObject **)(in_ECX + 0x144);
    }
    pQVar1 = in_ECX + 0x118;
    if (param_1 == pQVar11) {
      local_5c = aQStack_76 + -10;
      local_38 = (code *)(aQStack_76 + -10);
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      FUN_0056edd0();
      FUN_0050eed0();
      local_38 = (code *)(aQStack_76 + -0xe);
      local_8._0_1_ = 6;
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      FUN_0056edd0(auStackY_124 + 0x94);
      FUN_0050eed0(local_38);
      local_8 = CONCAT31(local_8._1_3_,5);
      pQVar10 = (QString *)FUN_0048c010();
      QString::operator=(local_18,pQVar10);
      pQVar10 = (QString *)&local_48;
    }
    else {
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      iVar6 = FUN_0056edb0();
      local_58 = aQStack_76 + -10;
      QString::QString(aQStack_76 + -10,(QString *)(iVar6 + 4));
      local_5c = aQStack_76 + -0xe;
      local_8._0_1_ = 8;
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)(aQStack_76 + -0xe),"Go to community"
                      ,0);
      local_44 = 0x80;
      local_8._0_1_ = 7;
      pQVar10 = (QString *)FUN_0048c010();
      QString::operator=(local_18,pQVar10);
      QString::~QString((QString *)&local_48);
      local_8 = CONCAT31(local_8._1_3_,5);
      pQVar10 = (QString *)&local_38;
      local_3c = FamRT::CUniversalString::vftable;
    }
    QString::~QString(pQVar10);
    pQVar11 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,param_1);
    if (pQVar11 == (QObject *)0x0) {
LAB_0048c7a6:
      local_3d = '\0';
    }
    else {
      pQVar10 = (QString *)QLabel::text((QLabel *)pQVar11);
      local_44 = local_44 | 1;
      bVar5 = operator==(pQVar10,local_18);
      local_3d = '\x01';
      if (bVar5) goto LAB_0048c7a6;
    }
    if ((local_44 & 1) != 0) {
      QString::~QString((QString *)&local_50);
    }
    if (local_3d != '\0') {
      QLabel::setText((QLabel *)pQVar11,local_18);
    }
    QCursor::QCursor((QCursor *)local_4c,0xd);
    local_8 = CONCAT31(local_8._1_3_,9);
    QWidget::setCursor((QWidget *)pQVar11,(QCursor *)local_4c);
    QCursor::~QCursor((QCursor *)local_4c);
    pQVar10 = local_18;
  }
  else {
    if (*(short *)(pQVar3 + 8) != 0xb) goto LAB_0048c7ff;
    QString::QString((QString *)&local_1c);
    local_8 = 10;
    if ((*(int *)(in_ECX + 0x140) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar11 = (QObject *)0x0;
    }
    else {
      pQVar11 = *(QObject **)(in_ECX + 0x144);
    }
    pQVar1 = in_ECX + 0x118;
    if (param_1 == pQVar11) {
      local_50 = (undefined4 *)(aQStack_76 + -10);
      local_38 = (code *)(aQStack_76 + -10);
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      FUN_0056edd0();
      FUN_0050eed0();
      local_38 = (code *)(aQStack_76 + -0xe);
      local_8._0_1_ = 0xb;
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      FUN_0056edd0(auStackY_124 + 0x94);
      FUN_0050eed0(local_38);
      local_8 = CONCAT31(local_8._1_3_,10);
      pQVar10 = (QString *)FUN_0048c010();
      QString::operator=((QString *)&local_1c,pQVar10);
      pQVar10 = local_4c;
    }
    else {
      LOCK();
      if (*(int *)pQVar1 == 0) {
        *(int *)pQVar1 = 0;
      }
      UNLOCK();
      iVar6 = FUN_0056edb0();
      local_50 = (undefined4 *)(aQStack_76 + -10);
      QString::QString(aQStack_76 + -10,(QString *)(iVar6 + 4));
      local_48 = aQStack_76 + -0xe;
      local_8._0_1_ = 0xd;
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)(aQStack_76 + -0xe),"Go to community"
                      ,0);
      local_8._0_1_ = 0xc;
      pQVar10 = (QString *)FUN_0048c010();
      QString::operator=((QString *)&local_1c,pQVar10);
      QString::~QString(local_60);
      local_8 = CONCAT31(local_8._1_3_,10);
      pQVar10 = local_64;
    }
    QString::~QString(pQVar10);
    pQVar11 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,param_1);
    if (pQVar11 != (QObject *)0x0) {
      QLabel::setText((QLabel *)pQVar11,(QString *)&local_1c);
    }
    pQVar10 = (QString *)&local_1c;
  }
  local_8 = 0xffffffff;
  QString::~QString(pQVar10);
LAB_0048c7ff:
  bVar5 = QDialog::eventFilter(in_ECX,param_1,local_54);
  ExceptionList = local_10;
  return bVar5;
}


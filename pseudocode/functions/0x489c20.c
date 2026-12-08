// rea decompile_all
// name: FUN_00489c20
// address: 0x489c20
// body: available
// range: 0x489c20-0x48ae13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QWidget * FUN_00489c20(int param_1,int param_2)

{
  QLabel *pQVar1;
  undefined4 *puVar2;
  void *pvVar3;
  char cVar4;
  bool bVar5;
  DWORD dwErrCode;
  QLayout *pQVar6;
  QSize *this;
  int iVar7;
  QLineEdit *pQVar8;
  QLabel *pQVar9;
  ExternalRefCountData *pEVar10;
  int *piVar11;
  QHBoxLayout *pQVar12;
  int iVar13;
  QString *pQVar14;
  Connection *pCVar15;
  QWidget *in_ECX;
  QWidget *pQVar16;
  undefined4 uVar17;
  QObject *pQVar18;
  QWidget *pQVar19;
  undefined1 auStackY_178 [128];
  QLayout *pQVar20;
  QWidget *pQVar21;
  QLabel aQStack_b6 [2];
  QString local_a0 [4];
  undefined **local_9c;
  QString local_98 [4];
  undefined **local_94;
  QString local_90 [4];
  undefined **local_8c;
  QString local_88 [4];
  undefined **local_84;
  QString local_80 [4];
  undefined **local_7c;
  QString local_78 [4];
  QString local_74 [4];
  QString local_70 [4];
  QString local_6c [4];
  QCursor local_68 [4];
  QString local_64 [4];
  QTypedArrayData<unsigned_short> *local_60;
  QTypedArrayData<unsigned_short> *local_5c;
  int local_58;
  QString local_54 [4];
  QWidget *local_50;
  int local_4c;
  QString *local_48;
  QObject *local_44;
  QString *local_40;
  int local_3c;
  undefined **local_38;
  QHBoxLayout *local_34;
  QLabel *local_30;
  QLabel *local_2c;
  QObject *local_28;
  QObject *local_24;
  QString local_20 [4];
  QString local_1c [4];
  void *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3160;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_58 = param_1;
  local_3c = param_2;
  local_24 = (QObject *)0x0;
  local_50 = in_ECX;
  FUN_0047ca50();
  *(undefined ***)in_ECX = CDlgNetworkProperties::vftable;
  pQVar21 = in_ECX + 0x118;
  *(undefined ***)(in_ECX + 8) = CDlgNetworkProperties::vftable;
  local_8 = 0;
  *(int *)pQVar21 = 0;
  if (param_2 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = param_2 + 8;
    if (iVar13 != 0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  puVar2 = *(undefined4 **)pQVar21;
  *(int *)pQVar21 = iVar13;
  UNLOCK();
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    piVar11 = puVar2 + 1;
    iVar13 = *piVar11;
    *piVar11 = *piVar11 + -1;
    UNLOCK();
    if (iVar13 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar2)();
      SetLastError(dwErrCode);
      in_ECX = local_50;
    }
  }
  *(undefined4 *)(in_ECX + 0x11c) = 0;
  *(undefined4 *)(in_ECX + 0x120) = 0;
  *(undefined4 *)(in_ECX + 0x124) = 0;
  *(undefined4 *)(in_ECX + 0x128) = 0;
  *(undefined4 *)(in_ECX + 300) = 0;
  *(undefined4 *)(in_ECX + 0x130) = 0;
  *(undefined4 *)(in_ECX + 0x134) = 0;
  *(undefined4 *)(in_ECX + 0x138) = 0;
  *(undefined4 *)(in_ECX + 0x13c) = 0;
  pQVar21 = in_ECX + 0x140;
  *(int *)pQVar21 = 0;
  *(undefined4 *)(in_ECX + 0x144) = 0;
  pQVar1 = (QLabel *)(in_ECX + 0x148);
  *(int *)pQVar1 = 0;
  *(undefined4 *)(in_ECX + 0x14c) = 0;
  local_30 = pQVar1;
  QString::QString((QString *)(in_ECX + 0x154));
  *(undefined ***)(in_ECX + 0x150) = rvpn::CDiscordLink::vftable;
  local_8._0_1_ = 8;
  FUN_0048d2d0();
  cVar4 = FUN_004f8140();
  if (cVar4 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    pQVar6 = (QLayout *)(*(uint *)(*(int *)(in_ECX + 0x14) + 8) & 0xfffeffff);
    QWidget::setWindowFlags(in_ECX);
    local_28 = (QObject *)QString::fromAscii_helper("",0);
    local_8._0_1_ = 9;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_28);
    local_8 = CONCAT31(local_8._1_3_,8);
    QString::~QString((QString *)&local_28);
    QWidget::windowHandle(in_ECX);
    FUN_00508010();
    FUN_00437ae0();
    FUN_0056edd0();
    cVar4 = FUN_0052dfb0();
    if ((cVar4 == '\0') || (cVar4 = FUN_005840e0(), cVar4 != '\0')) {
      local_24 = (QObject *)0x0;
      local_38 = FamRT::CUniversalString::vftable;
      QString::~QString((QString *)&local_34);
      local_30 = (QLabel *)FUN_00595419();
      local_8._0_1_ = 10;
      if (local_30 == (QLabel *)0x0) {
        local_28 = (QObject *)0x0;
      }
      else {
        local_28 = (QObject *)local_30;
        QLabel::QLabel(local_30);
        *(undefined ***)local_28 = QLabel::vftable;
        *(undefined ***)(local_28 + 8) = QLabel::vftable;
      }
      local_8 = CONCAT31(local_8._1_3_,8);
      if (local_28 == (QObject *)0x0) {
        pEVar10 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar10 = QtSharedPointer::ExternalRefCountData::getAndRef(local_28);
      }
      local_18 = *(void **)pQVar21;
      *(ExternalRefCountData **)pQVar21 = pEVar10;
      *(QObject **)(in_ECX + 0x144) = local_28;
      if (local_18 != (void *)0x0) {
        piVar11 = (int *)FUN_00433eb0();
        LOCK();
        iVar13 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar13 == 1) {
          free(local_18);
        }
      }
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        local_28 = (QObject *)0x0;
      }
      else {
        local_28 = *(QObject **)(in_ECX + 0x144);
      }
      pQVar20 = (QLayout *)&local_38;
      this = (QSize *)(**(code **)(**(int **)(in_ECX + 0xe4) + 0x30))();
      iVar13 = QSize::height(this);
      QWidget::setMinimumHeight((QWidget *)local_28,iVar13);
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x144);
      }
      QLabel::setTextFormat(pQVar9,1);
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x144);
      }
      pQVar19 = (QWidget *)0xc;
      QLabel::setTextInteractionFlags(pQVar9);
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x144);
      }
      QLabel::setOpenExternalLinks(pQVar9,true);
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar16 = (QWidget *)0x0;
      }
      else {
        pQVar16 = *(QWidget **)(in_ECX + 0x144);
      }
      QWidget::setFocusPolicy(pQVar16,0);
      local_34 = (QHBoxLayout *)FUN_00595419();
      local_8._0_1_ = 0xb;
      if (local_34 == (QHBoxLayout *)0x0) {
        local_28 = (QObject *)0x0;
      }
      else {
        local_28 = (QObject *)local_34;
        QHBoxLayout::QHBoxLayout(local_34);
        *(undefined ***)local_28 = QHBoxLayout::vftable;
        *(undefined ***)(local_28 + 8) = QHBoxLayout::vftable;
      }
      local_8 = CONCAT31(local_8._1_3_,8);
      if (*(int *)pQVar21 != 0) {
        FUN_00433ea0();
      }
      QBoxLayout::addWidget((QBoxLayout *)local_28);
      QBoxLayout::addStretch((QBoxLayout *)local_28,0);
      if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar18 = (QObject *)0x0;
      }
      else {
        pQVar18 = *(QObject **)(in_ECX + 0x144);
      }
      QObject::installEventFilter(pQVar18,(QObject *)in_ECX);
      cVar4 = FUN_005840e0();
      if (cVar4 != '\0') {
        local_34 = (QHBoxLayout *)FUN_00595419();
        local_8._0_1_ = 0xc;
        if (local_34 == (QHBoxLayout *)0x0) {
          local_24 = (QObject *)0x0;
        }
        else {
          local_24 = (QObject *)local_34;
          QPushButton::QPushButton((QPushButton *)local_34,in_ECX);
          *(undefined ***)local_24 = QPushButton::vftable;
          *(undefined ***)(local_24 + 8) = QPushButton::vftable;
        }
        local_8 = CONCAT31(local_8._1_3_,8);
        if (local_24 == (QObject *)0x0) {
          pEVar10 = (ExternalRefCountData *)0x0;
        }
        else {
          pEVar10 = QtSharedPointer::ExternalRefCountData::getAndRef(local_24);
        }
        pvVar3 = *(void **)(in_ECX + 0x138);
        *(ExternalRefCountData **)(in_ECX + 0x138) = pEVar10;
        *(QObject **)(in_ECX + 0x13c) = local_24;
        local_24 = pvVar3;
        if (pvVar3 != (void *)0x0) {
          piVar11 = (int *)FUN_00433eb0();
          LOCK();
          iVar13 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar13 == 1) {
            free(local_24);
          }
        }
        local_5c = QString::fromAscii_helper("BEditDiscord",0xc);
        local_8 = CONCAT31(local_8._1_3_,0xd);
        if ((*(int *)(in_ECX + 0x138) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar18 = (QObject *)0x0;
        }
        else {
          pQVar18 = *(QObject **)(in_ECX + 0x13c);
        }
        QObject::setObjectName(pQVar18,(QString *)&local_5c);
        local_8._0_1_ = 8;
        QString::~QString((QString *)&local_5c);
        iVar13 = -1;
        QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)&local_44,"Edit",0);
        local_24 = (QObject *)0x10;
        local_8 = CONCAT31(local_8._1_3_,0xe);
        if ((*(int *)(in_ECX + 0x138) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar16 = (QWidget *)0x0;
        }
        else {
          pQVar16 = *(QWidget **)(in_ECX + 0x13c);
        }
        QWidget::setToolTip(pQVar16,(QString *)&local_44);
        local_8 = CONCAT31(local_8._1_3_,8);
        QString::~QString((QString *)&local_44);
        if ((*(int *)(in_ECX + 0x138) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(undefined4 *)(in_ECX + 0x13c);
        }
        pCVar15 = (Connection *)FUN_00489b90(&local_48,uVar17,clicked_exref,0,in_ECX,FUN_0048cff0);
        local_8._0_1_ = 0xf;
        if (*(int *)pCVar15 != 0) {
          QMetaObject::Connection::isConnected_helper(pCVar15);
        }
        QMetaObject::Connection::~Connection((Connection *)&local_48);
        local_34 = (QHBoxLayout *)FUN_00595419();
        local_8._0_1_ = 0x10;
        if (local_34 == (QHBoxLayout *)0x0) {
          local_44 = (QObject *)0x0;
        }
        else {
          local_44 = (QObject *)FUN_00481c70();
        }
        local_8 = CONCAT31(local_8._1_3_,8);
        if (local_44 == (QObject *)0x0) {
          pEVar10 = (ExternalRefCountData *)0x0;
        }
        else {
          pEVar10 = QtSharedPointer::ExternalRefCountData::getAndRef(local_44);
        }
        local_48 = *(QString **)(in_ECX + 0x130);
        *(ExternalRefCountData **)(in_ECX + 0x130) = pEVar10;
        *(QObject **)(in_ECX + 0x134) = local_44;
        if (local_48 != (QString *)0x0) {
          piVar11 = (int *)FUN_00433eb0();
          LOCK();
          iVar7 = *piVar11;
          *piVar11 = *piVar11 + -1;
          UNLOCK();
          if (iVar7 == 1) {
            free(local_48);
          }
        }
        local_60 = QString::fromAscii_helper("LEDiscord",9);
        local_8 = CONCAT31(local_8._1_3_,0x11);
        if ((*(int *)(in_ECX + 0x130) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar18 = (QObject *)0x0;
        }
        else {
          pQVar18 = *(QObject **)(in_ECX + 0x134);
        }
        QObject::setObjectName(pQVar18,(QString *)&local_60);
        local_8 = CONCAT31(local_8._1_3_,8);
        QString::~QString((QString *)&local_60);
        if ((*(int *)(in_ECX + 0x130) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar18 = (QObject *)0x0;
        }
        else {
          pQVar18 = *(QObject **)(in_ECX + 0x134);
        }
        QObject::installEventFilter(pQVar18,(QObject *)in_ECX);
        if ((*(int *)pQVar21 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar21 = (QWidget *)0x0;
        }
        else {
          pQVar21 = *(QWidget **)(in_ECX + 0x144);
        }
        QWidget::setContextMenuPolicy(pQVar21,3);
        local_48 = (QString *)FUN_0050ee90();
        local_8 = CONCAT31(local_8._1_3_,0x12);
        if ((*(int *)(in_ECX + 0x130) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar8 = (QLineEdit *)0x0;
        }
        else {
          pQVar8 = *(QLineEdit **)(in_ECX + 0x134);
        }
        QLineEdit::setPlaceholderText(pQVar8,local_48);
        local_8 = CONCAT31(local_8._1_3_,8);
        QString::~QString(local_54);
        if ((*(int *)(in_ECX + 0x130) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(undefined4 *)(in_ECX + 0x134);
        }
        QBoxLayout::addWidget((QBoxLayout *)local_28,uVar17);
        if ((*(int *)(in_ECX + 0x138) == 0) ||
           (piVar11 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x138) + 4), *piVar11 == 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(undefined4 *)(in_ECX + 0x13c);
        }
        QBoxLayout::addWidget((QBoxLayout *)local_28,uVar17,0,0);
        iVar7 = *(int *)(in_ECX + 0x130);
        if ((iVar7 == 0) || (piVar11 = (int *)FUN_00433ea0(iVar7 + 4), *piVar11 == 0)) {
          uVar17 = 0;
        }
        else {
          uVar17 = *(undefined4 *)(in_ECX + 0x134);
        }
        pQVar18 = local_28;
        iVar7 = (**(code **)(*(int *)local_28 + 0x38))(uVar17,1);
        QBoxLayout::setStretch((QBoxLayout *)pQVar18,iVar7,iVar13);
        LOCK();
        if (*(int *)(in_ECX + 0x118) == 0) {
          *(int *)(in_ECX + 0x118) = 0;
        }
        UNLOCK();
        FUN_0056edd0();
        cVar4 = FUN_0052dfb0();
        local_7c = FamRT::CUniversalString::vftable;
        QString::~QString(local_78);
        if (cVar4 == '\0') {
          pQVar21 = in_ECX + 0x118;
          LOCK();
          if (*(int *)pQVar21 == 0) {
            *(int *)pQVar21 = 0;
          }
          UNLOCK();
          FUN_0056edd0(auStackY_178 + 0x98);
          pQVar14 = (QString *)FUN_0050eed0(&local_40);
          local_8._0_1_ = 0x13;
          pQVar8 = (QLineEdit *)FUN_0048b260();
          QLineEdit::setText(pQVar8,pQVar14);
          local_8 = CONCAT31(local_8._1_3_,8);
          QString::~QString((QString *)&local_40);
          LOCK();
          if (*(int *)pQVar21 == 0) {
            *(int *)pQVar21 = 0;
          }
          UNLOCK();
          FUN_0056edd0();
          FUN_0052de60();
          local_84 = FamRT::CUniversalString::vftable;
          QString::~QString(local_80);
          FUN_0048d0e0();
        }
        else {
          FUN_0048cff0();
        }
      }
      pQVar9 = (QLabel *)FUN_00595419();
      local_8._0_1_ = 0x14;
      local_34 = (QHBoxLayout *)pQVar9;
      if (pQVar9 != (QLabel *)0x0) {
        QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)local_64,"Discord:",0);
        local_24 = (QObject *)((uint)local_24 | 0x22);
        local_8 = CONCAT31(local_8._1_3_,0x15);
        QLabel::QLabel(pQVar9,local_64);
        *(undefined ***)pQVar9 = QLabel::vftable;
        *(undefined ***)(pQVar9 + 8) = QLabel::vftable;
      }
      local_8 = 8;
      if (((uint)local_24 & 2) != 0) {
        local_24 = (QObject *)((uint)local_24 & 0xfffffffd);
        QString::~QString(local_64);
      }
      iVar13 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x3c))();
      QFormLayout::insertRow(*(QFormLayout **)(in_ECX + 0x90),iVar13,pQVar19,pQVar20);
      LOCK();
      if (*(int *)(in_ECX + 0x118) == 0) {
        *(int *)(in_ECX + 0x118) = 0;
      }
      UNLOCK();
      FUN_0056edd0();
      cVar4 = FUN_0052dfb0();
      local_8c = FamRT::CUniversalString::vftable;
      QString::~QString(local_88);
      if (cVar4 == '\0') {
        pQVar21 = in_ECX + 0x118;
        LOCK();
        if (*(int *)pQVar21 == 0) {
          *(int *)pQVar21 = 0;
        }
        UNLOCK();
        local_40 = (QString *)(aQStack_b6 + -0x12);
        local_34 = (QHBoxLayout *)(aQStack_b6 + -0x12);
        FUN_0056edd0();
        FUN_0050eed0();
        local_40 = (QString *)(aQStack_b6 + -0x16);
        local_8._0_1_ = 0x17;
        LOCK();
        if (*(int *)pQVar21 == 0) {
          *(int *)pQVar21 = 0;
        }
        UNLOCK();
        FUN_0056edd0();
        FUN_0050eed0();
        local_8._0_1_ = 8;
        FUN_0048c010();
        local_8 = CONCAT31(local_8._1_3_,0x18);
        if ((*(int *)(in_ECX + 0x140) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar9 = (QLabel *)0x0;
        }
        else {
          pQVar9 = *(QLabel **)(in_ECX + 0x144);
        }
        QLabel::setText(pQVar9,local_1c);
        LOCK();
        if (*(int *)pQVar21 == 0) {
          *(int *)pQVar21 = 0;
        }
        UNLOCK();
        FUN_0056edd0();
        local_40 = (QString *)FUN_0050eed0();
        local_8 = CONCAT31(local_8._1_3_,0x19);
        if ((*(int *)(in_ECX + 0x140) == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
          pQVar21 = (QWidget *)0x0;
        }
        else {
          pQVar21 = *(QWidget **)(in_ECX + 0x144);
        }
        QWidget::setToolTip(pQVar21,local_40);
        QString::~QString((QString *)&local_2c);
        local_8 = CONCAT31(local_8._1_3_,8);
        QString::~QString(local_1c);
      }
    }
    else {
      local_24 = (QObject *)0x0;
      local_38 = FamRT::CUniversalString::vftable;
      QString::~QString((QString *)&local_34);
    }
    LOCK();
    if (*(int *)(in_ECX + 0x118) == 0) {
      *(int *)(in_ECX + 0x118) = 0;
    }
    UNLOCK();
    FUN_0056edb0();
    cVar4 = FUN_0052dfb0();
    local_94 = FamRT::CUniversalString::vftable;
    QString::~QString(local_90);
    if (cVar4 == '\0') {
      pQVar9 = (QLabel *)FUN_00595419();
      local_8._0_1_ = 0x1a;
      local_34 = (QHBoxLayout *)pQVar9;
      if (pQVar9 == (QLabel *)0x0) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        QLabel::QLabel(pQVar9);
        *(undefined ***)pQVar9 = QLabel::vftable;
        *(undefined ***)(pQVar9 + 8) = QLabel::vftable;
      }
      local_8 = CONCAT31(local_8._1_3_,8);
      if (pQVar9 == (QLabel *)0x0) {
        pEVar10 = (ExternalRefCountData *)0x0;
      }
      else {
        pEVar10 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar9);
      }
      local_2c = *(QLabel **)pQVar1;
      *(ExternalRefCountData **)pQVar1 = pEVar10;
      *(QLabel **)(in_ECX + 0x14c) = pQVar9;
      if (local_2c != (void *)0x0) {
        piVar11 = (int *)FUN_00433eb0();
        LOCK();
        iVar13 = *piVar11;
        *piVar11 = *piVar11 + -1;
        UNLOCK();
        if (iVar13 == 1) {
          free(local_2c);
        }
      }
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x14c);
      }
      QLabel::setTextFormat(pQVar9,1);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x14c);
      }
      pQVar21 = (QWidget *)0xc;
      QLabel::setTextInteractionFlags(pQVar9);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x14c);
      }
      QLabel::setOpenExternalLinks(pQVar9,true);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar19 = (QWidget *)0x0;
      }
      else {
        pQVar19 = *(QWidget **)(in_ECX + 0x14c);
      }
      QWidget::setFocusPolicy(pQVar19,0);
      QCursor::QCursor(local_68,0xd);
      local_8 = CONCAT31(local_8._1_3_,0x1b);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar19 = (QWidget *)0x0;
      }
      else {
        pQVar19 = *(QWidget **)(in_ECX + 0x14c);
      }
      QWidget::setCursor(pQVar19,local_68);
      local_8 = CONCAT31(local_8._1_3_,8);
      QCursor::~QCursor(local_68);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar18 = (QObject *)0x0;
      }
      else {
        pQVar18 = *(QObject **)(in_ECX + 0x14c);
      }
      QObject::installEventFilter(pQVar18,(QObject *)in_ECX);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar19 = (QWidget *)0x0;
      }
      else {
        pQVar19 = *(QWidget **)(in_ECX + 0x14c);
      }
      QWidget::setMouseTracking(pQVar19,true);
      pQVar12 = (QHBoxLayout *)FUN_00595419();
      local_8._0_1_ = 0x1c;
      local_34 = pQVar12;
      if (pQVar12 == (QHBoxLayout *)0x0) {
        pQVar12 = (QHBoxLayout *)0x0;
      }
      else {
        QHBoxLayout::QHBoxLayout(pQVar12);
        *(undefined ***)pQVar12 = QHBoxLayout::vftable;
        *(undefined ***)(pQVar12 + 8) = QHBoxLayout::vftable;
      }
      local_8._0_1_ = 8;
      if (*(int *)pQVar1 != 0) {
        FUN_00433ea0();
      }
      QBoxLayout::addWidget((QBoxLayout *)pQVar12);
      QBoxLayout::addStretch((QBoxLayout *)pQVar12,0);
      local_2c = (QLabel *)FUN_00595419();
      local_8._0_1_ = 0x1d;
      if (local_2c != (QLabel *)0x0) {
        QLabel::QLabel(local_2c);
        *(undefined ***)local_2c = QLabel::vftable;
        *(undefined ***)(local_2c + 8) = QLabel::vftable;
      }
      local_8._0_1_ = 8;
      iVar13 = (**(code **)(**(int **)(in_ECX + 0x90) + 0x3c))();
      QFormLayout::insertRow(*(QFormLayout **)(in_ECX + 0x90),iVar13,pQVar21,pQVar6);
      pQVar21 = in_ECX + 0x118;
      LOCK();
      if (*(int *)pQVar21 == 0) {
        *(int *)pQVar21 = 0;
      }
      UNLOCK();
      iVar13 = FUN_0056edb0();
      local_34 = (QHBoxLayout *)(aQStack_b6 + -0xe);
      QString::QString((QString *)(aQStack_b6 + -0xe),(QString *)(iVar13 + 4));
      local_2c = aQStack_b6 + -0x12;
      local_8._0_1_ = 0x1f;
      QMetaObject::tr((QMetaObject *)&PTR_DAT_010a75a8,(char *)(aQStack_b6 + -0x12),
                      "Go to community",0);
      local_24 = (QObject *)((uint)local_24 | 0x40);
      local_8._0_1_ = 0x1e;
      FUN_0048c010();
      local_8 = CONCAT31(local_8._1_3_,0x21);
      local_9c = FamRT::CUniversalString::vftable;
      QString::~QString(local_98);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        pQVar9 = *(QLabel **)(in_ECX + 0x14c);
      }
      QLabel::setText(pQVar9,(QString *)&local_18);
      LOCK();
      if (*(int *)pQVar21 == 0) {
        *(int *)pQVar21 = 0;
      }
      UNLOCK();
      local_2c = (QLabel *)FUN_0056edb0();
      local_8 = CONCAT31(local_8._1_3_,0x22);
      if ((*(int *)pQVar1 == 0) || (piVar11 = (int *)FUN_00433ea0(), *piVar11 == 0)) {
        pQVar21 = (QWidget *)0x0;
      }
      else {
        pQVar21 = *(QWidget **)(in_ECX + 0x14c);
      }
      QWidget::setToolTip(pQVar21,(QString *)((int)local_2c + 4));
      QString::~QString(local_a0);
      local_8 = CONCAT31(local_8._1_3_,8);
      QString::~QString((QString *)&local_18);
    }
    pQVar21 = in_ECX + 0x118;
    cVar4 = FUN_005840e0();
    if (cVar4 == '\0') {
      QWidget::hide(*(QWidget **)(in_ECX + 0x100));
      QWidget::hide(*(QWidget **)(in_ECX + 0xd4));
      QWidget::hide(*(QWidget **)(in_ECX + 0xf0));
      QDialog::setModal((QDialog *)in_ECX,false);
      *(undefined1 *)(local_58 + 0x3d9) = 1;
    }
    LOCK();
    if (*(int *)pQVar21 == 0) {
      *(int *)pQVar21 = 0;
    }
    UNLOCK();
    cVar4 = FUN_0056eeb0();
    if (cVar4 != '\0') {
      QWidget::hide(*(QWidget **)(in_ECX + 0xc4));
    }
    QWidget::adjustSize(in_ECX);
    LOCK();
    if (*(int *)pQVar21 == 0) {
      *(int *)pQVar21 = 0;
    }
    UNLOCK();
    cVar4 = FUN_0056eeb0();
    if (cVar4 == '\0') {
      pQVar14 = (QString *)
                QCoreApplication::translate((char *)&local_58,"DlgJoinNetwork","Private network",0);
      local_24 = (QObject *)((uint)local_24 | 8);
      local_8 = 0x24;
    }
    else {
      pQVar14 = (QString *)
                QCoreApplication::translate((char *)local_70,"DlgJoinNetwork","Gaming network",0);
      local_24 = (QObject *)((uint)local_24 | 4);
      local_8 = CONCAT31(local_8._1_3_,0x23);
    }
    QLabel::setText(*(QLabel **)(in_ECX + 0x98),pQVar14);
    if (((uint)local_24 & 8) != 0) {
      local_24 = (QObject *)((uint)local_24 & 0xfffffff7);
      QString::~QString((QString *)&local_58);
    }
    local_8 = 8;
    if (((uint)local_24 & 4) != 0) {
      QString::~QString(local_70);
    }
    LOCK();
    if (*(int *)pQVar21 == 0) {
      *(int *)pQVar21 = 0;
    }
    UNLOCK();
    pQVar14 = (QString *)FUN_0056eec0();
    local_8._0_1_ = 0x25;
    QLabel::setText(*(QLabel **)(in_ECX + 0xa0),pQVar14);
    local_8._0_1_ = 8;
    QString::~QString((QString *)&local_4c);
    FUN_0056eec0();
    local_8._0_1_ = 0x26;
    pQVar14 = (QString *)QLabel::text(*(QLabel **)(in_ECX + 0x70));
    local_4c = CONCAT31(local_4c._1_3_,0x20);
    local_8._0_1_ = 0x27;
    QChar::QChar((QChar *)(aQStack_b6 + -0x12));
    QString::arg(pQVar14);
    QString::~QString(local_74);
    local_8._0_1_ = 0x2a;
    QString::~QString(local_6c);
    QLabel::setText(*(QLabel **)(local_50 + 0x70),local_20);
    QCoreApplication::instance();
    bVar5 = QGuiApplication::isRightToLeft();
    local_4c = bVar5 + 1;
    pQVar14 = (QString *)QLabel::text(*(QLabel **)(local_50 + 0xa0));
    local_8._0_1_ = 0x2b;
    QString::isRightToLeft(pQVar14);
    QLabel::setAlignment(*(QLabel **)(local_50 + 0xa0));
    local_8._0_1_ = 0x2a;
    QString::~QString((QString *)&local_50);
    FUN_0048b990();
    iVar13 = FUN_00584760();
    pQVar14 = (QString *)QString::number((uint)&local_3c,iVar13);
    local_8._0_1_ = 0x2c;
    QLabel::setText(*(QLabel **)(local_50 + 0xbc),pQVar14);
    local_8._0_1_ = 0x2a;
    QString::~QString((QString *)&local_3c);
    bVar5 = (bool)FUN_0056ed80();
    QAbstractButton::setChecked(*(QAbstractButton **)(local_50 + 0xcc),bVar5);
    bVar5 = (bool)FUN_0056eea0();
    QAbstractButton::setChecked(*(QAbstractButton **)(local_50 + 0xd0),bVar5);
    bVar5 = (bool)FUN_005840e0();
    QWidget::setEnabled(*(QWidget **)(local_50 + 0xc4),bVar5);
    FUN_0048cb30();
    bVar5 = (bool)FUN_005840e0();
    QWidget::setEnabled(*(QWidget **)(local_50 + 0xd4),bVar5);
    pCVar15 = (Connection *)FUN_00489b90();
    local_8 = CONCAT31(local_8._1_3_,0x2d);
    if (*(int *)pCVar15 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar15);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    QString::~QString(local_20);
    in_ECX = local_50;
  }
  ExceptionList = local_10;
  return in_ECX;
}


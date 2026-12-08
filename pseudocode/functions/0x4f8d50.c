// rea decompile_all
// name: FUN_004f8d50
// address: 0x4f8d50
// body: available
// range: 0x4f8d50-0x4f931c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f8d50(undefined4 param_1)

{
  void **ppvVar1;
  bool bVar2;
  QArrayData *pQVar3;
  QVBoxLayout *pQVar4;
  QLineEdit *this;
  undefined4 *puVar5;
  QScrollArea *this_00;
  QWidget *pQVar6;
  QScrollBar *pQVar7;
  QMargins *pQVar8;
  QLabel *pQVar9;
  QButtonGroup *this_01;
  QWidget *in_ECX;
  code *pcVar10;
  FocusPolicy FVar11;
  QTypedArrayData<unsigned_short> *local_2c;
  code *local_28;
  code *local_24;
  undefined1 local_20 [8];
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b195d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QWidget::QWidget(in_ECX,param_1,0,DAT_011299cc ^ (uint)(local_20 + 0x1c));
  local_8 = 0;
  *(undefined ***)in_ECX = CLanguageSelectorWidget::vftable;
  *(undefined ***)(in_ECX + 8) = CLanguageSelectorWidget::vftable;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  pQVar3 = QArrayData::sharedNull();
  *(QArrayData **)(in_ECX + 0x30) = pQVar3;
  pQVar4 = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
  local_8._0_1_ = 2;
  if (pQVar4 == (QVBoxLayout *)0x0) {
    pQVar4 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar4,in_ECX);
    *(undefined ***)pQVar4 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar4 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 1;
  if (pQVar4 == (QVBoxLayout *)0x0) {
    ExceptionList = local_10;
    return;
  }
  QLayout::setContentsMargins((QLayout *)pQVar4,0,0,0,0);
  QBoxLayout::setSpacing((QBoxLayout *)pQVar4,4);
  this = (QLineEdit *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 3;
  if (this == (QLineEdit *)0x0) {
    this = (QLineEdit *)0x0;
  }
  else {
    QLineEdit::QLineEdit(this,in_ECX);
    *(undefined ***)this = QLineEdit::vftable;
    *(undefined ***)(this + 8) = QLineEdit::vftable;
  }
  local_8._0_1_ = 1;
  *(QLineEdit **)(in_ECX + 0x18) = this;
  if (this != (QLineEdit *)0x0) {
    local_2c = QString::fromAscii_helper("LanguageSearchEdit",0x12);
    local_8._0_1_ = 4;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x18),(QString *)&local_2c);
    local_8._0_1_ = 1;
    QString::~QString((QString *)&local_2c);
    QLineEdit::setClearButtonEnabled(*(QLineEdit **)(in_ECX + 0x18),true);
    QBoxLayout::addWidget((QBoxLayout *)pQVar4,*(undefined4 *)(in_ECX + 0x18),0,0);
    ppvVar1 = *(void ***)(in_ECX + 0x18);
    local_28 = FUN_004fa1c0;
    local_24 = (code *)0x0;
    local_18 = textChanged_exref;
    local_14 = 0;
    puVar5 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_004f9f50;
      puVar5[2] = local_28;
      puVar5[3] = local_24;
    }
    QObject::connectImpl
              ((QObject *)&local_2c,ppvVar1,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)&local_28,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 5;
    if (local_2c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_2c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  this_00 = (QScrollArea *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 6;
  if (this_00 == (QScrollArea *)0x0) {
    this_00 = (QScrollArea *)0x0;
  }
  else {
    QScrollArea::QScrollArea(this_00,in_ECX);
    *(undefined ***)this_00 = QScrollArea::vftable;
    *(undefined ***)(this_00 + 8) = QScrollArea::vftable;
  }
  *(QScrollArea **)(in_ECX + 0x1c) = this_00;
  local_8._0_1_ = 1;
  if (this_00 == (QScrollArea *)0x0) goto LAB_004f9239;
  local_2c = QString::fromAscii_helper("LanguageScrollArea",0x12);
  local_8._0_1_ = 7;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x1c),(QString *)&local_2c);
  local_8 = CONCAT31(local_8._1_3_,1);
  QString::~QString((QString *)&local_2c);
  QWidget::setFocusPolicy(*(QWidget **)(in_ECX + 0x1c),0);
  QFrame::setFrameShape(*(QFrame **)(in_ECX + 0x1c),0);
  QScrollArea::setWidgetResizable(*(QScrollArea **)(in_ECX + 0x1c),true);
  QAbstractScrollArea::setHorizontalScrollBarPolicy(*(QAbstractScrollArea **)(in_ECX + 0x1c),1);
  QWidget::setMinimumHeight(*(QWidget **)(in_ECX + 0x1c),0x78);
  pQVar6 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0x1c));
  if (pQVar6 != (QWidget *)0x0) {
    FVar11 = 0;
    pQVar6 = QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QWidget::setFocusPolicy(pQVar6,FVar11);
  }
  pQVar7 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0x1c));
  if (pQVar7 != (QScrollBar *)0x0) {
    FVar11 = 0;
    pQVar7 = QAbstractScrollArea::verticalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QWidget::setFocusPolicy((QWidget *)pQVar7,FVar11);
  }
  pQVar7 = QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0x1c));
  if (pQVar7 != (QScrollBar *)0x0) {
    FVar11 = 0;
    pQVar7 = QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(in_ECX + 0x1c));
    QWidget::setFocusPolicy((QWidget *)pQVar7,FVar11);
  }
  pQVar6 = (QWidget *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 8;
  if (pQVar6 == (QWidget *)0x0) {
    pQVar6 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar6,*(undefined4 *)(in_ECX + 0x1c),0);
    *(undefined ***)pQVar6 = QWidget::vftable;
    *(undefined ***)(pQVar6 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 1;
  *(QWidget **)(in_ECX + 0x20) = pQVar6;
  if (pQVar6 == (QWidget *)0x0) {
    pcVar10 = addWidget_exref;
  }
  else {
    local_2c = QString::fromAscii_helper("LanguageListContainer",0x15);
    local_8._0_1_ = 9;
    QObject::setObjectName(*(QObject **)(in_ECX + 0x20),(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    pQVar4 = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
    local_8._0_1_ = 10;
    if (pQVar4 == (QVBoxLayout *)0x0) {
      pQVar4 = (QVBoxLayout *)0x0;
    }
    else {
      QVBoxLayout::QVBoxLayout(pQVar4,*(QWidget **)(in_ECX + 0x20));
      *(undefined ***)pQVar4 = QVBoxLayout::vftable;
      *(undefined ***)(pQVar4 + 8) = QVBoxLayout::vftable;
    }
    local_8._0_1_ = 1;
    *(QVBoxLayout **)(in_ECX + 0x24) = pQVar4;
    if (pQVar4 != (QVBoxLayout *)0x0) {
      QCoreApplication::instance();
      bVar2 = QGuiApplication::isRightToLeft();
      pQVar8 = (QMargins *)FUN_004fa070(local_20,bVar2);
      QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x24),pQVar8);
      QBoxLayout::setSpacing(*(QBoxLayout **)(in_ECX + 0x24),0);
      QLayoutItem::setAlignment((QLayoutItem *)(*(int *)(in_ECX + 0x24) + 8),0x20);
      pQVar9 = (QLabel *)FUN_00595419(0x18,&DAT_010bba89);
      local_8._0_1_ = 0xb;
      if (pQVar9 == (QLabel *)0x0) {
        pQVar9 = (QLabel *)0x0;
      }
      else {
        QLabel::QLabel(pQVar9,*(undefined4 *)(in_ECX + 0x20),0);
        *(undefined ***)pQVar9 = QLabel::vftable;
        *(undefined ***)(pQVar9 + 8) = QLabel::vftable;
      }
      local_8._0_1_ = 1;
      *(QLabel **)(in_ECX + 0x2c) = pQVar9;
      if (pQVar9 != (QLabel *)0x0) {
        local_2c = QString::fromAscii_helper("LanguageEmptyLabel",0x12);
        local_8._0_1_ = 0xc;
        QObject::setObjectName(*(QObject **)(in_ECX + 0x2c),(QString *)&local_2c);
        local_8._0_1_ = 1;
        QString::~QString((QString *)&local_2c);
        QLabel::setAlignment(*(QLabel **)(in_ECX + 0x2c),0x84);
        QLabel::setWordWrap(*(QLabel **)(in_ECX + 0x2c),true);
        (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(0);
        pcVar10 = addWidget_exref;
        QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x2c),0,0);
        QScrollArea::setWidget(*(QScrollArea **)(in_ECX + 0x1c),*(QWidget **)(in_ECX + 0x20));
        goto LAB_004f922e;
      }
    }
    pcVar10 = addWidget_exref;
    local_8._0_1_ = 1;
    QScrollArea::setWidget(*(QScrollArea **)(in_ECX + 0x1c),*(QWidget **)(in_ECX + 0x20));
  }
LAB_004f922e:
  (*pcVar10)(*(undefined4 *)(in_ECX + 0x1c),0,0);
LAB_004f9239:
  this_01 = (QButtonGroup *)FUN_00595419(8,&DAT_010bba89);
  local_8._0_1_ = 0xd;
  if (this_01 == (QButtonGroup *)0x0) {
    this_01 = (QButtonGroup *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup(this_01,(QObject *)in_ECX);
    *(undefined ***)this_01 = QButtonGroup::vftable;
  }
  local_8._0_1_ = 1;
  *(QButtonGroup **)(in_ECX + 0x28) = this_01;
  if (this_01 != (QButtonGroup *)0x0) {
    QButtonGroup::setExclusive(this_01,true);
    ppvVar1 = *(void ***)(in_ECX + 0x28);
    local_24 = idToggled_exref;
    puVar5 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_004f9ed0;
      puVar5[2] = in_ECX;
    }
    QObject::connectImpl
              ((QObject *)&local_2c,ppvVar1,(QObject *)&local_24,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0xe;
    if (local_2c != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_2c);
    }
    local_8._0_1_ = 1;
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  QWidget::setFocusPolicy(in_ECX,0xb);
  if (*(QWidget **)(in_ECX + 0x18) != (QWidget *)0x0) {
    QWidget::setFocusProxy(in_ECX,*(QWidget **)(in_ECX + 0x18));
  }
  ExceptionList = local_10;
  return;
}


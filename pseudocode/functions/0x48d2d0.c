// rea decompile_all
// name: FUN_0048d2d0
// address: 0x48d2d0
// body: available
// range: 0x48d2d0-0x48fe31 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048d2d0(QObject *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QGroupBox *pQVar3;
  bool bVar4;
  int *piVar5;
  QString *pQVar6;
  QSize *pQVar7;
  undefined4 uVar8;
  QSizePolicy *pQVar9;
  QCursor *pQVar10;
  QCheckBox *pQVar11;
  QColor *pQVar12;
  QGroupBox *pQVar13;
  QGroupBox *pQVar14;
  QGridLayout *pQVar15;
  QTypedArrayData<unsigned_short> *pQVar16;
  QWidget *pQVar17;
  QGroupBox *in_ECX;
  QVBoxLayout *pQVar18;
  code *pcVar19;
  QCheckBox **ppQVar20;
  BrushStyle BVar21;
  QVBoxLayout **ppQVar22;
  QColor local_a8 [16];
  QColor local_98 [16];
  QColor local_88 [8];
  QSize local_80 [8];
  QCursor local_78 [4];
  QObject *local_74;
  QSize local_70 [4];
  QCheckBox *local_6c;
  QSize local_68 [4];
  QVBoxLayout *local_64;
  QGroupBox *local_60;
  QVBoxLayout *local_5c;
  QFont local_58 [8];
  QFont local_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  QBrush local_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  QBrush local_2c [4];
  QPalette local_28 [8];
  QBrush local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3b68;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_20 + 0x1c);
  ExceptionList = &local_10;
  local_74 = param_1;
  local_60 = in_ECX;
  piVar5 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar5 + 4);
  QString::~QString((QString *)&local_5c);
  if (iVar1 == 0) {
    pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2ad4);
    local_8 = 0;
    QObject::setObjectName(param_1,pQVar6);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_5c);
  }
  QWidget::resize((QWidget *)param_1,0x168,0x18b);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle((QWidget *)param_1,pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet((QWidget *)param_1,pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QDialog::setModal((QDialog *)param_1,false);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_64,(QWidget *)param_1);
    *(undefined ***)local_5c = QVBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QVBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)in_ECX = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  QLayout::setContentsMargins(*(QLayout **)in_ECX,0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5db2b8);
  local_8 = 4;
  QObject::setObjectName(*(QObject **)in_ECX,pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setSizeConstraint(*(QLayout **)in_ECX,5);
  QLayout::setContentsMargins(*(QLayout **)in_ECX,0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 5;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_64);
    *(undefined ***)local_5c = QVBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QVBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 4) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName(*(QObject **)(in_ECX + 4),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 4),0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_5c = QHBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QHBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 8) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName(*(QObject **)(in_ECX + 8),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 8),0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 9;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_64,local_74,0);
    *(undefined ***)local_5c = QWidget::vftable;
    *(undefined ***)(local_5c + 8) = QWidget::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0xc) = pQVar18;
  local_8 = 0xffffffff;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName(*(QObject **)(in_ECX + 0xc),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,1);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0xc),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,0xffffff,1);
  QWidget::setMaximumSize(*(QWidget **)(in_ECX + 0xc),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8 = 0xb;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0xc),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(in_ECX + 4),*(QLayout **)(in_ECX + 8),0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xc;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_5c = QHBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QHBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 0x10) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d87f0);
  local_8 = 0xd;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x10),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x10),0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0xe;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_64,local_74,0);
    *(undefined ***)local_5c = QWidget::vftable;
    *(undefined ***)(local_5c + 8) = QWidget::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x14) = pQVar18;
  local_8 = 0xffffffff;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8804);
  local_8 = 0xf;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x14),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  pQVar7 = (QSize *)QSize::QSize(local_70,1,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x14),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,1,0xffffff);
  QWidget::setMaximumSize(*(QWidget **)(in_ECX + 0x14),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8 = 0x10;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x14),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x14),0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x11;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_64);
    *(undefined ***)local_5c = QVBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QVBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 0x18) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8810);
  local_8 = 0x12;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x18),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x18),-1,0,-1,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x13;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_64,local_74,0);
    *(undefined ***)local_5c = QWidget::vftable;
    *(undefined ***)(local_5c + 8) = QWidget::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x1c) = pQVar18;
  local_8 = 0xffffffff;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8824);
  local_8 = 0x14;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x1c),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,0x1f);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x1c),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,0xffffff,0x1f);
  QWidget::setMaximumSize(*(QWidget **)(in_ECX + 0x1c),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8 = 0x15;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x1c),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x16;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64,*(QWidget **)(in_ECX + 0x1c));
    *(undefined ***)local_5c = QHBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QHBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 0x20) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x20),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88a8);
  local_8 = 0x17;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x20),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x20),0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x18;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_5c = QHBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QHBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8 = 0xffffffff;
  *(QVBoxLayout **)(in_ECX + 0x24) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,4);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88bc);
  local_8 = 0x19;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x24),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x24),0,-1,0,-1);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8 = 0x1a;
  if (local_64 == (QVBoxLayout *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_004f8380(*(undefined4 *)(in_ECX + 0x1c),1);
  }
  *(undefined4 *)(in_ECX + 0x28) = uVar8;
  local_8 = 0xffffffff;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d891c);
  local_8 = 0x1b;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x28),pQVar6);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_5c);
  QFont::QFont(local_58);
  local_8 = 0x1c;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8830);
  local_8._0_1_ = 0x1d;
  QFont::setFamily(local_58,pQVar6);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_5c);
  QFont::setPointSize(local_58,0xb);
  QWidget::setFont(*(QWidget **)(in_ECX + 0x28),local_58);
  QLabel::setTextFormat(*(QLabel **)(in_ECX + 0x28),0);
  QLabel::setAlignment(*(QLabel **)(in_ECX + 0x28),0x84);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x24),*(undefined4 *)(in_ECX + 0x28),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(in_ECX + 0x20),*(QLayout **)(in_ECX + 0x24),0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x1e;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_5c = QHBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QHBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8._0_1_ = 0x1c;
  *(QVBoxLayout **)(in_ECX + 0x2c) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8928);
  local_8._0_1_ = 0x1f;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x2c),pQVar6);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x2c),0,0,0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x20;
  local_5c = local_64;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_64,5,0,3,1);
    *(undefined ***)local_5c = QSpacerItem::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x30) = pQVar18;
  local_8._0_1_ = 0x1c;
  (**(code **)(**(int **)(in_ECX + 0x2c) + 0x2c))(pQVar18);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x21;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_5c,*(QWidget **)(in_ECX + 0x1c));
    *(undefined ***)local_5c = QToolButton::vftable;
    *(undefined ***)(local_5c + 8) = QToolButton::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x34) = pQVar18;
  local_8._0_1_ = 0x1c;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8840);
  local_8._0_1_ = 0x22;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x34),pQVar6);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_5c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_40,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_40,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_40,0);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x34));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_40,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x34),local_40,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0x1f,0x1f);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x34),pQVar7);
  QFont::QFont(local_50);
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8830);
  local_8._0_1_ = 0x24;
  QFont::setFamily(local_50,pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QFont::setPointSize(local_50,9);
  QWidget::setFont(*(QWidget **)(in_ECX + 0x34),local_50);
  QWidget::setFocusPolicy(*(QWidget **)(in_ECX + 0x34),0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8._0_1_ = 0x25;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x34),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8._0_1_ = 0x26;
  QAbstractButton::setText(*(QAbstractButton **)(in_ECX + 0x34),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x2c),*(undefined4 *)(in_ECX + 0x34),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(in_ECX + 0x20),*(QLayout **)(in_ECX + 0x2c),0);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x1c),0,0);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x27;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_5c,local_74,0);
    *(undefined ***)local_5c = QWidget::vftable;
    *(undefined ***)(local_5c + 8) = QWidget::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x38) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d8850);
  local_8._0_1_ = 0x28;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x38),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x38));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x38),local_1c,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,6);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x38),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,0xffffff,6);
  QWidget::setMaximumSize(*(QWidget **)(in_ECX + 0x38),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8._0_1_ = 0x29;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x38),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x18),*(undefined4 *)(in_ECX + 0x38),0,0);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2a;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_5c,local_74,0);
    *(undefined ***)local_5c = QWidget::vftable;
    *(undefined ***)(local_5c + 8) = QWidget::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x3c) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d885c);
  local_8._0_1_ = 0x2b;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x3c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_44,5,1,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_44,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_44,0);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x3c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_44,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x3c),local_44,ppQVar22);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8._0_1_ = 0x2c;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x3c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x2d;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_5c,*(QWidget **)(in_ECX + 0x3c));
    *(undefined ***)local_5c = QVBoxLayout::vftable;
    *(undefined ***)(local_5c + 8) = QVBoxLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8._0_1_ = 0x23;
  *(QVBoxLayout **)(in_ECX + 0x40) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,5);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x40),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5dc31c);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x40),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QLayout::setSizeConstraint(*(QLayout **)(in_ECX + 0x40),0);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x40),-1,3,-1,-1);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2f;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QGroupBox::QGroupBox((QGroupBox *)local_5c,*(QWidget **)(in_ECX + 0x3c));
    *(undefined ***)local_5c = QGroupBox::vftable;
    *(undefined ***)(local_5c + 8) = QGroupBox::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x44) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2aec);
  local_8._0_1_ = 0x30;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x44),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x44));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x44),local_18,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0x14e,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x44),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d25c6);
  local_8._0_1_ = 0x31;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x44),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QGroupBox::setFlat(*(QGroupBox **)(in_ECX + 0x44),false);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x32;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QFormLayout::QFormLayout((QFormLayout *)local_5c,*(QWidget **)(in_ECX + 0x44));
    *(undefined ***)local_5c = QFormLayout::vftable;
    *(undefined ***)(local_5c + 8) = QFormLayout::vftable;
    pQVar18 = local_5c;
  }
  local_8._0_1_ = 0x23;
  *(QVBoxLayout **)(in_ECX + 0x48) = pQVar18;
  QFormLayout::setSpacing((QFormLayout *)pQVar18,6);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x48),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e24a0);
  local_8._0_1_ = 0x33;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x48),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QFormLayout::setRowWrapPolicy(*(QFormLayout **)(in_ECX + 0x48),1);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x48),6,0xc,-1,-1);
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x34;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_5c,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_5c = QLabel::vftable;
    *(undefined ***)(local_5c + 8) = QLabel::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x4c) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5db3ac);
  local_8._0_1_ = 0x35;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x4c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x4c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x4c),local_1c,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x4c),pQVar7);
  QLabel::setScaledContents(*(QLabel **)(in_ECX + 0x4c),false);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),0,0,*(QWidget **)(in_ECX + 0x4c));
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x36;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_5c,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_5c = QLabel::vftable;
    *(undefined ***)(local_5c + 8) = QLabel::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x50) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2af8);
  local_8._0_1_ = 0x37;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x50),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_30,0xd,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_30,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_30,0);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x50));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x50),local_30,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x50),pQVar7);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)&local_5c,4);
  local_8._0_1_ = 0x38;
  QWidget::setCursor(*(QWidget **)(in_ECX + 0x50),pQVar10);
  local_8._0_1_ = 0x23;
  QCursor::~QCursor((QCursor *)&local_5c);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2b0c);
  local_8._0_1_ = 0x39;
  QLabel::setText(*(QLabel **)(in_ECX + 0x50),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  QLabel::setTextFormat(*(QLabel **)(in_ECX + 0x50),0);
  QLabel::setScaledContents(*(QLabel **)(in_ECX + 0x50),false);
  QLabel::setTextInteractionFlags(*(QLabel **)(in_ECX + 0x50),3);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),0,1,*(QWidget **)(in_ECX + 0x50));
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3a;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_5c,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_5c = QLabel::vftable;
    *(undefined ***)(local_5c + 8) = QLabel::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x54) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5db398);
  local_8._0_1_ = 0x3b;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x54),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  ppQVar22 = &local_64;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x54));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x54),local_1c,ppQVar22);
  pQVar7 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x54),pQVar7);
  QLabel::setScaledContents(*(QLabel **)(in_ECX + 0x54),false);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),1,0,*(QWidget **)(in_ECX + 0x54));
  local_5c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3c;
  if (local_5c == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_5c,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_5c = QLabel::vftable;
    *(undefined ***)(local_5c + 8) = QLabel::vftable;
    pQVar18 = local_5c;
  }
  *(QVBoxLayout **)(in_ECX + 0x58) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2b1c);
  local_8._0_1_ = 0x3d;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x58),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_5c);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x58));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x58),local_30,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x58),pQVar7);
  pQVar10 = (QCursor *)QCursor::QCursor(local_78,4);
  local_8._0_1_ = 0x3e;
  QWidget::setCursor(*(QWidget **)(in_ECX + 0x58),pQVar10);
  local_8._0_1_ = 0x23;
  QCursor::~QCursor(local_78);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b30);
  local_8._0_1_ = 0x3f;
  QLabel::setText(*(QLabel **)(in_ECX + 0x58),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  QLabel::setTextFormat(*(QLabel **)(in_ECX + 0x58),0);
  QLabel::setScaledContents(*(QLabel **)(in_ECX + 0x58),false);
  QLabel::setWordWrap(*(QLabel **)(in_ECX + 0x58),true);
  QLabel::setTextInteractionFlags(*(QLabel **)(in_ECX + 0x58),3);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),1,1,*(QWidget **)(in_ECX + 0x58));
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x40;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x5c) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b38);
  local_8._0_1_ = 0x41;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x5c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x5c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x5c),local_1c,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x5c),pQVar7);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),2,0,*(QWidget **)(in_ECX + 0x5c));
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x42;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar18 = local_64;
  }
  local_8._0_1_ = 0x23;
  *(QVBoxLayout **)(in_ECX + 0x60) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,6);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e29dc);
  local_8._0_1_ = 0x43;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x60),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x44;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 100) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b44);
  local_8._0_1_ = 0x45;
  QObject::setObjectName(*(QObject **)(in_ECX + 100),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 100));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 100),local_18,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 100),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)local_78,0x5e2b58);
  local_8._0_1_ = 0x46;
  QLabel::setText(*(QLabel **)(in_ECX + 100),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)local_78);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x60),*(undefined4 *)(in_ECX + 100),0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x47;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_64,0,0,7,1);
    *(undefined ***)local_64 = QSpacerItem::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x68) = pQVar18;
  local_8._0_1_ = 0x23;
  (**(code **)(**(int **)(in_ECX + 0x60) + 0x2c))(pQVar18);
  QFormLayout::setLayout(*(QFormLayout **)(in_ECX + 0x48),2,1,*(QLayout **)(in_ECX + 0x60));
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x48;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x6c) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b60);
  local_8._0_1_ = 0x49;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x6c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x6c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x6c),local_1c,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x6c),pQVar7);
  QFormLayout::setWidget(*(QFormLayout **)(in_ECX + 0x48),3,0,*(QWidget **)(in_ECX + 0x6c));
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x4a;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar18 = local_64;
  }
  local_8._0_1_ = 0x23;
  *(QVBoxLayout **)(in_ECX + 0x70) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,6);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc2f4);
  local_8._0_1_ = 0x4b;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x70),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4c;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,*(undefined4 *)(in_ECX + 0x44),0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x74) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b6c);
  local_8._0_1_ = 0x4d;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x74),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x74));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x74),local_18,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0);
  QWidget::setMinimumSize(*(QWidget **)(in_ECX + 0x74),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)local_78,0x5e2b80);
  local_8._0_1_ = 0x4e;
  QLabel::setText(*(QLabel **)(in_ECX + 0x74),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)local_78);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x70),*(undefined4 *)(in_ECX + 0x74),0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x4f;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_64,0,0,7,1);
    *(undefined ***)local_64 = QSpacerItem::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x78) = pQVar18;
  local_8._0_1_ = 0x23;
  (**(code **)(**(int **)(in_ECX + 0x70) + 0x2c))(pQVar18);
  QFormLayout::setLayout(*(QFormLayout **)(in_ECX + 0x48),3,1,*(QLayout **)(in_ECX + 0x70));
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x40),*(undefined4 *)(in_ECX + 0x44),0,0);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x50;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QGroupBox::QGroupBox((QGroupBox *)local_64,*(QWidget **)(in_ECX + 0x3c));
    *(undefined ***)local_64 = QGroupBox::vftable;
    *(undefined ***)(local_64 + 8) = QGroupBox::vftable;
    pQVar18 = local_64;
  }
  *(QVBoxLayout **)(in_ECX + 0x7c) = pQVar18;
  local_8._0_1_ = 0x23;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5d897c);
  local_8._0_1_ = 0x51;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x7c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0x7c),true);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_48,3,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_48,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_48,0);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x7c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_48,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x7c),local_48,ppQVar20);
  pQVar6 = (QString *)QString::fromUtf8((char *)local_78,0x5d25c6);
  local_8._0_1_ = 0x52;
  QWidget::setStyleSheet(*(QWidget **)(in_ECX + 0x7c),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)local_78);
  local_64 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x53;
  if (local_64 == (QVBoxLayout *)0x0) {
    pQVar18 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_64,*(QWidget **)(in_ECX + 0x7c));
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar18 = local_64;
  }
  local_8._0_1_ = 0x23;
  *(QVBoxLayout **)(in_ECX + 0x80) = pQVar18;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar18,6);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x80),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5db370);
  local_8._0_1_ = 0x54;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x80),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  QLayout::setSizeConstraint(*(QLayout **)(in_ECX + 0x80),2);
  QLayout::setContentsMargins(*(QLayout **)(in_ECX + 0x80),6,0xc,9,9);
  pQVar11 = (QCheckBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x55;
  local_6c = pQVar11;
  if (pQVar11 == (QCheckBox *)0x0) {
    pQVar11 = (QCheckBox *)0x0;
  }
  else {
    QCheckBox::QCheckBox(pQVar11,*(QWidget **)(in_ECX + 0x7c));
    *(undefined ***)pQVar11 = QCheckBox::vftable;
    *(undefined ***)(pQVar11 + 8) = QCheckBox::vftable;
  }
  local_8._0_1_ = 0x23;
  *(QCheckBox **)(in_ECX + 0x84) = pQVar11;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2b84);
  local_8._0_1_ = 0x56;
  QObject::setObjectName(*(QObject **)(in_ECX + 0x84),pQVar6);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_64);
  QWidget::setEnabled(*(QWidget **)(in_ECX + 0x84),true);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(in_ECX + 0x84));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(in_ECX + 0x84),local_18,ppQVar20);
  QPalette::QPalette(local_28);
  BVar21 = 1;
  local_8._0_1_ = 0x57;
  pQVar12 = (QColor *)QColor::QColor(local_88,0x21,0x3d,0x52,0xff);
  QBrush::QBrush(local_2c,pQVar12,BVar21);
  local_8._0_1_ = 0x58;
  QBrush::setStyle(local_2c,1);
  QPalette::setBrush(local_28,0,0,local_2c);
  BVar21 = 1;
  pQVar12 = (QColor *)QColor::QColor(local_98,0,0,0,0);
  QBrush::QBrush(local_20,pQVar12,BVar21);
  local_8._0_1_ = 0x59;
  QBrush::setStyle(local_20,1);
  QPalette::setBrush(local_28,0,1,local_20);
  QPalette::setBrush(local_28,0,6,local_2c);
  QPalette::setBrush(local_28,0,8,local_2c);
  QPalette::setBrush(local_28,0,9,local_20);
  QPalette::setBrush(local_28,0,10,local_20);
  QPalette::setBrush(local_28,2,0,local_2c);
  QPalette::setBrush(local_28,2,1,local_20);
  QPalette::setBrush(local_28,2,6,local_2c);
  QPalette::setBrush(local_28,2,8,local_2c);
  QPalette::setBrush(local_28,2,9,local_20);
  QPalette::setBrush(local_28,2,10,local_20);
  BVar21 = 1;
  pQVar12 = (QColor *)QColor::QColor(local_a8,0x8a,0xa0,0xb0,0xff);
  QBrush::QBrush(local_3c,pQVar12,BVar21);
  local_8._0_1_ = 0x5a;
  QBrush::setStyle(local_3c,1);
  QPalette::setBrush(local_28,1,0,local_3c);
  QPalette::setBrush(local_28,1,1,local_20);
  QPalette::setBrush(local_28,1,6,local_3c);
  QPalette::setBrush(local_28,1,8,local_3c);
  QPalette::setBrush(local_28,1,9,local_20);
  QPalette::setBrush(local_28,1,10,local_20);
  pQVar3 = local_60;
  QWidget::setPalette(*(QWidget **)(local_60 + 0x84),local_28);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5d25c6);
  local_8._0_1_ = 0x5b;
  QWidget::setStyleSheet(*(QWidget **)(local_60 + 0x84),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QBoxLayout::addWidget(*(QBoxLayout **)(local_60 + 0x80),*(undefined4 *)(local_60 + 0x84),0,0);
  pQVar11 = (QCheckBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5c;
  local_6c = pQVar11;
  if (pQVar11 == (QCheckBox *)0x0) {
    pQVar11 = (QCheckBox *)0x0;
  }
  else {
    QCheckBox::QCheckBox(pQVar11,*(QWidget **)(local_60 + 0x7c));
    *(undefined ***)pQVar11 = QCheckBox::vftable;
    *(undefined ***)(pQVar11 + 8) = QCheckBox::vftable;
  }
  local_8._0_1_ = 0x5a;
  *(QCheckBox **)(local_60 + 0x88) = pQVar11;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2ba0);
  local_8._0_1_ = 0x5d;
  QObject::setObjectName(*(QObject **)(local_60 + 0x88),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(local_60 + 0x88));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(local_60 + 0x88),local_18,ppQVar20);
  QBoxLayout::addWidget(*(QBoxLayout **)(local_60 + 0x80),*(undefined4 *)(local_60 + 0x88),0,0);
  QBoxLayout::addWidget(*(QBoxLayout **)(local_60 + 0x40),*(undefined4 *)(local_60 + 0x7c),0,0);
  pQVar13 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5e;
  if (pQVar13 == (QGroupBox *)0x0) {
    pQVar14 = (QGroupBox *)0x0;
    local_60 = pQVar13;
  }
  else {
    pQVar14 = local_60 + 0x3c;
    local_60 = pQVar13;
    QGroupBox::QGroupBox(pQVar13,*(QWidget **)pQVar14);
    *(undefined ***)local_60 = QGroupBox::vftable;
    *(undefined ***)(local_60 + 8) = QGroupBox::vftable;
    pQVar14 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0x8c) = pQVar14;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2bc4);
  local_8._0_1_ = 0x5f;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0x8c),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QWidget::setEnabled(*(QWidget **)(pQVar3 + 0x8c),true);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0x8c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0x8c),local_18,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0x118,0);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0x8c),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x60;
  QWidget::setStyleSheet(*(QWidget **)(pQVar3 + 0x8c),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_64);
  pQVar15 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x61;
  local_6c = (QCheckBox *)pQVar15;
  if (pQVar15 == (QGridLayout *)0x0) {
    pQVar15 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(pQVar15,*(QWidget **)(pQVar3 + 0x8c));
    *(undefined ***)pQVar15 = QGridLayout::vftable;
    *(undefined ***)(pQVar15 + 8) = QGridLayout::vftable;
  }
  local_8._0_1_ = 0x5a;
  *(QGridLayout **)(pQVar3 + 0x90) = pQVar15;
  QGridLayout::setSpacing(pQVar15,6);
  pcVar19 = setContentsMargins_exref;
  QLayout::setContentsMargins(*(QLayout **)(pQVar3 + 0x90),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5d8870);
  local_8._0_1_ = 0x62;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0x90),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QLayout::setContentsMargins(*(QLayout **)(pQVar3 + 0x90),6,0xc,9,9);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 99;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QCheckBox::QCheckBox((QCheckBox *)local_60,*(QWidget **)(pQVar3 + 0x8c));
    *(undefined ***)local_60 = QCheckBox::vftable;
    *(undefined ***)(local_60 + 8) = QCheckBox::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0x94) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2bd4);
  local_8._0_1_ = 100;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0x94),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QWidget::setEnabled(*(QWidget **)(pQVar3 + 0x94),true);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0x94));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0x94),local_18,ppQVar20);
  QGridLayout::addWidget(*(QGridLayout **)(pQVar3 + 0x90),*(undefined4 *)(pQVar3 + 0x94),0,0,1,2,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x65;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_60,*(undefined4 *)(pQVar3 + 0x8c),0);
    *(undefined ***)local_60 = QLabel::vftable;
    *(undefined ***)(local_60 + 8) = QLabel::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0x98) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2bec);
  local_8._0_1_ = 0x66;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0x98),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0x98));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0x98),local_1c,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0x14);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0x98),pQVar7);
  QGridLayout::addWidget(*(QGridLayout **)(pQVar3 + 0x90),*(undefined4 *)(pQVar3 + 0x98),2,0,1,1,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x67;
  if (local_60 == (QGroupBox *)0x0) {
    uVar8 = 0;
  }
  else {
    memset(local_60,0,0x54);
    uVar8 = FUN_00481c70(*(undefined4 *)(pQVar3 + 0x8c),1);
  }
  *(undefined4 *)(pQVar3 + 0x9c) = uVar8;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2bf8);
  local_8._0_1_ = 0x68;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0x9c),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_34,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_34,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_34,0);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0x9c));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_34,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0x9c),local_34,ppQVar20);
  QLineEdit::setEchoMode(*(QLineEdit **)(pQVar3 + 0x9c),2);
  QGridLayout::addWidget(*(QGridLayout **)(pQVar3 + 0x90),*(undefined4 *)(pQVar3 + 0x9c),2,1,1,1,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x69;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_60,*(undefined4 *)(pQVar3 + 0x8c),0);
    *(undefined ***)local_60 = QLabel::vftable;
    *(undefined ***)(local_60 + 8) = QLabel::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0xa0) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2c0c);
  local_8._0_1_ = 0x6a;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xa0),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0xa0));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0xa0),local_18,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,0x14);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0xa0),pQVar7);
  QLabel::setWordWrap(*(QLabel **)(pQVar3 + 0xa0),true);
  QGridLayout::addWidget(*(QGridLayout **)(pQVar3 + 0x90),*(undefined4 *)(pQVar3 + 0xa0),4,0,1,1,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x6b;
  if (local_60 == (QGroupBox *)0x0) {
    uVar8 = 0;
  }
  else {
    memset(local_60,0,0x54);
    uVar8 = FUN_00481c70(*(undefined4 *)(pQVar3 + 0x8c),1);
  }
  *(undefined4 *)(pQVar3 + 0xa4) = uVar8;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2c1c);
  local_8._0_1_ = 0x6c;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xa4),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0xa4));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_34,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0xa4),local_34,ppQVar20);
  QLineEdit::setEchoMode(*(QLineEdit **)(pQVar3 + 0xa4),2);
  QGridLayout::addWidget(*(QGridLayout **)(pQVar3 + 0x90),*(undefined4 *)(pQVar3 + 0xa4),4,1,1,1,0);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0x40),*(undefined4 *)(pQVar3 + 0x8c),0,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x6d;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QFrame::QFrame((QFrame *)local_60,*(undefined4 *)(pQVar3 + 0x3c),0);
    *(undefined ***)local_60 = QFrame::vftable;
    *(undefined ***)(local_60 + 8) = QFrame::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0xa8) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2c34);
  local_8._0_1_ = 0x6e;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xa8),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QFrame::setFrameShape(*(QFrame **)(pQVar3 + 0xa8),0);
  QFrame::setFrameShadow(*(QFrame **)(pQVar3 + 0xa8),0x20);
  local_60 = (QGroupBox *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x6f;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_60,*(QWidget **)(pQVar3 + 0xa8));
    *(undefined ***)local_60 = QVBoxLayout::vftable;
    *(undefined ***)(local_60 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_60;
  }
  local_8._0_1_ = 0x5a;
  *(QGroupBox **)(pQVar3 + 0xac) = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,6);
  QLayout::setContentsMargins(*(QLayout **)(pQVar3 + 0xac),0xb,0xb,0xb,0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5dc308);
  local_8._0_1_ = 0x70;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xac),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QLayout::setContentsMargins(*(QLayout **)(pQVar3 + 0xac),0,0,0,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x71;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_60);
    *(undefined ***)local_60 = QHBoxLayout::vftable;
    *(undefined ***)(local_60 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_60;
  }
  local_8._0_1_ = 0x5a;
  *(QGroupBox **)(pQVar3 + 0xb0) = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,6);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5e2c44);
  local_8._0_1_ = 0x72;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xb0),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QLayout::setContentsMargins(*(QLayout **)(pQVar3 + 0xb0),0,4,0,-1);
  local_60 = (QGroupBox *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x73;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_60,0x28,0x14,7,1);
    *(undefined ***)local_60 = QSpacerItem::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0xb4) = pQVar13;
  local_8._0_1_ = 0x5a;
  (**(code **)(**(int **)(pQVar3 + 0xb0) + 0x2c))(pQVar13);
  local_60 = (QGroupBox *)FUN_0059547c(0x74);
  local_8._0_1_ = 0x74;
  if (local_60 == (QGroupBox *)0x0) {
    uVar8 = 0;
  }
  else {
    pQVar16 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar8 = FUN_0049a8c0(*(undefined4 *)(pQVar3 + 0xa8),pQVar16);
    pcVar19 = setContentsMargins_exref;
  }
  local_8._0_1_ = 0x5a;
  *(undefined4 *)(pQVar3 + 0xb8) = uVar8;
  local_60 = (QGroupBox *)FUN_0059547c(8);
  local_8._0_1_ = 0x75;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup((QButtonGroup *)local_60,local_74);
    *(undefined ***)local_60 = QButtonGroup::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0xcc) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5db2c8);
  local_8._0_1_ = 0x76;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xcc),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  QButtonGroup::addButton(*(QButtonGroup **)(pQVar3 + 0xcc),*(QAbstractButton **)(pQVar3 + 0xb8),-1)
  ;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2c5c);
  local_8._0_1_ = 0x77;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xb8),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_38,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_38,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_38,0);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0xb8));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_38,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0xb8),local_38,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0x56,0x1a);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0xb8),pQVar7);
  QWidget::setFocusPolicy(*(QWidget **)(pQVar3 + 0xb8),0xb);
  pQVar6 = (QString *)QString::fromUtf8((char *)local_78,0x5d25c6);
  local_8._0_1_ = 0x78;
  QWidget::setStyleSheet(*(QWidget **)(pQVar3 + 0xb8),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)local_78);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0xb0),*(undefined4 *)(pQVar3 + 0xb8),0,0);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x79;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QPushButton::QPushButton((QPushButton *)local_60,*(QWidget **)(pQVar3 + 0xa8));
    *(undefined ***)local_60 = QPushButton::vftable;
    *(undefined ***)(local_60 + 8) = QPushButton::vftable;
    pQVar13 = local_60;
  }
  local_8._0_1_ = 0x5a;
  *(QGroupBox **)(pQVar3 + 0xbc) = pQVar13;
  QButtonGroup::addButton(*(QButtonGroup **)(pQVar3 + 0xcc),(QAbstractButton *)pQVar13,-1);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5db430);
  local_8._0_1_ = 0x7a;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xbc),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  ppQVar20 = &local_6c;
  pQVar9 = (QSizePolicy *)QWidget::sizePolicy(*(QWidget **)(pQVar3 + 0xbc));
  bVar4 = QSizePolicy::hasHeightForWidth(pQVar9);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_38,bVar4);
  QWidget::setSizePolicy(*(QWidget **)(pQVar3 + 0xbc),local_38,ppQVar20);
  pQVar7 = (QSize *)QSize::QSize(local_80,0x56,0x1a);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0xbc),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_68,0xffffff,0xffffff);
  QWidget::setMaximumSize(*(QWidget **)(pQVar3 + 0xbc),pQVar7);
  QWidget::setFocusPolicy(*(QWidget **)(pQVar3 + 0xbc),0xb);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0xb0),*(undefined4 *)(pQVar3 + 0xbc),0,0);
  QBoxLayout::setStretch(*(QBoxLayout **)(pQVar3 + 0xb0),0,1);
  QBoxLayout::addLayout(*(QBoxLayout **)(pQVar3 + 0xac),*(QLayout **)(pQVar3 + 0xb0),0);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0x40),*(undefined4 *)(pQVar3 + 0xa8),0,0);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0x18),*(undefined4 *)(pQVar3 + 0x3c),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(pQVar3 + 0x10),*(QLayout **)(pQVar3 + 0x18),0);
  local_60 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7b;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_60,local_74,0);
    *(undefined ***)local_60 = QWidget::vftable;
    *(undefined ***)(local_60 + 8) = QWidget::vftable;
    pQVar13 = local_60;
  }
  *(QGroupBox **)(pQVar3 + 0xc0) = pQVar13;
  local_8._0_1_ = 0x5a;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5d88d0);
  local_8._0_1_ = 0x7c;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xc0),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  pQVar7 = (QSize *)QSize::QSize(local_80,1,0);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 0xc0),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,1,0xffffff);
  QWidget::setMaximumSize(*(QWidget **)(pQVar3 + 0xc0),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x7d;
  QWidget::setStyleSheet(*(QWidget **)(pQVar3 + 0xc0),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_64);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0x10),*(undefined4 *)(pQVar3 + 0xc0),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(pQVar3 + 4),*(QLayout **)(pQVar3 + 0x10),0);
  local_60 = (QGroupBox *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x7e;
  if (local_60 == (QGroupBox *)0x0) {
    pQVar13 = (QGroupBox *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_60);
    *(undefined ***)local_60 = QHBoxLayout::vftable;
    *(undefined ***)(local_60 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_60;
  }
  local_8._0_1_ = 0x5a;
  *(QGroupBox **)(pQVar3 + 0xc4) = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5d88e0);
  local_8._0_1_ = 0x7f;
  QObject::setObjectName(*(QObject **)(pQVar3 + 0xc4),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  (*pcVar19)(0,0,0,0);
  pQVar17 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x80;
  local_6c = (QCheckBox *)pQVar17;
  if (pQVar17 == (QWidget *)0x0) {
    pQVar17 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar17,local_74,0);
    *(undefined ***)pQVar17 = QWidget::vftable;
    *(undefined ***)(pQVar17 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x5a;
  *(QWidget **)(pQVar3 + 200) = pQVar17;
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_60,0x5d88f4);
  local_8._0_1_ = 0x81;
  QObject::setObjectName(*(QObject **)(pQVar3 + 200),pQVar6);
  local_8._0_1_ = 0x5a;
  QString::~QString((QString *)&local_60);
  pQVar7 = (QSize *)QSize::QSize(local_80,0,1);
  QWidget::setMinimumSize(*(QWidget **)(pQVar3 + 200),pQVar7);
  pQVar7 = (QSize *)QSize::QSize(local_70,0xffffff,1);
  QWidget::setMaximumSize(*(QWidget **)(pQVar3 + 200),pQVar7);
  pQVar6 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x82;
  QWidget::setStyleSheet(*(QWidget **)(pQVar3 + 200),pQVar6);
  local_8 = CONCAT31(local_8._1_3_,0x5a);
  QString::~QString((QString *)&local_64);
  QBoxLayout::addWidget(*(QBoxLayout **)(pQVar3 + 0xc4),*(undefined4 *)(pQVar3 + 200),0,0);
  QBoxLayout::addLayout(*(QBoxLayout **)(pQVar3 + 4),*(QLayout **)(pQVar3 + 0xc4),0);
  QBoxLayout::setStretch(*(QBoxLayout **)(pQVar3 + 4),1,1);
  QBoxLayout::addLayout(*(QBoxLayout **)pQVar3,*(QLayout **)(pQVar3 + 4),0);
  pQVar2 = local_74;
  FUN_0048cc30(local_74);
  QPushButton::setDefault(*(QPushButton **)(pQVar3 + 0xb8),true);
  QMetaObject::connectSlotsByName(pQVar2);
  QBrush::~QBrush(local_3c);
  QBrush::~QBrush(local_20);
  QBrush::~QBrush(local_2c);
  QPalette::~QPalette(local_28);
  QFont::~QFont(local_50);
  QFont::~QFont(local_58);
  ExceptionList = local_10;
  return;
}


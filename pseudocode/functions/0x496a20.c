// rea decompile_all
// name: FUN_00496a20
// address: 0x496a20
// body: available
// range: 0x496a20-0x49a8ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00496a20(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QGridLayout *pQVar5;
  QVBoxLayout *pQVar6;
  QHBoxLayout *pQVar7;
  QWidget *pQVar8;
  QSize *pQVar9;
  QLabel *pQVar10;
  QSpacerItem *pQVar11;
  QToolButton *pQVar12;
  QSizePolicy *pQVar13;
  QListWidget *pQVar14;
  QVariant *pQVar15;
  QStackedWidget *pQVar16;
  QRadioButton *pQVar17;
  undefined4 uVar18;
  QGroupBox *pQVar19;
  QFrame *pQVar20;
  QPushButton *pQVar21;
  QButtonGroup *pQVar22;
  undefined4 *in_ECX;
  QGridLayout **ppQVar23;
  QVariant local_7c [8];
  QSize local_74 [8];
  QSize local_6c [8];
  QObject *local_64;
  undefined4 *local_60;
  QSize local_5c [4];
  QString local_58 [4];
  QSize local_54 [4];
  QGridLayout *local_50;
  void *local_4c;
  QFont local_48 [8];
  QFont local_40 [8];
  QFont local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a53e8;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  local_64 = param_1;
  local_60 = in_ECX;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_4c);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3778);
    local_8 = 0;
    QObject::setObjectName(param_1,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_4c);
  }
  QWidget::resize((QWidget *)param_1,0x1b1,0x172);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle((QWidget *)param_1,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet((QWidget *)param_1,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QDialog::setSizeGripEnabled((QDialog *)param_1,false);
  QDialog::setModal((QDialog *)param_1,false);
  pQVar5 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  local_50 = pQVar5;
  if (pQVar5 == (QGridLayout *)0x0) {
    pQVar5 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(pQVar5,(QWidget *)local_64);
    *(undefined ***)pQVar5 = QGridLayout::vftable;
    *(undefined ***)(pQVar5 + 8) = QGridLayout::vftable;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar5;
  QGridLayout::setSpacing(pQVar5,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8910);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setSizeConstraint((QLayout *)*in_ECX,5);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 5;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[1] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[1],0,0,0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8 = 9;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[3] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8 = 0xb;
  QWidget::setStyleSheet((QWidget *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[2],in_ECX[3],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[2],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xc;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87f0);
  local_8 = 0xd;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[4],0,0,0,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8 = 0xe;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[5] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8804);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar9 = (QSize *)QSize::QSize(local_5c,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[5],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_5c,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[5],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8 = 0x10;
  QWidget::setStyleSheet((QWidget *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[5],0,0);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x11;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[6] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8810);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[6],-1,0,-1,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8 = 0x13;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[7] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8824);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[7],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0xffffff,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[7],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8 = 0x15;
  QWidget::setStyleSheet((QWidget *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x16;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7,(QWidget *)in_ECX[7]);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[8] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88a8);
  local_8 = 0x17;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0,0,0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x18;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[9] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,4);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88bc);
  local_8 = 0x19;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[9],0,-1,0,-1);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8 = 0x1a;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,in_ECX[7],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[10] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d891c);
  local_8 = 0x1b;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QFont::QFont(local_48);
  local_8 = 0x1c;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8830);
  local_8._0_1_ = 0x1d;
  QFont::setFamily(local_48,pQVar4);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_4c);
  QFont::setPointSize(local_48,0xb);
  QWidget::setFont((QWidget *)in_ECX[10],local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[9],in_ECX[10],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[9],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x1e;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x1c;
  in_ECX[0xb] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8928);
  local_8._0_1_ = 0x1f;
  QObject::setObjectName((QObject *)in_ECX[0xb],pQVar4);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xb],0,0,0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x20;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0,0,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0xc] = pQVar11;
  local_8._0_1_ = 0x1c;
  (**(code **)(*(int *)in_ECX[0xb] + 0x2c))(pQVar11);
  pQVar12 = (QToolButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x21;
  local_50 = (QGridLayout *)pQVar12;
  if (pQVar12 == (QToolButton *)0x0) {
    pQVar12 = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(pQVar12,(QWidget *)in_ECX[7]);
    *(undefined ***)pQVar12 = QToolButton::vftable;
    *(undefined ***)(pQVar12 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 0x1c;
  in_ECX[0xd] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8840);
  local_8._0_1_ = 0x22;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xd]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xd],local_24,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_54,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xd],pQVar9);
  QFont::QFont(local_40);
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8830);
  local_8._0_1_ = 0x24;
  QFont::setFamily(local_40,pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QFont::setPointSize(local_40,9);
  QWidget::setFont((QWidget *)in_ECX[0xd],local_40);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xd],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x25;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x26;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xb],in_ECX[0xd],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[0xb],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[7],0,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x27;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  in_ECX[0xe] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8850);
  local_8._0_1_ = 0x28;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_28,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_28,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_28,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xe]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_28,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xe],local_28,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_54,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xe],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_54,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xe],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x29;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xe],0,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2a;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  in_ECX[0xf] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d885c);
  local_8._0_1_ = 0x2b;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QWidget::setEnabled((QWidget *)in_ECX[0xf],true);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xf]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xf],local_1c,ppQVar23);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x2c;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x2d;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7,(QWidget *)in_ECX[0xf]);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  in_ECX[0x10] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,9);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x10],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db3dc);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x10],9,3,9,9);
  pQVar14 = (QListWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2f;
  local_50 = (QGridLayout *)pQVar14;
  if (pQVar14 == (QListWidget *)0x0) {
    pQVar14 = (QListWidget *)0x0;
  }
  else {
    QListWidget::QListWidget(pQVar14,(QWidget *)in_ECX[0xf]);
    *(undefined ***)pQVar14 = QListWidget::vftable;
    *(undefined ***)(pQVar14 + 8) = QListWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  in_ECX[0x11] = pQVar14;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e378c);
  local_8._0_1_ = 0x30;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x11]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x11],local_1c,ppQVar23);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x11],0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x31;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)in_ECX[0x11],1);
  QAbstractScrollArea::setSizeAdjustPolicy((QAbstractScrollArea *)in_ECX[0x11],2);
  QAbstractItemView::setAutoScroll((QAbstractItemView *)in_ECX[0x11],false);
  QAbstractItemView::setEditTriggers((QAbstractItemView *)in_ECX[0x11],0);
  QAbstractItemView::setTabKeyNavigation((QAbstractItemView *)in_ECX[0x11],false);
  pQVar15 = (QVariant *)QVariant::QVariant(local_7c,false);
  local_8._0_1_ = 0x32;
  QObject::setProperty((QObject *)in_ECX[0x11],"showDropIndicator",pQVar15);
  local_8._0_1_ = 0x23;
  QVariant::~QVariant(local_7c);
  QAbstractItemView::setSelectionMode((QAbstractItemView *)local_60[0x11],1);
  QAbstractItemView::setSelectionBehavior((QAbstractItemView *)local_60[0x11],1);
  QAbstractItemView::setTextElideMode((QAbstractItemView *)local_60[0x11],3);
  pQVar15 = (QVariant *)QVariant::QVariant(local_7c,false);
  local_8._0_1_ = 0x33;
  QObject::setProperty((QObject *)local_60[0x11],"isWrapping",pQVar15);
  local_8._0_1_ = 0x23;
  QVariant::~QVariant(local_7c);
  QListView::setResizeMode((QListView *)local_60[0x11],1);
  QListView::setLayoutMode((QListView *)local_60[0x11],0);
  QListView::setUniformItemSizes((QListView *)local_60[0x11],false);
  QListView::setWordWrap((QListView *)local_60[0x11],true);
  QListView::setSelectionRectVisible((QListView *)local_60[0x11],false);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x10],local_60[0x11],0,0);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x34;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x12] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db370);
  local_8._0_1_ = 0x35;
  QObject::setObjectName((QObject *)local_60[0x12],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)local_60[0x12],0,0,0,0);
  pQVar16 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x36;
  local_50 = (QGridLayout *)pQVar16;
  if (pQVar16 == (QStackedWidget *)0x0) {
    pQVar16 = (QStackedWidget *)0x0;
  }
  else {
    QStackedWidget::QStackedWidget(pQVar16,(QWidget *)local_60[0xf]);
    *(undefined ***)pQVar16 = QStackedWidget::vftable;
    *(undefined ***)(pQVar16 + 8) = QStackedWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x13] = pQVar16;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e35b4);
  local_8._0_1_ = 0x37;
  QObject::setObjectName((QObject *)local_60[0x13],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x38;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,0,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x14] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37b0);
  local_8._0_1_ = 0x39;
  QObject::setObjectName((QObject *)local_60[0x14],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x3a;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)local_60[0x14]);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x15] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,9);
  QLayout::setContentsMargins((QLayout *)local_60[0x15],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5dc31c);
  local_8._0_1_ = 0x3b;
  QObject::setObjectName((QObject *)local_60[0x15],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)local_60[0x15],0,5,0,0);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x3c;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x16] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db2b8);
  local_8._0_1_ = 0x3d;
  QObject::setObjectName((QObject *)local_60[0x16],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3e;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x14],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x17] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37bc);
  local_8._0_1_ = 0x3f;
  QObject::setObjectName((QObject *)local_60[0x17],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x16],local_60[0x17],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x40;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x18] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e2eec);
  local_8._0_1_ = 0x41;
  QObject::setObjectName((QObject *)local_60[0x18],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x42;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x14]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x19] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37cc);
  local_8._0_1_ = 0x43;
  QObject::setObjectName((QObject *)local_60[0x19],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar9 = (QSize *)QSize::QSize(local_54,0x10,0x10);
  QAbstractButton::setIconSize((QAbstractButton *)local_60[0x19],pQVar9);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x18],local_60[0x19],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x44;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x1a] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x18] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x16],(QLayout *)local_60[0x18],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x45;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x1b] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e2ed8);
  local_8._0_1_ = 0x46;
  QObject::setObjectName((QObject *)local_60[0x1b],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x47;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x14]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x1c] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37dc);
  local_8._0_1_ = 0x48;
  QObject::setObjectName((QObject *)local_60[0x1c],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x1b],local_60[0x1c],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x49;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x1d] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x1b] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x16],(QLayout *)local_60[0x1b],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x4a;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x1e] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8894);
  local_8._0_1_ = 0x4b;
  QObject::setObjectName((QObject *)local_60[0x1e],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4c;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x14]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x1f] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37e8);
  local_8._0_1_ = 0x4d;
  QObject::setObjectName((QObject *)local_60[0x1f],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x1e],local_60[0x1f],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x4e;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x20] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x1e] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x16],(QLayout *)local_60[0x1e],0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x4f;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x28,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x21] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x16] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x15],(QLayout *)local_60[0x16],0);
  QStackedWidget::addWidget((QStackedWidget *)local_60[0x13],(QWidget *)local_60[0x14]);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x50;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,0,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x22] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e37f4);
  local_8._0_1_ = 0x51;
  QObject::setObjectName((QObject *)local_60[0x22],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x52;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)local_60[0x22]);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x23] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,9);
  QLayout::setContentsMargins((QLayout *)local_60[0x23],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3804);
  local_8._0_1_ = 0x53;
  QObject::setObjectName((QObject *)local_60[0x23],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)local_60[0x23],0,5,0,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x54;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x22],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x24] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e381c);
  local_8._0_1_ = 0x55;
  QObject::setObjectName((QObject *)local_60[0x24],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x23],local_60[0x24],0,0);
  local_50 = (QGridLayout *)FUN_0059547c(0x34);
  local_8._0_1_ = 0x56;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x34);
    uVar18 = FUN_004f8d50(local_60[0x22]);
  }
  local_60[0x25] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3828);
  local_8._0_1_ = 0x57;
  QObject::setObjectName((QObject *)local_60[0x25],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x23],local_60[0x25],0,0);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x23],1,1);
  QStackedWidget::addWidget((QStackedWidget *)local_60[0x13],(QWidget *)local_60[0x22]);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x58;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,0,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x26] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3838);
  local_8._0_1_ = 0x59;
  QObject::setObjectName((QObject *)local_60[0x26],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x5a;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)local_60[0x26]);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x27] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,6);
  QLayout::setContentsMargins((QLayout *)local_60[0x27],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5dc308);
  local_8._0_1_ = 0x5b;
  QObject::setObjectName((QObject *)local_60[0x27],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)local_60[0x27],0,5,0,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5c;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x26],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x28] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db3ac);
  local_8._0_1_ = 0x5d;
  QObject::setObjectName((QObject *)local_60[0x28],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x27],local_60[0x28],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x5e;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x29] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5dc2f4);
  local_8._0_1_ = 0x5f;
  QObject::setObjectName((QObject *)local_60[0x29],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  local_50 = (QGridLayout *)FUN_0059547c(0x130);
  local_8._0_1_ = 0x60;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x130);
    uVar18 = FUN_00509590(local_60[0x26]);
  }
  local_60[0x2a] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3844);
  local_8._0_1_ = 0x61;
  QObject::setObjectName((QObject *)local_60[0x2a],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,3,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x2a]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x2a],local_20,ppQVar23);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x29],local_60[0x2a],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x62;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x2b] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x29] + 0x2c))(pQVar11);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x29],1,1);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x27],(QLayout *)local_60[0x29],0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 99;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x26],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x2c] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db398);
  local_8._0_1_ = 100;
  QObject::setObjectName((QObject *)local_60[0x2c],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x27],local_60[0x2c],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x65;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x2d] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e29dc);
  local_8._0_1_ = 0x66;
  QObject::setObjectName((QObject *)local_60[0x2d],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  local_50 = (QGridLayout *)FUN_0059547c(0x130);
  local_8._0_1_ = 0x67;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x130);
    uVar18 = FUN_00509590(local_60[0x26]);
  }
  local_60[0x2e] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3864);
  local_8._0_1_ = 0x68;
  QObject::setObjectName((QObject *)local_60[0x2e],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x2e]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x2e],local_20,ppQVar23);
  QAbstractButton::setChecked((QAbstractButton *)local_60[0x2e],true);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x2d],local_60[0x2e],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x69;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x2f] = pQVar11;
  local_8._0_1_ = 0x23;
  (**(code **)(*(int *)local_60[0x2d] + 0x2c))(pQVar11);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x2d],1,2);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x27],(QLayout *)local_60[0x2d],0);
  pQVar19 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x6a;
  local_50 = (QGridLayout *)pQVar19;
  if (pQVar19 == (QGroupBox *)0x0) {
    pQVar19 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar19,(QWidget *)local_60[0x26]);
    *(undefined ***)pQVar19 = QGroupBox::vftable;
    *(undefined ***)(pQVar19 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x30] = pQVar19;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3878);
  local_8._0_1_ = 0x6b;
  QObject::setObjectName((QObject *)local_60[0x30],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QWidget::setEnabled((QWidget *)local_60[0x30],true);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_2c,5,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_2c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_2c,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x30]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_2c,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x30],local_2c,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0,0);
  QWidget::setMinimumSize((QWidget *)local_60[0x30],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_60,0x5d25c6);
  local_8._0_1_ = 0x6c;
  QWidget::setStyleSheet((QWidget *)local_60[0x30],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_60);
  pQVar5 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x6d;
  local_50 = pQVar5;
  if (pQVar5 == (QGridLayout *)0x0) {
    pQVar5 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(pQVar5,(QWidget *)local_60[0x30]);
    *(undefined ***)pQVar5 = QGridLayout::vftable;
    *(undefined ***)(pQVar5 + 8) = QGridLayout::vftable;
  }
  local_8._0_1_ = 0x23;
  local_60[0x31] = pQVar5;
  QGridLayout::setSpacing(pQVar5,6);
  QLayout::setContentsMargins((QLayout *)local_60[0x31],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8870);
  local_8._0_1_ = 0x6e;
  QObject::setObjectName((QObject *)local_60[0x31],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  local_50 = (QGridLayout *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x6f;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x54);
    uVar18 = FUN_00481c70(local_60[0x30],1);
  }
  local_60[0x32] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3884);
  local_8._0_1_ = 0x70;
  QObject::setObjectName((QObject *)local_60[0x32],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x32]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x32],local_18,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0,0x17);
  QWidget::setMinimumSize((QWidget *)local_60[0x32],pQVar9);
  QLineEdit::setMaxLength((QLineEdit *)local_60[0x32],0x400);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x32],6,1,1,1,0);
  local_4c = (void *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x71;
  if (local_4c == (void *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_4c,0,0x54);
    uVar18 = FUN_00481c70(local_60[0x30],1);
  }
  local_60[0x33] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3898);
  local_8._0_1_ = 0x72;
  QObject::setObjectName((QObject *)local_60[0x33],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x33]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x33],local_18,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_5c,0,0x17);
  QWidget::setMinimumSize((QWidget *)local_60[0x33],pQVar9);
  QLineEdit::setMaxLength((QLineEdit *)local_60[0x33],6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_60,0x5e38a8);
  local_8._0_1_ = 0x73;
  QLineEdit::setPlaceholderText((QLineEdit *)local_60[0x33],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_60);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x33],2,1,1,1,0);
  local_4c = (void *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x74;
  if (local_4c == (void *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_4c,0,0x54);
    uVar18 = FUN_00481c70(local_60[0x30],1);
  }
  local_60[0x34] = uVar18;
  local_8._0_1_ = 0x23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e38ac);
  local_8._0_1_ = 0x75;
  QObject::setObjectName((QObject *)local_60[0x34],pQVar4);
  local_8._0_1_ = 0x23;
  QString::~QString((QString *)&local_4c);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x34]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x34],local_18,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_6c,0x94,0x17);
  QWidget::setMinimumSize((QWidget *)local_60[0x34],pQVar9);
  QFont::QFont(local_38);
  local_8._0_1_ = 0x76;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_60,0x5d8830);
  local_8._0_1_ = 0x77;
  QFont::setFamily(local_38,pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_60);
  QFont::setPointSize(local_38,9);
  QFont::setKerning(local_38,true);
  QWidget::setFont((QWidget *)local_60[0x34],local_38);
  QLineEdit::setMaxLength((QLineEdit *)local_60[0x34],0x400);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e38bc);
  local_8._0_1_ = 0x78;
  QLineEdit::setPlaceholderText((QLineEdit *)local_60[0x34],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x34],0,1,1,1,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x79;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x30],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x35] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d8990);
  local_8._0_1_ = 0x7a;
  QObject::setObjectName((QObject *)local_60[0x35],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLabel::setWordWrap((QLabel *)local_60[0x35],true);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x35],6,0,1,1,0);
  local_50 = (QGridLayout *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x7b;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x54);
    uVar18 = FUN_00481c70(local_60[0x30],1);
  }
  local_60[0x36] = uVar18;
  local_8._0_1_ = 0x76;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e38d0);
  local_8._0_1_ = 0x7c;
  QObject::setObjectName((QObject *)local_60[0x36],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x36]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x36],local_18,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_6c,0,0x17);
  QWidget::setMinimumSize((QWidget *)local_60[0x36],pQVar9);
  QLineEdit::setMaxLength((QLineEdit *)local_60[0x36],0x400);
  QLineEdit::setEchoMode((QLineEdit *)local_60[0x36],2);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x36],8,1,1,1,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7d;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x30],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x37] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5db3c0);
  local_8._0_1_ = 0x7e;
  QObject::setObjectName((QObject *)local_60[0x37],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLabel::setWordWrap((QLabel *)local_60[0x37],true);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x37],0,0,1,1,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7f;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x30],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x38] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3038);
  local_8._0_1_ = 0x80;
  QObject::setObjectName((QObject *)local_60[0x38],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLabel::setWordWrap((QLabel *)local_60[0x38],true);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x38],2,0,1,1,0);
  pQVar20 = (QFrame *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x81;
  local_50 = (QGridLayout *)pQVar20;
  if (pQVar20 == (QFrame *)0x0) {
    pQVar20 = (QFrame *)0x0;
  }
  else {
    QFrame::QFrame(pQVar20,local_60[0x30],0);
    *(undefined ***)pQVar20 = QFrame::vftable;
    *(undefined ***)(pQVar20 + 8) = QFrame::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x39] = pQVar20;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e38e4);
  local_8._0_1_ = 0x82;
  QObject::setObjectName((QObject *)local_60[0x39],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x83;
  QWidget::setStyleSheet((QWidget *)local_60[0x39],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QFrame::setFrameShape((QFrame *)local_60[0x39],4);
  QFrame::setFrameShadow((QFrame *)local_60[0x39],0x30);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x39],4,0,1,2,0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x84;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x30],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x3a] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3050);
  local_8._0_1_ = 0x85;
  QObject::setObjectName((QObject *)local_60[0x3a],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLabel::setWordWrap((QLabel *)local_60[0x3a],true);
  QGridLayout::addWidget((QGridLayout *)local_60[0x31],local_60[0x3a],8,0,1,1,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x86;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x3b] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e2c44);
  local_8._0_1_ = 0x87;
  QObject::setObjectName((QObject *)local_60[0x3b],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLayout::setContentsMargins((QLayout *)local_60[0x3b],0,-1,0,-1);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x88;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x3c] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x3b] + 0x2c))(pQVar11);
  pQVar21 = (QPushButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x89;
  local_50 = (QGridLayout *)pQVar21;
  if (pQVar21 == (QPushButton *)0x0) {
    pQVar21 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(pQVar21,(QWidget *)local_60[0x30]);
    *(undefined ***)pQVar21 = QPushButton::vftable;
    *(undefined ***)(pQVar21 + 8) = QPushButton::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x3d] = pQVar21;
  pQVar22 = (QButtonGroup *)FUN_0059547c(8);
  local_8._0_1_ = 0x8a;
  local_50 = (QGridLayout *)pQVar22;
  if (pQVar22 == (QButtonGroup *)0x0) {
    pQVar22 = (QButtonGroup *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup(pQVar22,local_64);
    *(undefined ***)pQVar22 = QButtonGroup::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x62] = pQVar22;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5db2c8);
  local_8._0_1_ = 0x8b;
  QObject::setObjectName((QObject *)local_60[0x62],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QButtonGroup::addButton((QButtonGroup *)local_60[0x62],(QAbstractButton *)local_60[0x3d],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e38ec);
  local_8._0_1_ = 0x8c;
  QObject::setObjectName((QObject *)local_60[0x3d],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QWidget::setEnabled((QWidget *)local_60[0x3d],true);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_30,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_30,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_30,0);
  ppQVar23 = &local_50;
  pQVar13 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)local_60[0x3d]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar13);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar2);
  QWidget::setSizePolicy((QWidget *)local_60[0x3d],local_30,ppQVar23);
  pQVar9 = (QSize *)QSize::QSize(local_6c,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)local_60[0x3d],pQVar9);
  QPushButton::setAutoDefault((QPushButton *)local_60[0x3d],false);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x3b],local_60[0x3d],0,0);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x3b],0,1);
  QGridLayout::addLayout((QGridLayout *)local_60[0x31],local_60[0x3b],9,1,1,1,0);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x27],local_60[0x30],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x8d;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x3e] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x27] + 0x2c))(pQVar11);
  QStackedWidget::addWidget((QStackedWidget *)local_60[0x13],(QWidget *)local_60[0x26]);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x8e;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,0,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x3f] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e38fc);
  local_8._0_1_ = 0x8f;
  QObject::setObjectName((QObject *)local_60[0x3f],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QWidget::setFocusPolicy((QWidget *)local_60[0x3f],1);
  pQVar5 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x90;
  local_50 = pQVar5;
  if (pQVar5 == (QGridLayout *)0x0) {
    pQVar5 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(pQVar5,(QWidget *)local_60[0x3f]);
    *(undefined ***)pQVar5 = QGridLayout::vftable;
    *(undefined ***)(pQVar5 + 8) = QGridLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x40] = pQVar5;
  QGridLayout::setSpacing(pQVar5,6);
  QLayout::setContentsMargins((QLayout *)local_60[0x40],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d893c);
  local_8._0_1_ = 0x91;
  QObject::setObjectName((QObject *)local_60[0x40],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QGridLayout::setHorizontalSpacing((QGridLayout *)local_60[0x40],6);
  QGridLayout::setVerticalSpacing((QGridLayout *)local_60[0x40],0);
  QLayout::setContentsMargins((QLayout *)local_60[0x40],0,5,0,0);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x92;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x41] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3910);
  local_8._0_1_ = 0x93;
  QObject::setObjectName((QObject *)local_60[0x41],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x94;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x3f],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x42] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e301c);
  local_8._0_1_ = 0x95;
  QObject::setObjectName((QObject *)local_60[0x42],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x41],local_60[0x42],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x96;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x43] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e2f00);
  local_8._0_1_ = 0x97;
  QObject::setObjectName((QObject *)local_60[0x43],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  local_50 = (QGridLayout *)FUN_0059547c(0x130);
  local_8._0_1_ = 0x98;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x130);
    uVar18 = FUN_00509590(local_60[0x3f]);
  }
  local_60[0x44] = uVar18;
  local_8._0_1_ = 0x76;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3924);
  local_8._0_1_ = 0x99;
  QObject::setObjectName((QObject *)local_60[0x44],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QAbstractButton::setChecked((QAbstractButton *)local_60[0x44],true);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x43],local_60[0x44],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x9a;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x45] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x43] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x41],(QLayout *)local_60[0x43],0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x9b;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x3f],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x46] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3944);
  local_8._0_1_ = 0x9c;
  QObject::setObjectName((QObject *)local_60[0x46],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x41],local_60[0x46],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x9d;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x47] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d8880);
  local_8._0_1_ = 0x9e;
  QObject::setObjectName((QObject *)local_60[0x47],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  local_50 = (QGridLayout *)FUN_0059547c(0x130);
  local_8._0_1_ = 0x9f;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x130);
    uVar18 = FUN_00509590(local_60[0x3f]);
  }
  local_60[0x48] = uVar18;
  local_8._0_1_ = 0x76;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e394c);
  local_8._0_1_ = 0xa0;
  QObject::setObjectName((QObject *)local_60[0x48],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x47],local_60[0x48],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xa1;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x49] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x47] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x41],(QLayout *)local_60[0x47],0);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xa2;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x3f],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x4a] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3968);
  local_8._0_1_ = 0xa3;
  QObject::setObjectName((QObject *)local_60[0x4a],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x41],local_60[0x4a],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xa4;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x4b] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e397c);
  local_8._0_1_ = 0xa5;
  QObject::setObjectName((QObject *)local_60[0x4b],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  local_50 = (QGridLayout *)FUN_0059547c(0x130);
  local_8._0_1_ = 0xa6;
  if (local_50 == (QGridLayout *)0x0) {
    uVar18 = 0;
  }
  else {
    memset(local_50,0,0x130);
    uVar18 = FUN_00509590(local_60[0x3f]);
  }
  local_60[0x4c] = uVar18;
  local_8._0_1_ = 0x76;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3990);
  local_8._0_1_ = 0xa7;
  QObject::setObjectName((QObject *)local_60[0x4c],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QAbstractButton::setChecked((QAbstractButton *)local_60[0x4c],false);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x4b],local_60[0x4c],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xa8;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x4d] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x4b] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x41],(QLayout *)local_60[0x4b],0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xa9;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x28,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x4e] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x41] + 0x2c))(pQVar11);
  QGridLayout::addLayout((QGridLayout *)local_60[0x40],local_60[0x41],0,0,1,1,0);
  QStackedWidget::addWidget((QStackedWidget *)local_60[0x13],(QWidget *)local_60[0x3f]);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xaa;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,0,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x4f] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e39a8);
  local_8._0_1_ = 0xab;
  QObject::setObjectName((QObject *)local_60[0x4f],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar6 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xac;
  local_50 = (QGridLayout *)pQVar6;
  if (pQVar6 == (QVBoxLayout *)0x0) {
    pQVar6 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar6,(QWidget *)local_60[0x4f]);
    *(undefined ***)pQVar6 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar6 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x50] = pQVar6;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar6,6);
  QLayout::setContentsMargins((QLayout *)local_60[0x50],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e39b8);
  local_8._0_1_ = 0xad;
  QObject::setObjectName((QObject *)local_60[0x50],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar10 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xae;
  local_50 = (QGridLayout *)pQVar10;
  if (pQVar10 == (QLabel *)0x0) {
    pQVar10 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar10,local_60[0x4f],0);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x51] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e39cc);
  local_8._0_1_ = 0xaf;
  QObject::setObjectName((QObject *)local_60[0x51],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e39e0);
  local_8._0_1_ = 0xb0;
  QLabel::setText((QLabel *)local_60[0x51],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x50],local_60[0x51],0,0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xb1;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x52] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3008);
  local_8._0_1_ = 0xb2;
  QObject::setObjectName((QObject *)local_60[0x52],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xb3;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x4f]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x53] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e39f4);
  local_8._0_1_ = 0xb4;
  QObject::setObjectName((QObject *)local_60[0x53],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3a0c);
  local_8._0_1_ = 0xb5;
  QAbstractButton::setText((QAbstractButton *)local_60[0x53],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x52],local_60[0x53],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xb6;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x54] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x52] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x50],(QLayout *)local_60[0x52],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xb7;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x55] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3a1c);
  local_8._0_1_ = 0xb8;
  QObject::setObjectName((QObject *)local_60[0x55],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xb9;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x4f]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x56] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3a30);
  local_8._0_1_ = 0xba;
  QObject::setObjectName((QObject *)local_60[0x56],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3a48);
  local_8._0_1_ = 0xbb;
  QAbstractButton::setText((QAbstractButton *)local_60[0x56],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x55],local_60[0x56],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xbc;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x57] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x55] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x50],(QLayout *)local_60[0x55],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xbd;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x58] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3a60);
  local_8._0_1_ = 0xbe;
  QObject::setObjectName((QObject *)local_60[0x58],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xbf;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x4f]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x59] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3a74);
  local_8._0_1_ = 0xc0;
  QObject::setObjectName((QObject *)local_60[0x59],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3a84);
  local_8._0_1_ = 0xc1;
  QAbstractButton::setText((QAbstractButton *)local_60[0x59],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x58],local_60[0x59],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xc2;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x5a] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x58] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x50],(QLayout *)local_60[0x58],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xc3;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x5b] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3a98);
  local_8._0_1_ = 0xc4;
  QObject::setObjectName((QObject *)local_60[0x5b],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar17 = (QRadioButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xc5;
  local_50 = (QGridLayout *)pQVar17;
  if (pQVar17 == (QRadioButton *)0x0) {
    pQVar17 = (QRadioButton *)0x0;
  }
  else {
    QRadioButton::QRadioButton(pQVar17,(QWidget *)local_60[0x4f]);
    *(undefined ***)pQVar17 = QRadioButton::vftable;
    *(undefined ***)(pQVar17 + 8) = QRadioButton::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x5c] = pQVar17;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5e3aac);
  local_8._0_1_ = 0xc6;
  QObject::setObjectName((QObject *)local_60[0x5c],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e3ac4);
  local_8._0_1_ = 199;
  QAbstractButton::setText((QAbstractButton *)local_60[0x5c],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x5b],local_60[0x5c],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 200;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x28,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x5d] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x5b] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x50],(QLayout *)local_60[0x5b],0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xc9;
  local_50 = (QGridLayout *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0xb6,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  local_60[0x5e] = pQVar11;
  local_8._0_1_ = 0x76;
  (**(code **)(*(int *)local_60[0x50] + 0x2c))(pQVar11);
  QStackedWidget::addWidget((QStackedWidget *)local_60[0x13],(QWidget *)local_60[0x4f]);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x12],local_60[0x13],0,0);
  QBoxLayout::addLayout((QBoxLayout *)local_60[0x10],(QLayout *)local_60[0x12],0);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x10],0,1);
  QBoxLayout::setStretch((QBoxLayout *)local_60[0x10],1,3);
  QBoxLayout::addWidget((QBoxLayout *)local_60[6],local_60[0xf],0,0);
  QBoxLayout::addLayout((QBoxLayout *)local_60[4],(QLayout *)local_60[6],0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xca;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x5f] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d88d0);
  local_8._0_1_ = 0xcb;
  QObject::setObjectName((QObject *)local_60[0x5f],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar9 = (QSize *)QSize::QSize(local_6c,1,0);
  QWidget::setMinimumSize((QWidget *)local_60[0x5f],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_54,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)local_60[0x5f],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0xcc;
  QWidget::setStyleSheet((QWidget *)local_60[0x5f],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[4],local_60[0x5f],0,0);
  QBoxLayout::addLayout((QBoxLayout *)local_60[1],(QLayout *)local_60[4],0);
  pQVar7 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xcd;
  local_50 = (QGridLayout *)pQVar7;
  if (pQVar7 == (QHBoxLayout *)0x0) {
    pQVar7 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x60] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d88e0);
  local_8._0_1_ = 0xce;
  QObject::setObjectName((QObject *)local_60[0x60],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  QLayout::setContentsMargins((QLayout *)local_60[0x60],0,0,0,0);
  pQVar8 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xcf;
  local_50 = (QGridLayout *)pQVar8;
  if (pQVar8 == (QWidget *)0x0) {
    pQVar8 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar8,local_64,0);
    *(undefined ***)pQVar8 = QWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x76;
  local_60[0x61] = pQVar8;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_58,0x5d88f4);
  local_8._0_1_ = 0xd0;
  QObject::setObjectName((QObject *)local_60[0x61],pQVar4);
  local_8._0_1_ = 0x76;
  QString::~QString(local_58);
  pQVar9 = (QSize *)QSize::QSize(local_6c,0,1);
  QWidget::setMinimumSize((QWidget *)local_60[0x61],pQVar9);
  pQVar9 = (QSize *)QSize::QSize(local_74,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)local_60[0x61],pQVar9);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0xd1;
  QWidget::setStyleSheet((QWidget *)local_60[0x61],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x76);
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)local_60[0x60],local_60[0x61],0,0);
  QBoxLayout::addLayout((QBoxLayout *)local_60[1],(QLayout *)local_60[0x60],0);
  QBoxLayout::setStretch((QBoxLayout *)local_60[1],1,1);
  QGridLayout::addLayout((QGridLayout *)*local_60,local_60[1],0,0,1,1,0);
  QWidget::setTabOrder((QWidget *)local_60[0x11],(QWidget *)local_60[0x2a]);
  QWidget::setTabOrder((QWidget *)local_60[0x2a],(QWidget *)local_60[0x2e]);
  QWidget::setTabOrder((QWidget *)local_60[0x2e],(QWidget *)local_60[0x34]);
  QWidget::setTabOrder((QWidget *)local_60[0x34],(QWidget *)local_60[0x33]);
  QWidget::setTabOrder((QWidget *)local_60[0x33],(QWidget *)local_60[0x32]);
  QWidget::setTabOrder((QWidget *)local_60[0x32],(QWidget *)local_60[0x36]);
  QWidget::setTabOrder((QWidget *)local_60[0x36],(QWidget *)local_60[0x3d]);
  QWidget::setTabOrder((QWidget *)local_60[0x3d],(QWidget *)local_60[0x19]);
  QWidget::setTabOrder((QWidget *)local_60[0x19],(QWidget *)local_60[0x1c]);
  QWidget::setTabOrder((QWidget *)local_60[0x1c],(QWidget *)local_60[0x1f]);
  FUN_004964a0(local_64);
  QObject::connect((QObject *)&local_60,(char *)local_60[0x2e],(QObject *)"2toggled(bool)",
                   (char *)local_60[0x3d],0x5e3ad8);
  QMetaObject::Connection::~Connection((Connection *)&local_60);
  QObject::connect((QObject *)&local_50,(char *)local_60[0x2e],(QObject *)"2toggled(bool)",
                   (char *)local_60[0x30],0x5e3ad8);
  QMetaObject::Connection::~Connection((Connection *)&local_50);
  QStackedWidget::setCurrentIndex((QStackedWidget *)local_60[0x13],0);
  QPushButton::setDefault((QPushButton *)local_60[0x3d],false);
  QMetaObject::connectSlotsByName(local_64);
  QFont::~QFont(local_38);
  QFont::~QFont(local_40);
  QFont::~QFont(local_48);
  ExceptionList = local_10;
  return;
}


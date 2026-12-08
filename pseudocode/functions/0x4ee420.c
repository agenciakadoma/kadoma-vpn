// rea decompile_all
// name: FUN_004ee420
// address: 0x4ee420
// body: available
// range: 0x4ee420-0x4eecda inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004ee420(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  QVBoxLayout *pQVar7;
  QSpacerItem *pQVar8;
  QLabel *pQVar9;
  QHBoxLayout *pQVar10;
  undefined4 uVar11;
  QToolButton *pQVar12;
  QGridLayout *pQVar13;
  undefined4 *in_ECX;
  QVBoxLayout **ppQVar14;
  QGridLayout **ppQVar15;
  QSize local_34 [4];
  QVBoxLayout *local_30;
  QSize local_2c [4];
  QGridLayout *local_28;
  QFont local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b04f0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_28);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e893c);
    local_8 = 0;
    QObject::setObjectName(param_1,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_28);
  }
  QWidget::resize((QWidget *)param_1,0x136,100);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,0,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar15 = &local_28;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)param_1);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)param_1,local_18,ppQVar15);
  pQVar6 = (QSize *)QSize::QSize(local_2c,0x136,0);
  QWidget::setMinimumSize((QWidget *)param_1,pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_2c,0x136,0xffffff);
  QWidget::setMaximumSize((QWidget *)param_1,pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle((QWidget *)param_1,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  local_28 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 2;
  if (local_28 == (QGridLayout *)0x0) {
    pQVar13 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(local_28,(QWidget *)param_1);
    *(undefined ***)local_28 = QGridLayout::vftable;
    *(undefined ***)(local_28 + 8) = QGridLayout::vftable;
    pQVar13 = local_28;
  }
  *in_ECX = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e8948);
  local_8 = 3;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  QGridLayout::setHorizontalSpacing((QGridLayout *)*in_ECX,0xb);
  QLayout::setContentsMargins((QLayout *)*in_ECX,-1,0,0,-1);
  pQVar7 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 4;
  local_30 = pQVar7;
  if (pQVar7 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar7);
    *(undefined ***)pQVar7 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QVBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[1] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5d87bc);
  local_8 = 5;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  pQVar8 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8 = 6;
  local_30 = (QVBoxLayout *)pQVar8;
  if (pQVar8 == (QSpacerItem *)0x0) {
    pQVar8 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar8,0x14,9,1,0);
    *(undefined ***)pQVar8 = QSpacerItem::vftable;
  }
  in_ECX[2] = pQVar8;
  local_8 = 0xffffffff;
  (**(code **)(*(int *)in_ECX[1] + 0x2c))(pQVar8);
  pQVar9 = (QLabel *)FUN_0059547c(0x18);
  local_8 = 7;
  local_30 = (QVBoxLayout *)pQVar9;
  if (pQVar9 == (QLabel *)0x0) {
    pQVar9 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar9,param_1,0);
    *(undefined ***)pQVar9 = QLabel::vftable;
    *(undefined ***)(pQVar9 + 8) = QLabel::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[3] = pQVar9;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e8958);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  pQVar6 = (QSize *)QSize::QSize(local_2c,0x40,0x40);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_2c,0x40,0x40);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e8964);
  local_8 = 9;
  QLabel::setText((QLabel *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[1],in_ECX[3],0,0);
  QGridLayout::addLayout((QGridLayout *)*in_ECX,in_ECX[1],0,0,1,1,0);
  local_28 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 10;
  if (local_28 == (QGridLayout *)0x0) {
    pQVar13 = (QGridLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_28);
    *(undefined ***)local_28 = QVBoxLayout::vftable;
    *(undefined ***)(local_28 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_28;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5db2b8);
  local_8 = 0xb;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  pQVar10 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xc;
  local_30 = (QVBoxLayout *)pQVar10;
  if (pQVar10 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar10);
    *(undefined ***)pQVar10 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar10 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[5] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5db3dc);
  local_8 = 0xd;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  local_30 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8 = 0xe;
  if (local_30 == (QVBoxLayout *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_004f8380(param_1,1);
  }
  in_ECX[6] = uVar11;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e8970);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_28);
  QFont::QFont(local_24);
  local_8 = 0x10;
  QFont::setPointSize(local_24,8);
  QFont::setBold(local_24,false);
  QFont::setWeight(local_24,0x32);
  QWidget::setFont((QWidget *)in_ECX[6],local_24);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5d25c6);
  local_8._0_1_ = 0x11;
  QLabel::setText((QLabel *)in_ECX[6],pQVar4);
  local_8._0_1_ = 0x10;
  QString::~QString((QString *)&local_28);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[5],in_ECX[6],0,0);
  pQVar8 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x12;
  local_30 = (QVBoxLayout *)pQVar8;
  if (pQVar8 == (QSpacerItem *)0x0) {
    pQVar8 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar8,0x28,0x14,7,1);
    *(undefined ***)pQVar8 = QSpacerItem::vftable;
  }
  in_ECX[7] = pQVar8;
  local_8._0_1_ = 0x10;
  (**(code **)(*(int *)in_ECX[5] + 0x2c))(pQVar8);
  pQVar12 = (QToolButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x13;
  local_30 = (QVBoxLayout *)pQVar12;
  if (pQVar12 == (QToolButton *)0x0) {
    pQVar12 = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(pQVar12,(QWidget *)param_1);
    *(undefined ***)pQVar12 = QToolButton::vftable;
    *(undefined ***)(pQVar12 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 0x10;
  in_ECX[8] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5d8840);
  local_8._0_1_ = 0x14;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8._0_1_ = 0x10;
  QString::~QString((QString *)&local_28);
  pQVar6 = (QSize *)QSize::QSize(local_34,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[8],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_34,0x1f,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[8],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[5],in_ECX[8],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[5],0);
  local_28 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x15;
  if (local_28 == (QGridLayout *)0x0) {
    pQVar13 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_28);
    *(undefined ***)local_28 = QHBoxLayout::vftable;
    *(undefined ***)(local_28 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_28;
  }
  in_ECX[9] = pQVar13;
  local_8._0_1_ = 0x10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5dc2f4);
  local_8._0_1_ = 0x16;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8._0_1_ = 0x10;
  QString::~QString((QString *)&local_28);
  local_30 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x17;
  if (local_30 == (QVBoxLayout *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = FUN_004ef4d0(param_1);
  }
  in_ECX[10] = uVar11;
  local_8._0_1_ = 0x10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_28,0x5e897c);
  local_8._0_1_ = 0x18;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8._0_1_ = 0x10;
  QString::~QString((QString *)&local_28);
  QWidget::setEnabled((QWidget *)in_ECX[10],false);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar14 = &local_30;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[10]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[10],local_1c,ppQVar14);
  pQVar6 = (QSize *)QSize::QSize(local_34,0,0x32);
  QWidget::setMinimumSize((QWidget *)in_ECX[10],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_34,0xffffff,0x32);
  QWidget::setMaximumSize((QWidget *)in_ECX[10],pQVar6);
  QWidget::setMouseTracking((QWidget *)in_ECX[10],false);
  QWidget::setFocusPolicy((QWidget *)in_ECX[10],0);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)in_ECX[10],1);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)in_ECX[10],1);
  QAbstractScrollArea::setSizeAdjustPolicy((QAbstractScrollArea *)in_ECX[10],1);
  QTextEdit::setReadOnly((QTextEdit *)in_ECX[10],true);
  QTextEdit::setTextInteractionFlags((QTextEdit *)in_ECX[10],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[9],in_ECX[10],0,0);
  pQVar8 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x19;
  local_30 = (QVBoxLayout *)pQVar8;
  if (pQVar8 == (QSpacerItem *)0x0) {
    pQVar8 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar8,0xd,0x14,0,1);
    *(undefined ***)pQVar8 = QSpacerItem::vftable;
  }
  in_ECX[0xb] = pQVar8;
  local_8._0_1_ = 0x10;
  (**(code **)(*(int *)in_ECX[9] + 0x2c))(pQVar8);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[9],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[4],1,1);
  QGridLayout::addLayout((QGridLayout *)*in_ECX,in_ECX[4],0,1,1,1,0);
  pQVar4 = (QString *)QString::QString((QString *)&local_30);
  local_8._0_1_ = 0x1a;
  QAbstractButton::setText((QAbstractButton *)in_ECX[8],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x10);
  QString::~QString((QString *)&local_30);
  QMetaObject::connectSlotsByName(param_1);
  QFont::~QFont(local_24);
  ExceptionList = local_10;
  return;
}


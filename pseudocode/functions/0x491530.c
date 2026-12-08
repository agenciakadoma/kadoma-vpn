// rea decompile_all
// name: FUN_00491530
// address: 0x491530
// body: available
// range: 0x491530-0x493e74 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00491530(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  QVBoxLayout *pQVar7;
  QHBoxLayout *pQVar8;
  undefined4 uVar9;
  QGroupBox *pQVar10;
  QFormLayout *pQVar11;
  QCursor *pQVar12;
  QTypedArrayData<unsigned_short> *pQVar13;
  QButtonGroup *pQVar14;
  QLabel *pQVar15;
  QSpacerItem *pQVar16;
  undefined4 *in_ECX;
  QWidget *pQVar17;
  code *pcVar18;
  QButtonGroup **ppQVar19;
  QVBoxLayout **ppQVar20;
  QSize local_58 [8];
  QWidget *local_50;
  QSize local_4c [4];
  QCursor local_48 [4];
  QSize local_44 [4];
  QButtonGroup *local_40;
  QVBoxLayout *local_3c;
  QVBoxLayout *local_38;
  QFont local_34 [8];
  QFont local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a44be;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_50 = (QWidget *)param_1;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_3c);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e2ff4);
    pQVar17 = local_50;
    local_8 = 0;
    QObject::setObjectName((QObject *)local_50,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_3c);
  }
  else {
    pQVar17 = local_50;
  }
  QWidget::resize(pQVar17,0x19e,0x199);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar20 = &local_38;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy(pQVar17);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy(pQVar17,local_18,ppQVar20);
  pQVar6 = (QSize *)QSize::QSize(local_44,0x19e,0);
  QWidget::setMinimumSize(pQVar17,pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle(pQVar17,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet(pQVar17,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QDialog::setModal((QDialog *)pQVar17,true);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_3c,pQVar17);
    *(undefined ***)local_3c = QVBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QVBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5db2b8);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setSizeConstraint((QLayout *)*in_ECX,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  pQVar7 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 5;
  local_38 = pQVar7;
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
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[1],0,0,0,0);
  pQVar8 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  local_38 = (QVBoxLayout *)pQVar8;
  if (pQVar8 == (QHBoxLayout *)0x0) {
    pQVar8 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QHBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  pQVar17 = local_50;
  local_8 = 9;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,local_50,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[3] = pQVar7;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar6 = (QSize *)QSize::QSize(local_44,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 0xb;
  QWidget::setStyleSheet((QWidget *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[2],in_ECX[3],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[2],0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xc;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87f0);
  local_8 = 0xd;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[4],0,0,0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0xe;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,pQVar17,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[5] = pQVar7;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8804);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar6 = (QSize *)QSize::QSize(local_44,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[5],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[5],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 0x10;
  QWidget::setStyleSheet((QWidget *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[5],0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x11;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_3c);
    *(undefined ***)local_3c = QVBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QVBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[6] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8810);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[6],-1,0,-1,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x13;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,pQVar17,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[7] = pQVar7;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8824);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar6 = (QSize *)QSize::QSize(local_44,0,0x28);
  QWidget::setMinimumSize((QWidget *)in_ECX[7],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,0xffffff,0x28);
  QWidget::setMaximumSize((QWidget *)in_ECX[7],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 0x15;
  QWidget::setStyleSheet((QWidget *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x16;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[8] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3008);
  local_8 = 0x17;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0,0,0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8 = 0x18;
  if (local_38 == (QVBoxLayout *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_004f8380(in_ECX[7],1);
  }
  in_ECX[9] = uVar9;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d891c);
  local_8 = 0x19;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QFont::QFont(local_34);
  local_8 = 0x1a;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8830);
  local_8._0_1_ = 0x1b;
  QFont::setFamily(local_34,pQVar4);
  local_8._0_1_ = 0x1a;
  QString::~QString((QString *)&local_3c);
  QFont::setPointSize(local_34,0xb);
  QWidget::setFont((QWidget *)in_ECX[9],local_34);
  QLabel::setTextFormat((QLabel *)in_ECX[9],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[8],in_ECX[9],0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x1c;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8._0_1_ = 0x1a;
  in_ECX[10] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8928);
  local_8._0_1_ = 0x1d;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8._0_1_ = 0x1a;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[10],0,0,0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x1e;
  local_38 = local_3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_3c,5,0,3,1);
    *(undefined ***)local_3c = QSpacerItem::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0xb] = pQVar7;
  local_8._0_1_ = 0x1a;
  (**(code **)(*(int *)in_ECX[10] + 0x2c))(pQVar7);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x1f;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_3c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_3c = QToolButton::vftable;
    *(undefined ***)(local_3c + 8) = QToolButton::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0xc] = pQVar7;
  local_8._0_1_ = 0x1a;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8840);
  local_8._0_1_ = 0x20;
  QObject::setObjectName((QObject *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x1a;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,0);
  ppQVar20 = &local_38;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xc]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xc],local_24,ppQVar20);
  pQVar6 = (QSize *)QSize::QSize(local_44,0x28,0x28);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xc],pQVar6);
  QFont::QFont(local_2c);
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8830);
  local_8._0_1_ = 0x22;
  QFont::setFamily(local_2c,pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QFont::setPointSize(local_2c,9);
  QWidget::setFont((QWidget *)in_ECX[0xc],local_2c);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xc],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x23;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x24;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  pQVar6 = (QSize *)QSize::QSize(local_44,0x12,0x12);
  QAbstractButton::setIconSize((QAbstractButton *)in_ECX[0xc],pQVar6);
  QToolButton::setPopupMode((QToolButton *)in_ECX[0xc],0);
  QToolButton::setAutoRaise((QToolButton *)in_ECX[0xc],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[10],in_ECX[0xc],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[10],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[7],0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x25;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,pQVar17,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0xd] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8850);
  local_8._0_1_ = 0x26;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar20 = &local_38;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xd]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xd],local_1c,ppQVar20);
  pQVar6 = (QSize *)QSize::QSize(local_44,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x27;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xd],0,0);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x28;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,pQVar17,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0xe] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d885c);
  local_8._0_1_ = 0x29;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QWidget::setFont((QWidget *)in_ECX[0xe],local_2c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x2a;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  pQVar7 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x2b;
  local_38 = pQVar7;
  if (pQVar7 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar7,(QWidget *)in_ECX[0xe]);
    *(undefined ***)pQVar7 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0xf] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,9);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xf],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5db370);
  local_8._0_1_ = 0x2c;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xf],-1,3,-1,-1);
  pQVar10 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2d;
  local_38 = (QVBoxLayout *)pQVar10;
  if (pQVar10 == (QGroupBox *)0x0) {
    pQVar10 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar10,(QWidget *)in_ECX[0xe]);
    *(undefined ***)pQVar10 = QGroupBox::vftable;
    *(undefined ***)(pQVar10 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x10] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d897c);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  ppQVar20 = &local_38;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x10]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x10],local_18,ppQVar20);
  pQVar6 = (QSize *)QSize::QSize(local_44,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x10],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x2f;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  pQVar11 = (QFormLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x30;
  local_38 = (QVBoxLayout *)pQVar11;
  if (pQVar11 == (QFormLayout *)0x0) {
    pQVar11 = (QFormLayout *)0x0;
  }
  else {
    QFormLayout::QFormLayout(pQVar11,(QWidget *)in_ECX[0x10]);
    *(undefined ***)pQVar11 = QFormLayout::vftable;
    *(undefined ***)(pQVar11 + 8) = QFormLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x11] = pQVar11;
  QFormLayout::setSpacing(pQVar11,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x11],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e24a0);
  local_8._0_1_ = 0x31;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QFormLayout::setRowWrapPolicy((QFormLayout *)in_ECX[0x11],1);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x11],6,0xc,9,9);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  pcVar18 = QLabel_exref;
  local_8._0_1_ = 0x32;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x10],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0x12] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e301c);
  local_8._0_1_ = 0x33;
  QObject::setObjectName((QObject *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x11],0,0,(QWidget *)in_ECX[0x12]);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x34;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x10],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0x13] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3024);
  local_8._0_1_ = 0x35;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  ppQVar20 = &local_38;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x13]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x13],local_18,ppQVar20);
  pQVar12 = (QCursor *)QCursor::QCursor((QCursor *)&local_3c,4);
  local_8._0_1_ = 0x36;
  QWidget::setCursor((QWidget *)in_ECX[0x13],pQVar12);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor((QCursor *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3030);
  local_8._0_1_ = 0x37;
  QLabel::setText((QLabel *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QLabel::setTextFormat((QLabel *)in_ECX[0x13],0);
  QLabel::setScaledContents((QLabel *)in_ECX[0x13],false);
  QLabel::setAlignment((QLabel *)in_ECX[0x13],0x88);
  QLabel::setWordWrap((QLabel *)in_ECX[0x13],true);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x13],3);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x11],0,1,(QWidget *)in_ECX[0x13]);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x38;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x10],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0x14] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3038);
  local_8._0_1_ = 0x39;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x11],1,0,(QWidget *)in_ECX[0x14]);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x3a;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_3c;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x15] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e2ed8);
  local_8._0_1_ = 0x3b;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  local_3c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3c;
  if (local_3c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x10],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar7 = local_3c;
  }
  in_ECX[0x16] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3040);
  local_8._0_1_ = 0x3d;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  pQVar12 = (QCursor *)QCursor::QCursor(local_48,4);
  local_8._0_1_ = 0x3e;
  QWidget::setCursor((QWidget *)in_ECX[0x16],pQVar12);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor(local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3048);
  local_8._0_1_ = 0x3f;
  QLabel::setText((QLabel *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x16],3);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x15],in_ECX[0x16],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x40;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_38,0,0,7,1);
    *(undefined ***)local_38 = QSpacerItem::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x17] = pQVar7;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x15] + 0x2c))(pQVar7);
  QFormLayout::setLayout((QFormLayout *)in_ECX[0x11],1,1,(QLayout *)in_ECX[0x15]);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x41;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x10],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x18] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3050);
  local_8._0_1_ = 0x42;
  QObject::setObjectName((QObject *)in_ECX[0x18],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x11],2,0,(QWidget *)in_ECX[0x18]);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x43;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_38);
    *(undefined ***)local_38 = QHBoxLayout::vftable;
    *(undefined ***)(local_38 + 8) = QHBoxLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x19] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d8894);
  local_8._0_1_ = 0x44;
  QObject::setObjectName((QObject *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x45;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x10],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x1a] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3058);
  local_8._0_1_ = 0x46;
  QObject::setObjectName((QObject *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar12 = (QCursor *)QCursor::QCursor(local_48,4);
  local_8._0_1_ = 0x47;
  QWidget::setCursor((QWidget *)in_ECX[0x1a],pQVar12);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor(local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e3064);
  local_8._0_1_ = 0x48;
  QLabel::setText((QLabel *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x1a],3);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x1a],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x49;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_38,0,0,7,1);
    *(undefined ***)local_38 = QSpacerItem::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x1b] = pQVar7;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x19] + 0x2c))(pQVar7);
  QFormLayout::setLayout((QFormLayout *)in_ECX[0x11],2,1,(QLayout *)in_ECX[0x19]);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4a;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x10],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x1c] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5db3c0);
  local_8._0_1_ = 0x4b;
  QObject::setObjectName((QObject *)in_ECX[0x1c],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x11],3,0,(QWidget *)in_ECX[0x1c]);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x4c;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_38);
    *(undefined ***)local_38 = QHBoxLayout::vftable;
    *(undefined ***)(local_38 + 8) = QHBoxLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1d] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e2f00);
  local_8._0_1_ = 0x4d;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4e;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x10],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x1e] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3070);
  local_8._0_1_ = 0x4f;
  QObject::setObjectName((QObject *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar12 = (QCursor *)QCursor::QCursor(local_48,4);
  local_8._0_1_ = 0x50;
  QWidget::setCursor((QWidget *)in_ECX[0x1e],pQVar12);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor(local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e307c);
  local_8._0_1_ = 0x51;
  QLabel::setText((QLabel *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x1e],3);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1e],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x52;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_38,0,0,7,1);
    *(undefined ***)local_38 = QSpacerItem::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x1f] = pQVar7;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x1d] + 0x2c))(pQVar7);
  QFormLayout::setLayout((QFormLayout *)in_ECX[0x11],3,1,(QLayout *)in_ECX[0x1d]);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xf],in_ECX[0x10],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x53;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QGroupBox::QGroupBox((QGroupBox *)local_38,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_38 = QGroupBox::vftable;
    *(undefined ***)(local_38 + 8) = QGroupBox::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x20] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30a0);
  local_8._0_1_ = 0x54;
  QObject::setObjectName((QObject *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar20 = &local_3c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x20]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x20],local_18,ppQVar20);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x55;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)local_48);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x56;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout((QGridLayout *)local_38,(QWidget *)in_ECX[0x20]);
    *(undefined ***)local_38 = QGridLayout::vftable;
    *(undefined ***)(local_38 + 8) = QGridLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x21] = pQVar7;
  QGridLayout::setSpacing((QGridLayout *)pQVar7,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x21],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d8910);
  local_8._0_1_ = 0x57;
  QObject::setObjectName((QObject *)in_ECX[0x21],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x21],6,0xc,-1,-1);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x58;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x20],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x22] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30b4);
  local_8._0_1_ = 0x59;
  QObject::setObjectName((QObject *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar12 = local_48;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x22]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x22],local_18,pQVar12);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x21],in_ECX[0x22],0,0,1,1,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5a;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x20],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x23] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30c4);
  local_8._0_1_ = 0x5b;
  QObject::setObjectName((QObject *)in_ECX[0x23],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x23]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x23],local_18,ppQVar19);
  pQVar12 = (QCursor *)QCursor::QCursor(local_48,4);
  local_8._0_1_ = 0x5c;
  QWidget::setCursor((QWidget *)in_ECX[0x23],pQVar12);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor(local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5e30d4);
  local_8._0_1_ = 0x5d;
  QLabel::setText((QLabel *)in_ECX[0x23],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QLabel::setTextFormat((QLabel *)in_ECX[0x23],0);
  QLabel::setScaledContents((QLabel *)in_ECX[0x23],false);
  QLabel::setAlignment((QLabel *)in_ECX[0x23],0x88);
  QLabel::setWordWrap((QLabel *)in_ECX[0x23],true);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x23],3);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x21],in_ECX[0x23],0,1,1,1,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x5e;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_38);
    *(undefined ***)local_38 = QHBoxLayout::vftable;
    *(undefined ***)(local_38 + 8) = QHBoxLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x24] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d88a8);
  local_8._0_1_ = 0x5f;
  QObject::setObjectName((QObject *)in_ECX[0x24],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x60;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x20],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x25] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30e0);
  local_8._0_1_ = 0x61;
  QObject::setObjectName((QObject *)in_ECX[0x25],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,7,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x25]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x25],local_20,ppQVar19);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x24],in_ECX[0x25],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x62;
  if (local_38 == (QVBoxLayout *)0x0) {
    uVar9 = 0;
  }
  else {
    pQVar13 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar9 = FUN_0049aa80(in_ECX[0x20],pQVar13);
    pcVar18 = QLabel_exref;
  }
  in_ECX[0x26] = uVar9;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30e8);
  local_8._0_1_ = 99;
  QObject::setObjectName((QObject *)in_ECX[0x26],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x24],in_ECX[0x26],0,0);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x21],in_ECX[0x24],1,0,1,1,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 100;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_38);
    *(undefined ***)local_38 = QHBoxLayout::vftable;
    *(undefined ***)(local_38 + 8) = QHBoxLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x27] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5dc2f4);
  local_8._0_1_ = 0x65;
  QObject::setObjectName((QObject *)in_ECX[0x27],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x66;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QComboBox::QComboBox((QComboBox *)local_38,(QWidget *)in_ECX[0x20]);
    *(undefined ***)local_38 = QComboBox::vftable;
    *(undefined ***)(local_38 + 8) = QComboBox::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x28] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e30f4);
  local_8._0_1_ = 0x67;
  QObject::setObjectName((QObject *)in_ECX[0x28],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x68;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x28],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)local_48);
  QComboBox::setFrame((QComboBox *)in_ECX[0x28],false);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x27],in_ECX[0x28],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x69;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    (*pcVar18)(in_ECX[0x20],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x29] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3100);
  local_8._0_1_ = 0x6a;
  QObject::setObjectName((QObject *)in_ECX[0x29],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x29]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x29],local_1c,ppQVar19);
  pQVar6 = (QSize *)QSize::QSize(local_4c,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x29],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x27],in_ECX[0x29],0,0);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x21],in_ECX[0x27],1,1,1,1,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x74);
  local_8._0_1_ = 0x6b;
  if (local_38 == (QVBoxLayout *)0x0) {
    uVar9 = 0;
  }
  else {
    pQVar13 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar9 = FUN_0049a8c0(in_ECX[0x20],pQVar13);
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x2a] = uVar9;
  pQVar14 = (QButtonGroup *)FUN_0059547c(8);
  local_8._0_1_ = 0x6c;
  local_40 = pQVar14;
  if (pQVar14 == (QButtonGroup *)0x0) {
    pQVar14 = (QButtonGroup *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup(pQVar14,(QObject *)local_50);
    *(undefined ***)pQVar14 = QButtonGroup::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x38] = pQVar14;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5db2c8);
  local_8._0_1_ = 0x6d;
  QObject::setObjectName((QObject *)in_ECX[0x38],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x38],(QAbstractButton *)in_ECX[0x2a],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5e310c);
  local_8._0_1_ = 0x6e;
  QObject::setObjectName((QObject *)in_ECX[0x2a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)local_48);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2a]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2a],local_20,ppQVar19);
  pQVar6 = (QSize *)QSize::QSize(local_58,0x6e,0x21);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x2a],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x6f;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x2a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_3c);
  QPushButton::setAutoDefault((QPushButton *)in_ECX[0x2a],true);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x21],in_ECX[0x2a],4,0,1,2,0);
  QGridLayout::setColumnStretch((QGridLayout *)in_ECX[0x21],0,1);
  QGridLayout::setColumnStretch((QGridLayout *)in_ECX[0x21],1,3);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xf],in_ECX[0x20],0,0);
  pQVar10 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x70;
  local_40 = (QButtonGroup *)pQVar10;
  if (pQVar10 == (QGroupBox *)0x0) {
    pQVar10 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar10,(QWidget *)in_ECX[0xe]);
    *(undefined ***)pQVar10 = QGroupBox::vftable;
    *(undefined ***)(pQVar10 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x2b] = pQVar10;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3128);
  local_8._0_1_ = 0x71;
  QObject::setObjectName((QObject *)in_ECX[0x2b],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2b]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2b],local_18,ppQVar19);
  pQVar6 = (QSize *)QSize::QSize(local_58,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x2b],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x72;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x2b],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)local_48);
  pQVar11 = (QFormLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x73;
  local_40 = (QButtonGroup *)pQVar11;
  if (pQVar11 == (QFormLayout *)0x0) {
    pQVar11 = (QFormLayout *)0x0;
  }
  else {
    QFormLayout::QFormLayout(pQVar11,(QWidget *)in_ECX[0x2b]);
    *(undefined ***)pQVar11 = QFormLayout::vftable;
    *(undefined ***)(pQVar11 + 8) = QFormLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x2c] = pQVar11;
  QFormLayout::setSpacing(pQVar11,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2c],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3134);
  local_8._0_1_ = 0x74;
  QObject::setObjectName((QObject *)in_ECX[0x2c],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2c],6,0xc,9,9);
  pQVar15 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x75;
  local_40 = (QButtonGroup *)pQVar15;
  if (pQVar15 == (QLabel *)0x0) {
    pQVar15 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar15,in_ECX[0x2b],0);
    *(undefined ***)pQVar15 = QLabel::vftable;
    *(undefined ***)(pQVar15 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x2d] = pQVar15;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e2b38);
  local_8._0_1_ = 0x76;
  QObject::setObjectName((QObject *)in_ECX[0x2d],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2d]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2d],local_1c,ppQVar19);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x2c],0,0,(QWidget *)in_ECX[0x2d]);
  pQVar8 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x77;
  local_40 = (QButtonGroup *)pQVar8;
  if (pQVar8 == (QHBoxLayout *)0x0) {
    pQVar8 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x2e] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5db3dc);
  local_8._0_1_ = 0x78;
  QObject::setObjectName((QObject *)in_ECX[0x2e],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x79;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x2b],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x2f] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3144);
  local_8._0_1_ = 0x7a;
  QObject::setObjectName((QObject *)in_ECX[0x2f],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2f]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2f],local_1c,ppQVar19);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2e],in_ECX[0x2f],0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x7b;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_38,0,0,7,1);
    *(undefined ***)local_38 = QSpacerItem::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x30] = pQVar7;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x2e] + 0x2c))(pQVar7);
  QFormLayout::setLayout((QFormLayout *)in_ECX[0x2c],0,1,(QLayout *)in_ECX[0x2e]);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7c;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_38,in_ECX[0x2b],0);
    *(undefined ***)local_38 = QLabel::vftable;
    *(undefined ***)(local_38 + 8) = QLabel::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x31] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e2b60);
  local_8._0_1_ = 0x7d;
  QObject::setObjectName((QObject *)in_ECX[0x31],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x31]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x31],local_1c,ppQVar19);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x2c],1,0,(QWidget *)in_ECX[0x31]);
  pQVar8 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x7e;
  local_40 = (QButtonGroup *)pQVar8;
  if (pQVar8 == (QHBoxLayout *)0x0) {
    pQVar8 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x32] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e2eec);
  local_8._0_1_ = 0x7f;
  QObject::setObjectName((QObject *)in_ECX[0x32],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar15 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x80;
  local_40 = (QButtonGroup *)pQVar15;
  if (pQVar15 == (QLabel *)0x0) {
    pQVar15 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar15,in_ECX[0x2b],0);
    *(undefined ***)pQVar15 = QLabel::vftable;
    *(undefined ***)(pQVar15 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x33] = pQVar15;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5e3150);
  local_8._0_1_ = 0x81;
  QObject::setObjectName((QObject *)in_ECX[0x33],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  ppQVar19 = &local_40;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x33]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x33],local_1c,ppQVar19);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x32],in_ECX[0x33],0,0);
  pQVar16 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x82;
  local_40 = (QButtonGroup *)pQVar16;
  if (pQVar16 == (QSpacerItem *)0x0) {
    pQVar16 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar16,0,0,7,1);
    *(undefined ***)pQVar16 = QSpacerItem::vftable;
  }
  in_ECX[0x34] = pQVar16;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x32] + 0x2c))(pQVar16);
  QFormLayout::setLayout((QFormLayout *)in_ECX[0x2c],1,1,(QLayout *)in_ECX[0x32]);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xf],in_ECX[0x2b],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xe],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[6],0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  pQVar17 = local_50;
  local_8._0_1_ = 0x83;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_38,local_50,0);
    *(undefined ***)local_38 = QWidget::vftable;
    *(undefined ***)(local_38 + 8) = QWidget::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x35] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d88d0);
  local_8._0_1_ = 0x84;
  QObject::setObjectName((QObject *)in_ECX[0x35],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar6 = (QSize *)QSize::QSize(local_58,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x35],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x35],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x85;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x35],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[0x35],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[4],0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x86;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_38);
    *(undefined ***)local_38 = QHBoxLayout::vftable;
    *(undefined ***)(local_38 + 8) = QHBoxLayout::vftable;
    pQVar7 = local_38;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x36] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d88e0);
  local_8._0_1_ = 0x87;
  QObject::setObjectName((QObject *)in_ECX[0x36],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x36],0,0,0,0);
  local_38 = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x88;
  if (local_38 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_38,pQVar17,0);
    *(undefined ***)local_38 = QWidget::vftable;
    *(undefined ***)(local_38 + 8) = QWidget::vftable;
    pQVar7 = local_38;
  }
  in_ECX[0x37] = pQVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_38,0x5d88f4);
  local_8._0_1_ = 0x89;
  QObject::setObjectName((QObject *)in_ECX[0x37],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_38);
  pQVar6 = (QSize *)QSize::QSize(local_58,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x37],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_44,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x37],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x8a;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x37],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x21);
  QString::~QString((QString *)local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x36],in_ECX[0x37],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[0x36],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[1],1,1);
  QBoxLayout::addLayout((QBoxLayout *)*in_ECX,(QLayout *)in_ECX[1],0);
  FUN_00491170(pQVar17);
  QMetaObject::connectSlotsByName((QObject *)pQVar17);
  QFont::~QFont(local_2c);
  QFont::~QFont(local_34);
  ExceptionList = local_10;
  return;
}


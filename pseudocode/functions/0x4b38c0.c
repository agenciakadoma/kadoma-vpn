// rea decompile_all
// name: FUN_004b38c0
// address: 0x4b38c0
// body: available
// range: 0x4b38c0-0x4b52a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b38c0(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  undefined4 uVar7;
  QPixmap *pQVar8;
  QVBoxLayout *pQVar9;
  QTextDocument *this;
  QHBoxLayout *pQVar10;
  undefined4 *in_ECX;
  QSize local_80 [8];
  QPixmap local_78 [8];
  QSize local_70 [8];
  QString local_68 [4];
  QString local_64 [4];
  QSize local_60 [4];
  QString local_5c [4];
  QSize local_58 [4];
  QString local_54 [4];
  QHBoxLayout *local_50;
  QVBoxLayout *local_4c;
  QFont local_48 [8];
  QFont local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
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
  puStack_c = &LAB_005a8f95;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_4c);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e5098);
    local_8 = 0;
    QObject::setObjectName(param_1,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_4c);
  }
  QWidget::resize((QWidget *)param_1,0x15e,0x96);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  pQVar4 = local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)param_1);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)param_1,local_1c,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_60,0x15e,0x96);
  QWidget::setMinimumSize((QWidget *)param_1,pQVar6);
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
  QDialog::setModal((QDialog *)param_1,true);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_4c,(QWidget *)param_1);
    *(undefined ***)local_4c = QVBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QVBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db2b8);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setSizeConstraint((QLayout *)*in_ECX,3);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 5;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_4c);
    *(undefined ***)local_4c = QVBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QVBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  in_ECX[1] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[1],0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_4c);
    *(undefined ***)local_4c = QHBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QHBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 9;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c,param_1,0);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[3] = pQVar9;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QSize *)QSize::QSize(local_60,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[2],in_ECX[3],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[2],0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xb;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_4c);
    *(undefined ***)local_4c = QHBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QHBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d87f0);
  local_8 = 0xc;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[4],0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0xd;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c,param_1,0);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[5] = pQVar9;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8804);
  local_8 = 0xe;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QSize *)QSize::QSize(local_60,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[5],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[5],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[5],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xf;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_4c);
    *(undefined ***)local_4c = QVBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QVBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  in_ECX[6] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8810);
  local_8 = 0x10;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[6],-1,0,-1,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x11;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c,param_1,0);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[7] = pQVar9;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8824);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QSize *)QSize::QSize(local_60,0,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[7],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,0xffffff,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[7],pQVar6);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x13;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_4c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_4c = QHBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QHBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8 = 0xffffffff;
  in_ECX[8] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88a8);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x15;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_4c,in_ECX[7],0);
    *(undefined ***)local_4c = QLabel::vftable;
    *(undefined ***)(local_4c + 8) = QLabel::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[9] = pQVar9;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d891c);
  local_8 = 0x16;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_4c);
  QFont::QFont(local_48);
  local_8 = 0x17;
  QFont::setPointSize(local_48,0xb);
  QWidget::setFont((QWidget *)in_ECX[9],local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e50a8);
  local_8._0_1_ = 0x18;
  QLabel::setText((QLabel *)in_ECX[9],pQVar4);
  local_8._0_1_ = 0x17;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[8],in_ECX[9],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x19;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_4c);
    *(undefined ***)local_4c = QHBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QHBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x17;
  in_ECX[10] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8928);
  local_8._0_1_ = 0x1a;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8._0_1_ = 0x17;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[10],0,0,0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x1b;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_4c,0,0,7,1);
    *(undefined ***)local_4c = QSpacerItem::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0xb] = pQVar9;
  local_8._0_1_ = 0x17;
  (**(code **)(*(int *)in_ECX[10] + 0x2c))(pQVar9);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x1c;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_4c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_4c = QToolButton::vftable;
    *(undefined ***)(local_4c + 8) = QToolButton::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0xc] = pQVar9;
  local_8._0_1_ = 0x17;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8840);
  local_8._0_1_ = 0x1d;
  QObject::setObjectName((QObject *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x17;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xc]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xc],local_20,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_58,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xc],pQVar6);
  QFont::QFont(local_40);
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8830);
  local_8._0_1_ = 0x1f;
  QFont::setFamily(local_40,pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QFont::setPointSize(local_40,9);
  QWidget::setFont((QWidget *)in_ECX[0xc],local_40);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xc],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x20;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[10],in_ECX[0xc],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[10],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[7],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x21;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c,param_1,0);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0xd] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8850);
  local_8._0_1_ = 0x22;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xd]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xd],local_24,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_58,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_58,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x23;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xd],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x24;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c,param_1,0);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0xe] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d885c);
  local_8._0_1_ = 0x25;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_28,3,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_28,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_28,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xe]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_28,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xe],local_28,pQVar4);
  QWidget::setFont((QWidget *)in_ECX[0xe],local_40);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x26;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x27;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout((QGridLayout *)local_4c,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_4c = QGridLayout::vftable;
    *(undefined ***)(local_4c + 8) = QGridLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0xf] = pQVar9;
  QGridLayout::setSpacing((QGridLayout *)pQVar9,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xf],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d8910);
  local_8._0_1_ = 0x28;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QGridLayout::setVerticalSpacing((QGridLayout *)in_ECX[0xf],9);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x29;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_4c);
    *(undefined ***)local_4c = QVBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QVBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x10] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e50b4);
  local_8._0_1_ = 0x2a;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x10],-1,0,-1,-1);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2b;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_4c,in_ECX[0xe],0);
    *(undefined ***)local_4c = QLabel::vftable;
    *(undefined ***)(local_4c + 8) = QLabel::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x11] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e50c8);
  local_8._0_1_ = 0x2c;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_2c,0,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_2c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_2c,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x11]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_2c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x11],local_2c,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_58,0x28,0x28);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x11],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_58,0x28,0x28);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x11],pQVar6);
  uVar7 = QString::fromUtf8((char *)&local_4c,0x5e50d4);
  local_8._0_1_ = 0x2d;
  pQVar8 = (QPixmap *)QPixmap::QPixmap(local_78,uVar7,0,0);
  local_8._0_1_ = 0x2e;
  QLabel::setPixmap((QLabel *)in_ECX[0x11],pQVar8);
  QPixmap::~QPixmap(local_78);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QLabel::setScaledContents((QLabel *)in_ECX[0x11],true);
  QLabel::setAlignment((QLabel *)in_ECX[0x11],0x21);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x10],in_ECX[0x11],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x2f;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_4c,0x14,0,1,3);
    *(undefined ***)local_4c = QSpacerItem::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x12] = pQVar9;
  local_8._0_1_ = 0x1e;
  (**(code **)(*(int *)in_ECX[0x10] + 0x2c))(pQVar9);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x10],1,1);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0xf],in_ECX[0x10],0,0,1,1,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x30;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_4c);
    *(undefined ***)local_4c = QVBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QVBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x13] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e50e8);
  local_8._0_1_ = 0x31;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x13],-1,0,-1,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x32;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_4c,in_ECX[0xe],0);
    *(undefined ***)local_4c = QLabel::vftable;
    *(undefined ***)(local_4c + 8) = QLabel::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x14] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e50fc);
  local_8._0_1_ = 0x33;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_30,5,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_30,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_30,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x14]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x14],local_30,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_58,0,0x14);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x14],pQVar6);
  QLabel::setScaledContents((QLabel *)in_ECX[0x14],false);
  QLabel::setAlignment((QLabel *)in_ECX[0x14],0x21);
  QLabel::setWordWrap((QLabel *)in_ECX[0x14],true);
  QLabel::setMargin((QLabel *)in_ECX[0x14],0);
  QLabel::setIndent((QLabel *)in_ECX[0x14],0);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x14],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x13],in_ECX[0x14],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x34;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_4c,in_ECX[0xe],0);
    *(undefined ***)local_4c = QLabel::vftable;
    *(undefined ***)(local_4c + 8) = QLabel::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x15] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e5108);
  local_8._0_1_ = 0x35;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_34,7,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_34,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_34,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x15]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_34,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x15],local_34,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_58,0xfa,0x14);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x15],pQVar6);
  QLabel::setTextFormat((QLabel *)in_ECX[0x15],1);
  QLabel::setScaledContents((QLabel *)in_ECX[0x15],false);
  QLabel::setAlignment((QLabel *)in_ECX[0x15],0x81);
  QLabel::setWordWrap((QLabel *)in_ECX[0x15],true);
  QLabel::setMargin((QLabel *)in_ECX[0x15],0);
  QLabel::setIndent((QLabel *)in_ECX[0x15],0);
  QLabel::setOpenExternalLinks((QLabel *)in_ECX[0x15],true);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x15],4);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x13],in_ECX[0x15],0,0);
  local_4c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x36;
  if (local_4c == (QVBoxLayout *)0x0) {
    pQVar9 = (QVBoxLayout *)0x0;
  }
  else {
    QPlainTextEdit::QPlainTextEdit((QPlainTextEdit *)local_4c,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_4c = QPlainTextEdit::vftable;
    *(undefined ***)(local_4c + 8) = QPlainTextEdit::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x16] = pQVar9;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e5118);
  local_8._0_1_ = 0x37;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_38,1,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_38,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_38,1);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x16]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_38,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x16],local_38,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_60,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x16],pQVar6);
  bVar2 = false;
  this = QPlainTextEdit::document((QPlainTextEdit *)in_ECX[0x16]);
  QTextDocument::setUndoRedoEnabled(this,bVar2);
  QPlainTextEdit::setReadOnly((QPlainTextEdit *)in_ECX[0x16],true);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5d25c6);
  local_8._0_1_ = 0x38;
  QPlainTextEdit::setPlainText((QPlainTextEdit *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  QPlainTextEdit::setOverwriteMode((QPlainTextEdit *)in_ECX[0x16],false);
  QPlainTextEdit::setBackgroundVisible((QPlainTextEdit *)in_ECX[0x16],false);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x13],in_ECX[0x16],0,0);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0xf],in_ECX[0x13],0,1,1,1,0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x39;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(local_50);
    *(undefined ***)local_50 = QHBoxLayout::vftable;
    *(undefined ***)(local_50 + 8) = QHBoxLayout::vftable;
    pQVar10 = local_50;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x17] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5dc2f4);
  local_8._0_1_ = 0x3a;
  QObject::setObjectName((QObject *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3b;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_50,in_ECX[0xe],0);
    *(undefined ***)local_50 = QLabel::vftable;
    *(undefined ***)(local_50 + 8) = QLabel::vftable;
    pQVar10 = local_50;
  }
  in_ECX[0x18] = pQVar10;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5e5120);
  local_8._0_1_ = 0x3c;
  QObject::setObjectName((QObject *)in_ECX[0x18],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d89a4);
  local_8._0_1_ = 0x3d;
  QLabel::setText((QLabel *)in_ECX[0x18],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QLabel::setOpenExternalLinks((QLabel *)in_ECX[0x18],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17],in_ECX[0x18],0,0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x3e;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_50,0x28,0x14,7,1);
    *(undefined ***)local_50 = QSpacerItem::vftable;
    pQVar10 = local_50;
  }
  in_ECX[0x19] = pQVar10;
  local_8._0_1_ = 0x1e;
  (**(code **)(*(int *)in_ECX[0x17] + 0x2c))(pQVar10);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3f;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QPushButton::QPushButton((QPushButton *)local_50,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_50 = QPushButton::vftable;
    *(undefined ***)(local_50 + 8) = QPushButton::vftable;
    pQVar10 = local_50;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x1a] = pQVar10;
  local_50 = (QHBoxLayout *)FUN_0059547c(8);
  local_8._0_1_ = 0x40;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup((QButtonGroup *)local_50,param_1);
    *(undefined ***)local_50 = QButtonGroup::vftable;
    pQVar10 = local_50;
  }
  in_ECX[0x1f] = pQVar10;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5db2c8);
  local_8._0_1_ = 0x41;
  QObject::setObjectName((QObject *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x1f],(QAbstractButton *)in_ECX[0x1a],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5e5134);
  local_8._0_1_ = 0x42;
  QObject::setObjectName((QObject *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_4c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,3,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x1a]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x1a],local_18,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_60,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1a],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17],in_ECX[0x1a],0,0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x43;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QPushButton::QPushButton((QPushButton *)local_50,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_50 = QPushButton::vftable;
    *(undefined ***)(local_50 + 8) = QPushButton::vftable;
    pQVar10 = local_50;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x1b] = pQVar10;
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x1f],(QAbstractButton *)pQVar10,-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5e5144);
  local_8._0_1_ = 0x44;
  QObject::setObjectName((QObject *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  pQVar4 = local_54;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x1b]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x1b],local_18,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_60,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1b],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17],in_ECX[0x1b],0,0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x17],1,1);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0xf],in_ECX[0x17],1,1,1,1,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xe],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[6],0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x45;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_50,param_1,0);
    *(undefined ***)local_50 = QWidget::vftable;
    *(undefined ***)(local_50 + 8) = QWidget::vftable;
    pQVar10 = local_50;
  }
  in_ECX[0x1c] = pQVar10;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5d88d0);
  local_8._0_1_ = 0x46;
  QObject::setObjectName((QObject *)in_ECX[0x1c],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  pQVar6 = (QSize *)QSize::QSize(local_58,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1c],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1c],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[0x1c],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[4],0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x47;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(local_50);
    *(undefined ***)local_50 = QHBoxLayout::vftable;
    *(undefined ***)(local_50 + 8) = QHBoxLayout::vftable;
    pQVar10 = local_50;
  }
  local_8._0_1_ = 0x1e;
  in_ECX[0x1d] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5d88e0);
  local_8._0_1_ = 0x48;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1d],0,0,0,0);
  local_50 = (QHBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x49;
  if (local_50 == (QHBoxLayout *)0x0) {
    pQVar10 = (QHBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_50,param_1,0);
    *(undefined ***)local_50 = QWidget::vftable;
    *(undefined ***)(local_50 + 8) = QWidget::vftable;
    pQVar10 = local_50;
  }
  in_ECX[0x1e] = pQVar10;
  local_8._0_1_ = 0x1e;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_50,0x5d88f4);
  local_8._0_1_ = 0x4a;
  QObject::setObjectName((QObject *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString((QString *)&local_50);
  pQVar6 = (QSize *)QSize::QSize(local_80,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1e],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_70,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1e],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1e],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[0x1d],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[1],1,1);
  QBoxLayout::addLayout((QBoxLayout *)*in_ECX,(QLayout *)in_ECX[1],0);
  pQVar4 = (QString *)QString::QString((QString *)&local_4c);
  local_8._0_1_ = 0x4b;
  QLabel::setText((QLabel *)in_ECX[0x11],pQVar4);
  QString::~QString((QString *)&local_4c);
  pQVar4 = (QString *)QString::QString(local_64);
  local_8._0_1_ = 0x4c;
  QLabel::setText((QLabel *)in_ECX[0x14],pQVar4);
  QString::~QString(local_64);
  pQVar4 = (QString *)QString::QString(local_68);
  local_8._0_1_ = 0x4d;
  QLabel::setText((QLabel *)in_ECX[0x15],pQVar4);
  QString::~QString(local_68);
  pQVar4 = (QString *)QString::QString(local_5c);
  local_8._0_1_ = 0x4e;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x1e;
  QString::~QString(local_5c);
  pQVar4 = (QString *)QCoreApplication::translate((char *)local_54,"DlgMessageBox","Close",0);
  local_8._0_1_ = 0x4f;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0x1b],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x1e);
  QString::~QString(local_54);
  QPushButton::setDefault((QPushButton *)in_ECX[0x1a],true);
  QMetaObject::connectSlotsByName(param_1);
  QFont::~QFont(local_40);
  QFont::~QFont(local_48);
  ExceptionList = local_10;
  return;
}


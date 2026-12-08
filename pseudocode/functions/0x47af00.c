// rea decompile_all
// name: FUN_0047af00
// address: 0x47af00
// body: available
// range: 0x47af00-0x47c94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047af00(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  undefined4 uVar7;
  QVBoxLayout *pQVar8;
  QPushButton *pQVar9;
  undefined4 *in_ECX;
  QWidget *this;
  char acStack_162 [2];
  QSize local_84 [8];
  QSize local_7c [8];
  QSize local_74 [4];
  QString local_70 [4];
  QString local_6c [4];
  QString local_68 [4];
  QWidget *local_64;
  QString local_60 [4];
  QSize local_5c [4];
  QString local_58 [4];
  QSize local_54 [4];
  QString local_50 [4];
  QPushButton *local_4c;
  QVBoxLayout *local_48;
  QFont local_44 [8];
  QFont local_3c [8];
  QFont local_34 [8];
  QSizePolicy local_2c [4];
  QSizePolicy local_28 [4];
  QSizePolicy local_24 [4];
  QSizePolicy local_20 [4];
  QSizePolicy local_1c [4];
  QSizePolicy local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a10cc;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_64 = (QWidget *)param_1;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_48);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db35c);
    this = local_64;
    local_8 = 0;
    QObject::setObjectName((QObject *)local_64,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_48);
  }
  else {
    this = local_64;
  }
  QWidget::setWindowModality(this,0);
  QWidget::resize(this,0x17c,0xc3);
  QSizePolicy::QSizePolicy(local_24,5,5,1);
  QSizePolicy::setHorizontalStretch(local_24,0);
  QSizePolicy::setVerticalStretch(local_24,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy(this);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_24,bVar2);
  QWidget::setSizePolicy(this);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0,0);
  QWidget::setMinimumSize(this,pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0xffffff,0xffffff);
  QWidget::setMaximumSize(this,pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle(this,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet(this,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QDialog::setModal((QDialog *)this,false);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 3;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_48,this);
    *(undefined ***)local_48 = QVBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QVBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db2b8);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 5;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_48);
    *(undefined ***)local_48 = QVBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QVBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[1] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[1],0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 7;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_48);
    *(undefined ***)local_48 = QHBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QHBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 9;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_48);
    *(undefined ***)local_48 = QWidget::vftable;
    *(undefined ***)(local_48 + 8) = QWidget::vftable;
    pQVar8 = local_48;
  }
  in_ECX[3] = pQVar8;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8 = 0xb;
  QWidget::setStyleSheet((QWidget *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[2]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[2],0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0xc;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_48);
    *(undefined ***)local_48 = QHBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QHBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d87f0);
  local_8 = 0xd;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[4],0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0xe;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_48);
    *(undefined ***)local_48 = QWidget::vftable;
    *(undefined ***)(local_48 + 8) = QWidget::vftable;
    pQVar8 = local_48;
  }
  in_ECX[5] = pQVar8;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8804);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  pQVar6 = (QSize *)QSize::QSize(local_5c,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[5],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_5c,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[5],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8 = 0x10;
  QWidget::setStyleSheet((QWidget *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0x11;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_48);
    *(undefined ***)local_48 = QVBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QVBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[6] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8810);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[6],-1,0,-1,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0x13;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_48);
    *(undefined ***)local_48 = QWidget::vftable;
    *(undefined ***)(local_48 + 8) = QWidget::vftable;
    pQVar8 = local_48;
  }
  in_ECX[7] = pQVar8;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8824);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[7],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0xffffff,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[7],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8 = 0x15;
  QWidget::setStyleSheet((QWidget *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0x16;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_48,(QWidget *)in_ECX[7]);
    *(undefined ***)local_48 = QHBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QHBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[8] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d88a8);
  local_8 = 0x17;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0x18;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_48);
    *(undefined ***)local_48 = QHBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QHBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8 = 0xffffffff;
  in_ECX[9] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8928);
  local_8 = 0x19;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[9],0,0,0,0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8 = 0x1a;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_48);
    *(undefined ***)local_48 = QLabel::vftable;
    *(undefined ***)(local_48 + 8) = QLabel::vftable;
    pQVar8 = local_48;
  }
  in_ECX[10] = pQVar8;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d891c);
  local_8 = 0x1b;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_48);
  QFont::QFont(local_44);
  local_8 = 0x1c;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8830);
  local_8._0_1_ = 0x1d;
  QFont::setFamily(local_44,pQVar4);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_48);
  QFont::setPointSize(local_44,0xb);
  QWidget::setFont((QWidget *)in_ECX[10],local_44);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[9]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x1e;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_48,0,0,7,1);
    *(undefined ***)local_48 = QSpacerItem::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0xb] = pQVar8;
  local_8._0_1_ = 0x1c;
  (**(code **)(*(int *)in_ECX[9] + 0x2c))();
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x1f;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_48,(QWidget *)in_ECX[7]);
    *(undefined ***)local_48 = QToolButton::vftable;
    *(undefined ***)(local_48 + 8) = QToolButton::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0xc] = pQVar8;
  local_8._0_1_ = 0x1c;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8840);
  local_8._0_1_ = 0x20;
  QObject::setObjectName((QObject *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x1c;
  QString::~QString((QString *)&local_48);
  QSizePolicy::QSizePolicy(local_28,0,7,1);
  QSizePolicy::setHorizontalStretch(local_28,0);
  QSizePolicy::setVerticalStretch(local_28,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xc]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_28,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xc]);
  pQVar6 = (QSize *)QSize::QSize(local_54,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xc],pQVar6);
  QFont::QFont(local_3c);
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8830);
  local_8._0_1_ = 0x22;
  QFont::setFamily(local_3c,pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QFont::setPointSize(local_3c,9);
  QWidget::setFont((QWidget *)in_ECX[0xc],local_3c);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xc],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8._0_1_ = 0x23;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8._0_1_ = 0x24;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[9]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[9],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x25;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_48);
    *(undefined ***)local_48 = QWidget::vftable;
    *(undefined ***)(local_48 + 8) = QWidget::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0xd] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d8850);
  local_8._0_1_ = 0x26;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QSizePolicy::QSizePolicy(local_2c,5,0,1);
  QSizePolicy::setHorizontalStretch(local_2c,0);
  QSizePolicy::setVerticalStretch(local_2c,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xd]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_2c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xd]);
  pQVar6 = (QSize *)QSize::QSize(local_54,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_54,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xd],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8._0_1_ = 0x27;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x28;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_48);
    *(undefined ***)local_48 = QWidget::vftable;
    *(undefined ***)(local_48 + 8) = QWidget::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0xe] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d885c);
  local_8._0_1_ = 0x29;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QWidget::setEnabled((QWidget *)in_ECX[0xe],true);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5d25c6);
  local_8._0_1_ = 0x2a;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x2b;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_48,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_48 = QVBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QVBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0xf] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,9);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xf],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db370);
  local_8._0_1_ = 0x2c;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xf],-1,3,-1,-1);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x2d;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QFormLayout::QFormLayout((QFormLayout *)local_48,(QWidget *)0x0);
    *(undefined ***)local_48 = QFormLayout::vftable;
    *(undefined ***)(local_48 + 8) = QFormLayout::vftable;
    pQVar8 = local_48;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x10] = pQVar8;
  QFormLayout::setSpacing((QFormLayout *)pQVar8,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db384);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QLayout::setSizeConstraint((QLayout *)in_ECX[0x10],0);
  QFormLayout::setFieldGrowthPolicy((QFormLayout *)in_ECX[0x10],1);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x2f;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_48);
    *(undefined ***)local_48 = QLabel::vftable;
    *(undefined ***)(local_48 + 8) = QLabel::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0x11] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db398);
  local_8._0_1_ = 0x30;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QSizePolicy::QSizePolicy(local_18,0,5,1);
  QSizePolicy::setHorizontalStretch(local_18,0);
  QSizePolicy::setVerticalStretch(local_18,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x11]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x11]);
  QLabel::setWordWrap((QLabel *)in_ECX[0x11],true);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],0,0,(QWidget *)in_ECX[0x11]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x31;
  if (local_48 == (QVBoxLayout *)0x0) {
    uVar7 = 0;
  }
  else {
    memset(local_48,0,0x54);
    uVar7 = FUN_00481c70();
  }
  in_ECX[0x12] = uVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3a0);
  local_8._0_1_ = 0x32;
  QObject::setObjectName((QObject *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QSizePolicy::QSizePolicy(local_1c,7,0,1);
  QSizePolicy::setHorizontalStretch(local_1c,1);
  QSizePolicy::setVerticalStretch(local_1c,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x12]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x12]);
  QLineEdit::setMaxLength((QLineEdit *)in_ECX[0x12],0xfe);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],0,1,(QWidget *)in_ECX[0x12]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x33;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_48);
    *(undefined ***)local_48 = QLabel::vftable;
    *(undefined ***)(local_48 + 8) = QLabel::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0x13] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3ac);
  local_8._0_1_ = 0x34;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x13]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x13]);
  QLabel::setWordWrap((QLabel *)in_ECX[0x13],true);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],1,0,(QWidget *)in_ECX[0x13]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x35;
  if (local_48 == (QVBoxLayout *)0x0) {
    uVar7 = 0;
  }
  else {
    memset(local_48,0,0x54);
    uVar7 = FUN_00481c70();
  }
  in_ECX[0x14] = uVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3b4);
  local_8._0_1_ = 0x36;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x14]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x14]);
  QLineEdit::setEchoMode((QLineEdit *)in_ECX[0x14],2);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],1,1,(QWidget *)in_ECX[0x14]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x37;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_48);
    *(undefined ***)local_48 = QLabel::vftable;
    *(undefined ***)(local_48 + 8) = QLabel::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0x15] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3c0);
  local_8._0_1_ = 0x38;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x15]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x15]);
  QLabel::setWordWrap((QLabel *)in_ECX[0x15],true);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],2,0,(QWidget *)in_ECX[0x15]);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x39;
  if (local_48 == (QVBoxLayout *)0x0) {
    uVar7 = 0;
  }
  else {
    memset(local_48,0,0x54);
    uVar7 = FUN_00481c70();
  }
  in_ECX[0x16] = uVar7;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3c8);
  local_8._0_1_ = 0x3a;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x16]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x16]);
  QLineEdit::setEchoMode((QLineEdit *)in_ECX[0x16],2);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x10],2,1,(QWidget *)in_ECX[0x16]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0xf],(QLayout *)in_ECX[0x10],0);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x3b;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_48);
    *(undefined ***)local_48 = QHBoxLayout::vftable;
    *(undefined ***)(local_48 + 8) = QHBoxLayout::vftable;
    pQVar8 = local_48;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x17] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,5);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db3dc);
  local_8._0_1_ = 0x3c;
  QObject::setObjectName((QObject *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x17],-1,0,-1,-1);
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x3d;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_48,0,0,7,1);
    *(undefined ***)local_48 = QSpacerItem::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0x18] = pQVar8;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x17] + 0x2c))();
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x3e;
  if (local_48 == (QVBoxLayout *)0x0) {
    uVar7 = 0;
  }
  else {
    QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar7 = FUN_0049a8c0();
    this = local_64;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x19] = uVar7;
  local_48 = (QVBoxLayout *)FUN_0059547c();
  local_8._0_1_ = 0x3f;
  if (local_48 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup((QButtonGroup *)local_48,(QObject *)this);
    *(undefined ***)local_48 = QButtonGroup::vftable;
    pQVar8 = local_48;
  }
  in_ECX[0x1e] = pQVar8;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_48,0x5db2c8);
  local_8._0_1_ = 0x40;
  QObject::setObjectName((QObject *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_48);
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x1e],(QAbstractButton *)in_ECX[0x19],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5db41c);
  local_8._0_1_ = 0x41;
  QObject::setObjectName((QObject *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString(local_68);
  QWidget::setEnabled((QWidget *)in_ECX[0x19],false);
  QSizePolicy::QSizePolicy(local_20,7,0,1);
  QSizePolicy::setHorizontalStretch(local_20,0);
  QSizePolicy::setVerticalStretch(local_20,0);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x19]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x19]);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x19],pQVar6);
  QFont::QFont(local_34);
  local_8._0_1_ = 0x42;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_60,0x5d8830);
  local_8._0_1_ = 0x43;
  QFont::setFamily(local_34,pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_60);
  QFont::setPointSize(local_34,9);
  QFont::setBold(local_34,true);
  QFont::setItalic(local_34,false);
  QFont::setWeight(local_34,0x4b);
  QWidget::setFont((QWidget *)in_ECX[0x19],local_34);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d25c6);
  local_8._0_1_ = 0x44;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_4c);
  QAbstractButton::setAutoRepeat((QAbstractButton *)in_ECX[0x19],false);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17]);
  local_4c = (QPushButton *)FUN_0059547c();
  local_8._0_1_ = 0x45;
  if (local_4c == (QPushButton *)0x0) {
    pQVar9 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(local_4c,(QWidget *)in_ECX[0xe]);
    *(undefined ***)local_4c = QPushButton::vftable;
    *(undefined ***)(local_4c + 8) = QPushButton::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x42;
  in_ECX[0x1a] = pQVar9;
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x1e],(QAbstractButton *)pQVar9,-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5db430);
  local_8._0_1_ = 0x46;
  QObject::setObjectName((QObject *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_4c);
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x1a]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth(local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x1a]);
  pQVar6 = (QSize *)QSize::QSize(local_5c,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1a],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_74,0xffffff,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1a],pQVar6);
  QWidget::setFont((QWidget *)in_ECX[0x1a],local_34);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17]);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x17],0,1);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0xf],(QLayout *)in_ECX[0x17],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[6],0);
  local_4c = (QPushButton *)FUN_0059547c();
  local_8._0_1_ = 0x47;
  if (local_4c == (QPushButton *)0x0) {
    pQVar9 = (QPushButton *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x1b] = pQVar9;
  local_8._0_1_ = 0x42;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88d0);
  local_8._0_1_ = 0x48;
  QObject::setObjectName((QObject *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QSize *)QSize::QSize(local_54,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1b],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_5c,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1b],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_60,0x5d25c6);
  local_8._0_1_ = 0x49;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_60);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[4],0);
  local_4c = (QPushButton *)FUN_0059547c();
  local_8._0_1_ = 0x4a;
  if (local_4c == (QPushButton *)0x0) {
    pQVar9 = (QPushButton *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_4c);
    *(undefined ***)local_4c = QHBoxLayout::vftable;
    *(undefined ***)(local_4c + 8) = QHBoxLayout::vftable;
    pQVar9 = local_4c;
  }
  local_8._0_1_ = 0x42;
  in_ECX[0x1c] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88e0);
  local_8._0_1_ = 0x4b;
  QObject::setObjectName((QObject *)in_ECX[0x1c],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_4c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1c],0,0,0,0);
  local_4c = (QPushButton *)FUN_0059547c();
  local_8._0_1_ = 0x4c;
  if (local_4c == (QPushButton *)0x0) {
    pQVar9 = (QPushButton *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_4c);
    *(undefined ***)local_4c = QWidget::vftable;
    *(undefined ***)(local_4c + 8) = QWidget::vftable;
    pQVar9 = local_4c;
  }
  in_ECX[0x1d] = pQVar9;
  local_8._0_1_ = 0x42;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_4c,0x5d88f4);
  local_8._0_1_ = 0x4d;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_4c);
  pQVar6 = (QSize *)QSize::QSize(local_7c,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1d],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_84,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1d],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_60,0x5d25c6);
  local_8._0_1_ = 0x4e;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_60);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1c]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[0x1c],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[1],1,1);
  QBoxLayout::addLayout((QBoxLayout *)*in_ECX,(QLayout *)in_ECX[1],0);
  QWidget::setTabOrder((QWidget *)in_ECX[0x19],(QWidget *)in_ECX[0x1a]);
  QWidget::setTabOrder((QWidget *)in_ECX[0x1a],(QWidget *)in_ECX[0xc]);
  pQVar4 = (QString *)
           QCoreApplication::translate((char *)local_68,"DlgCreateNetwork","Create network",0);
  local_8._0_1_ = 0x4f;
  QLabel::setText((QLabel *)in_ECX[10],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_68);
  pQVar4 = (QString *)
           QCoreApplication::translate((char *)&local_48,"DlgCreateNetwork","Network name:",0);
  local_8._0_1_ = 0x50;
  QLabel::setText((QLabel *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString((QString *)&local_48);
  pQVar4 = (QString *)QCoreApplication::translate((char *)local_6c,"DlgCreateNetwork","Password:",0)
  ;
  local_8._0_1_ = 0x51;
  QLabel::setText((QLabel *)in_ECX[0x13],pQVar4);
  QString::~QString(local_6c);
  pQVar4 = (QString *)QString::QString(local_70);
  local_8._0_1_ = 0x52;
  QLineEdit::setText((QLineEdit *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_70);
  pQVar4 = (QString *)
           QCoreApplication::translate((char *)local_58,"DlgCreateNetwork","Confirm password:",0);
  local_8._0_1_ = 0x53;
  QLabel::setText((QLabel *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x42;
  QString::~QString(local_58);
  QCoreApplication::translate(acStack_162 + -0x1e,"DlgCreateNetwork","Create",0);
  FUN_0049ad50();
  pQVar4 = (QString *)QCoreApplication::translate((char *)local_50,"DlgCreateNetwork","Cancel",0);
  local_8._0_1_ = 0x54;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0x1a],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x42);
  QString::~QString(local_50);
  QPushButton::setDefault((QPushButton *)in_ECX[0x19],true);
  QPushButton::setDefault((QPushButton *)in_ECX[0x1a],false);
  QMetaObject::connectSlotsByName((QObject *)local_64);
  QFont::~QFont(local_34);
  QFont::~QFont(local_3c);
  QFont::~QFont(local_44);
  ExceptionList = local_10;
  return;
}


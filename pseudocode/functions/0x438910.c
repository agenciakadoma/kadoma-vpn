// rea decompile_all
// name: FUN_00438910
// address: 0x438910
// body: available
// range: 0x438910-0x43a41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00438910(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSize *pQVar5;
  QSizePolicy *pQVar6;
  undefined4 uVar7;
  QPixmap *pQVar8;
  QCursor *pQVar9;
  QGridLayout *pQVar10;
  undefined4 *in_ECX;
  undefined1 *puVar11;
  QGridLayout **ppQVar12;
  QPixmap local_58 [8];
  QSize local_50 [4];
  undefined1 local_4c [4];
  QString local_48 [4];
  QGridLayout *local_44;
  QSize local_40 [4];
  QGridLayout *local_3c;
  QFont local_38 [8];
  QFont local_30 [8];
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
  puStack_c = &LAB_005983df;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_3c);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8904);
    local_8 = 0;
    QObject::setObjectName(param_1,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_3c);
  }
  QWidget::resize((QWidget *)param_1,0x1aa,0xf6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle((QWidget *)param_1,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet((QWidget *)param_1,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QDialog::setModal((QDialog *)param_1,false);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  local_3c = local_44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(local_44,(QWidget *)param_1);
    *(undefined ***)local_3c = QGridLayout::vftable;
    *(undefined ***)(local_3c + 8) = QGridLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar10;
  QGridLayout::setSpacing(pQVar10,6);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8910);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setSizeConstraint((QLayout *)*in_ECX,0);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 5;
  local_3c = local_44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_44);
    *(undefined ***)local_3c = QVBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QVBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[1] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87bc);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[1],0,0,0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  local_3c = local_44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_44);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87d0);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8 = 9;
  local_3c = local_44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_44,param_1,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[3] = pQVar10;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87e4);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar5 = (QSize *)QSize::QSize(local_50,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[3],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_50,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[3],pQVar5);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 0xb;
  QWidget::setStyleSheet((QWidget *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[2],in_ECX[3],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[2],0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 0xc;
  local_3c = local_44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_44);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[4] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d87f0);
  local_8 = 0xd;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[4],0,0,0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8 = 0xe;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,param_1,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[5] = pQVar10;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8804);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar5 = (QSize *)QSize::QSize(local_50,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[5],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_50,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[5],pQVar5);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8 = 0x10;
  QWidget::setStyleSheet((QWidget *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[5],0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 0x11;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_3c);
    *(undefined ***)local_3c = QVBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QVBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[6] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8810);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[6],-1,0,-1,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8 = 0x13;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,param_1,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[7] = pQVar10;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8824);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  pQVar5 = (QSize *)QSize::QSize(local_50,0,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[7],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_50,0xffffff,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[7],pQVar5);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 0x15;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[8] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d88a8);
  local_8 = 0x16;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[8],0,0,0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8 = 0x17;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8 = 0xffffffff;
  in_ECX[9] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,4);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d88bc);
  local_8 = 0x18;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[9],0,-1,0,-1);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8 = 0x19;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[7],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[10] = pQVar10;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d891c);
  local_8 = 0x1a;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_3c);
  QFont::QFont(local_38);
  local_8 = 0x1b;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8830);
  local_8._0_1_ = 0x1c;
  QFont::setFamily(local_38,pQVar4);
  local_8._0_1_ = 0x1b;
  QString::~QString((QString *)&local_3c);
  QFont::setPointSize(local_38,0xb);
  QWidget::setFont((QWidget *)in_ECX[10],local_38);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[9],in_ECX[10],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[9],0);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x1d;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8._0_1_ = 0x1b;
  in_ECX[0xb] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8928);
  local_8._0_1_ = 0x1e;
  QObject::setObjectName((QObject *)in_ECX[0xb],pQVar4);
  local_8._0_1_ = 0x1b;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xb],0,0,0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x1f;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_3c,0,0,7,1);
    *(undefined ***)local_3c = QSpacerItem::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0xc] = pQVar10;
  local_8._0_1_ = 0x1b;
  (**(code **)(*(int *)in_ECX[0xb] + 0x2c))(pQVar10);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x20;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_3c,(QWidget *)in_ECX[7]);
    *(undefined ***)local_3c = QToolButton::vftable;
    *(undefined ***)(local_3c + 8) = QToolButton::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0xd] = pQVar10;
  local_8._0_1_ = 0x1b;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8840);
  local_8._0_1_ = 0x21;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x1b;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar12 = &local_44;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xd]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xd],local_1c,ppQVar12);
  pQVar5 = (QSize *)QSize::QSize(local_50,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xd],pQVar5);
  QFont::QFont(local_30);
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8830);
  local_8._0_1_ = 0x23;
  QFont::setFamily(local_30,pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QFont::setPointSize(local_30,9);
  QWidget::setFont((QWidget *)in_ECX[0xd],local_30);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xd],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x24;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xb],in_ECX[0xd],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[8],(QLayout *)in_ECX[0xb],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[7],0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x25;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,param_1,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0xe] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8850);
  local_8._0_1_ = 0x26;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar12 = &local_44;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xe]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xe],local_18,ppQVar12);
  pQVar5 = (QSize *)QSize::QSize(local_50,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xe],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_50,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xe],pQVar5);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x27;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xe],0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x28;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_3c,param_1,0);
    *(undefined ***)local_3c = QWidget::vftable;
    *(undefined ***)(local_3c + 8) = QWidget::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0xf] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d885c);
  local_8._0_1_ = 0x29;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x2a;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x2b;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(local_3c,(QWidget *)in_ECX[0xf]);
    *(undefined ***)local_3c = QGridLayout::vftable;
    *(undefined ***)(local_3c + 8) = QGridLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x10] = pQVar10;
  QGridLayout::setSpacing(pQVar10,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x10],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d893c);
  local_8._0_1_ = 0x2c;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x10],-1,0,-1,-1);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2d;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0xf],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0x11] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d894c);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  ppQVar12 = &local_44;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x11]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x11],local_18,ppQVar12);
  QLabel::setAlignment((QLabel *)in_ECX[0x11],0x81);
  QLabel::setWordWrap((QLabel *)in_ECX[0x11],true);
  QLabel::setIndent((QLabel *)in_ECX[0x11],0);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x10],in_ECX[0x11],0,1,1,1,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2f;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0xf],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0x12] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d895c);
  local_8._0_1_ = 0x30;
  QObject::setObjectName((QObject *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  ppQVar12 = &local_44;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x12]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x12],local_20,ppQVar12);
  uVar7 = QString::fromUtf8((char *)&local_3c,0x5d8968);
  local_8._0_1_ = 0x31;
  pQVar8 = (QPixmap *)QPixmap::QPixmap(local_58,uVar7,0,0);
  local_8._0_1_ = 0x32;
  QLabel::setPixmap((QLabel *)in_ECX[0x12],pQVar8);
  QPixmap::~QPixmap(local_58);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QLabel::setScaledContents((QLabel *)in_ECX[0x12],true);
  QLabel::setAlignment((QLabel *)in_ECX[0x12],0x81);
  QLabel::setIndent((QLabel *)in_ECX[0x12],-1);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x10],in_ECX[0x12],1,0,1,1,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x33;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QGroupBox::QGroupBox((QGroupBox *)local_3c,(QWidget *)in_ECX[0xf]);
    *(undefined ***)local_3c = QGroupBox::vftable;
    *(undefined ***)(local_3c + 8) = QGroupBox::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0x13] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d897c);
  local_8._0_1_ = 0x34;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,5,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,1);
  ppQVar12 = &local_44;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x13]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x13],local_24,ppQVar12);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x35;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x36;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(local_3c,(QWidget *)in_ECX[0x13]);
    *(undefined ***)local_3c = QGridLayout::vftable;
    *(undefined ***)(local_3c + 8) = QGridLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x14] = pQVar10;
  QGridLayout::setSpacing(pQVar10,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x14],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8870);
  local_8._0_1_ = 0x37;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QLayout::setSizeConstraint((QLayout *)in_ECX[0x14],0);
  local_3c = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x38;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_3c);
    *(undefined ***)local_3c = QHBoxLayout::vftable;
    *(undefined ***)(local_3c + 8) = QHBoxLayout::vftable;
    pQVar10 = local_3c;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x15] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8894);
  local_8._0_1_ = 0x39;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3a;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x13],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0x16] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8990);
  local_8._0_1_ = 0x3b;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x3c;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QLabel::setAlignment((QLabel *)in_ECX[0x16],0x81);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x15],in_ECX[0x16],0,0);
  local_3c = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3d;
  if (local_3c == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_3c,in_ECX[0x13],0);
    *(undefined ***)local_3c = QLabel::vftable;
    *(undefined ***)(local_3c + 8) = QLabel::vftable;
    pQVar10 = local_3c;
  }
  in_ECX[0x17] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d8998);
  local_8._0_1_ = 0x3e;
  QObject::setObjectName((QObject *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_28,7,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_28,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_28,0);
  puVar11 = local_4c;
  pQVar6 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x17]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar6);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_28,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x17],local_28,puVar11);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x3f;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString(local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d89a4);
  local_8._0_1_ = 0x40;
  QLabel::setText((QLabel *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLabel::setTextFormat((QLabel *)in_ECX[0x17],2);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x15],in_ECX[0x17],0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x41;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_44,0,0,7,1);
    *(undefined ***)local_44 = QSpacerItem::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x18] = pQVar10;
  local_8._0_1_ = 0x22;
  (**(code **)(*(int *)in_ECX[0x15] + 0x2c))(pQVar10);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x14],in_ECX[0x15],2,0,1,1,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x42;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_44);
    *(undefined ***)local_44 = QHBoxLayout::vftable;
    *(undefined ***)(local_44 + 8) = QHBoxLayout::vftable;
    pQVar10 = local_44;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x19] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d89d8);
  local_8._0_1_ = 0x43;
  QObject::setObjectName((QObject *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x19],0,0,-1,-1);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x44;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_44,in_ECX[0x13],0);
    *(undefined ***)local_44 = QLabel::vftable;
    *(undefined ***)(local_44 + 8) = QLabel::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x1a] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d89ec);
  local_8._0_1_ = 0x45;
  QObject::setObjectName((QObject *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x1a],0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x46;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_44,in_ECX[0x13],0);
    *(undefined ***)local_44 = QLabel::vftable;
    *(undefined ***)(local_44 + 8) = QLabel::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x1b] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d8a00);
  local_8._0_1_ = 0x47;
  QObject::setObjectName((QObject *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLabel::setAlignment((QLabel *)in_ECX[0x1b],0x81);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x1b],0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x48;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_44,0,0,7,1);
    *(undefined ***)local_44 = QSpacerItem::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x1c] = pQVar10;
  local_8._0_1_ = 0x22;
  (**(code **)(*(int *)in_ECX[0x19] + 0x2c))(pQVar10);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x14],in_ECX[0x19],0,0,1,1,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x49;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_44);
    *(undefined ***)local_44 = QHBoxLayout::vftable;
    *(undefined ***)(local_44 + 8) = QHBoxLayout::vftable;
    pQVar10 = local_44;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x1d] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d8880);
  local_8._0_1_ = 0x4a;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1d],-1,0,-1,-1);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4b;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_44,in_ECX[0x13],0);
    *(undefined ***)local_44 = QLabel::vftable;
    *(undefined ***)(local_44 + 8) = QLabel::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x1e] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d8a14);
  local_8._0_1_ = 0x4c;
  QObject::setObjectName((QObject *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1e],0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4d;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_44,in_ECX[0x13],0);
    *(undefined ***)local_44 = QLabel::vftable;
    *(undefined ***)(local_44 + 8) = QLabel::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x1f] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d8a28);
  local_8._0_1_ = 0x4e;
  QObject::setObjectName((QObject *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  pQVar9 = (QCursor *)QCursor::QCursor((QCursor *)local_48,4);
  local_8._0_1_ = 0x4f;
  QWidget::setCursor((QWidget *)in_ECX[0x1f],pQVar9);
  local_8._0_1_ = 0x22;
  QCursor::~QCursor((QCursor *)local_48);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_3c,0x5d25c6);
  local_8._0_1_ = 0x50;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_3c);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x1f],1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1f],0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x51;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_44,0,0,7,1);
    *(undefined ***)local_44 = QSpacerItem::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x20] = pQVar10;
  local_8._0_1_ = 0x22;
  (**(code **)(*(int *)in_ECX[0x1d] + 0x2c))(pQVar10);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x14],in_ECX[0x1d],1,0,1,1,0);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x10],in_ECX[0x13],1,1,1,1,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x52;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_44,in_ECX[0xf],0);
    *(undefined ***)local_44 = QLabel::vftable;
    *(undefined ***)(local_44 + 8) = QLabel::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x21] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d8a3c);
  local_8._0_1_ = 0x53;
  QObject::setObjectName((QObject *)in_ECX[0x21],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLabel::setAlignment((QLabel *)in_ECX[0x21],0x81);
  QLabel::setWordWrap((QLabel *)in_ECX[0x21],true);
  QLabel::setIndent((QLabel *)in_ECX[0x21],0);
  QLabel::setOpenExternalLinks((QLabel *)in_ECX[0x21],true);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x10],in_ECX[0x21],2,1,1,1,0);
  QGridLayout::setRowStretch((QGridLayout *)in_ECX[0x10],1,1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[6],in_ECX[0xf],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[4],(QLayout *)in_ECX[6],0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x54;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_44,param_1,0);
    *(undefined ***)local_44 = QWidget::vftable;
    *(undefined ***)(local_44 + 8) = QWidget::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x22] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d88d0);
  local_8._0_1_ = 0x55;
  QObject::setObjectName((QObject *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  pQVar5 = (QSize *)QSize::QSize(local_50,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x22],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_40,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x22],pQVar5);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x56;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString(local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[4],in_ECX[0x22],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[4],0);
  local_44 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x57;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_44);
    *(undefined ***)local_44 = QHBoxLayout::vftable;
    *(undefined ***)(local_44 + 8) = QHBoxLayout::vftable;
    pQVar10 = local_44;
  }
  local_8._0_1_ = 0x22;
  in_ECX[0x23] = pQVar10;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar10,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d88e0);
  local_8._0_1_ = 0x58;
  QObject::setObjectName((QObject *)in_ECX[0x23],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x23],0,0,0,0);
  local_44 = (QGridLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x59;
  if (local_44 == (QGridLayout *)0x0) {
    pQVar10 = (QGridLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_44,param_1,0);
    *(undefined ***)local_44 = QWidget::vftable;
    *(undefined ***)(local_44 + 8) = QWidget::vftable;
    pQVar10 = local_44;
  }
  in_ECX[0x24] = pQVar10;
  local_8._0_1_ = 0x22;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_44,0x5d88f4);
  local_8._0_1_ = 0x5a;
  QObject::setObjectName((QObject *)in_ECX[0x24],pQVar4);
  local_8._0_1_ = 0x22;
  QString::~QString((QString *)&local_44);
  pQVar5 = (QSize *)QSize::QSize(local_50,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x24],pQVar5);
  pQVar5 = (QSize *)QSize::QSize(local_40,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x24],pQVar5);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_48,0x5d25c6);
  local_8._0_1_ = 0x5b;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x24],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x22);
  QString::~QString(local_48);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x23],in_ECX[0x24],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[1],(QLayout *)in_ECX[0x23],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[1],1,1);
  QGridLayout::addLayout((QGridLayout *)*in_ECX,in_ECX[1],0,0,1,1,0);
  FUN_004386e0(param_1);
  QMetaObject::connectSlotsByName(param_1);
  QFont::~QFont(local_30);
  QFont::~QFont(local_38);
  ExceptionList = local_10;
  return;
}


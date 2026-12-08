// rea decompile_all
// name: FUN_00487040
// address: 0x487040
// body: available
// range: 0x487040-0x4897b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00487040(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  QVBoxLayout *pQVar7;
  QCursor *pQVar8;
  undefined4 uVar9;
  QVariant *pQVar10;
  QPixmap *pQVar11;
  QTypedArrayData<unsigned_short> *pQVar12;
  QWidget *pQVar13;
  undefined4 *in_ECX;
  QStackedWidget *pQVar14;
  code *pcVar15;
  QStackedWidget **ppQVar16;
  QVBoxLayout **ppQVar17;
  QVariant local_94 [16];
  QSize local_84 [4];
  QString local_80 [4];
  QWidget *local_7c;
  QSize local_78 [4];
  QStackedWidget *local_74;
  QSize local_70 [4];
  QVBoxLayout *local_6c;
  QSize local_68 [4];
  QWidget *local_64;
  QFont local_60 [8];
  QFont local_58 [8];
  QFont local_50 [8];
  QFont local_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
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
  puStack_c = &LAB_005a2e41;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_48 + 0x44);
  ExceptionList = &local_10;
  local_7c = (QWidget *)param_1;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_64);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc4c0);
    pQVar13 = local_7c;
    local_8 = 0;
    QObject::setObjectName((QObject *)local_7c,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_64);
  }
  else {
    pQVar13 = local_7c;
  }
  QWidget::resize(pQVar13,0x18c,0x156);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy(pQVar13);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy(pQVar13,local_24,ppQVar17);
  pQVar6 = (QSize *)QSize::QSize(local_70,0xffffff,0xffffff);
  QWidget::setMaximumSize(pQVar13,pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle(pQVar13,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc4d0);
  local_8 = 2;
  QWidget::setStyleSheet(pQVar13,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar7 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 3;
  local_6c = pQVar7;
  if (pQVar7 == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar7,local_7c);
    *(undefined ***)pQVar7 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar7 + 8) = QVBoxLayout::vftable;
  }
  local_8 = 0xffffffff;
  *in_ECX = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pcVar15 = setContentsMargins_exref;
  QLayout::setContentsMargins((QLayout *)*in_ECX,0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5db2b8);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)*in_ECX,0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 5;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,local_7c,0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[1] = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc2e4);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[1],pQVar6);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 7;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_6c,(QWidget *)in_ECX[1]);
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[2] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d87bc);
  local_8 = 8;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[2],0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 9;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[3] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d87d0);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[3],0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0xb;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,in_ECX[1],0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[4] = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d87e4);
  local_8 = 0xc;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,2);
  QWidget::setMinimumSize((QWidget *)in_ECX[4],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_70,0xffffff,2);
  QWidget::setMaximumSize((QWidget *)in_ECX[4],pQVar6);
  pQVar8 = (QCursor *)QCursor::QCursor((QCursor *)&local_64,5);
  local_8 = 0xd;
  QWidget::setCursor((QWidget *)in_ECX[4],pQVar8);
  local_8 = 0xffffffff;
  QCursor::~QCursor((QCursor *)&local_64);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[3],in_ECX[4],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[2],(QLayout *)in_ECX[3],0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0xe;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[5] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d87f0);
  local_8 = 0xf;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[5],0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x10;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,in_ECX[1],0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[6] = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8804);
  local_8 = 0x11;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar6 = (QSize *)QSize::QSize(local_70,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[6],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_70,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[6],pQVar6);
  pQVar8 = (QCursor *)QCursor::QCursor((QCursor *)&local_64,6);
  local_8 = 0x12;
  QWidget::setCursor((QWidget *)in_ECX[6],pQVar8);
  local_8 = 0xffffffff;
  QCursor::~QCursor((QCursor *)&local_64);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[5],in_ECX[6],0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x13;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(local_6c);
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[7] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8810);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[7],-1,0,-1,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x15;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,in_ECX[1],0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[8] = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8824);
  local_8 = 0x16;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[8],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_70,0xffffff,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[8],pQVar6);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x17;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c,(QWidget *)in_ECX[8]);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[9] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[9],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d88a8);
  local_8 = 0x18;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[9],0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8 = 0x19;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8 = 0xffffffff;
  in_ECX[10] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,4);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d88bc);
  local_8 = 0x1a;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[10],0,-1,0,-1);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8 = 0x1b;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_6c,in_ECX[8],0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0xb] = pQVar13;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d891c);
  local_8 = 0x1c;
  QObject::setObjectName((QObject *)in_ECX[0xb],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_64);
  QFont::QFont(local_60);
  local_8 = 0x1d;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8830);
  local_8._0_1_ = 0x1e;
  QFont::setFamily(local_60,pQVar4);
  local_8._0_1_ = 0x1d;
  QString::~QString((QString *)&local_64);
  QFont::setPointSize(local_60,0xb);
  QWidget::setFont((QWidget *)in_ECX[0xb],local_60);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[10],in_ECX[0xb],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[9],(QLayout *)in_ECX[10],0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x1f;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x1d;
  in_ECX[0xc] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8928);
  local_8._0_1_ = 0x20;
  QObject::setObjectName((QObject *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x1d;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[0xc],0,0,0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x21;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_6c,0,0,7,1);
    *(undefined ***)local_64 = QSpacerItem::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0xd] = pQVar13;
  local_8._0_1_ = 0x1d;
  (**(code **)(*(int *)in_ECX[0xc] + 0x2c))(pQVar13);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x22;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QToolButton::QToolButton((QToolButton *)local_6c,(QWidget *)in_ECX[8]);
    *(undefined ***)local_64 = QToolButton::vftable;
    *(undefined ***)(local_64 + 8) = QToolButton::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0xe] = pQVar13;
  local_8._0_1_ = 0x1d;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8840);
  local_8._0_1_ = 0x23;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x1d;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_28,0,7,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_28,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_28,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xe]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_28,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xe],local_28,ppQVar17);
  pQVar6 = (QSize *)QSize::QSize(local_70,0x1f,0x1f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xe],pQVar6);
  QFont::QFont(local_58);
  local_8._0_1_ = 0x24;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8830);
  local_8._0_1_ = 0x25;
  QFont::setFamily(local_58,pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  QFont::setPointSize(local_58,9);
  QWidget::setFont((QWidget *)in_ECX[0xe],local_58);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0xe],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x26;
  QWidget::setStyleSheet((QWidget *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x27;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0xc],in_ECX[0xe],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[9],(QLayout *)in_ECX[0xc],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[7],in_ECX[8],0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x28;
  local_64 = (QWidget *)local_6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,in_ECX[1],0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0xf] = pQVar13;
  local_8._0_1_ = 0x24;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8850);
  local_8._0_1_ = 0x29;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_2c,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_2c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_2c,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0xf]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_2c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0xf],local_2c,ppQVar17);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0xf],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_70,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0xf],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[7],in_ECX[0xf],0,0);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2a;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(local_64,in_ECX[1],0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x10] = pQVar13;
  local_8._0_1_ = 0x24;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d885c);
  local_8._0_1_ = 0x2b;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x10],pQVar6);
  QWidget::setFont((QWidget *)in_ECX[0x10],local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2178);
  local_8._0_1_ = 0x2c;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x2d;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_64,(QWidget *)in_ECX[0x10]);
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x24;
  in_ECX[0x11] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,10);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x11],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5db370);
  local_8._0_1_ = 0x2e;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x11],10,0,10,6);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x2f;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QTabWidget::QTabWidget((QTabWidget *)local_64,(QWidget *)in_ECX[0x10]);
    *(undefined ***)local_64 = QTabWidget::vftable;
    *(undefined ***)(local_64 + 8) = QTabWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x12] = pQVar13;
  local_8._0_1_ = 0x24;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e247c);
  local_8._0_1_ = 0x30;
  QObject::setObjectName((QObject *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x24;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_30,7,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_30,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_30,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x12]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x12],local_30,ppQVar17);
  pQVar6 = (QSize *)QSize::QSize(local_70,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x12],pQVar6);
  QFont::QFont(local_50);
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8830);
  local_8._0_1_ = 0x32;
  QFont::setFamily(local_50,pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QFont::setBold(local_50,true);
  QFont::setItalic(local_50,false);
  QFont::setWeight(local_50,0x4b);
  QWidget::setFont((QWidget *)in_ECX[0x12],local_50);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x12],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x33;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x34;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(local_64,0,0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x13] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e2494);
  local_8._0_1_ = 0x35;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_34,5,1,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_34,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_34,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x13]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_34,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x13],local_34,ppQVar17);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x36;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x37;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_64,(QWidget *)in_ECX[0x13]);
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x14] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x14],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc31c);
  local_8._0_1_ = 0x38;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x14],-1,-1,-1,6);
  local_64 = (QWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x39;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QFormLayout::QFormLayout((QFormLayout *)local_64,(QWidget *)0x0);
    *(undefined ***)local_64 = QFormLayout::vftable;
    *(undefined ***)(local_64 + 8) = QFormLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x15] = pQVar13;
  QFormLayout::setSpacing((QFormLayout *)pQVar13,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e24a0);
  local_8._0_1_ = 0x3a;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QLayout::setSizeConstraint((QLayout *)in_ECX[0x15],0);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3b;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,in_ECX[0x13],0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x16] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e24ac);
  local_8._0_1_ = 0x3c;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,0,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x16]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x16],local_18,ppQVar17);
  QLabel::setWordWrap((QLabel *)in_ECX[0x16],true);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x15],0,0,(QWidget *)in_ECX[0x16]);
  local_64 = (QWidget *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x3d;
  if (local_64 == (QWidget *)0x0) {
    uVar9 = 0;
  }
  else {
    memset(local_64,0,0x54);
    uVar9 = FUN_00481c70(in_ECX[0x13],1);
  }
  in_ECX[0x17] = uVar9;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5db3a0);
  local_8._0_1_ = 0x3e;
  QObject::setObjectName((QObject *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x17]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x17],local_1c,ppQVar17);
  QLineEdit::setMaxLength((QLineEdit *)in_ECX[0x17],0xfe);
  QLineEdit::setClearButtonEnabled((QLineEdit *)in_ECX[0x17],false);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x15],0,1,(QWidget *)in_ECX[0x17]);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3f;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,in_ECX[0x13],0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x18] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e24b8);
  local_8._0_1_ = 0x40;
  QObject::setObjectName((QObject *)in_ECX[0x18],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x18]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x18],local_18,ppQVar17);
  QLabel::setWordWrap((QLabel *)in_ECX[0x18],true);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x15],1,0,(QWidget *)in_ECX[0x18]);
  local_64 = (QWidget *)FUN_0059547c(0x54);
  local_8._0_1_ = 0x41;
  if (local_64 == (QWidget *)0x0) {
    uVar9 = 0;
  }
  else {
    memset(local_64,0,0x54);
    uVar9 = FUN_00481c70(in_ECX[0x13],1);
  }
  in_ECX[0x19] = uVar9;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5db3b4);
  local_8._0_1_ = 0x42;
  QObject::setObjectName((QObject *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x19]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x19],local_1c,ppQVar17);
  QLineEdit::setEchoMode((QLineEdit *)in_ECX[0x19],2);
  QFormLayout::setWidget((QFormLayout *)in_ECX[0x15],1,1,(QWidget *)in_ECX[0x19]);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x14],(QLayout *)in_ECX[0x15],0);
  local_64 = (QWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x43;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_64,0x14,0,1,7);
    *(undefined ***)local_64 = QSpacerItem::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x1a] = pQVar13;
  local_8._0_1_ = 0x31;
  (**(code **)(*(int *)in_ECX[0x14] + 0x2c))(pQVar13);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x14],1,1);
  pQVar4 = (QString *)QString::QString((QString *)&local_64);
  local_8._0_1_ = 0x44;
  QTabWidget::addTab((QTabWidget *)in_ECX[0x12],(QWidget *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x45;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(local_64,0,0);
    *(undefined ***)local_64 = QWidget::vftable;
    *(undefined ***)(local_64 + 8) = QWidget::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x1b] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e24c4);
  local_8._0_1_ = 0x46;
  QObject::setObjectName((QObject *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x47;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_64,(QWidget *)in_ECX[0x1b]);
    *(undefined ***)local_64 = QVBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QVBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x1c] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1c],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc308);
  local_8._0_1_ = 0x48;
  QObject::setObjectName((QObject *)in_ECX[0x1c],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x49;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_64);
    *(undefined ***)local_64 = QHBoxLayout::vftable;
    *(undefined ***)(local_64 + 8) = QHBoxLayout::vftable;
    pQVar13 = local_64;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x1d] = pQVar13;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar13,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5dc2f4);
  local_8._0_1_ = 0x4a;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_64 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4b;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_64,in_ECX[0x1b],0);
    *(undefined ***)local_64 = QLabel::vftable;
    *(undefined ***)(local_64 + 8) = QLabel::vftable;
    pQVar13 = local_64;
  }
  in_ECX[0x1e] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5db398);
  local_8._0_1_ = 0x4c;
  QObject::setObjectName((QObject *)in_ECX[0x1e],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1e],0,0);
  local_64 = (QWidget *)FUN_0059547c(200);
  local_8._0_1_ = 0x4d;
  if (local_64 == (QWidget *)0x0) {
    uVar9 = 0;
  }
  else {
    memset(local_64,0,200);
    uVar9 = FUN_0047cfe0(in_ECX[0x1b]);
  }
  in_ECX[0x1f] = uVar9;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5e24d0);
  local_8._0_1_ = 0x4e;
  QObject::setObjectName((QObject *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_38,1,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_38,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_38,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x1f]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_38,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x1f],local_38,ppQVar17);
  QWidget::setFont((QWidget *)in_ECX[0x1f],local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5d25c6);
  local_8._0_1_ = 0x4f;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QLineEdit::setMaxLength((QLineEdit *)in_ECX[0x1f],0xfe);
  QLineEdit::setClearButtonEnabled((QLineEdit *)in_ECX[0x1f],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1d],in_ECX[0x1f],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x1c],(QLayout *)in_ECX[0x1d],0);
  local_74 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x50;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QStackedWidget::QStackedWidget(local_74,(QWidget *)in_ECX[0x1b]);
    *(undefined ***)local_74 = QStackedWidget::vftable;
    *(undefined ***)(local_74 + 8) = QStackedWidget::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x20] = pQVar14;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e24dc);
  local_8._0_1_ = 0x51;
  QObject::setObjectName((QObject *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_3c,0xd,0xd,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_3c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_3c,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x20]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_3c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x20],local_3c,ppQVar17);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d25c6);
  local_8._0_1_ = 0x52;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_64);
  local_74 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x53;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_74,0,0);
    *(undefined ***)local_74 = QWidget::vftable;
    *(undefined ***)(local_74 + 8) = QWidget::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x21] = pQVar14;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e24e8);
  local_8._0_1_ = 0x54;
  QObject::setObjectName((QObject *)in_ECX[0x21],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  local_74 = (QStackedWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x55;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_74,(QWidget *)in_ECX[0x21]);
    *(undefined ***)local_74 = QVBoxLayout::vftable;
    *(undefined ***)(local_74 + 8) = QVBoxLayout::vftable;
    pQVar14 = local_74;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x22] = pQVar14;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar14,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x22],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e24f4);
  local_8._0_1_ = 0x56;
  QObject::setObjectName((QObject *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x22],0,0,0,0);
  local_74 = (QStackedWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x57;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_74,0,0,1,7);
    *(undefined ***)local_74 = QSpacerItem::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x23] = pQVar14;
  local_8._0_1_ = 0x31;
  (**(code **)(*(int *)in_ECX[0x22] + 0x2c))(pQVar14);
  local_74 = (QStackedWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x58;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_74);
    *(undefined ***)local_74 = QHBoxLayout::vftable;
    *(undefined ***)(local_74 + 8) = QHBoxLayout::vftable;
    pQVar14 = local_74;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x24] = pQVar14;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar14,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e2500);
  local_8._0_1_ = 0x59;
  QObject::setObjectName((QObject *)in_ECX[0x24],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x24],0,0,0,0);
  local_74 = (QStackedWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x5a;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_74,0,0,7,1);
    *(undefined ***)local_74 = QSpacerItem::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x25] = pQVar14;
  local_8._0_1_ = 0x31;
  (**(code **)(*(int *)in_ECX[0x24] + 0x2c))(pQVar14);
  local_74 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5b;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QSvgWidget::QSvgWidget((QSvgWidget *)local_74,(QWidget *)in_ECX[0x21]);
    *(undefined ***)local_74 = QSvgWidget::vftable;
    *(undefined ***)(local_74 + 8) = QSvgWidget::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x26] = pQVar14;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e250c);
  local_8._0_1_ = 0x5c;
  QObject::setObjectName((QObject *)in_ECX[0x26],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_40,0,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_40,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_40,0);
  ppQVar17 = &local_6c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x26]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_40,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x26],local_40,ppQVar17);
  pQVar6 = (QSize *)QSize::QSize(local_84,1,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x26],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x24],in_ECX[0x26],0,0);
  local_74 = (QStackedWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x5d;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_74,0,0,7,1);
    *(undefined ***)local_74 = QSpacerItem::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x27] = pQVar14;
  local_8._0_1_ = 0x31;
  (**(code **)(*(int *)in_ECX[0x24] + 0x2c))(pQVar14);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x22],(QLayout *)in_ECX[0x24],0);
  local_74 = (QStackedWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x5e;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_74,0,0,1,7);
    *(undefined ***)local_74 = QSpacerItem::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x28] = pQVar14;
  local_8._0_1_ = 0x31;
  (**(code **)(*(int *)in_ECX[0x22] + 0x2c))(pQVar14);
  QStackedWidget::addWidget((QStackedWidget *)in_ECX[0x20],(QWidget *)in_ECX[0x21]);
  local_74 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5f;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_74,0,0);
    *(undefined ***)local_74 = QWidget::vftable;
    *(undefined ***)(local_74 + 8) = QWidget::vftable;
    pQVar14 = local_74;
  }
  in_ECX[0x29] = pQVar14;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e2518);
  local_8._0_1_ = 0x60;
  QObject::setObjectName((QObject *)in_ECX[0x29],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  local_74 = (QStackedWidget *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x61;
  if (local_74 == (QStackedWidget *)0x0) {
    pQVar14 = (QStackedWidget *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout((QVBoxLayout *)local_74,(QWidget *)in_ECX[0x29]);
    *(undefined ***)local_74 = QVBoxLayout::vftable;
    *(undefined ***)(local_74 + 8) = QVBoxLayout::vftable;
    pQVar14 = local_74;
  }
  local_8._0_1_ = 0x31;
  in_ECX[0x2a] = pQVar14;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar14,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2a],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e2528);
  local_8._0_1_ = 0x62;
  QObject::setObjectName((QObject *)in_ECX[0x2a],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2a],0,0,0,0);
  local_64 = (QWidget *)FUN_0059547c(0x20);
  local_8._0_1_ = 99;
  if (local_64 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QListView::QListView((QListView *)local_64,(QWidget *)in_ECX[0x29]);
    *(undefined ***)local_64 = CGameView::vftable;
    *(undefined ***)(local_64 + 8) = CGameView::vftable;
    QString::QString((QString *)(local_64 + 0x18));
    *(QListView *)(local_64 + 0x1c) = (QListView)0x0;
    pQVar13 = local_64;
  }
  in_ECX[0x2b] = pQVar13;
  local_8._0_1_ = 0x31;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_74,0x5e2534);
  local_8._0_1_ = 100;
  QObject::setObjectName((QObject *)in_ECX[0x2b],pQVar4);
  local_8._0_1_ = 0x31;
  QString::~QString((QString *)&local_74);
  QFont::QFont(local_48);
  local_8._0_1_ = 0x65;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_64,0x5d8830);
  local_8._0_1_ = 0x66;
  QFont::setFamily(local_48,pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_64);
  QFont::setPointSize(local_48,9);
  QFont::setBold(local_48,false);
  QFont::setWeight(local_48,0x32);
  QWidget::setFont((QWidget *)in_ECX[0x2b],local_48);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x2b],3);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_80,0x5e2548);
  local_8._0_1_ = 0x67;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x2b],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString(local_80);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)in_ECX[0x2b],0);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)in_ECX[0x2b],1);
  QAbstractScrollArea::setSizeAdjustPolicy((QAbstractScrollArea *)in_ECX[0x2b],0);
  QAbstractItemView::setEditTriggers((QAbstractItemView *)in_ECX[0x2b],0);
  pQVar10 = (QVariant *)QVariant::QVariant(local_94,false);
  local_8._0_1_ = 0x68;
  QObject::setProperty((QObject *)in_ECX[0x2b],"showDropIndicator",pQVar10);
  local_8._0_1_ = 0x65;
  QVariant::~QVariant(local_94);
  QAbstractItemView::setDefaultDropAction((QAbstractItemView *)in_ECX[0x2b],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2a],in_ECX[0x2b],0,0);
  QStackedWidget::addWidget((QStackedWidget *)in_ECX[0x20],(QWidget *)in_ECX[0x29]);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1c],in_ECX[0x20],0,0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x1c],1,1);
  pQVar4 = (QString *)QString::QString((QString *)&local_6c);
  local_8._0_1_ = 0x69;
  QTabWidget::addTab((QTabWidget *)in_ECX[0x12],(QWidget *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x11],in_ECX[0x12],0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x6a;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_6c = QHBoxLayout::vftable;
    *(undefined ***)(local_6c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_6c;
  }
  local_8._0_1_ = 0x65;
  in_ECX[0x2c] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,5);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5db3dc);
  local_8._0_1_ = 0x6b;
  QObject::setObjectName((QObject *)in_ECX[0x2c],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2c],9,-1,-1,-1);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x6c;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QLabel::QLabel((QLabel *)local_6c,in_ECX[0x10],0);
    *(undefined ***)local_6c = QLabel::vftable;
    *(undefined ***)(local_6c + 8) = QLabel::vftable;
    pQVar7 = local_6c;
  }
  in_ECX[0x2d] = pQVar7;
  local_8._0_1_ = 0x65;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5e25b8);
  local_8._0_1_ = 0x6d;
  QObject::setObjectName((QObject *)in_ECX[0x2d],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  uVar9 = QString::fromUtf8((char *)local_80,0x5e25c0);
  local_8._0_1_ = 0x6e;
  pQVar11 = (QPixmap *)QPixmap::QPixmap((QPixmap *)local_94,uVar9,0,0);
  local_8._0_1_ = 0x6f;
  QLabel::setPixmap((QLabel *)in_ECX[0x2d],pQVar11);
  QPixmap::~QPixmap((QPixmap *)local_94);
  local_8._0_1_ = 0x65;
  QString::~QString(local_80);
  QLabel::setScaledContents((QLabel *)in_ECX[0x2d],true);
  QLabel::setWordWrap((QLabel *)in_ECX[0x2d],false);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2c],in_ECX[0x2d],0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x70;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem((QSpacerItem *)local_6c,0xd,0xd,7,1);
    *(undefined ***)local_6c = QSpacerItem::vftable;
    pQVar7 = local_6c;
  }
  in_ECX[0x2e] = pQVar7;
  local_8._0_1_ = 0x65;
  (**(code **)(*(int *)in_ECX[0x2c] + 0x2c))(pQVar7);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x74);
  local_8._0_1_ = 0x71;
  if (local_6c == (QVBoxLayout *)0x0) {
    uVar9 = 0;
  }
  else {
    pQVar12 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar9 = FUN_0049a8c0(in_ECX[0x10],pQVar12);
    pcVar15 = setContentsMargins_exref;
  }
  local_8._0_1_ = 0x65;
  in_ECX[0x2f] = uVar9;
  local_6c = (QVBoxLayout *)FUN_0059547c(8);
  local_8._0_1_ = 0x72;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup((QButtonGroup *)local_6c,(QObject *)local_7c);
    *(undefined ***)local_6c = QButtonGroup::vftable;
    pQVar7 = local_6c;
  }
  in_ECX[0x34] = pQVar7;
  local_8._0_1_ = 0x65;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5db2c8);
  local_8._0_1_ = 0x73;
  QObject::setObjectName((QObject *)in_ECX[0x34],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x34],(QAbstractButton *)in_ECX[0x2f],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_80,0x5e25dc);
  local_8._0_1_ = 0x74;
  QObject::setObjectName((QObject *)in_ECX[0x2f],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString(local_80);
  QWidget::setEnabled((QWidget *)in_ECX[0x2f],false);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  ppQVar16 = &local_74;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2f]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2f],local_20,ppQVar16);
  pQVar6 = (QSize *)QSize::QSize(local_68,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x2f],pQVar6);
  QAbstractButton::setAutoRepeat((QAbstractButton *)in_ECX[0x2f],false);
  QPushButton::setAutoDefault((QPushButton *)in_ECX[0x2f],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2c],in_ECX[0x2f],0,0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x75;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QPushButton::QPushButton((QPushButton *)local_6c,(QWidget *)in_ECX[0x10]);
    *(undefined ***)local_6c = QPushButton::vftable;
    *(undefined ***)(local_6c + 8) = QPushButton::vftable;
    pQVar7 = local_6c;
  }
  local_8._0_1_ = 0x65;
  in_ECX[0x30] = pQVar7;
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x34],(QAbstractButton *)pQVar7,-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5db430);
  local_8._0_1_ = 0x76;
  QObject::setObjectName((QObject *)in_ECX[0x30],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  pQVar4 = local_80;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x30]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x30],local_20,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_78,0x56,0x1a);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x30],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_68,0xffffff,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x30],pQVar6);
  QWidget::setLayoutDirection((QWidget *)in_ECX[0x30],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2c],in_ECX[0x30],0,0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x2c],1,1);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x11],(QLayout *)in_ECX[0x2c],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x11],0,1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[7],in_ECX[0x10],0,0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[7],1,1);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[5],(QLayout *)in_ECX[7],0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x77;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QWidget::QWidget((QWidget *)local_6c,in_ECX[1],0);
    *(undefined ***)local_6c = QWidget::vftable;
    *(undefined ***)(local_6c + 8) = QWidget::vftable;
    pQVar7 = local_6c;
  }
  in_ECX[0x31] = pQVar7;
  local_8._0_1_ = 0x65;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5d88d0);
  local_8._0_1_ = 0x78;
  QObject::setObjectName((QObject *)in_ECX[0x31],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  pQVar6 = (QSize *)QSize::QSize(local_84,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x31],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_78,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x31],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[5],in_ECX[0x31],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[2],(QLayout *)in_ECX[5],0);
  local_6c = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x79;
  if (local_6c == (QVBoxLayout *)0x0) {
    pQVar7 = (QVBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_6c);
    *(undefined ***)local_6c = QHBoxLayout::vftable;
    *(undefined ***)(local_6c + 8) = QHBoxLayout::vftable;
    pQVar7 = local_6c;
  }
  local_8._0_1_ = 0x65;
  in_ECX[0x32] = pQVar7;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar7,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5d88e0);
  local_8._0_1_ = 0x7a;
  QObject::setObjectName((QObject *)in_ECX[0x32],pQVar4);
  local_8._0_1_ = 0x65;
  QString::~QString((QString *)&local_6c);
  (*pcVar15)(0,0,0,0);
  pQVar13 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7b;
  local_6c = (QVBoxLayout *)pQVar13;
  if (pQVar13 == (QWidget *)0x0) {
    pQVar13 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar13,in_ECX[1],0);
    *(undefined ***)pQVar13 = QWidget::vftable;
    *(undefined ***)(pQVar13 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x65;
  in_ECX[0x33] = pQVar13;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_6c,0x5d88f4);
  local_8._0_1_ = 0x7c;
  QObject::setObjectName((QObject *)in_ECX[0x33],pQVar4);
  local_8 = CONCAT31(local_8._1_3_,0x65);
  QString::~QString((QString *)&local_6c);
  pQVar6 = (QSize *)QSize::QSize(local_84,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x33],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_78,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x33],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x32],in_ECX[0x33],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[2],(QLayout *)in_ECX[0x32],0);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[2],1,1);
  QBoxLayout::addWidget((QBoxLayout *)*in_ECX,in_ECX[1],0,0);
  QWidget::setTabOrder((QWidget *)in_ECX[0x2f],(QWidget *)in_ECX[0x30]);
  QWidget::setTabOrder((QWidget *)in_ECX[0x30],(QWidget *)in_ECX[0xe]);
  pQVar13 = local_7c;
  FUN_00486af0(local_7c);
  QTabWidget::setCurrentIndex((QTabWidget *)in_ECX[0x12],0);
  QStackedWidget::setCurrentIndex((QStackedWidget *)in_ECX[0x20],0);
  QPushButton::setDefault((QPushButton *)in_ECX[0x2f],true);
  QMetaObject::connectSlotsByName((QObject *)pQVar13);
  QFont::~QFont(local_48);
  QFont::~QFont(local_50);
  QFont::~QFont(local_58);
  QFont::~QFont(local_60);
  ExceptionList = local_10;
  return;
}


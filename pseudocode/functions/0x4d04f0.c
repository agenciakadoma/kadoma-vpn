// rea decompile_all
// name: FUN_004d04f0
// address: 0x4d04f0
// body: available
// range: 0x4d04f0-0x4d5089 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d04f0(QObject *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  QString *pQVar4;
  QSizePolicy *pQVar5;
  QSize *pQVar6;
  QWidget *pQVar7;
  QVBoxLayout *pQVar8;
  QHBoxLayout *pQVar9;
  QCursor *pQVar10;
  QSpacerItem *pQVar11;
  QLabel *pQVar12;
  QToolButton *pQVar13;
  QGridLayout *pQVar14;
  undefined4 uVar15;
  QLineEdit *pQVar16;
  QVariant *pQVar17;
  QPushButton *pQVar18;
  QTypedArrayData<unsigned_short> *pQVar19;
  QStackedWidget *pQVar20;
  QScrollArea *pQVar21;
  QRect *pQVar22;
  QGroupBox *pQVar23;
  QButtonGroup *pQVar24;
  QWidget *pQVar25;
  QAction *pQVar26;
  undefined4 *in_ECX;
  QWidget **ppQVar27;
  Mode MVar28;
  State SVar29;
  QVariant local_90 [8];
  QSize local_88 [8];
  undefined4 *local_80;
  QSize local_7c [4];
  QAction *local_78;
  QSize local_74 [4];
  QString local_70 [4];
  QSize local_6c [4];
  QString local_68 [4];
  QWidget *local_64;
  QSize local_60 [4];
  QWidget *local_5c;
  QAction *local_58;
  QFont local_54 [8];
  QIcon local_4c [4];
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
  puStack_c = &LAB_005acf86;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  ExceptionList = &local_10;
  local_64 = (QWidget *)param_1;
  local_80 = in_ECX;
  piVar3 = (int *)QObject::objectName(param_1);
  iVar1 = *(int *)(*piVar3 + 4);
  QString::~QString((QString *)&local_78);
  if (iVar1 == 0) {
    pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d9164);
    pQVar7 = local_64;
    local_8 = 0;
    QObject::setObjectName((QObject *)local_64,pQVar4);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_78);
  }
  else {
    pQVar7 = local_64;
  }
  QWidget::resize(pQVar7,0x144,0x1c2);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_28,3,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_28,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_28,0);
  pQVar4 = local_70;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy(pQVar7);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_28,bVar2);
  QWidget::setSizePolicy(pQVar7,local_28,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_74,0x144,0x1c2);
  QWidget::setMinimumSize(pQVar7,pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d25c6);
  local_8 = 1;
  QWidget::setWindowTitle(pQVar7,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_78);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d2b10);
  local_8 = 2;
  QWidget::setStyleSheet(pQVar7,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_78);
  local_78 = (QAction *)FUN_0059547c(8);
  local_8 = 3;
  if (local_78 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_78,(QObject *)local_64);
    *(undefined ***)local_78 = QAction::vftable;
    pQVar26 = local_78;
  }
  *in_ECX = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5e6800);
  local_8 = 4;
  QObject::setObjectName((QObject *)*in_ECX,pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_78);
  QAction::setMenuRole((QAction *)*in_ECX,0);
  local_78 = (QAction *)FUN_0059547c(8);
  local_8 = 5;
  if (local_78 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_78,(QObject *)local_64);
    *(undefined ***)local_78 = QAction::vftable;
    pQVar26 = local_78;
  }
  in_ECX[1] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5e680c);
  local_8 = 6;
  QObject::setObjectName((QObject *)in_ECX[1],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_78);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6820);
  local_8 = 7;
  QKeySequence::QKeySequence((QKeySequence *)&local_78,pQVar4,0);
  local_8 = CONCAT31(local_8._1_3_,8);
  QAction::setShortcut((QAction *)in_ECX[1],(QKeySequence *)&local_78);
  QKeySequence::~QKeySequence((QKeySequence *)&local_78);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 9;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[2] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6824);
  local_8 = 10;
  QObject::setObjectName((QObject *)in_ECX[2],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6838);
  local_8 = 0xb;
  QKeySequence::QKeySequence((QKeySequence *)&local_78,pQVar4,0);
  local_8 = CONCAT31(local_8._1_3_,0xc);
  QAction::setShortcut((QAction *)in_ECX[2],(QKeySequence *)&local_78);
  QKeySequence::~QKeySequence((QKeySequence *)&local_78);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0xd;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[3] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e683c);
  local_8 = 0xe;
  QObject::setObjectName((QObject *)in_ECX[3],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  QAction::setEnabled((QAction *)in_ECX[3],false);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0xf;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[4] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6850);
  local_8 = 0x10;
  QObject::setObjectName((QObject *)in_ECX[4],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  QAction::setEnabled((QAction *)in_ECX[4],false);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x11;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[5] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6860);
  local_8 = 0x12;
  QObject::setObjectName((QObject *)in_ECX[5],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x13;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[6] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e686c);
  local_8 = 0x14;
  QObject::setObjectName((QObject *)in_ECX[6],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x15;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[7] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e687c);
  local_8 = 0x16;
  QObject::setObjectName((QObject *)in_ECX[7],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x17;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[8] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6894);
  local_8 = 0x18;
  QObject::setObjectName((QObject *)in_ECX[8],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x19;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[9] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e68a0);
  local_8 = 0x1a;
  QObject::setObjectName((QObject *)in_ECX[9],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x1b;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[10] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e68b0);
  local_8 = 0x1c;
  QObject::setObjectName((QObject *)in_ECX[10],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x1d;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0xb] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e68cc);
  local_8 = 0x1e;
  QObject::setObjectName((QObject *)in_ECX[0xb],pQVar4);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8 = 0x1f;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0xc] = pQVar26;
  local_8 = 0xffffffff;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e68dc);
  local_8 = 0x20;
  QObject::setObjectName((QObject *)in_ECX[0xc],pQVar4);
  QString::~QString((QString *)&local_58);
  QIcon::QIcon(local_4c);
  local_8 = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e68ec);
  SVar29 = 1;
  MVar28 = 0;
  local_8._0_1_ = 0x22;
  pQVar6 = (QSize *)QSize::QSize(local_60);
  QIcon::addFile(local_4c,pQVar4,pQVar6,MVar28,SVar29);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setIcon((QAction *)in_ECX[0xc],local_4c);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6900);
  local_8._0_1_ = 0x23;
  QAction::setText((QAction *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e690c);
  local_8._0_1_ = 0x24;
  QAction::setIconText((QAction *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e690c);
  local_8._0_1_ = 0x25;
  QAction::setToolTip((QAction *)in_ECX[0xc],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setIconVisibleInMenu((QAction *)in_ECX[0xc],true);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8._0_1_ = 0x26;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0xd] = pQVar26;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6914);
  local_8._0_1_ = 0x27;
  QObject::setObjectName((QObject *)in_ECX[0xd],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setCheckable((QAction *)in_ECX[0xd],true);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8._0_1_ = 0x28;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0xe] = pQVar26;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6928);
  local_8._0_1_ = 0x29;
  QObject::setObjectName((QObject *)in_ECX[0xe],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setEnabled((QAction *)in_ECX[0xe],false);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8._0_1_ = 0x2a;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0xf] = pQVar26;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6938);
  local_8._0_1_ = 0x2b;
  QObject::setObjectName((QObject *)in_ECX[0xf],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setEnabled((QAction *)in_ECX[0xf],false);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8._0_1_ = 0x2c;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0x10] = pQVar26;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e694c);
  local_8._0_1_ = 0x2d;
  QObject::setObjectName((QObject *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x2e;
  QAction::setIconText((QAction *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x2f;
  QAction::setToolTip((QAction *)in_ECX[0x10],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  local_58 = (QAction *)FUN_0059547c(8);
  local_8._0_1_ = 0x30;
  if (local_58 == (QAction *)0x0) {
    pQVar26 = (QAction *)0x0;
  }
  else {
    QAction::QAction(local_58,(QObject *)local_64);
    *(undefined ***)local_58 = QAction::vftable;
    pQVar26 = local_58;
  }
  in_ECX[0x11] = pQVar26;
  local_8._0_1_ = 0x21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6960);
  local_8._0_1_ = 0x31;
  QObject::setObjectName((QObject *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QAction::setEnabled((QAction *)in_ECX[0x11],false);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x32;
  QAction::setText((QAction *)in_ECX[0x11],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x33;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,local_64,0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x12] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5dc2e4);
  local_8._0_1_ = 0x34;
  QObject::setObjectName((QObject *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x35;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x12],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x36;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8,(QWidget *)in_ECX[0x12]);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x13] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x13],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d87bc);
  local_8._0_1_ = 0x37;
  QObject::setObjectName((QObject *)in_ECX[0x13],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x13],0,0,0,0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x38;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x14] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d87d0);
  local_8._0_1_ = 0x39;
  QObject::setObjectName((QObject *)in_ECX[0x14],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x14],0,0,0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x3a;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x15] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d87e4);
  local_8._0_1_ = 0x3b;
  QObject::setObjectName((QObject *)in_ECX[0x15],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar6 = (QSize *)QSize::QSize(local_60,0,2);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x15],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,0xffffff,2);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x15],pQVar6);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)&local_58,5);
  local_8._0_1_ = 0x3c;
  QWidget::setCursor((QWidget *)in_ECX[0x15],pQVar10);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor((QCursor *)&local_58);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x14],in_ECX[0x15],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x13],(QLayout *)in_ECX[0x14],0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x3d;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x16] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d87f0);
  local_8._0_1_ = 0x3e;
  QObject::setObjectName((QObject *)in_ECX[0x16],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x16],0,0,0,0);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x3f;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x17] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6974);
  local_8._0_1_ = 0x40;
  QObject::setObjectName((QObject *)in_ECX[0x17],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x17],0,0,0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x41;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x18] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d8804);
  local_8._0_1_ = 0x42;
  QObject::setObjectName((QObject *)in_ECX[0x18],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar6 = (QSize *)QSize::QSize(local_60,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x18],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_60,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x18],pQVar6);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)&local_58,6);
  local_8._0_1_ = 0x43;
  QWidget::setCursor((QWidget *)in_ECX[0x18],pQVar10);
  local_8._0_1_ = 0x21;
  QCursor::~QCursor((QCursor *)&local_58);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x17],in_ECX[0x18],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x16],(QLayout *)in_ECX[0x17],0);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x44;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x19] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d8810);
  local_8._0_1_ = 0x45;
  QObject::setObjectName((QObject *)in_ECX[0x19],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x19],-1,0,-1,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x46;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1a] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d8824);
  local_8._0_1_ = 0x47;
  QObject::setObjectName((QObject *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar6 = (QSize *)QSize::QSize(local_60,0,0x28);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1a],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_74,0xffffff,0x28);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1a],pQVar6);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x1a],3);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d25c6);
  local_8._0_1_ = 0x48;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x1a],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_78);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x49;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x1a]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1b] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1b],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5dc2f4);
  local_8._0_1_ = 0x4a;
  QObject::setObjectName((QObject *)in_ECX[0x1b],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x1b],0,0,0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4b;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x1a],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1c] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6988);
  local_8._0_1_ = 0x4c;
  QObject::setObjectName((QObject *)in_ECX[0x1c],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  pQVar6 = (QSize *)QSize::QSize(local_60,0x19,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1c],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x1c],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x4d;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x1a],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1d] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e699c);
  local_8._0_1_ = 0x4e;
  QObject::setObjectName((QObject *)in_ECX[0x1d],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_2c,3,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_2c,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_2c,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x1d]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_2c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x1d],local_2c,ppQVar27);
  pQVar6 = (QSize *)QSize::QSize(local_74,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x1d],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_6c,0x25,0x1f);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x1d],pQVar6);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x1d],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x4f;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,2,0x1c,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x1e] = pQVar11;
  local_8._0_1_ = 0x21;
  (**(code **)(*(int *)in_ECX[0x1b] + 0x2c))(pQVar11);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x50;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x1a],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x1f] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e69a4);
  local_8._0_1_ = 0x51;
  QObject::setObjectName((QObject *)in_ECX[0x1f],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QLabel::setScaledContents((QLabel *)in_ECX[0x1f],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x1f],0,0);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x52;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x1a],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x21;
  in_ECX[0x20] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e69b4);
  local_8._0_1_ = 0x53;
  QObject::setObjectName((QObject *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x21;
  QString::~QString((QString *)&local_58);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_24,3,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_24,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_24,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x20]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x20],local_24,ppQVar27);
  QFont::QFont(local_48);
  local_8._0_1_ = 0x54;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d8830);
  local_8._0_1_ = 0x55;
  QFont::setFamily(local_48,pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_78);
  QFont::setPointSize(local_48,9);
  QWidget::setFont((QWidget *)in_ECX[0x20],local_48);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x20],1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d25c6);
  local_8._0_1_ = 0x56;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x20],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QFrame::setLineWidth((QFrame *)in_ECX[0x20],0);
  QLabel::setScaledContents((QLabel *)in_ECX[0x20],false);
  QLabel::setAlignment((QLabel *)in_ECX[0x20],0x84);
  QLabel::setIndent((QLabel *)in_ECX[0x20],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x20],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x57;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,2,0x1a,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x21] = pQVar11;
  local_8._0_1_ = 0x54;
  (**(code **)(*(int *)in_ECX[0x1b] + 0x2c))(pQVar11);
  pQVar13 = (QToolButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x58;
  local_5c = (QWidget *)pQVar13;
  if (pQVar13 == (QToolButton *)0x0) {
    pQVar13 = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(pQVar13,(QWidget *)in_ECX[0x1a]);
    *(undefined ***)pQVar13 = QToolButton::vftable;
    *(undefined ***)(pQVar13 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x22] = pQVar13;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e57fc);
  local_8._0_1_ = 0x59;
  QObject::setObjectName((QObject *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_20,0,3,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_20,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_20,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x22]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x22],local_20,ppQVar27);
  QWidget::setFont((QWidget *)in_ECX[0x22],local_48);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x22],0);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x22],4);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x5a;
  QAbstractButton::setText((QAbstractButton *)in_ECX[0x22],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x22],0,0);
  pQVar13 = (QToolButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5b;
  local_5c = (QWidget *)pQVar13;
  if (pQVar13 == (QToolButton *)0x0) {
    pQVar13 = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(pQVar13,(QWidget *)in_ECX[0x1a]);
    *(undefined ***)pQVar13 = QToolButton::vftable;
    *(undefined ***)(pQVar13 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x23] = pQVar13;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d8840);
  local_8._0_1_ = 0x5c;
  QObject::setObjectName((QObject *)in_ECX[0x23],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x23]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_20,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x23],local_20,ppQVar27);
  QWidget::setFont((QWidget *)in_ECX[0x23],local_48);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x23],0);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x23],4);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x5d;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x23],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x1b],in_ECX[0x23],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x1a],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x5e;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x24] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d8850);
  local_8._0_1_ = 0x5f;
  QObject::setObjectName((QObject *)in_ECX[0x24],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_1c,5,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_1c,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_1c,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x24]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x24],local_1c,ppQVar27);
  pQVar6 = (QSize *)QSize::QSize(local_74,0,6);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x24],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_7c,0xffffff,6);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x24],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x60;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x24],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x24],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x61;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x25] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d885c);
  local_8._0_1_ = 0x62;
  QObject::setObjectName((QObject *)in_ECX[0x25],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 99;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x25],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 100;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8,(QWidget *)in_ECX[0x25]);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x26] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,4);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x26],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5db2b8);
  local_8._0_1_ = 0x65;
  QObject::setObjectName((QObject *)in_ECX[0x26],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x26],10,0,10,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x66;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x25],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x27] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e69c4);
  local_8._0_1_ = 0x67;
  QObject::setObjectName((QObject *)in_ECX[0x27],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x68;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x27],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x69;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x27]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x28] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x28],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5db3dc);
  local_8._0_1_ = 0x6a;
  QObject::setObjectName((QObject *)in_ECX[0x28],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x28],0,1,0,2);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x26],in_ECX[0x27],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x6b;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x25],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x29] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e69d0);
  local_8._0_1_ = 0x6c;
  QObject::setObjectName((QObject *)in_ECX[0x29],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_18,5,5,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_18,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_18,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x29]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x29],local_18,ppQVar27);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x6d;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x29],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  pQVar14 = (QGridLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x6e;
  local_5c = (QWidget *)pQVar14;
  if (pQVar14 == (QGridLayout *)0x0) {
    pQVar14 = (QGridLayout *)0x0;
  }
  else {
    QGridLayout::QGridLayout(pQVar14,(QWidget *)in_ECX[0x29]);
    *(undefined ***)pQVar14 = QGridLayout::vftable;
    *(undefined ***)(pQVar14 + 8) = QGridLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x2a] = pQVar14;
  QGridLayout::setSpacing(pQVar14,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2a],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d8870);
  local_8._0_1_ = 0x6f;
  QObject::setObjectName((QObject *)in_ECX[0x2a],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QLayout::setSizeConstraint((QLayout *)in_ECX[0x2a],0);
  QGridLayout::setVerticalSpacing((QGridLayout *)in_ECX[0x2a],6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2a],9,9,9,9);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x70;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x2b] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,3);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5db370);
  local_8._0_1_ = 0x71;
  QObject::setObjectName((QObject *)in_ECX[0x2b],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QLayout::setSizeConstraint((QLayout *)in_ECX[0x2b],2);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2b],0,0,0,0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x72;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x2c] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e2ed8);
  local_8._0_1_ = 0x73;
  QObject::setObjectName((QObject *)in_ECX[0x2c],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x2c],0,0,0,0);
  local_5c = (QWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x74;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = FUN_004f8380(in_ECX[0x29],1);
  }
  in_ECX[0x2d] = uVar15;
  local_8._0_1_ = 0x54;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e69e0);
  local_8._0_1_ = 0x75;
  QObject::setObjectName((QObject *)in_ECX[0x2d],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2d]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2d],local_1c,ppQVar27);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x2d],3);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x76;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x2d],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d25c6);
  local_8._0_1_ = 0x77;
  QLabel::setText((QLabel *)in_ECX[0x2d],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_78);
  QLabel::setTextFormat((QLabel *)in_ECX[0x2d],0);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x2d],4);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2c],in_ECX[0x2d],0,0);
  pQVar16 = (QLineEdit *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x78;
  local_5c = (QWidget *)pQVar16;
  if (pQVar16 == (QLineEdit *)0x0) {
    pQVar16 = (QLineEdit *)0x0;
  }
  else {
    QLineEdit::QLineEdit(pQVar16,(QWidget *)in_ECX[0x29]);
    *(undefined ***)pQVar16 = QLineEdit::vftable;
    *(undefined ***)(pQVar16 + 8) = QLineEdit::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x2e] = pQVar16;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e69e8);
  local_8._0_1_ = 0x79;
  QObject::setObjectName((QObject *)in_ECX[0x2e],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_30,1,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_30,1);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_30,0);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x2e]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_30,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x2e],local_30,ppQVar27);
  (**(code **)(*(int *)in_ECX[0x2e] + 0x2c))(0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x7a;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x2e],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QLineEdit::setMaxLength((QLineEdit *)in_ECX[0x2e],0x40);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x2c],in_ECX[0x2e],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x7b;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0,0,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x2f] = pQVar11;
  local_8._0_1_ = 0x54;
  (**(code **)(*(int *)in_ECX[0x2c] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x2b],(QLayout *)in_ECX[0x2c],0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x7c;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x30] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d8880);
  local_8._0_1_ = 0x7d;
  QObject::setObjectName((QObject *)in_ECX[0x30],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x7e;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x29],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x31] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5e69f4);
  local_8._0_1_ = 0x7f;
  QObject::setObjectName((QObject *)in_ECX[0x31],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x31]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_1c,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x31],local_1c,ppQVar27);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)&local_58,4);
  local_8._0_1_ = 0x80;
  QWidget::setCursor((QWidget *)in_ECX[0x31],pQVar10);
  local_8._0_1_ = 0x54;
  QCursor::~QCursor((QCursor *)&local_58);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x31],1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d25c6);
  local_8._0_1_ = 0x81;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x31],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_78);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d25c6);
  local_8._0_1_ = 0x82;
  QLabel::setText((QLabel *)in_ECX[0x31],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x31],1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x30],in_ECX[0x31],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x83;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0,0,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x32] = pQVar11;
  local_8._0_1_ = 0x54;
  (**(code **)(*(int *)in_ECX[0x30] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x2b],(QLayout *)in_ECX[0x30],0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0x84;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x33] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,10);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d8894);
  local_8._0_1_ = 0x85;
  QObject::setObjectName((QObject *)in_ECX[0x33],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x33],-1,0,-1,-1);
  local_5c = (QWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x86;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = FUN_004f8380(in_ECX[0x29],1);
  }
  in_ECX[0x34] = uVar15;
  local_8._0_1_ = 0x54;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e69f8);
  local_8._0_1_ = 0x87;
  QObject::setObjectName((QObject *)in_ECX[0x34],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x34]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x34],local_18,ppQVar27);
  pQVar6 = (QSize *)QSize::QSize(local_88,0x32,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x34],pQVar6);
  QWidget::setMouseTracking((QWidget *)in_ECX[0x34],false);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d25c6);
  local_8._0_1_ = 0x88;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x34],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e64fc);
  local_8._0_1_ = 0x89;
  QLabel::setText((QLabel *)in_ECX[0x34],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QLabel::setAlignment((QLabel *)in_ECX[0x34],0x84);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5e6a00);
  local_8._0_1_ = 0x8a;
  pQVar17 = (QVariant *)QVariant::QVariant(local_90,pQVar4);
  local_8._0_1_ = 0x8b;
  QObject::setProperty((QObject *)in_ECX[0x34],"version",pQVar17);
  QVariant::~QVariant(local_90);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_78);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x33],in_ECX[0x34],0,0);
  local_5c = (QWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x8c;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = FUN_004f8380(in_ECX[0x29],1);
  }
  in_ECX[0x35] = uVar15;
  local_8._0_1_ = 0x54;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e6a10);
  local_8._0_1_ = 0x8d;
  QObject::setObjectName((QObject *)in_ECX[0x35],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  QWidget::setEnabled((QWidget *)in_ECX[0x35],true);
  ppQVar27 = &local_5c;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x35]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x35],local_18,ppQVar27);
  pQVar6 = (QSize *)QSize::QSize(local_88,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x35],pQVar6);
  QFrame::setFrameShape((QFrame *)in_ECX[0x35],0);
  QLabel::setAlignment((QLabel *)in_ECX[0x35],0x84);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x33],in_ECX[0x35],0,0);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x8e;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x29],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x36] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e6a1c);
  local_8._0_1_ = 0x8f;
  QObject::setObjectName((QObject *)in_ECX[0x36],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)local_68,4);
  local_8._0_1_ = 0x90;
  QWidget::setCursor((QWidget *)in_ECX[0x36],pQVar10);
  local_8._0_1_ = 0x54;
  QCursor::~QCursor((QCursor *)local_68);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x36],1);
  (**(code **)(*(int *)in_ECX[0x36] + 0x2c))(0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5d25c6);
  local_8._0_1_ = 0x91;
  QLabel::setText((QLabel *)in_ECX[0x36],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString((QString *)&local_58);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x36],1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x33],in_ECX[0x36],0,0);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x92;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x29],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x54;
  in_ECX[0x37] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e6a30);
  local_8._0_1_ = 0x93;
  QObject::setObjectName((QObject *)in_ECX[0x37],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x37],1);
  (**(code **)(*(int *)in_ECX[0x37] + 0x2c))(0);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d25c6);
  local_8._0_1_ = 0x94;
  QLabel::setText((QLabel *)in_ECX[0x37],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_68);
  QWidget::setContentsMargins((QWidget *)in_ECX[0x37],4,-1,4,-1);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x33],in_ECX[0x37],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x95;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0,0,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x38] = pQVar11;
  local_8._0_1_ = 0x54;
  (**(code **)(*(int *)in_ECX[0x33] + 0x2c))(pQVar11);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x2b],(QLayout *)in_ECX[0x33],0);
  QGridLayout::addLayout((QGridLayout *)in_ECX[0x2a],in_ECX[0x2b],0,1,1,3,0);
  local_5c = (QWidget *)FUN_0059547c(0x24);
  local_8._0_1_ = 0x96;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = FUN_004f8380(in_ECX[0x29],1);
  }
  in_ECX[0x39] = uVar15;
  local_8._0_1_ = 0x54;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e6a44);
  local_8._0_1_ = 0x97;
  QObject::setObjectName((QObject *)in_ECX[0x39],pQVar4);
  local_8._0_1_ = 0x54;
  QString::~QString(local_70);
  QWidget::setEnabled((QWidget *)in_ECX[0x39],true);
  pQVar6 = (QSize *)QSize::QSize(local_88,0,0x17);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x39],pQVar6);
  QFont::QFont(local_40);
  local_8._0_1_ = 0x98;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d8830);
  local_8._0_1_ = 0x99;
  QFont::setFamily(local_40,pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString(local_68);
  QFont::setPointSize(local_40,9);
  QFont::setBold(local_40,true);
  QFont::setItalic(local_40,false);
  QFont::setWeight(local_40,0x4b);
  QWidget::setFont((QWidget *)in_ECX[0x39],local_40);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)&local_58,0xd);
  local_8._0_1_ = 0x9a;
  QWidget::setCursor((QWidget *)in_ECX[0x39],pQVar10);
  local_8._0_1_ = 0x98;
  QCursor::~QCursor((QCursor *)&local_58);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5d25c6);
  local_8._0_1_ = 0x9b;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x39],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_78);
  QFrame::setFrameShape((QFrame *)in_ECX[0x39],0);
  QLabel::setAlignment((QLabel *)in_ECX[0x39],0x84);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6a50);
  local_8._0_1_ = 0x9c;
  pQVar17 = (QVariant *)QVariant::QVariant(local_90,pQVar4);
  local_8._0_1_ = 0x9d;
  QObject::setProperty((QObject *)in_ECX[0x39],"version",pQVar17);
  QVariant::~QVariant(local_90);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x2a],in_ECX[0x39],1,0,1,4,0);
  pQVar18 = (QPushButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0x9e;
  local_5c = (QWidget *)pQVar18;
  if (pQVar18 == (QPushButton *)0x0) {
    pQVar18 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(pQVar18,(QWidget *)in_ECX[0x29]);
    *(undefined ***)pQVar18 = QPushButton::vftable;
    *(undefined ***)(pQVar18 + 8) = QPushButton::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x3a] = pQVar18;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e5810);
  local_8._0_1_ = 0x9f;
  QObject::setObjectName((QObject *)in_ECX[0x3a],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QWidget::setEnabled((QWidget *)in_ECX[0x3a],true);
  pQVar4 = local_70;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x3a]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x3a],local_18,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_88,0x4f,0x4f);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x3a],pQVar6);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x3a],0xb);
  QAbstractButton::setCheckable((QAbstractButton *)in_ECX[0x3a],true);
  QAbstractButton::setChecked((QAbstractButton *)in_ECX[0x3a],false);
  QPushButton::setAutoDefault((QPushButton *)in_ECX[0x3a],true);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x2a],in_ECX[0x3a],0,0,1,1,0);
  local_5c = (QWidget *)FUN_0059547c(0x74);
  local_8._0_1_ = 0xa0;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    pQVar19 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar15 = FUN_0049a8c0(in_ECX[0x29],pQVar19);
  }
  in_ECX[0x3b] = uVar15;
  local_8._0_1_ = 0x98;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6a5c);
  local_8._0_1_ = 0xa1;
  QObject::setObjectName((QObject *)in_ECX[0x3b],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  (**(code **)(*(int *)in_ECX[0x3b] + 0x2c))(1);
  QAbstractButton::setCheckable((QAbstractButton *)in_ECX[0x3b],true);
  QAbstractButton::setChecked((QAbstractButton *)in_ECX[0x3b],false);
  QPushButton::setFlat((QPushButton *)in_ECX[0x3b],false);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x2a],in_ECX[0x3b],2,0,1,4,0);
  local_5c = (QWidget *)FUN_0059547c(0x74);
  local_8._0_1_ = 0xa2;
  if (local_5c == (QWidget *)0x0) {
    uVar15 = 0;
  }
  else {
    pQVar19 = QString::fromAscii_helper(":/mainwnd/nodewidget/node_connecting.svg",0x28);
    uVar15 = FUN_0049a8c0(in_ECX[0x29],pQVar19);
  }
  in_ECX[0x3c] = uVar15;
  local_8._0_1_ = 0x98;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6a70);
  local_8._0_1_ = 0xa3;
  QObject::setObjectName((QObject *)in_ECX[0x3c],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  (**(code **)(*(int *)in_ECX[0x3c] + 0x2c))(1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d25c6);
  local_8._0_1_ = 0xa4;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x3c],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString(local_70);
  QAbstractButton::setCheckable((QAbstractButton *)in_ECX[0x3c],true);
  QAbstractButton::setChecked((QAbstractButton *)in_ECX[0x3c],false);
  QPushButton::setFlat((QPushButton *)in_ECX[0x3c],false);
  QGridLayout::addWidget((QGridLayout *)in_ECX[0x2a],in_ECX[0x3c],3,0,1,4,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x26],in_ECX[0x29],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xa5;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x25],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x3d] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6a7c);
  local_8._0_1_ = 0xa6;
  QObject::setObjectName((QObject *)in_ECX[0x3d],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xa7;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x3d]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x3e] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x3e],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88a8);
  local_8._0_1_ = 0xa8;
  QObject::setObjectName((QObject *)in_ECX[0x3e],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xa9;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x3d],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x3f] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6a90);
  local_8._0_1_ = 0xaa;
  QObject::setObjectName((QObject *)in_ECX[0x3f],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QWidget::setEnabled((QWidget *)in_ECX[0x3f],true);
  pQVar6 = (QSize *)QSize::QSize(local_88,0,0x17);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x3f],pQVar6);
  QWidget::setFont((QWidget *)in_ECX[0x3f],local_40);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)local_70,0);
  local_8._0_1_ = 0xab;
  QWidget::setCursor((QWidget *)in_ECX[0x3f],pQVar10);
  local_8._0_1_ = 0x98;
  QCursor::~QCursor((QCursor *)local_70);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_68,0x5d25c6);
  local_8._0_1_ = 0xac;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x3f],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString(local_68);
  QFrame::setFrameShape((QFrame *)in_ECX[0x3f],0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_58,0x5e6aa0);
  local_8._0_1_ = 0xad;
  QLabel::setText((QLabel *)in_ECX[0x3f],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_58);
  QLabel::setAlignment((QLabel *)in_ECX[0x3f],0x84);
  QLabel::setWordWrap((QLabel *)in_ECX[0x3f],true);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_78,0x5e6a50);
  local_8._0_1_ = 0xae;
  pQVar17 = (QVariant *)QVariant::QVariant(local_90,pQVar4);
  local_8._0_1_ = 0xaf;
  QObject::setProperty((QObject *)in_ECX[0x3f],"version",pQVar17);
  QVariant::~QVariant(local_90);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_78);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x3e],in_ECX[0x3f],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x26],in_ECX[0x3d],0,0);
  pQVar20 = (QStackedWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xb0;
  local_5c = (QWidget *)pQVar20;
  if (pQVar20 == (QStackedWidget *)0x0) {
    pQVar20 = (QStackedWidget *)0x0;
  }
  else {
    QStackedWidget::QStackedWidget(pQVar20,(QWidget *)in_ECX[0x25]);
    *(undefined ***)pQVar20 = QStackedWidget::vftable;
    *(undefined ***)(pQVar20 + 8) = QStackedWidget::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x40] = pQVar20;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e35b4);
  local_8._0_1_ = 0xb1;
  QObject::setObjectName((QObject *)in_ECX[0x40],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d25c6);
  local_8._0_1_ = 0xb2;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x40],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString(local_70);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xb3;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,0,0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x41] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e5818);
  local_8._0_1_ = 0xb4;
  QObject::setObjectName((QObject *)in_ECX[0x41],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xb5;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x41]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x42] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x42],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2eec);
  local_8._0_1_ = 0xb6;
  QObject::setObjectName((QObject *)in_ECX[0x42],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x42],0,4,0,0);
  pQVar21 = (QScrollArea *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xb7;
  local_5c = (QWidget *)pQVar21;
  if (pQVar21 == (QScrollArea *)0x0) {
    pQVar21 = (QScrollArea *)0x0;
  }
  else {
    QScrollArea::QScrollArea(pQVar21,(QWidget *)in_ECX[0x41]);
    *(undefined ***)pQVar21 = QScrollArea::vftable;
    *(undefined ***)(pQVar21 + 8) = QScrollArea::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x43] = pQVar21;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6ac0);
  local_8._0_1_ = 0xb8;
  QObject::setObjectName((QObject *)in_ECX[0x43],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QWidget::setFont((QWidget *)in_ECX[0x43],local_48);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x43],0);
  QWidget::setContextMenuPolicy((QWidget *)in_ECX[0x43],3);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d25c6);
  local_8._0_1_ = 0xb9;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x43],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString(local_70);
  QFrame::setFrameShape((QFrame *)in_ECX[0x43],0);
  QFrame::setFrameShadow((QFrame *)in_ECX[0x43],0x10);
  QFrame::setLineWidth((QFrame *)in_ECX[0x43],0);
  QAbstractScrollArea::setVerticalScrollBarPolicy((QAbstractScrollArea *)in_ECX[0x43],0);
  QAbstractScrollArea::setHorizontalScrollBarPolicy((QAbstractScrollArea *)in_ECX[0x43],1);
  QScrollArea::setWidgetResizable((QScrollArea *)in_ECX[0x43],true);
  pQVar17 = (QVariant *)QVariant::QVariant(local_90,false);
  local_8._0_1_ = 0xba;
  QObject::setProperty((QObject *)in_ECX[0x43],"rtl",pQVar17);
  local_8._0_1_ = 0x98;
  QVariant::~QVariant(local_90);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xbb;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,0,0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x44] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e582c);
  local_8._0_1_ = 0xbc;
  QObject::setObjectName((QObject *)in_ECX[0x44],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar22 = (QRect *)QRect::QRect((QRect *)local_90,0,0,100,0x1a);
  QWidget::setGeometry((QWidget *)in_ECX[0x44],pQVar22);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xbd;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8,(QWidget *)in_ECX[0x44]);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x45] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,4);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x45],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6acc);
  local_8._0_1_ = 0xbe;
  QObject::setObjectName((QObject *)in_ECX[0x45],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x45],0,0,0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xbf;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x28,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x46] = pQVar11;
  local_8._0_1_ = 0x98;
  (**(code **)(*(int *)in_ECX[0x45] + 0x2c))(pQVar11);
  QScrollArea::setWidget((QScrollArea *)in_ECX[0x43],(QWidget *)in_ECX[0x44]);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x42],in_ECX[0x43],0,0);
  QStackedWidget::addWidget((QStackedWidget *)in_ECX[0x40],(QWidget *)in_ECX[0x41]);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xc0;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,0,0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x47] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6ae0);
  local_8._0_1_ = 0xc1;
  QObject::setObjectName((QObject *)in_ECX[0x47],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xc2;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8,(QWidget *)in_ECX[0x47]);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x48] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x48],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5dc308);
  local_8._0_1_ = 0xc3;
  QObject::setObjectName((QObject *)in_ECX[0x48],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  pQVar23 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xc4;
  local_5c = (QWidget *)pQVar23;
  if (pQVar23 == (QGroupBox *)0x0) {
    pQVar23 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar23,(QWidget *)in_ECX[0x47]);
    *(undefined ***)pQVar23 = QGroupBox::vftable;
    *(undefined ***)(pQVar23 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0x98;
  in_ECX[0x49] = pQVar23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6aec);
  local_8._0_1_ = 0xc5;
  QObject::setObjectName((QObject *)in_ECX[0x49],pQVar4);
  local_8._0_1_ = 0x98;
  QString::~QString((QString *)&local_5c);
  QFont::QFont(local_54);
  local_8._0_1_ = 0xc6;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d8830);
  local_8._0_1_ = 199;
  QFont::setFamily(local_54,pQVar4);
  local_8._0_1_ = 0xc6;
  QString::~QString(local_70);
  QFont::setPointSize(local_54,9);
  QFont::setItalic(local_54,false);
  QWidget::setFont((QWidget *)in_ECX[0x49],local_54);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 200;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x49]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xc6;
  in_ECX[0x4a] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x4a],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88bc);
  local_8._0_1_ = 0xc9;
  QObject::setObjectName((QObject *)in_ECX[0x4a],pQVar4);
  local_8._0_1_ = 0xc6;
  QString::~QString((QString *)&local_5c);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xca;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x49],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0xc6;
  in_ECX[0x4b] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b00);
  local_8._0_1_ = 0xcb;
  QObject::setObjectName((QObject *)in_ECX[0x4b],pQVar4);
  local_8._0_1_ = 0xc6;
  QString::~QString((QString *)&local_5c);
  QFont::QFont(local_38);
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d8830);
  local_8._0_1_ = 0xcd;
  QFont::setFamily(local_38,pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString(local_70);
  QFont::setPointSize(local_38,9);
  QFont::setBold(local_38,false);
  QFont::setItalic(local_38,false);
  QFont::setWeight(local_38,0x32);
  QFont::setKerning(local_38,false);
  QWidget::setFont((QWidget *)in_ECX[0x4b],local_38);
  QLabel::setTextFormat((QLabel *)in_ECX[0x4b],0);
  QLabel::setAlignment((QLabel *)in_ECX[0x4b],0x84);
  QLabel::setWordWrap((QLabel *)in_ECX[0x4b],true);
  QLabel::setMargin((QLabel *)in_ECX[0x4b],3);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x4b],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x4a],in_ECX[0x4b],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x48],in_ECX[0x49],0,0);
  pQVar23 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xce;
  local_5c = (QWidget *)pQVar23;
  if (pQVar23 == (QGroupBox *)0x0) {
    pQVar23 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar23,(QWidget *)in_ECX[0x47]);
    *(undefined ***)pQVar23 = QGroupBox::vftable;
    *(undefined ***)(pQVar23 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x4c] = pQVar23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b10);
  local_8._0_1_ = 0xcf;
  QObject::setObjectName((QObject *)in_ECX[0x4c],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QWidget::setFont((QWidget *)in_ECX[0x4c],local_54);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xd0;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x4c]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x4d] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,6);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x4d],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b24);
  local_8._0_1_ = 0xd1;
  QObject::setObjectName((QObject *)in_ECX[0x4d],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar12 = (QLabel *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xd2;
  local_5c = (QWidget *)pQVar12;
  if (pQVar12 == (QLabel *)0x0) {
    pQVar12 = (QLabel *)0x0;
  }
  else {
    QLabel::QLabel(pQVar12,in_ECX[0x4c],0);
    *(undefined ***)pQVar12 = QLabel::vftable;
    *(undefined ***)(pQVar12 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x4e] = pQVar12;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b38);
  local_8._0_1_ = 0xd3;
  QObject::setObjectName((QObject *)in_ECX[0x4e],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QWidget::setFont((QWidget *)in_ECX[0x4e],local_38);
  QLabel::setTextFormat((QLabel *)in_ECX[0x4e],0);
  QLabel::setAlignment((QLabel *)in_ECX[0x4e],0x84);
  QLabel::setWordWrap((QLabel *)in_ECX[0x4e],true);
  QLabel::setMargin((QLabel *)in_ECX[0x4e],3);
  QLabel::setTextInteractionFlags((QLabel *)in_ECX[0x4e],0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x4d],in_ECX[0x4e],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x48],in_ECX[0x4c],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xd4;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x1a,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x4f] = pQVar11;
  local_8._0_1_ = 0xcc;
  (**(code **)(*(int *)in_ECX[0x48] + 0x2c))(pQVar11);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xd5;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x50] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,6);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e29dc);
  local_8._0_1_ = 0xd6;
  QObject::setObjectName((QObject *)in_ECX[0x50],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xd7;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x51] = pQVar11;
  local_8._0_1_ = 0xcc;
  (**(code **)(*(int *)in_ECX[0x50] + 0x2c))(pQVar11);
  pQVar23 = (QGroupBox *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xd8;
  local_5c = (QWidget *)pQVar23;
  if (pQVar23 == (QGroupBox *)0x0) {
    pQVar23 = (QGroupBox *)0x0;
  }
  else {
    QGroupBox::QGroupBox(pQVar23,(QWidget *)in_ECX[0x47]);
    *(undefined ***)pQVar23 = QGroupBox::vftable;
    *(undefined ***)(pQVar23 + 8) = QGroupBox::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x52] = pQVar23;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b4c);
  local_8._0_1_ = 0xd9;
  QObject::setObjectName((QObject *)in_ECX[0x52],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar4 = local_68;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x52]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_24,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x52],local_24,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_88,0,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x52],pQVar6);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5d25c6);
  local_8._0_1_ = 0xda;
  QWidget::setStyleSheet((QWidget *)in_ECX[0x52],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString(local_70);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xdb;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8,(QWidget *)in_ECX[0x52]);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x53] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,9);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x53],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5dc31c);
  local_8._0_1_ = 0xdc;
  QObject::setObjectName((QObject *)in_ECX[0x53],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x53],9,-1,-1,-1);
  pQVar18 = (QPushButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xdd;
  local_5c = (QWidget *)pQVar18;
  if (pQVar18 == (QPushButton *)0x0) {
    pQVar18 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(pQVar18,(QWidget *)in_ECX[0x52]);
    *(undefined ***)pQVar18 = QPushButton::vftable;
    *(undefined ***)(pQVar18 + 8) = QPushButton::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x54] = pQVar18;
  pQVar24 = (QButtonGroup *)FUN_0059547c(8);
  local_8._0_1_ = 0xde;
  local_5c = (QWidget *)pQVar24;
  if (pQVar24 == (QButtonGroup *)0x0) {
    pQVar24 = (QButtonGroup *)0x0;
  }
  else {
    QButtonGroup::QButtonGroup(pQVar24,(QObject *)local_64);
    *(undefined ***)pQVar24 = QButtonGroup::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x66] = pQVar24;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5db2c8);
  local_8._0_1_ = 0xdf;
  QObject::setObjectName((QObject *)in_ECX[0x66],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x66],(QAbstractButton *)in_ECX[0x54],-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)local_70,0x5e6b60);
  local_8._0_1_ = 0xe0;
  QObject::setObjectName((QObject *)in_ECX[0x54],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString(local_70);
  pQVar4 = local_68;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x54]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x54],local_18,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_88,0x6e,0x21);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x54],pQVar6);
  QPushButton::setAutoDefault((QPushButton *)in_ECX[0x54],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x53],in_ECX[0x54],0,0);
  pQVar18 = (QPushButton *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xe1;
  local_5c = (QWidget *)pQVar18;
  if (pQVar18 == (QPushButton *)0x0) {
    pQVar18 = (QPushButton *)0x0;
  }
  else {
    QPushButton::QPushButton(pQVar18,(QWidget *)in_ECX[0x52]);
    *(undefined ***)pQVar18 = QPushButton::vftable;
    *(undefined ***)(pQVar18 + 8) = QPushButton::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x55] = pQVar18;
  QButtonGroup::addButton((QButtonGroup *)in_ECX[0x66],(QAbstractButton *)pQVar18,-1);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b74);
  local_8._0_1_ = 0xe2;
  QObject::setObjectName((QObject *)in_ECX[0x55],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar4 = local_70;
  pQVar5 = (QSizePolicy *)QWidget::sizePolicy((QWidget *)in_ECX[0x55]);
  bVar2 = QSizePolicy::hasHeightForWidth(pQVar5);
  QSizePolicy::setHeightForWidth((QSizePolicy *)&local_18,bVar2);
  QWidget::setSizePolicy((QWidget *)in_ECX[0x55],local_18,pQVar4);
  pQVar6 = (QSize *)QSize::QSize(local_88,0x6e,0x21);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x55],pQVar6);
  QWidget::setFont((QWidget *)in_ECX[0x55],local_40);
  QPushButton::setAutoDefault((QPushButton *)in_ECX[0x55],true);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x53],in_ECX[0x55],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x50],in_ECX[0x52],0,0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xe3;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x14,7,1);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x56] = pQVar11;
  local_8._0_1_ = 0xcc;
  (**(code **)(*(int *)in_ECX[0x50] + 0x2c))(pQVar11);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x50],0,1);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x50],1,5);
  QBoxLayout::setStretch((QBoxLayout *)in_ECX[0x50],2,1);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x48],(QLayout *)in_ECX[0x50],0);
  pQVar11 = (QSpacerItem *)FUN_0059547c(0x24);
  local_8._0_1_ = 0xe4;
  local_5c = (QWidget *)pQVar11;
  if (pQVar11 == (QSpacerItem *)0x0) {
    pQVar11 = (QSpacerItem *)0x0;
  }
  else {
    QSpacerItem::QSpacerItem(pQVar11,0x14,0x28,1,7);
    *(undefined ***)pQVar11 = QSpacerItem::vftable;
  }
  in_ECX[0x57] = pQVar11;
  local_8._0_1_ = 0xcc;
  (**(code **)(*(int *)in_ECX[0x48] + 0x2c))(pQVar11);
  QStackedWidget::addWidget((QStackedWidget *)in_ECX[0x40],(QWidget *)in_ECX[0x47]);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xe5;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,0,0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x58] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b84);
  local_8._0_1_ = 0xe6;
  QObject::setObjectName((QObject *)in_ECX[0x58],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QStackedWidget::addWidget((QStackedWidget *)in_ECX[0x40],(QWidget *)in_ECX[0x58]);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x26],in_ECX[0x40],0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x25],0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xe7;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x59] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b90);
  local_8._0_1_ = 0xe8;
  QObject::setObjectName((QObject *)in_ECX[0x59],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xe9;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9,(QWidget *)in_ECX[0x59]);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x5a] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x5a],0xb,0xb,0xb,0xb);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e2f00);
  local_8._0_1_ = 0xea;
  QObject::setObjectName((QObject *)in_ECX[0x5a],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x5a],0,0,0,0);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x19],in_ECX[0x59],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x16],(QLayout *)in_ECX[0x19],0);
  pQVar8 = (QVBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xeb;
  local_5c = (QWidget *)pQVar8;
  if (pQVar8 == (QVBoxLayout *)0x0) {
    pQVar8 = (QVBoxLayout *)0x0;
  }
  else {
    QVBoxLayout::QVBoxLayout(pQVar8);
    *(undefined ***)pQVar8 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x5b] = pQVar8;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar8,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6b9c);
  local_8._0_1_ = 0xec;
  QObject::setObjectName((QObject *)in_ECX[0x5b],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x5b],0,0,0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xed;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x5c] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88d0);
  local_8._0_1_ = 0xee;
  QObject::setObjectName((QObject *)in_ECX[0x5c],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar6 = (QSize *)QSize::QSize(local_88,1,0);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x5c],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_6c,1,0xffffff);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x5c],pQVar6);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)local_70,6);
  local_8._0_1_ = 0xef;
  QWidget::setCursor((QWidget *)in_ECX[0x5c],pQVar10);
  local_8._0_1_ = 0xcc;
  QCursor::~QCursor((QCursor *)local_70);
  QWidget::setMouseTracking((QWidget *)in_ECX[0x5c],false);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x5b],in_ECX[0x5c],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x16],(QLayout *)in_ECX[0x5b],0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x13],(QLayout *)in_ECX[0x16],0);
  pQVar9 = (QHBoxLayout *)FUN_0059547c(0x10);
  local_8._0_1_ = 0xf0;
  local_5c = (QWidget *)pQVar9;
  if (pQVar9 == (QHBoxLayout *)0x0) {
    pQVar9 = (QHBoxLayout *)0x0;
  }
  else {
    QHBoxLayout::QHBoxLayout(pQVar9);
    *(undefined ***)pQVar9 = QHBoxLayout::vftable;
    *(undefined ***)(pQVar9 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x5d] = pQVar9;
  QBoxLayout::setSpacing((QBoxLayout *)pQVar9,0);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88e0);
  local_8._0_1_ = 0xf1;
  QObject::setObjectName((QObject *)in_ECX[0x5d],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QLayout::setContentsMargins((QLayout *)in_ECX[0x5d],0,0,0,0);
  pQVar7 = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xf2;
  local_5c = pQVar7;
  if (pQVar7 == (QWidget *)0x0) {
    pQVar7 = (QWidget *)0x0;
  }
  else {
    QWidget::QWidget(pQVar7,in_ECX[0x12],0);
    *(undefined ***)pQVar7 = QWidget::vftable;
    *(undefined ***)(pQVar7 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 0xcc;
  in_ECX[0x5e] = pQVar7;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5d88f4);
  local_8._0_1_ = 0xf3;
  QObject::setObjectName((QObject *)in_ECX[0x5e],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar6 = (QSize *)QSize::QSize(local_88,0,1);
  QWidget::setMinimumSize((QWidget *)in_ECX[0x5e],pQVar6);
  pQVar6 = (QSize *)QSize::QSize(local_6c,0xffffff,1);
  QWidget::setMaximumSize((QWidget *)in_ECX[0x5e],pQVar6);
  pQVar10 = (QCursor *)QCursor::QCursor((QCursor *)local_70,5);
  local_8._0_1_ = 0xf4;
  QWidget::setCursor((QWidget *)in_ECX[0x5e],pQVar10);
  local_8._0_1_ = 0xcc;
  QCursor::~QCursor((QCursor *)local_70);
  QBoxLayout::addWidget((QBoxLayout *)in_ECX[0x5d],in_ECX[0x5e],0,0);
  QBoxLayout::addLayout((QBoxLayout *)in_ECX[0x13],(QLayout *)in_ECX[0x5d],0);
  pQVar7 = local_64;
  QMainWindow::setCentralWidget((QMainWindow *)local_64,(QWidget *)in_ECX[0x12]);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xf5;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenuBar::QMenuBar((QMenuBar *)local_5c,pQVar7);
    *(undefined ***)local_5c = QMenuBar::vftable;
    *(undefined ***)(local_5c + 8) = QMenuBar::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[0x5f] = pQVar25;
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bb0);
  local_8._0_1_ = 0xf6;
  QObject::setObjectName((QObject *)in_ECX[0x5f],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  pQVar22 = (QRect *)QRect::QRect((QRect *)local_90,0,0,0x144,0x13);
  QWidget::setGeometry((QWidget *)in_ECX[0x5f],pQVar22);
  QWidget::setFont((QWidget *)in_ECX[0x5f],local_48);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x5f],0);
  QMenuBar::setDefaultUp((QMenuBar *)in_ECX[0x5f],false);
  QMenuBar::setNativeMenuBar((QMenuBar *)in_ECX[0x5f],false);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xf7;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x5f]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[0x60] = pQVar25;
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bb8);
  local_8._0_1_ = 0xf8;
  QObject::setObjectName((QObject *)in_ECX[0x60],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QWidget::setFocusPolicy((QWidget *)in_ECX[0x60],0);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xf9;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x60]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[0x61] = pQVar25;
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bc4);
  local_8._0_1_ = 0xfa;
  QObject::setObjectName((QObject *)in_ECX[0x61],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QWidget::setEnabled((QWidget *)in_ECX[0x61],false);
  QMenu::setToolTipsVisible((QMenu *)in_ECX[0x61],true);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xfb;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x61]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[0x62] = pQVar25;
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bd4);
  local_8._0_1_ = 0xfc;
  QObject::setObjectName((QObject *)in_ECX[0x62],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QMenu::setToolTipsVisible((QMenu *)in_ECX[0x62],true);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xfd;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x62]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[99] = pQVar25;
  local_8._0_1_ = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6be4);
  local_8._0_1_ = 0xfe;
  QObject::setObjectName((QObject *)in_ECX[99],pQVar4);
  local_8._0_1_ = 0xcc;
  QString::~QString((QString *)&local_5c);
  QMenu::setToolTipsVisible((QMenu *)in_ECX[99],true);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8._0_1_ = 0xff;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x5f]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[100] = pQVar25;
  local_8 = CONCAT31(local_8._1_3_,0xcc);
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bf0);
  local_8 = 0x100;
  QObject::setObjectName((QObject *)in_ECX[100],pQVar4);
  local_8 = 0xcc;
  QString::~QString((QString *)&local_5c);
  QWidget::setEnabled((QWidget *)in_ECX[100],false);
  local_5c = (QWidget *)FUN_0059547c(0x18);
  local_8 = 0x101;
  if (local_5c == (QWidget *)0x0) {
    pQVar25 = (QWidget *)0x0;
  }
  else {
    QMenu::QMenu((QMenu *)local_5c,(QWidget *)in_ECX[0x5f]);
    *(undefined ***)local_5c = QMenu::vftable;
    *(undefined ***)(local_5c + 8) = QMenu::vftable;
    pQVar25 = local_5c;
  }
  in_ECX[0x65] = pQVar25;
  local_8 = 0xcc;
  pQVar4 = (QString *)QString::fromUtf8((char *)&local_5c,0x5e6bfc);
  local_8 = 0x102;
  QObject::setObjectName((QObject *)in_ECX[0x65],pQVar4);
  local_8 = 0xcc;
  QString::~QString((QString *)&local_5c);
  QMainWindow::setMenuBar((QMainWindow *)pQVar7,(QMenuBar *)in_ECX[0x5f]);
  QWidget::setTabOrder((QWidget *)in_ECX[0x54],(QWidget *)in_ECX[0x55]);
  QWidget::setTabOrder((QWidget *)in_ECX[0x55],(QWidget *)in_ECX[0x3a]);
  pQVar26 = QMenu::menuAction((QMenu *)in_ECX[0x60]);
  QWidget::addAction((QWidget *)in_ECX[0x5f],pQVar26);
  pQVar26 = QMenu::menuAction((QMenu *)in_ECX[100]);
  QWidget::addAction((QWidget *)in_ECX[0x5f],pQVar26);
  pQVar26 = QMenu::menuAction((QMenu *)in_ECX[0x65]);
  QWidget::addAction((QWidget *)in_ECX[0x5f],pQVar26);
  QWidget::addAction((QWidget *)in_ECX[0x60],(QAction *)in_ECX[3]);
  pQVar26 = QMenu::menuAction((QMenu *)in_ECX[0x61]);
  QWidget::addAction((QWidget *)in_ECX[0x60],pQVar26);
  QWidget::addAction((QWidget *)in_ECX[0x60],(QAction *)in_ECX[4]);
  QMenu::addSeparator((QMenu *)in_ECX[0x60]);
  QWidget::addAction((QWidget *)local_80[0x60],(QAction *)*local_80);
  QWidget::addAction((QWidget *)local_80[0x61],(QAction *)local_80[0xd]);
  pQVar26 = QMenu::menuAction((QMenu *)local_80[0x62]);
  QWidget::addAction((QWidget *)local_80[0x61],pQVar26);
  pQVar26 = QMenu::menuAction((QMenu *)local_80[99]);
  QWidget::addAction((QWidget *)local_80[0x62],pQVar26);
  QWidget::addAction((QWidget *)local_80[100],(QAction *)local_80[1]);
  QWidget::addAction((QWidget *)local_80[100],(QAction *)local_80[2]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[8]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[9]);
  QMenu::addSeparator((QMenu *)local_80[0x65]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[6]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[7]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[0xb]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[0xc]);
  QMenu::addSeparator((QMenu *)local_80[0x65]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[10]);
  QMenu::addSeparator((QMenu *)local_80[0x65]);
  QWidget::addAction((QWidget *)local_80[0x65],(QAction *)local_80[5]);
  QMenu::addSeparator((QMenu *)local_80[0x65]);
  pQVar7 = local_64;
  FUN_004ce720(local_64);
  QStackedWidget::setCurrentIndex((QStackedWidget *)local_80[0x40],1);
  QMetaObject::connectSlotsByName((QObject *)pQVar7);
  QFont::~QFont(local_38);
  QFont::~QFont(local_54);
  QFont::~QFont(local_40);
  QFont::~QFont(local_48);
  QIcon::~QIcon(local_4c);
  ExceptionList = local_10;
  return;
}


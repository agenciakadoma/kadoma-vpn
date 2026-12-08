// rea decompile_all
// name: FUN_004f84e0
// address: 0x4f84e0
// body: available
// range: 0x4f84e0-0x4f8811 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f84e0(QPaintEvent *param_1)

{
  uint uVar1;
  bool bVar2;
  TextElideMode TVar3;
  int iVar4;
  QString *pQVar5;
  QFrame *in_ECX;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auStack_5e [2];
  QString local_44 [4];
  QFontMetrics local_40 [4];
  uint local_3c;
  QString local_38 [7];
  char local_31;
  QRect local_30 [16];
  QPainter local_20 [4];
  QString local_1c [4];
  uint *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b1738;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_18 = (uint *)0x0;
  if (*(int *)(in_ECX + 0x18) == 3) {
    QLabel::paintEvent((QLabel *)in_ECX,param_1);
    ExceptionList = local_10;
    return;
  }
  QFrame::paintEvent(in_ECX,param_1);
  QPainter::QPainter(local_20,(QPaintDevice *)
                              (-(uint)(in_ECX != (QFrame *)0x0) & (uint)(in_ECX + 8)));
  local_8 = 0;
  QWidget::contentsRect((QWidget *)in_ECX);
  TVar3 = QLabel::text((QLabel *)in_ECX);
  local_8._0_1_ = 1;
  QFontMetrics::QFontMetrics(local_40,(QFont *)(*(int *)(in_ECX + 0x14) + 0x28));
  local_8._0_1_ = 2;
  iVar4 = QRect::width(local_30);
  QFontMetrics::elidedText(local_40,local_1c,TVar3,*(int *)(in_ECX + 0x18),iVar4);
  QFontMetrics::~QFontMetrics(local_40);
  local_8._0_1_ = 5;
  QString::~QString(local_44);
  pQVar5 = (QString *)QLabel::text((QLabel *)in_ECX);
  bVar2 = operator==(pQVar5,local_1c);
  in_ECX[0x1c] = (QFrame)!bVar2;
  QString::~QString((QString *)&local_18);
  if (*(int *)(*(int *)(in_ECX + 0x20) + 4) == 0) {
    if (in_ECX[0x1c] == (QFrame)0x0) {
      pQVar5 = (QString *)QString::QString((QString *)&local_3c);
      local_8._0_1_ = 7;
      QWidget::setToolTip((QWidget *)in_ECX,pQVar5);
      local_8._0_1_ = 5;
      QString::~QString((QString *)&local_3c);
    }
    else {
      puVar9 = auStack_5e + -0x12;
      QLabel::text((QLabel *)in_ECX);
      FUN_004f8820(&local_18,puVar9);
      local_8 = CONCAT31(local_8._1_3_,6);
      pQVar5 = (QString *)QWidget::toolTip((QWidget *)in_ECX);
      bVar2 = operator==(pQVar5,(QString *)&local_18);
      QString::~QString((QString *)&local_3c);
      if (!bVar2) {
        QWidget::setToolTip((QWidget *)in_ECX,(QString *)&local_18);
      }
      local_8._0_1_ = 5;
      QString::~QString((QString *)&local_18);
    }
  }
  else {
    pQVar5 = (QString *)QWidget::toolTip((QWidget *)in_ECX);
    bVar2 = operator==(pQVar5,(QString *)(in_ECX + 0x20));
    QString::~QString((QString *)&local_18);
    if (!bVar2) {
      QWidget::setToolTip((QWidget *)in_ECX,(QString *)(in_ECX + 0x20));
    }
  }
  puVar7 = (uint *)0x4;
  if (in_ECX[0x1c] == (QFrame)0x0) {
    local_18 = (uint *)QLabel::alignment((QLabel *)in_ECX);
  }
  else {
    local_3c = 0x81;
    local_18 = &local_3c;
  }
  pQVar5 = (QString *)QLabel::text((QLabel *)in_ECX);
  local_8._0_1_ = 8;
  bVar2 = QString::isRightToLeft(pQVar5);
  local_8._0_1_ = 5;
  uVar6 = 0x20000;
  if (bVar2) {
    uVar6 = 0x40000;
  }
  uVar1 = *local_18;
  uVar8 = uVar1 | uVar6;
  QString::~QString(local_38);
  QCoreApplication::instance();
  bVar2 = QGuiApplication::isRightToLeft();
  if (bVar2) {
    pQVar5 = (QString *)QLabel::text((QLabel *)in_ECX);
    puVar7 = (uint *)0x5;
    local_8 = CONCAT31(local_8._1_3_,9);
    local_18 = (uint *)0x5;
    bVar2 = QString::isRightToLeft(pQVar5);
    local_31 = '\x01';
    if (bVar2) goto LAB_004f874b;
  }
  else {
LAB_004f874b:
    local_31 = '\0';
  }
  local_8 = 5;
  if (((uint)puVar7 & 1) != 0) {
    puVar7 = (uint *)((uint)puVar7 & 0xfffffffe);
    QString::~QString(local_38);
  }
  if (local_31 != '\0') {
    uVar8 = uVar1 & 0xfffffffe | uVar6 | 2;
  }
  QCoreApplication::instance();
  bVar2 = QGuiApplication::isRightToLeft();
  if (!bVar2) {
    pQVar5 = (QString *)QLabel::text((QLabel *)in_ECX);
    puVar7 = (uint *)((uint)puVar7 | 2);
    local_8 = CONCAT31(local_8._1_3_,10);
    local_18 = puVar7;
    bVar2 = QString::isRightToLeft(pQVar5);
    local_31 = '\x01';
    if (bVar2) goto LAB_004f87ad;
  }
  local_31 = '\0';
LAB_004f87ad:
  local_8 = 5;
  if (((uint)puVar7 & 2) != 0) {
    QString::~QString(local_38);
  }
  uVar6 = uVar8 | 2;
  if (local_31 == '\0') {
    uVar6 = uVar8;
  }
  QPainter::drawText(local_20,local_30,uVar6,local_1c,(QRect *)0x0);
  QString::~QString(local_1c);
  QPainter::~QPainter(local_20);
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_004808f0
// address: 0x4808f0
// body: available
// range: 0x4808f0-0x4811e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004808f0(QPainter *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  int *piVar1;
  QPainter *pQVar2;
  char cVar3;
  QColor *pQVar4;
  QBrush *pQVar5;
  QColor *this;
  int iVar6;
  QVariant *pQVar7;
  QRect *this_00;
  QSizeF *pQVar8;
  LayoutDirection LVar9;
  QString *pQVar10;
  int iVar11;
  int *piVar12;
  QHashData *pQVar13;
  undefined4 *puVar14;
  int *in_ECX;
  uint uVar15;
  double dVar16;
  double dVar17;
  undefined4 uVar18;
  QModelIndex **ppQVar19;
  QChar aQStack_186 [2];
  QSizeF local_160 [16];
  undefined8 local_150;
  double local_148;
  undefined8 local_140;
  int local_138;
  undefined8 local_134;
  QPainter *local_12c;
  QWidget *local_128;
  int *local_124;
  QTypedArrayData<unsigned_short> *local_120;
  QModelIndex *local_11c;
  QHashData local_115;
  QStyleOptionViewItem local_114 [8];
  uint local_10c;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  QPalette local_f0 [36];
  QFont local_cc [20];
  QWidget *local_b8;
  QString local_9c [12];
  QColor local_90 [16];
  QColor local_80 [16];
  QRectF local_70 [32];
  QColor local_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  QPalette local_30 [4];
  uint local_2c;
  QFont local_28 [8];
  QFontMetrics local_20 [4];
  QStyle *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1c06;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_12c = param_1;
  local_11c = param_3;
  local_124 = in_ECX;
  QStyleOptionViewItem::QStyleOptionViewItem(local_114,param_2);
  local_8 = 0;
  (**(code **)(*in_ECX + 0x58))();
  QString::QString(local_18,local_9c);
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((char)in_ECX[8] != '\0') {
    local_10c = local_10c | 0x10000;
  }
  uVar15 = local_10c & 0x8000;
  local_128 = local_b8;
  if (local_b8 == (QWidget *)0x0) {
    local_1c = QApplication::style();
  }
  else {
    local_1c = QWidget::style(local_b8);
  }
  pQVar4 = QPalette::color(local_f0,0,6);
  pQVar5 = (QBrush *)QBrush::QBrush((QBrush *)&local_120,pQVar4,1);
  local_8._0_1_ = 2;
  QPalette::setBrush(local_f0,5,0xd,pQVar5);
  local_8._0_1_ = 1;
  QBrush::~QBrush((QBrush *)&local_120);
  pQVar4 = local_50;
  pQVar5 = QPalette::base(local_f0);
  this = QBrush::color(pQVar5);
  pQVar4 = (QColor *)QColor::darker(this,(int)pQVar4);
  pQVar5 = (QBrush *)QBrush::QBrush((QBrush *)&local_120,pQVar4,1);
  local_8._0_1_ = 3;
  QPalette::setBrush(local_f0,5,0xc,pQVar5);
  local_8._0_1_ = 1;
  QBrush::~QBrush((QBrush *)&local_120);
  QPalette::QPalette(local_30,local_f0);
  local_8._0_1_ = 4;
  local_2c = ~local_10c & 1 | local_2c & 0xfffffff0;
  (**(code **)(*(int *)local_1c + 0x54))();
  local_120 = (QTypedArrayData<unsigned_short> *)QRect::height((QRect *)&local_104);
  iVar6 = QRect::top((QRect *)&local_104);
  local_140 = (double)CONCAT44(iVar6 + (int)local_120 / 2,(undefined4)local_140);
  local_40 = local_104;
  uStack_3c = uStack_100;
  uStack_38 = uStack_fc;
  uStack_34 = uStack_f8;
  if ((char)local_124[8] == '\0') {
    pQVar7 = (QVariant *)QModelIndex::data(local_11c,(int)&local_150);
    local_8._0_1_ = 5;
    iVar6 = QVariant::toInt(pQVar7,(bool *)0x0);
    local_134 = (double)CONCAT44(iVar6,(undefined4)local_134);
    local_8._0_1_ = 4;
    QVariant::~QVariant((QVariant *)&local_150);
    pQVar7 = (QVariant *)QModelIndex::data(local_11c,(int)&local_150);
    local_8._0_1_ = 6;
    local_115 = (QHashData)QVariant::toBool(pQVar7);
    local_8._0_1_ = 4;
    QVariant::~QVariant((QVariant *)&local_150);
    pQVar2 = local_12c;
    QPainter::setFont(local_12c,local_cc);
    QFont::QFont(local_28,local_cc);
    local_8._0_1_ = 7;
    QFont::setBold(local_28,true);
    iVar6 = QFont::pointSize(local_28);
    dVar16 = (double)iVar6 - 3.0;
    QFont::setPointSizeF(local_28,dVar16);
    QFontMetrics::QFontMetrics(local_20,local_28);
    local_8._0_1_ = 8;
    local_11c = (QModelIndex *)QString::fromAscii_helper("000",3);
    local_8._0_1_ = 9;
    local_128 = (QWidget *)QFontMetrics::horizontalAdvance(local_20,(QString *)&local_11c,-1);
    local_8._0_1_ = 8;
    QString::~QString((QString *)&local_11c);
    local_11c = (QModelIndex *)QString::fromAscii_helper("000",3);
    local_8._0_1_ = 10;
    ppQVar19 = &local_11c;
    this_00 = (QRect *)QFontMetrics::tightBoundingRect(local_20,(QString *)&local_150);
    local_138 = QRect::height(this_00);
    local_8._0_1_ = 8;
    QString::~QString((QString *)&local_11c);
    if (99 < local_124[9]) {
      local_11c = (QModelIndex *)QString::fromAscii_helper("0000",4);
      local_8._0_1_ = 0xb;
      local_128 = (QWidget *)QFontMetrics::horizontalAdvance(local_20,(QString *)&local_11c,-1);
      local_8._0_1_ = 8;
      QString::~QString((QString *)&local_11c);
    }
    local_128 = (QWidget *)((int)local_128 + DAT_01112120 * 2);
    local_11c = (QModelIndex *)(local_138 + DAT_01112124 * 2);
    if ((((uint)local_120 & 1) == 0) && (((uint)local_11c & 1) != 0)) {
      local_11c = local_11c + 1;
    }
    QPainter::setRenderHint(pQVar2,1,true);
    QPainter::save(pQVar2);
    QColor::QColor((QColor *)&local_150,3);
    QPainter::setPen(pQVar2,(QColor *)&local_150);
    FUN_00595a20();
    local_140 = 4.0;
    local_150 = 0x4010000000000000;
    local_148 = dVar16;
    pQVar8 = (QSizeF *)QSizeF::QSizeF(local_160,(double)(int)local_128,(double)(int)local_11c);
    QRectF::QRectF(local_70,(QPointF *)&local_150,pQVar8);
    LVar9 = QGuiApplication::layoutDirection();
    if (LVar9 == 1) {
      iVar6 = QRect::right((QRect *)&local_104);
      QRectF::moveRight(local_70,(double)iVar6 - local_140);
    }
    QPainterPath::QPainterPath((QPainterPath *)&local_1c);
    uVar18 = 0;
    local_8 = CONCAT31(local_8._1_3_,0xc);
    dVar16 = QRectF::height(local_70);
    dVar16 = dVar16 * 0.5;
    dVar17 = QRectF::height(local_70);
    QPainterPath::addRoundedRect
              ((QPainterPath *)&local_1c,local_70,
               (double)CONCAT44(SUB84(dVar16,0),(int)((ulonglong)(dVar17 * 0.5) >> 0x20)),
               (double)CONCAT44(uVar18,(int)((ulonglong)dVar16 >> 0x20)),(SizeMode)ppQVar19);
    QColor::QColor(local_50,0,0x75,0xc4,0xff);
    cVar3 = FUN_00508ff0();
    if (cVar3 != '\0') {
      pQVar4 = (QColor *)QColor::QColor((QColor *)local_160,0x3a,0x75,0xaf,0xff);
      QColor::operator=(local_50,pQVar4);
    }
    QColor::QColor(local_80,100,0xfe,0,0xff);
    QColor::QColor(local_90,0x39,0x92,0x98,0xff);
    if (local_115 == (QHashData)0x0) {
      pQVar4 = (QColor *)QColor::QColor((QColor *)&local_150,local_50);
    }
    else {
      pQVar4 = (QColor *)QColor::QColor((QColor *)local_160,0xff,0x4f,0x4f,0xff);
    }
    QBrush::QBrush((QBrush *)&local_120,pQVar4,1);
    pQVar2 = local_12c;
    local_8._0_1_ = 0xd;
    QPainter::fillPath(local_12c,(QPainterPath *)&local_1c,(QBrush *)&local_120);
    local_8._0_1_ = 0xc;
    QBrush::~QBrush((QBrush *)&local_120);
    QPainter::setFont(pQVar2,local_28);
    local_120 = QString::fromAscii_helper("%1",2);
    local_140._0_5_ = CONCAT14(0x20,(undefined4)local_140);
    local_8._0_1_ = 0xe;
    QChar::QChar(aQStack_186 + -0xe,local_140._4_4_);
    pQVar10 = (QString *)QString::arg((QString *)&local_120,&local_138,local_134._4_4_,0,10);
    local_8._0_1_ = 0xf;
    QPainter::drawText(pQVar2,local_70,0x84,pQVar10,(QRectF *)0x0);
    QString::~QString((QString *)&local_138);
    local_8 = CONCAT31(local_8._1_3_,0xc);
    QString::~QString((QString *)&local_120);
    QPainter::restore(pQVar2);
    local_134 = QRectF::right(local_70);
    iVar6 = (int)local_134 + 3;
    LVar9 = QGuiApplication::layoutDirection();
    if (LVar9 == 1) {
      local_134 = QRectF::left(local_70);
      iVar6 = (int)local_134;
      iVar11 = QRect::right((QRect *)&local_40);
      iVar11 = -(iVar11 + (6 - iVar6));
      iVar6 = 4;
    }
    else {
      iVar11 = -4;
    }
    QRect::adjust((QRect *)&local_40,iVar6,0,iVar11,0);
    QPainterPath::~QPainterPath((QPainterPath *)&local_1c);
    QFontMetrics::~QFontMetrics(local_20);
    local_8._0_1_ = 4;
    QFont::~QFont(local_28);
  }
  else {
    QRect::adjust((QRect *)&local_40,5,0,-5,0);
  }
  QPainter::setFont(local_12c,local_cc);
  QPalette::color(local_30,(-(uint)(uVar15 != 0) & 7) + 6);
  local_115 = (QHashData)FUN_004813d0(local_12c,local_114,&local_40);
  piVar1 = local_124 + 10;
  piVar12 = (int *)FUN_00433ea0();
  if ((*piVar12 == 1) || (*piVar12 == 0)) {
    iVar6 = *piVar1;
    goto LAB_00481107;
  }
  pQVar13 = QHashData::detach_helper((QHashData *)*piVar1,FUN_00480760,FUN_00480670,0x10,4);
  local_134 = (double)CONCAT44(pQVar13,(undefined4)local_134);
  piVar12 = (int *)FUN_00433ea0();
  if (*piVar12 == 0) {
LAB_004810ee:
    QHashData::free_helper((QHashData *)*piVar1,FUN_00480670);
  }
  else if (*piVar12 != -1) {
    piVar12 = (int *)FUN_00433eb0();
    LOCK();
    iVar6 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar6 == 1) goto LAB_004810ee;
  }
  *piVar1 = local_134._4_4_;
  iVar6 = local_134._4_4_;
LAB_00481107:
  uVar15 = qHash(local_18,*(uint *)(iVar6 + 0x1c));
  local_134 = (double)CONCAT44(uVar15,(undefined4)local_134);
  local_124 = (int *)FUN_004807e0();
  pQVar13 = (QHashData *)*piVar1;
  if ((QHashData *)*local_124 == pQVar13) {
    if (*(int *)(pQVar13 + 0x18) <= *(int *)(pQVar13 + 0xc)) {
      QHashData::rehash(pQVar13,*(short *)(pQVar13 + 0x16) + 1);
      local_124 = (int *)FUN_004807e0();
      pQVar13 = (QHashData *)*piVar1;
    }
    puVar14 = QHashData::allocateNode(pQVar13,4);
    uVar18 = *local_124;
    puVar14[1] = local_134._4_4_;
    *puVar14 = uVar18;
    QString::QString((QString *)(puVar14 + 2),local_18);
    pQVar13 = (QHashData *)(puVar14 + 3);
    *pQVar13 = (QHashData)0x0;
    *local_124 = (int)puVar14;
    *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + 1;
  }
  else {
    pQVar13 = (QHashData *)*local_124 + 0xc;
  }
  *pQVar13 = local_115;
  QPalette::~QPalette(local_30);
  QString::~QString(local_18);
  QStyleOptionViewItem::~QStyleOptionViewItem(local_114);
  ExceptionList = local_10;
  return;
}


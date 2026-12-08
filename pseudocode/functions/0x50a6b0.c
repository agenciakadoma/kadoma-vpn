// rea decompile_all
// name: FUN_0050a6b0
// address: 0x50a6b0
// body: available
// range: 0x50a6b0-0x50af69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050a6b0(void)

{
  bool bVar1;
  QRect *pQVar2;
  int *piVar3;
  QColor *pQVar4;
  QVariant *pQVar5;
  int iVar6;
  double *pdVar7;
  QPointF *pQVar8;
  QPalette *pQVar9;
  QString *this;
  QString *pQVar10;
  QWidget *in_ECX;
  QVariantAnimation *pQVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ColorGroup CVar15;
  undefined4 uVar16;
  ColorRole CVar17;
  undefined4 uVar18;
  BrushStyle BVar19;
  QColor local_178 [16];
  undefined1 local_168 [32];
  undefined1 local_148 [16];
  QVariant local_138 [32];
  QMargins local_118 [16];
  QVariant local_108 [16];
  QPointF local_f8 [16];
  QString local_e8 [4];
  QRect local_e4 [4];
  QBrush local_e0 [4];
  undefined8 local_dc;
  undefined8 local_d4;
  QBrush local_cc [4];
  QStyleOption local_c8 [8];
  uint local_c0;
  QRect local_98 [16];
  QRect local_88 [16];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  QColor local_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  QPainter local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3c4a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  QStyleOption::QStyleOption(local_c8,1,0);
  local_8 = 0;
  QStyleOption::init(local_c8,in_ECX);
  QPainter::QPainter(local_18,(QPaintDevice *)
                              (-(uint)(in_ECX != (QWidget *)0x0) & (uint)(in_ECX + 8)));
  local_8._0_1_ = 1;
  FUN_00509b10(local_98);
  FUN_00509b60(local_88);
  local_28 = *(int *)(in_ECX + 0x24);
  iStack_20 = *(int *)(in_ECX + 0x2c);
  iStack_1c = *(int *)(in_ECX + 0x30) + 2;
  iStack_24 = *(int *)(in_ECX + 0x28) + 2;
  piVar3 = &local_28;
  pQVar2 = (QRect *)QRect::marginsRemoved(local_98,local_118);
  QRectF::QRectF((QRectF *)&local_48,pQVar2);
  bVar1 = QWidget::isEnabled(in_ECX);
  if (bVar1) {
    QPainter::setOpacity(local_18,1.0);
    QPainter::setPen(local_18,0);
    if (*(int *)(in_ECX + 0x110) == 0) {
LAB_0050a7cc:
      pQVar11 = (QVariantAnimation *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4);
      if (*piVar3 == 0) goto LAB_0050a7cc;
      pQVar11 = *(QVariantAnimation **)(in_ECX + 0x114);
    }
    pQVar5 = local_138;
    QVariantAnimation::currentValue(pQVar11);
    BVar19 = 1;
    local_8._0_1_ = 2;
    pQVar4 = (QColor *)FUN_005093e0(local_148);
    QBrush::QBrush((QBrush *)((int)&local_d4 + 4),pQVar4,BVar19);
    local_8._0_1_ = 3;
    QPainter::setBrush(local_18,(QBrush *)((int)&local_d4 + 4));
    QBrush::~QBrush((QBrush *)((int)&local_d4 + 4));
    local_8 = CONCAT31(local_8._1_3_,1);
    QVariant::~QVariant(local_138);
    QPainter::setRenderHint(local_18,1,true);
    QPainter::drawRoundedRect
              (local_18,(QRectF *)&local_48,5.31276045809299e-315,5.31276045809299e-315,
               (SizeMode)pQVar5);
    QPainter::setRenderHint(local_18,1,false);
    QCoreApplication::instance();
    bVar1 = QGuiApplication::isRightToLeft();
    iVar6 = *(int *)(in_ECX + 0x118);
    if (bVar1) {
      if (iVar6 == 0) {
LAB_0050a899:
        pQVar11 = (QVariantAnimation *)0x0;
      }
      else {
        piVar3 = (int *)FUN_00433ea0(iVar6 + 4);
        if (*piVar3 == 0) goto LAB_0050a899;
        pQVar11 = *(QVariantAnimation **)(in_ECX + 0x11c);
      }
      pQVar5 = (QVariant *)QVariantAnimation::currentValue(pQVar11);
      local_8 = CONCAT31(local_8._1_3_,4);
      dVar12 = QRectF::x((QRectF *)&local_48);
      local_d4 = (double)iStack_20 + dVar12 + (double)local_28 + 2.0;
      iVar6 = QVariant::toInt(pQVar5,(bool *)0x0);
      dVar12 = local_d4 - (double)iVar6;
    }
    else {
      if (iVar6 == 0) {
LAB_0050a93f:
        pQVar11 = (QVariantAnimation *)0x0;
      }
      else {
        piVar3 = (int *)FUN_00433ea0(iVar6 + 4);
        if (*piVar3 == 0) goto LAB_0050a93f;
        pQVar11 = *(QVariantAnimation **)(in_ECX + 0x11c);
      }
      pQVar5 = (QVariant *)QVariantAnimation::currentValue(pQVar11);
      local_8 = CONCAT31(local_8._1_3_,5);
      dVar12 = QRectF::x((QRectF *)&local_48);
      local_d4 = ((dVar12 - (double)local_28) - (double)iStack_20) - 2.0;
      iVar6 = QVariant::toInt(pQVar5,(bool *)0x0);
      dVar12 = (double)iVar6 + local_d4;
    }
    QRectF::setX((QRectF *)&local_48,dVar12);
    local_8 = CONCAT31(local_8._1_3_,1);
    QVariant::~QVariant(local_108);
    local_78 = local_48;
    uStack_74 = uStack_44;
    uStack_70 = uStack_40;
    uStack_6c = uStack_3c;
    local_68 = local_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    bVar1 = QPixmap::isNull((QPixmap *)(in_ECX + 0xf8));
    if (!bVar1) {
      pdVar7 = (double *)QRectF::center((QRectF *)&local_78);
      local_f8._8_4_ = SUB84(pdVar7[1] - 10.0,0);
      local_f8._0_8_ = *pdVar7 - 11.0;
      local_f8._12_4_ = (int)((ulonglong)(pdVar7[1] - 10.0) >> 0x20);
      QPainter::drawPixmap(local_18,local_f8,(QPixmap *)(in_ECX + 0xf8));
    }
    if (*(int *)(in_ECX + 0x108) == 0) {
LAB_0050aa55:
      pQVar11 = (QVariantAnimation *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4);
      if (*piVar3 == 0) goto LAB_0050aa55;
      pQVar11 = *(QVariantAnimation **)(in_ECX + 0x10c);
    }
    QVariantAnimation::currentValue(pQVar11);
    local_8._0_1_ = 6;
    FUN_005093e0(local_58);
    local_8 = CONCAT31(local_8._1_3_,1);
    QVariant::~QVariant((QVariant *)local_118);
    if ((local_c0 & 0x2000) != 0) {
      pQVar4 = (QColor *)QColor::darker(local_58,(int)local_168);
      QColor::operator=(local_58,pQVar4);
    }
    QBrush::QBrush(local_cc,local_58,1);
    local_8._0_1_ = 7;
    QPainter::setBrush(local_18,local_cc);
    local_8._0_1_ = 1;
    QBrush::~QBrush(local_cc);
    QPainter::setRenderHint(local_18,1,true);
    uVar13 = 0;
    uVar14 = 0x40200000;
    uVar16 = 0;
    uVar18 = 0x40200000;
    pQVar8 = (QPointF *)QRectF::center((QRectF *)&local_78);
    QPainter::drawEllipse
              (local_18,pQVar8,(double)CONCAT44(uVar14,uVar13),(double)CONCAT44(uVar18,uVar16));
    QPainter::setRenderHint(local_18,1,false);
    pQVar2 = local_e4;
    piVar3 = (int *)QAbstractButton::text((QAbstractButton *)in_ECX);
    iVar6 = *(int *)(*piVar3 + 4);
    QString::~QString((QString *)local_e4);
    if (iVar6 == 0) goto LAB_0050af38;
    QPainter::setOpacity(local_18,1.0);
    CVar17 = 8;
    CVar15 = 0;
    pQVar9 = QWidget::palette(in_ECX);
    pQVar4 = QPalette::color(pQVar9,CVar15,CVar17);
    QPainter::setPen(local_18,pQVar4);
    QPainter::setFont(local_18,(QFont *)(*(int *)(in_ECX + 0x14) + 0x28));
    pQVar10 = local_e8;
    this = (QString *)QAbstractButton::text((QAbstractButton *)in_ECX);
    local_8._0_1_ = 8;
    bVar1 = QString::isRightToLeft(this);
    local_8._0_1_ = 1;
    iVar6 = 0x20080;
    if (bVar1) {
      iVar6 = 0x40080;
    }
    QString::~QString(local_e8);
    QAbstractButton::text((QAbstractButton *)in_ECX);
    local_8._0_1_ = 9;
  }
  else {
    QPainter::setOpacity(local_18,*(double *)(in_ECX + 0xc0));
    QPainter::setPen(local_18,0);
    QBrush::QBrush(local_cc,(QColor *)(in_ECX + 0xb0),1);
    local_8._0_1_ = 10;
    QPainter::setBrush(local_18,local_cc);
    local_8 = CONCAT31(local_8._1_3_,1);
    QBrush::~QBrush(local_cc);
    QPainter::setRenderHint(local_18,1,true);
    QPainter::drawRoundedRect
              (local_18,(QRectF *)&local_48,5.31276045809299e-315,5.31276045809299e-315,
               (SizeMode)piVar3);
    QPainter::setRenderHint(local_18,1,false);
    QPainter::setOpacity(local_18,1.0);
    bVar1 = QAbstractButton::isChecked((QAbstractButton *)in_ECX);
    if (bVar1) {
      local_dc = QRectF::x((QRectF *)&local_48);
      local_dc = local_dc + (double)local_28;
      dVar12 = (double)iStack_20 + local_dc + 2.0;
    }
    else {
      local_dc = QRectF::x((QRectF *)&local_48);
      local_dc = local_dc - (double)local_28;
      dVar12 = (local_dc - (double)iStack_20) - 2.0;
    }
    QRectF::setX((QRectF *)&local_48,dVar12);
    local_78 = local_48;
    uStack_74 = uStack_44;
    uStack_70 = uStack_40;
    uStack_6c = uStack_3c;
    local_68 = local_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    bVar1 = QPixmap::isNull((QPixmap *)(in_ECX + 0xf8));
    if (!bVar1) {
      pdVar7 = (double *)QRectF::center((QRectF *)&local_78);
      local_f8._8_4_ = SUB84(pdVar7[1] - 10.0,0);
      local_f8._0_8_ = *pdVar7 - 11.0;
      local_f8._12_4_ = (int)((ulonglong)(pdVar7[1] - 10.0) >> 0x20);
      QPainter::drawPixmap(local_18,local_f8,(QPixmap *)(in_ECX + 0xf8));
    }
    QPainter::setOpacity(local_18,1.0);
    QBrush::QBrush(local_cc,(QColor *)(in_ECX + 0x98),1);
    local_8._0_1_ = 0xb;
    QPainter::setBrush(local_18,local_cc);
    local_8._0_1_ = 1;
    QBrush::~QBrush(local_cc);
    QPainter::setRenderHint(local_18,1,true);
    uVar13 = 0;
    uVar14 = 0x40200000;
    uVar16 = 0;
    uVar18 = 0x40200000;
    pQVar8 = (QPointF *)QRectF::center((QRectF *)&local_78);
    QPainter::drawEllipse
              (local_18,pQVar8,(double)CONCAT44(uVar14,uVar13),(double)CONCAT44(uVar18,uVar16));
    piVar3 = (int *)QAbstractButton::text((QAbstractButton *)in_ECX);
    iVar6 = *(int *)(*piVar3 + 4);
    QString::~QString((QString *)((int)&local_dc + 4));
    if (iVar6 == 0) goto LAB_0050af38;
    QPainter::setOpacity(local_18,*(double *)(in_ECX + 0xd8));
    CVar17 = 8;
    CVar15 = 1;
    pQVar9 = QWidget::palette(in_ECX);
    pQVar4 = QPalette::color(pQVar9,CVar15,CVar17);
    QPainter::setPen(local_18,pQVar4);
    QPainter::setFont(local_18,(QFont *)(*(int *)(in_ECX + 0x14) + 0x28));
    pQVar10 = (QString *)QAbstractButton::text((QAbstractButton *)in_ECX);
    pQVar2 = (QRect *)0x0;
    local_8._0_1_ = 0xc;
    iVar6 = 0x81;
  }
  QPainter::drawText(local_18,local_88,iVar6,pQVar10,pQVar2);
  local_8._0_1_ = 1;
  QString::~QString((QString *)((int)&local_dc + 4));
  if (in_ECX[0x12d] != (QWidget)0x0) {
    QPainter::setRenderHint(local_18,1,true);
    BVar19 = 1;
    pQVar4 = (QColor *)QColor::QColor(local_178,0xff,0xff,0xff,0);
    QBrush::QBrush(local_e0,pQVar4,BVar19);
    local_8._0_1_ = 0xd;
    QPainter::setBrush(local_18,local_e0);
    local_8._0_1_ = 1;
    QBrush::~QBrush(local_e0);
    pQVar2 = (QRect *)QWidget::rect(in_ECX);
    QPainter::drawRects(local_18,pQVar2,1);
  }
LAB_0050af38:
  QPainter::~QPainter(local_18);
  QStyleOption::~QStyleOption(local_c8);
  ExceptionList = local_10;
  return;
}


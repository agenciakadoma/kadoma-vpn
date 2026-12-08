// rea decompile_all
// name: FUN_00482640
// address: 0x482640
// body: available
// range: 0x482640-0x482b56 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00482640(void)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  State SVar5;
  QPropertyAnimation *pQVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  QSize *pQVar10;
  QRect *pQVar11;
  QColor *pQVar12;
  Connection *this;
  QSequentialAnimationGroup *pQVar13;
  QString *pQVar14;
  QWidget *in_ECX;
  QVariantAnimation *pQVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uStack_e8;
  QString *pQStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined3 uStack_d3;
  undefined4 uStack_d0;
  QPropertyAnimation **ppQStack_cc;
  undefined4 uStack_c8;
  QSize local_98 [16];
  QRect local_88 [16];
  QColor local_78 [16];
  QString local_68 [4];
  QString local_64 [4];
  QVariant local_60 [16];
  QTypedArrayData<unsigned_short> *local_50;
  QPropertyAnimation *local_4c [2];
  QByteArray local_44 [4];
  int local_40;
  uint local_3c;
  uint local_38;
  QColor local_34 [16];
  QColor local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1f89;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_38 = 0;
  local_3c = 0;
  bVar3 = QWidget::isEnabled(in_ECX);
  if (bVar3) {
    if ((*(QAbstractAnimation **)(in_ECX + 0x3c) != (QAbstractAnimation *)0x0) &&
       (SVar5 = QAbstractAnimation::state(*(QAbstractAnimation **)(in_ECX + 0x3c)), SVar5 != 0)) {
      ExceptionList = local_10;
      return;
    }
    QWidget::setFocus(in_ECX,7);
    iVar7 = *(int *)(in_ECX + 0x14);
    uVar16 = *(undefined4 *)(iVar7 + 0x14);
    uVar17 = *(undefined4 *)(iVar7 + 0x18);
    uVar2 = *(undefined4 *)(iVar7 + 0x1c);
    *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(iVar7 + 0x10);
    *(undefined4 *)(in_ECX + 0x44) = uVar16;
    *(undefined4 *)(in_ECX + 0x48) = uVar17;
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
    if (*(int *)(in_ECX + 0x34) == 0) {
      pQVar6 = (QPropertyAnimation *)FUN_00595419();
      local_8 = 0;
      local_4c[0] = pQVar6;
      if (pQVar6 == (QPropertyAnimation *)0x0) {
        pQVar15 = (QVariantAnimation *)0x0;
      }
      else {
        QByteArray::QByteArray(local_44,"geometry",-1);
        local_8 = CONCAT31(local_8._1_3_,1);
        local_38 = 1;
        local_3c = 1;
        QPropertyAnimation::QPropertyAnimation(pQVar6,(QObject *)in_ECX,local_44,(QObject *)in_ECX);
        *(undefined ***)pQVar6 = QPropertyAnimation::vftable;
        pQVar15 = (QVariantAnimation *)pQVar6;
      }
      *(QVariantAnimation **)(in_ECX + 0x34) = pQVar15;
      local_8 = 0xffffffff;
      if ((local_38 & 1) != 0) {
        local_38 = local_38 & 0xfffffffe;
        QByteArray::~QByteArray(local_44);
        pQVar15 = *(QVariantAnimation **)(in_ECX + 0x34);
      }
      QVariantAnimation::setDuration(pQVar15,100);
      QAbstractAnimation::setLoopCount(*(QAbstractAnimation **)(in_ECX + 0x34),3);
      QEasingCurve::QEasingCurve((QEasingCurve *)local_44,0x21);
      local_8 = 3;
      QVariantAnimation::setEasingCurve
                (*(QVariantAnimation **)(in_ECX + 0x34),(QEasingCurve *)local_44);
      local_8 = 0xffffffff;
      QEasingCurve::~QEasingCurve((QEasingCurve *)local_44);
    }
    iVar7 = QRect::topLeft((QRect *)(in_ECX + 0x40));
    uVar1 = *(uint *)(iVar7 + 4);
    piVar8 = (int *)QRect::topLeft((QRect *)(in_ECX + 0x40));
    local_40 = *piVar8 + 2;
    local_3c = uVar1;
    iVar7 = QRect::height((QRect *)(in_ECX + 0x40));
    iVar9 = QRect::width((QRect *)(in_ECX + 0x40));
    pQVar10 = (QSize *)QSize::QSize(local_98,iVar9,iVar7);
    pQVar11 = (QRect *)QRect::QRect(local_88,(QPoint *)&local_40,pQVar10);
    QVariant::QVariant(local_60,pQVar11);
    local_8 = 4;
    QVariantAnimation::setStartValue(*(QVariantAnimation **)(in_ECX + 0x34),local_60);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_60);
    QVariant::QVariant(local_60,(QRect *)(in_ECX + 0x40));
    local_8 = 5;
    QVariantAnimation::setEndValue(*(QVariantAnimation **)(in_ECX + 0x34),local_60);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_60);
    QColor::QColor(local_24,0xff,0x96,0x96,0xff);
    cVar4 = FUN_00508ff0();
    if (cVar4 != '\0') {
      pQVar12 = (QColor *)QColor::QColor((QColor *)local_88,0xe0,0,0,0xff);
      QColor::operator=(local_24,pQVar12);
    }
    pQVar15 = *(QVariantAnimation **)(in_ECX + 0x38);
    if (pQVar15 == (QVariantAnimation *)0x0) {
      pQVar6 = (QPropertyAnimation *)FUN_00595419();
      local_8 = 6;
      local_4c[0] = pQVar6;
      if (pQVar6 == (QPropertyAnimation *)0x0) {
        pQVar6 = (QPropertyAnimation *)0x0;
      }
      else {
        QByteArray::QByteArray(local_44,"color",-1);
        local_3c = local_38 | 2;
        local_8 = CONCAT31(local_8._1_3_,7);
        local_38 = local_3c;
        QPropertyAnimation::QPropertyAnimation(pQVar6,(QObject *)in_ECX,local_44,(QObject *)in_ECX);
        *(undefined ***)pQVar6 = QPropertyAnimation::vftable;
      }
      *(QPropertyAnimation **)(in_ECX + 0x38) = pQVar6;
      local_8 = 0xffffffff;
      if ((local_38 & 2) != 0) {
        QByteArray::~QByteArray(local_44);
        pQVar6 = *(QPropertyAnimation **)(in_ECX + 0x38);
      }
      uStack_c8 = 0x482916;
      this = (Connection *)
             QObject::connect((QObject *)&local_3c,(char *)pQVar6,(QObject *)"2finished()",
                              (char *)in_ECX,0x5dbe88);
      local_8 = 9;
      if (*(int *)this != 0) {
        QMetaObject::Connection::isConnected_helper(this);
      }
      local_8 = 0xffffffff;
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      pQVar15 = *(QVariantAnimation **)(in_ECX + 0x38);
    }
    QVariantAnimation::setDuration(pQVar15,400);
    QColor::operator_class_QVariant(local_24);
    local_8 = 10;
    QVariantAnimation::setStartValue(*(QVariantAnimation **)(in_ECX + 0x38),local_60);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_60);
    QColor::QColor(local_34,0xb3,0xf2,0xff,0);
    cVar4 = FUN_00508ff0();
    if (cVar4 != '\0') {
      pQVar12 = (QColor *)QColor::QColor((QColor *)local_88,0x2c,0x50,0x78,0);
      QColor::operator=(local_34,pQVar12);
    }
    QColor::operator_class_QVariant(local_34);
    local_8 = 0xb;
    QVariantAnimation::setEndValue(*(QVariantAnimation **)(in_ECX + 0x38),local_60);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_60);
    if (*(int *)(in_ECX + 0x3c) == 0) {
      pQVar13 = (QSequentialAnimationGroup *)FUN_00595419();
      local_8 = 0xc;
      local_4c[0] = (QPropertyAnimation *)pQVar13;
      if (pQVar13 == (QSequentialAnimationGroup *)0x0) {
        pQVar13 = (QSequentialAnimationGroup *)0x0;
      }
      else {
        QSequentialAnimationGroup::QSequentialAnimationGroup(pQVar13,(QObject *)in_ECX);
        *(undefined ***)pQVar13 = QSequentialAnimationGroup::vftable;
      }
      *(QSequentialAnimationGroup **)(in_ECX + 0x3c) = pQVar13;
      local_8 = 0xffffffff;
      QAnimationGroup::addAnimation
                ((QAnimationGroup *)pQVar13,*(QAbstractAnimation **)(in_ECX + 0x34));
      QAnimationGroup::addAnimation
                (*(QAnimationGroup **)(in_ECX + 0x3c),*(QAbstractAnimation **)(in_ECX + 0x38));
    }
    QColor::QColor(local_78,local_24);
    local_50 = QString::fromAscii_helper("background-color: rgb(%1, %2, %3);",0x22);
    local_3c._0_1_ = (QObject)0x20;
    local_8 = 0xd;
    QChar::QChar((QChar *)(local_98 + -0x20));
    uStack_c8 = 0x482a8b;
    uStack_c8 = QColor::red(local_78);
    ppQStack_cc = local_4c;
    uStack_d0 = 0x482a99;
    pQVar14 = (QString *)QString::arg((QString *)&local_50);
    local_3c._0_1_ = (QObject)0x20;
    uStack_d4 = 0x20;
    uStack_d3 = local_3c._1_3_;
    local_8._0_1_ = 0xe;
    uStack_d8 = 0x482aaf;
    QChar::QChar((QChar *)&uStack_d0);
    uStack_d8 = 10;
    uStack_dc = 0;
    iStack_e0 = 0x482abc;
    iStack_e0 = QColor::green(local_78);
    pQStack_e4 = local_68;
    uStack_e8 = 0x482ac9;
    pQVar14 = (QString *)QString::arg(pQVar14);
    local_3c = CONCAT31(local_3c._1_3_,0x20);
    local_8._0_1_ = 0xf;
    QChar::QChar((QChar *)&uStack_e8,local_3c);
    uVar17 = 10;
    uVar16 = 0;
    iVar7 = QColor::blue(local_78);
    pQVar14 = (QString *)QString::arg(pQVar14,local_64,iVar7,uVar16,uVar17);
    local_8 = CONCAT31(local_8._1_3_,0x10);
    QWidget::setStyleSheet(in_ECX,pQVar14);
    QString::~QString(local_64);
    QString::~QString(local_68);
    QString::~QString((QString *)local_4c);
    local_8 = 0xffffffff;
    QString::~QString((QString *)&local_50);
    QAbstractAnimation::start(*(QAbstractAnimation **)(in_ECX + 0x3c),0);
  }
  ExceptionList = local_10;
  return;
}


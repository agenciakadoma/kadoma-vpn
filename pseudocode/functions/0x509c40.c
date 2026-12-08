// rea decompile_all
// name: FUN_00509c40
// address: 0x509c40
// body: available
// range: 0x509c40-0x50a1f4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00509c40(void)

{
  QColor *this;
  void *_Memory;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  QPalette *pQVar8;
  QBrush *pQVar9;
  undefined4 *puVar10;
  QWidget *in_ECX;
  QVariantAnimation *pQVar11;
  QVariant *pQVar12;
  QEasingCurve aQStack_be [2];
  QColor local_b0 [16];
  QColor local_a0 [16];
  QColor local_90 [16];
  QColor local_80 [16];
  QVariant local_70 [16];
  QVariant local_60 [16];
  QVariant local_50 [16];
  QVariant local_40 [16];
  QSizePolicy local_30 [8];
  QWidget *local_28;
  int local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QPalette local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b3b33;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_28 = in_ECX;
  QWidget::setFocusPolicy(in_ECX,0xb);
  QWidget::setFont(in_ECX,(QFont *)(in_ECX + 0x1c));
  local_20 = QString::fromAscii_helper("Switch",6);
  local_8 = 0;
  QObject::setObjectName((QObject *)in_ECX,(QString *)&local_20);
  QString::~QString((QString *)&local_20);
  local_24 = FUN_00595419(0x10);
  local_8 = 1;
  if (local_24 == 0) {
    pQVar1 = (QObject *)0x0;
  }
  else {
    pQVar1 = (QObject *)FUN_00509480(in_ECX);
  }
  local_8 = 0xffffffff;
  if (pQVar1 == (QObject *)0x0) {
    pEVar2 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar1);
  }
  _Memory = *(void **)(in_ECX + 0x108);
  *(QObject **)(in_ECX + 0x10c) = pQVar1;
  *(ExternalRefCountData **)(in_ECX + 0x108) = pEVar2;
  if (_Memory != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      free(_Memory);
    }
  }
  local_24 = FUN_00595419(0x10);
  local_8 = 2;
  if (local_24 == 0) {
    pQVar1 = (QObject *)0x0;
  }
  else {
    pQVar1 = (QObject *)FUN_00509480(in_ECX);
  }
  local_8 = 0xffffffff;
  if (pQVar1 == (QObject *)0x0) {
    pEVar2 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar1);
  }
  local_20 = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x110);
  *(ExternalRefCountData **)(in_ECX + 0x110) = pEVar2;
  *(QObject **)(in_ECX + 0x114) = pQVar1;
  if (local_20 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      free(local_20);
    }
  }
  local_24 = FUN_00595419(0x10);
  local_8 = 3;
  if (local_24 == 0) {
    pQVar1 = (QObject *)0x0;
  }
  else {
    pQVar1 = (QObject *)FUN_00509480(in_ECX);
  }
  local_8 = 0xffffffff;
  if (pQVar1 == (QObject *)0x0) {
    pEVar2 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar2 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar1);
  }
  local_20 = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x118);
  *(ExternalRefCountData **)(in_ECX + 0x118) = pEVar2;
  *(QObject **)(in_ECX + 0x11c) = pQVar1;
  if (local_20 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0();
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      free(local_20);
    }
  }
  QEasingCurve::QEasingCurve(aQStack_be + -6,*(Type *)(in_ECX + 0xf0));
  if (*(int *)(in_ECX + 0x118) != 0) {
    FUN_00433ea0(*(int *)(in_ECX + 0x118) + 4);
  }
  FUN_00509be0(*(undefined4 *)(in_ECX + 0xf4));
  QEasingCurve::QEasingCurve(aQStack_be + -6,*(Type *)(in_ECX + 0xe8));
  if (*(int *)(in_ECX + 0x110) != 0) {
    FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4);
  }
  FUN_00509be0(*(undefined4 *)(in_ECX + 0xec));
  QEasingCurve::QEasingCurve(aQStack_be + -6,*(Type *)(in_ECX + 0xe0));
  if (*(int *)(in_ECX + 0x108) != 0) {
    FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4);
  }
  FUN_00509be0(*(undefined4 *)(in_ECX + 0xe4));
  this = (QColor *)(in_ECX + 0x80);
  iVar4 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
  iVar5 = QColor::blue(this);
  iVar6 = QColor::green(this);
  iVar7 = QColor::red(this);
  QColor::QColor(local_80,iVar7,iVar6,iVar5,iVar4);
  QColor::operator_class_QVariant(local_80);
  local_8 = 4;
  if ((*(int *)(in_ECX + 0x110) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4), *piVar3 == 0)) {
    pQVar11 = (QVariantAnimation *)0x0;
  }
  else {
    pQVar11 = *(QVariantAnimation **)(in_ECX + 0x114);
  }
  QVariantAnimation::setStartValue(pQVar11,local_40);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_40);
  iVar4 = (int)(*(double *)(in_ECX + 0x90) * 255.0);
  iVar5 = QColor::blue(this);
  iVar6 = QColor::green(this);
  iVar7 = QColor::red(this);
  QColor::QColor(local_90,iVar7,iVar6,iVar5,iVar4);
  pQVar12 = local_50;
  QColor::operator_class_QVariant(local_90);
  local_8 = 5;
  if ((*(int *)(in_ECX + 0x110) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x110) + 4,pQVar12), *piVar3 == 0)) {
    pQVar11 = (QVariantAnimation *)0x0;
  }
  else {
    pQVar11 = *(QVariantAnimation **)(in_ECX + 0x114);
  }
  QVariantAnimation::setEndValue(pQVar11,local_50);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_50);
  iVar4 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
  iVar5 = QColor::blue((QColor *)(in_ECX + 0x68));
  iVar6 = QColor::green((QColor *)(in_ECX + 0x68));
  iVar7 = QColor::red((QColor *)(in_ECX + 0x68));
  QColor::QColor(local_a0,iVar7,iVar6,iVar5,iVar4);
  pQVar12 = local_60;
  QColor::operator_class_QVariant(local_a0);
  local_8 = 6;
  if ((*(int *)(in_ECX + 0x108) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar12), *piVar3 == 0)) {
    pQVar11 = (QVariantAnimation *)0x0;
  }
  else {
    pQVar11 = *(QVariantAnimation **)(in_ECX + 0x10c);
  }
  QVariantAnimation::setStartValue(pQVar11,local_60);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_60);
  iVar4 = (int)(*(double *)(in_ECX + 0x78) * 255.0);
  iVar5 = QColor::blue((QColor *)(in_ECX + 0x68));
  iVar6 = QColor::green((QColor *)(in_ECX + 0x68));
  iVar7 = QColor::red((QColor *)(in_ECX + 0x68));
  QColor::QColor(local_b0,iVar7,iVar6,iVar5,iVar4);
  pQVar12 = local_70;
  QColor::operator_class_QVariant(local_b0);
  local_8 = 7;
  if ((*(int *)(in_ECX + 0x108) == 0) ||
     (piVar3 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x108) + 4,pQVar12), *piVar3 == 0)) {
    pQVar11 = (QVariantAnimation *)0x0;
  }
  else {
    pQVar11 = *(QVariantAnimation **)(in_ECX + 0x10c);
  }
  QVariantAnimation::setEndValue(pQVar11,local_70);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_70);
  pQVar8 = QWidget::palette(in_ECX);
  QPalette::QPalette(local_1c,pQVar8);
  local_8 = 8;
  pQVar9 = (QBrush *)QBrush::QBrush((QBrush *)&local_20,(QColor *)(in_ECX + 200),1);
  local_8._0_1_ = 9;
  QPalette::setBrush(local_1c,0,8,pQVar9);
  local_8._0_1_ = 8;
  QBrush::~QBrush((QBrush *)&local_20);
  pQVar9 = (QBrush *)QBrush::QBrush((QBrush *)&local_24,(QColor *)(local_28 + 200),1);
  local_8._0_1_ = 10;
  QPalette::setBrush(local_1c,1,8,pQVar9);
  local_8 = CONCAT31(local_8._1_3_,8);
  QBrush::~QBrush((QBrush *)&local_24);
  QWidget::setPalette(local_28,local_1c);
  puVar10 = (undefined4 *)QSizePolicy::QSizePolicy(local_30,5,0,1);
  QWidget::setSizePolicy(local_28,*puVar10);
  QPalette::~QPalette(local_1c);
  ExceptionList = local_10;
  return;
}


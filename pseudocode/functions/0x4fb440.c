// rea decompile_all
// name: FUN_004fb440
// address: 0x4fb440
// body: available
// range: 0x4fb440-0x4fce0a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fb440(undefined4 param_1,void **param_2,undefined4 param_3,void **param_4,int param_5)

{
  QObject *pQVar1;
  QSettings *this;
  wchar_t wVar2;
  bool bVar3;
  undefined1 uVar4;
  DWORD dwErrCode;
  QObject *pQVar5;
  ExternalRefCountData *pEVar6;
  int *piVar7;
  QToolButton *pQVar8;
  QWidget *pQVar9;
  QVBoxLayout *pQVar10;
  QHBoxLayout *this_00;
  wchar_t *pwVar11;
  int iVar12;
  QString *pQVar13;
  QMargins *pQVar14;
  undefined4 uVar15;
  Connection *pCVar16;
  int iVar17;
  undefined4 *puVar18;
  QObject *in_ECX;
  wchar_t *pwVar19;
  QLabel *pQVar20;
  QBoxLayout *pQVar21;
  QAbstractButton *pQVar22;
  QLayout *pQVar23;
  void **ppvVar24;
  QChar aQStack_1c2 [2];
  undefined1 local_1b4 [40];
  QVariant local_18c [16];
  QVariant local_17c [16];
  QSettings *local_16c;
  Connection local_164 [4];
  QString local_160 [4];
  QTypedArrayData<unsigned_short> *local_15c;
  QString local_158 [4];
  QString local_154 [4];
  QTypedArrayData<unsigned_short> *local_150;
  QTypedArrayData<unsigned_short> *local_14c;
  QTypedArrayData<unsigned_short> *local_148;
  QTypedArrayData<unsigned_short> *local_144;
  QTypedArrayData<unsigned_short> *local_140;
  QTypedArrayData<unsigned_short> *local_13c;
  QString local_138 [4];
  QString local_134 [4];
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  QString local_108 [4];
  int local_104;
  int local_100;
  void **local_fc;
  void **local_f8;
  QObject *local_f4;
  QObject *local_f0;
  QVBoxLayout *local_ec;
  QVBoxLayout *local_e8;
  QTypedArrayData<unsigned_short> *local_e4;
  code *local_e0;
  undefined4 local_dc;
  code *local_d8;
  undefined4 local_d4;
  code *local_d0;
  undefined4 local_cc;
  code *local_c8;
  undefined4 local_c4;
  code *local_c0;
  undefined4 local_bc;
  code *local_b8;
  undefined4 local_b4;
  code *local_b0;
  undefined4 local_ac;
  code *local_a8;
  undefined4 local_a4;
  code *local_a0;
  undefined4 local_9c;
  code *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [16];
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2078;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  ExceptionList = &local_10;
  local_f8 = param_2;
  local_fc = param_4;
  local_e8 = (QVBoxLayout *)0x0;
  FUN_0056eec0(aQStack_1c2 + -6);
  FUN_004f6000(param_1,local_f8,param_3);
  pQVar5 = in_ECX + 0x48;
  *(undefined ***)in_ECX = CNetworkWidget::vftable;
  *(undefined ***)(in_ECX + 8) = CNetworkWidget::vftable;
  *(undefined ***)(in_ECX + 0x18) = CNetworkWidget::vftable;
  local_8 = 0;
  *(int *)pQVar5 = 0;
  if (local_fc == (void **)0x0) {
    ppvVar24 = (void **)0x0;
  }
  else {
    ppvVar24 = local_fc + 2;
    if (ppvVar24 != (void **)0x0) {
      LOCK();
      local_fc[3] = (void *)((int)local_fc[3] + 1);
      UNLOCK();
    }
  }
  LOCK();
  puVar18 = *(undefined4 **)pQVar5;
  *(void ***)pQVar5 = ppvVar24;
  UNLOCK();
  if (puVar18 != (undefined4 *)0x0) {
    LOCK();
    piVar7 = puVar18 + 1;
    iVar12 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar12 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar18)();
      SetLastError(dwErrCode);
    }
  }
  local_f4 = (QObject *)FUN_00595419(0x4c);
  local_8._0_1_ = 2;
  if (local_f4 == (QObject *)0x0) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = (QObject *)FUN_004fce10();
  }
  local_8._0_1_ = 1;
  pQVar1 = in_ECX + 0x4c;
  local_f4 = pQVar1;
  if (pQVar5 == (QObject *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
  }
  *(ExternalRefCountData **)pQVar1 = pEVar6;
  *(QObject **)(in_ECX + 0x50) = pQVar5;
  local_f4 = (QObject *)FUN_00595419(0x24);
  local_8._0_1_ = 4;
  if (local_f4 == (QObject *)0x0) {
    pQVar5 = (QObject *)0x0;
  }
  else if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
    pQVar5 = (QObject *)FUN_004f8380(0);
  }
  else {
    pQVar5 = (QObject *)FUN_004f8380(*(undefined4 *)(in_ECX + 0x50));
  }
  local_8._0_1_ = 3;
  pQVar1 = in_ECX + 0x54;
  local_f0 = pQVar1;
  if (pQVar5 == (QObject *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar5);
  }
  *(ExternalRefCountData **)pQVar1 = pEVar6;
  *(QObject **)(in_ECX + 0x58) = pQVar5;
  pQVar8 = (QToolButton *)FUN_00595419(0x18);
  local_8._0_1_ = 6;
  if (pQVar8 == (QToolButton *)0x0) {
    pQVar8 = (QToolButton *)0x0;
  }
  else {
    local_f0 = (QObject *)pQVar8;
    if ((*(int *)(in_ECX + 0x4c) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar9 = (QWidget *)0x0;
    }
    else {
      pQVar9 = *(QWidget **)(in_ECX + 0x50);
    }
    QToolButton::QToolButton(pQVar8,pQVar9);
    *(undefined ***)pQVar8 = QToolButton::vftable;
    *(undefined ***)(pQVar8 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 5;
  local_f0 = in_ECX + 0x5c;
  if (pQVar8 == (QToolButton *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar8);
  }
  *(ExternalRefCountData **)(in_ECX + 0x5c) = pEVar6;
  *(QToolButton **)(in_ECX + 0x60) = pQVar8;
  pQVar8 = (QToolButton *)FUN_00595419(0x18);
  local_8._0_1_ = 8;
  if (pQVar8 == (QToolButton *)0x0) {
    pQVar8 = (QToolButton *)0x0;
  }
  else {
    local_f0 = (QObject *)pQVar8;
    if ((*(int *)(in_ECX + 0x4c) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar9 = (QWidget *)0x0;
    }
    else {
      pQVar9 = *(QWidget **)(in_ECX + 0x50);
    }
    QToolButton::QToolButton(pQVar8,pQVar9);
    *(undefined ***)pQVar8 = QToolButton::vftable;
    *(undefined ***)(pQVar8 + 8) = QToolButton::vftable;
  }
  local_8._0_1_ = 7;
  local_f0 = in_ECX + 100;
  if (pQVar8 == (QToolButton *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar8);
  }
  *(ExternalRefCountData **)(in_ECX + 100) = pEVar6;
  *(QToolButton **)(in_ECX + 0x68) = pQVar8;
  pQVar9 = (QWidget *)FUN_00595419(0x18);
  local_8._0_1_ = 10;
  if (pQVar9 == (QWidget *)0x0) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    local_f0 = (QObject *)pQVar9;
    QWidget::QWidget(pQVar9);
    *(undefined ***)pQVar9 = QWidget::vftable;
    *(undefined ***)(pQVar9 + 8) = QWidget::vftable;
  }
  local_8._0_1_ = 9;
  local_f0 = in_ECX + 0x6c;
  if (pQVar9 == (QWidget *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar9);
  }
  *(ExternalRefCountData **)(in_ECX + 0x6c) = pEVar6;
  *(QWidget **)(in_ECX + 0x70) = pQVar9;
  pQVar10 = (QVBoxLayout *)FUN_00595419(0x10);
  local_8._0_1_ = 0xc;
  if (pQVar10 == (QVBoxLayout *)0x0) {
    pQVar10 = (QVBoxLayout *)0x0;
  }
  else {
    local_f0 = (QObject *)pQVar10;
    if ((*(int *)(in_ECX + 0x6c) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar9 = (QWidget *)0x0;
    }
    else {
      pQVar9 = *(QWidget **)(in_ECX + 0x70);
    }
    QVBoxLayout::QVBoxLayout(pQVar10,pQVar9);
    *(undefined ***)pQVar10 = QVBoxLayout::vftable;
    *(undefined ***)(pQVar10 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0xb;
  local_f0 = in_ECX + 0x74;
  if (pQVar10 == (QVBoxLayout *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar10);
  }
  *(ExternalRefCountData **)(in_ECX + 0x74) = pEVar6;
  *(QVBoxLayout **)(in_ECX + 0x78) = pQVar10;
  this_00 = (QHBoxLayout *)FUN_00595419(0x10);
  local_8._0_1_ = 0xe;
  if (this_00 == (QHBoxLayout *)0x0) {
    this_00 = (QHBoxLayout *)0x0;
  }
  else {
    local_f0 = (QObject *)this_00;
    if ((*(int *)(in_ECX + 0x4c) == 0) || (piVar7 = (int *)FUN_00433ea0(), *piVar7 == 0)) {
      pQVar9 = (QWidget *)0x0;
    }
    else {
      pQVar9 = *(QWidget **)(in_ECX + 0x50);
    }
    QHBoxLayout::QHBoxLayout(this_00,pQVar9);
    *(undefined ***)this_00 = QHBoxLayout::vftable;
    *(undefined ***)(this_00 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xd;
  local_f0 = in_ECX + 0x7c;
  if (this_00 == (QHBoxLayout *)0x0) {
    pEVar6 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar6 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this_00);
  }
  *(ExternalRefCountData **)(in_ECX + 0x7c) = pEVar6;
  *(QHBoxLayout **)(in_ECX + 0x80) = this_00;
  local_8._0_1_ = 0xf;
  FUN_0056eec0();
  this = (QSettings *)(in_ECX + 0x84);
  local_8._0_1_ = 0x10;
  local_16c = this;
  QSettings::QSettings(this,(QObject *)0x0);
  local_8._0_1_ = 0x11;
  *(undefined ***)this = CNetworkWidgetSettings::vftable;
  local_13c = QString::fromAscii_helper("ui/networks/%1/",0xf);
  local_f0 = (QObject *)CONCAT31(local_f0._1_3_,0x20);
  local_8._0_1_ = 0x12;
  QChar::QChar(aQStack_1c2 + -6,local_f0);
  QString::arg((QString *)&local_13c,in_ECX + 0x8c,local_138,0);
  QString::~QString((QString *)&local_13c);
  QString::~QString(local_138);
  in_ECX[0x90] = (QObject)0x0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  *(undefined4 *)(in_ECX + 0x98) = 0;
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    QString::QString(local_134,(QString *)(in_ECX + 0x2c));
    local_8._0_1_ = 0x15;
    local_e8 = (QVBoxLayout *)0x1;
    pwVar11 = (wchar_t *)QString::toStdWString(local_134);
    local_e8 = (QVBoxLayout *)0x3;
    if (7 < *(uint *)(pwVar11 + 10)) {
      pwVar11 = *(wchar_t **)pwVar11;
    }
    if (pwVar11 == (wchar_t *)0x0) {
      local_1c = 10;
    }
    else {
      pwVar19 = pwVar11;
      do {
        wVar2 = *pwVar19;
        pwVar19 = pwVar19 + 1;
      } while (wVar2 != L'\0');
      local_1c = ((int)pwVar19 - (int)(pwVar11 + 1) >> 1) * 2 + 2;
    }
    local_20 = 0;
    local_24 = L"NULL";
    if (pwVar11 != (wchar_t *)0x0) {
      local_24 = pwVar11;
    }
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9c68,0,2,local_34);
  }
  if (((uint)local_e8 & 2) != 0) {
    local_e8 = (QVBoxLayout *)((uint)local_e8 & 0xfffffffd);
    FUN_0043bd90();
  }
  local_8 = 0x14;
  if (((uint)local_e8 & 1) != 0) {
    local_e8 = (QVBoxLayout *)((uint)local_e8 & 0xfffffffe);
    QString::~QString(local_134);
  }
  if (param_5 == 2) {
    FUN_00501ab0(1);
  }
  local_15c = QString::fromAscii_helper("CNetworkWidget",0xe);
  local_8._0_1_ = 0x16;
  QObject::setObjectName(in_ECX,(QString *)&local_15c);
  QString::~QString((QString *)&local_15c);
  QString::QString(local_154,(QString *)(in_ECX + 0x2c));
  local_8._0_1_ = 0x18;
  QString::fromUtf8((char *)local_108,0x5ea0cc);
  local_e8 = (QVBoxLayout *)((uint)local_e8 | 4);
  QString::append(local_108,local_154);
  FUN_0045fdb0(local_158,local_108,&DAT_005ea0a0);
  QString::operator=((QString *)(in_ECX + 0x30),local_158);
  QString::~QString(local_158);
  QString::~QString(local_108);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString(local_154);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_38,7,0,1);
  QSizePolicy::setHorizontalStretch((QSizePolicy *)&local_38,0);
  QSizePolicy::setVerticalStretch((QSizePolicy *)&local_38,0);
  QWidget::setFocusPolicy((QWidget *)in_ECX,0);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x60);
  }
  QWidget::setFocusPolicy(pQVar9,0);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x58);
  }
  QWidget::setFocusPolicy(pQVar9,0);
  if ((*(int *)(in_ECX + 0x4c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x50);
  }
  QWidget::setFocusProxy((QWidget *)in_ECX,pQVar9);
  local_ec = (QVBoxLayout *)FUN_00595419(0x10,&DAT_010bba89);
  local_8._0_1_ = 0x19;
  if (local_ec == (QVBoxLayout *)0x0) {
    local_e8 = (QVBoxLayout *)0x0;
  }
  else {
    local_e8 = local_ec;
    QVBoxLayout::QVBoxLayout(local_ec,(QWidget *)in_ECX);
    *(undefined ***)local_e8 = QVBoxLayout::vftable;
    *(undefined ***)(local_e8 + 8) = QVBoxLayout::vftable;
  }
  local_8._0_1_ = 0x14;
  if (local_e8 == (QVBoxLayout *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_14c = QString::fromAscii_helper("verticalLayout",0xe);
  local_8._0_1_ = 0x1a;
  QObject::setObjectName((QObject *)local_e8,(QString *)&local_14c);
  local_8._0_1_ = 0x14;
  QString::~QString((QString *)&local_14c);
  iVar12 = FUN_00508f40();
  QBoxLayout::setSpacing((QBoxLayout *)local_e8,(int)((double)iVar12 / 2.67));
  iVar12 = FUN_00508f40();
  iVar12 = (int)((double)iVar12 / 1.6);
  QLayout::setContentsMargins((QLayout *)local_e8,iVar12,iVar12,iVar12,iVar12);
  local_150 = QString::fromAscii_helper("hBox",4);
  local_8 = CONCAT31(local_8._1_3_,0x1b);
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x80);
  }
  QObject::setObjectName(pQVar5,(QString *)&local_150);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString((QString *)&local_150);
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4), *piVar7 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0x80);
  }
  QBoxLayout::setSpacing(pQVar21,0);
  local_148 = QString::fromAscii_helper("Triang",6);
  local_8 = CONCAT31(local_8._1_3_,0x1c);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x60);
  }
  QObject::setObjectName(pQVar5,(QString *)&local_148);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString((QString *)&local_148);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar22 = (QAbstractButton *)0x0;
  }
  else {
    pQVar22 = *(QAbstractButton **)(in_ECX + 0x60);
  }
  QAbstractButton::setCheckable(pQVar22,true);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar22 = (QAbstractButton *)0x0;
  }
  else {
    pQVar22 = *(QAbstractButton **)(in_ECX + 0x60);
  }
  bVar3 = (bool)FUN_005006d0();
  QAbstractButton::setChecked(pQVar22,bVar3);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x60);
  }
  QObject::installEventFilter(pQVar5,in_ECX);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(in_ECX + 0x60);
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4), *piVar7 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0x80);
  }
  QBoxLayout::addWidget(pQVar21,uVar15,0,0);
  local_144 = QString::fromAscii_helper("NetworkName",0xb);
  local_8 = CONCAT31(local_8._1_3_,0x1d);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x58);
  }
  QObject::setObjectName(pQVar5,(QString *)&local_144);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString((QString *)&local_144);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x58);
  }
  QWidget::setSizePolicy(pQVar9,local_38);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x58);
  }
  QObject::installEventFilter(pQVar5,in_ECX);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar20 = (QLabel *)0x0;
  }
  else {
    pQVar20 = *(QLabel **)(in_ECX + 0x58);
  }
  QLabel::setTextFormat(pQVar20,0);
  LOCK();
  if (*(int *)(in_ECX + 0x48) == 0) {
    *(int *)(in_ECX + 0x48) = 0;
  }
  UNLOCK();
  pQVar13 = (QString *)FUN_0056eec0(local_160);
  local_8 = CONCAT31(local_8._1_3_,0x1e);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar20 = (QLabel *)0x0;
  }
  else {
    pQVar20 = *(QLabel **)(in_ECX + 0x58);
  }
  QLabel::setText(pQVar20,pQVar13);
  local_8._0_1_ = 0x14;
  QString::~QString(local_160);
  QVariant::QVariant(local_17c,"false");
  local_8 = CONCAT31(local_8._1_3_,0x1f);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x58);
  }
  QObject::setProperty(pQVar5,"disabled",local_17c);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QVariant::~QVariant(local_17c);
  if ((*(int *)pQVar1 == 0) || (piVar7 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar7 == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(in_ECX + 0x58);
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4), *piVar7 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0x80);
  }
  QBoxLayout::addWidget(pQVar21,uVar15,0,0);
  local_140 = QString::fromAscii_helper("AdvancedDots",0xc);
  local_8 = CONCAT31(local_8._1_3_,0x20);
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x68);
  }
  QObject::setObjectName(pQVar5,(QString *)&local_140);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString((QString *)&local_140);
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar7 == 0)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(in_ECX + 0x68);
  }
  iVar12 = *piVar7;
  uVar4 = FUN_0057c7c0();
  (**(code **)(iVar12 + 0x2c))(uVar4);
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x68);
  }
  QObject::installEventFilter(pQVar5,in_ECX);
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar7 == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(in_ECX + 0x68);
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x7c) + 4), *piVar7 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0x80);
  }
  QBoxLayout::addWidget(pQVar21,uVar15,0,0);
  if ((*(int *)(in_ECX + 0x4c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x50);
  }
  QWidget::setContextMenuPolicy(pQVar9,3);
  if ((*(int *)(in_ECX + 0x4c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x50);
  }
  QObject::installEventFilter(pQVar5,in_ECX);
  if ((*(int *)(in_ECX + 0x4c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4), *piVar7 == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(in_ECX + 0x50);
  }
  pQVar10 = local_e8;
  QBoxLayout::addWidget((QBoxLayout *)local_e8,uVar15,0,0);
  local_e4 = QString::fromAscii_helper("NodesContainer",0xe);
  local_8 = CONCAT31(local_8._1_3_,0x21);
  if ((*(int *)(in_ECX + 0x6c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x6c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x70);
  }
  QObject::setObjectName(pQVar5,(QString *)&local_e4);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QString::~QString((QString *)&local_e4);
  if ((*(int *)(in_ECX + 0x74) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4), *piVar7 == 0)) {
    pQVar23 = (QLayout *)0x0;
  }
  else {
    pQVar23 = *(QLayout **)(in_ECX + 0x78);
  }
  QLayout::setSizeConstraint(pQVar23,5);
  if ((*(int *)(in_ECX + 0x74) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4), *piVar7 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0x78);
  }
  QBoxLayout::setSpacing(pQVar21,0);
  if ((*(int *)(in_ECX + 0x74) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x74) + 4), *piVar7 == 0)) {
    pQVar23 = (QLayout *)0x0;
  }
  else {
    pQVar23 = *(QLayout **)(in_ECX + 0x78);
  }
  pQVar14 = (QMargins *)FUN_004f6470(local_1b4);
  QLayout::setContentsMargins(pQVar23,pQVar14);
  if ((*(int *)(in_ECX + 0x6c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x6c) + 4), *piVar7 == 0)) {
    uVar15 = 0;
  }
  else {
    uVar15 = *(undefined4 *)(in_ECX + 0x70);
  }
  QBoxLayout::addWidget((QBoxLayout *)pQVar10,uVar15,0,0);
  QBoxLayout::addSpacing((QBoxLayout *)pQVar10,0);
  if ((*(int *)(in_ECX + 0x6c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x6c) + 4), *piVar7 == 0)) {
    pQVar9 = (QWidget *)0x0;
  }
  else {
    pQVar9 = *(QWidget **)(in_ECX + 0x70);
  }
  QWidget::setEnabled(pQVar9,false);
  if ((*(int *)(in_ECX + 0x6c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x6c) + 4), *piVar7 == 0)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(in_ECX + 0x70);
  }
  (**(code **)(*piVar7 + 0x2c))(0);
  QVariant::QVariant(local_18c,true);
  local_8 = CONCAT31(local_8._1_3_,0x22);
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    pQVar5 = (QObject *)0x0;
  }
  else {
    pQVar5 = *(QObject **)(in_ECX + 0x60);
  }
  QObject::setProperty(pQVar5,"show",local_18c);
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QVariant::~QVariant(local_18c);
  FUN_004fe280();
  FUN_00500830();
  if ((*(int *)(in_ECX + 0x5c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x5c) + 4), *piVar7 == 0)) {
    ppvVar24 = (void **)0x0;
  }
  else {
    ppvVar24 = *(void ***)(in_ECX + 0x60);
  }
  local_e0 = FUN_00500810;
  local_dc = 0;
  local_50 = clicked_exref;
  local_4c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_005005c0;
    *(code **)((int)local_ec + 8) = local_e0;
    *(undefined4 *)((int)local_ec + 0xc) = local_dc;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_10c,ppvVar24,(QObject *)&local_50,(void **)in_ECX,
             (QSlotObjectBase *)&local_e0,(ConnectionType)puVar18,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x23;
  if (local_10c != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_10c);
  }
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QMetaObject::Connection::~Connection((Connection *)&local_10c);
  if ((*(int *)(in_ECX + 0x4c) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x4c) + 4), *piVar7 == 0)) {
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
  }
  else {
    local_e4 = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x50);
  }
  local_d8 = FUN_00501720;
  local_d4 = 0;
  local_48 = customContextMenuRequested_exref;
  local_44 = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_00500250;
    *(code **)((int)local_ec + 8) = local_d8;
    *(undefined4 *)((int)local_ec + 0xc) = local_d4;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_110,(void **)local_e4,(QObject *)&local_48,(void **)in_ECX,
             (QSlotObjectBase *)&local_d8,(ConnectionType)puVar18,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x24;
  if (local_110 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_110);
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_110);
  pCVar16 = (Connection *)FUN_004fb250(local_164);
  local_8._0_1_ = 0x25;
  if (*(int *)pCVar16 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar16);
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection(local_164);
  pCVar16 = (Connection *)FUN_004fb250(&local_f4);
  local_8._0_1_ = 0x26;
  if (*(int *)pCVar16 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar16);
  }
  local_8 = CONCAT31(local_8._1_3_,0x14);
  QMetaObject::Connection::~Connection((Connection *)&local_f4);
  if ((*(int *)(in_ECX + 100) == 0) ||
     (piVar7 = (int *)FUN_00433ea0(*(int *)(in_ECX + 100) + 4), *piVar7 == 0)) {
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
  }
  else {
    local_e4 = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x68);
  }
  local_d0 = FUN_005016a0;
  local_cc = 0;
  local_58 = clicked_exref;
  local_54 = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_00500550;
    *(code **)((int)local_ec + 8) = local_d0;
    *(undefined4 *)((int)local_ec + 0xc) = local_cc;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_104,(void **)local_e4,(QObject *)&local_58,(void **)in_ECX,
             (QSlotObjectBase *)&local_d0,(ConnectionType)puVar18,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x27;
  if (local_104 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_104);
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_104);
  local_c8 = FUN_00500830;
  local_c4 = 0;
  local_40 = FUN_0051bf50;
  local_3c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_00500550;
    *(code **)((int)local_ec + 8) = local_c8;
    *(undefined4 *)((int)local_ec + 0xc) = local_c4;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_114,local_f8,(QObject *)&local_40,(void **)in_ECX,
             (QSlotObjectBase *)&local_c8,(ConnectionType)puVar18,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x28;
  if (local_114 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_114);
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_114);
  local_60 = FUN_0051bfa0;
  local_5c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0xc);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_005000c0;
    *(QObject **)((int)local_ec + 8) = in_ECX;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_118,local_f8,(QObject *)&local_60,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x29);
  if (local_118 == 0) {
LAB_004fc749:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_118);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fc749;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_118);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_68 = FUN_0051c020;
  local_64 = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0xc);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_005001b0;
    *(QObject **)((int)local_ec + 8) = in_ECX;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_11c,local_f8,(QObject *)&local_68,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2b);
  if (local_11c == 0) {
LAB_004fc7ec:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_11c);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fc7ec;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_11c);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  iVar17 = 0;
  LOCK();
  iVar12 = *(int *)(in_ECX + 0x48);
  if (iVar12 == 0) {
    *(int *)(in_ECX + 0x48) = 0;
  }
  else {
    iVar17 = iVar12;
  }
  UNLOCK();
  if (iVar17 == 0) {
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
  }
  else {
    local_e4 = (QTypedArrayData<unsigned_short> *)(iVar17 + -8);
  }
  local_70 = FUN_005715f0;
  local_6c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0xc);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_004ffec0;
    *(QObject **)((int)local_ec + 8) = in_ECX;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_f8,(void **)local_e4,(QObject *)&local_70,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2c);
  if (local_f8 == (void **)0x0) {
LAB_004fc8b3:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_f8);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fc8b3;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_f8);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_78 = FUN_00571610;
  local_74 = 0;
  local_f4 = (QObject *)FUN_004fd430();
  local_ec = (QVBoxLayout *)FUN_0059547c(0xc);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_004ffca0;
    *(QObject **)((int)local_ec + 8) = in_ECX;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_120,(void **)local_f4,(QObject *)&local_78,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2d);
  if (local_120 == 0) {
LAB_004fc964:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_120);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fc964;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_120);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_c0 = FUN_00500c20;
  local_bc = 0;
  local_80 = FUN_0051b090;
  local_7c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_005002c0;
    *(code **)((int)local_ec + 8) = local_c0;
    *(undefined4 *)((int)local_ec + 0xc) = local_bc;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_124,(void **)&DAT_0112dff8,(QObject *)&local_80,(void **)in_ECX,
             (QSlotObjectBase *)&local_c0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2e);
  if (local_124 == 0) {
LAB_004fca2e:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_124);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fca2e;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_124);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_b8 = FUN_005009b0;
  local_b4 = 0;
  local_88 = FUN_005716d0;
  local_84 = 0;
  local_f4 = (QObject *)FUN_004fd430();
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_005004c0;
    *(code **)((int)local_ec + 8) = local_b8;
    *(undefined4 *)((int)local_ec + 0xc) = local_b4;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_128,(void **)local_f4,(QObject *)&local_88,(void **)in_ECX,
             (QSlotObjectBase *)&local_b8,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2f);
  if (local_128 == 0) {
LAB_004fcb0d:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_128);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fcb0d;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_128);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_b0 = FUN_00500f90;
  local_ac = 0;
  local_a0 = FUN_005869b0;
  local_9c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_00500340;
    *(code **)((int)local_ec + 8) = local_b0;
    *(undefined4 *)((int)local_ec + 0xc) = local_ac;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_12c,local_fc,(QObject *)&local_a0,(void **)in_ECX,
             (QSlotObjectBase *)&local_b0,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x31);
  if (local_12c == 0) {
LAB_004fcbe1:
    local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_12c);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (!bVar3) goto LAB_004fcbe1;
  }
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_12c);
  if (local_e4 == (QTypedArrayData<unsigned_short> *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_a8 = FUN_004fe280;
  local_a4 = 0;
  local_90 = FUN_005715a0;
  local_8c = 0;
  local_ec = (QVBoxLayout *)FUN_0059547c(0x10);
  if (local_ec == (QVBoxLayout *)0x0) {
    puVar18 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_ec = 1;
    *(code **)((int)local_ec + 4) = FUN_00500550;
    *(code **)((int)local_ec + 8) = local_a8;
    *(undefined4 *)((int)local_ec + 0xc) = local_a4;
    puVar18 = (undefined4 *)local_ec;
  }
  QObject::connectImpl
            ((QObject *)&local_130,local_fc,(QObject *)&local_90,(void **)in_ECX,
             (QSlotObjectBase *)&local_a8,(ConnectionType)puVar18,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x33);
  if (local_130 != 0) {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_130);
    local_e4 = (QTypedArrayData<unsigned_short> *)0x0;
    if (bVar3) goto LAB_004fccbf;
  }
  local_e4 = (QTypedArrayData<unsigned_short> *)0xffffffff;
LAB_004fccbf:
  local_8._0_1_ = 0x14;
  QMetaObject::Connection::~Connection((Connection *)&local_130);
  if (local_e4 != (QTypedArrayData<unsigned_short> *)0xffffffff) {
    local_98 = FUN_0051f8a0;
    local_94 = 0;
    if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de90) &&
       (FUN_005955e4(&DAT_0112de90), DAT_0112de90 == -1)) {
      local_8._0_1_ = 0x34;
      _DAT_0112de84 = FUN_00491100();
      _DAT_0112de88 = FUN_0043d200();
      _DAT_0112de8c = 0;
      local_8._0_1_ = 0x14;
      FUN_0059559a(&DAT_0112de90);
    }
    local_ec = (QVBoxLayout *)FUN_0059547c(0xc);
    if (local_ec == (QVBoxLayout *)0x0) {
      puVar18 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)local_ec = 1;
      *(code **)((int)local_ec + 4) = FUN_004ffdf0;
      *(QObject **)((int)local_ec + 8) = in_ECX;
      puVar18 = (undefined4 *)local_ec;
    }
    QObject::connectImpl
              ((QObject *)&local_100,(void **)&DAT_01130198,(QObject *)&local_98,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar18,(int *)0x2,
               (QMetaObject *)&DAT_0112de84);
    local_8 = CONCAT31(local_8._1_3_,0x35);
    if ((local_100 == 0) ||
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_100), !bVar3)) {
      iVar12 = -1;
    }
    else {
      iVar12 = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,0x14);
    QMetaObject::Connection::~Connection((Connection *)&local_100);
    if (iVar12 != -1) {
      QWidget::hide((QWidget *)in_ECX);
    }
  }
  ExceptionList = local_10;
  return;
}


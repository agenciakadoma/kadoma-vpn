// rea decompile_all
// name: FUN_00501e30
// address: 0x501e30
// body: available
// range: 0x501e30-0x503c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00501e30(undefined4 param_1,undefined4 param_2,void **param_3,void **param_4,int param_5,
                 QObject *param_6)

{
  char cVar1;
  wchar_t wVar2;
  bool bVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  QSvgWidget *pQVar8;
  ExternalRefCountData *pEVar9;
  QObject *pQVar10;
  wchar_t *pwVar11;
  int *piVar12;
  QString *pQVar13;
  QSvgRenderer *pQVar14;
  Connection *this;
  QSize *this_00;
  char *pcVar15;
  int iVar16;
  code *pcVar17;
  QWidget *in_ECX;
  wchar_t *pwVar18;
  QLabel *pQVar19;
  QLayout *this_01;
  QWidget *pQVar20;
  QBoxLayout *pQVar21;
  QWidget *pQVar22;
  void **ppvVar23;
  char *pcVar24;
  char *pcVar25;
  QString aQStack_24e [2];
  undefined1 local_228 [8];
  undefined1 local_220 [32];
  undefined **local_200;
  QString local_1fc [4];
  undefined **local_1f8;
  QString local_1f4 [4];
  QString local_1f0 [4];
  QString local_1ec [4];
  QTypedArrayData<unsigned_short> *local_1e8;
  QString local_1e4 [4];
  QTypedArrayData<unsigned_short> *local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  QString local_1b4 [4];
  QString local_1b0 [4];
  QObject *local_1ac;
  void **local_1a8;
  int local_1a4;
  void **local_1a0;
  QObject *local_19c;
  void **local_198;
  uint local_194;
  QLabel *local_190;
  QObject *local_18c;
  code *local_188;
  undefined4 local_184;
  code *local_180;
  undefined4 local_17c;
  code *local_178;
  undefined4 local_174;
  code *local_170;
  undefined4 local_16c;
  code *local_168;
  undefined4 local_164;
  code *local_160;
  undefined4 local_15c;
  code *local_158;
  undefined4 local_154;
  code *local_150;
  undefined4 local_14c;
  code *local_148;
  undefined4 local_144;
  code *local_140;
  undefined4 local_13c;
  code *local_138;
  undefined4 local_134;
  code *local_130;
  undefined4 local_12c;
  code *local_128;
  undefined4 local_124;
  QSvgWidget *local_120;
  QSizePolicy local_11c [4];
  code *local_118;
  undefined4 local_114;
  code *local_110;
  undefined4 local_10c;
  code *local_108;
  undefined4 local_104;
  code *local_100;
  undefined4 local_fc;
  code *local_f8;
  undefined4 local_f4;
  code *local_f0;
  undefined4 local_ec;
  code *local_e8;
  undefined4 local_e4;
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
  QFont local_a8 [8];
  char *local_a0;
  QTypedArrayData<unsigned_short> *local_9c;
  undefined **local_98;
  undefined4 local_94;
  QWidget *local_90;
  QTypedArrayData<unsigned_short> *local_8c;
  undefined4 *local_88;
  undefined1 local_84 [16];
  wchar_t *local_74;
  undefined4 local_70;
  QObject *local_6c;
  undefined4 local_68;
  undefined ***local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  QObject *local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  QTypedArrayData<unsigned_short> **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  QWidget **local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  QTypedArrayData<unsigned_short> **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b2deb;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_84 + 0x80);
  ExceptionList = &local_10;
  local_1a8 = param_4;
  local_1a4 = param_5;
  local_1ac = param_6;
  local_194 = 0;
  local_1a0 = param_3 + 4;
  local_198 = param_3;
  iVar4 = FUN_0056bc90();
  local_8 = 0;
  QString::QString(aQStack_24e + -6,(QString *)(iVar4 + 4));
  FUN_004f5f30(param_1,param_2);
  local_98 = FamRT::CUniversalString::vftable;
  QString::~QString((QString *)&local_94);
  pQVar22 = in_ECX + 0x48;
  *(undefined ***)in_ECX = CNodeWidget::vftable;
  *(undefined ***)(in_ECX + 8) = CNodeWidget::vftable;
  *(undefined ***)(in_ECX + 0x18) = CNodeWidget::vftable;
  *(int *)pQVar22 = 0;
  if (local_198 == (void **)0x0) {
    ppvVar23 = (void **)0x0;
  }
  else {
    ppvVar23 = local_198 + 2;
    if (ppvVar23 != (void **)0x0) {
      LOCK();
      local_198[3] = (void *)((int)local_198[3] + 1);
      UNLOCK();
    }
  }
  LOCK();
  puVar6 = *(undefined4 **)pQVar22;
  *(void ***)pQVar22 = ppvVar23;
  pcVar17 = GetLastError_exref;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar12 = puVar6 + 1;
    iVar4 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar6)();
      SetLastError(DVar5);
      pcVar17 = GetLastError_exref;
    }
  }
  pQVar22 = in_ECX + 0x4c;
  *(int *)pQVar22 = 0;
  if (local_1a8 == (void **)0x0) {
    ppvVar23 = (void **)0x0;
  }
  else {
    ppvVar23 = local_1a8 + 2;
    if (ppvVar23 != (void **)0x0) {
      LOCK();
      local_1a8[3] = (void *)((int)local_1a8[3] + 1);
      UNLOCK();
    }
  }
  LOCK();
  puVar6 = *(undefined4 **)pQVar22;
  *(void ***)pQVar22 = ppvVar23;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar12 = puVar6 + 1;
    iVar4 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar5 = (*pcVar17)();
      (**(code **)*puVar6)();
      SetLastError(DVar5);
    }
  }
  pQVar22 = in_ECX + 0x50;
  *(int *)pQVar22 = 0;
  if (local_1a4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = local_1a4 + 8;
    if (iVar4 != 0) {
      LOCK();
      *(int *)(local_1a4 + 0xc) = *(int *)(local_1a4 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  puVar6 = *(undefined4 **)pQVar22;
  *(int *)pQVar22 = iVar4;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar12 = puVar6 + 1;
    iVar4 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar6)();
      SetLastError(DVar5);
    }
  }
  local_8._0_1_ = 5;
  FUN_0056eec0();
  puVar6 = (undefined4 *)FUN_0056bfe0();
  uVar7 = puVar6[1];
  *(undefined4 *)(in_ECX + 0x58) = *puVar6;
  *(undefined4 *)(in_ECX + 0x5c) = uVar7;
  iVar4 = FUN_0056bc90();
  QString::QString((QString *)(in_ECX + 0x60),(QString *)(iVar4 + 4));
  local_98 = FamRT::CUniversalString::vftable;
  QString::~QString((QString *)&local_94);
  uVar7 = FUN_005822f0();
  *(undefined4 *)(in_ECX + 100) = uVar7;
  uVar7 = FUN_00580400();
  *(undefined4 *)(in_ECX + 0x68) = uVar7;
  uVar7 = FUN_0057e980();
  *(undefined4 *)(in_ECX + 0x6c) = uVar7;
  FUN_0057f8b0(in_ECX + 0x70);
  pQVar8 = (QSvgWidget *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 8;
  if (pQVar8 == (QSvgWidget *)0x0) {
    pQVar8 = (QSvgWidget *)0x0;
  }
  else {
    local_120 = pQVar8;
    QSvgWidget::QSvgWidget(pQVar8,in_ECX);
    *(undefined ***)pQVar8 = QSvgWidget::vftable;
    *(undefined ***)(pQVar8 + 8) = QSvgWidget::vftable;
  }
  local_8._0_1_ = 7;
  pQVar22 = in_ECX + 0x78;
  local_120 = (QSvgWidget *)pQVar22;
  if (pQVar8 == (QSvgWidget *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)pQVar8);
  }
  *(ExternalRefCountData **)pQVar22 = pEVar9;
  *(QSvgWidget **)(in_ECX + 0x7c) = pQVar8;
  QString::QString((QString *)(in_ECX + 0x80));
  local_120 = (QSvgWidget *)FUN_00595419(0x24,&DAT_010bba89);
  local_8._0_1_ = 0xb;
  if (local_120 == (QSvgWidget *)0x0) {
    local_19c = (QObject *)0x0;
  }
  else {
    local_19c = (QObject *)FUN_004f8380(in_ECX,1);
  }
  pQVar20 = in_ECX + 0x84;
  local_8._0_1_ = 10;
  local_120 = (QSvgWidget *)pQVar20;
  if (local_19c == (QObject *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(local_19c);
  }
  *(ExternalRefCountData **)pQVar20 = pEVar9;
  *(QObject **)(in_ECX + 0x88) = local_19c;
  pQVar10 = (QObject *)FUN_00595419(0x18,&DAT_010bba89);
  local_8._0_1_ = 0xd;
  if (pQVar10 == (QObject *)0x0) {
    pQVar10 = (QObject *)0x0;
    local_190 = (QLabel *)0x0;
  }
  else {
    local_190 = (QLabel *)pQVar10;
    local_120 = (QSvgWidget *)pQVar10;
    QLabel::QLabel((QLabel *)pQVar10);
    *(undefined ***)pQVar10 = QLabel::vftable;
    *(undefined ***)(pQVar10 + 8) = QLabel::vftable;
  }
  local_8._0_1_ = 0xc;
  pQVar20 = in_ECX + 0x8c;
  if (pQVar10 == (QObject *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
    pQVar19 = (QLabel *)0x0;
  }
  else {
    local_120 = (QSvgWidget *)pQVar20;
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(pQVar10);
    pQVar19 = local_190;
  }
  *(ExternalRefCountData **)pQVar20 = pEVar9;
  *(QLabel **)(in_ECX + 0x90) = pQVar19;
  local_120 = (QSvgWidget *)(in_ECX + 0x98);
  local_8._0_1_ = 0xe;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  if (local_1ac == (QObject *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef(local_1ac);
  }
  *(ExternalRefCountData **)(in_ECX + 0x98) = pEVar9;
  *(QObject **)(in_ECX + 0x9c) = local_1ac;
  local_190 = (QLabel *)FUN_00595419(0x10,&DAT_010bba89);
  local_8._0_1_ = 0x10;
  if (local_190 == (QLabel *)0x0) {
    local_190 = (QLabel *)0x0;
  }
  else {
    local_120 = (QSvgWidget *)local_190;
    QHBoxLayout::QHBoxLayout((QHBoxLayout *)local_190,in_ECX);
    *(undefined ***)local_190 = QHBoxLayout::vftable;
    *(undefined ***)(local_190 + 8) = QHBoxLayout::vftable;
  }
  local_8._0_1_ = 0xf;
  local_120 = (QSvgWidget *)(in_ECX + 0xa0);
  if (local_190 == (QLabel *)0x0) {
    pEVar9 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar9 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)local_190);
  }
  *(ExternalRefCountData **)(in_ECX + 0xa0) = pEVar9;
  *(QLabel **)(in_ECX + 0xa4) = local_190;
  local_8._0_1_ = 0x11;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_190 = (QLabel *)QString::toStdWString((QString *)(in_ECX + 0x60));
    local_8._0_1_ = 0x12;
    local_194 = 1;
    pwVar11 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x54));
    local_194 = 3;
    if (7 < *(uint *)(local_190 + 0x14)) {
      local_190 = *(QLabel **)local_190;
    }
    if (7 < *(uint *)(pwVar11 + 10)) {
      pwVar11 = *(wchar_t **)pwVar11;
    }
    local_9c = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x6c);
    local_94 = *(undefined4 *)(in_ECX + 0x5c);
    local_90 = *(QWidget **)(in_ECX + 0x68);
    local_8c = *(QTypedArrayData<unsigned_short> **)(in_ECX + 100);
    local_98 = *(undefined ***)(in_ECX + 0x58);
    if (pwVar11 == (wchar_t *)0x0) {
      local_19c = (QObject *)0xa;
    }
    else {
      local_18c = (QObject *)(pwVar11 + 1);
      pwVar18 = pwVar11;
      do {
        wVar2 = *pwVar18;
        pwVar18 = pwVar18 + 1;
      } while (wVar2 != L'\0');
      local_19c = (QObject *)(((int)pwVar18 - (int)local_18c >> 1) * 2 + 2);
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_74 = L"NULL";
    if (pwVar11 != (wchar_t *)0x0) {
      local_74 = pwVar11;
    }
    local_5c = 8;
    local_6c = local_19c;
    local_64 = &local_98;
    local_58 = 0;
    if (local_190 == (QLabel *)0x0) {
      local_4c = 10;
    }
    else {
      local_18c = (QObject *)(local_190 + 2);
      pQVar19 = local_190;
      do {
        wVar2 = *(wchar_t *)pQVar19;
        pQVar19 = pQVar19 + 2;
      } while (wVar2 != L'\0');
      local_4c = ((int)pQVar19 - (int)local_18c >> 1) * 2 + 2;
    }
    local_44 = &local_8c;
    local_50 = 0;
    local_54 = (QObject *)L"NULL";
    if (local_190 != (QLabel *)0x0) {
      local_54 = (QObject *)local_190;
    }
    local_34 = &local_90;
    local_24 = &local_9c;
    local_48 = 0;
    local_40 = 0;
    local_3c = 4;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005ea148,0,7,local_84);
  }
  if ((local_194 & 2) != 0) {
    local_194 = local_194 & 0xfffffffd;
    FUN_0043bd90();
  }
  local_8 = 0x11;
  if ((local_194 & 1) != 0) {
    local_194 = local_194 & 0xfffffffe;
    FUN_0043bd90();
  }
  QWidget::setContextMenuPolicy(in_ECX,3);
  QFont::QFont(local_a8);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QFont::setPointSize(local_a8,9);
  QFont::setBold(local_a8,true);
  QFont::setWeight(local_a8,0x32);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x7c);
  }
  QWidget::setFocusPolicy(pQVar22,0);
  if ((*(int *)(in_ECX + 0x84) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4), *piVar12 == 0)) {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x88);
  }
  QWidget::setFocusPolicy(pQVar22,0);
  if ((*(int *)pQVar20 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar20 + 4), *piVar12 == 0))
  {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x90);
  }
  QWidget::setFocusPolicy(pQVar22,0);
  QWidget::setFocusPolicy(in_ECX,1);
  QWidget::setSizePolicy(in_ECX,5,0);
  local_1e8 = QString::fromAscii_helper("CNodeWidget",0xb);
  local_8._0_1_ = 0x14;
  QObject::setObjectName((QObject *)in_ECX,(QString *)&local_1e8);
  QString::~QString((QString *)&local_1e8);
  iVar4 = FUN_0056bc90(&local_1f8);
  local_8._0_1_ = 0x15;
  pQVar13 = (QString *)FUN_0056eec0(local_1f0);
  local_8._0_1_ = 0x17;
  QString::fromUtf8((char *)local_1b4,0x5ea34c);
  local_194 = local_194 | 4;
  QString::append(local_1b4,pQVar13);
  local_8._0_1_ = 0x18;
  QString::QString(local_1b0,local_1b4);
  local_194 = local_194 | 8;
  pQVar13 = (QString *)QString::fromUtf8((char *)local_1ec,0x5ea348);
  local_8._0_1_ = 0x19;
  QString::append(local_1b0,pQVar13);
  QString::~QString(local_1ec);
  local_8._0_1_ = 0x1a;
  QString::QString((QString *)&local_190,local_1b0);
  local_194 = local_194 | 0x10;
  QString::append((QString *)&local_190,(QString *)(iVar4 + 4));
  FUN_0045fdb0(local_1e4,&local_190,&DAT_005ea0a0);
  QString::operator=((QString *)(in_ECX + 0x30),local_1e4);
  QString::~QString(local_1e4);
  QString::~QString((QString *)&local_190);
  QString::~QString(local_1b0);
  QString::~QString(local_1b4);
  QString::~QString(local_1f0);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  local_1f8 = FamRT::CUniversalString::vftable;
  QString::~QString(local_1f4);
  QSizePolicy::QSizePolicy(local_11c,5,0,1);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x7c);
  }
  QWidget::setSizePolicy(pQVar22,0,0);
  QObject::installEventFilter((QObject *)in_ECX,(QObject *)in_ECX);
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    this_01 = (QLayout *)0x0;
  }
  else {
    this_01 = *(QLayout **)(in_ECX + 0xa4);
  }
  QLayout::setSizeConstraint(this_01,4);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x7c);
  }
  iVar4 = FUN_00508f40(uVar7);
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::setSpacing(pQVar21,(int)((double)iVar4 / 2.67));
  local_1e0 = QString::fromAscii_helper("StatusWidget",0xc);
  local_8 = CONCAT31(local_8._1_3_,0x1b);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x7c);
  }
  QObject::setObjectName(pQVar10,(QString *)&local_1e0);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QString::~QString((QString *)&local_1e0);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar8 = (QSvgWidget *)0x0;
  }
  else {
    pQVar8 = *(QSvgWidget **)(in_ECX + 0x7c);
  }
  iVar4 = 0x1e;
  pQVar14 = QSvgWidget::renderer(pQVar8);
  QSvgRenderer::setFramesPerSecond(pQVar14,iVar4);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x7c);
  }
  iVar4 = FUN_00508f40(uVar7);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x7c);
  }
  QWidget::setFixedSize(pQVar22,(int)((double)iVar4 * 2.25),(int)((double)iVar4 * 2.25));
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x7c);
  }
  QWidget::setAttribute(pQVar22,0x4a,true);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x7c);
  }
  QObject::installEventFilter(pQVar10,(QObject *)in_ECX);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pcVar15 = (char *)0x0;
  }
  else {
    pcVar15 = *(char **)(in_ECX + 0x7c);
  }
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    pQVar8 = (QSvgWidget *)0x0;
  }
  else {
    pQVar8 = *(QSvgWidget **)(in_ECX + 0x7c);
  }
  pcVar25 = "1repaint()";
  pcVar24 = "2repaintNeeded()";
  pQVar14 = QSvgWidget::renderer(pQVar8);
  this = (Connection *)
         QObject::connect((QObject *)&local_1c4,(char *)pQVar14,(QObject *)pcVar24,pcVar15,
                          (ConnectionType)pcVar25);
  local_8._0_1_ = 0x1c;
  if (*(int *)this != 0) {
    QMetaObject::Connection::isConnected_helper(this);
  }
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QMetaObject::Connection::~Connection((Connection *)&local_1c4);
  if ((*(int *)(in_ECX + 0x78) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x78) + 4), *piVar12 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x7c);
  }
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::addWidget(pQVar21,uVar7,0,0);
  local_9c = QString::fromAscii_helper("NodeName",8);
  pQVar22 = in_ECX + 0x84;
  local_8 = CONCAT31(local_8._1_3_,0x1d);
  if ((*(int *)(in_ECX + 0x84) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4), *piVar12 == 0)) {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x88);
  }
  QObject::setObjectName(pQVar10,(QString *)&local_9c);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QString::~QString((QString *)&local_9c);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar19 = (QLabel *)0x0;
  }
  else {
    pQVar19 = *(QLabel **)(in_ECX + 0x88);
  }
  QLabel::setTextFormat(pQVar19,0);
  local_1c4 = FUN_0056bc90(&local_200);
  local_8 = CONCAT31(local_8._1_3_,0x1e);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar19 = (QLabel *)0x0;
  }
  else {
    pQVar19 = *(QLabel **)(in_ECX + 0x88);
  }
  QLabel::setText(pQVar19,(QString *)(local_1c4 + 4));
  local_8 = CONCAT31(local_8._1_3_,0x13);
  local_200 = FamRT::CUniversalString::vftable;
  QString::~QString(local_1fc);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x88);
  }
  QObject::installEventFilter(pQVar10,(QObject *)in_ECX);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_a0,7,0,1);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar20 = (QWidget *)0x0;
  }
  else {
    pQVar20 = *(QWidget **)(in_ECX + 0x88);
  }
  QWidget::setSizePolicy(pQVar20,local_a0);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x88);
  }
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::addWidget(pQVar21,uVar7,0,0);
  local_90 = (QWidget *)QString::fromAscii_helper("AddressWidget",0xd);
  pQVar22 = in_ECX + 0x8c;
  local_8 = CONCAT31(local_8._1_3_,0x1f);
  if ((*(int *)(in_ECX + 0x8c) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x8c) + 4), *piVar12 == 0)) {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x90);
  }
  QObject::setObjectName(pQVar10,(QString *)&local_90);
  local_8._0_1_ = 0x13;
  QString::~QString((QString *)&local_90);
  local_8c = QString::fromAscii_helper("26.000.000.000",0xe);
  local_8 = CONCAT31(local_8._1_3_,0x20);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar19 = (QLabel *)0x0;
  }
  else {
    pQVar19 = *(QLabel **)(in_ECX + 0x90);
  }
  QLabel::setText(pQVar19,(QString *)&local_8c);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QString::~QString((QString *)&local_8c);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    local_8c = (QTypedArrayData<unsigned_short> *)0x0;
  }
  else {
    local_8c = *(QTypedArrayData<unsigned_short> **)(in_ECX + 0x90);
  }
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    local_90 = (QWidget *)0x0;
  }
  else {
    local_90 = *(QWidget **)(in_ECX + 0x90);
  }
  this_00 = (QSize *)(**(code **)(*(int *)local_8c + 0x30))(local_228);
  iVar4 = QSize::width(this_00);
  QWidget::setMinimumWidth(local_90,iVar4);
  FUN_0056bf00(local_220);
  local_8._0_1_ = 0x21;
  pcVar15 = (char *)FUN_0052e1f0();
  if (pcVar15 == (char *)0x0) {
    iVar4 = -1;
  }
  else {
    local_a0 = pcVar15 + 1;
    pcVar24 = pcVar15;
    do {
      cVar1 = *pcVar24;
      pcVar24 = pcVar24 + 1;
    } while (cVar1 != '\0');
    iVar4 = (int)pcVar24 - (int)local_a0;
  }
  local_18c = (QObject *)QString::fromAscii_helper(pcVar15,iVar4);
  local_8 = CONCAT31(local_8._1_3_,0x22);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar19 = (QLabel *)0x0;
  }
  else {
    pQVar19 = *(QLabel **)(in_ECX + 0x90);
  }
  QLabel::setText(pQVar19,(QString *)&local_18c);
  QString::~QString((QString *)&local_18c);
  local_8 = CONCAT31(local_8._1_3_,0x13);
  FUN_0052e070();
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar10 = (QObject *)0x0;
  }
  else {
    pQVar10 = *(QObject **)(in_ECX + 0x90);
  }
  QObject::installEventFilter(pQVar10,(QObject *)in_ECX);
  QSizePolicy::QSizePolicy((QSizePolicy *)&local_88,1,0,1);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar20 = (QWidget *)0x0;
  }
  else {
    pQVar20 = *(QWidget **)(in_ECX + 0x90);
  }
  QWidget::setSizePolicy(pQVar20,local_88);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    local_18c = (QObject *)0x0;
  }
  else {
    local_18c = *(QObject **)(in_ECX + 0x90);
  }
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::addWidget(pQVar21,local_18c,0,0);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x90);
  }
  QFontMetrics::QFontMetrics((QFontMetrics *)&local_120,(QFont *)(*(int *)(iVar4 + 0x14) + 0x28));
  QFontMetrics::~QFontMetrics((QFontMetrics *)&local_120);
  if ((*(int *)pQVar22 == 0) || (piVar12 = (int *)FUN_00433ea0(*(int *)pQVar22 + 4), *piVar12 == 0))
  {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x90);
  }
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::setStretchFactor(pQVar21,pQVar22,0);
  if ((*(int *)(in_ECX + 0x84) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x84) + 4), *piVar12 == 0)) {
    pQVar22 = (QWidget *)0x0;
  }
  else {
    pQVar22 = *(QWidget **)(in_ECX + 0x88);
  }
  if ((*(int *)(in_ECX + 0xa0) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0xa0) + 4), *piVar12 == 0)) {
    pQVar21 = (QBoxLayout *)0x0;
  }
  else {
    pQVar21 = *(QBoxLayout **)(in_ECX + 0xa4);
  }
  QBoxLayout::setStretchFactor(pQVar21,pQVar22,1);
  FUN_00505d70();
  FUN_005065a0();
  FUN_00507500();
  local_180 = FUN_005067f0;
  local_17c = 0;
  local_b8 = customContextMenuRequested_exref;
  local_b4 = 0;
  local_120 = (QSvgWidget *)FUN_0059547c(0x10);
  if (local_120 == (QSvgWidget *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_120 = 1;
    *(code **)((int)local_120 + 4) = FUN_00504c80;
    *(code **)((int)local_120 + 8) = local_180;
    *(undefined4 *)((int)local_120 + 0xc) = local_17c;
    puVar6 = (undefined4 *)local_120;
  }
  QObject::connectImpl
            ((QObject *)&local_1a4,(void **)in_ECX,(QObject *)&local_b8,(void **)in_ECX,
             (QSlotObjectBase *)&local_180,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x23;
  if (local_1a4 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_1a4);
  }
  local_8 = CONCAT31(local_8._1_3_,0x13);
  QMetaObject::Connection::~Connection((Connection *)&local_1a4);
  if ((*(int *)(in_ECX + 0x1c) == 0) ||
     (piVar12 = (int *)FUN_00433ea0(*(int *)(in_ECX + 0x1c) + 4), *piVar12 == 0)) {
    local_18c = (QObject *)0x0;
  }
  else {
    local_18c = *(QObject **)(in_ECX + 0x20);
  }
  local_188 = FUN_004cca70;
  local_184 = 0;
  local_c0 = FUN_005226c0;
  local_120 = *(QSvgWidget **)((int)ThreadLocalStoragePointer + _tls_index * 4);
  local_bc = 0;
  if ((*(int *)(local_120 + 4) < DAT_0112de78) && (FUN_005955e4(&DAT_0112de78), DAT_0112de78 == -1))
  {
    local_8._0_1_ = 0x24;
    _DAT_0112de70 = FUN_004b0a20();
    _DAT_0112de74 = 0;
    local_8 = CONCAT31(local_8._1_3_,0x13);
    FUN_0059559a(&DAT_0112de78);
  }
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_004b0880;
    local_88[2] = local_188;
    local_88[3] = local_184;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1a0,(void **)in_ECX,(QObject *)&local_c0,(void **)local_18c,
             (QSlotObjectBase *)&local_188,(ConnectionType)puVar6,(int *)0x2,
             (QMetaObject *)&DAT_0112de70);
  local_8._0_1_ = 0x25;
  if (local_1a0 != (void **)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_1a0);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1a0);
  iVar16 = 0;
  LOCK();
  iVar4 = *(int *)(in_ECX + 0x50);
  if (iVar4 == 0) {
    *(int *)(in_ECX + 0x50) = 0;
  }
  else {
    iVar16 = iVar4;
  }
  UNLOCK();
  if (iVar16 == 0) {
    local_18c = (QObject *)0x0;
  }
  else {
    local_18c = (QObject *)(iVar16 + -8);
  }
  local_b0 = FUN_005716d0;
  local_ac = 0;
  local_88 = (undefined4 *)FUN_0059547c(0xc);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504c30;
    local_88[2] = in_ECX;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1b8,(void **)local_18c,(QObject *)&local_b0,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x26);
  if (local_1b8 == 0) {
LAB_0050318b:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1b8);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_0050318b;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1b8);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_128 = FUN_00505250;
  local_124 = 0;
  local_118 = FUN_0056e250;
  local_114 = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504ed0;
    local_88[2] = local_128;
    local_88[3] = local_124;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1cc,local_198,(QObject *)&local_118,(void **)in_ECX,
             (QSlotObjectBase *)&local_128,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x27);
  if (local_1cc == 0) {
LAB_0050325f:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1cc);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_0050325f;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1cc);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_130 = FUN_005055e0;
  local_12c = 0;
  local_110 = FUN_0056e2e0;
  local_10c = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504f60;
    local_88[2] = local_130;
    local_88[3] = local_12c;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1bc,local_198,(QObject *)&local_110,(void **)in_ECX,
             (QSlotObjectBase *)&local_130,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x28);
  if (local_1bc == 0) {
LAB_00503333:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1bc);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_00503333;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1bc);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_138 = FUN_00505b50;
  local_134 = 0;
  local_108 = FUN_00581fa0;
  local_104 = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504ff0;
    local_88[2] = local_138;
    local_88[3] = local_134;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1c0,local_198,(QObject *)&local_108,(void **)in_ECX,
             (QSlotObjectBase *)&local_138,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2a);
  if (local_1c0 == 0) {
LAB_00503407:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c0);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_00503407;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1c0);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_140 = FUN_00505fc0;
  local_13c = 0;
  local_100 = FUN_0051b3a0;
  local_fc = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504cf0;
    local_88[2] = local_140;
    local_88[3] = local_13c;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1dc,(void **)&DAT_0112dff8,(QObject *)&local_100,(void **)in_ECX,
             (QSlotObjectBase *)&local_140,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2b);
  if (local_1dc == 0) {
LAB_005034da:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1dc);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_005034da;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1dc);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_148 = FUN_00506050;
  local_144 = 0;
  local_f8 = FUN_00586dd0;
  local_f4 = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00505060;
    local_88[2] = local_148;
    local_88[3] = local_144;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1d8,local_1a8,(QObject *)&local_f8,(void **)in_ECX,
             (QSlotObjectBase *)&local_148,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2c);
  if (local_1d8 == 0) {
LAB_005035ae:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1d8);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_005035ae;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1d8);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_178 = FUN_00505dd0;
  local_174 = 0;
  local_f0 = FUN_00581ff0;
  local_ec = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504e60;
    local_88[2] = local_178;
    local_88[3] = local_174;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1a8,local_198,(QObject *)&local_f0,(void **)in_ECX,
             (QSlotObjectBase *)&local_178,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2d);
  if (local_1a8 == (void **)0x0) {
LAB_00503682:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1a8);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_00503682;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1a8);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_150 = FUN_00506340;
  local_14c = 0;
  local_c8 = FUN_00582090;
  local_c4 = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_005050d0;
    local_88[2] = local_150;
    local_88[3] = local_14c;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1d4,local_198,(QObject *)&local_c8,(void **)in_ECX,
             (QSlotObjectBase *)&local_150,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x2f);
  if (local_1d4 == 0) {
LAB_00503756:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1d4);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_00503756;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1d4);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_158 = FUN_005065b0;
  local_154 = 0;
  local_e8 = FUN_00582130;
  local_e4 = 0;
  local_88 = (undefined4 *)FUN_0059547c(0x10);
  if (local_88 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *local_88 = 1;
    local_88[1] = FUN_00504f60;
    local_88[2] = local_158;
    local_88[3] = local_154;
    puVar6 = local_88;
  }
  QObject::connectImpl
            ((QObject *)&local_1d0,local_198,(QObject *)&local_e8,(void **)in_ECX,
             (QSlotObjectBase *)&local_158,(ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x30);
  if (local_1d0 == 0) {
LAB_0050382a:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1d0);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_0050382a;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_1d0);
  if (local_18c == (QObject *)0xffffffff) goto LAB_00503b58;
  local_160 = FUN_00505990;
  local_15c = 0;
  local_e0 = FUN_0051e0e0;
  local_dc = 0;
  if ((*(int *)(local_120 + 4) < DAT_011306f4) && (FUN_005955e4(&DAT_011306f4), DAT_011306f4 == -1))
  {
    local_8._0_1_ = 0x31;
    _DAT_011306ec = FUN_00506ad0();
    _DAT_011306f0 = 0;
    local_8._0_1_ = 0x13;
    FUN_0059559a(&DAT_011306f4);
  }
  local_120 = (QSvgWidget *)FUN_0059547c(0x10);
  if (local_120 == (QSvgWidget *)0x0) {
    pcVar17 = (code *)0x0;
  }
  else {
    *(undefined4 *)local_120 = 1;
    *(code **)(local_120 + 4) = FUN_00504da0;
    *(code **)(local_120 + 8) = local_160;
    *(undefined4 *)(local_120 + 0xc) = local_15c;
    pcVar17 = (code *)local_120;
  }
  QObject::connectImpl
            ((QObject *)&local_198,(void **)&DAT_01130198,(QObject *)&local_e0,(void **)in_ECX,
             (QSlotObjectBase *)&local_160,(ConnectionType)pcVar17,(int *)0x2,
             (QMetaObject *)&DAT_011306ec);
  local_8 = CONCAT31(local_8._1_3_,0x32);
  if (local_198 == (void **)0x0) {
LAB_00503917:
    local_18c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_198);
    local_18c = (QObject *)0x0;
    if (!bVar3) goto LAB_00503917;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_198);
  if (local_18c != (QObject *)0xffffffff) {
    local_168 = FUN_00505d70;
    local_164 = 0;
    local_d8 = FUN_0051bf50;
    local_d4 = 0;
    local_120 = (QSvgWidget *)FUN_0049b330();
    local_88 = (undefined4 *)FUN_0059547c(0x10);
    if (local_88 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_88 = 1;
      local_88[1] = FUN_00505140;
      local_88[2] = local_168;
      local_88[3] = local_164;
      puVar6 = local_88;
    }
    QObject::connectImpl
              ((QObject *)&local_1c8,(void **)local_120,(QObject *)&local_d8,(void **)in_ECX,
               (QSlotObjectBase *)&local_168,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x33;
    if (local_1c8 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c8);
    }
    local_8._0_1_ = 0x13;
    QMetaObject::Connection::~Connection((Connection *)&local_1c8);
    local_170 = FUN_00506260;
    local_16c = 0;
    local_d0 = FUN_0051c020;
    local_cc = 0;
    local_120 = (QSvgWidget *)FUN_0049b330();
    local_88 = (undefined4 *)FUN_0059547c(0x10);
    if (local_88 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_88 = 1;
      local_88[1] = FUN_00504cf0;
      local_88[2] = local_170;
      local_88[3] = local_16c;
      puVar6 = local_88;
    }
    QObject::connectImpl
              ((QObject *)&local_1ac,(void **)local_120,(QObject *)&local_d0,(void **)in_ECX,
               (QSlotObjectBase *)&local_170,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x34;
    if (local_1ac != (QObject *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1ac);
    }
    local_8._0_1_ = 0x13;
    QMetaObject::Connection::~Connection((Connection *)&local_1ac);
    local_98 = (undefined **)FUN_005065a0;
    local_94 = 0;
    local_120 = (QSvgWidget *)FUN_00520310;
    local_88 = (undefined4 *)FUN_0059547c(0x10);
    if (local_88 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_88 = 1;
      local_88[1] = FUN_00505140;
      local_88[2] = local_98;
      local_88[3] = local_94;
      puVar6 = local_88;
    }
    QObject::connectImpl
              ((QObject *)&local_19c,(void **)&DAT_011305b0,(QObject *)&local_120,(void **)in_ECX,
               (QSlotObjectBase *)&local_98,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0x35;
    if (local_19c != (QObject *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_19c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_19c);
  }
LAB_00503b58:
  QFont::~QFont(local_a8);
  ExceptionList = local_10;
  return;
}


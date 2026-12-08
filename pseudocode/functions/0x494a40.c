// rea decompile_all
// name: FUN_00494a40
// address: 0x494a40
// body: available
// range: 0x494a40-0x4952e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x494f1c to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49501a to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4950fe to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004950d7) */
/* WARNING: Removing unreachable block (ram,0x00494ff3) */
/* WARNING: Removing unreachable block (ram,0x0049500a) */
/* WARNING: Removing unreachable block (ram,0x0049501a) */
/* WARNING: Removing unreachable block (ram,0x00495020) */
/* WARNING: Removing unreachable block (ram,0x004950ee) */
/* WARNING: Removing unreachable block (ram,0x004950fe) */
/* WARNING: Removing unreachable block (ram,0x00495104) */

undefined4 FUN_00494a40(void)

{
  QObject *this;
  DWORDLONG dwlConditionMask;
  void *pvVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  QStyle *pQVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  void **ppvVar10;
  void **ppvVar11;
  undefined4 uVar12;
  QTypedArrayData<unsigned_short> *pQVar13;
  short *psVar14;
  BOOL BVar15;
  QString *in_ECX;
  short *psVar16;
  QAbstractButton *this_00;
  uint uVar17;
  QListData *this_01;
  QString *pQVar18;
  undefined8 uVar19;
  int local_17c;
  QVariant local_174 [8];
  undefined4 local_16c;
  uint local_168;
  basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> local_164 [4];
  QString local_160 [4];
  void **local_15c;
  undefined4 local_158;
  short *local_154;
  QString *local_150;
  undefined4 local_14c;
  undefined4 local_148;
  QString *local_144;
  QObject *local_140;
  _OSVERSIONINFOEXW local_13c;
  undefined4 local_20;
  code *local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar1 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a46ba;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)((&local_13c)[1].szCSDVersion + 4);
  ExceptionList = &local_10;
  iVar5 = 0;
  LOCK();
  iVar8 = *(int *)((int)in_ECX + 0x1dc);
  if (iVar8 == 0) {
    *(int *)((int)in_ECX + 0x1dc) = 0;
  }
  else {
    iVar5 = iVar8;
  }
  UNLOCK();
  if (iVar5 == 0) {
    ExceptionList = pvVar1;
    return 0;
  }
  local_144 = in_ECX;
  local_14c = FUN_00435910(local_14);
  this = *(QObject **)((int)in_ECX + 0xdc);
  local_140 = this;
  QCoreApplication::instance();
  bVar2 = QGuiApplication::isRightToLeft();
  QVariant::QVariant(local_174,bVar2);
  local_8 = 0;
  if (this != (QObject *)0x0) {
    QObject::setProperty(this,"rtl",local_174);
    pQVar6 = QWidget::style((QWidget *)this);
    (**(code **)(*(int *)pQVar6 + 0x3c))(local_140);
    pQVar6 = QWidget::style((QWidget *)local_140);
    (**(code **)(*(int *)pQVar6 + 0x34))(local_140);
  }
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_174);
  puVar7 = (undefined4 *)FUN_00435cf0(&local_140);
  this_01 = (QListData *)((int)in_ECX + 0x1d8);
  uVar12 = *puVar7;
  *puVar7 = shared_null_exref;
  local_148 = *(undefined4 *)this_01;
  *(undefined4 *)this_01 = uVar12;
  FUN_00434980();
  FUN_00434980();
  local_20 = 0;
  FUN_00433fd0(this_01);
  local_1c = shared_null_exref;
  local_18 = shared_null_exref;
  local_8 = 3;
  iVar8 = QListData::size((QListData *)&local_20);
  if (*(int *)(local_1c + 4) < iVar8) {
    piVar9 = (int *)FUN_00433ea0(local_1c);
    if ((*piVar9 == 1) || (*piVar9 == 0)) {
      QListData::realloc((QListData *)&local_1c,iVar8);
    }
    else {
      FUN_00437120(iVar8);
    }
  }
  iVar8 = QListData::size((QListData *)&local_20);
  if (*(int *)(local_18 + 4) < iVar8) {
    piVar9 = (int *)FUN_00433ea0(local_18);
    if ((*piVar9 == 1) || (*piVar9 == 0)) {
      QListData::realloc((QListData *)&local_18,iVar8);
    }
    else {
      FUN_00437120(iVar8);
    }
  }
  piVar9 = (int *)FUN_00433ea0(*(undefined4 *)this_01);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_00437120(*(undefined4 *)(*(int *)this_01 + 4));
  }
  ppvVar10 = QListData::begin(this_01);
  piVar9 = (int *)FUN_00433ea0(*(undefined4 *)this_01);
  if ((*piVar9 != 1) && (*piVar9 != 0)) {
    FUN_00437120(*(undefined4 *)(*(int *)this_01 + 4));
  }
  ppvVar11 = QListData::end(this_01);
  local_15c = ppvVar11;
  if (ppvVar10 != ppvVar11) {
    do {
      uVar12 = FUN_00435b80(local_160,ppvVar10);
      local_8._0_1_ = 4;
      FUN_00436b30(uVar12);
      QString::~QString(local_160);
      uVar12 = FUN_004358c0(&local_150,ppvVar10);
      local_8._0_1_ = 5;
      FUN_00436b30(uVar12);
      local_8 = CONCAT31(local_8._1_3_,3);
      QString::~QString((QString *)&local_150);
      ppvVar10 = ppvVar10 + 1;
    } while (ppvVar10 != ppvVar11);
    this_01 = (QListData *)((int)local_144 + 0x1d8);
    in_ECX = local_144;
  }
  FUN_004fa840(&local_20,&local_1c,&local_18);
  QMetaObject::tr((QMetaObject *)&PTR_DAT_010a77e0,(char *)&local_140,"Search",0);
  local_8._0_1_ = 6;
  FUN_004fab40(&local_140);
  local_8._0_1_ = 3;
  QString::~QString((QString *)&local_140);
  QMetaObject::tr((QMetaObject *)&PTR_DAT_010a77e0,(char *)&local_148,"No languages found",0);
  local_8._0_1_ = 7;
  FUN_004fa670(&local_148);
  local_8 = CONCAT31(local_8._1_3_,3);
  QString::~QString((QString *)&local_148);
  pQVar13 = QString::fromAscii_helper("en_US",5);
  local_144 = (QString *)FUN_00435bd0(pQVar13);
  iVar8 = QListData::size(this_01);
  if (0 < iVar8) {
    ppvVar10 = QListData::at(this_01,-1);
    local_150 = (QString *)QListData::end(this_01);
    pQVar18 = (QString *)(ppvVar10 + 1);
    if (pQVar18 != local_150) {
      do {
        bVar2 = operator==(pQVar18,local_144);
        if (bVar2) {
          ppvVar10 = QListData::begin(this_01);
          iVar8 = (int)pQVar18 - (int)ppvVar10 >> 2;
          if (-1 < iVar8) goto LAB_00494df6;
          goto LAB_00494de7;
        }
        pQVar18 = pQVar18 + 4;
      } while (pQVar18 != local_150);
    }
  }
  iVar8 = -1;
LAB_00494de7:
  bVar2 = QListData::isEmpty(this_01);
  if (!bVar2) {
    iVar8 = 0;
  }
LAB_00494df6:
  FUN_004fa630(iVar8);
  *(undefined1 *)((int)in_ECX + 0x1d4) = 1;
  piVar9 = (int *)((int)in_ECX + 0x1dc);
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  uVar3 = FUN_00587580();
  FUN_0050b000(uVar3);
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  uVar3 = FUN_00587570();
  FUN_0050b000(uVar3);
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  psVar14 = (short *)FUN_00587770();
  local_16c = 0;
  local_168 = 7;
  local_17c = 0;
  psVar16 = psVar14;
  do {
    sVar4 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar4 != 0);
  FUN_004958c0(psVar14,(int)psVar16 - (int)(psVar14 + 1) >> 1);
  local_8._0_1_ = 8;
  pQVar18 = (QString *)
            QString::fromStdWString
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &local_14c);
  local_8._0_1_ = 9;
  QLineEdit::setText(*(QLineEdit **)((int)in_ECX + 0x118),pQVar18);
  QString::~QString((QString *)&local_14c);
  local_8._0_1_ = 3;
  if (7 < local_168) {
    uVar17 = local_168 * 2 + 2;
    if ((0xfff < uVar17) &&
       (uVar17 = local_168 * 2 + 0x25, local_17c = iRamfffffffc, 0x1f < 0xfffffffcU - iRamfffffffc))
    {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_005951ba(local_17c,uVar17);
  }
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  psVar14 = (short *)FUN_005877a0();
  local_144 = (QString *)(psVar14 + 1);
  psVar16 = psVar14;
  do {
    sVar4 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar4 != 0);
  FUN_004958c0(psVar14,(int)psVar16 - (int)local_144 >> 1);
  local_8._0_1_ = 10;
  pQVar18 = (QString *)
            QString::fromStdWString
                      ((basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                       &local_154);
  local_8._0_1_ = 0xb;
  QLineEdit::setText(*(QLineEdit **)((int)in_ECX + 0x110),pQVar18);
  QString::~QString((QString *)&local_154);
  local_8._0_1_ = 3;
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  FUN_00587780();
  psVar14 = (short *)FUN_0052f8a0();
  local_154 = psVar14 + 1;
  psVar16 = psVar14;
  do {
    sVar4 = *psVar16;
    psVar16 = psVar16 + 1;
  } while (sVar4 != 0);
  FUN_004958c0(psVar14,(int)psVar16 - (int)local_154 >> 1);
  local_8._0_1_ = 0xc;
  pQVar18 = (QString *)QString::fromStdWString(local_164);
  local_8._0_1_ = 0xd;
  QLineEdit::setText(*(QLineEdit **)((int)in_ECX + 0x120),pQVar18);
  QString::~QString((QString *)local_164);
  local_8._0_1_ = 3;
  LOCK();
  if (*piVar9 == 0) {
    *piVar9 = 0;
  }
  UNLOCK();
  sVar4 = FUN_00587790();
  if (sVar4 != 0) {
    LOCK();
    if (*piVar9 == 0) {
      *piVar9 = 0;
    }
    UNLOCK();
    uVar17 = FUN_00587790(10);
    pQVar18 = (QString *)QString::number((int)&local_158,uVar17 & 0xffff);
    local_8._0_1_ = 0xe;
    QLineEdit::setText(*(QLineEdit **)((int)in_ECX + 0x114),pQVar18);
    local_8._0_1_ = 3;
    QString::~QString((QString *)&local_158);
  }
  bVar2 = (bool)FUN_004eac20();
  local_158 = CONCAT31(local_158._1_3_,bVar2);
  FUN_0050b000(local_158);
  uVar3 = FUN_004eab70();
  FUN_0050b000(uVar3);
  QWidget::setEnabled(*(QWidget **)((int)in_ECX + 0x168),bVar2);
  uVar3 = FUN_004eacd0();
  FUN_0050b000(uVar3);
  local_13c.dwOSVersionInfoSize = 0x11c;
  local_13c.dwBuildNumber = 0;
  local_13c.dwPlatformId = 0;
  memset(local_13c.szCSDVersion,0,0x100);
  local_13c.wServicePackMinor = 0;
  local_13c.wSuiteMask = 0;
  local_13c.wProductType = '\0';
  local_13c.wReserved = '\0';
  uVar19 = VerSetConditionMask(0,0,2,3,1,3,0x20,3);
  uVar19 = VerSetConditionMask(uVar19);
  dwlConditionMask = (DWORDLONG)VerSetConditionMask(uVar19);
  local_13c.dwMajorVersion = 10;
  local_13c.dwMinorVersion = 0;
  local_13c.wServicePackMajor = 0;
  BVar15 = VerifyVersionInfoW(&local_13c,0x23,dwlConditionMask);
  if (BVar15 == 0) {
    QWidget::hide(*(QWidget **)((int)in_ECX + 0xc4));
  }
  iVar8 = FUN_004ea640();
  if (iVar8 == 0) {
    bVar2 = QWidget::isHidden(*(QWidget **)((int)in_ECX + 0xc4));
    if (bVar2) goto LAB_00495294;
    this_00 = *(QAbstractButton **)((int)in_ECX + 0xc4);
  }
  else if (iVar8 == 1) {
LAB_00495294:
    this_00 = *(QAbstractButton **)((int)in_ECX + 0xb8);
  }
  else {
    if (iVar8 != 2) goto LAB_004952a2;
    this_00 = *(QAbstractButton **)((int)in_ECX + 0xac);
  }
  QAbstractButton::setChecked(this_00,true);
LAB_004952a2:
  *(undefined1 *)((int)in_ECX + 0x1d4) = 0;
  FUN_00434980();
  FUN_00434980();
  FUN_00434980();
  ExceptionList = local_10;
  return 1;
}


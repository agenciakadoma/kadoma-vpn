// rea decompile_all
// name: FUN_0049d200
// address: 0x49d200
// body: available
// range: 0x49d200-0x49d99c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QIcon * FUN_0049d200(QIcon *param_1,QXmlStreamReader *param_2,QString param_3)

{
  wchar_t wVar1;
  DWORDLONG dwlConditionMask;
  bool bVar2;
  bool bVar3;
  QXmlStreamReader *this;
  char cVar4;
  bool bVar5;
  bool bVar6;
  QXmlStreamAttributes *pQVar7;
  QStringRef *pQVar8;
  int iVar9;
  BOOL BVar10;
  QString *pQVar11;
  int iVar12;
  QPixmap *pQVar13;
  wchar_t *pwVar14;
  wchar_t *pwVar15;
  wchar_t *pwVar16;
  wchar_t *pwVar17;
  undefined8 uVar18;
  QPixmap aQStackY_2d4 [128];
  QString aQStack_20a [2];
  QString local_1d8 [20];
  QPixmap local_1c4 [4];
  QString local_1c0 [12];
  QIcon *local_1b4;
  QXmlStreamAttributes local_1b0 [4];
  int local_1ac;
  QXmlStreamReader *local_1a8;
  int local_1a4;
  QIcon *local_1a0;
  QTypedArrayData<unsigned_short> *local_19c;
  char local_195;
  _OSVERSIONINFOEXW local_194;
  QPixmap local_78 [16];
  QTypedArrayData<unsigned_short> *local_68;
  QString local_64 [4];
  QString local_60 [4];
  QString local_5c [4];
  int local_58 [5];
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  wchar_t *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  wchar_t *local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_005a5d12;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x15);
  ExceptionList = &local_10;
  bVar2 = false;
  local_1a0 = param_1;
  local_1b4 = param_1;
  local_1a8 = param_2;
  local_1ac = 0;
  local_8 = 0;
  if (param_2 == (QXmlStreamReader *)0x0) {
    QIcon::QIcon(param_1);
    goto LAB_0049d974;
  }
  local_19c = QString::fromAscii_helper("BackgroundColor",0xf);
  local_8._0_1_ = 1;
  pQVar7 = (QXmlStreamAttributes *)QXmlStreamReader::attributes(param_2);
  local_8._0_1_ = 2;
  pQVar8 = (QStringRef *)QXmlStreamAttributes::value(pQVar7,local_1d8);
  local_8._0_1_ = 3;
  QStringRef::toString(pQVar8);
  QStringRef::~QStringRef((QStringRef *)local_1d8);
  QXmlStreamAttributes::~QXmlStreamAttributes(local_1b0);
  local_8 = CONCAT31(local_8._1_3_,7);
  QString::~QString((QString *)&local_19c);
  cVar4 = FUN_00509080();
  if (cVar4 == '\0') {
LAB_0049d30a:
    local_195 = '\0';
  }
  else {
    bVar5 = QString::operator==(local_5c,"transparent");
    local_195 = '\x01';
    if (!bVar5) goto LAB_0049d30a;
  }
  QString::QString(local_60,local_5c);
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_195 == '\0') {
    local_19c = QString::fromAscii_helper("#F2F2F2",7);
    bVar2 = true;
    iVar9 = QString::compare(local_5c,(QString *)&local_19c,0);
    local_195 = '\0';
    if (iVar9 == 0) goto LAB_0049d364;
  }
  else {
LAB_0049d364:
    local_195 = '\x01';
  }
  if (bVar2) {
    QString::~QString((QString *)&local_19c);
  }
  iVar9 = 0;
  if (local_195 != '\0') {
    QString::operator=(local_60,"#689ff7");
  }
  local_68 = QString::fromAscii_helper("*unplated*",10);
  local_8._0_1_ = 9;
  pQVar7 = (QXmlStreamAttributes *)QXmlStreamReader::attributes(param_2);
  local_8._0_1_ = 10;
  pQVar8 = (QStringRef *)QXmlStreamAttributes::value(pQVar7,local_1d8);
  local_8._0_1_ = 0xb;
  QStringRef::toString(pQVar8);
  QStringRef::~QStringRef((QStringRef *)local_1d8);
  local_8._0_1_ = 0xe;
  QXmlStreamAttributes::~QXmlStreamAttributes(local_1b0);
  if (*(int *)(local_58[0] + 4) == 0) {
    local_194.dwOSVersionInfoSize = 0x11c;
    local_194.dwBuildNumber = 0;
    local_194.dwPlatformId = 0;
    memset(local_194.szCSDVersion,0,0x100);
    local_194.wServicePackMinor = 0;
    local_194.wSuiteMask = 0;
    local_194.wProductType = '\0';
    local_194.wReserved = '\0';
    uVar18 = VerSetConditionMask(0,0,2);
    uVar18 = VerSetConditionMask(uVar18);
    dwlConditionMask = (DWORDLONG)VerSetConditionMask(uVar18);
    local_194.dwMajorVersion = 10;
    local_194.dwMinorVersion = 0;
    local_194.wServicePackMajor = 0;
    BVar10 = VerifyVersionInfoW(&local_194,0x23,dwlConditionMask);
    this = local_1a8;
    if (BVar10 == 0) {
      pQVar7 = (QXmlStreamAttributes *)QXmlStreamReader::attributes(local_1a8);
      local_8._0_1_ = 0xf;
      pQVar8 = (QStringRef *)QXmlStreamAttributes::value(pQVar7,local_1c0);
      local_8._0_1_ = 0x10;
      pQVar11 = (QString *)QStringRef::toString(pQVar8);
      QString::operator=((QString *)local_58,pQVar11);
      QString::~QString((QString *)&local_1a8);
      QStringRef::~QStringRef((QStringRef *)local_1c0);
      local_8._0_1_ = 0xe;
      QXmlStreamAttributes::~QXmlStreamAttributes((QXmlStreamAttributes *)&local_19c);
      if (*(int *)(local_58[0] + 4) == 0) {
        local_19c = QString::fromAscii_helper("SmallLogo",9);
        local_8._0_1_ = 0x11;
        pQVar7 = (QXmlStreamAttributes *)QXmlStreamReader::attributes(this);
        local_8._0_1_ = 0x12;
        pQVar8 = (QStringRef *)QXmlStreamAttributes::value(pQVar7,local_1c0);
        local_8._0_1_ = 0x13;
        pQVar11 = (QString *)QStringRef::toString(pQVar8);
        QString::operator=((QString *)local_58,pQVar11);
        QString::~QString((QString *)&local_1a8);
        QStringRef::~QStringRef((QStringRef *)local_1c0);
        QXmlStreamAttributes::~QXmlStreamAttributes((QXmlStreamAttributes *)&local_1a0);
        local_8._0_1_ = 0xe;
        QString::~QString((QString *)&local_19c);
        if (*(int *)(local_58[0] + 4) != 0) goto LAB_0049d5b7;
LAB_0049d5fa:
        local_195 = '\x01';
      }
      else {
LAB_0049d5b7:
        local_19c = QString::fromAscii_helper("\\",1);
        local_8 = CONCAT31(local_8._1_3_,0x14);
        iVar9 = 4;
        local_1ac = iVar9;
        iVar12 = QString::indexOf((QString *)local_58,(QString *)&local_19c,0,1);
        local_195 = '\0';
        if (iVar12 == -1) goto LAB_0049d5fa;
      }
      local_8._0_1_ = 0xe;
      local_8._1_3_ = 0;
      if (iVar9 != 0) {
        QString::~QString((QString *)&local_19c);
      }
      if (local_195 != '\0') {
        QString::operator=((QString *)local_58,"images\\Logo.png");
      }
      QString::operator=((QString *)&local_68,".targetsize*32*");
    }
  }
  bVar3 = false;
  bVar5 = false;
  bVar2 = false;
  local_8._0_1_ = 0x15;
  QString::QString((QString *)&local_19c,&param_3);
  local_1ac = 0x40;
  QString::append((QString *)&local_19c,(QString *)local_58);
  QDir::cleanPath(local_64);
  local_8._0_1_ = 0x17;
  QString::~QString((QString *)&local_19c);
  QString::QString(aQStack_20a + -0x1e,(QString *)&local_68);
  QString::QString(aQStack_20a + -0x22,local_64);
  FUN_0049cb30();
  local_8 = CONCAT31(local_8._1_3_,0x18);
  bVar6 = QPixmap::isNull(local_78);
  if (bVar6) {
    QString::fromAscii_helper("*.",2);
    QString::QString(aQStack_20a + -0x22,local_64);
    pQVar13 = (QPixmap *)FUN_0049cb30();
    QPixmap::operator=(local_78,pQVar13);
    QPixmap::~QPixmap(local_1c4);
    bVar6 = QPixmap::isNull(local_78);
    if (!bVar6) goto LAB_0049d739;
    QIcon::QIcon(param_1);
    QPixmap::~QPixmap(local_78);
  }
  else {
LAB_0049d739:
    if (((byte)DAT_0112dc40 & 1) != 0) {
      pwVar14 = (wchar_t *)QString::toStdWString(local_60);
      local_8 = CONCAT31(local_8._1_3_,0x19);
      local_1ac = 8;
      pwVar15 = (wchar_t *)QString::toStdWString(local_5c);
      local_1ac = 0x18;
      local_8 = 0x1a;
      pwVar16 = (wchar_t *)QString::toStdWString((QString *)(local_1a4 + 4));
      bVar3 = true;
      bVar5 = true;
      bVar2 = true;
      if (7 < *(uint *)(pwVar14 + 10)) {
        pwVar14 = *(wchar_t **)pwVar14;
      }
      if (7 < *(uint *)(pwVar15 + 10)) {
        pwVar15 = *(wchar_t **)pwVar15;
      }
      if (7 < *(uint *)(pwVar16 + 10)) {
        pwVar16 = *(wchar_t **)pwVar16;
      }
      if (pwVar16 == (wchar_t *)0x0) {
        local_1a4 = 10;
      }
      else {
        local_1a0 = (QIcon *)(pwVar16 + 1);
        pwVar17 = pwVar16;
        do {
          wVar1 = *pwVar17;
          pwVar17 = pwVar17 + 1;
        } while (wVar1 != L'\0');
        local_1a4 = ((int)pwVar17 - (int)local_1a0 >> 1) * 2 + 2;
      }
      local_40 = 0;
      local_38 = 0;
      local_44 = L"NULL";
      if (pwVar16 != (wchar_t *)0x0) {
        local_44 = pwVar16;
      }
      local_3c = local_1a4;
      if (pwVar15 == (wchar_t *)0x0) {
        local_2c = 10;
      }
      else {
        pwVar16 = pwVar15;
        do {
          wVar1 = *pwVar16;
          pwVar16 = pwVar16 + 1;
        } while (wVar1 != L'\0');
        local_2c = ((int)pwVar16 - (int)(pwVar15 + 1) >> 1) * 2 + 2;
      }
      local_30 = 0;
      local_34 = L"NULL";
      if (pwVar15 != (wchar_t *)0x0) {
        local_34 = pwVar15;
      }
      local_28 = 0;
      if (pwVar14 == (wchar_t *)0x0) {
        local_1c = 10;
      }
      else {
        pwVar15 = pwVar14;
        do {
          wVar1 = *pwVar15;
          pwVar15 = pwVar15 + 1;
        } while (wVar1 != L'\0');
        local_1c = ((int)pwVar15 - (int)(pwVar14 + 1) >> 1) * 2 + 2;
      }
      local_20 = 0;
      local_24 = L"NULL";
      if (pwVar14 != (wchar_t *)0x0) {
        local_24 = pwVar14;
      }
      local_18 = 0;
      FUN_0043ae20(&DAT_01112030,&DAT_005e4240,0);
      param_1 = local_1b4;
    }
    if (bVar2) {
      FUN_0043bd90();
    }
    if (bVar5) {
      FUN_0043bd90();
    }
    local_8 = 0x18;
    if (bVar3) {
      FUN_0043bd90();
    }
    local_1b4 = (QIcon *)(aQStack_20a + -0x1e);
    QString::QString(aQStack_20a + -0x1e,local_60);
    local_8._0_1_ = 0x1b;
    QPixmap::QPixmap(aQStackY_2d4 + 0x9c,local_78);
    local_8 = CONCAT31(local_8._1_3_,0x18);
    FUN_0049c5d0(param_1);
    QPixmap::~QPixmap(local_78);
  }
  QString::~QString(local_64);
  QString::~QString((QString *)local_58);
  QString::~QString((QString *)&local_68);
  QString::~QString(local_60);
  QString::~QString(local_5c);
LAB_0049d974:
  QString::~QString(&param_3);
  ExceptionList = local_10;
  return param_1;
}


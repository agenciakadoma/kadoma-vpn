// rea decompile_all
// name: FUN_00493f90
// address: 0x493f90
// body: available
// range: 0x493f90-0x49469e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00493f90(void **param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  char cVar4;
  DWORD dwErrCode;
  QTypedArrayData<unsigned_short> *pQVar5;
  QRegularExpressionValidator *this;
  QRegularExpression *pQVar6;
  undefined4 *puVar7;
  Connection *pCVar8;
  QWidget *in_ECX;
  uint uVar9;
  undefined1 auStack_4a [2];
  QTypedArrayData<unsigned_short> *local_30;
  code *local_2c;
  uint local_28;
  code *local_24;
  undefined1 *local_20;
  code *local_1c;
  void **local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a45e9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(auStack_4a + 0x46);
  ExceptionList = &local_10;
  local_18 = param_1;
  local_28 = 0;
  FUN_0047ca50();
  local_8 = 0;
  *(undefined ***)in_ECX = CDlgProgramSettings::vftable;
  *(undefined ***)(in_ECX + 8) = CDlgProgramSettings::vftable;
  memset(in_ECX + 0x48,0,0x18c);
  in_ECX[0x1d4] = (QWidget)0x0;
  *(code **)(in_ECX + 0x1d8) = shared_null_exref;
  *(undefined4 *)(in_ECX + 0x1dc) = 0;
  if (param_2 != 0) {
    LOCK();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    UNLOCK();
  }
  LOCK();
  puVar7 = *(undefined4 **)(in_ECX + 0x1dc);
  *(int *)(in_ECX + 0x1dc) = param_2;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar7 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar7)();
      SetLastError(dwErrCode);
    }
  }
  local_8._0_1_ = 2;
  FUN_00496a20();
  cVar4 = FUN_004f8140();
  if (cVar4 != '\0') {
    FUN_00508540();
    FUN_0047cef0();
    QWidget::setWindowFlags();
    local_30 = QString::fromAscii_helper("",0);
    local_8._0_1_ = 3;
    QWidget::setStyleSheet(in_ECX,(QString *)&local_30);
    local_8._0_1_ = 2;
    QString::~QString((QString *)&local_30);
    QWidget::windowHandle(in_ECX);
    FUN_00508010();
    FUN_00437ae0(*(undefined4 *)(in_ECX + 100),*(undefined4 *)(in_ECX + 0x84));
    QStackedWidget::count(*(QStackedWidget **)(in_ECX + 0x94));
    local_20 = auStack_4a + -0xe;
    QString::fromAscii_helper(":/programsettings/general_white.svg",0x23);
    local_8._0_1_ = 4;
    pQVar5 = QString::fromAscii_helper(":/programsettings/general_blue.svg",0x22);
    local_8._0_1_ = 2;
    FUN_004956d0(0,pQVar5);
    local_20 = auStack_4a + -0xe;
    QString::fromAscii_helper(":/programsettings/language_white.svg",0x24);
    local_8._0_1_ = 5;
    pQVar5 = QString::fromAscii_helper(":/programsettings/language_blue.svg",0x23);
    local_8._0_1_ = 2;
    FUN_004956d0(1,pQVar5);
    local_20 = auStack_4a + -0xe;
    QString::fromAscii_helper(":/programsettings/proxy_white.svg",0x21);
    local_8._0_1_ = 6;
    pQVar5 = QString::fromAscii_helper(":/programsettings/proxy_blue.svg",0x20);
    local_8._0_1_ = 2;
    FUN_004956d0(2,pQVar5);
    local_20 = auStack_4a + -0xe;
    QString::fromAscii_helper(":/programsettings/bell_white.svg",0x20);
    local_8._0_1_ = 7;
    pQVar5 = QString::fromAscii_helper(":/programsettings/bell_blue.svg",0x1f);
    local_8._0_1_ = 2;
    FUN_004956d0(3,pQVar5);
    FUN_00495890();
    this = (QRegularExpressionValidator *)FUN_00595419(8);
    local_8._0_1_ = 8;
    if (this == (QRegularExpressionValidator *)0x0) {
      this = (QRegularExpressionValidator *)0x0;
      uVar9 = local_28;
    }
    else {
      local_30 = QString::fromAscii_helper("[0-9]\\d{1,4}",0xc);
      local_8 = CONCAT31(local_8._1_3_,9);
      pQVar6 = (QRegularExpression *)
               QRegularExpression::QRegularExpression((QRegularExpression *)&local_20);
      local_8 = 10;
      QRegularExpressionValidator::QRegularExpressionValidator
                (this,pQVar6,*(QObject **)(in_ECX + 0x114));
      *(undefined ***)this = QRegularExpressionValidator::vftable;
      uVar9 = 3;
    }
    local_8 = 0xc;
    QLineEdit::setValidator(*(QLineEdit **)(in_ECX + 0x114),(QValidator *)this);
    if ((uVar9 & 2) != 0) {
      uVar9 = uVar9 & 0xfffffffd;
      QRegularExpression::~QRegularExpression((QRegularExpression *)&local_20);
    }
    local_8 = 2;
    if ((uVar9 & 1) != 0) {
      QString::~QString((QString *)&local_30);
    }
    FUN_00494a40();
    QListWidget::setCurrentRow(*(QListWidget **)(in_ECX + 0x8c),0);
    QWidget::adjustSize(in_ECX);
    QWidget::setFocus(*(QWidget **)(in_ECX + 0x8c));
    FUN_00496340();
    QWidget::show(in_ECX);
    *(undefined1 *)((int)local_18 + 0x3d9) = 1;
    QObject::installEventFilter(*(QObject **)(in_ECX + 0x8c),(QObject *)in_ECX);
    ppvVar3 = *(void ***)(in_ECX + 0x7c);
    local_1c = QWidget::close;
    local_18 = (void **)0x0;
    local_24 = clicked_exref;
    local_20 = (undefined1 *)0x0;
    puVar7 = (undefined4 *)FUN_0059547c();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 1;
      puVar7[1] = FUN_00495cc0;
      puVar7[2] = local_1c;
      puVar7[3] = local_18;
    }
    QObject::connectImpl
              ((QObject *)&local_30,ppvVar3,(QObject *)&local_24,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0xd;
    if (local_30 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    local_18 = *(void ***)(in_ECX + 0xdc);
    local_24 = FUN_00495f30;
    local_20 = (undefined1 *)0x0;
    local_2c = FUN_00521c50;
    local_28 = 0;
    puVar7 = (undefined4 *)FUN_0059547c();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 1;
      puVar7[1] = FUN_00495cc0;
      puVar7[2] = local_24;
      puVar7[3] = local_20;
    }
    QObject::connectImpl
              ((QObject *)&local_30,local_18,(QObject *)&local_2c,(void **)in_ECX,
               (QSlotObjectBase *)&local_24,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 0xe;
    if (local_30 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    local_1c = FUN_00496230;
    local_18 = (void **)0x0;
    local_24 = FUN_0051f8a0;
    local_20 = (undefined1 *)0x0;
    if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de90) {
      FUN_005955e4();
      if (DAT_0112de90 == -1) {
        local_8._0_1_ = 0xf;
        _DAT_0112de84 = FUN_00491100();
        _DAT_0112de88 = FUN_0043d200();
        _DAT_0112de8c = 0;
        local_8._0_1_ = 2;
        FUN_0059559a();
      }
    }
    puVar7 = (undefined4 *)FUN_0059547c();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 1;
      puVar7[1] = FUN_00495c00;
      puVar7[2] = local_1c;
      puVar7[3] = local_18;
    }
    QObject::connectImpl
              ((QObject *)&local_30,(void **)&DAT_01130198,(QObject *)&local_24,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar7,(int *)0x2,
               (QMetaObject *)&DAT_0112de84);
    local_8._0_1_ = 0x10;
    if (local_30 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    local_1c = FUN_0051e760;
    local_18 = (void **)0x0;
    puVar7 = (undefined4 *)FUN_0059547c();
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 1;
      puVar7[1] = FUN_00495b60;
      puVar7[2] = in_ECX;
    }
    QObject::connectImpl
              ((QObject *)&local_30,(void **)&DAT_01130198,(QObject *)&local_1c,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x2,(QMetaObject *)&DAT_01112100
              );
    local_8._0_1_ = 0x11;
    if (local_30 != (QTypedArrayData<unsigned_short> *)0x0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_30);
    pCVar8 = (Connection *)FUN_00493f00(&local_18);
    local_8._0_1_ = 0x12;
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar8 = (Connection *)FUN_00493f00(&local_18);
    local_8._0_1_ = 0x13;
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar8 = (Connection *)FUN_00493f00(&local_18);
    local_8._0_1_ = 0x14;
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar8 = (Connection *)FUN_00493f00(&local_18);
    local_8._0_1_ = 0x15;
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    local_8._0_1_ = 2;
    QMetaObject::Connection::~Connection((Connection *)&local_18);
    pCVar8 = (Connection *)FUN_00493f00(&local_20);
    local_8 = CONCAT31(local_8._1_3_,0x16);
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  ExceptionList = local_10;
  return;
}


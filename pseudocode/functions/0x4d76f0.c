// rea decompile_all
// name: FUN_004d76f0
// address: 0x4d76f0
// body: available
// range: 0x4d76f0-0x4d79c8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d76f0(undefined4 param_1,QString param_2,int param_3,QString param_4,QString param_5,
                 undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  QString *pQVar2;
  QDir *this;
  int iVar3;
  undefined4 uVar4;
  LPCWSTR lpParameters;
  LPCWSTR lpFile;
  HINSTANCE pHVar5;
  undefined4 uStack_c8;
  QString *pQStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  QString *pQStack_b0;
  QTypedArrayData<unsigned_short> *pQStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  QString aQStack_7e [2];
  QString local_40 [4];
  QString local_3c [4];
  undefined4 local_38;
  QString local_34 [8];
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  undefined4 local_24;
  QString local_20 [4];
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005ad6e2;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_38 = param_1;
  local_8 = 2;
  local_28 = QString::fromAscii_helper("Radmin.exe",10);
  local_8._0_1_ = 3;
  pQVar2 = (QString *)QCoreApplication::applicationDirPath();
  local_8._0_1_ = 4;
  this = (QDir *)QDir::QDir((QDir *)&local_2c,pQVar2);
  local_8._0_1_ = 5;
  QDir::filePath(this,local_18);
  QDir::~QDir((QDir *)&local_2c);
  QString::~QString((QString *)&local_24);
  local_8._0_1_ = 9;
  QString::~QString((QString *)&local_28);
  bVar1 = QFile::exists(local_18);
  if (bVar1) {
    if (param_3 == 0) {
      FUN_004b2660();
    }
    else {
      QString::QString(local_1c);
      local_8._0_1_ = 10;
      local_28 = (QTypedArrayData<unsigned_short> *)0x0;
      QString::QString(aQStack_7e + -0x16,&param_5);
      uStack_a0 = (QString *)0x4d7802;
      QString::QString(aQStack_7e + -0x1a,&param_2);
      uStack_a0 = local_1c;
      uStack_a4 = param_1;
      uStack_a8 = 0x4d7812;
      iVar3 = FUN_004d8730();
      if (iVar3 != 0) {
        FUN_00435910();
        local_2c = QString::fromAscii_helper(" /pbpath\"%1\" /pbid:%2 %3 /lngid:%4",0x22);
        local_24._0_1_ = (QString)0x20;
        local_8._0_1_ = 0xb;
        QChar::QChar((QChar *)(aQStack_7e + -10));
        pQVar2 = (QString *)QString::arg((QString *)&local_2c);
        local_24._0_1_ = (QString)0x20;
        uStack_a0._0_1_ = 0x20;
        uStack_a0._1_3_ = local_24._1_3_;
        local_8._0_1_ = 0xc;
        uStack_a4 = 0x4d7872;
        QChar::QChar((QChar *)(aQStack_7e + -0x1e));
        uStack_a4 = 10;
        uStack_a8 = 0;
        pQStack_ac = local_28;
        pQStack_b0 = local_40;
        uStack_b4 = 0x4d7885;
        pQVar2 = (QString *)QString::arg(pQVar2);
        local_24 = CONCAT31(local_24._1_3_,0x20);
        uStack_b8 = local_24;
        local_8._0_1_ = 0xd;
        uStack_bc = 0x4d789b;
        QChar::QChar((QChar *)&uStack_b4);
        uStack_bc = 0;
        puStack_c0 = &param_4;
        pQStack_c4 = local_3c;
        uStack_c8 = 0x4d78a9;
        pQVar2 = (QString *)QString::arg(pQVar2);
        local_24 = CONCAT31(local_24._1_3_,0x20);
        local_8._0_1_ = 0xe;
        QChar::QChar((QChar *)&uStack_c8,local_24);
        uVar4 = FUN_00435c00(0,10);
        QString::arg(pQVar2,local_20,uVar4);
        QString::~QString(local_3c);
        QString::~QString(local_40);
        QString::~QString(local_34);
        local_8._0_1_ = 0x13;
        QString::~QString((QString *)&local_2c);
        lpParameters = (LPCWSTR)QString::toStdWString(local_20);
        local_8._0_1_ = 0x14;
        lpFile = (LPCWSTR)QString::toStdWString(local_18);
        if (7 < *(uint *)(lpParameters + 10)) {
          lpParameters = *(LPCWSTR *)lpParameters;
        }
        if (7 < *(uint *)(lpFile + 10)) {
          lpFile = *(LPCWSTR *)lpFile;
        }
        uStack_a0 = (QString *)0x4d7942;
        pHVar5 = ShellExecuteW((HWND)0x0,L"open",lpFile,lpParameters,(LPCWSTR)0x0,1);
        FUN_0043bd90();
        local_8._0_1_ = 0x13;
        FUN_0043bd90();
        if ((int)pHVar5 < 0x21) {
          QString::QString(aQStack_7e + -10,local_18);
          FUN_004b2570();
        }
        QString::~QString(local_20);
      }
      QString::~QString(local_1c);
    }
  }
  else {
    QString::QString(aQStack_7e + -10,local_18);
    FUN_004b2570();
  }
  QString::~QString(local_18);
  QString::~QString(&param_2);
  QString::~QString(&param_4);
  QString::~QString(&param_5);
  ExceptionList = local_10;
  return;
}


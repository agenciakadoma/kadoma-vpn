// rea decompile_all
// name: FUN_0045a690
// address: 0x45a690
// body: available
// range: 0x45a690-0x45a994 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0045a690(QString *param_1,QString *param_2,QTextCharFormat *param_3,char param_4)

{
  char cVar1;
  QString *pQVar2;
  QFont *this;
  undefined4 uStack_68;
  undefined4 uStack_64;
  QChar aQStack_4a [2];
  QTypedArrayData<unsigned_short> *local_3c;
  undefined4 local_38;
  QFont local_34 [11];
  char local_29;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  QString *local_24;
  QString local_20 [4];
  int local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c66b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    QString::QString(param_1);
  }
  else {
    QString::QString(local_18,param_2);
    local_8 = 0;
    local_28 = QTextCharFormat::isAnchor(param_3);
    if (((bool)local_28) && (param_4 == '\0')) {
      QString::QString(local_20);
      local_8._0_1_ = 1;
      QTextCharFormat::anchorHref(param_3);
      local_8._0_1_ = 2;
      if (*(int *)(local_1c + 4) != 0) {
        QString::operator=(local_20,(QString *)&local_1c);
      }
      local_3c = QString::fromAscii_helper("[%1](%2)",8);
      local_38._0_1_ = 0x20;
      local_8._0_1_ = 3;
      QChar::QChar(aQStack_4a + -10);
      uStack_64 = &local_24;
      uStack_68 = 0x45a775;
      pQVar2 = (QString *)QString::arg((QString *)&local_3c);
      local_38 = CONCAT31(local_38._1_3_,0x20);
      local_8 = CONCAT31(local_8._1_3_,4);
      QChar::QChar((QChar *)&uStack_68,local_38);
      QString::arg(pQVar2,param_1,local_20,0);
      QString::~QString((QString *)&local_24);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)&local_1c);
      QString::~QString(local_20);
    }
    else {
      this = (QFont *)QTextCharFormat::font(param_3);
      local_8._0_1_ = 5;
      local_25 = QFont::bold(this);
      local_8 = (uint)local_8._1_3_ << 8;
      QFont::~QFont(local_34);
      local_26 = QTextCharFormat::fontItalic(param_3);
      local_27 = QTextCharFormat::fontUnderline(param_3);
      local_29 = QTextCharFormat::fontStrikeOut(param_3);
      cVar1 = FUN_0045a550();
      if (cVar1 == '\0') {
        if (local_25 != '\0') {
          uStack_64 = (QString **)0x45a860;
          QString::fromAscii_helper("**",2);
          uStack_64 = (QString **)0x45a871;
          QString::QString((QString *)(aQStack_4a + -0x12),local_18);
          uStack_64 = (QString **)0x45a87a;
          pQVar2 = (QString *)FUN_0045c1e0();
          QString::operator=(local_18,pQVar2);
          QString::~QString((QString *)&local_24);
        }
        if (local_26 != '\0') {
          uStack_64 = (QString **)0x45a8a4;
          QString::fromAscii_helper("*",1);
          uStack_64 = (QString **)0x45a8b5;
          QString::QString((QString *)(aQStack_4a + -0x12),local_18);
          uStack_64 = (QString **)0x45a8be;
          pQVar2 = (QString *)FUN_0045c1e0();
          QString::operator=(local_18,pQVar2);
          QString::~QString((QString *)&local_24);
        }
        if ((local_27 != '\0') && (local_28 == '\0')) {
          uStack_64 = (QString **)0x45a8ee;
          QString::fromAscii_helper("_",1);
          uStack_64 = (QString **)0x45a8ff;
          QString::QString((QString *)(aQStack_4a + -0x12),local_18);
          uStack_64 = (QString **)0x45a908;
          pQVar2 = (QString *)FUN_0045c1e0();
          QString::operator=(local_18,pQVar2);
          QString::~QString((QString *)&local_24);
        }
        if (local_29 != '\0') {
          uStack_64 = (QString **)0x45a932;
          QString::fromAscii_helper("~~",2);
          uStack_64 = (QString **)0x45a943;
          QString::QString((QString *)(aQStack_4a + -0x12),local_18);
          uStack_64 = (QString **)0x45a94c;
          pQVar2 = (QString *)FUN_0045c1e0();
          QString::operator=(local_18,pQVar2);
          QString::~QString((QString *)&local_24);
        }
        QString::QString(param_1,local_18);
      }
      else {
        uStack_64 = (QString **)0x45a827;
        QString::fromAscii_helper("`",1);
        uStack_64 = (QString **)0x45a838;
        QString::QString((QString *)(aQStack_4a + -0x12),local_18);
        uStack_64 = (QString **)0x45a83e;
        FUN_0045c1e0();
      }
    }
    QString::~QString(local_18);
  }
  ExceptionList = local_10;
  return param_1;
}


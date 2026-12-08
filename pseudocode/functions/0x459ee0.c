// rea decompile_all
// name: FUN_00459ee0
// address: 0x459ee0
// body: available
// range: 0x459ee0-0x45a10c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00459ee0(QString *param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  QTextDocument *pQVar3;
  int iVar4;
  QString *pQVar5;
  int in_ECX;
  QChar aQStackY_dc [128];
  QString *local_38;
  QTextFormat local_34 [8];
  QTextFormat local_2c [8];
  int local_24;
  QTypedArrayData<unsigned_short> *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QTextCursor local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c3fd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_38 = param_1;
  pQVar3 = (QTextDocument *)FUN_0045ba90();
  if (pQVar3 == (QTextDocument *)0x0) {
    QString::QString(param_1);
  }
  else {
    QTextCursor::QTextCursor(local_18,pQVar3);
    local_8 = 0;
    if (param_2 == '\0') {
      iVar4 = *(int *)(in_ECX + 0x14);
    }
    else {
      iVar4 = 0;
    }
    QTextCursor::setPosition(local_18,iVar4,0);
    local_1c = QString::fromAscii_helper("",0);
    local_8 = CONCAT31(local_8._1_3_,1);
    while( true ) {
      if (param_2 == '\0') {
        iVar4 = QTextCursor::position(local_18);
        bVar1 = iVar4 < *(int *)(in_ECX + 0x18);
      }
      else {
        bVar1 = QTextCursor::atEnd(local_18);
        bVar1 = !bVar1;
      }
      if (!bVar1) break;
      QTextCursor::movePosition(local_18,0x11,1,1);
      QTextCursor::charFormat(local_18);
      local_8._0_1_ = 2;
      QTextFormat::toImageFormat(local_34);
      local_8._0_1_ = 3;
      bVar1 = QTextFormat::isImageFormat(local_2c);
      if (bVar1) {
        QTextFormat::stringProperty(local_2c,(int)&local_24);
        local_8._0_1_ = 4;
        if (*(int *)(local_24 + 4) == 0) {
          QString::operator=((QString *)&local_24,5,"image");
        }
        FUN_004667e0(&local_20,&local_24);
        local_8 = CONCAT31(local_8._1_3_,5);
        QString::append((QString *)&local_1c,(QString *)&local_20);
        QString::~QString((QString *)&local_20);
        pQVar5 = (QString *)&local_24;
LAB_0045a066:
        local_8._0_1_ = 3;
        QString::~QString(pQVar5);
      }
      else {
        cVar2 = FUN_0045a2d0();
        if (cVar2 == '\0') {
          pQVar5 = (QString *)QTextCursor::selectedText(local_18);
          local_8 = CONCAT31(local_8._1_3_,6);
          QString::append((QString *)&local_1c,pQVar5);
          pQVar5 = (QString *)&local_38;
          goto LAB_0045a066;
        }
      }
      QTextCursor::clearSelection(local_18);
      QTextImageFormat::~QTextImageFormat((QTextImageFormat *)local_2c);
      local_8 = CONCAT31(local_8._1_3_,1);
      QTextCharFormat::~QTextCharFormat((QTextCharFormat *)local_34);
    }
    local_20 = QString::fromAscii_helper("\n",1);
    local_8 = CONCAT31(local_8._1_3_,7);
    QChar::QChar(aQStackY_dc + 0x88,0x2028);
    QString::replace((QString *)&local_1c);
    QString::~QString((QString *)&local_20);
    QString::QString(param_1,(QString *)&local_1c);
    QString::~QString((QString *)&local_1c);
    QTextCursor::~QTextCursor(local_18);
  }
  ExceptionList = local_10;
  return param_1;
}


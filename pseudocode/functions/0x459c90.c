// rea decompile_all
// name: FUN_00459c90
// address: 0x459c90
// body: available
// range: 0x459c90-0x459ed5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00459c90(QString *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  QTextFrame *pQVar4;
  QTextFormat *this;
  int iVar5;
  QTextCursor *pQVar6;
  short *psVar7;
  QChar local_3e [2];
  QString *local_3c;
  QString *local_38;
  uint local_34;
  short local_30;
  short local_2e;
  undefined4 local_2c;
  QTextFormat local_28 [8];
  QTypedArrayData<unsigned_short> *local_20;
  short local_1c [2];
  QTextCursor local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c389;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_38 = param_1;
  local_3c = param_1;
  local_3c = (QString *)FUN_0045ba90(local_14);
  if (local_3c == (QString *)0x0) {
    QString::QString(param_1);
  }
  else {
    QTextCursor::QTextCursor(local_18,(QTextDocument *)local_3c);
    local_8 = 0;
    QTextCursor::setPosition(local_18,param_2,0);
    pQVar4 = QTextCursor::currentFrame(local_18);
    this = (QTextFormat *)QTextObject::format((QTextObject *)pQVar4);
    local_8._0_1_ = 1;
    iVar5 = QTextFormat::objectType(this);
    local_8 = (uint)local_8._1_3_ << 8;
    QTextFormat::~QTextFormat(local_28);
    if (iVar5 == 0x1002) {
      pQVar4 = QTextCursor::currentFrame(local_18);
      pQVar6 = (QTextCursor *)QTextFrame::firstCursorPosition(pQVar4);
      QTextCursor::operator=(local_18,pQVar6);
      QTextCursor::~QTextCursor((QTextCursor *)&local_2c);
    }
    else {
      QTextCursor::movePosition(local_18,1,0,1);
    }
    local_20 = QString::fromAscii_helper("",0);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_34 = local_34 & 0xffffff00;
    bVar1 = QTextCursor::atEnd(local_18);
    if (!bVar1) {
      do {
        iVar5 = QTextCursor::position(local_18);
        QTextCursor::movePosition(local_18,0x11,1,1);
        QTextDocument::characterAt((QTextDocument *)local_3c,(int)local_1c);
        QTextCursor::charFormat(local_18);
        local_8 = CONCAT31(local_8._1_3_,3);
        QTextCursor::clearSelection(local_18);
        QChar::QChar((QChar *)&local_2e,0x2028);
        if ((local_1c[0] == local_2e) ||
           (QChar::QChar((QChar *)&local_30,0x2029), local_1c[0] == local_30)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        cVar2 = FUN_0045a550(local_28);
        if ((cVar2 != '\0') || (bVar1)) {
          local_34 = local_34 & 0xff;
          if (param_2 == iVar5) {
            local_34 = 1;
          }
          if (bVar1) {
            psVar7 = (short *)QChar::QChar(local_3e,10);
            sVar3 = *psVar7;
          }
          else {
            sVar3 = local_1c[0];
          }
          local_2c = CONCAT22(local_2c._2_2_,sVar3);
          QString::operator+=((QString *)&local_20,local_2c);
        }
        else {
          if ((char)local_34 != '\0') {
            local_8 = CONCAT31(local_8._1_3_,2);
            QTextCharFormat::~QTextCharFormat((QTextCharFormat *)local_28);
            break;
          }
          QString::clear((QString *)&local_20);
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        QTextCharFormat::~QTextCharFormat((QTextCharFormat *)local_28);
        bVar1 = QTextCursor::atEnd(local_18);
      } while (!bVar1);
      param_1 = local_38;
    }
    QString::trimmed((QString *)&local_20);
    QString::~QString((QString *)&local_20);
    QTextCursor::~QTextCursor(local_18);
  }
  ExceptionList = local_10;
  return param_1;
}


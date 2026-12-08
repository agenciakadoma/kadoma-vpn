// rea decompile_all
// name: FUN_0045b1a0
// address: 0x45b1a0
// body: available
// range: 0x45b1a0-0x45b308 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045b1a0(undefined4 param_1,QString *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QString *pQVar4;
  undefined4 uStack_80;
  QString *pQStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  QChar aQStack_66 [18];
  QString local_38 [4];
  QString local_34 [4];
  QString local_30 [4];
  QString local_2c [8];
  QTypedArrayData<unsigned_short> *local_24;
  QTypedArrayData<unsigned_short> *local_20;
  undefined4 local_1c;
  QTextCursor local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059c7e4;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  FUN_0045b310();
  local_8 = 0;
  bVar1 = QTextCursor::isNull(local_18);
  if (!bVar1) {
    uVar2 = QString::toHtmlEscaped(param_2);
    local_8._0_1_ = 1;
    local_24 = QString::fromAscii_helper("#rid:%1",7);
    local_1c._0_1_ = 0x20;
    local_8._0_1_ = 2;
    QChar::QChar(aQStack_66 + 0x16);
    uVar3 = QString::arg((QString *)&local_24);
    local_8._0_1_ = 3;
    uStack_74 = 0x45b252;
    local_20 = QString::fromAscii_helper("<a href=\"%1\">%2</a> ",0x14);
    local_1c._0_1_ = 0x20;
    local_8._0_1_ = 4;
    uStack_74 = 0x45b26b;
    QChar::QChar(aQStack_66 + -6);
    pQStack_7c = local_30;
    uStack_74 = 0;
    uStack_80 = 0x45b27d;
    uStack_78 = uVar3;
    pQVar4 = (QString *)QString::arg((QString *)&local_20);
    local_1c = CONCAT31(local_1c._1_3_,0x20);
    local_8._0_1_ = 5;
    QChar::QChar((QChar *)&uStack_80,local_1c);
    pQVar4 = (QString *)QString::arg(pQVar4,local_2c,uVar2,0);
    local_8 = CONCAT31(local_8._1_3_,6);
    QTextCursor::insertHtml(local_18,pQVar4);
    QString::~QString(local_2c);
    QString::~QString(local_30);
    QString::~QString((QString *)&local_20);
    QString::~QString(local_34);
    QString::~QString((QString *)&local_24);
    QString::~QString(local_38);
  }
  QTextCursor::~QTextCursor(local_18);
  ExceptionList = local_10;
  return;
}


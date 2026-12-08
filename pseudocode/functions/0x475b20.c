// rea decompile_all
// name: FUN_00475b20
// address: 0x475b20
// body: available
// range: 0x475b20-0x475c6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00475b20(QTextCursor *param_1)

{
  QString *pQVar1;
  QChar aQStack_3e [2];
  QVariant local_38 [20];
  undefined4 local_24;
  QTextCharFormat local_20 [8];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a00b2;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  QTextCharFormat::QTextCharFormat(local_20);
  local_8 = 0;
  QTextCharFormat::setVerticalAlignment(local_20,2);
  QVariant::QVariant(local_38,true);
  local_8._0_1_ = 1;
  QTextFormat::setProperty((QTextFormat *)local_20,0x100001,local_38);
  local_8 = (uint)local_8._1_3_ << 8;
  QVariant::~QVariant(local_38);
  QBrush::QBrush((QBrush *)&local_24,4,1);
  local_8._0_1_ = 2;
  QTextFormat::setForeground((QTextFormat *)local_20,(QBrush *)&local_24);
  local_8 = (uint)local_8._1_3_ << 8;
  QBrush::~QBrush((QBrush *)&local_24);
  QCoreApplication::translate((char *)local_18,"CChatModelItem","edited",0);
  local_8._0_1_ = 3;
  QTextCursor::beginEditBlock(param_1);
  QTextCursor::movePosition(param_1,0xb,0,1);
  local_24 = CONCAT31(local_24._1_3_,0x20);
  QChar::QChar(aQStack_3e + -6,local_24);
  pQVar1 = (QString *)QString::arg((QString *)&DAT_0112de28,&local_24,local_18,0);
  local_8._0_1_ = 4;
  QTextCursor::insertText(param_1,pQVar1,local_20);
  local_8 = CONCAT31(local_8._1_3_,3);
  QString::~QString((QString *)&local_24);
  QTextCursor::endEditBlock(param_1);
  QString::~QString(local_18);
  QTextCharFormat::~QTextCharFormat(local_20);
  ExceptionList = local_10;
  return;
}


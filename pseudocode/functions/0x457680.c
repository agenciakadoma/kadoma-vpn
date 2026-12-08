// rea decompile_all
// name: FUN_00457680
// address: 0x457680
// body: available
// range: 0x457680-0x4577d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_00457680(QString *param_1)

{
  char cVar1;
  QClipboard *this;
  QMimeData *this_00;
  QString *this_01;
  QString aQStackY_c0 [128];
  QString *local_24;
  QString local_20 [4];
  QString local_1c [4];
  QByteArray local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059bcc9;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  this = QGuiApplication::clipboard();
  if ((this == (QClipboard *)0x0) || (cVar1 = FUN_00457640(), cVar1 == '\0')) {
    QString::QString(param_1);
    ExceptionList = local_10;
    return param_1;
  }
  this_00 = QClipboard::mimeData(this,0);
  cVar1 = (**(code **)(*(int *)this_00 + 0x2c))();
  if (cVar1 == '\0') {
    QClipboard::text(this,(Mode)local_1c);
    local_8 = 3;
    QString::QString(aQStackY_c0 + 0x84,local_1c);
    this_01 = (QString *)FUN_00457840(local_20);
    local_8 = CONCAT31(local_8._1_3_,4);
    QString::toHtmlEscaped(this_01);
    FUN_0046dcb0();
    QString::~QString(local_20);
    QString::~QString(local_1c);
    ExceptionList = local_10;
    return param_1;
  }
  QMimeData::data(this_00,(QString *)&local_24);
  local_8 = 0;
  QString::fromUtf8(local_18);
  local_8 = CONCAT31(local_8._1_3_,2);
  QByteArray::~QByteArray((QByteArray *)&local_24);
  QString::QString(aQStackY_c0 + 0x88,(QString *)local_18);
  FUN_00457840();
  FUN_0046ddf0();
  QString::~QString((QString *)local_18);
  ExceptionList = local_10;
  return param_1;
}


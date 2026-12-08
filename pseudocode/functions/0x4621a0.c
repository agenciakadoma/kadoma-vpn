// rea decompile_all
// name: FUN_004621a0
// address: 0x4621a0
// body: available
// range: 0x4621a0-0x4622d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_004621a0(QString *param_1)

{
  QJsonArray *pQVar1;
  QRandomGenerator64 *this;
  QJsonValueRef *this_00;
  QJsonValue *this_01;
  undefined1 *puVar2;
  QString local_3c [16];
  undefined1 local_2c [4];
  QString *local_28;
  QJsonObject local_24 [8];
  QTypedArrayData<unsigned_short> *local_1c;
  QTypedArrayData<unsigned_short> *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059da79;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_28 = param_1;
  local_1c = QString::fromAscii_helper("Smileys & Emotion",0x11);
  local_8 = 0;
  pQVar1 = (QJsonArray *)FUN_0045fc00(&local_1c);
  local_28 = (QString *)QJsonArray::size(pQVar1);
  if (local_28 == (QString *)0x0) {
    QString::QString(param_1);
  }
  else {
    this = QRandomGenerator64::global();
    QRandomGenerator::_fillRange((QRandomGenerator *)this,&local_18,&local_14);
    local_28 = (QString *)0x0;
    puVar2 = local_2c;
    pQVar1 = (QJsonArray *)FUN_0045fc00(&local_1c);
    this_00 = (QJsonValueRef *)QJsonArray::operator[](pQVar1,(int)puVar2);
    QJsonValueRef::toObject(this_00);
    local_8._0_1_ = 1;
    local_18 = QString::fromAscii_helper("code",4);
    local_8._0_1_ = 2;
    this_01 = (QJsonValue *)QJsonObject::value(local_24,local_3c);
    local_8 = CONCAT31(local_8._1_3_,3);
    QJsonValue::toString(this_01);
    QJsonValue::~QJsonValue((QJsonValue *)local_3c);
    QString::~QString((QString *)&local_18);
    QJsonObject::~QJsonObject(local_24);
  }
  QString::~QString((QString *)&local_1c);
  ExceptionList = local_10;
  return param_1;
}


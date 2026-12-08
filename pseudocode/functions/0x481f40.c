// rea decompile_all
// name: FUN_00481f40
// address: 0x481f40
// body: available
// range: 0x481f40-0x4820e2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00481f40(QString *param_1)

{
  undefined4 uVar1;
  QString *pQVar2;
  undefined4 *puVar3;
  int in_ECX;
  QRegularExpression *pQStack_54;
  QChar aQStack_36 [2];
  undefined4 local_28;
  QString local_24 [4];
  QTypedArrayData<unsigned_short> *local_20;
  QRegularExpression local_1c [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a1dba;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  QRegularExpression::QRegularExpression(local_1c);
  local_8 = 0;
  if (*(char *)(in_ECX + 0x30) == '\0') {
    local_20 = QString::fromAscii_helper("%1.*",4);
    local_28 = CONCAT31(local_28._1_3_,0x20);
    local_8._0_1_ = 3;
    QChar::QChar(aQStack_36 + -6);
    pQVar2 = (QString *)QString::arg((QString *)&local_20);
    local_8 = CONCAT31(local_8._1_3_,4);
    pQStack_54 = (QRegularExpression *)0x482012;
    QRegularExpression::setPattern(local_1c,pQVar2);
    pQVar2 = local_24;
  }
  else {
    local_20 = QString::fromAscii_helper("^%1.*",5);
    local_24[0] = (QString)0x20;
    local_8._0_1_ = 1;
    QChar::QChar(aQStack_36 + -6);
    pQVar2 = (QString *)QString::arg((QString *)&local_20);
    local_8 = CONCAT31(local_8._1_3_,2);
    pQStack_54 = (QRegularExpression *)0x481fc9;
    QRegularExpression::setPattern(local_1c,pQVar2);
    pQVar2 = (QString *)&local_28;
  }
  QString::~QString(pQVar2);
  local_8 = local_8 & 0xffffff00;
  QString::~QString((QString *)&local_20);
  pQStack_54 = (QRegularExpression *)0x48203a;
  QRegularExpression::setPatternOptions(local_1c);
  pQStack_54 = local_1c;
  local_18 = 0;
  QtPrivate::QStringList_filter((QStringList *)&local_18,(QRegularExpression *)(in_ECX + 0x2c));
  local_8 = CONCAT31(local_8._1_3_,5);
  pQStack_54 = (QRegularExpression *)0x482062;
  pQStack_54 = (QRegularExpression *)FUN_0047e910();
  puVar3 = (undefined4 *)FUN_0046d920(local_24,0);
  uVar1 = *puVar3;
  *puVar3 = shared_null_exref;
  local_28 = local_18;
  pQStack_54 = (QRegularExpression *)0x48208c;
  local_18 = uVar1;
  FUN_00434980();
  pQStack_54 = (QRegularExpression *)0x482094;
  FUN_00434980();
  QString::QString((QString *)&pQStack_54,param_1);
  FUN_0047f9b0();
  pQStack_54 = (QRegularExpression *)&local_18;
  FUN_0047e340();
  pQStack_54 = (QRegularExpression *)0x4820bd;
  FUN_00434980();
  pQStack_54 = (QRegularExpression *)0x4820c6;
  QRegularExpression::~QRegularExpression(local_1c);
  ExceptionList = local_10;
  return;
}


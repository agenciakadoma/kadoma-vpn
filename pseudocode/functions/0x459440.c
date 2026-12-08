// rea decompile_all
// name: FUN_00459440
// address: 0x459440
// body: available
// range: 0x459440-0x459627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QStringList * FUN_00459440(QStringList *param_1,QString param_2)

{
  int iVar1;
  int *piVar2;
  QString *this;
  QString *pQVar3;
  QString *pQVar4;
  QChar aQStack_58 [2];
  QChar aQStack_56 [2];
  undefined4 local_54;
  undefined4 uStack_50;
  uint uStack_4c;
  QString local_34 [4];
  QString local_30 [4];
  QTypedArrayData<unsigned_short> *local_2c;
  QChar local_26 [2];
  QStringList *local_24;
  code *local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059c210;
  local_10 = ExceptionList;
  uStack_4c = DAT_011299cc ^ (uint)(local_26 + 0x22);
  ExceptionList = &local_10;
  local_24 = param_1;
  uStack_50 = 1;
  local_18 = 0;
  local_8 = 0;
  local_54 = 0;
  local_14 = uStack_4c;
  QChar::QChar(aQStack_58,10);
  QString::split(&param_2);
  local_20 = shared_null_exref;
  local_8 = CONCAT31(local_8._1_3_,2);
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00437120();
  }
  this = (QString *)QListData::begin((QListData *)&local_18);
  piVar2 = (int *)FUN_00433ea0();
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00437120();
  }
  pQVar3 = (QString *)QListData::end((QListData *)&local_18);
  for (; this != pQVar3; this = this + 4) {
    local_1c = QString::fromAscii_helper("",0);
    local_8._0_1_ = 3;
    piVar2 = (int *)QString::trimmed(this);
    iVar1 = *(int *)(*piVar2 + 4);
    QString::~QString(local_30);
    if (iVar1 != 0) {
      local_2c = QString::fromAscii_helper("`%1`",4);
      local_24 = (QStringList *)CONCAT31(local_24._1_3_,0x20);
      local_8._0_1_ = 4;
      QChar::QChar(aQStack_58 + -0xc,local_24);
      pQVar4 = (QString *)QString::arg((QString *)&local_2c,local_34,this,0);
      QString::operator=((QString *)&local_1c,pQVar4);
      QString::~QString(local_34);
      local_8._0_1_ = 3;
      QString::~QString((QString *)&local_2c);
    }
    FUN_00436b30();
    local_8 = CONCAT31(local_8._1_3_,2);
    QString::~QString((QString *)&local_1c);
  }
  QChar::QChar(local_26,10);
  QtPrivate::QStringList_join(param_1,(QChar *)&local_20,(int)local_26);
  FUN_00434980();
  FUN_00434980();
  QString::~QString(&param_2);
  ExceptionList = local_10;
  return param_1;
}


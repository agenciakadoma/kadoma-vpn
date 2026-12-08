// rea decompile_all
// name: FUN_004774a0
// address: 0x4774a0
// body: available
// range: 0x4774a0-0x477606 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_004774a0(QString *param_1)

{
  int iVar1;
  QChar *pQVar2;
  QChar *pQVar3;
  int *in_ECX;
  QChar aQStack_5a [10];
  QModelIndex local_48 [16];
  QModelIndex local_38 [24];
  undefined4 local_20;
  QStringList local_1c [4];
  QString local_18 [4];
  QTypedArrayData<unsigned_short> *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0428;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  QModelIndex::QModelIndex(local_38);
  iVar1 = (**(code **)(iVar1 + 0x38))();
  if (iVar1 == 0) {
    QString::QString(param_1);
    ExceptionList = local_10;
    return param_1;
  }
  iVar1 = *in_ECX;
  QModelIndex::QModelIndex(local_38);
  iVar1 = (**(code **)(iVar1 + 0x38))();
  if (iVar1 < 4) {
    local_14 = QString::fromAscii_helper(", ",2);
    local_8 = 0;
    pQVar2 = (QChar *)FUN_00477610();
    local_8._0_1_ = 1;
    pQVar3 = QString::constData((QString *)&local_14);
    QtPrivate::QStringList_join(local_1c,pQVar2,(int)pQVar3);
    iVar1 = *in_ECX;
    local_8._0_1_ = 2;
    QModelIndex::QModelIndex(local_48);
    (**(code **)(iVar1 + 0x38))();
    QMetaObject::tr((QMetaObject *)&DAT_01116954,(char *)local_18,"%1 is typing",0x5d25c6);
    local_20 = CONCAT31(local_20._1_3_,0x20);
    local_8 = CONCAT31(local_8._1_3_,3);
    QChar::QChar(aQStack_5a + -0xe,local_20);
    QString::arg(local_18,param_1,local_1c,0);
    QString::~QString(local_18);
    QString::~QString((QString *)local_1c);
    FUN_00434980();
    QString::~QString((QString *)&local_14);
  }
  else {
    QMetaObject::tr((QMetaObject *)&DAT_01116954,(char *)param_1,"Several people are typing",0);
  }
  ExceptionList = local_10;
  return param_1;
}


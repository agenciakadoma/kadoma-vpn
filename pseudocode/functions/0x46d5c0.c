// rea decompile_all
// name: FUN_0046d5c0
// address: 0x46d5c0
// body: available
// range: 0x46d5c0-0x46d719 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0046d5c0(QUrl *param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  QTypedArrayData<unsigned_short> *local_30;
  QTypedArrayData<unsigned_short> *local_2c;
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  QString local_20 [4];
  QString local_1c [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059f3fe;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_1c + 0x18);
  ExceptionList = &local_10;
  local_14 = uVar3;
  bVar1 = QUrl::isValid(param_1);
  bVar2 = false;
  if (bVar1) {
    QUrl::toString(param_1,local_1c,0,uVar3);
    local_8 = 0;
    local_24 = QString::fromAscii_helper("://",3);
    local_8._0_1_ = 1;
    iVar4 = QString::indexOf(local_1c,(QString *)&local_24,0,1);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_24);
    if (iVar4 < 1) {
      bVar2 = false;
    }
    else {
      QString::left(local_1c,(int)local_20);
      local_8._0_1_ = 2;
      local_18 = 0;
      local_30 = QString::fromAscii_helper("http",4);
      local_8._0_1_ = 3;
      local_2c = QString::fromAscii_helper("https",5);
      local_8._0_1_ = 4;
      local_28 = QString::fromAscii_helper("ftp",3);
      local_8._0_1_ = 5;
      FUN_00433e20(&local_30,&local_24);
      local_8 = CONCAT31(local_8._1_3_,7);
      _eh_vector_destructor_iterator_(&local_30,4,3,~QString_exref);
      bVar2 = QtPrivate::QStringList_contains((QStringList *)&local_18,local_20,1);
      FUN_00434980();
      QString::~QString(local_20);
    }
    QString::~QString(local_1c);
  }
  ExceptionList = local_10;
  return bVar2;
}


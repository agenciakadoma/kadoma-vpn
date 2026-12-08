// rea decompile_all
// name: FUN_004667e0
// address: 0x4667e0
// body: available
// range: 0x4667e0-0x466960 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_004667e0(QString *param_1,QString *param_2)

{
  uint uVar1;
  QTypedArrayData<unsigned_short> *pQVar2;
  int *piVar3;
  QString *this;
  QString *pQVar4;
  QString *pQVar5;
  QString local_30 [4];
  undefined4 local_2c;
  QString *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  uint local_20;
  bool local_19;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0059e6b9;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_2c = 0;
  local_8 = 0;
  local_28 = param_1;
  local_18 = 0;
  local_14 = uVar1;
  local_24 = QString::fromAscii_helper("-",1);
  local_8 = 1;
  QString::split(param_2,&local_18,&local_24,0,1,uVar1);
  local_8 = CONCAT31(local_8._1_3_,3);
  QString::~QString((QString *)&local_24);
  pQVar2 = QString::fromAscii_helper("",0);
  *(QTypedArrayData<unsigned_short> **)param_1 = pQVar2;
  local_2c = 1;
  piVar3 = (int *)FUN_00433ea0(local_18);
  if ((*piVar3 != 1) && (*piVar3 != 0)) {
    FUN_00437120(*(undefined4 *)(local_18 + 4));
  }
  this = (QString *)QListData::begin((QListData *)&local_18);
  piVar3 = (int *)FUN_00433ea0(local_18);
  if ((*piVar3 != 1) && (*piVar3 != 0)) {
    FUN_00437120(*(undefined4 *)(local_18 + 4));
  }
  pQVar4 = (QString *)QListData::end((QListData *)&local_18);
  if (this != pQVar4) {
    do {
      local_20 = QString::toUInt(this,&local_19,0x10);
      if (local_19 == false) break;
      pQVar5 = (QString *)QString::fromUcs4((uint *)local_30,(int)&local_20);
      local_8._0_1_ = 4;
      QString::append(local_28,pQVar5);
      local_8 = CONCAT31(local_8._1_3_,3);
      QString::~QString(local_30);
      this = this + 4;
    } while (this != pQVar4);
    param_1 = local_28;
  }
  FUN_00434980();
  ExceptionList = local_10;
  return param_1;
}


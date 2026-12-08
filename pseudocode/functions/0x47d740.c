// rea decompile_all
// name: FUN_0047d740
// address: 0x47d740
// body: available
// range: 0x47d740-0x47d8c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0047d740(void)

{
  int *piVar1;
  void **ppvVar2;
  void **ppvVar3;
  QString *pQVar4;
  int in_ECX;
  QString local_3c [4];
  int local_38;
  code *local_34;
  code *local_30;
  QString local_2c [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005a13d7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_8 = 0;
  local_34 = shared_null_exref;
  local_18 = shared_null_exref;
  local_30 = shared_null_exref;
  local_38 = in_ECX;
  FUN_00434980(local_14);
  FUN_00434980();
  piVar1 = (int *)FUN_00433ea0(*(undefined4 *)(in_ECX + 0x78));
  if ((*piVar1 != 1) && (*piVar1 != 0)) {
    FUN_00461bc0(*(undefined4 *)(*(int *)(in_ECX + 0x78) + 4));
  }
  ppvVar2 = QListData::begin((QListData *)(in_ECX + 0x78));
  piVar1 = (int *)FUN_00433ea0(*(undefined4 *)(in_ECX + 0x78));
  if ((*piVar1 != 1) && (*piVar1 != 0)) {
    FUN_00461bc0(*(undefined4 *)(*(int *)(in_ECX + 0x78) + 4));
  }
  ppvVar3 = QListData::end((QListData *)(in_ECX + 0x78));
  for (; ppvVar2 != ppvVar3; ppvVar2 = ppvVar2 + 1) {
    pQVar4 = *ppvVar2;
    QString::QString(local_2c,pQVar4);
    in_ECX = local_38;
    local_28 = *(undefined4 *)(pQVar4 + 4);
    local_24 = *(undefined4 *)(pQVar4 + 8);
    local_20 = *(undefined4 *)(pQVar4 + 0xc);
    local_8._0_1_ = 1;
    pQVar4 = (QString *)(**(code **)(*(int *)(local_38 + 0x70) + 4))(local_3c,local_2c);
    local_8._0_1_ = 2;
    QString::trimmed(pQVar4);
    local_8 = CONCAT31(local_8._1_3_,4);
    QString::~QString(local_3c);
    if (*(int *)(local_1c + 4) != 0) {
      FUN_00436b30(&local_1c);
    }
    QString::~QString((QString *)&local_1c);
    local_8 = local_8 & 0xffffff00;
    QString::~QString(local_2c);
  }
  QStringListModel::setStringList((QStringListModel *)(in_ECX + 0x5c),(QStringList *)&local_18);
  FUN_00482590(&local_18);
  FUN_00434980();
  ExceptionList = local_10;
  return;
}


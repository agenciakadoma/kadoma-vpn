// rea decompile_all
// name: FUN_004535d0
// address: 0x4535d0
// body: available
// range: 0x4535d0-0x45371e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_004535d0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  QAbstractItemModel *pQVar5;
  QVariant *pQVar6;
  QAbstractProxyModel *in_ECX;
  QVariant local_5c [16];
  QVariant local_4c [16];
  QVariant local_3c [16];
  undefined4 local_2c;
  undefined1 local_25;
  QModelIndex local_24 [16];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b8c3;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_2c = 0;
  local_14 = uVar4;
  pQVar5 = QAbstractProxyModel::sourceModel(in_ECX);
  (**(code **)(*(int *)pQVar5 + 0x2c))(local_24,param_1,0,param_2,uVar4);
  bVar2 = QModelIndex::isValid(local_24);
  if (!bVar2) {
    ExceptionList = local_10;
    return bVar2;
  }
  pQVar5 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar6 = (QVariant *)(**(code **)(*(int *)pQVar5 + 0x44))(local_5c,local_24,0x10b);
  bVar1 = false;
  bVar2 = false;
  local_8 = 0;
  local_2c = 1;
  bVar3 = QVariant::toBool(pQVar6);
  if (!bVar3) {
    pQVar5 = QAbstractProxyModel::sourceModel(in_ECX);
    pQVar6 = (QVariant *)(**(code **)(*(int *)pQVar5 + 0x44))(local_4c,local_24,0x117);
    local_8 = 1;
    bVar1 = true;
    bVar2 = false;
    local_2c = 3;
    bVar3 = QVariant::toBool(pQVar6);
    if (bVar3) {
      pQVar5 = QAbstractProxyModel::sourceModel(in_ECX);
      pQVar6 = (QVariant *)(**(code **)(*(int *)pQVar5 + 0x44))(local_3c,local_24,0x11e);
      bVar1 = true;
      bVar2 = true;
      local_8 = 2;
      local_2c = 7;
      bVar3 = QVariant::toBool(pQVar6);
      local_25 = 1;
      if (!bVar3) goto LAB_004536d4;
    }
  }
  local_25 = 0;
LAB_004536d4:
  if (bVar2) {
    QVariant::~QVariant(local_3c);
  }
  if (bVar1) {
    QVariant::~QVariant(local_4c);
  }
  QVariant::~QVariant(local_5c);
  ExceptionList = local_10;
  return local_25;
}


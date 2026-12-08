// rea decompile_all
// name: FUN_0044a120
// address: 0x44a120
// body: available
// range: 0x44a120-0x44a2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0044a120(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  QAbstractItemModel *pQVar4;
  QVariant *pQVar5;
  int iVar6;
  QAbstractProxyModel *in_ECX;
  bool bVar7;
  QString *pQVar8;
  QVariant local_44 [16];
  QVariant local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  QString local_1c [4];
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a9a4;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_20 = param_2;
  local_14 = uVar3;
  pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_34,param_1,0x101,uVar3);
  local_8 = 0;
  bVar1 = QVariant::toBool(pQVar5);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_34);
  pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_34,local_20,0x101);
  local_8 = 1;
  bVar2 = QVariant::toBool(pQVar5);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_34);
  bVar7 = bVar1 < bVar2;
  if (bVar1 == bVar2) {
    pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
    pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_34,local_24,0x107);
    local_8 = 2;
    bVar7 = QVariant::toBool(pQVar5);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_34);
    pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
    pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_34,local_20,0x107);
    local_8 = 3;
    bVar1 = QVariant::toBool(pQVar5);
    local_8 = 0xffffffff;
    QVariant::~QVariant(local_34);
    if (bVar7 == bVar1) {
      pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
      pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_34,local_24,0x100);
      pQVar8 = local_1c;
      local_8 = 4;
      QVariant::toString(pQVar5);
      local_8._0_1_ = 6;
      QVariant::~QVariant(local_34);
      pQVar4 = QAbstractProxyModel::sourceModel(in_ECX);
      pQVar5 = (QVariant *)(**(code **)(*(int *)pQVar4 + 0x44))(local_44,local_20,0x100,pQVar8);
      local_8 = CONCAT31(local_8._1_3_,7);
      QVariant::toString(pQVar5);
      QVariant::~QVariant(local_44);
      iVar6 = QString::compare(local_1c,local_18,0);
      bVar7 = iVar6 < 0;
      QString::~QString(local_18);
      QString::~QString(local_1c);
    }
    else {
      bVar7 = bVar1 < bVar7;
    }
  }
  ExceptionList = local_10;
  return bVar7;
}


// rea decompile_all
// name: FUN_004851b0
// address: 0x4851b0
// body: available
// range: 0x4851b0-0x485317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_004851b0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  QAbstractItemModel *pQVar2;
  QVariant *pQVar3;
  int iVar4;
  int iVar5;
  QAbstractProxyModel *in_ECX;
  bool bVar6;
  QString *pQVar7;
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
  puStack_c = &LAB_005a24a2;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_24 = param_1;
  local_20 = param_2;
  local_14 = uVar1;
  pQVar2 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_34,param_1,DAT_01112128,uVar1);
  local_8 = 0;
  iVar4 = QVariant::toInt(pQVar3,(bool *)0x0);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_34);
  pQVar2 = QAbstractProxyModel::sourceModel(in_ECX);
  pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_34,local_20,DAT_01112128);
  local_8 = 1;
  iVar5 = QVariant::toInt(pQVar3,(bool *)0x0);
  local_8 = 0xffffffff;
  QVariant::~QVariant(local_34);
  if (iVar4 == iVar5) {
    pQVar2 = QAbstractProxyModel::sourceModel(in_ECX);
    pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_34,local_24,3);
    pQVar7 = local_1c;
    local_8 = 2;
    QVariant::toString(pQVar3);
    local_8._0_1_ = 4;
    QVariant::~QVariant(local_34);
    pQVar2 = QAbstractProxyModel::sourceModel(in_ECX);
    pQVar3 = (QVariant *)(**(code **)(*(int *)pQVar2 + 0x44))(local_44,local_20,3,pQVar7);
    local_8 = CONCAT31(local_8._1_3_,5);
    QVariant::toString(pQVar3);
    QVariant::~QVariant(local_44);
    iVar4 = QString::compare(local_1c,local_18,0);
    bVar6 = iVar4 < 0;
    QString::~QString(local_18);
    QString::~QString(local_1c);
  }
  else {
    bVar6 = iVar5 <= iVar4;
  }
  ExceptionList = local_10;
  return bVar6;
}


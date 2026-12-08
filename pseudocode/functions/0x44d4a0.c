// rea decompile_all
// name: FUN_0044d4a0
// address: 0x44d4a0
// body: available
// range: 0x44d4a0-0x44d665 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d4a0(QListData *param_1)

{
  QStandardItem *this;
  void *pvVar1;
  void *pvVar2;
  void **ppvVar3;
  int iVar4;
  void **ppvVar5;
  QModelIndex *pQVar6;
  int *piVar7;
  QObject *in_ECX;
  undefined4 uStack_b0;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  QModelIndex *pQVar8;
  QVector<int> *pQVar9;
  QModelIndex local_68 [16];
  QModelIndex local_58 [32];
  QModelIndex local_38 [16];
  void *local_28;
  void *local_24;
  QObject *local_20;
  void *local_1c;
  QVector<int> *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b08d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  QObject::blockSignals(in_ECX,true);
  ppvVar3 = QListData::at(param_1,0);
  pvVar1 = *ppvVar3;
  if (pvVar1 == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_28 = pvVar1;
  iVar4 = QListData::size(param_1);
  ppvVar3 = QListData::at(param_1,iVar4 + -1);
  pvVar2 = *ppvVar3;
  if (pvVar2 == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_24 = pvVar2;
  local_18 = (QVector<int> *)QStandardItem::row((QStandardItem *)((int)pvVar1 + 8));
  local_14 = QStandardItem::row((QStandardItem *)((int)pvVar2 + 8));
  ppvVar3 = QListData::begin(param_1);
  ppvVar5 = QListData::end(param_1);
  for (; ppvVar3 != ppvVar5; ppvVar3 = ppvVar3 + 1) {
    local_1c = *ppvVar3;
    this = (QStandardItem *)((int)local_1c + 8);
    iVar4 = QStandardItem::row(this);
    if (iVar4 < (int)local_18) {
      local_18 = (QVector<int> *)QStandardItem::row(this);
    }
    iVar4 = QStandardItem::row(this);
    if (local_14 < iVar4) {
      local_14 = QStandardItem::row(this);
    }
    if (local_1c == (void *)0x0) {
      ExceptionList = local_10;
      return;
    }
    FUN_004413e0();
  }
  QObject::blockSignals(local_20,false);
  QArrayData::sharedNull();
  iVar4 = *(int *)local_20;
  local_8 = 0;
  QModelIndex::QModelIndex(local_38);
  (**(code **)(iVar4 + 0x2c))();
  QModelIndex::QModelIndex(local_58);
  pQVar8 = local_68;
  pQVar9 = local_18;
  pQVar6 = (QModelIndex *)(**(code **)(iVar4 + 0x2c))();
  uStack_a8 = 0x44d5e1;
  QAbstractItemModel::dataChanged((QAbstractItemModel *)local_20,pQVar6,pQVar8,pQVar9);
  local_8 = 0xffffffff;
  piVar7 = (int *)FUN_00433ea0();
  if (*piVar7 != 0) {
    if (*piVar7 == -1) goto LAB_0044d623;
    piVar7 = (int *)FUN_00433eb0();
    LOCK();
    iVar4 = *piVar7;
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (iVar4 != 1) goto LAB_0044d623;
  }
  FUN_00449950();
LAB_0044d623:
  puStack_ac = (undefined1 *)&uStack_a8;
  uStack_b0 = 0x44d63f;
  FUN_0043e8f0();
  FUN_0043e8f0(&uStack_b0);
  FUN_005120e0();
  ExceptionList = local_10;
  return;
}


// rea decompile_all
// name: FUN_00448de0
// address: 0x448de0
// body: available
// range: 0x448de0-0x44907b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448de0(QObject *param_1,QAbstractItemModel *param_2)

{
  undefined4 *puVar1;
  QSortFilterProxyModel *in_ECX;
  int local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059a885;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QSortFilterProxyModel::QSortFilterProxyModel(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CChatListSortModel::vftable;
  *(QAbstractItemModel **)(in_ECX + 8) = param_2;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0xc));
  local_8._0_1_ = 1;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x14) = 0;
  local_8._0_1_ = 3;
  if (param_2 != (QAbstractItemModel *)0x0) {
    QSortFilterProxyModel::setSourceModel(in_ECX,param_2);
    QSortFilterProxyModel::setSortRole(in_ECX,0x100);
    QSortFilterProxyModel::setDynamicSortFilter(in_ECX,true);
    QSortFilterProxyModel::sort(in_ECX,0,0);
    local_1c = FUN_0044a890;
    local_14 = rowsAboutToBeRemoved_exref;
    puVar1 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = FUN_00449e00;
      puVar1[2] = local_1c;
    }
    QObject::connectImpl
              ((QObject *)&local_20,(void **)in_ECX,(QObject *)&local_14,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar1,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 4;
    if (local_20 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
    }
    local_8._0_1_ = 3;
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    local_1c = FUN_0044a300;
    local_18 = FUN_0051ad70;
    local_14 = (code *)0x0;
    puVar1 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = FUN_00449c70;
      puVar1[2] = local_1c;
    }
    QObject::connectImpl
              ((QObject *)&local_20,(void **)&DAT_0112dff8,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar1,(int *)0x0,(QMetaObject *)0x0);
    local_8._0_1_ = 5;
    if (local_20 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
    }
    local_8._0_1_ = 3;
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    local_1c = FUN_0044a460;
    local_18 = FUN_0051aef0;
    local_14 = (code *)0x0;
    puVar1 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = FUN_00449d30;
      puVar1[2] = local_1c;
    }
    QObject::connectImpl
              ((QObject *)&local_20,(void **)&DAT_0112dff8,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar1,(int *)0x1,(QMetaObject *)0x0);
    local_8._0_1_ = 7;
    if (local_20 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
    }
    local_8._0_1_ = 3;
    QMetaObject::Connection::~Connection((Connection *)&local_20);
    local_1c = FUN_0044a680;
    local_14 = dataChanged_exref;
    puVar1 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = FUN_00449c10;
      puVar1[2] = local_1c;
    }
    QObject::connectImpl
              ((QObject *)&local_20,(void **)in_ECX,(QObject *)&local_14,(void **)in_ECX,
               (QSlotObjectBase *)&local_1c,(ConnectionType)puVar1,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,9);
    if (local_20 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_20);
  }
  ExceptionList = local_10;
  return;
}


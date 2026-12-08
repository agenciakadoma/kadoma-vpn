// rea decompile_all
// name: FUN_00451ab0
// address: 0x451ab0
// body: available
// range: 0x451ab0-0x451ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00451ab0(QObject *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  QSortFilterProxyModel *in_ECX;
  undefined4 *puVar3;
  int local_30;
  code *local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 *local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059b64f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QSortFilterProxyModel::QSortFilterProxyModel(in_ECX,param_1);
  *(undefined ***)in_ECX = CChatSortModel::vftable;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  local_8 = 1;
  *(undefined4 *)(in_ECX + 0x10) = 4000;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0x14));
  local_8._0_1_ = 2;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0x18));
  local_8._0_1_ = 3;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0x1c));
  local_8._0_1_ = 4;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(in_ECX + 0x20));
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  local_8._0_1_ = 5;
  *(undefined2 *)(in_ECX + 0x2c) = 0;
  FUN_0045c6c0(0);
  uVar1 = DAT_0112dc78;
  *(undefined4 *)(in_ECX + 0x40) = DAT_0112dc7c;
  local_8._0_1_ = 6;
  *(undefined4 *)(in_ECX + 0x3c) = uVar1;
  QSortFilterProxyModel::setSortRole(in_ECX,0x119);
  QSortFilterProxyModel::setDynamicSortFilter(in_ECX,true);
  QSortFilterProxyModel::sort(in_ECX,0,0);
  local_20 = FUN_0051ad70;
  local_1c = (undefined4 *)0x0;
  local_14 = (code *)FUN_0059547c(0xc);
  if (local_14 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_14 = 1;
    *(code **)((int)local_14 + 4) = FUN_00454550;
    *(QSortFilterProxyModel **)((int)local_14 + 8) = in_ECX;
    puVar3 = (undefined4 *)local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_0112dff8,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_30 == 0) {
LAB_00451c06:
    local_2c = (code *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (!bVar2) goto LAB_00451c06;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c == (code *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_20 = FUN_0051aef0;
  local_1c = (undefined4 *)0x0;
  local_14 = (code *)FUN_0059547c(0xc);
  if (local_14 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_14 = 1;
    *(code **)((int)local_14 + 4) = FUN_00454590;
    *(QSortFilterProxyModel **)((int)local_14 + 8) = in_ECX;
    puVar3 = (undefined4 *)local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_0112dff8,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_30 == 0) {
LAB_00451c96:
    local_2c = (code *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (!bVar2) goto LAB_00451c96;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c == (code *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_2c = FUN_004559e0;
  local_14 = rowsAboutToBeRemoved_exref;
  local_1c = (undefined4 *)FUN_0059547c(0xc);
  if (local_1c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *local_1c = 1;
    local_1c[1] = FUN_00454680;
    local_1c[2] = local_2c;
    puVar3 = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)in_ECX,(QObject *)&local_14,(void **)in_ECX,
             (QSlotObjectBase *)&local_2c,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_30 == 0) {
LAB_00451d25:
    local_2c = (code *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (!bVar2) goto LAB_00451d25;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c == (code *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_2c = FUN_00455600;
  local_14 = dataChanged_exref;
  local_1c = (undefined4 *)FUN_0059547c(0xc);
  if (local_1c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *local_1c = 1;
    local_1c[1] = FUN_00454620;
    local_1c[2] = local_2c;
    puVar3 = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)in_ECX,(QObject *)&local_14,(void **)in_ECX,
             (QSlotObjectBase *)&local_2c,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  if (local_30 == 0) {
LAB_00451db4:
    local_2c = (code *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (!bVar2) goto LAB_00451db4;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c == (code *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_2c = FUN_004556c0;
  local_18 = FUN_0051e2f0;
  local_14 = (code *)0x0;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dda0) &&
     (FUN_005955e4(&DAT_0112dda0), DAT_0112dda0 == -1)) {
    local_8._0_1_ = 0xc;
    _DAT_0112dd90 = FUN_00447a10();
    _DAT_0112dd94 = FUN_00455f00();
    _DAT_0112dd98 = FUN_00455f70();
    _DAT_0112dd9c = 0;
    local_8._0_1_ = 6;
    FUN_0059559a(&DAT_0112dda0);
  }
  local_1c = (undefined4 *)FUN_0059547c(0xc);
  if (local_1c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *local_1c = 1;
    local_1c[1] = FUN_004547b0;
    local_1c[2] = local_2c;
    puVar3 = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_01130198,(QObject *)&local_18,(void **)in_ECX,
             (QSlotObjectBase *)&local_2c,(ConnectionType)puVar3,(int *)0x2,
             (QMetaObject *)&DAT_0112dd90);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  if (local_30 == 0) {
LAB_00451e6f:
    local_2c = (code *)0xffffffff;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (!bVar2) goto LAB_00451e6f;
  }
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c == (code *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_18 = FUN_0051ea30;
  local_14 = (code *)0x0;
  local_1c = (undefined4 *)FUN_0059547c(0xc);
  if (local_1c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *local_1c = 1;
    local_1c[1] = FUN_00454510;
    local_1c[2] = in_ECX;
    puVar3 = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_01130198,(QObject *)&local_18,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x2,(QMetaObject *)&DAT_01112100);
  local_8 = CONCAT31(local_8._1_3_,0xe);
  if (local_30 != 0) {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_2c = (code *)0x0;
    if (bVar2) goto LAB_00451f03;
  }
  local_2c = (code *)0xffffffff;
LAB_00451f03:
  local_8._0_1_ = 6;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_2c != (code *)0xffffffff) {
    local_2c = FUN_00455740;
    local_28 = FUN_0051b1a0;
    local_24 = 0;
    local_1c = (undefined4 *)FUN_0059547c(0xc);
    if (local_1c == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *local_1c = 1;
      local_1c[1] = FUN_00454840;
      local_1c[2] = local_2c;
      puVar3 = local_1c;
    }
    QObject::connectImpl
              ((QObject *)&local_30,(void **)&DAT_0112dff8,(QObject *)&local_28,(void **)in_ECX,
               (QSlotObjectBase *)&local_2c,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,0xf);
    if (local_30 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  ExceptionList = local_10;
  return;
}


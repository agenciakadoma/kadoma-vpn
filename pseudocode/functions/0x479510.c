// rea decompile_all
// name: FUN_00479510
// address: 0x479510
// body: available
// range: 0x479510-0x479623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00479510(QObject *param_1,QAbstractItemModel *param_2)

{
  undefined4 *puVar1;
  QSortFilterProxyModel *in_ECX;
  int local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0977;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QSortFilterProxyModel::QSortFilterProxyModel(in_ECX,param_1);
  local_8 = 0;
  *(undefined ***)in_ECX = CUserListSortModel::vftable;
  *(undefined4 *)(in_ECX + 8) = 0xffffffff;
  if (param_2 != (QAbstractItemModel *)0x0) {
    QSortFilterProxyModel::setSourceModel(in_ECX,param_2);
    QSortFilterProxyModel::setSortRole(in_ECX,0x100);
    QSortFilterProxyModel::setDynamicSortFilter(in_ECX,true);
    QSortFilterProxyModel::sort(in_ECX,0,0);
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_2 + 0x14);
    local_14 = FUN_004798e0;
    local_18 = FUN_00515fa0;
    puVar1 = (undefined4 *)FUN_0059547c(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 1;
      puVar1[1] = FUN_00479710;
      puVar1[2] = local_14;
    }
    QObject::connectImpl
              ((QObject *)&local_1c,(void **)param_2,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)&local_14,(ConnectionType)puVar1,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_1c != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}


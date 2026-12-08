// rea decompile_all
// name: FUN_004f28d0
// address: 0x4f28d0
// body: available
// range: 0x4f28d0-0x4f2c39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004f28d0(void *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void **in_ECX;
  int iVar5;
  int local_30;
  int local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0c57;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  in_ECX[3] = param_1;
  local_24 = FUN_004f30a0;
  local_18 = FUN_0057d480;
  local_14 = 0;
  local_28 = (code *)FUN_0059547c(0xc,uVar2);
  if (local_28 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_28 = 1;
    *(code **)((int)local_28 + 4) = FUN_004f2f60;
    *(code **)((int)local_28 + 8) = local_24;
    puVar3 = (undefined4 *)local_28;
  }
  QObject::connectImpl
            ((QObject *)&local_2c,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 1;
  if ((local_2c == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), !bVar1)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (iVar5 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_004f3300;
  local_18 = FUN_0051b220;
  local_14 = 0;
  local_28 = (code *)FUN_0059547c(0xc);
  if (local_28 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_28 = 1;
    *(code **)((int)local_28 + 4) = FUN_004f2e40;
    *(code **)((int)local_28 + 8) = local_24;
    puVar3 = (undefined4 *)local_28;
  }
  QObject::connectImpl
            ((QObject *)&local_2c,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 3;
  if ((local_2c == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), !bVar1)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (iVar5 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_004f31d0;
  local_18 = FUN_0051ee80;
  local_14 = 0;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_01130688) &&
     (FUN_005955e4(&DAT_01130688), DAT_01130688 == -1)) {
    local_8 = 4;
    _DAT_01130680 = FUN_004f3550();
    _DAT_01130684 = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_01130688);
  }
  local_28 = (code *)FUN_0059547c(0xc);
  if (local_28 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_28 = 1;
    *(code **)((int)local_28 + 4) = FUN_004f2de0;
    *(code **)((int)local_28 + 8) = local_24;
    puVar3 = (undefined4 *)local_28;
  }
  QObject::connectImpl
            ((QObject *)&local_2c,(void **)&DAT_01130198,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar3,(int *)0x2,
             (QMetaObject *)&DAT_01130680);
  local_8 = 5;
  if ((local_2c == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), !bVar1)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (iVar5 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_28 = FUN_004f3130;
  local_20 = FUN_0051e910;
  local_1c = 0;
  local_24 = (code *)FUN_0059547c(0xc);
  if (local_24 == (code *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004f2fd0;
    *(code **)((int)local_24 + 8) = local_28;
    puVar3 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_01130198,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_28,(ConnectionType)puVar3,(int *)0x2,
             (QMetaObject *)&DAT_01112068);
  local_8 = 6;
  if ((local_30 == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar1)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar5 != -1) {
    local_28 = (code *)FUN_00595419(0x40,&DAT_010bba89);
    local_8 = 7;
    if (local_28 == (code *)0x0) {
      in_ECX[2] = (void *)0x0;
    }
    else {
      pvVar4 = (void *)FUN_004f37b0(param_1);
      in_ECX[2] = pvVar4;
      if (pvVar4 != (void *)0x0) {
        ExceptionList = local_10;
        return 1;
      }
    }
  }
  ExceptionList = local_10;
  return 0;
}


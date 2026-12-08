// rea decompile_all
// name: FUN_00581130
// address: 0x581130
// body: available
// range: 0x581130-0x5813b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00581130(void)

{
  void **ppvVar1;
  bool bVar2;
  undefined4 *puVar3;
  void **in_ECX;
  int iVar4;
  uint uStack_4c;
  int local_34;
  int local_30;
  code *local_2c;
  undefined4 local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005bc729;
  local_10 = ExceptionList;
  uStack_4c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = FUN_00581fa0;
  local_18 = 0;
  local_20 = FUN_005913e0;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_00581030;
    puVar3[2] = local_1c;
    puVar3[3] = local_18;
  }
  ppvVar1 = in_ECX + 0x58;
  QObject::connectImpl
            ((QObject *)&local_30,ppvVar1,(QObject *)&local_20,in_ECX,(QSlotObjectBase *)&local_1c,
             (ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((local_30 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar4 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_1c = FUN_00582040;
  local_18 = 0;
  local_20 = FUN_00591480;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_00580f50;
    puVar3[2] = local_1c;
    puVar3[3] = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_30,ppvVar1,(QObject *)&local_20,in_ECX,(QSlotObjectBase *)&local_1c,
             (ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,2);
  if ((local_30 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar4 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_1c = FUN_00581ff0;
  local_18 = 0;
  local_20 = FUN_00591430;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_00580fc0;
    puVar3[2] = local_1c;
    puVar3[3] = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_30,ppvVar1,(QObject *)&local_20,in_ECX,(QSlotObjectBase *)&local_1c,
             (ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,3);
  if ((local_30 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar2)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar4 != -1) {
    local_2c = FUN_00582090;
    local_28 = 0;
    local_24 = FUN_005914d0;
    puVar3 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 1;
      puVar3[1] = FUN_005810a0;
      puVar3[2] = local_2c;
      puVar3[3] = local_28;
    }
    QObject::connectImpl
              ((QObject *)&local_34,ppvVar1,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)&local_2c
               ,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_34 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  ExceptionList = local_10;
  return;
}


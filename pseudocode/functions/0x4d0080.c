// rea decompile_all
// name: FUN_004d0080
// address: 0x4d0080
// body: available
// range: 0x4d0080-0x4d04eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d0080(void)

{
  int iVar1;
  bool bVar2;
  QMetaObject *pQVar3;
  undefined4 *puVar4;
  Connection *pCVar5;
  void **in_ECX;
  int local_40;
  int local_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 *local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ac3d3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = FUN_004cd6d0;
  local_2c = (undefined4 *)0x0;
  local_18 = FUN_0051faf0;
  local_14 = 0;
  pQVar3 = (QMetaObject *)FUN_004d5540(DAT_011299cc ^ (int)register0x00000010 - 4U);
  puVar4 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 1;
    puVar4[1] = FUN_004cb750;
    puVar4[2] = local_30;
    puVar4[3] = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_3c,(void **)&DAT_01130198,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_30,(ConnectionType)puVar4,(int *)0x2,pQVar3);
  local_8 = 0;
  if (local_3c == 0) {
LAB_004d0142:
    local_40 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    local_40 = 0;
    if (!bVar2) goto LAB_004d0142;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_40 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_004cd3e0;
  local_14 = 0;
  local_20 = FUN_0051f8a0;
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  local_1c = 0;
  if ((*(int *)(iVar1 + 4) < DAT_0112de90) && (FUN_005955e4(&DAT_0112de90), DAT_0112de90 == -1)) {
    local_8 = 1;
    _DAT_0112de84 = FUN_00491100();
    _DAT_0112de88 = FUN_0043d200();
    _DAT_0112de8c = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_0112de90);
  }
  local_2c = (undefined4 *)FUN_0059547c(0x10);
  if (local_2c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004cb4c0;
    local_2c[2] = local_18;
    local_2c[3] = local_14;
    puVar4 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_3c,(void **)&DAT_01130198,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_0112de84);
  local_8 = 2;
  if (local_3c == 0) {
LAB_004d0217:
    local_40 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    local_40 = 0;
    if (!bVar2) goto LAB_004d0217;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_40 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar5 = (Connection *)FUN_004c7e00(&local_2c,FUN_0051e6c0,0,in_ECX,FUN_004ccd70,0);
  local_8 = 3;
  if (*(int *)pCVar5 == 0) {
LAB_004d026c:
    local_3c = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar5);
    local_3c = 0;
    if (!bVar2) goto LAB_004d026c;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (local_3c == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar5 = (Connection *)FUN_004c7e00(&local_2c,FUN_0051e760,0,in_ECX,FUN_004cce50,0);
  local_8 = 4;
  if (*(int *)pCVar5 == 0) {
LAB_004d02c1:
    local_3c = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar5);
    local_3c = 0;
    if (!bVar2) goto LAB_004d02c1;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (local_3c == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_20 = FUN_0051f880;
  local_1c = 0;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004ca840;
    local_2c[2] = in_ECX;
    puVar4 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_3c,(void **)&DAT_01130198,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x2,(QMetaObject *)0x0);
  local_8 = 5;
  if (local_3c != 0) {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    local_40 = 0;
    if (bVar2) goto LAB_004d0358;
  }
  local_40 = -1;
LAB_004d0358:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_40 != -1) {
    local_38 = FUN_004ce380;
    local_34 = 0;
    local_28 = FUN_0051f8f0;
    local_24 = 0;
    if ((*(int *)(iVar1 + 4) < DAT_0112dc60) && (FUN_005955e4(&DAT_0112dc60), DAT_0112dc60 == -1)) {
      local_8 = 6;
      _DAT_0112dc54 = FUN_0043d200();
      _DAT_0112dc58 = FUN_0043d020();
      _DAT_0112dc5c = 0;
      local_8 = 0xffffffff;
      FUN_0059559a(&DAT_0112dc60);
    }
    puVar4 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = 1;
      puVar4[1] = FUN_004cb8c0;
      puVar4[2] = local_38;
      puVar4[3] = local_34;
    }
    QObject::connectImpl
              ((QObject *)&local_40,(void **)&DAT_01130198,(QObject *)&local_28,in_ECX,
               (QSlotObjectBase *)&local_38,(ConnectionType)puVar4,(int *)0x2,
               (QMetaObject *)&DAT_0112dc54);
    local_8 = 7;
    if ((local_40 != 0) &&
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_40), bVar2)) {
      QMetaObject::Connection::~Connection((Connection *)&local_40);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_40);
  }
  ExceptionList = local_10;
  return 0;
}


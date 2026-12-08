// rea decompile_all
// name: FUN_004cf910
// address: 0x4cf910
// body: available
// range: 0x4cf910-0x4d0074 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004cf910(void)

{
  char cVar1;
  bool bVar2;
  Connection *pCVar3;
  undefined4 *puVar4;
  void **in_ECX;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  code *local_30;
  undefined4 local_2c;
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
  puStack_c = &LAB_005ac35a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = FUN_004c0800(DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0051b180;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cb1b0;
    local_3c[2] = in_ECX;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0;
  if (local_34 == 0) {
LAB_004cf9c5:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cf9c5;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0057d730;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004ca740;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 2;
  if (local_34 == 0) {
LAB_004cfa58:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfa58;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0057d480;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cae50;
    local_3c[2] = in_ECX;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 4;
  if (local_34 == 0) {
LAB_004cfae8:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfae8;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0057d500;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cabf0;
    local_3c[2] = in_ECX;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 5;
  if (local_34 == 0) {
LAB_004cfb78:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfb78;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0057d660;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cb0f0;
    local_3c[2] = in_ECX;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 6;
  if (local_34 == 0) {
LAB_004cfc08:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfc08;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0057d850;
  local_14 = 0;
  local_3c = (undefined4 *)FUN_0059547c(0xc);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cad30;
    local_3c[2] = in_ECX;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 8;
  if (local_34 == 0) {
LAB_004cfc98:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfc98;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_004d6190;
  local_14 = 0;
  local_20 = FUN_0057d780;
  local_1c = 0;
  local_3c = (undefined4 *)FUN_0059547c(0x10);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004b09b0;
    local_3c[2] = local_18;
    local_3c[3] = local_14;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 9;
  if (local_34 == 0) {
LAB_004cfd41:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfd41;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_004d6190;
  local_14 = 0;
  local_20 = FUN_0057d800;
  local_1c = 0;
  local_3c = (undefined4 *)FUN_0059547c(0x10);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004b09b0;
    local_3c[2] = local_18;
    local_3c[3] = local_14;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 10;
  if (local_34 == 0) {
LAB_004cfdea:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfdea;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_004cd850;
  local_14 = 0;
  local_20 = FUN_0057d8f0;
  local_1c = 0;
  local_3c = (undefined4 *)FUN_0059547c(0x10);
  if (local_3c == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_3c = 1;
    local_3c[1] = FUN_004cb990;
    local_3c[2] = local_18;
    local_3c[3] = local_14;
    puVar4 = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar4,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 0xc;
  if (local_34 == 0) {
LAB_004cfe93:
    local_38 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_38 = 0;
    if (!bVar2) goto LAB_004cfe93;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_38 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004c7e90(&local_3c,&DAT_0112dff8,FUN_0057d5d0,0);
  local_8 = 0xd;
  if (*(int *)pCVar3 == 0) {
LAB_004cfeed:
    local_34 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_34 = 0;
    if (!bVar2) goto LAB_004cfeed;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_34 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004c7e90(&local_3c,&DAT_0112dff8,FUN_0057d580,0);
  local_8 = 0xe;
  if (*(int *)pCVar3 == 0) {
LAB_004cff47:
    local_34 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_34 = 0;
    if (!bVar2) goto LAB_004cff47;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_34 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004c7e90(&local_3c,&DAT_0112dff8,FUN_0057d430,0);
  local_8 = 0xf;
  if (*(int *)pCVar3 != 0) {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_34 = 0;
    if (bVar2) goto LAB_004cffa8;
  }
  local_34 = -1;
LAB_004cffa8:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_34 != -1) {
    local_30 = FUN_004cd1e0;
    local_2c = 0;
    local_28 = FUN_0051afe0;
    local_24 = 0;
    local_3c = (undefined4 *)FUN_0059547c(0x10);
    if (local_3c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_3c = 1;
      local_3c[1] = FUN_004cb660;
      local_3c[2] = local_30;
      local_3c[3] = local_2c;
      puVar4 = local_3c;
    }
    QObject::connectImpl
              ((QObject *)&local_38,(void **)&DAT_0112dff8,(QObject *)&local_28,in_ECX,
               (QSlotObjectBase *)&local_30,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 0x10;
    if ((local_38 != 0) &&
       (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38), bVar2)) {
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_38);
  }
  ExceptionList = local_10;
  return 0;
}


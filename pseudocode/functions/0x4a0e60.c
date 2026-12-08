// rea decompile_all
// name: FUN_004a0e60
// address: 0x4a0e60
// body: available
// range: 0x4a0e60-0x4a156c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a0e60(int param_1)

{
  void **ppvVar1;
  void *pvVar2;
  void *pvVar3;
  QObject *pQVar4;
  bool bVar5;
  uint uVar6;
  undefined4 *puVar7;
  Connection *pCVar8;
  void **in_ECX;
  int iVar9;
  QObject *local_24;
  undefined4 *local_20;
  QThread *local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar3 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a653d;
  local_10 = ExceptionList;
  uVar6 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  in_ECX[0x18] = *(void **)(param_1 + 0x184);
  in_ECX[0x1e] = *(void **)(param_1 + 0x188);
  ppvVar1 = *(void ***)(param_1 + 0x34);
  in_ECX[0x19] = ppvVar1;
  in_ECX[0x1f] = *(void **)(param_1 + 0x18c);
  in_ECX[0x1a] = *(void **)(param_1 + 0x38);
  in_ECX[0x1b] = *(void **)(param_1 + 0x3c);
  in_ECX[0x1c] = *(void **)(param_1 + 0x40);
  pvVar2 = *(void **)(param_1 + 0x44);
  in_ECX[0x1d] = pvVar2;
  if (pvVar2 == (void *)0x0) {
    ExceptionList = pvVar3;
    return 0;
  }
  local_14 = FUN_004a0400;
  local_18 = triggered_exref;
  local_20 = (undefined4 *)FUN_0059547c(0xc,uVar6);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fcb0;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,ppvVar1,(QObject *)&local_18,in_ECX,(QSlotObjectBase *)&local_14,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0;
  if (local_1c == (QThread *)0x0) {
LAB_004a0f52:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a0f52;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  FUN_004a1570();
  local_14 = FUN_004a72e0;
  local_18 = FUN_00518d00;
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fd10;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  local_24 = (QObject *)(in_ECX + 4);
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX,(QObject *)&local_18,(void **)local_24,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_01112100);
  local_8 = 1;
  if (local_1c == (QThread *)0x0) {
LAB_004a0ff9:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a0ff9;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = FUN_004a70c0;
  local_18 = FUN_00518d50;
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112dec8) &&
     (FUN_005955e4(&DAT_0112dec8), DAT_0112dec8 == -1)) {
    local_8 = 2;
    _DAT_0112deb8 = 3;
    _DAT_0112debc = FUN_004a0b20();
    _DAT_0112dec0 = 1;
    _DAT_0112dec4 = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_0112dec8);
  }
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fd70;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX,(QObject *)&local_18,in_ECX + 4,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_0112deb8);
  local_8 = 3;
  if (local_1c == (QThread *)0x0) {
LAB_004a10b0:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a10b0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = FUN_004a0530;
  local_18 = FUN_00519300;
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fa60;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX + 4,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_01112100);
  local_8 = 4;
  if (local_1c == (QThread *)0x0) {
LAB_004a1147:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a1147;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = FUN_004a0980;
  local_18 = FUN_00519420;
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fb90;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX + 4,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_01112150);
  local_8 = 5;
  if (local_1c == (QThread *)0x0) {
LAB_004a11de:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a11de;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = FUN_004a0430;
  local_18 = FUN_005192b0;
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fac0;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX + 4,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_01112144);
  local_8 = 6;
  if (local_1c == (QThread *)0x0) {
LAB_004a1275:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a1275;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_14 = FUN_004a0570;
  local_18 = FUN_00519350;
  local_20 = (undefined4 *)FUN_0059547c(0xc);
  if (local_20 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 1;
    local_20[1] = FUN_0049fc00;
    local_20[2] = local_14;
    puVar7 = local_20;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,in_ECX + 4,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar7,(int *)0x2,
             (QMetaObject *)&DAT_01112138);
  local_8 = 7;
  if (local_1c == (QThread *)0x0) {
LAB_004a130c:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a130c;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar8 = (Connection *)FUN_0049eea0(&local_18,in_ECX + 4,FUN_00519230);
  local_8 = 8;
  if (*(int *)pCVar8 == 0) {
LAB_004a1361:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a1361;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar8 = (Connection *)FUN_0049eea0(&local_18,in_ECX + 4,FUN_005191b0);
  local_8 = 9;
  if (*(int *)pCVar8 == 0) {
LAB_004a13b6:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a13b6;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar8 = (Connection *)FUN_0049eea0(&local_18,in_ECX + 4,FUN_005193a0);
  local_8 = 10;
  if (*(int *)pCVar8 == 0) {
LAB_004a140b:
    local_14 = (code *)0xffffffff;
  }
  else {
    bVar5 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (code *)0x0;
    if (!bVar5) goto LAB_004a140b;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  pQVar4 = local_24;
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_1c = (QThread *)(in_ECX + 2);
  QObject::moveToThread(local_24,local_1c);
  pCVar8 = (Connection *)FUN_0049ef30(&local_24,local_1c,started_exref,pQVar4,0x4a7830,0);
  local_8 = 0xb;
  if (*(int *)pCVar8 != 0) {
    bVar5 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (code *)0x0;
    if (bVar5) goto LAB_004a1479;
  }
  local_14 = (code *)0xffffffff;
LAB_004a1479:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (local_14 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar8 = (Connection *)FUN_0049ef30(&local_20,local_1c,finished_exref,pQVar4,0x4a6800,0);
  local_8 = 0xc;
  if ((*(int *)pCVar8 == 0) || (bVar5 = QMetaObject::Connection::isConnected_helper(pCVar8), !bVar5)
     ) {
    iVar9 = -1;
  }
  else {
    iVar9 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  if (iVar9 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  QThread::start(local_1c,7);
  ExceptionList = local_10;
  return 1;
}


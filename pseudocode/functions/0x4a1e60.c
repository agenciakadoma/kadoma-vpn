// rea decompile_all
// name: FUN_004a1e60
// address: 0x4a1e60
// body: available
// range: 0x4a1e60-0x4a24d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a1e60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  QWidget *pQVar5;
  QObject *pQVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  void **in_ECX;
  undefined4 *local_2c;
  int local_28;
  code *local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a673e;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  ExceptionList = &local_10;
  cVar2 = FUN_004a0e60(param_2);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0051f740;
  local_14 = 0;
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  if ((*(int *)(iVar1 + 4) < DAT_0112def8) &&
     (FUN_005955e4(&DAT_0112def8,uVar4), DAT_0112def8 == -1)) {
    local_8 = 0;
    _DAT_0112def0 = FUN_004a0b20();
    _DAT_0112def4 = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_0112def8);
  }
  local_24 = (code *)FUN_0059547c(0xc);
  if (local_24 == (code *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004a1c40;
    *(void ***)((int)local_24 + 8) = in_ECX;
    puVar7 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_28,(void **)&DAT_01130198,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x2,(QMetaObject *)&DAT_0112def0);
  local_8 = 1;
  if (local_28 == 0) {
LAB_004a1f4f:
    local_2c = (undefined4 *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_2c = (undefined4 *)0x0;
    if (!bVar3) goto LAB_004a1f4f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_2c == (undefined4 *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  pQVar5 = QWidget::parentWidget(*(QWidget **)(param_2 + 0x184));
  pQVar6 = QMetaObject::cast((QMetaObject *)staticMetaObject_exref,(QObject *)pQVar5);
  if (pQVar6 == (QObject *)0x0) {
    pQVar6 = *(QObject **)(param_2 + 0x184);
  }
  local_24 = FUN_004a0920;
  local_18 = aboutToShow_exref;
  local_14 = 0;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_0049fc60;
    local_2c[2] = local_24;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,(void **)pQVar6,(QObject *)&local_18,in_ECX + 2,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 2;
  if (local_28 == 0) {
LAB_004a2023:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a2023;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00518bc0;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004a1a30;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,in_ECX + 2,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 3;
  if (local_28 == 0) {
LAB_004a20a8:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a20a8;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00518c80;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004a1a70;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,in_ECX + 2,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 4;
  if (local_28 == 0) {
LAB_004a212d:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a212d;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00518c00;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004a1ba0;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,in_ECX + 2,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 5;
  if (local_28 == 0) {
LAB_004a21b2:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a21b2;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00518be0;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004a19f0;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,in_ECX + 2,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 6;
  if (local_28 == 0) {
LAB_004a2237:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a2237;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_24 = FUN_00518ba0;
  local_2c = (undefined4 *)FUN_0059547c(0xc);
  if (local_2c == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *local_2c = 1;
    local_2c[1] = FUN_004a1b10;
    puVar7 = local_2c;
  }
  QObject::connectImpl
            ((QObject *)&local_28,in_ECX + 2,(QObject *)&local_24,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 7;
  if (local_28 == 0) {
LAB_004a22bc:
    local_24 = (code *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (!bVar3) goto LAB_004a22bc;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 == (code *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_18 = FUN_0051faf0;
  local_14 = 0;
  if ((*(int *)(iVar1 + 4) < DAT_0112deec) && (FUN_005955e4(&DAT_0112deec), DAT_0112deec == -1)) {
    local_8 = 8;
    _DAT_0112dee4 = FUN_004a1df0();
    _DAT_0112dee8 = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_0112deec);
  }
  puVar7 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = FUN_004a18a0;
    puVar7[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_28,(void **)&DAT_01130198,(QObject *)&local_18,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x2,(QMetaObject *)&DAT_0112dee4);
  local_8 = 9;
  if (local_28 != 0) {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_28);
    local_24 = (code *)0x0;
    if (bVar3) goto LAB_004a236a;
  }
  local_24 = (code *)0xffffffff;
LAB_004a236a:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  if (local_24 != (code *)0xffffffff) {
    local_20 = FUN_0051e7b0;
    local_1c = 0;
    puVar8 = (undefined8 *)FUN_0059547c(0xc);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      *puVar8 = 0;
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined4 *)puVar8 = 1;
      *(code **)((int)puVar8 + 4) = FUN_004a1b50;
      *(int *)(puVar8 + 1) = param_1;
    }
    QObject::connectImpl
              ((QObject *)&local_2c,(void **)&DAT_01130198,(QObject *)&local_20,in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x2,(QMetaObject *)&DAT_0111215c
              );
    local_8 = 10;
    if ((local_2c != (undefined4 *)0x0) &&
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_2c), bVar3)) {
      QMetaObject::Connection::~Connection((Connection *)&local_2c);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  ExceptionList = local_10;
  return 0;
}


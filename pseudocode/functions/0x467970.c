// rea decompile_all
// name: FUN_00467970
// address: 0x467970
// body: available
// range: 0x467970-0x467f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00467970(void)

{
  bool bVar1;
  int *piVar2;
  QMetaObject *pQVar3;
  undefined4 *puVar4;
  void **in_ECX;
  undefined1 auStackY_104 [128];
  undefined4 *local_50;
  undefined4 *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  QMetaObject *local_38 [5];
  QMetaObject **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  QMetaObject *local_8;
  
  local_8 = (QMetaObject *)0xffffffff;
  puStack_c = &LAB_0059e9cd;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_38 + 0xd);
  ExceptionList = &local_10;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_38[0] = (QMetaObject *)FUN_00567f50();
    local_24 = local_38;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20();
  }
  local_38[0] = (QMetaObject *)FUN_0046acd0;
  local_40 = FUN_0051e420;
  local_3c = 0;
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_004697d0;
    local_50[2] = local_38[0];
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_01130198,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)local_38,(ConnectionType)puVar4,(int *)0x2,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x0;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467a6a:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467a6a;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  piVar2 = (int *)FUN_00567390();
  if (*piVar2 != 0 || piVar2[1] != 0) {
    FUN_00566790();
    FUN_0046b320();
    FUN_00566bb0(auStackY_104 + 0x84);
    FUN_0046b210();
  }
  local_38[0] = (QMetaObject *)FUN_0046a0e0;
  local_40 = FUN_0051b300;
  local_3c = 0;
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_004698a0;
    local_50[2] = local_38[0];
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)local_38,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x2;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467b4d:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467b4d;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_38[0] = (QMetaObject *)FUN_0046b210;
  local_40 = FUN_0057d480;
  local_3c = 0;
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_00469960;
    local_50[2] = local_38[0];
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)local_38,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x4;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467be9:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467be9;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_38[0] = (QMetaObject *)FUN_0046b320;
  local_40 = FUN_0057d500;
  local_3c = 0;
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_00469a40;
    local_50[2] = local_38[0];
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)local_38,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x5;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467c85:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467c85;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_38[0] = (QMetaObject *)FUN_0046b540;
  local_40 = FUN_0057d730;
  local_3c = 0;
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_004699d0;
    local_50[2] = local_38[0];
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)local_38,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x6;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467d21:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467d21;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_40 = FUN_0057d640;
  local_3c = 0;
  local_38[0] = (QMetaObject *)FUN_0059547c();
  if (local_38[0] == (QMetaObject *)0x0) {
    pQVar3 = (QMetaObject *)0x0;
  }
  else {
    *(undefined4 *)local_38[0] = 1;
    *(code **)(local_38[0] + 4) = FUN_00469220;
    *(void ***)(local_38[0] + 8) = in_ECX;
    pQVar3 = local_38[0];
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_0112dff8,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)pQVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (QMetaObject *)0x7;
  if (local_4c == (undefined4 *)0x0) {
LAB_00467db1:
    local_38[0] = (QMetaObject *)0xffffffff;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (!bVar1) goto LAB_00467db1;
  }
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] == (QMetaObject *)0xffffffff) {
    ExceptionList = local_10;
    return 0;
  }
  local_40 = FUN_0051e580;
  local_3c = 0;
  local_38[0] = (QMetaObject *)FUN_0046be70();
  local_50 = (undefined4 *)FUN_0059547c();
  if (local_50 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_50 = 1;
    local_50[1] = FUN_00469550;
    local_50[2] = in_ECX;
    puVar4 = local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_4c,(void **)&DAT_01130198,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x2,local_38[0]);
  local_8 = (QMetaObject *)0x8;
  if (local_4c != (undefined4 *)0x0) {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_4c);
    local_38[0] = (QMetaObject *)0x0;
    if (bVar1) goto LAB_00467e51;
  }
  local_38[0] = (QMetaObject *)0xffffffff;
LAB_00467e51:
  local_8 = (QMetaObject *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_4c);
  if (local_38[0] != (QMetaObject *)0xffffffff) {
    local_48 = FUN_0051e620;
    local_44 = 0;
    local_38[0] = (QMetaObject *)FUN_0046be70();
    local_4c = (undefined4 *)FUN_0059547c();
    if (local_4c == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_4c = 1;
      local_4c[1] = FUN_00469780;
      local_4c[2] = in_ECX;
      puVar4 = local_4c;
    }
    QObject::connectImpl
              ((QObject *)&local_50,(void **)&DAT_01130198,(QObject *)&local_48,in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x2,local_38[0]);
    local_8 = (QMetaObject *)0x9;
    if ((local_50 != (undefined4 *)0x0) &&
       (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_50), bVar1)) {
      QMetaObject::Connection::~Connection((Connection *)&local_50);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_50);
  }
  ExceptionList = local_10;
  return 0;
}


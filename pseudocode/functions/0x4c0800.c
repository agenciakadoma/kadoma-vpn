// rea decompile_all
// name: FUN_004c0800
// address: 0x4c0800
// body: available
// range: 0x4c0800-0x4c2220 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004c0800(void)

{
  char cVar1;
  bool bVar2;
  Connection *pCVar3;
  undefined4 *puVar4;
  void **ppvVar5;
  int *piVar6;
  undefined4 uVar7;
  void **in_ECX;
  Connection local_114 [4];
  Connection local_110 [4];
  Connection local_10c [4];
  Connection local_108 [4];
  Connection local_104 [4];
  Connection local_100 [4];
  Connection local_fc [4];
  Connection local_f8 [4];
  Connection local_f4 [4];
  Connection local_f0 [4];
  Connection local_ec [4];
  Connection local_e8 [4];
  Connection local_e4 [4];
  Connection local_e0 [4];
  Connection local_dc [4];
  Connection local_d8 [4];
  Connection local_d4 [4];
  Connection local_d0 [4];
  undefined4 *local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  void **local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  undefined4 *local_ac;
  int local_a8;
  int local_a4;
  code *local_a0;
  undefined4 local_9c;
  code *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  void *local_2c;
  code *local_28;
  void *local_24;
  code *local_20;
  void *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aa10d;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_bc = in_ECX;
  cVar1 = FUN_00566cb0(local_14);
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8e90(local_e4,FUN_0051e010,0,in_ECX,FUN_004bdff0,0);
  local_8 = 0;
  if (*(int *)pCVar3 == 0) {
LAB_004c088c:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c088c;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_e4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_78 = FUN_004be000;
  local_74 = 0;
  local_20 = FUN_0051e060;
  local_a8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  local_1c = (void *)0x0;
  if ((*(int *)(local_a8 + 4) < DAT_0112dca0) && (FUN_005955e4(&DAT_0112dca0), DAT_0112dca0 == -1))
  {
    local_8 = 1;
    _DAT_0112dc98 = FUN_004c0600();
    _DAT_0112dc9c = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_0112dca0);
  }
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bd8d0;
    local_ac[2] = local_78;
    local_ac[3] = local_74;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_c4,(void **)&DAT_01130198,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_78,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_0112dc98);
  local_8 = 2;
  if (local_c4 == 0) {
LAB_004c097c:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_c4);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c097c;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_c4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_70 = FUN_004be1d0;
  local_6c = 0;
  local_30 = FUN_0051e250;
  local_2c = (void *)0x0;
  if ((*(int *)(local_a8 + 4) < DAT_011300a0) && (FUN_005955e4(&DAT_011300a0), DAT_011300a0 == -1))
  {
    local_8 = 3;
    _DAT_01130094 = FUN_004b0a20();
    _DAT_01130098 = 3;
    _DAT_0113009c = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_011300a0);
  }
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bcf30;
    local_ac[2] = local_70;
    local_ac[3] = local_6c;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_c8,(void **)&DAT_01130198,(QObject *)&local_30,in_ECX,
             (QSlotObjectBase *)&local_70,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_01130094);
  local_8 = 4;
  if (local_c8 == 0) {
LAB_004c0a57:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_c8);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0a57;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_c8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_80 = FUN_004bef40;
  local_7c = 0;
  local_28 = FUN_0051e760;
  local_24 = (void *)0x0;
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bcd80;
    local_ac[2] = local_80;
    local_ac[3] = local_7c;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_c0,(void **)&DAT_01130198,(QObject *)&local_28,in_ECX,
             (QSlotObjectBase *)&local_80,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_01112100);
  local_8 = 5;
  if (local_c0 == 0) {
LAB_004c0b1b:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_c0);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0b1b;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_c0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8c50(local_e0,FUN_0051e800,0,in_ECX,FUN_004befc0,0);
  local_8 = 6;
  if (*(int *)pCVar3 == 0) {
LAB_004c0b7f:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0b7f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_e0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_88 = FUN_004bf080;
  local_84 = 0;
  local_38 = FUN_0051e880;
  local_34 = 0;
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bd9f0;
    local_ac[2] = local_88;
    local_ac[3] = local_84;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_b0,(void **)&DAT_01130198,(QObject *)&local_38,in_ECX,
             (QSlotObjectBase *)&local_88,(ConnectionType)puVar4,(int *)0x2,(QMetaObject *)0x0);
  local_8 = 7;
  if (local_b0 == 0) {
LAB_004c0c49:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b0);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0c49;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8c50(local_dc,FUN_0051ead0,0,in_ECX,FUN_004bf140,0);
  local_8 = 8;
  if (*(int *)pCVar3 == 0) {
LAB_004c0cad:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0cad;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_dc);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7e10(local_d8,FUN_0051eb50,0,in_ECX,FUN_004bf160,0);
  local_8 = 9;
  if (*(int *)pCVar3 == 0) {
LAB_004c0d11:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0d11;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7fa0(local_d4,FUN_0051eba0,0,in_ECX,FUN_004bf180,0);
  local_8 = 10;
  if (*(int *)pCVar3 == 0) {
LAB_004c0d75:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0d75;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8c50(local_d0,FUN_0051ebf0,0,in_ECX,FUN_004bf1b0,0);
  local_8 = 0xb;
  if (*(int *)pCVar3 == 0) {
LAB_004c0dd9:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0dd9;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7e10(&local_cc,FUN_0051ec70,0,in_ECX,FUN_004bf200,0);
  local_8 = 0xc;
  if (*(int *)pCVar3 == 0) {
LAB_004c0e3d:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0e3d;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_cc);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_90 = FUN_004bf220;
  local_8c = 0;
  local_40 = FUN_0051ecc0;
  local_3c = 0;
  if ((*(int *)(local_a8 + 4) < DAT_01130090) && (FUN_005955e4(&DAT_01130090), DAT_01130090 == -1))
  {
    local_8 = 0xd;
    _DAT_01130084 = FUN_004b0a20();
    _DAT_01130088 = 1;
    _DAT_0113008c = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_01130090);
  }
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bd060;
    local_ac[2] = local_90;
    local_ac[3] = local_8c;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_b8,(void **)&DAT_01130198,(QObject *)&local_40,in_ECX,
             (QSlotObjectBase *)&local_90,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_01130084);
  local_8 = 0xe;
  if (local_b8 == 0) {
LAB_004c0f27:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b8);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c0f27;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_98 = FUN_004bf250;
  local_94 = 0;
  local_48 = FUN_0051ed10;
  local_44 = 0;
  if ((*(int *)(local_a8 + 4) < DAT_01130080) && (FUN_005955e4(&DAT_01130080), DAT_01130080 == -1))
  {
    local_8 = 0xf;
    _DAT_01130078 = FUN_004c04b0();
    _DAT_0113007c = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_01130080);
  }
  local_ac = (undefined4 *)FUN_0059547c(0x10);
  if (local_ac == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_ac = 1;
    local_ac[1] = FUN_004bd1d0;
    local_ac[2] = local_98;
    local_ac[3] = local_94;
    puVar4 = local_ac;
  }
  QObject::connectImpl
            ((QObject *)&local_b4,(void **)&DAT_01130198,(QObject *)&local_48,in_ECX,
             (QSlotObjectBase *)&local_98,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_01130078);
  local_8 = 0x10;
  if (local_b4 == 0) {
LAB_004c1011:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b4);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1011;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8c50(&local_18,FUN_0051edb0,0,in_ECX,FUN_004bf2b0,0);
  local_8 = 0x11;
  if (*(int *)pCVar3 == 0) {
LAB_004c1072:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1072;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_a0 = FUN_004bf370;
  local_9c = 0;
  local_68 = FUN_0051ee30;
  local_64 = 0;
  if ((*(int *)(local_a8 + 4) < DAT_01130074) && (FUN_005955e4(&DAT_01130074), DAT_01130074 == -1))
  {
    local_8 = 0x12;
    piVar6 = (int *)FUN_00433ea0(&DAT_0112dfe8);
    puVar4 = (undefined4 *)*piVar6;
    if ((undefined4 *)*piVar6 == (undefined4 *)0x0) {
      local_cc = (undefined4 *)FUN_004b8f90("QNetworkChanges",0xffffffff,1);
      local_18 = local_cc;
      puVar4 = (undefined4 *)FUN_0043aea0(&DAT_0112dfe8);
      uVar7 = FUN_0043aeb0(&local_18);
      *puVar4 = uVar7;
      puVar4 = local_cc;
      in_ECX = local_bc;
    }
    _DAT_01130070 = 0;
    local_8 = 0xffffffff;
    _DAT_0113006c = puVar4;
    FUN_0059559a(&DAT_01130074);
  }
  local_18 = (undefined4 *)FUN_0059547c(0x10);
  if (local_18 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_18 = 1;
    local_18[1] = FUN_004bd0f0;
    local_18[2] = local_a0;
    local_18[3] = local_9c;
    puVar4 = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_a4,(void **)&DAT_01130198,(QObject *)&local_68,in_ECX,
             (QSlotObjectBase *)&local_a0,(ConnectionType)puVar4,(int *)0x2,
             (QMetaObject *)&DAT_0113006c);
  local_8 = 0x13;
  if (local_a4 == 0) {
LAB_004c1156:
    local_c0 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_a4);
    local_c0 = 0;
    if (!bVar2) goto LAB_004c1156;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_a4);
  if (local_c0 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7fa0(&local_bc,FUN_0051ef00,0,in_ECX,FUN_004bf3d0,0);
  local_8 = 0x14;
  if (*(int *)pCVar3 == 0) {
LAB_004c11ba:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c11ba;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_bc);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7fa0(local_d0,FUN_0051ef50,0,in_ECX,FUN_004bf400,0);
  local_8 = 0x15;
  if (*(int *)pCVar3 == 0) {
LAB_004c121e:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c121e;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_28 = FUN_004bf430;
  local_24 = (void *)0x0;
  local_60 = FUN_0051efa0;
  local_5c = 0;
  local_bc = (void **)FUN_0059547c(0x10);
  if (local_bc == (void **)0x0) {
    ppvVar5 = (void **)0x0;
  }
  else {
    *local_bc = (void *)0x1;
    local_bc[1] = FUN_004bd4b0;
    local_bc[2] = local_28;
    local_bc[3] = local_24;
    ppvVar5 = local_bc;
  }
  QObject::connectImpl
            ((QObject *)&local_b4,(void **)&DAT_01130198,(QObject *)&local_60,in_ECX,
             (QSlotObjectBase *)&local_28,(ConnectionType)ppvVar5,(int *)0x2,(QMetaObject *)0x0);
  local_8 = 0x16;
  if (local_b4 == 0) {
LAB_004c12df:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b4);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c12df;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8860(local_d4,FUN_0051f0c0,0,in_ECX,FUN_004bf5e0,0);
  local_8 = 0x17;
  if (*(int *)pCVar3 == 0) {
LAB_004c1343:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1343;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b88f0(local_d8,FUN_0051f070,0,in_ECX,FUN_004bf520,0);
  local_8 = 0x18;
  if (*(int *)pCVar3 == 0) {
LAB_004c13a7:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c13a7;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_d8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_30 = FUN_004bf6d0;
  local_2c = (void *)0x0;
  local_50 = FUN_0051f190;
  local_4c = 0;
  if ((*(int *)(local_a8 + 4) < DAT_01130058) && (FUN_005955e4(&DAT_01130058), DAT_01130058 == -1))
  {
    local_8 = 0x19;
    _DAT_0113004c = FUN_00447a80();
    _DAT_01130050 = FUN_004c0520();
    _DAT_01130054 = 0;
    local_8 = 0xffffffff;
    FUN_0059559a(&DAT_01130058);
  }
  local_bc = (void **)FUN_0059547c(0x10);
  if (local_bc == (void **)0x0) {
    ppvVar5 = (void **)0x0;
  }
  else {
    *local_bc = (void *)0x1;
    local_bc[1] = FUN_004bd610;
    local_bc[2] = local_30;
    local_bc[3] = local_2c;
    ppvVar5 = local_bc;
  }
  QObject::connectImpl
            ((QObject *)&local_b8,(void **)&DAT_01130198,(QObject *)&local_50,in_ECX,
             (QSlotObjectBase *)&local_30,(ConnectionType)ppvVar5,(int *)0x2,
             (QMetaObject *)&DAT_0113004c);
  local_8 = 0x1a;
  if (local_b8 == 0) {
LAB_004c1482:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b8);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1482;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8860(local_dc,FUN_0051f1e0,0,in_ECX,FUN_004bf770,0);
  local_8 = 0x1b;
  if (*(int *)pCVar3 == 0) {
LAB_004c14e6:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c14e6;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_dc);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b88f0(local_e0,FUN_0051f2b0,0,in_ECX,FUN_004bf860,0);
  local_8 = 0x1c;
  if (*(int *)pCVar3 == 0) {
LAB_004c154a:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c154a;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_e0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b88f0(local_e4,FUN_0051f300,0,in_ECX,FUN_004bf920,0);
  local_8 = 0x1d;
  if (*(int *)pCVar3 == 0) {
LAB_004c15ae:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c15ae;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_e4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  local_20 = FUN_004bf9e0;
  local_1c = (void *)0x0;
  local_58 = FUN_0051f350;
  local_54 = 0;
  local_bc = (void **)FUN_0059547c(0x10);
  if (local_bc == (void **)0x0) {
    ppvVar5 = (void **)0x0;
  }
  else {
    *local_bc = (void *)0x1;
    local_bc[1] = FUN_004bd830;
    local_bc[2] = local_20;
    local_bc[3] = local_1c;
    ppvVar5 = local_bc;
  }
  QObject::connectImpl
            ((QObject *)&local_b0,(void **)&DAT_01130198,(QObject *)&local_58,in_ECX,
             (QSlotObjectBase *)&local_20,(ConnectionType)ppvVar5,(int *)0x2,(QMetaObject *)0x0);
  local_8 = 0x1e;
  if (local_b0 == 0) {
LAB_004c166f:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_b0);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c166f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_b0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7fa0(&local_c8,FUN_0051f3a0,0,in_ECX,FUN_004bfa80,0);
  local_8 = 0x1f;
  if (*(int *)pCVar3 == 0) {
LAB_004c16d3:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c16d3;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_c8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b86a0(&local_c4,FUN_0051f3f0,0,in_ECX,FUN_004bfab0,0);
  local_8 = 0x20;
  if (*(int *)pCVar3 == 0) {
LAB_004c1737:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1737;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_c4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b87d0(local_10c,FUN_0051f4d0,0,in_ECX,FUN_004bfb50,0);
  local_8 = 0x21;
  if (*(int *)pCVar3 == 0) {
LAB_004c179b:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c179b;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_10c);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8e90(local_108,FUN_0051f570,0,in_ECX,FUN_004bfbf0,0);
  local_8 = 0x22;
  if (*(int *)pCVar3 == 0) {
LAB_004c17ff:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c17ff;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_108);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8e90(local_104,FUN_0051f6f0,0,in_ECX,FUN_004bfc00,0);
  local_8 = 0x23;
  if (*(int *)pCVar3 == 0) {
LAB_004c1863:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1863;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_104);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8a20(local_100,FUN_0051f9b0,0,in_ECX,FUN_004c0190,0);
  local_8 = 0x24;
  if (*(int *)pCVar3 == 0) {
LAB_004c18c7:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c18c7;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_100);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8ce0(local_fc,FUN_0051fa40,0,in_ECX,FUN_004c01d0,0);
  local_8 = 0x25;
  if (*(int *)pCVar3 == 0) {
LAB_004c192b:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c192b;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_fc);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8e90(local_f8,FUN_0051fbb0,0,in_ECX,FUN_004c0250,0);
  local_8 = 0x26;
  if (*(int *)pCVar3 == 0) {
LAB_004c198f:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c198f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_f8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8d70(local_114,FUN_0051fc00,0,in_ECX,FUN_004c0260,0);
  local_8 = 0x27;
  if (*(int *)pCVar3 == 0) {
LAB_004c19f3:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c19f3;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_114);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7ea0(local_110,FUN_0051e710,0,in_ECX,in_ECX);
  local_8 = 0x28;
  if (*(int *)pCVar3 == 0) {
LAB_004c1a51:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1a51;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_110);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8030(local_e8,FUN_0051e990,0,in_ECX,in_ECX);
  local_8 = 0x29;
  if (*(int *)pCVar3 == 0) {
LAB_004c1aaf:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1aaf;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_e8);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7f20(local_ec,FUN_0051e9e0,0,in_ECX,in_ECX);
  local_8 = 0x2a;
  if (*(int *)pCVar3 == 0) {
LAB_004c1b0d:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1b0d;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_ec);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8ab0(local_f0,FUN_0051f440,0,in_ECX,in_ECX);
  local_8 = 0x2b;
  if (*(int *)pCVar3 == 0) {
LAB_004c1b6b:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1b6b;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_f0);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8b30(local_f4,FUN_0051f520,0,in_ECX,in_ECX);
  local_8 = 0x2c;
  if (*(int *)pCVar3 == 0) {
LAB_004c1bc9:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1bc9;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_f4);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8370(&local_44,FUN_0051e1a0,0,in_ECX,in_ECX);
  local_8 = 0x2d;
  if (*(int *)pCVar3 == 0) {
LAB_004c1c24:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1c24;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b80b0(&local_3c,FUN_0051e200,0,in_ECX,in_ECX);
  local_8 = 0x2e;
  if (*(int *)pCVar3 == 0) {
LAB_004c1c7c:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1c7c;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8250(&local_34,FUN_0051e2f0,0,in_ECX,in_ECX);
  local_8 = 0x2f;
  if (*(int *)pCVar3 == 0) {
LAB_004c1cd4:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1cd4;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b85a0(&local_94,FUN_0051e580,0,in_ECX,in_ECX);
  local_8 = 0x30;
  if (*(int *)pCVar3 == 0) {
LAB_004c1d2f:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1d2f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_94);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b84a0(&local_8c,FUN_0051e5d0,0,in_ECX,in_ECX);
  local_8 = 0x31;
  if (*(int *)pCVar3 == 0) {
LAB_004c1d8d:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1d8d;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_8c);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8620(&local_84,FUN_0051e620,0,in_ECX,in_ECX);
  local_8 = 0x32;
  if (*(int *)pCVar3 == 0) {
LAB_004c1de8:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1de8;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_84);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8520(&local_7c,FUN_0051e670,0,in_ECX,in_ECX);
  local_8 = 0x33;
  if (*(int *)pCVar3 == 0) {
LAB_004c1e40:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1e40;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_7c);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b7ce0(&local_6c,FUN_0051f8a0,0,in_ECX,FUN_004bfc40,0);
  local_8 = 0x34;
  if (*(int *)pCVar3 == 0) {
LAB_004c1e9e:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1e9e;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b8c50(&local_74,FUN_0051e4b0,0,in_ECX,FUN_004be210,0);
  local_8 = 0x35;
  if (*(int *)pCVar3 == 0) {
LAB_004c1efc:
    local_a4 = -1;
  }
  else {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (!bVar2) goto LAB_004c1efc;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_74);
  if (local_a4 == -1) {
    ExceptionList = local_10;
    return 0;
  }
  pCVar3 = (Connection *)FUN_004b81c0(&local_ac,FUN_0051e390,0,in_ECX,FUN_004be030,0);
  local_8 = 0x36;
  if (*(int *)pCVar3 != 0) {
    bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_a4 = 0;
    if (bVar2) goto LAB_004c1f67;
  }
  local_a4 = -1;
LAB_004c1f67:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_ac);
  if (local_a4 != -1) {
    pCVar3 = (Connection *)FUN_004b8f20(&local_a8,in_ECX,FUN_0057d620,0,in_ECX,in_ECX,0);
    local_8 = 0x37;
    if ((*(int *)pCVar3 != 0) &&
       (bVar2 = QMetaObject::Connection::isConnected_helper(pCVar3), bVar2)) {
      QMetaObject::Connection::~Connection((Connection *)&local_a8);
      ExceptionList = local_10;
      return 1;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_a8);
  }
  ExceptionList = local_10;
  return 0;
}


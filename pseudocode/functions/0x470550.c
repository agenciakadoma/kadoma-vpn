// rea decompile_all
// name: FUN_00470550
// address: 0x470550
// body: available
// range: 0x470550-0x470eb6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470550(QObject *param_1)

{
  QObject *pQVar1;
  int iVar2;
  void *_Memory;
  bool bVar3;
  uint uVar4;
  int *piVar5;
  QObject *pQVar6;
  ExternalRefCountData *pEVar7;
  Connection *pCVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  QObject *in_ECX;
  void **ppvVar11;
  Connection local_68 [4];
  Connection local_64 [4];
  Connection local_60 [4];
  Connection local_5c [4];
  Connection local_58 [4];
  Connection local_54 [4];
  Connection local_50 [4];
  Connection local_4c [4];
  void **local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  void **local_2c;
  QObject *local_28;
  code *local_24;
  code *local_20;
  void **local_1c;
  code *local_18;
  QObject *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059f8d0;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (uint)(local_4c + 0x48);
  ExceptionList = &local_10;
  pQVar1 = in_ECX + 8;
  local_14 = param_1;
  local_28 = in_ECX;
  if (((*(int *)(in_ECX + 8) != 0) &&
      (piVar5 = (int *)FUN_00433ea0(*(int *)(in_ECX + 8) + 4,uVar4), *piVar5 != 0)) &&
     (*(int *)(in_ECX + 0xc) != 0)) {
    if ((*(int *)pQVar1 == 0) || (piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar5 == 0)) {
      pQVar6 = (QObject *)0x0;
    }
    else {
      pQVar6 = *(QObject **)(in_ECX + 0xc);
    }
    QObject::disconnect(pQVar6,(char *)0x0,in_ECX,(char *)0x0);
  }
  if (param_1 == (QObject *)0x0) {
    pEVar7 = (ExternalRefCountData *)0x0;
  }
  else {
    pEVar7 = QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  _Memory = *(void **)pQVar1;
  *(ExternalRefCountData **)pQVar1 = pEVar7;
  *(QObject **)(in_ECX + 0xc) = local_14;
  if (_Memory != (void *)0x0) {
    piVar5 = (int *)FUN_00433eb0(_Memory);
    LOCK();
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      free(_Memory);
    }
  }
  if ((*(int *)pQVar1 == 0) ||
     (piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4,uVar4), *piVar5 == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(in_ECX + 0xc);
  }
  (**(code **)(*(int *)in_ECX + 0xb4))(uVar9);
  if (*(int *)pQVar1 == 0) {
    ExceptionList = local_10;
    return;
  }
  piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4);
  if (*piVar5 == 0) {
    ExceptionList = local_10;
    return;
  }
  if (*(int *)(in_ECX + 0xc) == 0) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)pQVar1 == 0) || (piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar5 == 0)) {
    ppvVar11 = (void **)0x0;
  }
  else {
    ppvVar11 = *(void ***)(in_ECX + 0xc);
  }
  local_14 = (QObject *)thunk_FUN_00515570;
  local_24 = FUN_00512ab0;
  local_30 = (undefined4 *)FUN_0059547c(0xc);
  if (local_30 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 1;
    local_30[1] = FUN_0046f3f0;
    local_30[2] = local_14;
    puVar10 = local_30;
  }
  QObject::connectImpl
            ((QObject *)&local_34,ppvVar11,(QObject *)&local_24,(void **)in_ECX,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0;
  if (local_34 == 0) {
LAB_00470701:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470701;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)pQVar1 == 0) || (piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar5 == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(in_ECX + 0xc);
  }
  pCVar8 = (Connection *)FUN_0046e3a0(local_4c,uVar9,FUN_00512bc0,local_28,thunk_FUN_00515680,0);
  local_8 = 1;
  if (*(int *)pCVar8 == 0) {
LAB_0047077a:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_0047077a;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_4c);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  if ((*(int *)pQVar1 == 0) || (piVar5 = (int *)FUN_00433ea0(*(int *)pQVar1 + 4), *piVar5 == 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(in_ECX + 0xc);
  }
  pCVar8 = (Connection *)FUN_0046e3a0(local_50,uVar9,FUN_00512900,local_28,thunk_FUN_00515410,0);
  local_8 = 2;
  if (*(int *)pCVar8 == 0) {
LAB_004707ed:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_004707ed;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_50);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512970,local_28,thunk_FUN_00515430,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_54,uVar9);
  local_8 = 3;
  if (*(int *)pCVar8 == 0) {
LAB_00470848:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470848;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_54);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512ad0,local_28,thunk_FUN_00515590,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_58,uVar9);
  local_8 = 4;
  if (*(int *)pCVar8 == 0) {
LAB_004708a3:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_004708a3;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_58);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512a00,local_28,thunk_FUN_005154c0,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_5c,uVar9);
  local_8 = 5;
  if (*(int *)pCVar8 == 0) {
LAB_004708fe:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_004708fe;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_5c);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512850,local_28,thunk_FUN_00515360,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_60,uVar9);
  local_8 = 6;
  if (*(int *)pCVar8 == 0) {
LAB_00470959:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470959;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_60);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_005129e0,local_28,thunk_FUN_005154a0,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_64,uVar9);
  local_8 = 7;
  if (*(int *)pCVar8 == 0) {
LAB_004709b4:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_004709b4;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_64);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512890,local_28,thunk_FUN_005153a0,0);
  pCVar8 = (Connection *)FUN_0046e3a0(&local_2c,uVar9);
  local_8 = 8;
  if (*(int *)pCVar8 == 0) {
LAB_00470a0f:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470a0f;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512af0,local_28,FUN_0046fa00,0);
  pCVar8 = (Connection *)FUN_0046e2f0(&local_18,uVar9);
  local_8 = 9;
  if (*(int *)pCVar8 == 0) {
LAB_00470a6a:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470a6a;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_14 = (QObject *)FUN_0046f970;
  local_18 = FUN_00512990;
  local_2c = (void **)FUN_0046e4e0();
  local_30 = (undefined4 *)FUN_0059547c(0xc);
  if (local_30 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 1;
    local_30[1] = FUN_0046f440;
    local_30[2] = local_14;
    puVar10 = local_30;
  }
  QObject::connectImpl
            ((QObject *)&local_38,local_2c,(QObject *)&local_18,(void **)local_28,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 10;
  if (local_38 == 0) {
LAB_00470b09:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470b09;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_14 = (QObject *)FUN_0046f940;
  local_18 = FUN_005128b0;
  local_2c = (void **)FUN_0046e4e0();
  local_30 = (undefined4 *)FUN_0059547c(0xc);
  if (local_30 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 1;
    local_30[1] = FUN_0046f440;
    local_30[2] = local_14;
    puVar10 = local_30;
  }
  QObject::connectImpl
            ((QObject *)&local_3c,local_2c,(QObject *)&local_18,(void **)local_28,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0xb;
  if (local_3c == 0) {
LAB_00470ba8:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_3c);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470ba8;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_3c);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512be0,local_28,thunk_FUN_005156a0,0);
  pCVar8 = (Connection *)FUN_0046e3a0(&local_48,uVar9);
  local_8 = 0xc;
  if (*(int *)pCVar8 == 0) {
LAB_00470c03:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470c03;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_48);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512870,local_28,thunk_FUN_00515380,0);
  pCVar8 = (Connection *)FUN_0046e3a0(&local_1c,uVar9);
  local_8 = 0xd;
  if (*(int *)pCVar8 == 0) {
LAB_00470c5e:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470c5e;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_14 = (QObject *)FUN_0046f9b0;
  local_1c = (void **)FUN_00512a40;
  local_48 = (void **)FUN_0046e4e0();
  local_30 = (undefined4 *)FUN_0059547c(0xc);
  if (local_30 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 1;
    local_30[1] = FUN_0046f2c0;
    local_30[2] = local_14;
    puVar10 = local_30;
  }
  QObject::connectImpl
            ((QObject *)&local_40,local_48,(QObject *)&local_1c,(void **)local_28,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0xe;
  if (local_40 == 0) {
LAB_00470cfd:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_40);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470cfd;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_40);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512c00,local_28,FUN_0046fd60,0);
  pCVar8 = (Connection *)FUN_0046e2f0(&local_20,uVar9);
  local_8 = 0xf;
  if (*(int *)pCVar8 == 0) {
LAB_00470d58:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470d58;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_14 = (QObject *)FUN_0046fb80;
  local_20 = FUN_00512b70;
  local_1c = (void **)FUN_0046e4e0();
  local_30 = (undefined4 *)FUN_0059547c(0xc);
  if (local_30 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *local_30 = 1;
    local_30[1] = FUN_0046f320;
    local_30[2] = local_14;
    puVar10 = local_30;
  }
  QObject::connectImpl
            ((QObject *)&local_44,local_1c,(QObject *)&local_20,(void **)local_28,
             (QSlotObjectBase *)&local_14,(ConnectionType)puVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 0x11;
  if (local_44 == 0) {
LAB_00470df7:
    local_14 = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_44);
    local_14 = (QObject *)0x0;
    if (!bVar3) goto LAB_00470df7;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  if (local_14 == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  uVar9 = FUN_0046e4e0(FUN_00512a90,local_28,thunk_FUN_00515550,0);
  pCVar8 = (Connection *)FUN_0046e3a0(local_68,uVar9);
  local_8 = 0x12;
  if (*(int *)pCVar8 != 0) {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar8);
    local_14 = (QObject *)0x0;
    if (bVar3) goto LAB_00470e59;
  }
  local_14 = (QObject *)0xffffffff;
LAB_00470e59:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection(local_68);
  if (local_14 != (QObject *)0xffffffff) {
    uVar9 = FUN_0046e4e0(FUN_00512a20,local_28,thunk_FUN_005154e0,0);
    pCVar8 = (Connection *)FUN_0046e3a0(&local_28,uVar9);
    local_8 = 0x13;
    if (*(int *)pCVar8 != 0) {
      QMetaObject::Connection::isConnected_helper(pCVar8);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_28);
  }
  ExceptionList = local_10;
  return;
}


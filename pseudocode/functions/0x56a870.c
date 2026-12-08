// rea decompile_all
// name: FUN_0056a870
// address: 0x56a870
// body: available
// range: 0x56a870-0x56ac7e inclusive
// range: 0x56ac8b-0x56ace2 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056a870(void **param_1)

{
  int *piVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  QObject *pQVar5;
  QObject *pQVar6;
  undefined4 *puVar7;
  DWORD dwErrCode;
  QObject *in_ECX;
  uint uVar8;
  uint uStack_5c;
  int local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  int local_24;
  code *local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005b9249;
  local_10 = ExceptionList;
  uStack_5c = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_5c;
  ExceptionList = &local_10;
  pQVar6 = in_ECX + 0x38;
  iVar4 = 0;
  local_8 = 0;
  LOCK();
  if (*(int *)pQVar6 == 0) {
    *(int *)pQVar6 = 0;
  }
  else {
    iVar4 = *(int *)pQVar6;
  }
  UNLOCK();
  local_18 = uStack_5c;
  puVar2 = &uStack_5c;
  if (iVar4 != 0) {
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar6 == 0) {
      *(int *)pQVar6 = 0;
    }
    else {
      iVar4 = *(int *)pQVar6;
    }
    UNLOCK();
    if (iVar4 == 0) {
      pQVar5 = (QObject *)0x0;
    }
    else {
      pQVar5 = (QObject *)(iVar4 + -8);
    }
    local_20 = FUN_005695c0;
    local_1c = 0;
    local_28 = FUN_00571630;
    local_24 = 0;
    bVar3 = QObject::disconnectImpl(pQVar5,&local_28,in_ECX,&local_20,(QMetaObject *)&DAT_01128bc0);
    if (!bVar3) {
      ExceptionList = local_10;
      return;
    }
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar6 == 0) {
      *(int *)pQVar6 = 0;
    }
    else {
      iVar4 = *(int *)pQVar6;
    }
    UNLOCK();
    if (iVar4 == 0) {
      pQVar5 = (QObject *)0x0;
    }
    else {
      pQVar5 = (QObject *)(iVar4 + -8);
    }
    local_20 = FUN_00569610;
    local_1c = 0;
    local_28 = FUN_00571680;
    local_24 = 0;
    bVar3 = QObject::disconnectImpl(pQVar5,&local_28,in_ECX,&local_20,(QMetaObject *)&DAT_01128bc0);
    if (!bVar3) {
      ExceptionList = local_10;
      return;
    }
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar6 == 0) {
      *(int *)pQVar6 = 0;
    }
    else {
      iVar4 = *(int *)pQVar6;
    }
    UNLOCK();
    if (iVar4 == 0) {
      pQVar5 = (QObject *)0x0;
    }
    else {
      pQVar5 = (QObject *)(iVar4 + -8);
    }
    local_20 = FUN_00569660;
    local_1c = 0;
    local_28 = FUN_005716d0;
    local_24 = 0;
    bVar3 = QObject::disconnectImpl(pQVar5,&local_28,in_ECX,&local_20,(QMetaObject *)&DAT_01128bc0);
    if (!bVar3) {
      ExceptionList = local_10;
      return;
    }
    iVar4 = 0;
    LOCK();
    if (*(int *)pQVar6 == 0) {
      *(int *)pQVar6 = 0;
    }
    else {
      iVar4 = *(int *)pQVar6;
    }
    UNLOCK();
    if (iVar4 == 0) {
      pQVar6 = (QObject *)0x0;
    }
    else {
      pQVar6 = (QObject *)(iVar4 + -8);
    }
    local_20 = FUN_00569730;
    local_1c = 0;
    local_28 = FUN_005717c0;
    local_24 = 0;
    bVar3 = QObject::disconnectImpl(pQVar6,&local_28,in_ECX,&local_20,(QMetaObject *)&DAT_01128bc0);
    puVar2 = (uint *)local_14;
    if (!bVar3) {
      ExceptionList = local_10;
      return;
    }
  }
  local_14 = (undefined1 *)puVar2;
  if (param_1 == (void **)0x0) goto LAB_0056ac8b;
  local_20 = FUN_005695c0;
  local_1c = 0;
  local_30 = FUN_00571630;
  local_2c = 0;
  puVar7 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = FUN_0056a660;
    puVar7[2] = local_20;
    puVar7[3] = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_24,param_1,(QObject *)&local_30,(void **)in_ECX,
             (QSlotObjectBase *)&local_20,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_24 == 0) {
LAB_0056aa92:
    local_44 = -1;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
    local_44 = 0;
    if (!bVar3) goto LAB_0056aa92;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (local_44 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_20 = FUN_00569610;
  local_1c = 0;
  local_30 = FUN_00571680;
  local_2c = 0;
  puVar7 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = FUN_0056a7d0;
    puVar7[2] = local_20;
    puVar7[3] = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_24,param_1,(QObject *)&local_30,(void **)in_ECX,
             (QSlotObjectBase *)&local_20,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_24 == 0) {
LAB_0056ab38:
    local_44 = -1;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
    local_44 = 0;
    if (!bVar3) goto LAB_0056ab38;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (local_44 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_20 = FUN_00569660;
  local_1c = 0;
  local_30 = FUN_005716d0;
  local_2c = 0;
  puVar7 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = FUN_0056a6d0;
    puVar7[2] = local_20;
    puVar7[3] = local_1c;
  }
  QObject::connectImpl
            ((QObject *)&local_24,param_1,(QObject *)&local_30,(void **)in_ECX,
             (QSlotObjectBase *)&local_20,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (local_24 == 0) {
LAB_0056abd8:
    local_44 = -1;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24);
    local_44 = 0;
    if (!bVar3) goto LAB_0056abd8;
  }
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (local_44 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_40 = FUN_00569730;
  local_3c = 0;
  local_38 = FUN_005717c0;
  local_34 = 0;
  puVar7 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = 1;
    puVar7[1] = FUN_0056a760;
    puVar7[2] = local_40;
    puVar7[3] = local_3c;
  }
  QObject::connectImpl
            ((QObject *)&local_44,param_1,(QObject *)&local_38,(void **)in_ECX,
             (QSlotObjectBase *)&local_40,(ConnectionType)puVar7,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,4);
  if ((local_44 == 0) ||
     (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_44), !bVar3)) {
    QMetaObject::Connection::~Connection((Connection *)&local_44);
    ExceptionList = local_10;
    return;
  }
  QMetaObject::Connection::~Connection((Connection *)&local_44);
LAB_0056ac8b:
  uVar8 = -(uint)(param_1 != (void **)0x0) & (uint)(param_1 + 2);
  if (uVar8 != 0) {
    LOCK();
    *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 1;
    UNLOCK();
  }
  LOCK();
  puVar7 = *(undefined4 **)(in_ECX + 0x38);
  *(uint *)(in_ECX + 0x38) = uVar8;
  UNLOCK();
  if (puVar7 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar7 + 1;
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar7)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return;
}


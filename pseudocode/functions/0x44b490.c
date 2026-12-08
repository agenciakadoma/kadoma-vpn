// rea decompile_all
// name: FUN_0044b490
// address: 0x44b490
// body: available
// range: 0x44b490-0x44baef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044b490(QObject *param_1,QObject *param_2)

{
  QStandardItemModel *pQVar1;
  undefined4 uVar2;
  code *this;
  bool bVar3;
  QStandardItemModel QVar4;
  uint uVar5;
  DWORD dwErrCode;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  QStandardItemModel *in_ECX;
  QObject *pQVar10;
  QObject *pQVar11;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  undefined4 local_54;
  QStandardItemModel *local_50;
  QObject *local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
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
  puStack_c = &LAB_0059ac09;
  local_10 = ExceptionList;
  uVar5 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_4c = param_2;
  local_50 = in_ECX;
  QStandardItemModel::QStandardItemModel(in_ECX,param_1);
  *(undefined ***)in_ECX = CChatModel::vftable;
  pQVar1 = in_ECX + 8;
  local_8 = 0;
  *(int *)pQVar1 = 0;
  if (param_2 == (QObject *)0x0) {
    pQVar11 = (QObject *)0x0;
  }
  else {
    pQVar11 = param_2 + 8;
    if (pQVar11 != (QObject *)0x0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  puVar6 = *(undefined4 **)pQVar1;
  *(QObject **)pQVar1 = pQVar11;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar8 = puVar6 + 1;
    iVar9 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar9 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar6)(1,uVar5);
      SetLastError(dwErrCode);
    }
  }
  pQVar11 = local_4c;
  if (local_4c == (QObject *)0x0) {
    local_54 = DAT_0112dd08;
    puVar6 = &local_54;
    local_50 = (QStandardItemModel *)DAT_0112dd0c;
  }
  else {
    puVar6 = (undefined4 *)FUN_00568c80(&local_18);
  }
  uVar7 = *puVar6;
  uVar2 = puVar6[1];
  *(undefined4 *)(in_ECX + 0xc) = uVar7;
  *(undefined4 *)(in_ECX + 0x10) = uVar2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
  *(code **)(in_ECX + 0x20) = shared_null_exref;
  in_ECX[0x24] = (QStandardItemModel)0x0;
  local_8._0_1_ = 2;
  FUN_00472360(uVar7,uVar2);
  local_8._0_1_ = 3;
  FUN_004501c0(*(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10));
  local_8._0_1_ = 4;
  in_ECX[0x4c] = (QStandardItemModel)0x0;
  uVar7 = FUN_004dfb00();
  *(undefined4 *)(in_ECX + 0x50) = uVar7;
  in_ECX[0x54] = (QStandardItemModel)0x0;
  *(undefined4 *)(in_ECX + 0x55) = 0;
  *(undefined4 *)(in_ECX + 0x59) = 0;
  uVar7 = DAT_0112dc7c;
  if (*(int *)(in_ECX + 0xc) == 0 && *(int *)(in_ECX + 0x10) == 0) {
    ExceptionList = local_10;
    return;
  }
  *(undefined4 *)(in_ECX + 0x14) = DAT_0112dc78;
  *(undefined4 *)(in_ECX + 0x18) = uVar7;
  this = shared_null_exref;
  local_50 = *(QStandardItemModel **)(in_ECX + 0x20);
  *(code **)(in_ECX + 0x20) = shared_null_exref;
  local_4c = (QObject *)(local_50 + 8);
  local_8 = CONCAT31(local_8._1_3_,5);
  piVar8 = (int *)FUN_00433ea0(local_4c);
  if (*piVar8 == 0) {
LAB_0044b631:
    QHashData::free_helper((QHashData *)local_50,(_func_void_Node_ptr *)&DAT_0044cbc0);
  }
  else if (*piVar8 != -1) {
    piVar8 = (int *)FUN_00433eb0(local_4c);
    LOCK();
    iVar9 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar9 == 1) goto LAB_0044b631;
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  piVar8 = (int *)FUN_00433ea0(this + 8);
  if (*piVar8 == 0) {
LAB_0044b675:
    QHashData::free_helper((QHashData *)this,(_func_void_Node_ptr *)&DAT_0044cbc0);
  }
  else if (*piVar8 != -1) {
    piVar8 = (int *)FUN_00433eb0(this + 8);
    LOCK();
    iVar9 = *piVar8;
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (iVar9 == 1) goto LAB_0044b675;
  }
  local_8._0_1_ = 4;
  local_4c = (QObject *)FUN_0044e940;
  local_20 = FUN_0051ae60;
  local_1c = 0;
  local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
  if (local_50 == (QStandardItemModel *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_50 = 1;
    *(code **)((int)local_50 + 4) = FUN_0044df30;
    *(QObject **)((int)local_50 + 8) = local_4c;
    puVar6 = (undefined4 *)local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_60,(void **)&DAT_0112dff8,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)&local_4c,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,7);
  if (local_60 == 0) {
LAB_0044b708:
    local_4c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_60);
    local_4c = (QObject *)0x0;
    if (!bVar3) goto LAB_0044b708;
  }
  local_8._0_1_ = 4;
  QMetaObject::Connection::~Connection((Connection *)&local_60);
  if (local_4c == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_4c = (QObject *)FUN_0044f3d0;
  local_28 = FUN_0051af90;
  local_24 = 0;
  local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
  if (local_50 == (QStandardItemModel *)0x0) {
    pQVar10 = (QObject *)0x0;
  }
  else {
    *(undefined4 *)local_50 = 1;
    *(code **)(local_50 + 4) = FUN_0044e080;
    *(QObject **)(local_50 + 8) = local_4c;
    pQVar10 = (QObject *)local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_5c,(void **)&DAT_0112dff8,(QObject *)&local_28,(void **)in_ECX,
             (QSlotObjectBase *)&local_4c,(ConnectionType)pQVar10,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_5c == (undefined4 *)0x0) {
LAB_0044b7aa:
    local_4c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_5c);
    local_4c = (QObject *)0x0;
    if (!bVar3) goto LAB_0044b7aa;
  }
  local_8._0_1_ = 4;
  QMetaObject::Connection::~Connection((Connection *)&local_5c);
  if (local_4c == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  iVar9 = (**(code **)(*(int *)(pQVar11 + 0x10) + 0xc))();
  if (iVar9 == 0) {
    local_50 = (QStandardItemModel *)QMetaObject::cast((QMetaObject *)&PTR_DAT_010baba0,pQVar11);
    if (local_50 == (QStandardItemModel *)0x0) {
      ExceptionList = local_10;
      return;
    }
    local_4c = (QObject *)FUN_00511e20;
    local_30 = FUN_00581a10;
    local_2c = 0;
    local_5c = (undefined4 *)FUN_0059547c(0xc);
    if (local_5c == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *local_5c = 1;
      local_5c[1] = FUN_0044e100;
      local_5c[2] = local_4c;
      puVar6 = local_5c;
    }
    QObject::connectImpl
              ((QObject *)&local_64,(void **)local_50,(QObject *)&local_30,(void **)in_ECX,
               (QSlotObjectBase *)&local_4c,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,10);
    if (local_64 == 0) {
LAB_0044b86c:
      local_4c = (QObject *)0xffffffff;
    }
    else {
      bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_64);
      local_4c = (QObject *)0x0;
      if (!bVar3) goto LAB_0044b86c;
    }
    local_8._0_1_ = 4;
    QMetaObject::Connection::~Connection((Connection *)&local_64);
    if (local_4c == (QObject *)0xffffffff) {
      ExceptionList = local_10;
      return;
    }
  }
  local_4c = (QObject *)FUN_00511f10;
  local_38 = FUN_00569610;
  local_34 = 0;
  local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
  if (local_50 == (QStandardItemModel *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_50 = 1;
    *(code **)((int)local_50 + 4) = FUN_0044e100;
    *(QObject **)((int)local_50 + 8) = local_4c;
    puVar6 = (undefined4 *)local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_68,(void **)pQVar11,(QObject *)&local_38,(void **)in_ECX,
             (QSlotObjectBase *)&local_4c,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  if (local_68 == 0) {
LAB_0044b904:
    local_4c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_68);
    local_4c = (QObject *)0x0;
    if (!bVar3) goto LAB_0044b904;
  }
  local_8._0_1_ = 4;
  QMetaObject::Connection::~Connection((Connection *)&local_68);
  if (local_4c == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_4c = (QObject *)FUN_00511e70;
  local_40 = FUN_005695c0;
  local_3c = 0;
  local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
  if (local_50 == (QStandardItemModel *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_50 = 1;
    *(code **)((int)local_50 + 4) = FUN_0044ded0;
    *(QObject **)((int)local_50 + 8) = local_4c;
    puVar6 = (undefined4 *)local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_6c,(void **)pQVar11,(QObject *)&local_40,(void **)in_ECX,
             (QSlotObjectBase *)&local_4c,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0xc);
  if (local_6c == 0) {
LAB_0044b99e:
    local_4c = (QObject *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_6c);
    local_4c = (QObject *)0x0;
    if (!bVar3) goto LAB_0044b99e;
  }
  local_8._0_1_ = 4;
  QMetaObject::Connection::~Connection((Connection *)&local_6c);
  if (local_4c == (QObject *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_4c = (QObject *)FUN_0044f230;
  local_48 = FUN_0051e2a0;
  local_44 = 0;
  local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
  if (local_50 == (QStandardItemModel *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_50 = 1;
    *(code **)((int)local_50 + 4) = FUN_0044dfc0;
    *(QObject **)((int)local_50 + 8) = local_4c;
    puVar6 = (undefined4 *)local_50;
  }
  QObject::connectImpl
            ((QObject *)&local_70,(void **)&DAT_01130198,(QObject *)&local_48,(void **)in_ECX,
             (QSlotObjectBase *)&local_4c,(ConnectionType)puVar6,(int *)0x2,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  if (local_70 != 0) {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_70);
    local_4c = (QObject *)0x0;
    if (bVar3) goto LAB_0044ba3d;
  }
  local_4c = (QObject *)0xffffffff;
LAB_0044ba3d:
  local_8._0_1_ = 4;
  QMetaObject::Connection::~Connection((Connection *)&local_70);
  if (local_4c != (QObject *)0xffffffff) {
    local_18 = FUN_0051ea80;
    local_14 = 0;
    local_50 = (QStandardItemModel *)FUN_0059547c(0xc);
    if (local_50 == (QStandardItemModel *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 *)local_50 = 1;
      *(code **)((int)local_50 + 4) = FUN_0044de10;
      *(QStandardItemModel **)((int)local_50 + 8) = in_ECX;
      puVar6 = (undefined4 *)local_50;
    }
    QObject::connectImpl
              ((QObject *)&local_58,(void **)&DAT_01130198,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar6,(int *)0x2,(QMetaObject *)&DAT_01112100
              );
    local_8 = CONCAT31(local_8._1_3_,0xe);
    if ((local_58 != 0) &&
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_58), bVar3)) {
      QMetaObject::Connection::~Connection((Connection *)&local_58);
      FUN_0044bf10();
      QVar4 = (QStandardItemModel)FUN_00569000();
      in_ECX[0x4c] = QVar4;
      ExceptionList = local_10;
      return;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_58);
  }
  ExceptionList = local_10;
  return;
}


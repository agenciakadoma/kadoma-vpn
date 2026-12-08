// rea decompile_all
// name: FUN_004788b0
// address: 0x4788b0
// body: available
// range: 0x4788b0-0x478ebe inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004788b0(void **param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  QColor *this;
  QString *pQVar6;
  QObject *in_ECX;
  undefined1 auStackY_190 [128];
  QVariant local_c8 [16];
  QVariant local_b8 [20];
  void *local_a4;
  QString local_a0 [4];
  void **local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  void **local_84;
  undefined4 *local_80;
  void **local_7c;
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
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a0749;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_7c = param_1;
  QObject::QObject(in_ECX,(QObject *)0x0);
  local_8 = 0;
  QStandardItem::QStandardItem((QStandardItem *)(in_ECX + 8));
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)in_ECX = CUserListModelItem::vftable;
  *(undefined ***)(in_ECX + 8) = CUserListModelItem::vftable;
  in_ECX[0x10] = (QObject)0x0;
  if (param_1 == (void **)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_9c = (void **)FUN_00582840();
  if (local_9c == (void **)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_84 = local_9c;
  FUN_005824c0();
  FUN_00479310();
  FUN_005822f0();
  FUN_004794a0();
  local_9c = local_9c + 4;
  local_a4 = (void *)FUN_0056bfe0();
  piVar2 = (int *)FUN_00433ea0();
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    iVar3 = FUN_0043aec0();
    local_18 = iVar3;
    puVar4 = (undefined4 *)FUN_0043aea0();
    uVar5 = FUN_0043aeb0();
    *puVar4 = uVar5;
  }
  QVariant::QVariant(local_b8,iVar3,local_a4,0);
  local_8._0_1_ = 2;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_b8,0x105);
  local_8._0_1_ = 1;
  QVariant::~QVariant(local_b8);
  this = (QColor *)FUN_004f5d10();
  pQVar6 = (QString *)QColor::name(this);
  local_8._0_1_ = 3;
  QVariant::QVariant(local_c8,pQVar6);
  local_8._0_1_ = 4;
  QStandardItem::setData((QStandardItem *)(in_ECX + 8),local_c8,0x104);
  QVariant::~QVariant(local_c8);
  local_8._0_1_ = 1;
  QString::~QString(local_a0);
  FUN_0056bc90();
  FUN_004791d0();
  FUN_0056bf00(auStackY_190 + 0x88);
  FUN_00479250();
  FUN_0056ddc0();
  FUN_00479380();
  FUN_0056de20();
  FUN_00479400();
  local_50 = FUN_004794a0;
  local_4c = 0;
  local_20 = FUN_00586dd0;
  local_1c = 0;
  local_80 = (undefined4 *)FUN_0059547c();
  if (local_80 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_80 = 1;
    local_80[1] = FUN_00479090;
    local_80[2] = local_50;
    local_80[3] = local_4c;
    puVar4 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_88,local_7c,(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)&local_50,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_88 == 0) {
LAB_00478b3d:
    local_18 = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_88);
    local_18 = 0;
    if (!bVar1) goto LAB_00478b3d;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_88);
  if (local_18 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_58 = FUN_00479310;
  local_54 = 0;
  local_28 = FUN_00586d80;
  local_24 = 0;
  local_80 = (undefined4 *)FUN_0059547c();
  if (local_80 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_80 = 1;
    local_80[1] = FUN_00479100;
    local_80[2] = local_58;
    local_80[3] = local_54;
    puVar4 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_8c,local_7c,(QObject *)&local_28,(void **)in_ECX,
             (QSlotObjectBase *)&local_58,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,6);
  if (local_8c == 0) {
LAB_00478bf2:
    local_18 = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_8c);
    local_18 = 0;
    if (!bVar1) goto LAB_00478bf2;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_8c);
  if (local_18 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_60 = FUN_004791d0;
  local_5c = 0;
  local_30 = FUN_0056e2e0;
  local_2c = 0;
  local_80 = (undefined4 *)FUN_0059547c();
  if (local_80 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_80 = 1;
    local_80[1] = FUN_00479000;
    local_80[2] = local_60;
    local_80[3] = local_5c;
    puVar4 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_90,local_84,(QObject *)&local_30,(void **)in_ECX,
             (QSlotObjectBase *)&local_60,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_90 == 0) {
LAB_00478ca1:
    local_18 = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_90);
    local_18 = 0;
    if (!bVar1) goto LAB_00478ca1;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_90);
  if (local_18 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_68 = FUN_00479250;
  local_64 = 0;
  local_38 = FUN_0056e250;
  local_34 = 0;
  local_80 = (undefined4 *)FUN_0059547c();
  if (local_80 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_80 = 1;
    local_80[1] = FUN_00478f70;
    local_80[2] = local_68;
    local_80[3] = local_64;
    puVar4 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_94,local_84,(QObject *)&local_38,(void **)in_ECX,
             (QSlotObjectBase *)&local_68,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,9);
  if (local_94 == 0) {
LAB_00478d50:
    local_18 = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_94);
    local_18 = 0;
    if (!bVar1) goto LAB_00478d50;
  }
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_94);
  if (local_18 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_70 = FUN_00479380;
  local_6c = 0;
  local_40 = FUN_0056e3b0;
  local_3c = 0;
  local_80 = (undefined4 *)FUN_0059547c();
  if (local_80 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *local_80 = 1;
    local_80[1] = FUN_00479100;
    local_80[2] = local_70;
    local_80[3] = local_6c;
    puVar4 = local_80;
  }
  QObject::connectImpl
            ((QObject *)&local_7c,local_84,(QObject *)&local_40,(void **)in_ECX,
             (QSlotObjectBase *)&local_70,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,10);
  if (local_7c != (void **)0x0) {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_7c);
    local_18 = 0;
    if (bVar1) goto LAB_00478dfd;
  }
  local_18 = -1;
LAB_00478dfd:
  local_8._0_1_ = 1;
  QMetaObject::Connection::~Connection((Connection *)&local_7c);
  if (local_18 != -1) {
    local_78 = FUN_00479400;
    local_74 = 0;
    local_48 = FUN_0056e400;
    local_44 = 0;
    local_80 = (undefined4 *)FUN_0059547c();
    if (local_80 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_80 = 1;
      local_80[1] = FUN_00478f00;
      local_80[2] = local_78;
      local_80[3] = local_74;
      puVar4 = local_80;
    }
    QObject::connectImpl
              ((QObject *)&local_98,local_84,(QObject *)&local_48,(void **)in_ECX,
               (QSlotObjectBase *)&local_78,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if (local_98 != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_98);
    }
    QMetaObject::Connection::~Connection((Connection *)&local_98);
  }
  ExceptionList = local_10;
  return;
}


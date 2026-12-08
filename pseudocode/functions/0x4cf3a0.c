// rea decompile_all
// name: FUN_004cf3a0
// address: 0x4cf3a0
// body: available
// range: 0x4cf3a0-0x4cf82a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004cf3a0(void)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  bool bVar4;
  QToolButton *pQVar5;
  QKeySequence *pQVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  void **in_ECX;
  undefined4 *local_34;
  QTypedArrayData<unsigned_short> *local_30;
  code *local_2c;
  undefined4 local_28;
  QToolButton *local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ac276;
  local_10 = ExceptionList;
  if (in_ECX[0x67] == (void *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  pQVar5 = (QToolButton *)
           FUN_00595419(0x18,&DAT_010bba89,DAT_011299cc ^ (int)register0x00000010 - 4U);
  local_8 = 0;
  local_24 = pQVar5;
  if (pQVar5 == (QToolButton *)0x0) {
    pQVar5 = (QToolButton *)0x0;
  }
  else {
    QToolButton::QToolButton(pQVar5,in_ECX[0x67]);
    *(undefined ***)pQVar5 = QToolButton::vftable;
    *(undefined ***)(pQVar5 + 8) = QToolButton::vftable;
  }
  local_8 = 0xffffffff;
  if (pQVar5 == (QToolButton *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_30 = QString::fromAscii_helper("actionOpenChat",0xe);
  local_8 = 1;
  QObject::setObjectName((QObject *)pQVar5,(QString *)&local_30);
  local_8 = 0xffffffff;
  QString::~QString((QString *)&local_30);
  iVar1 = *(int *)pQVar5;
  uVar2 = FUN_0057c7c0();
  (**(code **)(iVar1 + 0x2c))(uVar2);
  pQVar6 = (QKeySequence *)QKeySequence::QKeySequence((QKeySequence *)&local_30,0x7e,0,0,0);
  local_8 = 2;
  QAbstractButton::setShortcut((QAbstractButton *)pQVar5,pQVar6);
  local_8 = 0xffffffff;
  QKeySequence::~QKeySequence((QKeySequence *)&local_30);
  iVar1 = *(int *)in_ECX[0x51];
  cVar3 = FUN_0057c7c0();
  (**(code **)(iVar1 + 0x2c))(cVar3 == '\0');
  iVar1 = *(int *)in_ECX[0x54];
  uVar2 = FUN_0057c7c0();
  (**(code **)(iVar1 + 0x2c))(uVar2);
  local_18 = FUN_0051bf50;
  local_14 = 0;
  local_24 = (QToolButton *)FUN_0059547c(0xc);
  if (local_24 == (QToolButton *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)local_24 = 0;
    *(undefined4 *)((int)local_24 + 8) = 0;
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004cb2d0;
    *(QToolButton **)((int)local_24 + 8) = pQVar5;
    puVar7 = (undefined8 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_30,in_ECX,(QObject *)&local_18,(void **)pQVar5,(QSlotObjectBase *)0x0
             ,(ConnectionType)puVar7,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 3;
  if (local_30 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004cf564:
    local_34 = (undefined4 *)0xffffffff;
  }
  else {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_34 = (undefined4 *)0x0;
    if (!bVar4) goto LAB_004cf564;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_34 == (undefined4 *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_18 = clicked_exref;
  local_14 = 0;
  local_24 = (QToolButton *)FUN_0059547c(0xc);
  if (local_24 == (QToolButton *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004cabb0;
    puVar8 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)pQVar5,(QObject *)&local_18,(void **)pQVar5,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 4;
  if (local_30 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004cf5f9:
    local_34 = (undefined4 *)0xffffffff;
  }
  else {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_34 = (undefined4 *)0x0;
    if (!bVar4) goto LAB_004cf5f9;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_34 == (undefined4 *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_18 = clicked_exref;
  local_14 = 0;
  local_24 = (QToolButton *)FUN_005217c0;
  local_34 = (undefined4 *)FUN_0059547c(0x10);
  if (local_34 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *local_34 = 1;
    local_34[1] = FUN_004cbb20;
    local_34[2] = local_18;
    local_34[3] = local_14;
    puVar8 = local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_30,in_ECX + 0x8f,(QObject *)&local_24,(void **)pQVar5,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 5;
  if (local_30 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004cf6a2:
    local_34 = (undefined4 *)0xffffffff;
  }
  else {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_34 = (undefined4 *)0x0;
    if (!bVar4) goto LAB_004cf6a2;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_34 == (undefined4 *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_18 = FUN_0051ae10;
  local_14 = 0;
  local_24 = (QToolButton *)FUN_0059547c(0xc);
  if (local_24 == (QToolButton *)0x0) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    *(undefined8 *)local_24 = 0;
    *(undefined4 *)((int)local_24 + 8) = 0;
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004cb370;
    *(QToolButton **)((int)local_24 + 8) = pQVar5;
    puVar7 = (undefined8 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_0112dff8,(QObject *)&local_18,(void **)pQVar5,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar7,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 6;
  if (local_30 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004cf744:
    local_34 = (undefined4 *)0xffffffff;
  }
  else {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30);
    local_34 = (undefined4 *)0x0;
    if (!bVar4) goto LAB_004cf744;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (local_34 == (undefined4 *)0xffffffff) {
    ExceptionList = local_10;
    return;
  }
  local_2c = FUN_004cc660;
  local_28 = 0;
  local_20 = FUN_0051ae10;
  local_1c = 0;
  local_24 = (QToolButton *)FUN_0059547c(0x10);
  if (local_24 == (QToolButton *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_24 = 1;
    *(code **)((int)local_24 + 4) = FUN_004cba00;
    *(code **)((int)local_24 + 8) = local_2c;
    *(undefined4 *)((int)local_24 + 0xc) = local_28;
    puVar8 = (undefined4 *)local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_34,(void **)&DAT_0112dff8,(QObject *)&local_20,in_ECX,
             (QSlotObjectBase *)&local_2c,(ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 7;
  if (local_34 != (undefined4 *)0x0) {
    bVar4 = QMetaObject::Connection::isConnected_helper((Connection *)&local_34);
    local_30 = (QTypedArrayData<unsigned_short> *)0x0;
    if (bVar4) goto LAB_004cf7f8;
  }
  local_30 = (QTypedArrayData<unsigned_short> *)0xffffffff;
LAB_004cf7f8:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (local_30 != (QTypedArrayData<unsigned_short> *)0xffffffff) {
    QMenuBar::setCornerWidget(in_ECX[0x67],(QWidget *)pQVar5,1);
  }
  ExceptionList = local_10;
  return;
}


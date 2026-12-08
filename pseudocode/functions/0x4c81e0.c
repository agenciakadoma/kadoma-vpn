// rea decompile_all
// name: FUN_004c81e0
// address: 0x4c81e0
// body: available
// range: 0x4c81e0-0x4c90ce inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QObject * FUN_004c81e0(QObject param_1)

{
  Data *pDVar1;
  QWidget *this;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  Connection *pCVar6;
  QCoreApplication *this_00;
  QWindow *pQVar7;
  undefined4 *puVar8;
  int *piVar9;
  QWidget *in_ECX;
  QWidget *pQVar10;
  Data *this_01;
  QAbstractNativeEventFilter *pQVar11;
  QTypedArrayData<unsigned_short> *local_38;
  Data *local_34;
  Data *local_30;
  QVariant local_2c [8];
  code *local_24;
  undefined4 local_20;
  code *local_1c;
  QWidget *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ab40a;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  local_34 = (Data *)0x0;
  local_18 = in_ECX;
  QMainWindow::QMainWindow((QMainWindow *)in_ECX,0,0,local_14);
  local_8 = 0;
  QAbstractNativeEventFilter::QAbstractNativeEventFilter
            ((QAbstractNativeEventFilter *)(in_ECX + 0x18));
  local_8._0_1_ = 1;
  *(undefined ***)in_ECX = CMainWnd::vftable;
  *(undefined ***)(in_ECX + 8) = CMainWnd::vftable;
  *(undefined ***)(in_ECX + 0x18) = CMainWnd::vftable;
  memset(in_ECX + 0x20,0,0x19c);
  FUN_00437d40();
  local_8._0_1_ = 2;
  FUN_004d9990();
  local_8._0_1_ = 3;
  FUN_004b5380(in_ECX);
  local_8._0_1_ = 4;
  FUN_0050e740(in_ECX);
  local_8._0_1_ = 5;
  FUN_004f4a50();
  *(undefined4 *)(in_ECX + 0x280) = 0;
  local_8._0_1_ = 7;
  *(undefined2 *)(in_ECX + 0x284) = 0x100;
  QTranslator::QTranslator((QTranslator *)(in_ECX + 0x288),(QObject *)0x0);
  local_8._0_1_ = 8;
  FUN_004f8070(in_ECX);
  *(undefined4 *)(in_ECX + 0x2a8) = 0;
  *(undefined4 *)(in_ECX + 0x2ac) = 0;
  local_8._0_1_ = 10;
  QTimer::QTimer((QTimer *)(in_ECX + 0x2b0),(QObject *)0x0);
  local_8._0_1_ = 0xb;
  FUN_004aaaa0(in_ECX);
  local_8._0_1_ = 0xc;
  FUN_004a1750();
  local_8._0_1_ = 0xd;
  FUN_004b10d0(in_ECX);
  local_8._0_1_ = 0xe;
  FUN_004b0a90(in_ECX);
  local_8._0_1_ = 0xf;
  *(undefined2 *)(in_ECX + 0x3d8) = 0;
  in_ECX[0x3da] = (QWidget)0x0;
  QTimer::QTimer((QTimer *)(in_ECX + 0x3dc),(QObject *)0x0);
  *(undefined4 *)(in_ECX + 0x3f4) = 1;
  in_ECX[0x3f8] = (QWidget)0x0;
  *(undefined4 *)(in_ECX + 0x3fc) = 0;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  *(undefined4 *)(in_ECX + 0x404) = 0;
  *(undefined4 *)(in_ECX + 0x408) = 0;
  *(undefined4 *)(in_ECX + 0x40c) = 0;
  *(undefined4 *)(in_ECX + 0x410) = 0;
  local_8._0_1_ = 0x13;
  FUN_004d04f0();
  FUN_004cf8e0();
  local_38 = QString::fromAscii_helper("",0);
  local_8._0_1_ = 0x14;
  QWidget::setStyleSheet(in_ECX,(QString *)&local_38);
  local_8._0_1_ = 0x13;
  QString::~QString((QString *)&local_38);
  QWidget::setWindowFlag(in_ECX,1,true);
  QWidget::setWindowFlag(in_ECX,0x2000,true);
  QWidget::setWindowFlag(in_ECX,0x800,true);
  iVar5 = FUN_00507b10(*(undefined4 *)(in_ECX + 0x184));
  if (iVar5 == 0) {
    ExceptionList = local_10;
    return (QObject *)in_ECX;
  }
  cVar2 = FUN_004f8180(*(undefined4 *)(in_ECX + 0x88),*(undefined4 *)(in_ECX + 0x90));
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)in_ECX;
  }
  QVariant::QVariant(local_2c,"Obsolete");
  local_8._0_1_ = 0x15;
  QObject::setProperty(*(QObject **)(local_18 + 0x104),"version",local_2c);
  local_8._0_1_ = 0x13;
  QVariant::~QVariant(local_2c);
  QVariant::QVariant(local_2c,"Normal");
  this = local_18;
  local_8._0_1_ = 0x16;
  QObject::setProperty(*(QObject **)(local_18 + 0xf0),"version",local_2c);
  local_8._0_1_ = 0x13;
  QVariant::~QVariant(local_2c);
  QWidget::hide(*(QWidget **)(local_18 + 0x104));
  QWidget::hide(*(QWidget **)(local_18 + 0x10c));
  QWidget::hide(*(QWidget **)(local_18 + 0x110));
  QWidget::hide(*(QWidget **)(local_18 + 0xf4));
  QWidget::hide(*(QWidget **)(local_18 + 0x114));
  FUN_004aaec0(*(undefined4 *)(local_18 + 0xd4),*(undefined4 *)(local_18 + 0xd8));
  FUN_004b59a0(*(undefined4 *)(local_18 + 0x130));
  FUN_004b1180(*(undefined4 *)(local_18 + 0x10c));
  cVar2 = FUN_004b0b40(*(undefined4 *)(local_18 + 0x110));
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)local_18;
  }
  cVar2 = FUN_004cf910();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)local_18;
  }
  cVar2 = FUN_004d0080();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)local_18;
  }
  cVar2 = FUN_00445ee0(local_18);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)local_18;
  }
  cVar2 = FUN_004f28d0(local_18);
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)local_18;
  }
  pCVar6 = (Connection *)
           FUN_004c7f20(&local_38,(QObject *)(local_18 + 0x23c),0x521750,local_18,FUN_004cdb90,0,0);
  local_8 = CONCAT31(local_8._1_3_,0x17);
  if (*(int *)pCVar6 == 0) {
LAB_004c85b9:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar6);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c85b9;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_24 = FUN_004cc5a0;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00521770;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004cba00;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x23c),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x18);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c865f:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c865f;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  pCVar6 = (Connection *)
           FUN_004c7f20(&local_38,(QObject *)(this + 0x23c),FUN_00521810,this,thunk_FUN_004c9910,0,0
                       );
  local_8 = CONCAT31(local_8._1_3_,0x19);
  if (*(int *)pCVar6 == 0) {
LAB_004c86b3:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper(pCVar6);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c86b3;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_18 = (QWidget *)FUN_004f5200;
  local_24 = FUN_0051bf50;
  local_20 = 0;
  local_34 = (Data *)FUN_0059547c(0xc);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004cba70;
    *(QWidget **)((int)local_34 + 8) = local_18;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)this,(QObject *)&local_24,(void **)(this + 0x23c),
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x1a);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c874d:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c874d;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_24 = FUN_004ccf20;
  local_20 = 0;
  local_1c = FUN_0051bf50;
  local_18 = (QWidget *)0x0;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)this,(QObject *)&local_1c,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x1b;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  local_24 = thunk_FUN_004c9910;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00521370;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)&DAT_01130670,(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x1c);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c8870:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c8870;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_24 = FUN_0051c020;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00521370;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b0900;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)&DAT_01130670,(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x1d);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c890e:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c890e;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_24 = FUN_004cd7e0;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00520310;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)&DAT_011305b0,(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x1e);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c89ac:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c89ac;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  pCVar6 = (Connection *)
           FUN_004c7d60(&local_18,this,FUN_0051c070,0,(QObject *)(this + 0x230),FUN_0050f6c0,0);
  local_8._0_1_ = 0x1f;
  if (*(int *)pCVar6 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar6);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  pCVar6 = (Connection *)
           FUN_004c7d60(&local_18,this,FUN_0051c0f0,0,(QObject *)(this + 0x230),FUN_0050f7d0,0);
  local_8._0_1_ = 0x20;
  if (*(int *)pCVar6 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar6);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  local_24 = FUN_004cef20;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00519f40;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x1dc),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x1,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,0x21);
  if (local_38 == (QTypedArrayData<unsigned_short> *)0x0) {
LAB_004c8abc:
    local_18 = (QWidget *)0xffffffff;
  }
  else {
    bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
    local_18 = (QWidget *)0x0;
    if (!bVar3) goto LAB_004c8abc;
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (local_18 == (QWidget *)0xffffffff) {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  local_24 = thunk_FUN_004c9910;
  local_20 = 0;
  local_18 = (QWidget *)FUN_0050fb30;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x1bc),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x22;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  local_24 = FUN_004c9d90;
  local_20 = 0;
  local_18 = (QWidget *)FUN_0051c350;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x1d4),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x23;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  local_24 = FUN_004d5300;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00521ad0;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004cb580;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x290),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x2,
             (QMetaObject *)&DAT_01112130);
  local_8._0_1_ = 0x24;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  local_24 = QWidget::hide;
  local_20 = 0;
  local_18 = (QWidget *)FUN_00521ab0;
  local_34 = (Data *)FUN_0059547c(0x10);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004b09b0;
    *(code **)((int)local_34 + 8) = local_24;
    *(undefined4 *)((int)local_34 + 0xc) = local_20;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x290),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x25;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  pCVar6 = (Connection *)
           FUN_004c7fb0(&local_18,*(undefined4 *)(this + 0x170),clicked_exref,0,
                        *(undefined4 *)(this + 0x24),trigger_exref,0);
  local_8._0_1_ = 0x26;
  if (*(int *)pCVar6 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar6);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  pCVar6 = (Connection *)
           FUN_004c7fb0(&local_18,*(undefined4 *)(this + 0x174),clicked_exref,0,
                        *(undefined4 *)(this + 0x28),trigger_exref,0);
  local_8._0_1_ = 0x27;
  if (*(int *)pCVar6 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar6);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_18);
  cVar2 = FUN_004a1e60(this,(QObject *)(this + 0x20));
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return (QObject *)this;
  }
  pQVar11 = (QAbstractNativeEventFilter *)(this + 0x18);
  this_00 = QCoreApplication::instance();
  QCoreApplication::installNativeEventFilter(this_00,pQVar11);
  QObject::installEventFilter((QObject *)this,(QObject *)this);
  QObject::installEventFilter(*(QObject **)(this + 0xe4),(QObject *)this);
  QObject::installEventFilter(*(QObject **)(this + 0x104),(QObject *)this);
  QObject::installEventFilter(*(QObject **)(this + 0x108),(QObject *)this);
  local_18 = (QWidget *)timeout_exref;
  *(uint *)(this + 0x2c4) = *(uint *)(this + 0x2c4) | 1;
  local_34 = (Data *)FUN_0059547c(0xc);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004ca800;
    *(QWidget **)((int)local_34 + 8) = this;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x2b0),(QObject *)&local_18,(void **)this,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x28;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  FUN_004e8eb0();
  QThread::start((QThread *)(this + 0x1bc),7);
  QTimer::setInterval((QTimer *)(this + 0x3dc),3000);
  local_24 = FUN_004c9bf0;
  local_20 = 0;
  local_34 = (Data *)timeout_exref;
  local_18 = (QWidget *)FUN_0059547c(0x10);
  if (local_18 == (QWidget *)0x0) {
    pQVar10 = (QWidget *)0x0;
  }
  else {
    *(undefined4 *)local_18 = 1;
    *(code **)(local_18 + 4) = FUN_004b09b0;
    *(code **)(local_18 + 8) = local_24;
    *(undefined4 *)(local_18 + 0xc) = local_20;
    pQVar10 = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)(this + 0x3dc),(QObject *)&local_34,(void **)this,
             (QSlotObjectBase *)&local_24,(ConnectionType)pQVar10,(int *)0x0,(QMetaObject *)0x0);
  local_18 = (QWidget *)0x3ffe;
  local_8._0_1_ = 0x29;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x13;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  QTimer::start((QTimer *)(this + 0x3dc));
  local_30 = (Data *)0x0;
  QCoreApplication::arguments();
  local_8._0_1_ = 0x2a;
  if (param_1 == (QObject)0x0) {
    local_38 = QString::fromAscii_helper("/show",5);
    local_8 = CONCAT31(local_8._1_3_,0x2b);
    local_18 = (QWidget *)0x3fff;
    local_34 = (Data *)0x3fff;
    bVar4 = QtPrivate::QStringList_contains((QStringList *)&local_30,(QString *)&local_38,1);
    bVar3 = true;
    if (!bVar4) goto LAB_004c8f42;
  }
  bVar3 = false;
LAB_004c8f42:
  local_8 = 0x2a;
  if (((uint)local_18 & 1) != 0) {
    QString::~QString((QString *)&local_38);
  }
  if (bVar3) {
    param_1 = (QObject)FUN_004ea7e0();
  }
  *(QObject *)(this + 0x284) = param_1;
  QMenu::setToolTipsVisible(*(QMenu **)(this + 0x1a0),true);
  QMenu::setToolTipsVisible(*(QMenu **)(this + 0x1b0),true);
  FUN_004cef20();
  FUN_004cd7e0();
  FUN_004ce4f0();
  if (param_1 == (QObject)0x0) {
    QWidget::show(this);
  }
  else {
    QWidget::hide(this);
  }
  FUN_004cf830();
  local_24 = screenChanged_exref;
  local_20 = 0;
  pQVar7 = QWidget::windowHandle(this);
  local_34 = (Data *)FUN_0059547c(0xc);
  if (local_34 == (Data *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *(undefined4 *)local_34 = 1;
    *(code **)((int)local_34 + 4) = FUN_004ca950;
    *(QWidget **)((int)local_34 + 8) = this;
    puVar8 = (undefined4 *)local_34;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)pQVar7,(QObject *)&local_24,(void **)this,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar8,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0x2d;
  if (local_38 != (QTypedArrayData<unsigned_short> *)0x0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_38);
  }
  local_8._0_1_ = 0x2a;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  FUN_004d5710();
  local_8 = CONCAT31(local_8._1_3_,0x2e);
  piVar9 = (int *)FUN_00433ea0(local_30);
  if (*piVar9 != 0) {
    if (*piVar9 == -1) {
      ExceptionList = local_10;
      return (QObject *)this;
    }
    piVar9 = (int *)FUN_00433eb0(local_30);
    LOCK();
    iVar5 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar5 != 1) {
      ExceptionList = local_10;
      return (QObject *)this;
    }
  }
  pDVar1 = local_30 + (*(int *)(local_30 + 8) + 4) * 4;
  this_01 = local_30 + (*(int *)(local_30 + 0xc) + 4) * 4;
  local_34 = local_30;
  while (this_01 != pDVar1) {
    this_01 = this_01 + -4;
    QString::~QString((QString *)this_01);
  }
  QListData::dispose(local_34);
  ExceptionList = local_10;
  return (QObject *)this;
}


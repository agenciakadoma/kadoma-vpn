// rea decompile_all
// name: FUN_004f4a50
// address: 0x4f4a50
// body: available
// range: 0x4f4a50-0x4f4ec5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f4a50(void)

{
  void **ppvVar1;
  uint uVar2;
  QString *pQVar3;
  QAction *pQVar4;
  void **ppvVar5;
  undefined4 *puVar6;
  QObject *in_ECX;
  int local_20;
  void **local_1c;
  code *local_18;
  void **local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b10a9;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)in_ECX = CTrayIcon::vftable;
  in_ECX[8] = (QObject)0x0;
  *(undefined4 *)(in_ECX + 0xc) = 0xfffffffe;
  QSystemTrayIcon::QSystemTrayIcon((QSystemTrayIcon *)(in_ECX + 0x10),(QObject *)0x0);
  local_8._0_1_ = 1;
  QMenu::QMenu((QMenu *)(in_ECX + 0x18),(QWidget *)0x0);
  local_8._0_1_ = 2;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  *(undefined4 *)(in_ECX + 0x40) = 0;
  pQVar3 = (QString *)FUN_004eca40(&local_18,uVar2);
  local_8._0_1_ = 3;
  pQVar4 = QMenu::addAction((QMenu *)(in_ECX + 0x18),pQVar3);
  *(QAction **)(in_ECX + 0x38) = pQVar4;
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_18);
  QMenu::setDefaultAction((QMenu *)(in_ECX + 0x18),*(QAction **)(in_ECX + 0x38));
  ppvVar1 = *(void ***)(in_ECX + 0x38);
  local_18 = FUN_00521810;
  local_1c = (void **)triggered_exref;
  local_14 = (void **)FUN_0059547c(0xc);
  if (local_14 == (void **)0x0) {
    ppvVar5 = (void **)0x0;
  }
  else {
    *local_14 = (void *)0x1;
    local_14[1] = FUN_004cba70;
    local_14[2] = local_18;
    ppvVar5 = local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_20,ppvVar1,(QObject *)&local_1c,(void **)in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)ppvVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 4;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8._0_1_ = 2;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  pQVar3 = (QString *)FUN_004eca10(&local_1c);
  local_8._0_1_ = 5;
  pQVar4 = QMenu::addAction((QMenu *)(in_ECX + 0x18),pQVar3);
  *(QAction **)(in_ECX + 0x3c) = pQVar4;
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_1c);
  local_1c = (void **)triggered_exref;
  local_14 = *(void ***)(in_ECX + 0x3c);
  local_18 = FUN_005217c0;
  puVar6 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_004f51a0;
    puVar6[2] = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_20,local_14,(QObject *)&local_1c,(void **)in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 6;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8._0_1_ = 2;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  pQVar3 = (QString *)FUN_004ec970(&local_14);
  local_8._0_1_ = 7;
  pQVar4 = QMenu::addAction((QMenu *)(in_ECX + 0x18),pQVar3);
  *(QAction **)(in_ECX + 0x30) = pQVar4;
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_14);
  local_14 = *(void ***)(in_ECX + 0x30);
  local_1c = (void **)triggered_exref;
  puVar6 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_004f50c0;
    puVar6[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_20,local_14,(QObject *)&local_1c,local_14,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8._0_1_ = 8;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8._0_1_ = 2;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  pQVar3 = (QString *)FUN_004ec950(&local_14);
  local_8._0_1_ = 9;
  pQVar4 = QMenu::addAction((QMenu *)(in_ECX + 0x18),pQVar3);
  *(QAction **)(in_ECX + 0x34) = pQVar4;
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_14);
  local_14 = *(void ***)(in_ECX + 0x34);
  local_1c = (void **)triggered_exref;
  puVar6 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_004f5100;
    puVar6[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_20,local_14,(QObject *)&local_1c,local_14,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar6,(int *)0x1,(QMetaObject *)0x0);
  local_8._0_1_ = 10;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8._0_1_ = 2;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  QMenu::addSeparator((QMenu *)(in_ECX + 0x18));
  pQVar3 = (QString *)FUN_004ec930(&local_14);
  local_8._0_1_ = 0xb;
  pQVar4 = QMenu::addAction((QMenu *)(in_ECX + 0x18),pQVar3);
  *(QAction **)(in_ECX + 0x40) = pQVar4;
  local_8._0_1_ = 2;
  QString::~QString((QString *)&local_14);
  local_14 = (void **)triggered_exref;
  local_1c = *(void ***)(in_ECX + 0x40);
  local_18 = (code *)0x521750;
  puVar6 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_004cba70;
    puVar6[2] = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_20,local_1c,(QObject *)&local_14,(void **)in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0xc;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8._0_1_ = 2;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  FUN_004f4f10();
  QSystemTrayIcon::setContextMenu((QSystemTrayIcon *)(in_ECX + 0x10),(QMenu *)(in_ECX + 0x18));
  local_18 = FUN_004f5270;
  local_14 = (void **)activated_exref;
  puVar6 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 1;
    puVar6[1] = FUN_004f5140;
    puVar6[2] = local_18;
  }
  QObject::connectImpl
            ((QObject *)&local_20,(void **)(in_ECX + 0x10),(QObject *)&local_14,(void **)in_ECX,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar6,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 0xd;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  FUN_004f52c0(0xffffffff);
  QSystemTrayIcon::setVisible((QSystemTrayIcon *)(in_ECX + 0x10),true);
  ExceptionList = local_10;
  return;
}


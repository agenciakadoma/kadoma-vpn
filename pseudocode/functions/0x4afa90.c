// rea decompile_all
// name: FUN_004afa90
// address: 0x4afa90
// body: available
// range: 0x4afa90-0x4afcb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004afa90(void)

{
  bool bVar1;
  char cVar2;
  QString *pQVar3;
  QAction *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  QVariant local_50 [16];
  undefined4 *local_40;
  int local_3c;
  int local_38;
  code *local_34;
  code *local_30;
  QMenu local_2c [24];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a821b;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_2c + 0x28);
  ExceptionList = &local_10;
  QMenu::QMenu(local_2c,(QWidget *)0x0);
  local_8 = 0;
  QCoreApplication::instance();
  bVar1 = QGuiApplication::isRightToLeft();
  QVariant::QVariant(local_50,bVar1);
  local_8._0_1_ = 1;
  QObject::setProperty((QObject *)local_2c,"rtl",local_50);
  local_8 = (uint)local_8._1_3_ << 8;
  QVariant::~QVariant(local_50);
  cVar2 = FUN_00566e80();
  if (cVar2 == '\0') {
LAB_004afbdb:
    pQVar3 = (QString *)FUN_004ec870(&local_34);
    local_8._0_1_ = 4;
    pQVar4 = QMenu::addAction(local_2c,pQVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_34);
    local_30 = triggered_exref;
    local_40 = (undefined4 *)FUN_0059547c(0xc);
    if (local_40 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *local_40 = 1;
      local_40[1] = FUN_004afdd0;
      puVar5 = local_40;
    }
    QObject::connectImpl
              ((QObject *)&local_38,(void **)pQVar4,(QObject *)&local_30,(void **)pQVar4,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x1,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,5);
    if ((local_38 == 0) ||
       (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38), !bVar1)) {
      iVar6 = -1;
    }
    else {
      iVar6 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    if (iVar6 != -1) {
      QMenu::exec(local_2c,(QPoint *)(local_3c + 0xc),(QAction *)0x0);
      uVar7 = 1;
      goto LAB_004afc95;
    }
  }
  else {
    pQVar3 = (QString *)FUN_004ec7f0(&local_30);
    local_8._0_1_ = 2;
    pQVar4 = QMenu::addAction(local_2c,pQVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    QString::~QString((QString *)&local_30);
    QMenu::setDefaultAction(local_2c,pQVar4);
    local_34 = triggered_exref;
    local_40 = (undefined4 *)FUN_0059547c(0xc);
    if (local_40 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *local_40 = 1;
      local_40[1] = FUN_004b0290;
      local_40[2] = local_3c;
      puVar5 = local_40;
    }
    QObject::connectImpl
              ((QObject *)&local_38,(void **)pQVar4,(QObject *)&local_34,(void **)pQVar4,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x1,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((local_38 == 0) ||
       (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38), !bVar1)) {
      iVar6 = -1;
    }
    else {
      iVar6 = 0;
    }
    local_8 = local_8 & 0xffffff00;
    QMetaObject::Connection::~Connection((Connection *)&local_38);
    if (iVar6 != -1) goto LAB_004afbdb;
  }
  uVar7 = 0;
LAB_004afc95:
  QMenu::~QMenu(local_2c);
  ExceptionList = local_10;
  return uVar7;
}


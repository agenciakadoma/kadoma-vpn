// rea decompile_all
// name: FUN_004f37b0
// address: 0x4f37b0
// body: available
// range: 0x4f37b0-0x4f39fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004f37b0(undefined4 param_1)

{
  void **ppvVar1;
  bool bVar2;
  uint uVar3;
  QTimer *pQVar4;
  undefined4 *puVar5;
  QObject *in_ECX;
  int iVar6;
  int local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  QTimer *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0e61;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  local_8 = 0;
  *(undefined ***)in_ECX = CToastManager::vftable;
  pQVar4 = (QTimer *)FUN_00595419(0x18,&DAT_010bba89,uVar3);
  local_8._0_1_ = 1;
  local_14 = pQVar4;
  if (pQVar4 == (QTimer *)0x0) {
    pQVar4 = (QTimer *)0x0;
  }
  else {
    QTimer::QTimer(pQVar4,in_ECX);
    *(undefined ***)pQVar4 = QTimer::vftable;
  }
  *(QTimer **)(in_ECX + 8) = pQVar4;
  *(code **)(in_ECX + 0xc) = shared_null_exref;
  local_8._0_1_ = 2;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  FUN_004f1710(param_1);
  local_8._0_1_ = 3;
  FUN_004f4700();
  ppvVar1 = DAT_0112dca8;
  local_14 = (QTimer *)FUN_005109c0;
  puVar5 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = FUN_004f4140;
    puVar5[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_24,ppvVar1,(QObject *)&local_14,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,4);
  if ((local_24 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), !bVar2)) {
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
  }
  local_8._0_1_ = 3;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (iVar6 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_18 = FUN_0057d620;
  local_14 = (QTimer *)0x0;
  puVar5 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = FUN_004f4260;
    puVar5[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_24,(void **)&DAT_0112dff8,(QObject *)&local_18,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,5);
  if ((local_24 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), !bVar2)) {
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
  }
  local_8._0_1_ = 3;
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (iVar6 == -1) {
    ExceptionList = local_10;
    return;
  }
  local_20 = FUN_00520fc0;
  local_1c = 0;
  puVar5 = (undefined4 *)FUN_0059547c(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = FUN_004f41a0;
    puVar5[2] = in_ECX;
  }
  QObject::connectImpl
            ((QObject *)&local_24,(void **)(in_ECX + 0x14),(QObject *)&local_20,(void **)in_ECX,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,6);
  if ((local_24 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), !bVar2)) {
    iVar6 = -1;
  }
  else {
    iVar6 = 0;
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  QMetaObject::Connection::~Connection((Connection *)&local_24);
  if (iVar6 != -1) {
    QWidget::show((QWidget *)(in_ECX + 0x14));
  }
  ExceptionList = local_10;
  return;
}


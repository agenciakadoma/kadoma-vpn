// rea decompile_all
// name: FUN_004ae680
// address: 0x4ae680
// body: available
// range: 0x4ae680-0x4aea01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004ae801) */
/* WARNING: Removing unreachable block (ram,0x004ae80c) */
/* WARNING: Removing unreachable block (ram,0x004ae6f8) */
/* WARNING: Removing unreachable block (ram,0x004ae702) */
/* WARNING: Removing unreachable block (ram,0x004ae76b) */
/* WARNING: Removing unreachable block (ram,0x004ae775) */
/* WARNING: Removing unreachable block (ram,0x004ae854) */
/* WARNING: Removing unreachable block (ram,0x004ae85f) */

undefined4 FUN_004ae680(QAction *param_1,int param_2,int param_3)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  QString *pQVar4;
  undefined4 *puVar5;
  DWORD dwErrCode;
  code *in_ECX;
  undefined4 *puVar6;
  int iVar7;
  QString local_2c [4];
  QAction *local_28;
  int local_24;
  code *local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(auStack_7 + 3);
  if ((param_1 == (QAction *)0x0) || (*(int *)(in_ECX + 8) == 0)) {
    return 0;
  }
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = (undefined4 *)(param_2 + 8);
    if (local_1c != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_005a7f27;
  local_28 = param_1;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  LOCK();
  if (local_1c == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  UNLOCK();
  local_20 = in_ECX;
  if (local_1c == (undefined4 *)0x0) {
    local_24 = 0;
    goto LAB_004ae9b1;
  }
  if (param_3 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = param_3 + 8;
    if (local_18 != 0) {
      LOCK();
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  auStack_7 = (undefined1  [3])0x0;
  puStack_c = &LAB_005a7f27;
  local_24 = param_3;
  local_8 = 1;
  LOCK();
  if (local_18 == 0) {
    local_18 = 0;
  }
  UNLOCK();
  if (local_18 == 0) {
LAB_004ae9a2:
    local_24 = 0;
  }
  else {
    pQVar4 = (QString *)FUN_004eca80(local_2c);
    local_8 = 2;
    local_28 = QMenu::addAction((QMenu *)local_28,pQVar4);
    QString::~QString(local_2c);
    pcVar2 = local_20;
    LOCK();
    if (local_1c == (undefined4 *)0x0) {
      local_1c = (undefined4 *)0x0;
    }
    UNLOCK();
    if ((local_1c == (undefined4 *)0x0) || (local_1c == (undefined4 *)0x8)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      local_1c[1] = local_1c[1] + 1;
      UNLOCK();
      puVar6 = local_1c;
    }
    LOCK();
    UNLOCK();
    LOCK();
    if (local_18 == 0) {
      local_18 = 0;
    }
    UNLOCK();
    if ((local_18 == 0) || (local_18 == 8)) {
      iVar7 = 0;
    }
    else {
      LOCK();
      *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
      UNLOCK();
      iVar7 = local_18;
    }
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    LOCK();
    UNLOCK();
    local_20 = triggered_exref;
    _local_8 = CONCAT31(auStack_7,4);
    puVar5 = (undefined4 *)FUN_0059547c(0x14);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      LOCK();
      UNLOCK();
      *puVar5 = 1;
      puVar5[1] = FUN_004b0710;
      puVar5[2] = pcVar2;
      puVar5[3] = 0;
      LOCK();
      UNLOCK();
      LOCK();
      puVar5[3] = puVar6;
      UNLOCK();
      puVar5[4] = 0;
      LOCK();
      UNLOCK();
      LOCK();
      puVar5[4] = iVar7;
      UNLOCK();
      FUN_004ac400();
    }
    QObject::connectImpl
              ((QObject *)&local_24,(void **)local_28,(QObject *)&local_20,(void **)local_28,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar5,(int *)0x1,(QMetaObject *)0x0);
    FUN_004ac400();
    FUN_004ac400();
    local_8 = 5;
    if ((local_24 == 0) ||
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_24), !bVar3)) {
      QMetaObject::Connection::~Connection((Connection *)&local_24);
      goto LAB_004ae9a2;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_24);
    local_24 = 1;
  }
  FUN_0043bd10();
LAB_004ae9b1:
  puVar6 = local_1c;
  LOCK();
  local_1c = (undefined4 *)0x0;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar6 + 1;
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*puVar6)(1);
      SetLastError(dwErrCode);
    }
  }
  ExceptionList = local_10;
  return local_24;
}


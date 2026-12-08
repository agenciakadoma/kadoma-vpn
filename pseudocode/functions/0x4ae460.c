// rea decompile_all
// name: FUN_004ae460
// address: 0x4ae460
// body: available
// range: 0x4ae460-0x4ae67d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004ae4d5) */
/* WARNING: Removing unreachable block (ram,0x004ae4df) */
/* WARNING: Removing unreachable block (ram,0x004ae574) */
/* WARNING: Removing unreachable block (ram,0x004ae57e) */

QMenu * FUN_004ae460(QMenu *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  QString *pQVar4;
  DWORD DVar5;
  int in_ECX;
  undefined4 *puVar6;
  QString local_30 [8];
  undefined4 *local_28;
  int local_24;
  QAction *local_20;
  QMenu *local_1c;
  undefined4 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  if ((param_1 == (QMenu *)0x0) || (*(int *)(in_ECX + 8) == 0)) {
    return (QMenu *)0;
  }
  ExceptionList = &local_10;
  if (param_2 == 0) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    local_18 = (undefined4 *)(param_2 + 8);
    if (local_18 != (undefined4 *)0x0) {
      LOCK();
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
      UNLOCK();
    }
  }
  LOCK();
  UNLOCK();
  puStack_c = &LAB_005a7ec7;
  local_1c = param_1;
  local_8 = 0;
  LOCK();
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (undefined4 *)0x0;
  }
  UNLOCK();
  if (local_18 != (undefined4 *)0x0) {
    local_24 = in_ECX;
    pQVar4 = (QString *)FUN_004eca80(local_30,local_14);
    local_8._0_1_ = 1;
    local_20 = QMenu::addAction(local_1c,pQVar4);
    QString::~QString(local_30);
    LOCK();
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    UNLOCK();
    if ((local_18 == (undefined4 *)0x0) || (local_18 == (undefined4 *)0x8)) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      LOCK();
      local_18[1] = local_18[1] + 1;
      UNLOCK();
      puVar6 = local_18;
    }
    LOCK();
    UNLOCK();
    local_8 = CONCAT31(local_8._1_3_,2);
    LOCK();
    local_28 = (undefined4 *)0x0;
    UNLOCK();
    LOCK();
    UNLOCK();
    FUN_004abe40(&local_1c,local_20,triggered_exref,local_20,local_24,puVar6,1);
    puVar6 = local_28;
    LOCK();
    local_28 = (undefined4 *)0x0;
    UNLOCK();
    if (puVar6 != (undefined4 *)0x0) {
      LOCK();
      piVar1 = puVar6 + 1;
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 0) {
        DVar5 = GetLastError();
        (**(code **)*puVar6)(1);
        SetLastError(DVar5);
      }
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((local_1c != (QMenu *)0x0) &&
       (bVar3 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c), bVar3)) {
      QMetaObject::Connection::~Connection((Connection *)&local_1c);
      local_1c = (QMenu *)0x1;
      goto LAB_004ae62f;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
  }
  local_1c = (QMenu *)0x0;
LAB_004ae62f:
  puVar6 = local_18;
  LOCK();
  local_18 = (undefined4 *)0x0;
  UNLOCK();
  if (puVar6 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar6 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      DVar5 = GetLastError();
      (**(code **)*puVar6)(1);
      SetLastError(DVar5);
    }
  }
  ExceptionList = local_10;
  return local_1c;
}


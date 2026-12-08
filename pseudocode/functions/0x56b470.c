// rea decompile_all
// name: FUN_0056b470
// address: 0x56b470
// body: available
// range: 0x56b470-0x56b6b2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56b6aa to 0x56b6bf FUN_0056b6bf (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056b470(void **param_1)

{
  bool bVar1;
  int iVar2;
  QObject *pQVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  QObject *in_ECX;
  uint uStack_60;
  int local_44;
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b96a7;
  local_10 = ExceptionList;
  uStack_60 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_60;
  if (param_1 == (void **)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_18 = uStack_60;
  iVar2 = FUN_0056c1b0();
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  local_8 = 0;
  pQVar4 = in_ECX + 0x38;
  iVar2 = 0;
  LOCK();
  if (*(int *)pQVar4 == 0) {
    *(int *)pQVar4 = 0;
  }
  else {
    iVar2 = *(int *)pQVar4;
  }
  UNLOCK();
  if (iVar2 != 0) {
    iVar2 = 0;
    LOCK();
    if (*(int *)pQVar4 == 0) {
      *(int *)pQVar4 = 0;
    }
    else {
      iVar2 = *(int *)pQVar4;
    }
    UNLOCK();
    if (iVar2 == 0) {
      pQVar3 = (QObject *)0x0;
    }
    else {
      pQVar3 = (QObject *)(iVar2 + -8);
    }
    local_28 = FUN_00569660;
    local_24 = 0;
    local_20 = FUN_0056e2e0;
    local_1c = 0;
    bVar1 = QObject::disconnectImpl(pQVar3,&local_20,in_ECX,&local_28,(QMetaObject *)&DAT_01128958);
    if (!bVar1) {
      ExceptionList = local_10;
      return;
    }
    iVar2 = 0;
    LOCK();
    if (*(int *)pQVar4 == 0) {
      *(int *)pQVar4 = 0;
    }
    else {
      iVar2 = *(int *)pQVar4;
    }
    UNLOCK();
    if (iVar2 == 0) {
      pQVar4 = (QObject *)0x0;
    }
    else {
      pQVar4 = (QObject *)(iVar2 + -8);
    }
    local_28 = FUN_00581a10;
    local_24 = 0;
    local_20 = FUN_0056e360;
    local_1c = 0;
    bVar1 = QObject::disconnectImpl(pQVar4,&local_20,in_ECX,&local_28,(QMetaObject *)&DAT_01128958);
    if (!bVar1) {
      ExceptionList = local_10;
      return;
    }
  }
  local_28 = FUN_00569660;
  local_24 = 0;
  local_30 = FUN_0056e2e0;
  local_2c = 0;
  puVar5 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = 1;
    puVar5[1] = FUN_0056b320;
    puVar5[2] = local_28;
    puVar5[3] = local_24;
  }
  QObject::connectImpl
            ((QObject *)&local_1c,param_1,(QObject *)&local_30,(void **)in_ECX,
             (QSlotObjectBase *)&local_28,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_1c != 0) {
    bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    local_44 = 0;
    if (bVar1) goto LAB_0056b60d;
  }
  local_44 = -1;
LAB_0056b60d:
  local_8 = local_8 & 0xffffff00;
  QMetaObject::Connection::~Connection((Connection *)&local_1c);
  if (local_44 != -1) {
    local_40 = FUN_00581a10;
    local_3c = 0;
    local_38 = FUN_0056e360;
    local_34 = 0;
    puVar5 = (undefined4 *)FUN_0059547c(0x10);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = FUN_0056b3b0;
      puVar5[2] = local_40;
      puVar5[3] = local_3c;
    }
    QObject::connectImpl
              ((QObject *)&local_44,param_1,(QObject *)&local_38,(void **)in_ECX,
               (QSlotObjectBase *)&local_40,(ConnectionType)puVar5,(int *)0x0,(QMetaObject *)0x0);
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((local_44 != 0) &&
       (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_44), bVar1)) {
      QMetaObject::Connection::~Connection((Connection *)&local_44);
      FUN_0056b6bf();
      return;
    }
    QMetaObject::Connection::~Connection((Connection *)&local_44);
  }
  ExceptionList = local_10;
  return;
}


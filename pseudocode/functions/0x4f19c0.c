// rea decompile_all
// name: FUN_004f19c0
// address: 0x4f19c0
// body: available
// range: 0x4f19c0-0x4f1be9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f19c0(QWidget *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  Connection *pCVar3;
  undefined4 *puVar4;
  QWidget *in_ECX;
  undefined4 *local_20;
  int local_1c;
  code *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b0b39;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == (QWidget *)0x0) {
    return;
  }
  if (*(int *)(in_ECX + 0x18) == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  QWidget::setParent(param_1,in_ECX);
  QBoxLayout::addWidget(*(QBoxLayout **)(in_ECX + 0x18),param_1,0,0,uVar2);
  FUN_004edfc0(param_2);
  FUN_004f2320();
  pCVar3 = (Connection *)FUN_004f1690(&local_20);
  local_8 = 0;
  if (*(int *)pCVar3 == 0) {
LAB_004f1a66:
    local_1c = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_1c = 0;
    if (!bVar1) goto LAB_004f1a66;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  if (local_1c == -1) {
    ExceptionList = local_10;
    return;
  }
  pCVar3 = (Connection *)FUN_004f1690(&local_20);
  local_8 = 1;
  if (*(int *)pCVar3 == 0) {
LAB_004f1ac4:
    local_1c = -1;
  }
  else {
    bVar1 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_1c = 0;
    if (!bVar1) goto LAB_004f1ac4;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  if (local_1c == -1) {
    ExceptionList = local_10;
    return;
  }
  pCVar3 = (Connection *)FUN_004f1690(&local_20);
  local_8 = 2;
  if (*(int *)pCVar3 != 0) {
    bVar1 = QMetaObject::Connection::isConnected_helper(pCVar3);
    local_1c = 0;
    if (bVar1) goto LAB_004f1b29;
  }
  local_1c = -1;
LAB_004f1b29:
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  if (local_1c != -1) {
    local_18 = destroyed_exref;
    local_20 = (undefined4 *)FUN_0059547c(0x10);
    if (local_20 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *local_20 = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      *local_20 = 1;
      local_20[1] = FUN_004f1f60;
      local_20[2] = in_ECX;
      local_20[3] = param_1;
      puVar4 = local_20;
    }
    QObject::connectImpl
              ((QObject *)&local_1c,(void **)param_1,(QObject *)&local_18,(void **)in_ECX,
               (QSlotObjectBase *)0x0,(ConnectionType)puVar4,(int *)0x0,(QMetaObject *)0x0);
    local_8 = 3;
    if (local_1c != 0) {
      QMetaObject::Connection::isConnected_helper((Connection *)&local_1c);
    }
    local_8 = 0xffffffff;
    QMetaObject::Connection::~Connection((Connection *)&local_1c);
    FUN_004f1bf0();
    FUN_004f1c10();
  }
  ExceptionList = local_10;
  return;
}


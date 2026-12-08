// rea decompile_all
// name: FUN_004ac090
// address: 0x4ac090
// body: available
// range: 0x4ac090-0x4ac26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ac090(void **param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  Connection *pCVar2;
  undefined4 *puVar3;
  QObject *in_ECX;
  int local_20;
  code *local_1c;
  code *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7902;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  QObject::QObject(in_ECX,(QObject *)0x0);
  *(undefined ***)in_ECX = CMainWndContextMenu::vftable;
  *(void ***)(in_ECX + 8) = param_1;
  uVar1 = *param_2;
  *(undefined4 *)(in_ECX + 0x10) = param_2[1];
  local_8 = 0;
  *(undefined4 *)(in_ECX + 0xc) = uVar1;
  pCVar2 = (Connection *)FUN_004ab8d0(&local_20);
  local_8._0_1_ = 1;
  if (*(int *)pCVar2 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  pCVar2 = (Connection *)FUN_004ab8d0(&local_20);
  local_8._0_1_ = 2;
  if (*(int *)pCVar2 != 0) {
    QMetaObject::Connection::isConnected_helper(pCVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  local_18 = FUN_004cc8e0;
  local_14 = 0;
  local_1c = FUN_005199a0;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_004b0900;
    puVar3[2] = local_18;
    puVar3[3] = local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_20,(void **)in_ECX,(QObject *)&local_1c,param_1,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8._0_1_ = 4;
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  local_18 = FUN_004cc6a0;
  local_14 = 0;
  local_1c = FUN_00519930;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 1;
    puVar3[1] = FUN_004b09b0;
    puVar3[2] = local_18;
    puVar3[3] = local_14;
  }
  QObject::connectImpl
            ((QObject *)&local_20,(void **)in_ECX,(QObject *)&local_1c,param_1,
             (QSlotObjectBase *)&local_18,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_20 != 0) {
    QMetaObject::Connection::isConnected_helper((Connection *)&local_20);
  }
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  ExceptionList = local_10;
  return;
}


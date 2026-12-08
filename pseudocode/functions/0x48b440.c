// rea decompile_all
// name: FUN_0048b440
// address: 0x48b440
// body: available
// range: 0x48b440-0x48b5a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048b440(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  QWidget *this;
  undefined4 *puVar3;
  int iVar4;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a3230;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  FUN_0056ee80(&local_2c);
  local_30 = FUN_00595419(0x158,&DAT_010bba89,uVar2);
  local_8 = 0;
  if (local_30 == 0) {
    this = (QWidget *)0x0;
  }
  else {
    this = (QWidget *)FUN_00489c20(param_1,param_2);
  }
  local_8 = 0xffffffff;
  if (this == (QWidget *)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_1c = FUN_0051b090;
  local_18 = 0;
  puVar3 = (undefined4 *)FUN_0059547c(0x1c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    *puVar3 = 1;
    puVar3[2] = this;
    puVar3[3] = local_2c;
    puVar3[4] = uStack_28;
    puVar3[5] = uStack_24;
    puVar3[1] = FUN_0048c910;
    puVar3[6] = uStack_20;
  }
  QObject::connectImpl
            ((QObject *)&local_30,(void **)&DAT_0112dff8,(QObject *)&local_1c,(void **)this,
             (QSlotObjectBase *)0x0,(ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 2;
  if ((local_30 == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_30), !bVar1)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_30);
  if (iVar4 != -1) {
    QWidget::show(this);
  }
  ExceptionList = local_10;
  return;
}


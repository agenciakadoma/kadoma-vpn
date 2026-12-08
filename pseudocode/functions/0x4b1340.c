// rea decompile_all
// name: FUN_004b1340
// address: 0x4b1340
// body: available
// range: 0x4b1340-0x4b14de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b1340(byte param_1,QAction *param_2)

{
  bool bVar1;
  uint uVar2;
  QThread *this;
  undefined4 *puVar3;
  void **in_ECX;
  int iVar4;
  code *local_3c;
  uint local_38;
  undefined1 local_34 [16];
  uint *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a84d0;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_34 + 0x30);
  local_3c = (code *)CONCAT31(local_3c._1_3_,param_1);
  if (in_ECX[2] == (void *)0x0) {
    return;
  }
  if (in_ECX[3] == (void *)0x0) {
    return;
  }
  ExceptionList = &local_10;
  local_14 = uVar2;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    local_38 = (uint)param_1;
    local_24 = &local_38;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e4ee0,0,2,local_34);
  }
  local_38 = FUN_00595419(0x38,&DAT_010bba89,uVar2);
  local_8 = 0;
  if (local_38 == 0) {
    this = (QThread *)0x0;
  }
  else {
    this = (QThread *)FUN_0049b1e0(in_ECX[2],local_3c);
  }
  local_8 = 0xffffffff;
  if (this == (QThread *)0x0) {
    ExceptionList = local_10;
    return;
  }
  if (param_2 == (QAction *)0x0) {
    FUN_0049ac40(1,1);
  }
  else {
    QAction::setEnabled(param_2,false);
  }
  local_3c = FUN_00518830;
  puVar3 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 1;
    puVar3[1] = FUN_004b1530;
    puVar3[2] = in_ECX;
    puVar3[3] = param_2;
  }
  QObject::connectImpl
            ((QObject *)&local_38,(void **)this,(QObject *)&local_3c,in_ECX,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = 1;
  if ((local_38 == 0) ||
     (bVar1 = QMetaObject::Connection::isConnected_helper((Connection *)&local_38), !bVar1)) {
    iVar4 = -1;
  }
  else {
    iVar4 = 0;
  }
  local_8 = 0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_38);
  if (iVar4 != -1) {
    QThread::start(this,7);
  }
  ExceptionList = local_10;
  return;
}


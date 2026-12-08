// rea decompile_all
// name: FUN_004f26b0
// address: 0x4f26b0
// body: available
// range: 0x4f26b0-0x4f28cd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004f26b0(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  void **ppvVar4;
  void **in_ECX;
  int iVar5;
  undefined1 auStack_96 [6];
  code *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  code *local_58 [5];
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  code *local_8;
  
  local_8 = (code *)0xffffffff;
  puStack_c = &LAB_005b0be0;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_58 + 0x15);
  if (param_2 == 0) {
    return;
  }
  ExceptionList = &local_10;
  cVar1 = FUN_0057c7c0();
  if (cVar1 == '\0') {
    ExceptionList = local_10;
    return;
  }
  FUN_00571ee0(auStack_96 + -6);
  cVar1 = FUN_0057c7d0();
  if (cVar1 != '\0') {
    if (((byte)DAT_0112dc40 & 1) == 0) {
      ExceptionList = local_10;
      return;
    }
    puVar3 = (undefined4 *)FUN_00571ee0();
    local_64 = *puVar3;
    local_60 = puVar3[1];
    puVar3 = (undefined4 *)FUN_00571f00();
    local_5c = *puVar3;
    local_58[0] = (code *)puVar3[1];
    puVar3 = (undefined4 *)FUN_00571f20();
    local_40 = 0;
    local_3c = 8;
    local_38 = 0;
    local_6c = *puVar3;
    local_68 = (undefined4 *)puVar3[1];
    local_44 = &local_6c;
    local_34 = &local_5c;
    local_24 = &local_64;
    local_30 = 0;
    local_2c = 8;
    local_28 = 0;
    local_20 = 0;
    local_1c = 8;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005e9538,0);
    ExceptionList = local_10;
    return;
  }
  local_58[0] = (code *)FUN_00595419();
  local_8 = (code *)0x0;
  if (local_58[0] == (code *)0x0) {
    ppvVar4 = (void **)0x0;
  }
  else {
    ppvVar4 = (void **)FUN_004ef700(in_ECX[3]);
  }
  local_8 = (code *)0xffffffff;
  if (ppvVar4 == (void **)0x0) {
    ExceptionList = local_10;
    return;
  }
  local_58[0] = FUN_00521320;
  local_74 = FUN_00520910;
  local_70 = 0;
  local_68 = (undefined4 *)FUN_0059547c();
  if (local_68 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *local_68 = 1;
    local_68[1] = FUN_004f3030;
    local_68[2] = local_58[0];
    puVar3 = local_68;
  }
  QObject::connectImpl
            ((QObject *)&local_60,ppvVar4,(QObject *)&local_74,in_ECX,(QSlotObjectBase *)local_58,
             (ConnectionType)puVar3,(int *)0x0,(QMetaObject *)0x0);
  local_8 = (code *)0x2;
  if ((local_60 == 0) ||
     (bVar2 = QMetaObject::Connection::isConnected_helper((Connection *)&local_60), !bVar2)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
  }
  local_8 = (code *)0xffffffff;
  QMetaObject::Connection::~Connection((Connection *)&local_60);
  if (iVar5 != -1) {
    FUN_004f3790();
  }
  ExceptionList = local_10;
  return;
}


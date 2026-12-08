// rea decompile_all
// name: FUN_004dfff0
// address: 0x4dfff0
// body: available
// range: 0x4dfff0-0x4e01a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_004dfff0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  ExternalRefCountData *_Memory;
  int *piVar2;
  undefined1 auStack_46 [2];
  undefined1 local_18 [4];
  QObject *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ae5af;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00595419(0x68);
  local_8 = 0;
  if (iVar1 == 0) {
    local_14 = (QObject *)0x0;
  }
  else {
    FUN_004da340(auStack_46 + -6);
    local_14 = (QObject *)FUN_004d9d60(6,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  local_8 = 0xffffffff;
  if (local_14 == (QObject *)0x0) {
    _Memory = (ExternalRefCountData *)0x0;
  }
  else {
    _Memory = QtSharedPointer::ExternalRefCountData::getAndRef(local_14);
  }
  local_8 = 1;
  if (((_Memory != (ExternalRefCountData *)0x0) && (piVar2 = (int *)FUN_00433ea0(), *piVar2 != 0))
     && (local_14 != (QObject *)0x0)) {
    FUN_00433ea0();
    FUN_004e85c0(local_18);
    FUN_0051e990(param_2,param_3,param_4,param_5,param_6);
    FUN_004da580();
    piVar2 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(_Memory);
    }
    ExceptionList = local_10;
    return param_1;
  }
  *param_1 = DAT_01130194;
  if (_Memory != (ExternalRefCountData *)0x0) {
    piVar2 = (int *)FUN_00433eb0();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(_Memory);
    }
  }
  ExceptionList = local_10;
  return param_1;
}


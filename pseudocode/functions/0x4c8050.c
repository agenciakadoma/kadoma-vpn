// rea decompile_all
// name: FUN_004c8050
// address: 0x4c8050
// body: available
// range: 0x4c8050-0x4c81de inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004c8114) */
/* WARNING: Removing unreachable block (ram,0x004c811e) */
/* WARNING: Removing unreachable block (ram,0x004c8197) */
/* WARNING: Removing unreachable block (ram,0x004c819f) */

QObject * FUN_004c8050(QObject *param_1,void **param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  DWORD dwErrCode;
  undefined4 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_005ab1d5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  LOCK();
  UNLOCK();
  LOCK();
  local_20 = param_5;
  UNLOCK();
  local_18 = param_3;
  local_14 = param_4;
  local_8 = 1;
  puVar3 = (undefined8 *)FUN_0059547c(0xc,DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    LOCK();
    local_20 = (undefined4 *)0x0;
    UNLOCK();
    LOCK();
    UNLOCK();
    *(undefined4 *)puVar3 = 1;
    *(code **)((int)puVar3 + 4) = FUN_004ca890;
    *(undefined4 *)(puVar3 + 1) = 0;
    LOCK();
    UNLOCK();
    LOCK();
    *(undefined4 **)(puVar3 + 1) = param_5;
    UNLOCK();
    LOCK();
    UNLOCK();
  }
  QObject::connectImpl
            (param_1,param_2,(QObject *)&local_18,param_2,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar3,(int *)0x1,(QMetaObject *)0x0);
  LOCK();
  UNLOCK();
  if (local_20 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = local_20 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 + -1 < 0) {
      dwErrCode = GetLastError();
      (**(code **)*local_20)(1);
      SetLastError(dwErrCode);
    }
  }
  LOCK();
  UNLOCK();
  ExceptionList = local_10;
  return param_1;
}


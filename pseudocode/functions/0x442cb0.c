// rea decompile_all
// name: FUN_00442cb0
// address: 0x442cb0
// body: available
// range: 0x442cb0-0x442e55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00442e0b) */
/* WARNING: Removing unreachable block (ram,0x00442e20) */
/* WARNING: Removing unreachable block (ram,0x00442e29) */
/* WARNING: Removing unreachable block (ram,0x00442e39) */

QObject * FUN_00442cb0(QObject *param_1,void **param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,void *param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00599d4f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = param_3;
  local_14 = param_4;
  local_8 = 2;
  puVar2 = (undefined4 *)FUN_0059547c(0x18,DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined8 *)(puVar2 + 4) = 0;
    *puVar2 = 1;
    puVar2[1] = FUN_004467c0;
    puVar2[2] = param_5;
    puVar2[3] = param_6;
    puVar2[4] = param_7;
    puVar2[5] = param_8;
    local_8 = CONCAT31(local_8._1_3_,2);
    param_7 = (void *)0x0;
  }
  QObject::connectImpl
            (param_1,param_2,(QObject *)&local_18,param_2,(QSlotObjectBase *)0x0,
             (ConnectionType)puVar2,(int *)0x1,(QMetaObject *)0x0);
  local_8 = 4;
  if (param_7 != (void *)0x0) {
    piVar3 = (int *)FUN_00433eb0((int)param_7 + 4);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      (**(code **)((int)param_7 + 8))(param_7);
    }
    piVar3 = (int *)FUN_00433eb0(param_7);
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      free(param_7);
    }
  }
  ExceptionList = local_10;
  return param_1;
}


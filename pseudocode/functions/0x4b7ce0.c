// rea decompile_all
// name: FUN_004b7ce0
// address: 0x4b7ce0
// body: available
// range: 0x4b7ce0-0x4b7e01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

QObject * FUN_004b7ce0(QObject *param_1,undefined4 param_2,undefined4 param_3,void **param_4,
                      undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  void **in_ECX;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a9381;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = param_5;
  local_18 = param_2;
  local_14 = param_3;
  local_1c = param_6;
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_0112de90) {
    FUN_005955e4(&DAT_0112de90,DAT_011299cc ^ (int)register0x00000010 - 4U);
    if (DAT_0112de90 == -1) {
      local_8 = 0;
      _DAT_0112de84 = FUN_00491100();
      _DAT_0112de88 = FUN_0043d200();
      _DAT_0112de8c = 0;
      local_8 = 0xffffffff;
      FUN_0059559a(&DAT_0112de90);
    }
  }
  puVar1 = (undefined4 *)FUN_0059547c(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 1;
    puVar1[1] = FUN_004bcdf0;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
  }
  QObject::connectImpl
            (param_1,in_ECX,(QObject *)&local_18,param_4,(QSlotObjectBase *)&local_20,
             (ConnectionType)puVar1,(int *)0x2,(QMetaObject *)&DAT_0112de84);
  ExceptionList = local_10;
  return param_1;
}


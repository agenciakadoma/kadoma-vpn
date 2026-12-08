// rea decompile_all
// name: FUN_0045cf30
// address: 0x45cf30
// body: available
// range: 0x45cf30-0x45d00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045cf30(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  void *_Memory;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0059cdfd;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar2 = FUN_0045cc90(&param_1);
  if (iVar2 == 0) {
    ExceptionList = local_10;
    return;
  }
  FUN_0045cbe0(uVar1);
  iVar2 = FUN_0045cc90(&param_1);
  if (iVar2 == 0) {
    _Memory = (void *)0x0;
  }
  else {
    _Memory = *(void **)(iVar2 + 0x14);
    piVar4 = *(int **)(iVar2 + 0x18);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    local_8 = 0;
    FUN_0045cb90(iVar2);
    if (_Memory == (void *)0x0) {
      ExceptionList = local_10;
      return;
    }
    piVar3 = (int *)FUN_00433ea0((int)_Memory + 4);
    if (*piVar3 != 0) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))(1);
      }
      goto LAB_0045cfe0;
    }
  }
  if (_Memory == (void *)0x0) {
    ExceptionList = local_10;
    return;
  }
LAB_0045cfe0:
  piVar4 = (int *)FUN_00433eb0(_Memory);
  LOCK();
  iVar2 = *piVar4;
  *piVar4 = *piVar4 + -1;
  UNLOCK();
  if (iVar2 == 1) {
    free(_Memory);
  }
  ExceptionList = local_10;
  return;
}


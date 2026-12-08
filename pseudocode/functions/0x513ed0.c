// rea decompile_all
// name: FUN_00513ed0
// address: 0x513ed0
// body: available
// range: 0x513ed0-0x514049 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00513f45) */
/* WARNING: Removing unreachable block (ram,0x00513f50) */

void FUN_00513ed0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 in_stack_ffffffd8;
  undefined4 uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b4c8d;
  ExceptionList = &local_10;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      iVar2 = 0;
      LOCK();
      iVar1 = **(int **)(param_4 + 4);
      if (iVar1 == 0) {
        **(int **)(param_4 + 4) = 0;
      }
      else {
        iVar2 = iVar1;
      }
      UNLOCK();
      if ((iVar2 != 0) && (iVar2 != 8)) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      local_8 = 0xffffffff;
      puStack_c = &LAB_005b4c8d;
      FUN_0046a0e0();
      ExceptionList = local_10;
      return;
    case 1:
      FUN_00467100(*(undefined4 *)(param_4 + 8));
      local_8 = 0;
      uVar3 = extraout_ECX;
      FUN_00467030(*(undefined4 *)(param_4 + 4));
      local_8 = 0xffffffff;
      FUN_0046acd0(uVar3);
      ExceptionList = local_10;
      return;
    case 2:
      FUN_0052e000(*(undefined4 *)(param_4 + 4));
      FUN_0046b210();
      ExceptionList = local_10;
      return;
    case 3:
      FUN_0052dd80(*(undefined4 *)(param_4 + 4));
      FUN_0046b320(in_stack_ffffffd8);
      ExceptionList = local_10;
      return;
    case 4:
      FUN_0046b540(**(undefined4 **)(param_4 + 4));
    }
  }
  ExceptionList = local_10;
  return;
}


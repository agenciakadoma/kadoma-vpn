// rea decompile_all
// name: FUN_0058c5e0
// address: 0x58c5e0
// body: available
// range: 0x58c5e0-0x58c684 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0058c5e0(undefined1 param_1,undefined4 param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int in_ECX;
  int *piVar5;
  
  puVar3 = param_5;
  piVar2 = param_4;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    param_5[1] = 0;
    *param_5 = 0;
  }
  param_3 = param_3 & 0x7f;
  iVar1 = param_3 * 3 + 3;
  piVar5 = *(int **)(in_ECX + iVar1 * 4);
  if (piVar5 != (int *)0x0) {
    while ((piVar5 != (int *)(in_ECX + iVar1 * 4) && (piVar5 + 2 != (int *)0x0))) {
      cVar4 = FUN_0044b2b0(piVar5 + 2,&param_1);
      if (cVar4 != '\0') {
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)(piVar5 + 4);
        }
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = param_3;
          *puVar3 = piVar5;
        }
        return 1;
      }
      if (piVar5 == (int *)0x0) {
        return 0;
      }
      piVar5 = (int *)*piVar5;
      if (piVar5 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}


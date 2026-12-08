// rea decompile_all
// name: FUN_00569750
// address: 0x569750
// body: available
// range: 0x569750-0x5697d8 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00569750(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  piVar4 = (int *)FUN_00595419(0x10,&DAT_010bba89);
  if (piVar4 != (int *)0x0) {
    piVar1 = piVar4 + 2;
    *piVar4 = (int)piVar4;
    piVar2 = (int *)(in_ECX + 4);
    piVar4[1] = (int)piVar4;
    *piVar1 = 0;
    piVar4[3] = 0;
    if (param_2 == 0) {
      piVar4[1] = (int)piVar2;
      *piVar4 = *piVar2;
      if (*piVar2 != 0) {
        *(int **)(*piVar2 + 4) = piVar4;
      }
      *piVar2 = (int)piVar4;
    }
    else {
      *piVar4 = (int)piVar2;
      piVar4[1] = *(int *)(in_ECX + 8);
      if (*(undefined4 **)(in_ECX + 8) != (undefined4 *)0x0) {
        **(undefined4 **)(in_ECX + 8) = piVar4;
      }
      *(int **)(in_ECX + 8) = piVar4;
    }
    if (piVar1 != (int *)0x0) {
      iVar3 = param_1[1];
      *piVar1 = *param_1;
      piVar4[3] = iVar3;
      *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 1;
      return piVar4;
    }
  }
  return (int *)0x0;
}


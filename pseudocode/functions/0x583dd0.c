// rea decompile_all
// name: FUN_00583dd0
// address: 0x583dd0
// body: available
// range: 0x583dd0-0x583e9a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00583dd0(uint param_1,uint param_2,int *param_3,undefined4 *param_4)

{
  char cVar1;
  int in_ECX;
  int *piVar2;
  bool bVar3;
  uint local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_3;
  local_18 = param_1;
  local_14 = param_2;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    param_4[1] = 0;
    *param_4 = 0;
  }
  local_10 = (param_2 ^ param_1) % 0x96;
  if (local_10 < 0x96) {
    piVar2 = *(int **)(in_ECX + (local_10 + 1) * 0xc);
    local_8 = (int *)(in_ECX + (local_10 + 1) * 0xc);
    if (piVar2 != (int *)0x0) {
      bVar3 = piVar2 == local_8;
      while ((!bVar3 && (piVar2 + 2 != (int *)0x0))) {
        cVar1 = FUN_0044b2b0(piVar2 + 2,&local_18);
        if (cVar1 != '\0') {
          if (local_c != (int *)0x0) {
            *local_c = (int)(piVar2 + 4);
          }
          if (param_4 != (undefined4 *)0x0) {
            param_4[1] = local_10;
            *param_4 = piVar2;
          }
          return 1;
        }
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        piVar2 = (int *)*piVar2;
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        bVar3 = piVar2 == local_8;
      }
    }
  }
  return 0;
}


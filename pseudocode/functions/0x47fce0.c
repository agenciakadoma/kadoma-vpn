// rea decompile_all
// name: FUN_0047fce0
// address: 0x47fce0
// body: available
// range: 0x47fce0-0x47fe2c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047fce0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  iVar1 = (int)param_3 - (int)param_1 >> 2;
  iVar5 = *param_1;
  if (iVar1 < 0x29) {
    iVar1 = *param_2;
    if (iVar1 < iVar5) {
      *param_2 = iVar5;
      *param_1 = iVar1;
      iVar1 = *param_2;
    }
    iVar5 = *param_3;
    if (iVar5 < iVar1) {
      *param_3 = iVar1;
      *param_2 = iVar5;
      if (iVar5 < *param_1) {
        *param_2 = *param_1;
        *param_1 = iVar5;
      }
    }
  }
  else {
    iVar2 = iVar1 + 1 >> 3;
    piVar3 = param_1 + iVar2;
    iVar1 = *piVar3;
    if (iVar1 < iVar5) {
      *piVar3 = iVar5;
      *param_1 = iVar1;
      iVar1 = *piVar3;
    }
    iVar5 = param_1[iVar2 * 2];
    if (iVar5 < iVar1) {
      param_1[iVar2 * 2] = iVar1;
      *piVar3 = iVar5;
      if (iVar5 < *param_1) {
        *piVar3 = *param_1;
        *param_1 = iVar5;
      }
    }
    piVar3 = param_2 + -iVar2;
    local_8 = *param_2;
    if (local_8 < *piVar3) {
      *param_2 = *piVar3;
      *piVar3 = local_8;
      local_8 = *param_2;
    }
    iVar5 = param_2[iVar2];
    if (iVar5 < local_8) {
      param_2[iVar2] = local_8;
      *param_2 = iVar5;
      if (iVar5 < *piVar3) {
        *param_2 = *piVar3;
        *piVar3 = iVar5;
      }
    }
    piVar3 = param_3 + -iVar2;
    piVar4 = param_3 + iVar2 * -2;
    local_8 = *piVar3;
    if (local_8 < *piVar4) {
      *piVar3 = *piVar4;
      *piVar4 = local_8;
      local_8 = *piVar3;
    }
    iVar5 = *param_3;
    if (iVar5 < local_8) {
      *param_3 = local_8;
      *piVar3 = iVar5;
      if (iVar5 < *piVar4) {
        *piVar3 = *piVar4;
        *piVar4 = iVar5;
      }
    }
    iVar5 = *param_2;
    if (iVar5 < param_1[iVar2]) {
      *param_2 = param_1[iVar2];
      param_1[iVar2] = iVar5;
      iVar5 = *param_2;
    }
    iVar1 = param_3[-iVar2];
    if (iVar1 < iVar5) {
      param_3[-iVar2] = iVar5;
      *param_2 = iVar1;
      if (iVar1 < param_1[iVar2]) {
        *param_2 = param_1[iVar2];
        param_1[iVar2] = iVar1;
        return;
      }
    }
  }
  return;
}


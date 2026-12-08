// rea decompile_all
// name: FUN_0058eaa0
// address: 0x58eaa0
// body: available
// range: 0x58eaa0-0x58eb54 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0058eaa0(undefined4 param_1,char param_2)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  psVar3 = (short *)FUN_0058e8e0();
  if (psVar3 == (short *)0x0) {
    iVar7 = 0x4c;
  }
  else {
    psVar1 = psVar3 + 1;
    do {
      sVar2 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar2 != 0);
    iVar7 = ((int)psVar3 - (int)psVar1 >> 1) * 2 + 0x56;
  }
  puVar4 = (uint *)FUN_00451820(param_1);
  if ((0x12 < *puVar4) && (*puVar4 < 0x25)) {
    iVar7 = iVar7 + 0x10;
  }
  if (0x21 < *puVar4) {
    psVar3 = (short *)thunk_FUN_0052ef80();
    iVar6 = 0;
    if (psVar3 != (short *)0x0) {
      psVar1 = psVar3 + 1;
      do {
        sVar2 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar2 != 0);
      iVar6 = ((int)psVar3 - (int)psVar1 >> 1) * 2 + 10;
    }
    iVar7 = iVar7 + iVar6;
  }
  if (0x24 < *puVar4) {
    iVar7 = iVar7 + 0xc;
  }
  iVar5 = FUN_005823a0(param_1);
  iVar6 = iVar5 + iVar7 + 8;
  if (param_2 == '\0') {
    iVar6 = iVar5 + iVar7;
  }
  return iVar6;
}


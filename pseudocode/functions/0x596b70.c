// rea decompile_all
// name: FUN_00596b70
// address: 0x596b70
// body: available
// range: 0x596b70-0x596c15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00596b70(byte param_1)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  iVar3 = FUN_005969d0();
  if (iVar3 == 0) {
    return 0;
  }
  psVar4 = (short *)thunk_FUN_0052ef80();
  if (psVar4 == (short *)0x0) {
    iVar3 = 0xc;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    iVar3 = ((int)psVar4 - (int)psVar1 >> 1) * 2 + 0x16;
  }
  iVar5 = FUN_0052efb0();
  if (iVar5 == 0) {
    psVar4 = (short *)thunk_FUN_0052ef80();
    iVar5 = 0;
    if (psVar4 != (short *)0x0) {
      psVar1 = psVar4 + 1;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      iVar5 = ((int)psVar4 - (int)psVar1 >> 1) * 2 + 10;
    }
    iVar3 = iVar3 + iVar5;
  }
  iVar5 = thunk_FUN_0052f4a0();
  if (iVar5 != 0) {
    iVar5 = FUN_0052f990();
    iVar3 = iVar3 + iVar5;
  }
  return (uint)param_1 * 8 + 0xc + iVar3;
}


// rea decompile_all
// name: FUN_004ac9e0
// address: 0x4ac9e0
// body: available
// range: 0x4ac9e0-0x4acbae inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004acb34) */
/* WARNING: Removing unreachable block (ram,0x004aca66) */
/* WARNING: Removing unreachable block (ram,0x004acacf) */
/* WARNING: Removing unreachable block (ram,0x004acaa0) */
/* WARNING: Removing unreachable block (ram,0x004acad1) */
/* WARNING: Removing unreachable block (ram,0x004acafd) */
/* WARNING: Removing unreachable block (ram,0x004acb0e) */
/* WARNING: Removing unreachable block (ram,0x004acb0a) */
/* WARNING: Removing unreachable block (ram,0x004acb11) */
/* WARNING: Removing unreachable block (ram,0x004acb23) */
/* WARNING: Removing unreachable block (ram,0x004acb4f) */
/* WARNING: Removing unreachable block (ram,0x004acb64) */
/* WARNING: Removing unreachable block (ram,0x004acb7c) */
/* WARNING: Removing unreachable block (ram,0x004acb85) */
/* WARNING: Removing unreachable block (ram,0x004acb95) */

void FUN_004ac9e0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a79d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00595419(0x68,&DAT_010bba89,DAT_011299cc ^ (int)register0x00000010 - 4U);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004db310(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8),
                         *(undefined4 *)(in_ECX + 0xc),*(undefined4 *)(in_ECX + 0x10),1);
  }
  FUN_004ab810(uVar2);
  ExceptionList = local_10;
  return;
}


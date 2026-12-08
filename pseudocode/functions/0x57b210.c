// rea decompile_all
// name: FUN_0057b210
// address: 0x57b210
// body: available
// range: 0x57b210-0x57b383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0057b34d) */
/* WARNING: Removing unreachable block (ram,0x0057b358) */
/* WARNING: Removing unreachable block (ram,0x0057b2b1) */
/* WARNING: Removing unreachable block (ram,0x0057b2bd) */
/* WARNING: Removing unreachable block (ram,0x0057b2fb) */
/* WARNING: Removing unreachable block (ram,0x0057b306) */
/* WARNING: Removing unreachable block (ram,0x0057b2b9) */
/* WARNING: Removing unreachable block (ram,0x0057b2ca) */
/* WARNING: Removing unreachable block (ram,0x0057b2c5) */
/* WARNING: Removing unreachable block (ram,0x0057b2cc) */
/* WARNING: Removing unreachable block (ram,0x0057b2f0) */
/* WARNING: Removing unreachable block (ram,0x0057b2e1) */
/* WARNING: Removing unreachable block (ram,0x0057b2e5) */
/* WARNING: Removing unreachable block (ram,0x0057b2eb) */

undefined1 FUN_0057b210(int param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int in_ECX;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar2 = FUN_005902c0(0);
  if (cVar2 == '\0') {
    uVar4 = FUN_0056bfe0();
    cVar2 = FUN_00577d00(uVar4);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(in_ECX + 0x4c);
      if (((iVar1 != 0) && (iVar1 != in_ECX + 0x4c)) && (iVar1 + 8 != 0)) {
        FUN_00573b40(iVar1 + 8);
        LOCK();
        UNLOCK();
      }
      uVar3 = FUN_0057ab10(param_1);
      LOCK();
      UNLOCK();
      return uVar3;
    }
  }
  return 1;
}


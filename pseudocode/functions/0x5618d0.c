// rea decompile_all
// name: FUN_005618d0
// address: 0x5618d0
// body: available
// range: 0x5618d0-0x56197b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_005618d0(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  short *psVar2;
  short local_54;
  undefined1 local_52 [70];
  undefined2 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_52 + 0x4e);
  FUN_00560f30(&local_54,0x25,L"%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",*param_2,
               *(undefined2 *)(param_2 + 1),*(undefined2 *)((int)param_2 + 6),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)((int)param_2 + 9),
               *(undefined1 *)((int)param_2 + 10),*(undefined1 *)((int)param_2 + 0xb),
               *(undefined1 *)(param_2 + 3),*(undefined1 *)((int)param_2 + 0xd),
               *(undefined1 *)((int)param_2 + 0xe),*(undefined1 *)((int)param_2 + 0xf));
  param_1[5] = 7;
  psVar2 = &local_54;
  *param_1 = 0;
  param_1[4] = 0;
  local_c = 0;
  *(undefined2 *)param_1 = 0;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_004958c0(&local_54,(int)psVar2 - (int)local_52 >> 1);
  return param_1;
}


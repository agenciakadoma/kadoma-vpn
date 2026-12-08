// rea decompile_all
// name: FUN_0057dc80
// address: 0x57dc80
// body: available
// range: 0x57dc80-0x57dd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057dc80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  undefined1 uStack0000002c;
  undefined4 in_stack_0000006c;
  undefined1 in_stack_00000070;
  undefined1 in_stack_00000074;
  undefined1 in_stack_00000078;
  
  FUN_0052e390(&uStack0000002c);
  FUN_0052e000(&param_4);
  FUN_0056ba10(param_1,param_2,param_3);
  FUN_0057d960();
  FUN_0057d960();
  *(undefined1 *)(in_ECX + 0x56) = 0;
  *in_ECX = rvpn::CUiNode::vftable;
  in_ECX[2] = rvpn::CUiNode::vftable;
  in_ECX[4] = rvpn::CUiNode::vftable;
  FUN_0057d9f0();
  *(undefined1 *)(in_ECX + 0x7a) = 0;
  QString::QString((QString *)(in_ECX + 0x7c));
  in_ECX[0x7b] = FamRT::CUniversalString::vftable;
  in_ECX[0x7d] = 0;
  FUN_00581130();
  FUN_0052e070();
  FUN_0052e400();
  return;
}


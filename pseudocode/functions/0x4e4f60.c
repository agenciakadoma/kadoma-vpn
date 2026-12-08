// rea decompile_all
// name: FUN_004e4f60
// address: 0x4e4f60
// body: available
// range: 0x4e4f60-0x4e4fb0 inclusive
// range: 0x4e5034-0x4e5046 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e4f60(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_3 == 0) {
LAB_004e5034:
    return 0;
  }
  local_c = 0x80004005;
  iVar1 = FUN_004dcb90(0xb00037d,&local_c);
  if (iVar1 == 0) {
    return 0;
  }
  switch(param_1) {
  case 0x17:
    if (((byte)DAT_0112dc40 & 1) == 0) goto LAB_004e5014;
    puVar2 = &DAT_005e7c98;
    break;
  case 0x18:
    if (((byte)DAT_0112dc40 & 1) == 0) goto LAB_004e5014;
    puVar2 = &DAT_005e7ca8;
    break;
  case 0x19:
    if (((byte)DAT_0112dc40 & 1) == 0) goto LAB_004e5014;
    puVar2 = &DAT_005e7cb8;
    break;
  case 0x1a:
    if (((byte)DAT_0112dc40 & 1) == 0) goto LAB_004e5014;
    puVar2 = &DAT_005e7cc8;
    break;
  default:
    goto LAB_004e5034;
  }
  FUN_0044b240(&DAT_01112030,puVar2,param_2,local_c);
LAB_004e5014:
  FUN_0051e7b0(local_c);
  return 1;
}


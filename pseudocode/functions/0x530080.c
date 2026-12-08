// rea decompile_all
// name: FUN_00530080
// address: 0x530080
// body: available
// range: 0x530080-0x530190 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00530080(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return false;
  }
  if (param_3 == 0) {
    return false;
  }
  if (param_1 == 3) {
    if (param_4 == 0) {
      return false;
    }
  }
  else if (param_4 != 0) {
    return false;
  }
  iVar2 = FUN_00530280(param_2);
  if (iVar2 == 0) {
    return false;
  }
  if (((param_1 == 1) || (param_1 == 4)) &&
     ((cVar1 = FUN_00530860(param_2), cVar1 != '\0' ||
      ((param_1 == 4 && (cVar1 = FUN_005308b0(param_2), cVar1 != '\0')))))) {
    iVar2 = FUN_0052eca0(param_2);
    return iVar2 != 0;
  }
  switch(param_1) {
  case 1:
    iVar2 = FUN_005301b0(param_3);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_0052ea00(&DAT_005e66fc);
    break;
  case 2:
  case 4:
    iVar2 = FUN_00530440(0,param_3);
    break;
  case 3:
    iVar2 = FUN_00530440(param_4,param_3);
    break;
  case 5:
    iVar2 = FUN_00530750(param_3);
    break;
  case 6:
    iVar2 = FUN_005307f0(param_3);
    if (iVar2 == 0) {
      return false;
    }
    goto LAB_00530159;
  default:
    SetLastError(0x57);
    return false;
  }
  if (iVar2 != 0) {
LAB_00530159:
    iVar2 = FUN_0052ea00(param_2);
    if (iVar2 != 0) {
      return true;
    }
  }
  return false;
}


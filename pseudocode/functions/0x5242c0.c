// rea decompile_all
// name: FUN_005242c0
// address: 0x5242c0
// body: available
// range: 0x5242c0-0x5242d8 inclusive
// range: 0x5243d0-0x5243e6 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_005242c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  switch(param_1) {
  case 1:
    FUN_00524170(param_4,0,FUN_005242a0);
    return 0;
  case 2:
    break;
  case 3:
    pcVar4 = "\n";
    if (param_4[3] != 0) {
      pcVar4 = " ";
    }
    pcVar3 = pcVar4;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    (*(code *)*param_4)(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1),param_4[1]);
    return 0;
  case 4:
    FUN_00523b20(param_4,param_2,param_3,FUN_00523c30);
    return 0;
  default:
    FUN_00523c30(param_4,param_2,param_3);
    return 0;
  case 6:
    (*(code *)*param_4)(param_2,param_3,param_4[1]);
    return 0;
  }
  if (param_4[3] != 0) {
    pcVar4 = " ";
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    (*(code *)*param_4)(&DAT_005da168,pcVar3 + -0x5da168,param_4[1]);
    return 0;
  }
  pcVar3 = "<br />\n";
  pcVar4 = "<br />\n";
  if ((*(byte *)(param_4 + 2) & 8) == 0) {
    pcVar4 = "<br>\n";
  }
  pcVar1 = pcVar4 + 1;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if ((*(byte *)(param_4 + 2) & 8) == 0) {
    pcVar3 = "<br>\n";
  }
  (*(code *)*param_4)(pcVar3,(int)pcVar4 - (int)pcVar1,param_4[1]);
  return 0;
}


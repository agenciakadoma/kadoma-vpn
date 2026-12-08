// rea decompile_all
// name: FUN_0055ce00
// address: 0x55ce00
// body: available
// range: 0x55ce00-0x55cec6 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0055ce00(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  if (param_1 == 0) {
    FUN_0055c510(0,0x10,"Invalid parameter");
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20)) {
    FUN_0055c510(param_1,0xf,"Invalid token");
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0055c510(param_1,0x10,"Invalid parameter");
    return 0xffffffff;
  }
  pcVar6 = (char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x1c));
  uVar4 = 0;
  cVar1 = *pcVar6;
  pcVar2 = pcVar6 + *(int *)(param_1 + 0x20);
  for (; (cVar1 != '\0' && (pcVar6 < pcVar2)); pcVar6 = pcVar6 + 1) {
    iVar5 = (int)cVar1;
    uVar3 = iVar5 - 0x30;
    switch(iVar5) {
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      break;
    default:
      FUN_0055c510(param_1,1,"Non-hexidecimal token input");
      return 0xffffffff;
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
      uVar3 = iVar5 - 0x37;
      break;
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
      uVar3 = iVar5 - 0x57;
    }
    cVar1 = pcVar6[1];
    uVar4 = uVar4 << 4 | uVar3;
  }
  return uVar4;
}


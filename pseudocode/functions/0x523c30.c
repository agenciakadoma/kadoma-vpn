// rea decompile_all
// name: FUN_00523c30
// address: 0x523c30
// body: available
// range: 0x523c30-0x523d58 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00523c30(undefined4 *param_1,int param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)0x0;
  do {
    pbVar3 = pbVar2;
    if (pbVar2 + 3 < param_3) {
      pbVar1 = pbVar2 + param_2 + 2;
      do {
        if (((((*(byte *)(pbVar1[-2] + 0x10 + (int)param_1) & 1) != 0) ||
             ((*(byte *)(pbVar1[-1] + 0x10 + (int)param_1) & 1) != 0)) ||
            ((*(byte *)(*pbVar1 + 0x10 + (int)param_1) & 1) != 0)) ||
           ((*(byte *)(pbVar1[1] + 0x10 + (int)param_1) & 1) != 0)) break;
        pbVar1 = pbVar1 + 4;
        pbVar3 = pbVar3 + 4;
      } while (pbVar1 + (1 - param_2) < param_3);
    }
    while ((pbVar3 < param_3 && ((*(byte *)(pbVar3[param_2] + 0x10 + (int)param_1) & 1) == 0))) {
      pbVar3 = pbVar3 + 1;
    }
    if (pbVar2 < pbVar3) {
      (*(code *)*param_1)(pbVar2 + param_2,(int)pbVar3 - (int)pbVar2,param_1[1]);
    }
    if (param_3 <= pbVar3) {
      return;
    }
    switch(pbVar3[param_2]) {
    case 0x22:
      (*(code *)*param_1)("&quot;",6,param_1[1]);
    default:
      pbVar2 = pbVar3 + 1;
      break;
    case 0x26:
      (*(code *)*param_1)("&amp;",5,param_1[1]);
      pbVar2 = pbVar3 + 1;
      break;
    case 0x3c:
      (*(code *)*param_1)(&DAT_010ab2fc,4,param_1[1]);
      pbVar2 = pbVar3 + 1;
      break;
    case 0x3e:
      (*(code *)*param_1)(&DAT_010ab304,4,param_1[1]);
      pbVar2 = pbVar3 + 1;
    }
  } while( true );
}


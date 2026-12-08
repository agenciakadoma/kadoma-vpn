// rea decompile_all
// name: FUN_004b6b00
// address: 0x4b6b00
// body: available
// range: 0x4b6b00-0x4b6b9c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_004b6b00(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  FUN_004b6150();
  iVar5 = 0;
  bVar1 = 1;
  iVar4 = *(int *)(*in_ECX + 0xc);
  iVar3 = *in_ECX + 8;
  if (iVar4 != 0) {
    do {
      iVar3 = iVar4;
      bVar1 = FUN_004669c0(iVar3 + 0xc,param_2);
      if (bVar1 == 0) {
        iVar4 = *(int *)(iVar3 + 4);
        iVar5 = iVar3;
      }
      else {
        iVar4 = *(int *)(iVar3 + 8);
      }
    } while (iVar4 != 0);
    bVar1 = bVar1 ^ 1;
    if ((iVar5 != 0) && (cVar2 = FUN_004669c0(param_2,iVar5 + 0xc), cVar2 == '\0')) {
      *(undefined4 *)(iVar5 + 0x14) = *param_3;
      *param_1 = iVar5;
      return param_1;
    }
  }
  iVar4 = FUN_004b6120(param_2,param_3,iVar3,bVar1);
  *param_1 = iVar4;
  return param_1;
}


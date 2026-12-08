// rea decompile_all
// name: FUN_005277a0
// address: 0x5277a0
// body: available
// range: 0x5277a0-0x52787c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_005277a0(int *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = param_1;
  iVar3 = 0;
  param_2 = param_1[0x7d] - param_2;
  if (param_2 < param_1[0x7d]) {
    iVar4 = param_2 * 0x1c;
    do {
      pcVar2 = (char *)(piVar1[0x7c] + iVar4);
      param_1 = (int *)0x0;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(*(undefined1 *)(*pcVar2 + 0x527867)) {
      case 0:
        param_1 = (int *)0x1;
      case 1:
        FUN_00527710(piVar1);
        *(int *)(pcVar2 + 0x14) = piVar1[0x7a];
        iVar3 = FUN_0052bc60(piVar1,(int)param_1 + 2,*(undefined4 *)(pcVar2 + 8),(int)*pcVar2,1);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = *(int *)(pcVar2 + 0x18);
        if (pcVar2[5] == '\0') {
          iVar6 = 0;
          uVar5 = 4;
        }
        else {
          iVar6 = (int)*(char *)(*piVar1 + iVar3);
          uVar5 = 4;
        }
        break;
      case 2:
        iVar6 = 0;
        iVar3 = 0;
        uVar5 = 1;
      }
      iVar3 = FUN_0052bc60(piVar1,uVar5,iVar3,iVar6,1);
      if (iVar3 < 0) {
        return iVar3;
      }
      param_2 = param_2 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (param_2 < piVar1[0x7d]);
  }
  return iVar3;
}


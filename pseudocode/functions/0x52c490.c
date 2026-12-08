// rea decompile_all
// name: FUN_0052c490
// address: 0x52c490
// body: available
// range: 0x52c490-0x52c587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0052c490(int *param_1,int *param_2,uint param_3,int param_4,int param_5,uint param_6,
            uint param_7,uint *param_8,uint *param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  uVar5 = param_6;
  param_6 = 0;
  if ((uVar5 < *param_9) && (param_7 - param_3 <= *param_9)) {
    return 0;
  }
  do {
    local_8 = uVar5 + param_3;
    if (local_8 <= *(uint *)(param_4 + 4 + param_6 * 8)) {
      do {
        if (param_7 < local_8) break;
        piVar3 = (int *)(*param_1 + uVar5);
        piVar4 = param_2;
        uVar2 = param_3;
        while (uVar1 = uVar2 - 4, 3 < uVar2) {
          if (*piVar3 != *piVar4) goto LAB_0052c506;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          uVar2 = uVar1;
        }
        if (uVar1 == 0xfffffffc) {
LAB_0052c566:
          *param_8 = local_8;
          return 1;
        }
LAB_0052c506:
        if (((char)*piVar3 == (char)*piVar4) &&
           ((uVar1 == 0xfffffffd ||
            ((*(char *)((int)piVar3 + 1) == *(char *)((int)piVar4 + 1) &&
             ((uVar1 == 0xfffffffe ||
              ((*(char *)((int)piVar3 + 2) == *(char *)((int)piVar4 + 2) &&
               ((uVar1 == 0xffffffff || (*(char *)((int)piVar3 + 3) == *(char *)((int)piVar4 + 3))))
               ))))))))) goto LAB_0052c566;
        local_8 = local_8 + 1;
        uVar5 = uVar5 + 1;
      } while (local_8 <= *(uint *)(param_4 + 4 + param_6 * 8));
    }
    param_6 = param_6 + 1;
    if ((param_7 <= uVar5) || (param_5 <= (int)param_6)) {
      *param_9 = uVar5;
      return 0;
    }
    uVar5 = *(uint *)(param_4 + param_6 * 8);
  } while( true );
}


// rea decompile_all
// name: FUN_00529e40
// address: 0x529e40
// body: available
// range: 0x529e40-0x529ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00529e40(int *param_1,int param_2,int *param_3,uint param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  
  if ((char *)(param_4 + param_2) < (char *)param_1[1]) {
    piVar5 = (int *)(*param_1 + param_2);
    do {
      if (((char)*piVar5 == '\r') ||
         (piVar2 = piVar5, piVar3 = param_3, uVar4 = param_4, (char)*piVar5 == '\n')) break;
      while (uVar1 = uVar4 - 4, 3 < uVar4) {
        if (*piVar2 != *piVar3) goto LAB_00529e9c;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
        uVar4 = uVar1;
      }
      if (uVar1 == 0xfffffffc) {
LAB_00529ee4:
        *param_5 = param_4 + param_2;
        return 1;
      }
LAB_00529e9c:
      if (((char)*piVar2 == (char)*piVar3) &&
         ((uVar1 == 0xfffffffd ||
          ((*(char *)((int)piVar2 + 1) == *(char *)((int)piVar3 + 1) &&
           ((uVar1 == 0xfffffffe ||
            ((*(char *)((int)piVar2 + 2) == *(char *)((int)piVar3 + 2) &&
             ((uVar1 == 0xffffffff || (*(char *)((int)piVar2 + 3) == *(char *)((int)piVar3 + 3))))))
            ))))))) goto LAB_00529ee4;
      piVar5 = (int *)((int)piVar5 + 1);
      param_2 = param_2 + 1;
    } while ((char *)((param_4 - *param_1) + (int)piVar5) < (char *)param_1[1]);
  }
  *param_5 = param_2;
  return 0;
}


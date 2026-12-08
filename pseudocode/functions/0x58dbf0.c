// rea decompile_all
// name: FUN_0058dbf0
// address: 0x58dbf0
// body: available
// range: 0x58dbf0-0x58dc72 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0058dbf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *in_ECX;
  char cVar6;
  uint uVar7;
  undefined1 local_14 [8];
  int *local_c;
  int local_8;
  
  uVar3 = in_ECX[1];
  uVar7 = 0;
  cVar6 = '\x01';
  uVar5 = 0;
  if (uVar3 != 0) {
    local_8 = 0;
    cVar6 = '\x01';
    local_c = in_ECX;
    do {
      if ((((*local_c != 0) && (uVar7 < uVar3)) && (local_8 + *local_c != 0)) &&
         (cVar2 = FUN_005943c0(param_2,param_3), cVar2 == '\0')) {
        if ((cVar6 != '\0') && (param_1 != (undefined4 *)0x0)) {
          puVar4 = (undefined4 *)FUN_005944a0(local_14);
          uVar1 = puVar4[1];
          *param_1 = *puVar4;
          param_1[1] = uVar1;
        }
        cVar6 = '\0';
      }
      uVar7 = uVar7 + 1;
      local_8 = local_8 + 0x20;
      uVar3 = local_c[1];
      uVar5 = uVar3;
    } while (uVar7 < uVar3);
  }
  return CONCAT31((int3)(uVar5 >> 8),cVar6);
}


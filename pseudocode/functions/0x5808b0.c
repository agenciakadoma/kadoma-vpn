// rea decompile_all
// name: FUN_005808b0
// address: 0x5808b0
// body: available
// range: 0x5808b0-0x5809cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005808b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar6 = FUN_0056bfe0();
  uVar6 = FUN_0056bfe0(uVar6);
  cVar4 = FUN_0044b2b0(uVar6);
  if (cVar4 != '\0') {
    cVar4 = FUN_00591c90(param_1 + 0x160);
    cVar5 = FUN_0056da50(param_1,param_2);
    if (cVar5 != '\0') {
      if (cVar4 != '\0') {
        cVar4 = FUN_0056ddb0();
        if ((cVar4 != '\0') && ((DAT_011300c0 & 1) != 0)) {
          puVar7 = (undefined4 *)FUN_0057f8b0(local_14);
          uVar6 = *puVar7;
          puVar7 = (undefined4 *)FUN_0057ef60(local_1c,0);
          local_c = *puVar7;
          uVar1 = puVar7[1];
          puVar7 = (undefined4 *)FUN_0057f220(local_24,0);
          uVar2 = *puVar7;
          uVar3 = puVar7[1];
          puVar7 = (undefined4 *)FUN_0056bfe0();
          uVar6 = FUN_0057f300(0,uVar6);
          uVar6 = FUN_0057e980(0,uVar6);
          uVar6 = FUN_00580400(uVar2,uVar3,local_c,uVar1,uVar6);
          FUN_005813c0(&DAT_01112178,&DAT_005eb180,local_8,*puVar7,puVar7[1],uVar6);
        }
      }
      return 1;
    }
  }
  return 0;
}


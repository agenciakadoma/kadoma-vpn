// rea decompile_all
// name: FUN_004bc7c0
// address: 0x4bc7c0
// body: available
// range: 0x4bc7c0-0x4bc8a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bc7c0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  
  if (param_1 == 0) {
    if (param_2 != 0) {
      local_28 = 0xc;
      local_2c = param_2;
      local_30 = 0x4bc897;
      FUN_005951ba();
    }
  }
  else if (param_1 == 1) {
    uVar1 = **(undefined4 **)(param_4 + 0xc);
    uVar2 = (*(undefined4 **)(param_4 + 0xc))[1];
    uVar3 = (*(undefined4 **)(param_4 + 8))[1];
    uVar4 = **(undefined4 **)(param_4 + 8);
    uVar5 = **(undefined4 **)(param_4 + 4);
    uVar6 = (*(undefined4 **)(param_4 + 4))[1];
    uStack_38 = 0x4bc82a;
    local_34 = uVar5;
    local_30 = uVar6;
    local_2c = uVar4;
    local_28 = uVar3;
    cVar7 = FUN_00579d90();
    if (cVar7 != '\0') {
      uStack_78 = 0;
      uStack_7c = 1;
      uStack_80 = 3;
      local_88 = uVar1;
      local_84 = uVar2;
      local_74 = uVar4;
      local_70 = uVar3;
      FUN_00567390(auStack_90);
      FUN_00571ae0(uVar5,uVar6);
      local_70 = 0x4bc881;
      FUN_0051b1a0();
      return;
    }
  }
  return;
}


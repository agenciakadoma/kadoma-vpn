// rea decompile_all
// name: FUN_00511ac0
// address: 0x511ac0
// body: available
// range: 0x511ac0-0x511dbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x511ae7 to 0x5120c0 FUN_005120c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x511af1 to 0x511fd0 FUN_00511fd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x511b77 to 0x511fb0 FUN_00511fb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x511b81 to 0x511e00 FUN_00511e00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00511ac0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_c;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_005120c0();
      return;
    case 1:
      FUN_00511fd0();
      return;
    case 2:
      local_c = *(undefined4 *)param_4[2];
      FUN_00511ec0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 3:
      QString::QString((QString *)&local_c,(QString *)param_4[1]);
      FUN_00511ff0();
      return;
    case 4:
      local_c = (uint)*(byte *)param_4[1];
      FUN_00511e20();
      return;
    case 5:
      local_c = (uint)*(byte *)param_4[1];
      FUN_00511f10();
      return;
    case 6:
      local_c = *(undefined4 *)param_4[1];
      FUN_00511e70();
      return;
    case 7:
      FUN_00511fb0();
      return;
    case 8:
      FUN_00511e00();
      return;
    case 9:
      local_c = *(undefined4 *)param_4[2];
      FUN_00512070(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 10:
      local_c = ((undefined4 *)param_4[3])[1];
      FUN_005120e0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],*(undefined4 *)param_4[3]);
      return;
    case 0xb:
      local_c = ((undefined4 *)param_4[1])[1];
      FUN_00511f60(*(undefined4 *)param_4[1]);
      return;
    case 0xc:
      local_c = *(undefined4 *)param_4[4];
      uVar5 = *(undefined4 *)param_4[3];
      uVar3 = ((undefined4 *)param_4[3])[1];
      uVar4 = uVar3;
      FUN_0044b2f0(param_4[2]);
      FUN_0044e940(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],uVar3,uVar5,uVar4);
      return;
    case 0xd:
      puVar1 = (undefined4 *)param_4[3];
      uVar3 = 0;
      uVar5 = 0;
      if (puVar1[2] != 0) {
        uVar5 = puVar1[1];
        uVar3 = *puVar1;
      }
      local_c = (uint)(puVar1[2] != 0);
      FUN_0044f230(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1],uVar3,uVar5);
      return;
    case 0xe:
      local_c = *(undefined4 *)param_4[3];
      FUN_0044f3d0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*(undefined4 *)param_4[2]
                   ,((undefined4 *)param_4[2])[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    pcVar2 = *(code **)param_4[1];
    if (pcVar2 == FUN_005120c0) {
      *puVar1 = 0;
      return;
    }
    if (pcVar2 == FUN_00511fd0) {
      *puVar1 = 1;
      return;
    }
    if (pcVar2 == FUN_00511ec0) {
      *puVar1 = 2;
      return;
    }
    if (pcVar2 == FUN_00511ff0) {
      *puVar1 = 3;
      return;
    }
    if (pcVar2 == FUN_00511e20) {
      *puVar1 = 4;
      return;
    }
    if (pcVar2 == FUN_00511f10) {
      *puVar1 = 5;
      return;
    }
    if (pcVar2 == FUN_00511e70) {
      *puVar1 = 6;
      return;
    }
    if (pcVar2 == FUN_00511fb0) {
      *puVar1 = 7;
      return;
    }
    if (pcVar2 == FUN_00511e00) {
      *puVar1 = 8;
      return;
    }
    if (pcVar2 == FUN_00512070) {
      *puVar1 = 9;
      return;
    }
    if (pcVar2 == FUN_005120e0) {
      *puVar1 = 10;
      return;
    }
    if (pcVar2 == FUN_00511f60) {
      *puVar1 = 0xb;
    }
  }
  return;
}


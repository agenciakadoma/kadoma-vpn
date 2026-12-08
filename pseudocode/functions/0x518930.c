// rea decompile_all
// name: FUN_00518930
// address: 0x518930
// body: available
// range: 0x518930-0x518b61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5189c3 to 0x518be0 FUN_00518be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5189cd to 0x518ba0 FUN_00518ba0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5189d7 to 0x518bc0 FUN_00518bc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5189e1 to 0x4a0920 FUN_004a0920 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00518930(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  uint uStack_c;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uStack_c = *(undefined4 *)param_4[1];
      FUN_00518d00();
      return;
    case 1:
      uStack_c = (uint)*(byte *)param_4[3];
      FUN_0049f2b0(param_4[2]);
      FUN_00518d50(*(undefined4 *)param_4[1],extraout_var);
      return;
    case 2:
      QString::QString((QString *)&uStack_c,(QString *)param_4[1]);
      FUN_00518c80();
      return;
    case 3:
      QString::QString((QString *)&uStack_c,(QString *)param_4[1]);
      FUN_00518c00();
      return;
    case 4:
      FUN_00518be0();
      return;
    case 5:
      FUN_00518ba0();
      return;
    case 6:
      FUN_00518bc0();
      return;
    case 7:
      FUN_004a0920();
      return;
    case 8:
      uStack_c = *(undefined4 *)param_4[1];
      FUN_004a0530();
      return;
    case 9:
      QString::QString((QString *)&uStack_c,(QString *)param_4[2]);
      FUN_004a0980(*(undefined4 *)param_4[1]);
      return;
    case 10:
      uStack_c = *(undefined4 *)param_4[2];
      FUN_004a0430(*(undefined4 *)param_4[1]);
      return;
    case 0xb:
      uStack_c = (uint)*(byte *)param_4[2];
      FUN_004a0570(*(undefined4 *)param_4[1]);
      return;
    case 0xc:
      FUN_0049f1e0(param_4[2]);
      FUN_004a0200(*(undefined4 *)param_4[1]);
      return;
    case 0xd:
      FUN_0049f1e0(param_4[2]);
      FUN_004a0020(*(undefined4 *)param_4[1]);
      return;
    case 0xe:
      FUN_0049f1e0(param_4[2]);
      FUN_004a06a0(*(undefined4 *)param_4[1]);
      return;
    }
  }
  else {
    if (param_2 == 0xc) {
      if (param_3 != 1) {
        *(undefined4 *)*param_4 = 0xffffffff;
        return;
      }
      if (*(int *)param_4[1] == 1) {
        uStack_c = 0x518adc;
        uVar3 = FUN_004a0b20();
        *(undefined4 *)*param_4 = uVar3;
        return;
      }
      *(undefined4 *)*param_4 = 0xffffffff;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      pcVar2 = *(code **)param_4[1];
      if (pcVar2 == FUN_00518d00) {
        *puVar1 = 0;
        return;
      }
      if (pcVar2 == FUN_00518d50) {
        *puVar1 = 1;
        return;
      }
      if (pcVar2 == FUN_00518c80) {
        *puVar1 = 2;
        return;
      }
      if (pcVar2 == FUN_00518c00) {
        *puVar1 = 3;
        return;
      }
      if (pcVar2 == FUN_00518be0) {
        *puVar1 = 4;
        return;
      }
      if (pcVar2 == FUN_00518ba0) {
        *puVar1 = 5;
        return;
      }
      if (pcVar2 == FUN_00518bc0) {
        *puVar1 = 6;
      }
    }
  }
  return;
}


// rea decompile_all
// name: FUN_00522360
// address: 0x522360
// body: available
// range: 0x522360-0x522584 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5223c3 to 0x522760 FUN_00522760 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5223de to 0x505d70 FUN_00505d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x522416 to 0x5065a0 FUN_005065a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00522360(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined4 in_stack_fffffff0;
  undefined4 uVar4;
  undefined4 in_stack_fffffff4;
  int iVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      puVar1 = (undefined4 *)param_4[1];
      FUN_005226c0(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      return;
    case 1:
      FUN_00522710(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 2:
      FUN_00522760();
      return;
    case 3:
      FUN_005067f0(param_4[1]);
      return;
    case 4:
      FUN_00505d70();
      return;
    case 5:
      puVar1 = (undefined4 *)param_4[1];
      FUN_00506260(*puVar1,puVar1[1],puVar1[2],puVar1[3],*(undefined4 *)param_4[2],
                   ((undefined4 *)param_4[2])[1]);
      return;
    case 6:
      FUN_005065a0();
      return;
    case 7:
      FUN_0052e000(param_4[1]);
      FUN_00505250(in_stack_ffffffdc,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,
                   in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4);
      return;
    case 8:
      FUN_0052dd80(param_4[1]);
      FUN_005055e0(in_stack_fffffff0,in_stack_fffffff4);
      return;
    case 9:
      uVar4 = *(undefined4 *)param_4[1];
      iVar5 = ((undefined4 *)param_4[1])[1];
      if (iVar5 != 0) {
        piVar3 = (int *)FUN_00433eb0(iVar5,uVar4,iVar5);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        piVar3 = (int *)FUN_00433eb0(iVar5 + 4);
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      FUN_00505990(uVar4,iVar5);
      return;
    case 10:
      FUN_00505b50(*(undefined4 *)param_4[1]);
      return;
    case 0xb:
      puVar1 = (undefined4 *)param_4[1];
      FUN_00505fc0(*puVar1,puVar1[1],puVar1[2],puVar1[3],*(undefined4 *)param_4[2],
                   ((undefined4 *)param_4[2])[1]);
      return;
    case 0xc:
      FUN_00506050(*(undefined4 *)param_4[1]);
      return;
    case 0xd:
      FUN_00505dd0(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1]);
      return;
    case 0xe:
      FUN_00506340(*(undefined4 *)param_4[1]);
      return;
    case 0xf:
      FUN_0052dd80(param_4[1]);
      FUN_005065b0(in_stack_fffffff0,in_stack_fffffff4);
      return;
    }
  }
  else if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar2 = (code *)*piVar3;
    if ((pcVar2 == FUN_005226c0) && (piVar3[1] == 0)) {
      *param_4 = 0;
      return;
    }
    if ((pcVar2 == FUN_00522710) && (piVar3[1] == 0)) {
      *param_4 = 1;
      return;
    }
    if ((pcVar2 == FUN_00522760) && (piVar3[1] == 0)) {
      *param_4 = 2;
    }
  }
  return;
}


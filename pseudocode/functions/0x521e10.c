// rea decompile_all
// name: FUN_00521e10
// address: 0x521e10
// body: available
// range: 0x521e10-0x522063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x521e39 to 0x522280 FUN_00522280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x521ea3 to 0x522340 FUN_00522340 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x521ed6 to 0x500830 FUN_00500830 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x521f02 to 0x501580 FUN_00501580 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x521f0d to 0x5016a0 FUN_005016a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x521fb1 to 0x501030 FUN_00501030 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00521f7d) */
/* WARNING: Removing unreachable block (ram,0x00521f88) */

void FUN_00521e10(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  uint uStack_10;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00522280();
      return;
    case 1:
      puVar2 = (undefined4 *)param_4[2];
      uStack_10 = puVar2[3];
      FUN_00522230(*(undefined4 *)param_4[1],((undefined4 *)param_4[1])[1],*puVar2,puVar2[1],
                   puVar2[2]);
      return;
    case 2:
      puVar2 = (undefined4 *)param_4[1];
      uStack_10 = puVar2[3];
      FUN_005222f0(*puVar2,puVar2[1],puVar2[2]);
      return;
    case 3:
      puVar2 = (undefined4 *)param_4[1];
      uStack_10 = puVar2[3];
      FUN_005222a0(*puVar2,puVar2[1],puVar2[2]);
      return;
    case 4:
      FUN_00522340();
      return;
    case 5:
      uStack_10 = (uint)*(byte *)param_4[1];
      FUN_00500810();
      return;
    case 6:
      uStack_10 = param_4[1];
      FUN_00501720();
      return;
    case 7:
      FUN_00500830();
      return;
    case 8:
      uStack_10 = ((undefined4 *)param_4[1])[1];
      FUN_00501240(*(undefined4 *)param_4[1]);
      return;
    case 9:
      FUN_00501580();
      return;
    case 10:
      FUN_005016a0();
      return;
    case 0xb:
      QString::QString((QString *)&uStack_10,(QString *)param_4[1]);
      FUN_005009b0();
      return;
    case 0xc:
      puVar2 = (undefined4 *)param_4[1];
      uStack_10 = puVar2[3];
      FUN_00500c20(*puVar2,puVar2[1],puVar2[2]);
      return;
    case 0xd:
      uStack_10 = 0;
      LOCK();
      iVar1 = *(int *)param_4[1];
      if (iVar1 == 0) {
        *(int *)param_4[1] = 0;
      }
      else {
        uStack_10 = iVar1;
      }
      UNLOCK();
      if ((uStack_10 == 0) || (uStack_10 == 8)) {
        uStack_10 = 0;
      }
      else {
        LOCK();
        *(int *)(uStack_10 + 4) = *(int *)(uStack_10 + 4) + 1;
        UNLOCK();
      }
      LOCK();
      UNLOCK();
      FUN_00500f90();
      return;
    case 0xe:
      FUN_00501030();
      return;
    case 0xf:
      uStack_10 = *(undefined4 *)param_4[1];
      FUN_00501410();
      return;
    }
  }
  else if (param_2 == 10) {
    piVar3 = (int *)param_4[1];
    param_4 = (undefined4 *)*param_4;
    pcVar4 = (code *)*piVar3;
    if ((pcVar4 == FUN_00522280) && (piVar3[1] == 0)) {
      *param_4 = 0;
      return;
    }
    if ((pcVar4 == FUN_00522230) && (piVar3[1] == 0)) {
      *param_4 = 1;
      return;
    }
    if ((pcVar4 == FUN_005222f0) && (piVar3[1] == 0)) {
      *param_4 = 2;
      return;
    }
    if ((pcVar4 == FUN_005222a0) && (piVar3[1] == 0)) {
      *param_4 = 3;
      return;
    }
    if ((pcVar4 == FUN_00522340) && (piVar3[1] == 0)) {
      *param_4 = 4;
    }
  }
  return;
}


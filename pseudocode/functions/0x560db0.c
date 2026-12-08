// rea decompile_all
// name: FUN_00560db0
// address: 0x560db0
// body: available
// range: 0x560db0-0x560f22 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x560f1e to 0x594f90 MSVCP140.DLL::std::_Xlength_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00560db0(short *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  int in_ECX;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b698d;
  local_10 = ExceptionList;
  uVar4 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  psVar5 = param_1;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_004958c0(param_1,(int)psVar5 - (int)(param_1 + 1) >> 1);
  local_8 = 0;
  psVar5 = param_2;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_004958c0(param_2,(int)psVar5 - (int)(param_2 + 1) >> 1);
  local_8 = 1;
  iVar2 = *(int *)(in_ECX + 0xc0);
  if (*(int *)(in_ECX + 0xc4) == 0x4924924) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 2;
  piVar6 = (int *)FUN_0059547c(0x38,uVar4);
  piVar6[6] = 0;
  piVar6[7] = 0;
  piVar6[2] = 0;
  piVar6[3] = iStack_44;
  piVar6[4] = iStack_40;
  piVar6[5] = iStack_3c;
  piVar6[6] = 0;
  piVar6[7] = 7;
  piVar6[8] = 0;
  piVar6[9] = iStack_2c;
  piVar6[10] = iStack_28;
  piVar6[0xb] = iStack_24;
  piVar6[0xc] = 0;
  piVar6[0xd] = 7;
  *(int *)(in_ECX + 0xc4) = *(int *)(in_ECX + 0xc4) + 1;
  puVar3 = *(undefined4 **)(iVar2 + 4);
  *piVar6 = iVar2;
  piVar6[1] = (int)puVar3;
  *(int **)(iVar2 + 4) = piVar6;
  *puVar3 = piVar6;
  FUN_0055eae0();
  FUN_0055eae0();
  ExceptionList = local_10;
  return;
}


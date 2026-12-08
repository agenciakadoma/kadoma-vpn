// rea decompile_all
// name: FUN_0055f750
// address: 0x55f750
// body: available
// range: 0x55f750-0x55f88e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x55f87f to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x55f88a to 0x4956a0 FUN_004956a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0055f750(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  iVar5 = *in_ECX;
  iVar3 = in_ECX[1] - iVar5 >> 2;
  if (iVar3 == 0x3fffffff) {
    FUN_00560b00();
LAB_0055f88a:
                    /* WARNING: Subroutine does not return */
    FUN_004956a0();
  }
  uVar1 = iVar3 + 1;
  uVar6 = in_ECX[2] - iVar5 >> 2;
  if (0x3fffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0xfffffffc;
    puVar4 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(0xfffffffc);
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = uVar1;
    if (uVar1 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x3fffffff < uVar8) goto LAB_0055f88a;
    uVar8 = uVar8 << 2;
    if (uVar8 < 0x1000) {
      if (uVar8 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_0059547c(uVar8);
      }
    }
    else {
      puVar4 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar8);
    }
  }
  puVar2 = puVar4 + (param_1 - iVar5 >> 2);
  *puVar2 = *param_2;
  iVar5 = in_ECX[1];
  if (param_1 == iVar5) {
    puVar7 = puVar4;
    param_1 = *in_ECX;
  }
  else {
    FUN_0055f5e0(*in_ECX,param_1,puVar4);
    puVar7 = puVar2 + 1;
    iVar5 = in_ECX[1];
  }
  FUN_0055f5e0(param_1,iVar5,puVar7);
  iVar5 = *in_ECX;
  if (iVar5 != 0) {
    uVar6 = in_ECX[2] - iVar5 & 0xfffffffc;
    iVar3 = iVar5;
    if (0xfff < uVar6) {
      iVar3 = *(int *)(iVar5 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar5 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar3,uVar6);
  }
  *in_ECX = (int)puVar4;
  in_ECX[1] = (int)(puVar4 + uVar1);
  in_ECX[2] = uVar8 + (int)puVar4;
  return puVar2;
}


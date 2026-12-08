// rea decompile_all
// name: FUN_00561c40
// address: 0x561c40
// body: available
// range: 0x561c40-0x561d2e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x561d24 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x561d2a to 0x5641f0 FUN_005641f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00561c40(uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  
  if (0x7fffffff < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_005641f0();
  }
  iVar2 = in_ECX[1];
  iVar4 = *in_ECX;
  uVar6 = in_ECX[2] - *in_ECX;
  if (0x7fffffff - (uVar6 >> 1) < uVar6) {
    uVar6 = 0x7fffffff;
    pvVar3 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(0x7fffffff);
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    if (uVar6 < param_1) {
      uVar6 = param_1;
    }
    if (uVar6 < 0x1000) {
      if (uVar6 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)FUN_0059547c(uVar6);
      }
    }
    else {
      pvVar3 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar6);
    }
  }
  iVar1 = (int)pvVar3 + (iVar2 - iVar4);
  FUN_00561d30(iVar1,(param_1 - (iVar2 - iVar4)) + iVar1);
  FUN_00561a90(*in_ECX,in_ECX[1],pvVar3);
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    uVar5 = in_ECX[2] - iVar2;
    iVar4 = iVar2;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(iVar2 + -4);
      uVar5 = uVar5 + 0x23;
      if (0x1f < (iVar2 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar4,uVar5);
  }
  *in_ECX = (int)pvVar3;
  in_ECX[1] = param_1 + (int)pvVar3;
  in_ECX[2] = (int)pvVar3 + uVar6;
  return;
}


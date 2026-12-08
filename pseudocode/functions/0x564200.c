// rea decompile_all
// name: FUN_00564200
// address: 0x564200
// body: available
// range: 0x564200-0x5643a0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x56436a to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x56439c to 0x4956c0 FUN_004956c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00564200(void *param_1,uint param_2)

{
  uint uVar1;
  size_t _Size;
  void *_Src;
  undefined1 *puVar2;
  undefined4 *in_ECX;
  uint uVar3;
  void *pvVar4;
  uint local_c;
  undefined4 *local_8;
  
  uVar1 = in_ECX[5];
  _Size = in_ECX[4];
  if (param_2 <= uVar1 - _Size) {
    in_ECX[4] = param_2 + _Size;
    local_8 = in_ECX;
    if (0xf < uVar1) {
      local_8 = (undefined4 *)*in_ECX;
    }
    memmove((void *)((int)local_8 + _Size),param_1,param_2);
    *(undefined1 *)((int)local_8 + _Size + param_2) = 0;
    return;
  }
  if (0x7fffffff - _Size < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_004956c0();
  }
  local_c = param_2 + _Size | 0xf;
  if (local_c < 0x80000000) {
    if (0x7fffffff - (uVar1 >> 1) < uVar1) {
      local_c = 0x7fffffff;
    }
    else {
      uVar3 = (uVar1 >> 1) + uVar1;
      if (local_c < uVar3) {
        local_c = uVar3;
      }
    }
  }
  else {
    local_c = 0x7fffffff;
  }
  uVar3 = -(uint)(0xfffffffe < local_c) | local_c + 1;
  if (uVar3 < 0x1000) {
    if (uVar3 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (undefined4 *)FUN_0059547c(uVar3);
    }
  }
  else {
    local_8 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar3);
  }
  in_ECX[4] = param_2 + _Size;
  in_ECX[5] = local_c;
  puVar2 = (undefined1 *)((int)local_8 + _Size + param_2);
  if (uVar1 < 0x10) {
    memcpy(local_8,in_ECX,_Size);
    memcpy((void *)((int)local_8 + _Size),param_1,param_2);
    *puVar2 = 0;
    *in_ECX = local_8;
    return;
  }
  _Src = (void *)*in_ECX;
  memcpy(local_8,_Src,_Size);
  memcpy((void *)((int)local_8 + _Size),param_1,param_2);
  uVar3 = uVar1 + 1;
  *puVar2 = 0;
  pvVar4 = _Src;
  if (0xfff < uVar3) {
    pvVar4 = *(void **)((int)_Src + -4);
    uVar3 = uVar1 + 0x24;
    if (0x1f < (uint)((int)_Src + (-4 - (int)pvVar4))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_005951ba(pvVar4,uVar3);
  *in_ECX = local_8;
  return;
}


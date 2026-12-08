// rea decompile_all
// name: FUN_00561e40
// address: 0x561e40
// body: available
// range: 0x561e40-0x561ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x561ff7 to 0x4956c0 FUN_004956c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00561e40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint _Size;
  uint uVar2;
  void *_Src;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  undefined4 *puVar8;
  void *local_10;
  
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  _Size = param_2[4];
  uVar2 = param_3[4];
  uVar1 = uVar2 + _Size;
  if ((uVar2 <= param_2[5] - _Size) && ((uint)param_3[5] <= (uint)param_2[5])) {
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *in_ECX = *param_2;
    in_ECX[1] = uVar3;
    in_ECX[2] = uVar4;
    in_ECX[3] = uVar5;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_2 + 4);
    param_2[4] = 0;
    param_2[5] = 0xf;
    *(undefined1 *)param_2 = 0;
    puVar8 = in_ECX;
    if (0xf < (uint)in_ECX[5]) {
      puVar8 = (undefined4 *)*in_ECX;
    }
    if (0xf < (uint)param_3[5]) {
      param_3 = (undefined4 *)*param_3;
    }
    memcpy((void *)((int)puVar8 + _Size),param_3,uVar2 + 1);
    in_ECX[4] = uVar1;
    return;
  }
  if (_Size <= param_3[5] - uVar2) {
    uVar3 = param_3[1];
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    *in_ECX = *param_3;
    in_ECX[1] = uVar3;
    in_ECX[2] = uVar4;
    in_ECX[3] = uVar5;
    *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(param_3 + 4);
    param_3[4] = 0;
    param_3[5] = 0xf;
    *(undefined1 *)param_3 = 0;
    _Src = (void *)*in_ECX;
    memmove((void *)((int)_Src + _Size),_Src,uVar2 + 1);
    if (0xf < (uint)param_2[5]) {
      param_2 = (undefined4 *)*param_2;
    }
    memcpy(_Src,param_2,_Size);
    in_ECX[4] = uVar1;
    return;
  }
  if (0x7fffffff - _Size < uVar2) {
                    /* WARNING: Subroutine does not return */
    FUN_004956c0();
  }
  uVar6 = uVar1 | 0xf;
  if (uVar6 < 0x80000000) {
    if (uVar6 < 0x16) {
      uVar6 = 0x16;
    }
  }
  else {
    uVar6 = 0x7fffffff;
  }
  uVar7 = -(uint)(0xfffffffe < uVar6) | uVar6 + 1;
  if (uVar7 < 0x1000) {
    if (uVar7 == 0) {
      local_10 = (void *)0x0;
    }
    else {
      local_10 = (void *)FUN_0059547c(uVar7);
    }
  }
  else {
    local_10 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar7);
  }
  in_ECX[4] = uVar1;
  *in_ECX = local_10;
  in_ECX[5] = uVar6;
  if (0xf < (uint)param_2[5]) {
    param_2 = (undefined4 *)*param_2;
  }
  memcpy(local_10,param_2,_Size);
  if (0xf < (uint)param_3[5]) {
    param_3 = (undefined4 *)*param_3;
  }
  memcpy((void *)((int)local_10 + _Size),param_3,uVar2 + 1);
  return;
}


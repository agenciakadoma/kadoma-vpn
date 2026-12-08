// rea decompile_all
// name: FUN_00561980
// address: 0x561980
// body: available
// range: 0x561980-0x561a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x561a83 to 0x4956c0 FUN_004956c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00561980(undefined4 *param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  char cVar2;
  size_t _Size;
  undefined4 *_Dst;
  uint uVar3;
  char *pcVar4;
  uint _Size_00;
  uint uVar5;
  undefined4 *local_c;
  
  local_c = param_3;
  pcVar4 = param_2;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  _Size = param_3[4];
  _Size_00 = (int)pcVar4 - (int)(param_2 + 1);
  if (0x7fffffff - _Size < _Size_00) {
                    /* WARNING: Subroutine does not return */
    FUN_004956c0();
  }
  if (0xf < (uint)param_3[5]) {
    local_c = (undefined4 *)*param_3;
  }
  uVar1 = _Size_00 + _Size;
  *param_1 = 0;
  uVar5 = 0xf;
  param_1[4] = 0;
  param_1[5] = 0;
  _Dst = param_1;
  if (0xf < uVar1) {
    uVar5 = uVar1 | 0xf;
    if (uVar5 < 0x80000000) {
      if (uVar5 < 0x16) {
        uVar5 = 0x16;
      }
    }
    else {
      uVar5 = 0x7fffffff;
    }
    uVar3 = -(uint)(0xfffffffe < uVar5) | uVar5 + 1;
    if (uVar3 < 0x1000) {
      if (uVar3 == 0) {
        _Dst = (undefined4 *)0x0;
      }
      else {
        _Dst = (undefined4 *)FUN_0059547c(uVar3);
      }
    }
    else {
      _Dst = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar3);
    }
    *param_1 = _Dst;
  }
  param_1[4] = uVar1;
  param_1[5] = uVar5;
  memcpy(_Dst,param_2,_Size_00);
  memcpy((void *)((int)_Dst + _Size_00),local_c,_Size);
  *(undefined1 *)((int)_Dst + uVar1) = 0;
  return param_1;
}


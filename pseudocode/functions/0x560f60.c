// rea decompile_all
// name: FUN_00560f60
// address: 0x560f60
// body: available
// range: 0x560f60-0x561070 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x56106c to 0x4956a0 FUN_004956a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00560f60(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  FILE *in_ECX;
  uint uVar6;
  FILE *local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  in_ECX->_ptr = (char *)0x0;
  in_ECX->_file = 0;
  in_ECX->_charbuf = 0;
  uVar1 = param_1[4];
  if (7 < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  local_c = in_ECX;
  if (uVar1 < 8) {
    iVar5 = param_1[1];
    pcVar4 = (char *)param_1[2];
    iVar3 = param_1[3];
    uVar6 = 7;
    in_ECX->_ptr = (char *)*param_1;
    in_ECX->_cnt = iVar5;
    in_ECX->_base = pcVar4;
    in_ECX->_flag = iVar3;
  }
  else {
    uVar6 = uVar1 | 7;
    if (0x7ffffffe < uVar6) {
      uVar6 = 0x7ffffffe;
    }
    if (0x7fffffff < uVar6 + 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004956a0();
    }
    uVar2 = (uVar6 + 1) * 2;
    if (uVar2 < 0x1000) {
      if (uVar2 == 0) {
        pcVar4 = (char *)0x0;
      }
      else {
        pcVar4 = (char *)FUN_0059547c(uVar2);
      }
    }
    else {
      pcVar4 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uVar2);
    }
    in_ECX->_ptr = pcVar4;
    memcpy(pcVar4,param_1,uVar1 * 2 + 2);
  }
  in_ECX->_file = uVar1;
  in_ECX->_charbuf = uVar6;
  in_ECX->_bufsiz = -1;
  in_ECX->_tmpfname = (char *)0xffffffff;
  in_ECX[1]._ptr = (char *)0x0;
  iVar5 = FUN_005610c0(&DAT_010b9a34,&local_c);
  if (iVar5 == 0) {
    FUN_005610f0(local_c);
    fclose(local_c);
  }
  return;
}


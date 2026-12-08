// rea decompile_all
// name: std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>
// address: 0x493ec0
// body: available
// range: 0x493ec0-0x493ef0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Library Function - Single Match
    void * __cdecl std::_Allocate_manually_vector_aligned<struct
   std::_Default_allocate_traits>(unsigned int)
   
   Library: Visual Studio 2019 Release */

void * __cdecl std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(uint param_1)

{
  int iVar1;
  void *pvVar2;
  void *extraout_EAX;
  undefined1 auStack_14 [8];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = auStack_14 + 0x10;
  if (param_1 + 0x23 <= param_1) {
    FUN_00494720();
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(auStack_14,(ThrowInfo *)&DAT_010d4a1c);
  }
  uStack_c = 0x493ed7;
  uStack_8 = (undefined1 *)(param_1 + 0x23);
  iVar1 = FUN_0059547c();
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00493eeb. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
    _invalid_parameter_noinfo_noreturn();
    return extraout_EAX;
  }
  pvVar2 = (void *)(iVar1 + 0x23U & 0xffffffe0);
  *(int *)((int)pvVar2 + -4) = iVar1;
  return pvVar2;
}


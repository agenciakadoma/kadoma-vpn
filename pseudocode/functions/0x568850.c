// rea decompile_all
// name: FUN_00568850
// address: 0x568850
// body: available
// range: 0x568850-0x5688f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5688f0 to 0x5688fb FUN_005688fb (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_00568850(uint param_1)

{
  undefined1 *puVar1;
  int in_ECX;
  undefined1 auStack_100 [148];
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  uint uStack_54;
  uint local_3c;
  undefined1 local_38 [16];
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b8050;
  local_10 = ExceptionList;
  uStack_54 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_54;
  if ((char)param_1 == *(char *)(in_ECX + 0x1fdd)) {
    return auStack_100;
  }
  puStack_58 = (undefined1 *)0x568897;
  ExceptionList = &local_10;
  local_18 = uStack_54;
  FUN_00568530();
  *(char *)(in_ECX + 0x1fdd) = (char)param_1;
  if ((DAT_011300c0 & 1) != 0) {
    local_28 = &local_3c;
    local_3c = param_1 & 0xff;
    puStack_58 = local_38;
    uStack_5c = 2;
    uStack_60 = 0;
    puStack_64 = &DAT_005eaef8;
    puStack_68 = &DAT_01112178;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    uStack_6c = 0x5688e1;
    FUN_0043ae20();
  }
  puStack_58 = (undefined1 *)param_1;
  local_8 = 0;
  uStack_5c = 0x5688f0;
  FUN_0057d8a0();
  puVar1 = (undefined1 *)FUN_005688fb();
  return puVar1;
}


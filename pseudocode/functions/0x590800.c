// rea decompile_all
// name: FUN_00590800
// address: 0x590800
// body: available
// range: 0x590800-0x5908e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1
FUN_00590800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int local_1c [4];
  int local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_1c + 6);
  piVar3 = local_1c;
  local_1c[0] = param_1;
  local_1c[1] = param_2;
  local_1c[2] = param_3;
  local_1c[3] = param_4;
  piVar2 = &DAT_010b9828;
  uVar4 = 0xc;
  while (*piVar3 == *piVar2) {
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) {
      return 0;
    }
  }
  if (2 < param_5) {
    return 0;
  }
  local_c = 0;
  FUN_00590900(&local_c,local_1c);
  LOCK();
  if (local_c == 0) {
    local_c = 0;
  }
  UNLOCK();
  if (local_c == 0) {
    FUN_0058fbc0();
    return 0;
  }
  LOCK();
  if (local_c == 0) {
    local_c = 0;
  }
  UNLOCK();
  FUN_005908f0(param_5);
  FUN_00590ba0();
  LOCK();
  if (local_c == 0) {
    local_c = 0;
  }
  UNLOCK();
  uVar1 = FUN_00590b40(local_c);
  FUN_0058fbc0();
  return uVar1;
}


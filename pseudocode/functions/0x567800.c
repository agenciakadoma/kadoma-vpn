// rea decompile_all
// name: FUN_00567800
// address: 0x567800
// body: available
// range: 0x567800-0x5678c4 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00567800(uint param_1,char param_2)

{
  uint *puVar1;
  int in_ECX;
  uint uStack_4c;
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
  puStack_c = &LAB_005b7eb0;
  local_10 = ExceptionList;
  uStack_4c = DAT_011299cc ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  if ((*(char *)(in_ECX + 0x1fc0) != (char)param_1) || (param_2 != '\0')) {
    local_18 = uStack_4c;
    puVar1 = &uStack_4c;
    if ((DAT_011300c0 & 1) != 0) {
      local_3c = param_1 & 0xff;
      local_28 = &local_3c;
      local_24 = 0;
      local_20 = 4;
      local_1c = 0;
      FUN_0043ae20(&DAT_01112178,&DAT_005eae78,0,2,local_38);
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    *(char *)(in_ECX + 0x1fc0) = (char)param_1;
    if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x84))(param_1);
    }
    local_8 = 0;
    FUN_0057d660(param_1);
  }
  ExceptionList = local_10;
  return;
}


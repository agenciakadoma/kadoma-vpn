// rea decompile_all
// name: FUN_00529f40
// address: 0x529f40
// body: available
// range: 0x529f40-0x52a01a inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00529f40(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_34;
  uint local_2c;
  int local_28 [4];
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_28 + 9);
  uVar3 = 0;
  uVar2 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  uVar4 = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_2c = FUN_0052c660(param_1,0,param_2);
  uVar1 = FUN_0052c660(param_3,0,param_4);
  local_34 = uVar1;
  do {
    if (local_2c < param_2) {
LAB_00529fbb:
      if (uVar2 <= uVar4) {
        uVar4 = 0;
        local_2c = FUN_0052a020(param_1,local_2c,param_2,local_28);
        uVar1 = local_34;
        uVar2 = local_28[3];
      }
    }
    else if (uVar2 <= uVar4) {
      if ((param_4 <= uVar1) && (local_c <= uVar3)) {
        return 0;
      }
      goto LAB_00529fbb;
    }
    if (local_c <= uVar3) {
      uVar3 = 0;
      uVar1 = FUN_0052a020(param_3,uVar1,param_4,&local_18);
      local_34 = uVar1;
    }
    if (local_28[uVar3 + 4] - local_28[uVar4] != 0) {
      return local_28[uVar3 + 4] - local_28[uVar4];
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + 1;
  } while( true );
}


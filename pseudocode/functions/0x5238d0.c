// rea decompile_all
// name: FUN_005238d0
// address: 0x5238d0
// body: available
// range: 0x5238d0-0x523a1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005238d0(short *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134;
  undefined4 local_130;
  byte local_12c [256];
  undefined4 local_2c;
  undefined4 local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_12c + 0x128);
  local_138 = param_4;
  local_134 = param_6;
  local_13c = param_3;
  local_130 = 0;
  local_12c[0] = 0;
  memset(local_12c + 1,0,0xff);
  local_2c = 0;
  uVar3 = 0;
  local_28 = param_5;
  local_24 = FUN_00523190;
  local_20 = FUN_00523570;
  local_1c = FUN_005233d0;
  local_18 = FUN_00523790;
  local_14 = FUN_005242c0;
  local_10 = FUN_00523160;
  local_c = 0;
  do {
    pcVar1 = strchr("\"&<>",uVar3 & 0xff);
    if (pcVar1 != (char *)0x0) {
      local_12c[uVar3] = local_12c[uVar3] | 1;
    }
    bVar2 = (byte)uVar3;
    if ((((bVar2 < 0x61) || (0x7a < bVar2)) && ((bVar2 < 0x41 || (0x5a < bVar2)))) &&
       ((bVar2 < 0x30 || (0x39 < bVar2)))) {
      pcVar1 = strchr("~-_.+!*(),%#@?=;:/,+$",uVar3 & 0xff);
      if (pcVar1 == (char *)0x0) {
        local_12c[uVar3] = local_12c[uVar3] | 2;
      }
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x100);
  if (((((param_6 & 4) != 0) && (2 < param_2)) && (*param_1 == -0x4411)) &&
     ((char)param_1[1] == -0x41)) {
    param_1 = (short *)((int)param_1 + 3);
    param_2 = param_2 - 3;
  }
  FUN_0052a4a0(param_1,param_2,&local_2c,&local_13c);
  return;
}


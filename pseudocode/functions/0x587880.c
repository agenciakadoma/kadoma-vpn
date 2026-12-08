// rea decompile_all
// name: FUN_00587880
// address: 0x587880
// body: available
// range: 0x587880-0x587a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00587880(int param_1)

{
  int iVar1;
  int in_ECX;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c [22];
  
  local_5c[0x15] = DAT_011299cc ^ (uint)(local_5c + 0x16);
  if (param_1 == 0) {
    return 0;
  }
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  local_5c[0xe] = 0;
  local_5c[0xf] = 0;
  local_5c[0x10] = 0;
  local_5c[0x11] = 0;
  local_5c[0x12] = 0;
  local_5c[0x13] = 0;
  local_5c[0x14] = 0;
  FUN_00531d70();
  iVar1 = FUN_004d6630(0x1327,local_5c + 0xb);
  if (iVar1 == 0) goto LAB_005879fb;
  local_5c[0] = 0;
  local_60 = 0;
  local_64 = 3;
  local_68 = 0;
  iVar1 = FUN_00587330(&DAT_01000318,local_5c);
  if (((((iVar1 == 0) || (iVar1 = FUN_004d6610(&DAT_01000319,&local_60), iVar1 == 0)) ||
       (iVar1 = FUN_004d6610(&DAT_0100031a,&local_64), iVar1 == 0)) ||
      ((iVar1 = FUN_004d6610(&DAT_0100031b,&local_68), iVar1 == 0 || (3 < local_5c[0])))) ||
     ((7 < local_60 || ((0x17 < local_64 && (0x3a < local_68)))))) goto LAB_005879fb;
  *(uint *)(in_ECX + 0xc) = local_60;
  *(int *)(in_ECX + 8) = local_5c[0];
  *(uint *)(in_ECX + 0x10) = local_64;
  *(uint *)(in_ECX + 0x14) = local_68;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  FUN_00531d70();
  iVar1 = FUN_004d6630(0x126e,local_5c + 1);
  if (iVar1 == 0) {
    FUN_005874d0();
LAB_005879dc:
    iVar1 = FUN_004dcbb0(0xd00039d,in_ECX + 0x288);
    if (iVar1 != 0) {
      FUN_00531de0();
      FUN_00531de0();
      return 1;
    }
  }
  else {
    iVar1 = FUN_00596c50(local_5c + 1);
    if (iVar1 != 0) goto LAB_005879dc;
  }
  FUN_00531de0();
LAB_005879fb:
  FUN_00531de0();
  return 0;
}


// rea decompile_all
// name: FUN_0055a6b0
// address: 0x55a6b0
// body: available
// range: 0x55a6b0-0x55a7c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_0055a6b0(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  u_short local_3c;
  u_short local_3a;
  u_short local_38;
  u_short local_36;
  u_short local_34;
  u_short local_32;
  u_short local_30;
  u_short local_2e;
  u_short local_2c;
  u_short uStack_2a;
  u_short uStack_28;
  u_short uStack_26;
  u_short uStack_24;
  u_short uStack_22;
  u_short uStack_20;
  u_short uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  if (param_1 == (char *)0x0) {
    return false;
  }
  local_c = 0;
  local_2c = 0;
  uStack_2a = 0;
  uStack_28 = 0;
  uStack_26 = 0;
  uStack_24 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  cVar1 = FUN_0055c5a0(param_1,(int)pcVar2 - (int)(param_1 + 1),&local_2c);
  if (cVar1 == '\0') {
    SetLastError(0x1e7);
    return false;
  }
  if ((local_c & 8) == 0) {
    local_3c = ntohs(local_2c);
    local_3a = ntohs(uStack_2a);
    local_38 = ntohs(uStack_28);
    local_36 = ntohs(uStack_26);
    local_34 = ntohs(uStack_24);
    local_32 = ntohs(uStack_22);
    local_30 = ntohs(uStack_20);
    local_2e = ntohs(uStack_1e);
    iVar3 = FUN_0055a8f0(&local_3c,param_2);
  }
  else {
    iVar3 = FUN_0055a860(CONCAT22(local_2c,uStack_2a),param_2);
  }
  return iVar3 != 0;
}


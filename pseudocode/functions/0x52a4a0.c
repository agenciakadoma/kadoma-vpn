// rea decompile_all
// name: FUN_0052a4a0
// address: 0x52a4a0
// body: available
// range: 0x52a4a0-0x52a625 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0052a4a0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_218;
  int local_214;
  int local_210;
  uint uStack_20c;
  int iStack_208;
  int iStack_204;
  int local_200;
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  void *local_1e4;
  void *local_1c8;
  undefined4 auStack_bc [27];
  undefined4 local_50;
  undefined4 local_4c;
  void *local_38;
  void *local_28;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(auStack_bc + 0x2e);
  if (*param_3 != 0) {
    if ((code *)param_3[7] != (code *)0x0) {
      (*(code *)param_3[7])("Unsupported abi_version.",param_4);
    }
    return 0xffffffff;
  }
  memset(&local_1e8,0,0x1cc);
  local_210 = *param_3;
  uStack_20c = param_3[1];
  iStack_208 = param_3[2];
  iStack_204 = param_3[3];
  local_218 = param_1;
  local_1f0 = param_3[8];
  local_214 = param_2;
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  local_1ec = param_4;
  local_200 = param_3[4];
  iStack_1fc = param_3[5];
  iStack_1f8 = param_3[6];
  iStack_1f4 = param_3[7];
  local_1c = 4;
  if ((uStack_20c & 0x10) != 0) {
    local_1c = 0xffffffff;
  }
  FUN_00526230(&local_218);
  if ((param_2 == 0) ||
     ((cVar1 = *(char *)(param_2 + -1 + param_1), cVar1 != '\r' && (cVar1 != '\n')))) {
    local_1e8 = 0;
  }
  else {
    local_1e8 = 1;
  }
  iVar2 = 0;
  do {
    auStack_bc[iVar2 * 2] = 0xffffffff;
    auStack_bc[iVar2 * 2 + 1] = 0xffffffff;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xd);
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  uVar3 = FUN_0052a8b0(&local_218);
  FUN_00527b10(&local_218);
  FUN_00527aa0(&local_218);
  free(local_1e4);
  free(local_1c8);
  free(local_38);
  free(local_28);
  return uVar3;
}


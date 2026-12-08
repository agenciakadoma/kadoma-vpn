// rea decompile_all
// name: FUN_0058b940
// address: 0x58b940
// body: available
// range: 0x58b940-0x58ba87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0058b940(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_238 [128];
  uint local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 local_10;
  uint local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_238 + 0x8d);
  iVar2 = FUN_00532ab0();
  if (iVar2 != 0x135e) {
    return 0;
  }
  puVar3 = (uint *)FUN_00451820(param_2);
  if (*puVar3 < 0x3b) {
    in_ECX[0x80] = 0;
    return 1;
  }
  memset(local_238,0,0x200);
  FUN_004c25c0(local_238,0x20);
  local_10 = 0;
  local_38 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_00531d70();
  iVar2 = FUN_004d6630(0x135d,&local_30);
  uVar4 = 0;
  if (iVar2 == 0) {
LAB_0058ba5c:
    puVar5 = local_238;
    for (iVar2 = 0x82; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_ECX = *puVar5;
      puVar5 = puVar5 + 1;
      in_ECX = in_ECX + 1;
    }
    FUN_00531de0();
    return 1;
  }
  while (uVar4 < 0x20) {
    local_38 = uVar4 + 1;
    cVar1 = FUN_0058b8a0(&local_30);
    if (cVar1 == '\0') break;
    iVar2 = FUN_00532280(0x135d,&local_30);
    if (iVar2 == 0) goto LAB_0058ba5c;
    uVar4 = local_38;
  }
  FUN_00531de0();
  return 0;
}


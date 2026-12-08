// rea decompile_all
// name: FUN_0044e360
// address: 0x44e360
// body: available
// range: 0x44e360-0x44e45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_0044e360(uint *param_1,uint param_2,int param_3,undefined1 param_4,undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint local_10;
  uint uStack_c;
  undefined4 local_8;
  
  uVar2 = param_5;
  uVar1 = param_4;
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  cVar3 = FUN_004737d0();
  uVar5 = param_3;
  uVar8 = param_2;
  if (cVar3 != '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  uVar7 = 0;
  if (*(int *)(*(int *)(in_ECX + 0x20) + 0x18) != 0) {
    uVar7 = (param_2 >> 0x1f | param_3 << 1) ^ *(uint *)(*(int *)(in_ECX + 0x20) + 0x1c) ^ param_2;
  }
  piVar4 = (int *)FUN_0044d440(&param_2,uVar7);
  if (*piVar4 != *(int *)(in_ECX + 0x20)) {
    FUN_0044e460(&local_10,uVar8,uVar5);
    if (local_10 != 0 || uStack_c != 0) {
      uVar5 = uStack_c;
      uVar8 = local_10;
    }
  }
  piVar4 = (int *)FUN_00472f00(&local_10,uVar8,uVar5,uVar1,uVar2);
  if (*piVar4 == 0 && piVar4[1] == 0) {
    uStack_c = 0;
    local_10 = 0;
  }
  else {
    puVar6 = (uint *)FUN_0044fec0(&local_10,*piVar4,piVar4[1]);
    local_10 = *puVar6;
    uStack_c = puVar6[1];
  }
  *param_1 = local_10;
  param_1[1] = uStack_c;
  return param_1;
}


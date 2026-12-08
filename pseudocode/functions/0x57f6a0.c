// rea decompile_all
// name: FUN_0057f6a0
// address: 0x57f6a0
// body: available
// range: 0x57f6a0-0x57f7f0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057f6a0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  uint uStack_98;
  undefined1 local_88 [8];
  undefined1 local_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005bc650;
  local_10 = ExceptionList;
  uStack_98 = DAT_011299cc ^ (uint)(local_68 + 100);
  local_14 = (undefined1 *)&uStack_98;
  ExceptionList = &local_10;
  local_18 = uStack_98;
  cVar1 = FUN_0056ddb0();
  if ((cVar1 != '\0') && ((DAT_011300c0 & 1) != 0)) {
    local_6c = param_1;
    puVar2 = (undefined4 *)FUN_0057ef60(local_88,1);
    local_7c = *puVar2;
    local_78 = puVar2[1];
    puVar2 = (undefined4 *)FUN_0056bfe0();
    local_54 = 0;
    local_50 = 4;
    local_4c = 0;
    local_74 = *puVar2;
    local_70 = puVar2[1];
    local_58 = local_80;
    local_48 = &local_74;
    local_38 = &local_7c;
    local_28 = &local_6c;
    local_44 = 0;
    local_40 = 8;
    local_3c = 0;
    local_34 = 0;
    local_30 = 8;
    local_2c = 0;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    FUN_0043ae20(&DAT_01112178,&DAT_005eb0f0,0,5,local_68);
  }
  FUN_00591a10(param_1);
  if (*(int **)(in_ECX + 500) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 500) + 0x1c))();
  }
  local_8 = 0;
  FUN_00581f80();
  ExceptionList = local_10;
  return;
}


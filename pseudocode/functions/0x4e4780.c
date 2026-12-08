// rea decompile_all
// name: FUN_004e4780
// address: 0x4e4780
// body: available
// range: 0x4e4780-0x4e4964 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e4780(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  QListData *this;
  undefined *puStack_b8;
  undefined4 local_b4;
  undefined *local_b0;
  undefined4 *puStack_ac;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined *local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined *local_70;
  int local_6c;
  undefined1 local_68 [16];
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_68 + 100);
  local_90 = 0;
  if (param_3 != 0) {
    puStack_ac = &local_74;
    local_b0 = (undefined *)0x4e47bd;
    FUN_004db040();
    local_b0 = (undefined *)0x4e47c4;
    FUN_00569c10();
    puStack_ac = (undefined4 *)0x4e47cb;
    FUN_004db040();
    puStack_ac = (undefined4 *)0x4e47d2;
    local_6c = FUN_00569a10();
    if (local_6c == 3) {
      puStack_ac = &local_84;
      local_b0 = (undefined *)0x4e47e5;
      puVar4 = (undefined4 *)FUN_0058ae60();
    }
    else {
      puStack_ac = (undefined4 *)0x4e47ee;
      FUN_004db040();
      puStack_ac = (undefined4 *)0x4e47f5;
      puVar4 = (undefined4 *)FUN_005699a0();
    }
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    if (((byte)DAT_0112dc40 & 1) == 0) {
      iVar3 = local_6c;
    }
    else {
      puStack_ac = &local_90;
      local_b0 = (undefined *)0x4e4821;
      this = (QListData *)FUN_0058afa0();
      puStack_ac = (undefined4 *)0x4e482e;
      local_78 = QListData::size(this);
      iVar3 = local_6c;
      local_6c = param_1;
      local_58 = &local_6c;
      local_48 = &local_8c;
      local_38 = &local_78;
      local_28 = &local_84;
      local_18 = &local_7c;
      puStack_ac = (undefined4 *)local_68;
      local_b0 = (undefined *)0x6;
      local_b4 = 0;
      puStack_b8 = &DAT_005e7d88;
      local_7c = iVar3;
      local_84 = local_74;
      local_80 = local_70;
      local_54 = 0;
      local_50 = 4;
      local_4c = 0;
      local_44 = 0;
      local_40 = 8;
      local_3c = 0;
      local_34 = 0;
      local_30 = 4;
      local_2c = 0;
      local_24 = 0;
      local_20 = 8;
      local_1c = 0;
      local_14 = 0;
      local_10 = 4;
      local_c = 0;
      local_8c = uVar1;
      local_88 = uVar2;
      FUN_0043ae20(&DAT_01112030);
      puStack_ac = (undefined4 *)0x4e4917;
      FUN_0044bb70();
    }
    puStack_b8 = local_70;
    local_b0 = local_70;
    local_b4 = local_74;
    puStack_ac = (undefined4 *)iVar3;
    FUN_0058afa0(&puStack_b8);
    FUN_0051e390(uVar1,uVar2);
  }
  return;
}


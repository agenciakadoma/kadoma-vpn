// rea decompile_all
// name: FUN_005814e0
// address: 0x5814e0
// body: available
// range: 0x5814e0-0x58188d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005814e0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5,wchar_t *param_6,undefined1 param_7,undefined1 param_8,
                 undefined4 param_9,undefined1 param_10,undefined4 param_11,undefined1 param_12,
                 wchar_t *param_13,undefined1 param_14,char *param_15,char *param_16,
                 undefined1 param_17,undefined1 param_18,undefined1 param_19,undefined1 param_20,
                 undefined1 param_21,wchar_t *param_22,wchar_t *param_23)

{
  char cVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  undefined1 local_138 [16];
  undefined1 *local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 *local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  wchar_t *local_108;
  undefined4 local_104;
  int local_100;
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  wchar_t *local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  char *local_98;
  undefined4 local_94;
  char *local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 local_84;
  char *local_80;
  undefined4 local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  wchar_t *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  wchar_t *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_128 = &param_3;
  local_118 = &param_4;
  local_124 = 0;
  local_120 = 4;
  local_11c = 0;
  local_114 = 0;
  local_110 = 8;
  local_10c = 0;
  if (param_6 == (wchar_t *)0x0) {
    local_100 = 10;
  }
  else {
    pwVar3 = param_6;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    local_100 = ((int)pwVar3 - (int)(param_6 + 1) >> 1) * 2 + 2;
  }
  local_104 = 0;
  local_fc = 0;
  local_108 = L"NULL";
  if (param_6 != (wchar_t *)0x0) {
    local_108 = param_6;
  }
  local_f4 = 0;
  local_f8 = &param_7;
  local_e8 = &param_8;
  local_d8 = &param_10;
  local_c8 = &param_12;
  local_f0 = 4;
  local_ec = 0;
  local_e4 = 0;
  local_e0 = 8;
  local_dc = 0;
  local_d4 = 0;
  local_d0 = 8;
  local_cc = 0;
  local_c4 = 0;
  local_c0 = 4;
  local_bc = 0;
  if (param_13 == (wchar_t *)0x0) {
    local_b0 = 10;
  }
  else {
    pwVar3 = param_13;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    local_b0 = ((int)pwVar3 - (int)(param_13 + 1) >> 1) * 2 + 2;
  }
  local_b4 = 0;
  local_b8 = L"NULL";
  if (param_13 != (wchar_t *)0x0) {
    local_b8 = param_13;
  }
  local_ac = 0;
  local_a8 = &param_14;
  local_a4 = 0;
  local_a0 = 4;
  local_9c = 0;
  if (param_15 == (char *)0x0) {
    local_90 = (char *)0x5;
  }
  else {
    local_90 = param_15;
    do {
      cVar1 = *local_90;
      local_90 = local_90 + 1;
    } while (cVar1 != '\0');
    local_90 = local_90 + (1 - (int)(param_15 + 1));
  }
  local_94 = 0;
  local_8c = 0;
  local_98 = "NULL";
  if (param_15 != (char *)0x0) {
    local_98 = param_15;
  }
  if (param_16 == (char *)0x0) {
    local_80 = (char *)0x5;
  }
  else {
    local_80 = param_16;
    do {
      cVar1 = *local_80;
      local_80 = local_80 + 1;
    } while (cVar1 != '\0');
    local_80 = local_80 + (1 - (int)(param_16 + 1));
  }
  local_78 = &param_17;
  local_84 = 0;
  local_68 = &param_18;
  local_88 = "NULL";
  if (param_16 != (char *)0x0) {
    local_88 = param_16;
  }
  local_58 = &param_19;
  local_48 = &param_20;
  local_38 = &param_21;
  local_7c = 0;
  local_74 = 0;
  local_70 = 4;
  local_6c = 0;
  local_64 = 0;
  local_60 = 4;
  local_5c = 0;
  local_54 = 0;
  local_50 = 4;
  local_4c = 0;
  local_44 = 0;
  local_40 = 4;
  local_3c = 0;
  local_34 = 0;
  local_30 = 4;
  local_2c = 0;
  if (param_22 == (wchar_t *)0x0) {
    local_20 = 10;
  }
  else {
    pwVar3 = param_22;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    local_20 = ((int)pwVar3 - (int)(param_22 + 1) >> 1) * 2 + 2;
  }
  local_24 = 0;
  local_28 = L"NULL";
  if (param_22 != (wchar_t *)0x0) {
    local_28 = param_22;
  }
  local_1c = 0;
  if (param_23 == (wchar_t *)0x0) {
    local_10 = 10;
  }
  else {
    pwVar3 = param_23;
    do {
      wVar2 = *pwVar3;
      pwVar3 = pwVar3 + 1;
    } while (wVar2 != L'\0');
    local_10 = ((int)pwVar3 - (int)(param_23 + 1) >> 1) * 2 + 2;
  }
  local_14 = 0;
  local_18 = L"NULL";
  if (param_23 != (wchar_t *)0x0) {
    local_18 = param_23;
  }
  local_c = 0;
  FUN_0043ae20(param_1,param_2,0,0x13,local_138);
  return;
}


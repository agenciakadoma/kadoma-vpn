// rea decompile_all
// name: FUN_00505b50
// address: 0x505b50
// body: available
// range: 0x505b50-0x505d65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00505b50(undefined4 param_1)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int in_ECX;
  wchar_t *pwVar6;
  int local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74 [16];
  wchar_t *local_64;
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b30d7;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_74 + 0x70);
  ExceptionList = &local_10;
  bVar3 = false;
  bVar2 = false;
  if (((byte)DAT_0112dc40 & 1) != 0) {
    pwVar4 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x60));
    local_8 = 0;
    pwVar5 = (wchar_t *)QString::toStdWString((QString *)(in_ECX + 0x54));
    bVar3 = true;
    bVar2 = true;
    if (7 < *(uint *)(pwVar4 + 10)) {
      pwVar4 = *(wchar_t **)pwVar4;
    }
    if (7 < *(uint *)(pwVar5 + 10)) {
      pwVar5 = *(wchar_t **)pwVar5;
    }
    local_80 = *(undefined4 *)(in_ECX + 0x5c);
    local_7c = param_1;
    local_78 = *(undefined4 *)(in_ECX + 0x6c);
    local_84 = *(undefined4 *)(in_ECX + 0x58);
    if (pwVar5 == (wchar_t *)0x0) {
      local_88 = 10;
    }
    else {
      pwVar6 = pwVar5;
      do {
        wVar1 = *pwVar6;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
      local_88 = ((int)pwVar6 - (int)(pwVar5 + 1) >> 1) * 2 + 2;
    }
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_64 = L"NULL";
    if (pwVar5 != (wchar_t *)0x0) {
      local_64 = pwVar5;
    }
    local_4c = 8;
    local_5c = local_88;
    local_54 = &local_84;
    local_48 = 0;
    if (pwVar4 == (wchar_t *)0x0) {
      local_3c = 10;
    }
    else {
      pwVar5 = pwVar4;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      local_3c = ((int)pwVar5 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
    }
    local_34 = &local_78;
    local_40 = 0;
    local_44 = L"NULL";
    if (pwVar4 != (wchar_t *)0x0) {
      local_44 = pwVar4;
    }
    local_24 = &local_7c;
    local_38 = 0;
    local_30 = 0;
    local_2c = 4;
    local_28 = 0;
    local_20 = 0;
    local_1c = 4;
    local_18 = 0;
    FUN_0043ae20(&DAT_01112030,&DAT_005ea198,0,6,local_74);
  }
  if (bVar2) {
    FUN_0043bd90();
  }
  local_8 = 0xffffffff;
  if (bVar3) {
    FUN_0043bd90();
  }
  *(undefined4 *)(in_ECX + 0x6c) = param_1;
  FUN_00507010(0);
  FUN_00507500();
  ExceptionList = local_10;
  return;
}


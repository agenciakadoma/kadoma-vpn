// rea decompile_all
// name: FUN_0056f980
// address: 0x56f980
// body: available
// range: 0x56f980-0x56fb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056f980(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  wchar_t wVar1;
  char cVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  undefined1 local_b0 [4];
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  undefined1 local_78 [16];
  undefined1 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  wchar_t *local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_78 + 0x74);
  local_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  FUN_0052e7b0();
  cVar2 = FUN_0056ee50(&local_9c);
  if (cVar2 != '\0') {
    FUN_0056ee80(local_ac);
    if ((DAT_011300c0 & 1) != 0) {
      local_88 = param_6;
      local_8c = param_5;
      local_80 = param_2;
      local_7c = param_4;
      local_84 = param_1;
      pwVar3 = (wchar_t *)thunk_FUN_0052ef80();
      local_64 = 0;
      local_68 = local_b0;
      local_58 = local_ac;
      local_60 = 4;
      local_5c = 0;
      local_54 = 0;
      local_50 = 0x10;
      local_4c = 0;
      if (pwVar3 == (wchar_t *)0x0) {
        local_40 = 10;
      }
      else {
        pwVar4 = pwVar3;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        local_40 = ((int)pwVar4 - (int)(pwVar3 + 1) >> 1) * 2 + 2;
      }
      local_44 = 0;
      local_48 = L"NULL";
      if (pwVar3 != (wchar_t *)0x0) {
        local_48 = pwVar3;
      }
      local_3c = 0;
      local_38 = &local_84;
      local_28 = &local_7c;
      local_18 = &local_8c;
      local_34 = 0;
      local_30 = 8;
      local_2c = 0;
      local_24 = 0;
      local_20 = 4;
      local_1c = 0;
      local_14 = 0;
      local_10 = 8;
      local_c = 0;
      FUN_0043ae20(&DAT_01112178,&DAT_005eacf8,0,7,local_78);
    }
  }
  FUN_0052e7d0();
  if ((param_3 == 0) && ((param_4 == 1 || (param_4 == 2)))) {
    FUN_0058e260();
  }
  return;
}


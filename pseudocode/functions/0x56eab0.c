// rea decompile_all
// name: FUN_0056eab0
// address: 0x56eab0
// body: available
// range: 0x56eab0-0x56ed73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056eab0(void)

{
  wchar_t wVar1;
  char cVar2;
  undefined4 *puVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int in_ECX;
  undefined1 local_11c [8];
  undefined1 local_114 [4];
  undefined1 local_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint local_f0 [3];
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_dc;
  undefined4 local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  wchar_t *local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  uint *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  uint *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  FUN_0052e7b0();
  cVar2 = FUN_0056ee50(&local_100);
  if (cVar2 != '\0') {
    FUN_0056ee80(local_110);
    if ((DAT_011300c0 & 1) != 0) {
      local_e0 = FUN_0058e240();
      local_f0[0] = (uint)*(byte *)(in_ECX + 0x70);
      local_f0[1] = 0;
      puVar3 = (undefined4 *)FUN_00568d00(local_11c);
      local_f0[2] = *puVar3;
      local_e4 = puVar3[1];
      local_dc = (uint)(*(char *)(in_ECX + 0x6f) == '\0');
      local_d8 = FUN_0056fe50();
      local_d4 = FUN_0056eeb0();
      local_d4 = local_d4 & 0xff;
      local_d0 = FUN_0056eea0();
      local_d0 = local_d0 & 0xff;
      local_cc = FUN_0056ed80();
      local_cc = local_cc & 0xff;
      pwVar4 = (wchar_t *)thunk_FUN_0052ef80();
      local_b4 = 0;
      local_b8 = local_114;
      local_a8 = local_110;
      local_b0 = 4;
      local_ac = 0;
      local_a4 = 0;
      local_a0 = 0x10;
      local_9c = 0;
      if (pwVar4 == (wchar_t *)0x0) {
        local_90 = 10;
      }
      else {
        pwVar5 = pwVar4;
        do {
          wVar1 = *pwVar5;
          pwVar5 = pwVar5 + 1;
        } while (wVar1 != L'\0');
        local_90 = ((int)pwVar5 - (int)(pwVar4 + 1) >> 1) * 2 + 2;
      }
      local_94 = 0;
      local_98 = L"NULL";
      if (pwVar4 != (wchar_t *)0x0) {
        local_98 = pwVar4;
      }
      local_8c = 0;
      local_88 = &local_cc;
      local_78 = &local_d0;
      local_68 = &local_d4;
      local_58 = &local_d8;
      local_48 = &local_dc;
      local_38 = local_f0 + 2;
      local_28 = local_f0;
      local_18 = &local_e0;
      local_84 = 0;
      local_80 = 4;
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
      local_30 = 8;
      local_2c = 0;
      local_24 = 0;
      local_20 = 8;
      local_1c = 0;
      local_14 = 0;
      local_10 = 4;
      local_c = 0;
      FUN_0043ae20(&DAT_01112178,&DAT_005eb210,0,0xc,local_c8);
    }
  }
  FUN_0052e7d0();
  return;
}


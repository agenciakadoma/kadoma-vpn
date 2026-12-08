// rea decompile_all
// name: FUN_0057eb90
// address: 0x57eb90
// body: available
// range: 0x57eb90-0x57ee6c inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057eb90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  wchar_t wVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  int in_ECX;
  undefined1 local_f8 [8];
  undefined4 *local_f0;
  undefined1 local_ec [4];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 *local_58;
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
  wchar_t *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_f0 = param_1;
  iVar5 = 0;
  LOCK();
  iVar1 = param_1[0x11];
  if (iVar1 == 0) {
    param_1[0x11] = 0;
  }
  else {
    iVar5 = iVar1;
  }
  UNLOCK();
  cVar4 = FUN_0056ddb0();
  if ((cVar4 != '\0') && ((DAT_011300c0 & 1) != 0)) {
    if (iVar5 == 0) {
      pwVar6 = L"";
    }
    else {
      pwVar6 = (wchar_t *)thunk_FUN_0052ef80();
    }
    puVar7 = (undefined4 *)FUN_004669f0(local_f0 + 8);
    uVar3 = *puVar7;
    puVar7 = (undefined4 *)FUN_00451820(local_f0 + 7);
    local_c8 = *puVar7;
    local_c4 = local_f0[0xe];
    local_c0 = param_2;
    local_bc = local_f0[9];
    local_e8 = *local_f0;
    local_e4 = local_f0[1];
    local_cc = uVar3;
    puVar7 = (undefined4 *)FUN_0057f220(local_f8,0);
    local_e0 = *puVar7;
    local_dc = puVar7[1];
    puVar7 = (undefined4 *)FUN_0056bfe0();
    local_a4 = 0;
    local_a0 = 4;
    local_9c = 0;
    local_d8 = *puVar7;
    local_d4 = puVar7[1];
    local_a8 = local_ec;
    local_98 = &local_d8;
    local_88 = &local_e0;
    local_78 = &local_e8;
    local_68 = &local_bc;
    local_58 = &local_c0;
    local_48 = &local_c4;
    local_38 = &local_c8;
    local_94 = 0;
    local_90 = 8;
    local_8c = 0;
    local_84 = 0;
    local_80 = 8;
    local_7c = 0;
    local_74 = 0;
    local_70 = 8;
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
    local_28 = &local_cc;
    local_34 = 0;
    local_30 = 4;
    local_2c = 0;
    local_24 = 0;
    local_20 = 4;
    local_1c = 0;
    if (pwVar6 == (wchar_t *)0x0) {
      local_10 = 10;
    }
    else {
      pwVar8 = pwVar6;
      do {
        wVar2 = *pwVar8;
        pwVar8 = pwVar8 + 1;
      } while (wVar2 != L'\0');
      local_10 = ((int)pwVar8 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
    }
    local_14 = 0;
    local_18 = L"NULL";
    if (pwVar6 != (wchar_t *)0x0) {
      local_18 = pwVar6;
    }
    local_c = 0;
    FUN_0043ae20(&DAT_01112178,&DAT_005eb0e0,0,0xb,local_b8);
  }
  FUN_0057fec0(1,0xe,0);
  FUN_005917f0(local_f0,param_2);
  if (*(int **)(in_ECX + 500) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 500) + 8))();
  }
  return;
}


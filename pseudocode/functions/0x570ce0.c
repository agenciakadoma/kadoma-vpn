// rea decompile_all
// name: FUN_00570ce0
// address: 0x570ce0
// body: available
// range: 0x570ce0-0x570f54 inclusive
// range: 0x570f5b-0x57105a inclusive
// range: 0x571061-0x571080 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_00570ce0(byte param_1)

{
  wchar_t wVar1;
  short sVar2;
  char cVar3;
  short **ppsVar4;
  undefined1 *puVar5;
  short *in_ECX;
  short **ppsVar6;
  undefined1 auStack_100 [72];
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  short ***pppsStack_a4;
  uint uStack_a0;
  short *local_90;
  short *local_8c;
  short *local_88 [4];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  short **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  short **local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  short **local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  short **local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ba840;
  local_10 = ExceptionList;
  uStack_a0 = DAT_011299cc ^ (uint)(local_68 + 100);
  local_14 = (undefined1 *)&uStack_a0;
  ExceptionList = &local_10;
  if (param_1 == *(byte *)((int)in_ECX + 0x6f)) {
    puVar5 = auStack_100;
  }
  else {
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    pppsStack_a4 = (short ***)0x570d2e;
    local_18 = uStack_a0;
    FUN_0052e7b0();
    pppsStack_a4 = (short ***)&local_78;
    uStack_a8 = 0x570d39;
    cVar3 = FUN_0056ee50();
    if (cVar3 != '\0') {
      pppsStack_a4 = (short ***)local_88;
      uStack_a8 = 0x570d4f;
      FUN_0056ee80();
      if ((DAT_011300c0 & 1) != 0) {
        local_90 = (short *)(uint)param_1;
        pppsStack_a4 = (short ***)0x570d6e;
        ppsVar4 = (short **)thunk_FUN_0052ef80();
        local_54 = 0;
        local_58 = &local_8c;
        local_48 = local_88;
        local_50 = 4;
        local_4c = 0;
        local_44 = 0;
        local_40 = 0x10;
        local_3c = 0;
        if (ppsVar4 == (short **)0x0) {
          local_30 = 10;
        }
        else {
          ppsVar6 = ppsVar4;
          do {
            wVar1 = *(wchar_t *)ppsVar6;
            ppsVar6 = (short **)((int)ppsVar6 + 2);
          } while (wVar1 != L'\0');
          local_30 = ((int)ppsVar6 - (int)((int)ppsVar4 + 2) >> 1) * 2 + 2;
        }
        local_34 = 0;
        local_2c = 0;
        local_38 = (short **)L"NULL";
        if (ppsVar4 != (short **)0x0) {
          local_38 = ppsVar4;
        }
        local_24 = 0;
        local_28 = &local_90;
        pppsStack_a4 = (short ***)local_68;
        uStack_a8 = 5;
        uStack_ac = 0;
        puStack_b0 = &DAT_005ead48;
        puStack_b4 = &DAT_01112178;
        local_20 = 4;
        local_1c = 0;
        uStack_b8 = 0x570e32;
        local_8c = in_ECX;
        FUN_0043ae20();
      }
    }
    pppsStack_a4 = (short ***)0x570e41;
    FUN_0052e7d0();
    *(byte *)((int)in_ECX + 0x6f) = param_1;
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    if (param_1 == 0) {
      pppsStack_a4 = (short ***)0x570f60;
      FUN_0052e7b0();
      pppsStack_a4 = (short ***)&local_78;
      uStack_a8 = 0x570f6b;
      cVar3 = FUN_0056ee50();
      if (cVar3 != '\0') {
        pppsStack_a4 = (short ***)local_88;
        uStack_a8 = 0x570f81;
        FUN_0056ee80();
        if ((DAT_011300c0 & 1) != 0) {
          pppsStack_a4 = (short ***)0x570f96;
          ppsVar4 = (short **)thunk_FUN_0052ef80();
          local_44 = 0;
          local_48 = &local_90;
          local_38 = local_88;
          local_40 = 4;
          local_3c = 0;
          local_34 = 0;
          local_30 = 0x10;
          local_2c = 0;
          if (ppsVar4 == (short **)0x0) {
            local_20 = 10;
          }
          else {
            local_8c = (short *)((int)ppsVar4 + 2);
            ppsVar6 = ppsVar4;
            do {
              sVar2 = *(short *)ppsVar6;
              ppsVar6 = (short **)((int)ppsVar6 + 2);
            } while (sVar2 != 0);
            local_20 = ((int)ppsVar6 - (int)local_8c >> 1) * 2 + 2;
          }
          pppsStack_a4 = &local_58;
          local_24 = 0;
          uStack_a8 = 4;
          uStack_ac = 0;
          puStack_b0 = &DAT_005eaca8;
          local_28 = (short **)L"NULL";
          if (ppsVar4 != (short **)0x0) {
            local_28 = ppsVar4;
          }
          local_1c = 0;
          puStack_b4 = &DAT_01112178;
          uStack_b8 = 0x571041;
          local_90 = in_ECX;
          FUN_0043ae20();
        }
      }
      pppsStack_a4 = (short ***)0x571049;
      FUN_0052e7d0();
      local_8 = 2;
      pppsStack_a4 = (short ***)0x571057;
      FUN_00571610();
      puVar5 = (undefined1 *)0x1;
    }
    else {
      pppsStack_a4 = (short ***)0x570e5e;
      FUN_0052e7b0();
      pppsStack_a4 = (short ***)&local_78;
      uStack_a8 = 0x570e69;
      cVar3 = FUN_0056ee50();
      if (cVar3 != '\0') {
        pppsStack_a4 = (short ***)local_88;
        uStack_a8 = 0x570e7f;
        FUN_0056ee80();
        if ((DAT_011300c0 & 1) != 0) {
          pppsStack_a4 = (short ***)0x570e94;
          ppsVar4 = (short **)thunk_FUN_0052ef80();
          local_44 = 0;
          local_48 = &local_90;
          local_38 = local_88;
          local_40 = 4;
          local_3c = 0;
          local_34 = 0;
          local_30 = 0x10;
          local_2c = 0;
          if (ppsVar4 == (short **)0x0) {
            local_20 = 10;
          }
          else {
            local_8c = (short *)((int)ppsVar4 + 2);
            ppsVar6 = ppsVar4;
            do {
              sVar2 = *(short *)ppsVar6;
              ppsVar6 = (short **)((int)ppsVar6 + 2);
            } while (sVar2 != 0);
            local_20 = ((int)ppsVar6 - (int)local_8c >> 1) * 2 + 2;
          }
          pppsStack_a4 = &local_58;
          local_24 = 0;
          uStack_a8 = 4;
          uStack_ac = 0;
          puStack_b0 = &DAT_005eac98;
          local_28 = (short **)L"NULL";
          if (ppsVar4 != (short **)0x0) {
            local_28 = ppsVar4;
          }
          local_1c = 0;
          puStack_b4 = &DAT_01112178;
          uStack_b8 = 0x570f38;
          local_90 = in_ECX;
          FUN_0043ae20();
        }
      }
      pppsStack_a4 = (short ***)0x570f40;
      FUN_0052e7d0();
      local_8 = 0;
      pppsStack_a4 = (short ***)0x570f4e;
      FUN_005715f0();
      puVar5 = (undefined1 *)0x1;
    }
  }
  ExceptionList = local_10;
  return puVar5;
}


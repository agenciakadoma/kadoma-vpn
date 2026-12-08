// rea decompile_all
// name: FUN_00567490
// address: 0x567490
// body: available
// range: 0x567490-0x5675ef inclusive
// range: 0x5675fe-0x567638 inclusive
// range: 0x56763f-0x56765e inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5675ea to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00567490(undefined1 *param_1,char param_2)

{
  wchar_t wVar1;
  char extraout_AL;
  char extraout_AL_00;
  uint3 extraout_var;
  int iVar2;
  uint3 uVar4;
  uint3 extraout_var_00;
  wchar_t *pwVar3;
  uint3 extraout_var_01;
  wchar_t *in_ECX;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  undefined1 **ppuVar7;
  bool bVar8;
  uint uStack_70;
  undefined1 *local_60 [4];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  wchar_t *local_40;
  char local_39;
  undefined1 local_38 [16];
  wchar_t *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b7e50;
  local_10 = ExceptionList;
  uStack_70 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_70;
  ExceptionList = &local_10;
  bVar8 = false;
  local_44 = param_1;
  local_48 = 0;
  local_40 = in_ECX;
  local_18 = uStack_70;
  FUN_0052dfb0();
  uVar4 = extraout_var;
  if (extraout_AL == '\0') {
    pwVar3 = in_ECX + 0xfde;
    iVar2 = 0;
    LOCK();
    if (*(int *)pwVar3 == 0) {
      pwVar3[0] = L'\0';
      pwVar3[1] = L'\0';
    }
    else {
      iVar2 = *(int *)pwVar3;
    }
    UNLOCK();
    uVar4 = (uint3)((uint)iVar2 >> 8);
    if (iVar2 != 0) {
      local_39 = '\x01';
      LOCK();
      if (*(int *)pwVar3 == 0) {
        pwVar3[0] = L'\0';
        pwVar3[1] = L'\0';
      }
      UNLOCK();
      ppuVar7 = (undefined1 **)&local_39;
      puVar6 = param_1;
      FUN_0057fdd0(param_1,ppuVar7);
      uVar4 = extraout_var_00;
      if (extraout_AL_00 != '\0') {
        if ((local_39 != '\0') || (param_2 != '\0')) {
          local_8 = 0;
          if ((DAT_011300c0 & 1) != 0) {
            ppuVar7 = local_60;
            pwVar3 = (wchar_t *)QString::toStdWString((QString *)(param_1 + 4));
            bVar8 = true;
            if (7 < *(uint *)(pwVar3 + 10)) {
              pwVar3 = *(wchar_t **)pwVar3;
            }
            if (pwVar3 == (wchar_t *)0x0) {
              local_20 = 10;
            }
            else {
              local_40 = pwVar3 + 1;
              pwVar5 = pwVar3;
              do {
                wVar1 = *pwVar5;
                pwVar5 = pwVar5 + 1;
              } while (wVar1 != L'\0');
              local_20 = ((int)pwVar5 - (int)local_40 >> 1) * 2 + 2;
            }
            local_24 = 0;
            local_28 = L"NULL";
            if (pwVar3 != (wchar_t *)0x0) {
              local_28 = pwVar3;
            }
            local_1c = 0;
            puVar6 = local_38;
            FUN_0043ae20(&DAT_01112178,&DAT_005eaea8,0,2,puVar6);
          }
          if (bVar8) {
            if (7 < local_4c) {
              ppuVar7 = (undefined1 **)(local_4c * 2 + 2);
              puVar6 = local_60[0];
              if ((undefined1 **)0xfff < ppuVar7) {
                puVar6 = *(undefined1 **)(local_60[0] + -4);
                ppuVar7 = (undefined1 **)(local_4c * 2 + 0x25);
                if ((undefined1 *)0x1f < local_60[0] + (-4 - (int)puVar6)) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_005951ba(puVar6,ppuVar7);
            }
            local_50 = 0;
            local_4c = 7;
            local_60[0] = (undefined1 *)((uint)local_60[0] & 0xffff0000);
          }
          local_8 = 2;
          FUN_0052dd80(param_1);
          FUN_0057d500(puVar6,ppuVar7);
          uVar4 = extraout_var_01;
        }
        ExceptionList = local_10;
        return CONCAT31(uVar4,1);
      }
    }
  }
  ExceptionList = local_10;
  return (uint)uVar4 << 8;
}


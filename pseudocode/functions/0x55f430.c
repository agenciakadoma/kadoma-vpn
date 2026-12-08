// rea decompile_all
// name: FUN_0055f430
// address: 0x55f430
// body: available
// range: 0x55f430-0x55f5d0 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x55f591 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0055f430(short *param_1,WCHAR *param_2,undefined4 param_3)

{
  WCHAR WVar1;
  short sVar2;
  uint uVar3;
  WCHAR *pWVar4;
  short *psVar5;
  int iVar6;
  int local_240 [5];
  uint local_22c;
  int local_228;
  undefined4 local_224;
  undefined4 local_220;
  WCHAR local_21c [260];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b66fc;
  local_10 = ExceptionList;
  uVar3 = DAT_011299cc ^ (uint)(local_21c + 0x10c);
  ExceptionList = &local_10;
  local_224 = param_3;
  local_220 = 0;
  if ((param_2 != (WCHAR *)0x0) && (param_1 != (short *)0x0)) {
    local_14 = uVar3;
    memset(local_21c,0,0x208);
    pWVar4 = param_2;
    do {
      WVar1 = *pWVar4;
      pWVar4 = pWVar4 + 1;
    } while (WVar1 != L'\0');
    if ((int)pWVar4 - (int)(param_2 + 1) >> 1 == 0) {
      GetTempPathW(0x104,local_21c);
      param_2 = local_21c;
    }
    psVar5 = param_1;
    do {
      sVar2 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
    FUN_004958c0(param_1,(int)psVar5 - (int)(param_1 + 1) >> 1);
    local_228 = FUN_00595419(0xd0,&DAT_010bba89,uVar3);
    local_8 = 0;
    if (local_228 == 0) {
      DAT_01179288 = 0;
    }
    else {
      FUN_0055e7a0(param_2);
      local_8 = CONCAT31(local_8._1_3_,1);
      local_220 = 1;
      DAT_01179288 = FUN_0055fa10(local_240,0,FUN_0055eb40,0,7,local_224,&DAT_005e4610,0);
      if (7 < local_22c) {
        uVar3 = local_22c * 2 + 2;
        iVar6 = local_240[0];
        if (0xfff < uVar3) {
          iVar6 = *(int *)(local_240[0] + -4);
          uVar3 = local_22c * 2 + 0x25;
          if (0x1f < (local_240[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_005951ba(iVar6,uVar3);
      }
    }
    if (DAT_01179288 != 0) {
      FUN_0055f180();
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}


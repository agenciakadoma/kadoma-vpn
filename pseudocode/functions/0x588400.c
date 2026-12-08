// rea decompile_all
// name: FUN_00588400
// address: 0x588400
// body: available
// range: 0x588400-0x5885f2 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_00588400(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  DWORD DVar4;
  BOOL BVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 local_90 [44];
  undefined4 local_64;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined **local_1c;
  undefined4 uStack_18;
  HANDLE pvStack_14;
  undefined4 uStack_10;
  DWORD local_c;
  undefined4 local_8;
  
  local_8 = DAT_011299cc ^ (uint)(local_90 + 0x8c);
  local_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  FUN_0052e7b0();
  iVar1 = FUN_0052ff70(2,L"RvFwHelper.exe",&local_2c);
  if (iVar1 == 0) {
LAB_005884c9:
    FUN_0052e7d0();
    return 0x80070008;
  }
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  FUN_0052e7b0();
  iVar1 = FUN_0055aab0(param_1,&local_3c);
  if (iVar1 == 0) {
    FUN_0052e7d0();
    FUN_0052e7d0();
    return 0x80070057;
  }
  local_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  FUN_0052e7b0();
  uVar2 = FUN_0052ef80();
  iVar1 = FUN_0049b070(&local_4c,L"check %ls",uVar2);
  if (iVar1 == 0) {
    FUN_0052e7d0();
    FUN_0052e7d0();
    goto LAB_005884c9;
  }
  local_1c = (undefined **)0x0;
  uStack_18 = 0;
  pvStack_14 = (HANDLE)0x0;
  uStack_10 = 0;
  FUN_0052fcd0(0);
  uStack_10 = 0;
  local_1c = FamRT::CProcess::vftable;
  memset(local_90,0,0x44);
  local_64 = 0x80;
  puVar12 = local_90;
  uVar13 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0x8000000;
  uVar8 = 0;
  uVar7 = 0;
  uVar6 = 0;
  uVar2 = thunk_FUN_0052ef80(0,0,0,0x8000000,0,0,puVar12,0);
  uVar3 = thunk_FUN_0052ef80(uVar2);
  iVar1 = FUN_00532b30(uVar3,uVar2,uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,puVar12,uVar13);
  if ((iVar1 != 0) && (pvStack_14 != (HANDLE)0x0)) {
    DVar4 = WaitForSingleObject(pvStack_14,0xffffffff);
    if (DVar4 == 0) {
      if (pvStack_14 == (HANDLE)0x0) {
        DVar4 = 0;
        *param_2 = 1;
      }
      else {
        local_c = 0;
        BVar5 = GetExitCodeProcess(pvStack_14,&local_c);
        DVar4 = 0x7fffffff;
        if (BVar5 != 0) {
          DVar4 = local_c;
        }
        *param_2 = DVar4 == 0;
      }
      goto LAB_005885b8;
    }
  }
  DVar4 = GetLastError();
  if (0 < (int)DVar4) {
    DVar4 = DVar4 & 0xffff | 0x80070000;
  }
LAB_005885b8:
  local_1c = FamRT::CProcess::vftable;
  FUN_0052fcf0();
  FUN_0052e7d0();
  FUN_0052e7d0();
  FUN_0052e7d0();
  return DVar4;
}


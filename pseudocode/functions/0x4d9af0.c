// rea decompile_all
// name: FUN_004d9af0
// address: 0x4d9af0
// body: available
// range: 0x4d9af0-0x4d9c1e inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d9af0(void)

{
  int iVar1;
  LPCWSTR lpNewFileName;
  LPCWSTR lpExistingFileName;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  BOOL BVar11;
  undefined4 uVar12;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined **local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005ad8ed;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  FUN_0052e7b0(local_14);
  local_8 = 0;
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  FUN_0052e7b0();
  local_8._0_1_ = 1;
  iVar1 = FUN_0052ff70(2,L"RvGuiStarter.exe",&local_44);
  if (iVar1 != 0) {
    iVar1 = FUN_00530640(&local_34,&DAT_005e4610,&DAT_005e4610,0);
    if (iVar1 != 0) {
      BVar11 = 0;
      lpNewFileName = (LPCWSTR)thunk_FUN_0052ef80();
      lpExistingFileName = (LPCWSTR)thunk_FUN_0052ef80();
      BVar11 = CopyFileW(lpExistingFileName,lpNewFileName,BVar11);
      if (BVar11 != 0) {
        local_24 = (undefined **)0x0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        FUN_0052fcd0(0);
        uStack_18 = 0;
        local_24 = FamRT::CProcess::vftable;
        uVar12 = 0;
        uVar10 = 0;
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 0x20;
        uVar6 = 0;
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0;
        local_8._0_1_ = 2;
        uVar2 = thunk_FUN_0052ef80(0,0,0,0,0x20,0,0,0,0);
        FUN_00532b30(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,uVar12);
        FUN_0051c350();
        local_24 = FamRT::CProcess::vftable;
        FUN_0052fcf0();
      }
    }
  }
  FUN_0052e7d0();
  FUN_0052e7d0();
  ExceptionList = local_10;
  return;
}


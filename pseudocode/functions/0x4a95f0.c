// rea decompile_all
// name: FUN_004a95f0
// address: 0x4a95f0
// body: available
// range: 0x4a95f0-0x4a9930 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4a9677 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a971e to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a978b to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a97f8 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4a9864 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures rem
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_004a95f0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  QString *in_ECX;
  undefined *puVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 local_40 [24];
  int local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a73ad;
  local_10 = ExceptionList;
  uVar2 = DAT_011299cc ^ (uint)(local_28 + 9);
  ExceptionList = &local_10;
  piVar8 = local_28;
  puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 0xc);
  local_8 = 0;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_0055f3b0(L"cardName",puVar3,piVar8,uVar2);
  local_8 = 0xffffffff;
  if (7 < local_14) {
    uVar2 = local_14 * 2 + 2;
    iVar5 = local_28[0];
    if (0xfff < uVar2) {
      iVar5 = *(int *)(local_28[0] + -4);
      uVar2 = local_14 * 2 + 0x25;
      if (0x1f < (local_28[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar2);
  }
  cVar1 = FUN_0052dcb0();
  puVar6 = &DAT_005e4900;
  if (cVar1 != '\0') {
    cVar1 = FUN_0052dcf0();
    puVar4 = &DAT_005e4900;
    if (cVar1 == '\0') {
      puVar4 = &DAT_005e4908;
    }
    FUN_0055f3b0(L"isTargeted",puVar4);
  }
  piVar8 = local_28;
  puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 0x18);
  local_8 = 1;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_0055f3b0(L"driverName",puVar3,piVar8);
  local_8 = 0xffffffff;
  if (7 < local_14) {
    uVar2 = local_14 * 2 + 2;
    iVar5 = local_28[0];
    if (0xfff < uVar2) {
      iVar5 = *(int *)(local_28[0] + -4);
      uVar2 = local_14 * 2 + 0x25;
      if (0x1f < (local_28[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar2);
  }
  piVar8 = local_28;
  puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 0x10);
  local_8 = 2;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_0055f3b0(L"driverVersion",puVar3,piVar8);
  local_8 = 0xffffffff;
  if (7 < local_14) {
    uVar2 = local_14 * 2 + 2;
    iVar5 = local_28[0];
    if (0xfff < uVar2) {
      iVar5 = *(int *)(local_28[0] + -4);
      uVar2 = local_14 * 2 + 0x25;
      if (0x1f < (local_28[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar2);
  }
  piVar8 = local_28;
  puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 8);
  local_8 = 3;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_0055f3b0(L"vendorID",puVar3,piVar8);
  local_8 = 0xffffffff;
  if (7 < local_14) {
    uVar2 = local_14 * 2 + 2;
    iVar5 = local_28[0];
    if (0xfff < uVar2) {
      iVar5 = *(int *)(local_28[0] + -4);
      uVar2 = local_14 * 2 + 0x25;
      if (0x1f < (local_28[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar2);
  }
  piVar8 = local_28;
  puVar3 = (undefined4 *)QString::toStdWString(in_ECX);
  local_8 = 4;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  FUN_0055f3b0(L"deviceID",puVar3,piVar8);
  local_8 = 0xffffffff;
  if (7 < local_14) {
    uVar2 = local_14 * 2 + 2;
    iVar5 = local_28[0];
    if (0xfff < uVar2) {
      iVar5 = *(int *)(local_28[0] + -4);
      uVar2 = local_14 * 2 + 0x25;
      if (0x1f < (local_28[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar5,uVar2);
  }
  if (*(int *)(*(int *)(in_ECX + 4) + 4) != 0) {
    piVar8 = local_28;
    puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 4);
    local_8 = 5;
    if (7 < (uint)puVar3[5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    FUN_0055f3b0(L"PNPDeviceID",puVar3,piVar8);
    local_8 = 0xffffffff;
    FUN_0043bd90();
  }
  if (*(int *)(*(int *)(in_ECX + 0x14) + 4) != 0) {
    puVar7 = local_40;
    puVar3 = (undefined4 *)QString::toStdWString(in_ECX + 0x14);
    local_8 = 6;
    if (7 < (uint)puVar3[5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    FUN_0055f3b0(L"driverDate",puVar3,puVar7);
    local_8 = 0xffffffff;
    FUN_0043bd90();
  }
  cVar1 = FUN_0052dcb0();
  if (cVar1 != '\0') {
    cVar1 = FUN_0052dcf0();
    if (cVar1 == '\0') {
      puVar6 = &DAT_005e4908;
    }
    FUN_0055f3b0(L"isConnected",puVar6);
  }
  ExceptionList = local_10;
  return;
}


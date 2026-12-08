// rea decompile_all
// name: FUN_005800d0
// address: 0x5800d0
// body: available
// range: 0x5800d0-0x5802dd inclusive
// range: 0x5802fa-0x58036f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5802d8 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x58036e to 0x580379 FUN_00580379 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005800d0(int param_1,undefined1 *param_2)

{
  int *piVar1;
  wchar_t wVar2;
  bool bVar3;
  uint *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  int in_ECX;
  wchar_t *pwVar10;
  int iStack_b4;
  uint uStack_a8;
  int local_98;
  uint local_84;
  wchar_t *local_6c;
  int local_64;
  undefined4 local_60;
  int local_5c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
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
  puStack_c = &LAB_005bc6ad;
  local_10 = ExceptionList;
  uStack_a8 = DAT_011299cc ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_a8;
  ExceptionList = &local_10;
  local_64 = in_ECX + 0x18;
  piVar1 = (int *)(in_ECX + 0x3c);
  bVar3 = false;
  LOCK();
  iVar7 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  local_5c = in_ECX;
  local_18 = uStack_a8;
  puVar4 = &uStack_a8;
  if ((iVar7 == 0) && (iVar7 = FUN_0044c180(), puVar4 = (uint *)local_14, iVar7 == 0)) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
  }
  local_14 = (undefined1 *)puVar4;
  local_8 = 0;
  iStack_b4 = 0x580171;
  bVar5 = operator==((QString *)(param_1 + 4),(QString *)(in_ECX + 0x1f0));
  if (bVar5) {
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = 0;
    }
    DVar8 = GetLastError();
    iVar7 = FUN_0044c220();
    if (iVar7 == 0) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
    }
    SetLastError(DVar8);
    ExceptionList = local_10;
    return;
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  cVar6 = FUN_0056ddb0();
  if (cVar6 != '\0') {
    if ((DAT_011300c0 & 1) != 0) {
      local_6c = (wchar_t *)QString::toStdWString((QString *)(param_1 + 4));
      bVar3 = true;
      if (7 < *(uint *)(local_6c + 10)) {
        local_6c = *(wchar_t **)local_6c;
      }
      puVar9 = (undefined4 *)FUN_0056bfe0();
      local_44 = 0;
      local_40 = 4;
      local_60 = *puVar9;
      local_5c = puVar9[1];
      local_48 = &local_64;
      local_38 = &local_60;
      local_3c = 0;
      local_34 = 0;
      local_30 = 8;
      local_2c = 0;
      if (local_6c == (wchar_t *)0x0) {
        local_20 = 10;
      }
      else {
        pwVar10 = local_6c;
        do {
          wVar2 = *pwVar10;
          pwVar10 = pwVar10 + 1;
        } while (wVar2 != L'\0');
        local_20 = ((int)pwVar10 - (int)(local_6c + 1) >> 1) * 2 + 2;
      }
      local_24 = 0;
      local_28 = L"NULL";
      if (local_6c != (wchar_t *)0x0) {
        local_28 = local_6c;
      }
      local_1c = 0;
      iStack_b4 = 4;
      local_64 = in_ECX;
      FUN_0043ae20(&DAT_01112178,&DAT_005eb200,0);
    }
    if ((bVar3) && (7 < local_84)) {
      iVar7 = local_98;
      if ((0xfff < local_84 * 2 + 2) &&
         (iVar7 = *(int *)(local_98 + -4), 0x1f < (local_98 - iVar7) - 4U)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      iStack_b4 = iVar7;
      FUN_005951ba();
    }
  }
  iStack_b4 = 0x580330;
  FUN_0052de60();
  DVar8 = GetLastError();
  iVar7 = FUN_0044c220();
  if (iVar7 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
  }
  iStack_b4 = 0x580353;
  SetLastError(DVar8);
  local_8 = 3;
  FUN_00580d40(&iStack_b4);
  FUN_00582130();
  FUN_00580379();
  return;
}


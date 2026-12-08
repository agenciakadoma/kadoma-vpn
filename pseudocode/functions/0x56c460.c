// rea decompile_all
// name: FUN_0056c460
// address: 0x56c460
// body: available
// range: 0x56c460-0x56c54d inclusive
// range: 0x56c55f-0x56c5f5 inclusive
// range: 0x56c604-0x56c664 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56c53c to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x56c5e4 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0056c460(undefined4 param_1,char param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  uint *puVar5;
  DWORD dwErrCode;
  int in_ECX;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uStack_4c;
  int local_3c [5];
  uint local_28;
  int *local_24;
  int local_20;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b9b9d;
  local_10 = ExceptionList;
  uStack_4c = DAT_011299cc ^ (uint)(local_3c + 0xe);
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_20 = in_ECX + 0x18;
  piVar8 = (int *)(in_ECX + 0x3c);
  LOCK();
  iVar3 = *piVar8;
  *piVar8 = *piVar8;
  UNLOCK();
  local_24 = piVar8;
  puVar5 = &uStack_4c;
  if ((iVar3 == 0) && (iVar3 = FUN_0044c180(), puVar5 = (uint *)local_14, iVar3 == 0)) {
    LOCK();
    *piVar8 = 1;
    UNLOCK();
  }
  local_14 = (undefined1 *)puVar5;
  piVar8 = local_3c;
  local_18 = 0x34;
  local_8 = 1;
  psVar4 = (short *)QString::toStdWString((QString *)(in_ECX + 0x50));
  if (7 < *(uint *)(psVar4 + 10)) {
    psVar4 = *(short **)psVar4;
  }
  if (psVar4 == (short *)0x0) {
    iVar3 = 0x34;
  }
  else {
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    iVar3 = ((int)psVar4 - (int)psVar1 >> 1) * 2 + 0x3e;
  }
  local_18 = iVar3;
  if (7 < local_28) {
    uVar7 = local_28 * 2 + 2;
    iVar6 = local_3c[0];
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_3c[0] + -4);
      uVar7 = local_28 * 2 + 0x25;
      if (0x1f < (local_3c[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar6,uVar7,piVar8);
  }
  local_8 = 0;
  puVar5 = (uint *)FUN_00451820(param_1);
  if (0x21 < *puVar5) {
    piVar8 = local_3c;
    local_8 = CONCAT31(local_8._1_3_,3);
    psVar4 = (short *)QString::toStdWString((QString *)(in_ECX + 0x58));
    if (7 < *(uint *)(psVar4 + 10)) {
      psVar4 = *(short **)psVar4;
    }
    iVar6 = 0;
    if (psVar4 != (short *)0x0) {
      psVar1 = psVar4 + 1;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      iVar6 = ((int)psVar4 - (int)psVar1 >> 1) * 2 + 10;
    }
    iVar3 = iVar3 + iVar6;
    if (7 < local_28) {
      uVar7 = local_28 * 2 + 2;
      iVar6 = local_3c[0];
      if (0xfff < uVar7) {
        iVar6 = *(int *)(local_3c[0] + -4);
        uVar7 = local_28 * 2 + 0x25;
        if (0x1f < (local_3c[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(iVar6,uVar7,piVar8);
    }
  }
  puVar5 = (uint *)FUN_00451820(param_1);
  if ((0x34 < *puVar5) || (0x24 < *puVar5)) {
    iVar3 = iVar3 + 0xc;
  }
  iVar6 = iVar3 + 8;
  if (param_2 == '\0') {
    iVar6 = iVar3;
  }
  dwErrCode = GetLastError();
  iVar3 = FUN_0044c220();
  if (iVar3 == 0) {
    LOCK();
    *local_24 = 1;
    UNLOCK();
  }
  SetLastError(dwErrCode);
  ExceptionList = local_10;
  return iVar6;
}


// rea decompile_all
// name: FUN_00569f10
// address: 0x569f10
// body: available
// range: 0x569f10-0x56a02a inclusive
// range: 0x56a037-0x56a07d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x56a019 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00569f10(char param_1)

{
  char cVar1;
  LPCWSTR lpWideCharStr;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uStack_44;
  int local_34 [5];
  uint local_20;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005b8de0;
  local_10 = ExceptionList;
  uStack_44 = DAT_011299cc ^ (uint)(local_34 + 0xc);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  iVar6 = 0x1c;
  if (in_ECX[1] == 0 && in_ECX[2] == 0) {
    iVar6 = 0xc;
  }
  if ((in_ECX[3] != 0 || in_ECX[4] != 0) && ((*in_ECX != 9 || (in_ECX[0x11] != 3)))) {
    iVar6 = iVar6 + 0x10;
  }
  piVar2 = in_ECX + 5;
  piVar3 = &DAT_010b9828;
  uVar4 = 0xc;
  do {
    if (*piVar2 != *piVar3) {
      iVar6 = iVar6 + 0x18;
      break;
    }
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    bVar7 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar7);
  iVar5 = iVar6 + 0xc;
  if (in_ECX[9] == 0) {
    iVar5 = iVar6;
  }
  iVar5 = iVar5 + in_ECX[0xd] * 0x10;
  local_18 = iVar5;
  cVar1 = FUN_0052dfb0();
  if (cVar1 == '\0') {
    piVar2 = local_34;
    local_8 = 0;
    lpWideCharStr = (LPCWSTR)QString::toStdWString((QString *)(in_ECX + 0xf));
    if (7 < *(uint *)(lpWideCharStr + 10)) {
      lpWideCharStr = *(LPCWSTR *)lpWideCharStr;
    }
    iVar6 = 0;
    if (lpWideCharStr != (LPCWSTR)0x0) {
      iVar6 = WideCharToMultiByte(0xfde9,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      iVar6 = iVar6 + 8;
    }
    iVar5 = iVar5 + iVar6;
    if (7 < local_20) {
      uVar4 = local_20 * 2 + 2;
      iVar6 = local_34[0];
      if (0xfff < uVar4) {
        iVar6 = *(int *)(local_34[0] + -4);
        uVar4 = local_20 * 2 + 0x25;
        if (0x1f < (local_34[0] - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_005951ba(iVar6,uVar4,piVar2);
    }
  }
  iVar6 = iVar5 + 0xc;
  if (in_ECX[0x10] == -1) {
    iVar6 = iVar5;
  }
  iVar5 = iVar6 + 0xc;
  if (in_ECX[0x11] == -1) {
    iVar5 = iVar6;
  }
  iVar6 = iVar5 + 0xc;
  if ((char)in_ECX[0x12] == '\0') {
    iVar6 = iVar5;
  }
  iVar5 = iVar6 + 0xc;
  if (in_ECX[0x13] == -1) {
    iVar5 = iVar6;
  }
  if (param_1 != '\0') {
    iVar5 = iVar5 + 8;
  }
  ExceptionList = local_10;
  return iVar5;
}


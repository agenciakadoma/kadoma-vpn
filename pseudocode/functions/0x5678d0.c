// rea decompile_all
// name: FUN_005678d0
// address: 0x5678d0
// body: available
// range: 0x5678d0-0x567b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x5679ee to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x567aba to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_005678d0(int param_1)

{
  ushort uVar1;
  wchar_t wVar2;
  char cVar3;
  ushort *puVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  wchar_t *pwVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  bool bVar13;
  undefined4 uVar14;
  uint *puVar15;
  int *piVar16;
  uint uStack_98;
  int local_88 [5];
  uint local_74;
  uint local_70;
  undefined4 local_60;
  uint local_5c;
  uint local_58 [4];
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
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
  
  puStack_c = &LAB_005b7ef0;
  local_10 = ExceptionList;
  uStack_98 = DAT_011299cc ^ (uint)(local_38 + 0x34);
  local_14 = (undefined1 *)&uStack_98;
  ExceptionList = &local_10;
  local_3c = param_1;
  bVar11 = false;
  piVar16 = local_88;
  local_40 = 0;
  local_8 = 0;
  local_18 = uStack_98;
  puVar4 = (ushort *)QString::toStdWString((QString *)(in_ECX + 0x1fd8));
  puVar15 = local_58;
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar5 = (ushort *)QString::toStdWString((QString *)(local_3c + 4));
  if (7 < *(uint *)(puVar4 + 10)) {
    puVar4 = *(ushort **)puVar4;
  }
  if (7 < *(uint *)(puVar5 + 10)) {
    puVar5 = *(ushort **)puVar5;
  }
  do {
    uVar1 = *puVar5;
    bVar13 = uVar1 < *puVar4;
    if (uVar1 != *puVar4) {
LAB_0056796d:
      uVar12 = -(uint)bVar13 | 1;
      goto LAB_00567972;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar5[1];
    bVar13 = uVar1 < puVar4[1];
    if (uVar1 != puVar4[1]) goto LAB_0056796d;
    puVar5 = puVar5 + 2;
    puVar4 = puVar4 + 2;
  } while (uVar1 != 0);
  uVar12 = 0;
LAB_00567972:
  if (7 < local_44) {
    uVar10 = local_44 * 2 + 2;
    uVar7 = local_58[0];
    if (0xfff < uVar10) {
      uVar7 = *(uint *)(local_58[0] - 4);
      uVar10 = local_44 * 2 + 0x25;
      if (0x1f < (local_58[0] - uVar7) - 4) goto LAB_005679ee;
    }
    FUN_005951ba(uVar7,uVar10,puVar15,piVar16);
  }
  local_48 = 0;
  local_44 = 7;
  local_58[0] = local_58[0] & 0xffff0000;
  local_8 = local_8 & 0xffffff00;
  if (7 < local_74) {
    uVar10 = local_74 * 2 + 2;
    iVar8 = local_88[0];
    if (0xfff < uVar10) {
      iVar8 = *(int *)(local_88[0] + -4);
      uVar10 = local_74 * 2 + 0x25;
      if (0x1f < (local_88[0] - iVar8) - 4U) {
LAB_005679ee:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar8,uVar10,puVar15,piVar16);
  }
  if (uVar12 != 0) {
    if ((DAT_011300c0 & 1) != 0) {
      pwVar6 = (wchar_t *)QString::toStdWString((QString *)(local_3c + 4));
      bVar11 = true;
      if (7 < *(uint *)(pwVar6 + 10)) {
        pwVar6 = *(wchar_t **)pwVar6;
      }
      if (pwVar6 == (wchar_t *)0x0) {
        local_20 = 10;
      }
      else {
        pwVar9 = pwVar6;
        do {
          wVar2 = *pwVar9;
          pwVar9 = pwVar9 + 1;
        } while (wVar2 != L'\0');
        local_20 = ((int)pwVar9 - (int)(pwVar6 + 1) >> 1) * 2 + 2;
      }
      local_24 = 0;
      local_28 = L"NULL";
      if (pwVar6 != (wchar_t *)0x0) {
        local_28 = pwVar6;
      }
      local_1c = 0;
      FUN_0043ae20(&DAT_01112178,&DAT_005eaee8,0,2,local_38);
    }
    if (bVar11) {
      if (7 < local_5c) {
        uVar12 = local_5c * 2 + 2;
        uVar10 = local_70;
        if (0xfff < uVar12) {
          uVar10 = *(uint *)(local_70 - 4);
          uVar12 = local_5c * 2 + 0x25;
          if (0x1f < (local_70 - uVar10) - 4) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_005951ba(uVar10,uVar12);
      }
      local_60 = 0;
      local_5c = 7;
      local_70 = local_70 & 0xffff0000;
    }
    uVar14 = 0x567aee;
    iVar8 = local_3c;
    cVar3 = FUN_0052df00(local_3c);
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return 0;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    FUN_0052dd80(in_ECX + 0x1fd4);
    FUN_0057d6b0(uVar14,iVar8);
  }
  ExceptionList = local_10;
  return 1;
}


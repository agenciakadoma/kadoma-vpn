// rea decompile_all
// name: FUN_004e6340
// address: 0x4e6340
// body: available
// range: 0x4e6340-0x4e6656 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4e6651 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004e6340(int param_1,undefined4 param_2)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  QString *this;
  QString *pQVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  QByteArray aQStack_ae [2];
  QByteArray local_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_64 [16];
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  wchar_t *local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  int local_2c;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005aef31;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  bVar3 = false;
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00531d70();
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    iVar5 = FUN_004d6630(0x1321);
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else {
      iVar5 = FUN_005329a0();
      pcVar6 = (char *)FUN_00532960();
      QByteArray::QByteArray(local_70,pcVar6,iVar5);
      local_8._0_1_ = 1;
      if (((byte)DAT_0112dc40 & 1) != 0) {
        local_6c = param_2;
        local_24 = &local_6c;
        local_20 = 0;
        local_1c = 4;
        local_18 = 0;
        FUN_0043ae20(&DAT_01112030,&DAT_005e7b98,0,2);
      }
      QByteArray::QByteArray(aQStack_ae + -6,local_70);
      FUN_0051edb0();
      iVar5 = FUN_004e16b0();
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        local_68 = 0;
        FUN_0058bd90(&local_68);
        local_8._0_1_ = 2;
        bVar2 = QListData::isEmpty((QListData *)&local_68);
        if (!bVar2) {
          piVar7 = (int *)FUN_00433ea0();
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_00437120();
          }
          this = (QString *)QListData::begin((QListData *)&local_68);
          piVar7 = (int *)FUN_00433ea0();
          if ((*piVar7 != 1) && (*piVar7 != 0)) {
            FUN_00437120();
          }
          pQVar8 = (QString *)QListData::end((QListData *)&local_68);
          for (; this != pQVar8; this = this + 4) {
            if (((byte)DAT_0112dc40 & 1) != 0) {
              pwVar9 = (wchar_t *)QString::toStdWString(this);
              bVar3 = true;
              if (7 < *(uint *)(pwVar9 + 10)) {
                pwVar9 = *(wchar_t **)pwVar9;
              }
              local_6c = param_2;
              local_54 = &local_6c;
              local_50 = 0;
              local_4c = 4;
              local_48 = 0;
              if (pwVar9 == (wchar_t *)0x0) {
                local_3c = 10;
              }
              else {
                pwVar10 = pwVar9;
                do {
                  wVar1 = *pwVar10;
                  pwVar10 = pwVar10 + 1;
                } while (wVar1 != L'\0');
                local_3c = ((int)pwVar10 - (int)(pwVar9 + 1) >> 1) * 2 + 2;
              }
              local_40 = 0;
              local_44 = L"NULL";
              if (pwVar9 != (wchar_t *)0x0) {
                local_44 = pwVar9;
              }
              local_38 = 0;
              FUN_0043ae20(&DAT_01112030,&DAT_005e7e18,0,3,local_64);
            }
            if (bVar3) {
              bVar3 = false;
              if (7 < local_18) {
                iVar5 = local_2c;
                if ((0xfff < local_18 * 2 + 2) &&
                   (iVar5 = *(int *)(local_2c + -4), 0x1f < (local_2c - iVar5) - 4U)) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
                FUN_005951ba(iVar5);
              }
            }
          }
          FUN_00433fd0(&local_68);
          FUN_0051ee80();
        }
        uVar4 = 1;
        FUN_00434980();
      }
      QByteArray::~QByteArray(local_70);
    }
    FUN_00531de0();
  }
  ExceptionList = local_10;
  return uVar4;
}


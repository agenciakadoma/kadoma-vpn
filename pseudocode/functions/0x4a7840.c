// rea decompile_all
// name: FUN_004a7840
// address: 0x4a7840
// body: available
// range: 0x4a7840-0x4a7bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4a799a to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_004a7840(void)

{
  QListData *this;
  uint uVar1;
  int *piVar2;
  QString *pQVar3;
  void **ppvVar4;
  void **ppvVar5;
  LPCWSTR lpszDesktop;
  HDESK hDesktop;
  DWORD DVar6;
  HDESK hDesktop_00;
  int iVar7;
  BOOL BVar8;
  int in_ECX;
  code *pcVar9;
  QString local_4c [4];
  DWORD local_48;
  char local_41;
  int local_40 [2];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  QString local_28 [4];
  DWORD local_24;
  DWORD local_20;
  DWORD local_1c;
  PVOID local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a7166;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  this = (QListData *)(in_ECX + 0x48);
  local_14 = uVar1;
  piVar2 = (int *)FUN_00433ea0(*(undefined4 *)(in_ECX + 0x48),uVar1);
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00437120(*(undefined4 *)(*(int *)this + 4));
  }
  pQVar3 = (QString *)QListData::begin(this);
  QString::QString(local_28,pQVar3);
  local_8 = 0;
  piVar2 = (int *)FUN_00433ea0(*(undefined4 *)this,uVar1);
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    FUN_00437120(*(undefined4 *)(*(int *)this + 4));
  }
  pQVar3 = (QString *)QListData::begin(this);
  piVar2 = (int *)FUN_00433ea0(*(undefined4 *)this);
  if ((*piVar2 != 1) && (*piVar2 != 0)) {
    ppvVar4 = QListData::begin(this);
    piVar2 = (int *)FUN_00433ea0(*(undefined4 *)this);
    if ((*piVar2 != 1) && (*piVar2 != 0)) {
      FUN_00437120(*(undefined4 *)(*(int *)this + 4));
    }
    ppvVar5 = QListData::begin(this);
    pQVar3 = (QString *)(ppvVar5 + ((int)pQVar3 - (int)ppvVar4 >> 2));
  }
  QString::~QString(pQVar3);
  QListData::erase(this,(void **)pQVar3);
  piVar2 = local_40;
  lpszDesktop = (LPCWSTR)QString::toStdWString(local_28);
  if (7 < *(uint *)(lpszDesktop + 10)) {
    lpszDesktop = *(LPCWSTR *)lpszDesktop;
  }
  hDesktop = OpenDesktopW(lpszDesktop,0,0,1);
  local_8._0_1_ = 1;
  if (7 < uStack_2c) {
    uVar1 = uStack_2c * 2 + 2;
    iVar7 = local_40[0];
    if (0xfff < uVar1) {
      iVar7 = *(int *)(local_40[0] + -4);
      uVar1 = uStack_2c * 2 + 0x25;
      if (0x1f < (local_40[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar7,uVar1,piVar2);
  }
  pcVar9 = SetLastError_exref;
  if (hDesktop == (HDESK)0x0) goto LAB_004a7b79;
  DVar6 = GetCurrentThreadId();
  hDesktop_00 = GetThreadDesktop(DVar6);
  local_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0052e7b0();
  local_18 = (PVOID)0x0;
  if (hDesktop_00 == (HDESK)0x0) {
    SetLastError(6);
LAB_004a7ad3:
    local_8 = CONCAT31(local_8._1_3_,6);
    local_20 = 0;
    local_1c = 0;
    if (local_18 != (PVOID)0x0) {
      (*DAT_0112dc2c)(local_18);
      local_18 = (PVOID)0x0;
    }
    QString::QString(local_4c);
  }
  else {
    local_24 = 0;
    GetUserObjectInformationW(hDesktop_00,2,(PVOID)0x0,0,&local_24);
    DVar6 = local_24;
    if (local_24 == 0) goto LAB_004a7ad3;
    local_8._0_1_ = 5;
    if (local_18 != (PVOID)0x0) {
      (*DAT_0112dc2c)(local_18);
    }
    local_8._0_1_ = 4;
    if ((DVar6 == 0) || (local_18 = (PVOID)(*DAT_0112dc28)(DVar6), local_18 == (PVOID)0x0))
    goto LAB_004a7ad3;
    local_20 = DVar6;
    local_1c = DVar6;
    BVar8 = GetUserObjectInformationW(hDesktop_00,2,local_18,DVar6,&local_24);
    if (BVar8 == 0) goto LAB_004a7ad3;
    FUN_0052f190(&local_20);
    local_8._0_1_ = 7;
    local_20 = 0;
    local_1c = 0;
    if (local_18 != (PVOID)0x0) {
      (*DAT_0112dc2c)(local_18);
      local_18 = (PVOID)0x0;
    }
    local_8 = CONCAT31(local_8._1_3_,3);
    iVar7 = thunk_FUN_0052ef80(0xffffffff);
    QString::fromWCharArray((wchar_t *)local_4c,iVar7);
  }
  local_8._0_1_ = 2;
  FUN_0052e7d0();
  local_41 = operator==(local_28,local_4c);
  QString::~QString(local_4c);
  if (local_41 == '\0') {
    BVar8 = SetThreadDesktop(hDesktop);
    if ((BVar8 != 0) && (FUN_004a5510(), hDesktop_00 != (HDESK)0x0)) {
      SetThreadDesktop(hDesktop_00);
    }
  }
  else {
    FUN_004a6dd0();
    FUN_004a5510();
    FUN_004a6810();
  }
  DVar6 = GetLastError();
  pcVar9 = SetLastError_exref;
  SetLastError(DVar6);
LAB_004a7b79:
  local_48 = GetLastError();
  if (hDesktop != (HDESK)0x0) {
    CloseDesktop(hDesktop);
  }
  (*pcVar9)(local_48);
  QString::~QString(local_28);
  ExceptionList = local_10;
  return 1;
}


// rea decompile_all
// name: FUN_004cdc80
// address: 0x4cdc80
// body: available
// range: 0x4cdc80-0x4cdea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: Ghidra Listing reports a terminal call at 0x4cde29 to EXTERNAL:0x9df API-MS-WIN-CRT-RUNTIME-L1-1-0.DLL::_invalid_parameter_noinfo_noreturn (external=true, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004cdc80(void)

{
  char cVar1;
  QString *pQVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  LPCWSTR lpFile;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 uStack_8c;
  QChar aQStack_72 [2];
  int local_68 [5];
  uint local_54;
  uint local_50 [4];
  undefined4 local_40;
  uint local_3c;
  undefined4 local_34;
  QString local_30 [4];
  QString local_2c [4];
  QTypedArrayData<unsigned_short> *local_28;
  QTypedArrayData<unsigned_short> *local_24;
  undefined4 local_20;
  QTypedArrayData<unsigned_short> *local_1c;
  QString local_18 [4];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005abeeb;
  local_10 = ExceptionList;
  local_14 = DAT_011299cc ^ (uint)(local_18 + 0x14);
  ExceptionList = &local_10;
  local_28 = QString::fromAscii_helper("rserv35ml.msi",0xd);
  local_8 = 0;
  QCoreApplication::applicationDirPath();
  local_8._0_1_ = 1;
  uStack_8c = 0x4cdcdf;
  local_24 = QString::fromAscii_helper("%1/%2",5);
  local_20._0_1_ = 0x20;
  local_8._0_1_ = 2;
  QChar::QChar(aQStack_72 + -6);
  uStack_8c = 0x4cdd08;
  pQVar2 = (QString *)QString::arg((QString *)&local_24);
  local_20 = CONCAT31(local_20._1_3_,0x20);
  local_8._0_1_ = 3;
  QChar::QChar((QChar *)&uStack_8c,local_20);
  QString::arg(pQVar2,local_18,&local_28,0);
  QString::~QString(local_2c);
  QString::~QString((QString *)&local_24);
  QString::~QString(local_30);
  local_8._0_1_ = 8;
  QString::~QString((QString *)&local_28);
  local_1c = QString::fromAscii_helper("{EE68F9AE-235A-4537-A8EB-FC48CB77EA6E}",0x26);
  piVar8 = local_68;
  local_8._0_1_ = 9;
  puVar3 = (undefined4 *)QString::toStdWString((QString *)&local_1c);
  puVar9 = local_50;
  local_8._0_1_ = 10;
  puVar4 = (undefined4 *)QString::toStdWString(local_18);
  local_8._0_1_ = 0xb;
  if (7 < (uint)puVar3[5]) {
    puVar3 = (undefined4 *)*puVar3;
  }
  if (7 < (uint)puVar4[5]) {
    puVar4 = (undefined4 *)*puVar4;
  }
  cVar1 = FUN_00433bd0(puVar4,puVar3,puVar9,piVar8);
  local_8._0_1_ = 10;
  if (7 < local_3c) {
    uVar7 = local_3c * 2 + 2;
    uVar5 = local_50[0];
    if (0xfff < uVar7) {
      uVar5 = *(uint *)(local_50[0] - 4);
      uVar7 = local_3c * 2 + 0x25;
      if (0x1f < (local_50[0] - uVar5) - 4) goto LAB_004cde29;
    }
    FUN_005951ba(uVar5,uVar7);
  }
  local_40 = 0;
  local_3c = 7;
  local_50[0] = local_50[0] & 0xffff0000;
  local_8._0_1_ = 9;
  if (7 < local_54) {
    uVar7 = local_54 * 2 + 2;
    iVar6 = local_68[0];
    if (0xfff < uVar7) {
      iVar6 = *(int *)(local_68[0] + -4);
      uVar7 = local_54 * 2 + 0x25;
      if (0x1f < (local_68[0] - iVar6) - 4U) {
LAB_004cde29:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_005951ba(iVar6,uVar7);
  }
  if (cVar1 == '\0') {
    piVar8 = local_68;
    lpFile = (LPCWSTR)QString::toStdWString(local_18);
    if (7 < *(uint *)(lpFile + 10)) {
      lpFile = *(LPCWSTR *)lpFile;
    }
    ShellExecuteW((HWND)0x0,L"open",lpFile,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
    FUN_0043bd90(piVar8);
  }
  else {
    FUN_004b24e0(local_34);
  }
  QString::~QString((QString *)&local_1c);
  QString::~QString(local_18);
  ExceptionList = local_10;
  return;
}


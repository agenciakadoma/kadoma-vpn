// rea decompile_all
// name: FUN_0049d9a0
// address: 0x49d9a0
// body: available
// range: 0x49d9a0-0x49db01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Windows Ghidra P0 accepts native x86, x86-64, ARMNT (Thumb-2) and ARM64 PE applications and DLLs, DOS MZ images, and explicitly selected raw 6502 images; managed, hostile, sensitive, and mutable-path targets are unsupported.; The Windows bridge uses authenticated IPv4 loopback because Node path-based IPC does not expose Java AF_UNIX sockets; the endpoint file contains no bearer token.; Windows sessions require the matching packaged Windows x64 native addon, local NTFS/ReFS targets and runtimes, and Windows 10 or later. Native handles enforce path admission, private DACLs, and Job Object ownership automatically.; The Ghidra Program references PDB RvRvpnGui.pdb (GUID 63fd7e42-a72c-498c-8021-fa2dc848cc81, age (hex) 1, signature unknown, version RSDS); Ghidra reports load state unknown. Original names and types may be missing; an empty name search does not prove a procedure is absent. Use list_procedures and address-based analysis to inspect recovered functions. REA does not admit a caller-selected PDB companion.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

QString * FUN_0049d9a0(QString *param_1,HWND param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  LPWSTR lpString;
  int in_ECX;
  QString local_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  QString *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_005a5d67;
  local_10 = ExceptionList;
  uVar1 = DAT_011299cc ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_1c = param_1;
  local_14 = uVar1;
  FUN_0049c6f0(&local_18);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (*(int *)(local_18 + 4) == 0) {
    if (param_2 != (HWND)0x0) {
      local_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      FUN_0052e7b0(uVar1);
      local_8 = CONCAT31(local_8._1_3_,2);
      iVar2 = GetWindowTextLengthW(param_2);
      if ((iVar2 == 0) || (iVar3 = FUN_0052e9c0(iVar2), iVar3 == 0)) {
LAB_0049da6d:
        QString::QString(local_30);
      }
      else {
        iVar3 = iVar2 + 1;
        lpString = (LPWSTR)FUN_0052efa0();
        iVar3 = GetWindowTextW(param_2,lpString,iVar3);
        if (iVar3 != iVar2) goto LAB_0049da6d;
        iVar2 = thunk_FUN_0052ef80(0xffffffff);
        QString::fromWCharArray((wchar_t *)local_30,iVar2);
      }
      local_8._0_1_ = 1;
      FUN_0052e7d0();
      QString::operator=((QString *)&local_18,local_30);
      QString::~QString(local_30);
      if (*(int *)(local_18 + 4) != 0) goto LAB_0049dace;
    }
    local_8._0_1_ = 0;
    QFileInfo::QFileInfo((QFileInfo *)&local_1c,(QString *)(in_ECX + 4));
    local_8._0_1_ = 3;
    QFileInfo::fileName((QFileInfo *)&local_1c);
    QFileInfo::~QFileInfo((QFileInfo *)&local_1c);
  }
  else {
LAB_0049dace:
    QString::QString(param_1,(QString *)&local_18);
  }
  QString::~QString((QString *)&local_18);
  ExceptionList = local_10;
  return param_1;
}

